// Hap/rdAsync.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 39 | FO 0x002A9FA0 .. 0x006FD510

#include "bio4.h"

// ---- Globals used only by this file ----
const char asc_7209BC[] = "--------------"; // idb | EXE VA 0x00B1ED14 (1.1.0: 0x00B209DC) WEAK
float flt_81140C = 1.5707964; // weak | EXE VA 0x00C0DC2C (1.1.0: 0x00C1140C) VERIFIED
_RTL_CRITICAL_SECTION g_rdFileSizeLock; // idb | EXE VA 0x00C635F0 (1.1.0: 0x00C66E70) LIKELY
_RTL_CRITICAL_SECTION g_rdFileCloseLock; // idb | EXE VA 0x00C63608 (1.1.0: 0x00C66E88) LIKELY
_RTL_CRITICAL_SECTION g_rdFileLock; // idb | EXE VA 0x00C63620 (1.1.0: 0x00C66EA0) LIKELY
_RTL_CRITICAL_SECTION g_rdFileReadLock; // idb | EXE VA 0x00C63638 (1.1.0: 0x00C66EB8) LIKELY
rdFileStatus_mb *g_rdFileStatuses; // EXE VA 0x00C63650 (1.1.0: 0x00C66ED0) LIKELY
int dword_866ED4; // weak | EXE VA 0x00C63654 (1.1.0: 0x00C66ED4) VERIFIED
int g_rdGlobalSize; // weak | EXE VA 0x00C63658 (1.1.0: 0x00C66ED8) VERIFIED
void *dword_866EDC; // idb | EXE VA 0x00C6365C (1.1.0: 0x00C66EDC) VERIFIED
int dword_866EE0; // weak | EXE VA 0x00C63660 (1.1.0: 0x00C66EE0) VERIFIED
_UNKNOWN unk_866EE5; // weak | EXE VA 0x00C63665 (1.1.0: 0x00C66EE5) VERIFIED
_UNKNOWN unk_866EF8; // weak | EXE VA 0x00C63678 (1.1.0: 0x00C66EF8) VERIFIED
int dword_866F10; // weak | EXE VA 0x00C63690 (1.1.0: 0x00C66F10) VERIFIED
int dword_866F48[]; // weak | EXE VA 0x00C636C8 (1.1.0: 0x00C66F48) VERIFIED
char byte_866F4C[]; // weak | EXE VA 0x00C636CC (1.1.0: 0x00C66F4C) VERIFIED
_UNKNOWN unk_866F4D; // weak | EXE VA 0x00C636CD (1.1.0: 0x00C66F4D) VERIFIED
_UNKNOWN unk_866F60; // weak | EXE VA 0x00C636E0 (1.1.0: 0x00C66F60) VERIFIED
int dword_866F74; // weak | EXE VA 0x00C636F4 (1.1.0: 0x00C66F74) VERIFIED

//======================================================================
// asyncReadProcRD
// FO: 0x002A9FA0 | RVA: 0x002AABA0 | VA: 0x006AABA0 | address: VERIFIED
// 1.1.0 FO: 0x002AA520 | RVA: 0x002AB120 | VA: 0x006AB120 | code: same
// address taken by: Asynchronizer::Read_mb
// call: __stdcall
//======================================================================
int asyncReadProcRD(DWORD NumberOfBytesRead)
{
  DWORD NumberOfBytesRead2;
  LONG setFilePointerRet;
  DWORD LastError;
  DWORD NumberOfBytesRead3;

  NumberOfBytesRead2 = NumberOfBytesRead;
  if ( *(uint8_t *)(NumberOfBytesRead + 5) )
    return 0;
  do
  {
    WaitForSingleObject(*(HANDLE *)(NumberOfBytesRead2 + 0x1C), 0xFFFFFFFF);
    if ( *(uint8_t *)(NumberOfBytesRead2 + 5) )
      break;
    setFilePointerRet = SetFilePointer(*(HANDLE *)(NumberOfBytesRead2 + 8), 0, 0, 1u);
    if ( SetFilePointer(*(HANDLE *)(NumberOfBytesRead2 + 8), *(uint32_t *)(NumberOfBytesRead2 + 0x14), 0, 0) != *(uint32_t *)(NumberOfBytesRead2 + 0x14) )
    {
      OSReport("File Access Error: %d\n", 0);
      StartErrorHandling();
    }
    OSReport("asyncReadProcRD()  ReadFile : \n");
    if ( !ReadFile(*(HANDLE *)(NumberOfBytesRead2 + 8), *(LPVOID *)(NumberOfBytesRead2 + 0xC), *(uint32_t *)(NumberOfBytesRead2 + 0x10), &NumberOfBytesRead, 0) )
    {
      OSReport("File Access Error: %d\n", 0);
      StartErrorHandling();
    }
    if ( SetFilePointer(*(HANDLE *)(NumberOfBytesRead2 + 8), setFilePointerRet, 0, 0) != setFilePointerRet )
    {
      OSReport("File Access Error: %d\n", 0);
      StartErrorHandling();
    }
    NumberOfBytesRead3 = NumberOfBytesRead;
    LastError = GetLastError();
    (*(void (__cdecl **)(DWORD, DWORD))(NumberOfBytesRead2 + 0x20))(LastError, NumberOfBytesRead3);
    *(uint8_t *)(NumberOfBytesRead2 + 4) = 1;
  }
  while ( !*(uint8_t *)(NumberOfBytesRead2 + 5) );
  return 0;
}

//======================================================================
// rdQueueProcessClose_2AACE0
// FO: 0x002AA0E0 | RVA: 0x002AACE0 | VA: 0x006AACE0 | address: VERIFIED
// 1.1.0 FO: 0x002AA660 | RVA: 0x002AB260 | VA: 0x006AB260 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int rdQueueProcessClose_2AACE0(int a1, int a2, int a3, int a4, int a5)
{
  int *v5;
  int v6;
  uint32_t v7;
  void *v8;

  EnterCriticalSection(&g_rdFileCloseLock);
  v5 = 0;
  do
  {
    v6 = 0;
    v7 = 0;
    while ( byte_866F4C[v7] != 1 )
    {
      v7 += 0x2C;
      ++v6;
      if ( v7 >= 0x58 )
        goto LABEL_7;
    }
    v5 = &dword_866F48[0xB * v6];
    *((uint8_t *)v5 + 4) = 0;
LABEL_7:
    ;
  }
  while ( !v5 );
  LeaveCriticalSection(&g_rdFileCloseLock);
  v5[4] = a3;
  v8 = (void *)v5[7];
  v5[2] = a1;
  v5[3] = a2;
  v5[5] = a4;
  v5[8] = a5;
  SetEvent(v8);
  return 1;
}

//======================================================================
// InitProcessEvent
// FO: 0x002AA190 | RVA: 0x002AAD90 | VA: 0x006AAD90 | address: VERIFIED
// 1.1.0 FO: 0x002AA710 | RVA: 0x002AB310 | VA: 0x006AB310 | code: same
// called by: WinMain
//======================================================================
int InitProcessEvent()
{
  char *v0;
  int v1;
  char *v2;
  int v3;
  int result;

  InitializeCriticalSection(&g_rdFileLock);
  InitializeCriticalSection(&g_rdFileSizeLock);
  InitializeCriticalSection(&g_rdFileCloseLock);
  v0 = (char *)&unk_866F4D;
  v1 = 2;
  do
  {
    *(uint16_t *)(v0 + 0xFFFFFFFF) = 1;
    *(uint32_t *)(v0 + 0x17) = CreateEventA(0, 0, 0, 0);
    (*(void (__thiscall **)(char *))(*(uint32_t *)(v0 + 0xFFFFFFFB) + 0xC))(v0 + 0xFFFFFFFB);
    v0 += 0x2C;
    --v1;
  }
  while ( v1 );
  InitializeCriticalSection(&g_rdFileReadLock);
  v2 = (char *)&unk_866EE5;
  v3 = 2;
  do
  {
    *(uint16_t *)(v2 + 0xFFFFFFFF) = 1;
    *(uint32_t *)(v2 + 0x17) = CreateEventA(0, 0, 0, 0);
    result = (*(int (__thiscall **)(char *))(*(uint32_t *)(v2 + 0xFFFFFFFB) + 0xC))(v2 + 0xFFFFFFFB);
    v2 += 0x30;
    --v3;
  }
  while ( v3 );
  return result;
}

//======================================================================
// LFS_memAlloc
// FO: 0x002AA250 | RVA: 0x002AAE50 | VA: 0x006AAE50 | address: VERIFIED
// 1.1.0 FO: 0x002AA7D0 | RVA: 0x002AB3D0 | VA: 0x006AB3D0 | code: same
// called by: LFS_performDecode, LFS_readMinimumHeader, ReadAreaData, cWMVSubtitle::load, rdAllocAndParse_2ABB20, rdOpenFile, uses_ProcessPacketData_EnterCriticalSection_2ABB80
//======================================================================
char *LFS_memAlloc(int a1, uint32_t hMem)
{
  uint32_t hMem2;
  SIZE_T aligned;
  char *ptr;
  uint32_t v5;
  uint32_t v6;
  char *v7;
  SIZE_T size;
  char *hMema;
  float hMemb;

  hMem2 = hMem;
  if ( hMem > 0x10 )
    hMem2 = 0x10;
  aligned = (a1 + hMem2 + 0x107) & 0xFFFFFF80;
  EnterCriticalSection(&g_rdFileSizeLock);
  ptr = (char *)GlobalAlloc(0x40u, aligned);
  hMema = ptr;
  if ( !ptr )
    OSPanic_nullsub("src\\rdTeam.cpp", 0x3FD, "[memAlloc] not enough memory!\n");
  memset(ptr, 0, aligned);
  v5 = (uint32_t)(ptr + 8);
  v6 = hMem2 - v5 % hMem2;
  v7 = (char *)(v6 + v5);
  *((uint32_t *)v7 + 0xFFFFFFFF) = v6;
  *((uint32_t *)v7 + 0xFFFFFFFE) = aligned;
  size = GlobalSize(hMema) + g_rdGlobalSize;
  g_rdGlobalSize = size;
  if ( dword_866ED4 < size )
  {
    dword_866ED4 = size;
    hMemb = (double)size * 0.0009765625 * 0.0009765625;
    OSReport("[lfs] max. memory usage updated : %fMiB\n", hMemb);
  }
  LeaveCriticalSection(&g_rdFileSizeLock);
  return v7;
}

//======================================================================
// LFS_memFree
// FO: 0x002AA370 | RVA: 0x002AAF70 | VA: 0x006AAF70 | address: VERIFIED
// 1.1.0 FO: 0x002AA8F0 | RVA: 0x002AB4F0 | VA: 0x006AB4F0 | code: same
// called by: CleanupObjectArray, CleanupTextureObject, D3DTextureReleaseSet, GXTexObj_releaseAll_53BFC0, ManageTexturePacket, ReadAreaData, Release_Texture_Resources_By_ID, cleanupObjectArray36
//======================================================================
void LFS_memFree(void *ptr)
{
  char *v1;

  if ( ptr )
  {
    v1 = (char *)ptr - *((uint32_t *)ptr + 0xFFFFFFFF) - 8;
    EnterCriticalSection(&g_rdFileSizeLock);
    g_rdGlobalSize -= GlobalSize(v1);
    GlobalFree(v1);
    LeaveCriticalSection(&g_rdFileSizeLock);
  }
}

//======================================================================
// String_ChangeFileExt
// FO: 0x002AA3C0 | RVA: 0x002AAFC0 | VA: 0x006AAFC0 | address: VERIFIED
// 1.1.0 FO: 0x002AA940 | RVA: 0x002AB540 | VA: 0x006AB540 | code: same
// called by: rdOpenFile
//======================================================================
char String_ChangeFileExt(char *a1, char *String2, const char *a3)
{
  uint32_t strlenRet;
  char *v4;
  const char *v6;
  int v7;
  char v8;

  strlenRet = strlen(a1);
  v4 = &a1[strlenRet];
  if ( &a1[strlenRet] == a1 )
  {
LABEL_4:
    if ( !String2 )
    {
      strcat(a1, a3);
      return 1;
    }
    return 0;
  }
  while ( *v4 != 0x2E )
  {
    if ( --v4 == a1 )
      goto LABEL_4;
  }
  if ( String2 && _stricmp(v4, String2) )
    return 0;
  v6 = a3;
  v7 = v4 - a3;
  do
  {
    v8 = *v6;
    v6[v7] = *v6;
    ++v6;
  }
  while ( v8 );
  return 1;
}

//======================================================================
// fileExists_2AB080
// FO: 0x002AA480 | RVA: 0x002AB080 | VA: 0x006AB080 | address: VERIFIED
// 1.1.0 FO: 0x002AAA00 | RVA: 0x002AB600 | VA: 0x006AB600 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool fileExists_2AB080(LPCSTR lpFileName)
{
  return GetFileAttributesA(lpFileName) != 0xFFFFFFFF;
}

//======================================================================
// compare_2AB0A0
// FO: 0x002AA4A0 | RVA: 0x002AB0A0 | VA: 0x006AB0A0 | address: VERIFIED
// 1.1.0 FO: 0x002AAA20 | RVA: 0x002AB620 | VA: 0x006AB620 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL compare_2AB0A0(uint32_t *this)
{
  return this[1] != 0xDEADBEEF || this[2] != 0xDEADBEEF || this[3] != 0xDEADBEEF;
}

//======================================================================
// Parse_Hex_String_Validator
// FO: 0x002AA4D0 | RVA: 0x002AB0D0 | VA: 0x006AB0D0 | address: VERIFIED
// 1.1.0 FO: 0x002AAA50 | RVA: 0x002AB650 | VA: 0x006AB650 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: GXImagePack_loadTextures_550A20, _GXLoadImagePack_Impl
// call: __fastcall
//======================================================================
char Parse_Hex_String_Validator(char *a1)
{
  char v1;
  char result;
  char v3;
  char *v4;

  v1 = *a1;
  if ( *a1 != 9 )
  {
    while ( v1 >= 0x30 && v1 <= 0x39 || v1 >= 0x61 && v1 <= 0x66 || (uint8_t)(v1 - 0x41) <= 5u )
    {
      v1 = *++a1;
      result = 1;
      if ( v1 == 9 )
      {
        v3 = a1[1];
        v4 = a1 + 1;
        if ( v3 == 0xA )
          return result;
        while ( v3 >= 0x30 && v3 <= 0x39 || v3 >= 0x61 && v3 <= 0x66 || (uint8_t)(v3 - 0x41) <= 5u )
        {
          v3 = *++v4;
          if ( v3 == 0xA )
            return result;
        }
        return 0;
      }
    }
  }
  return 0;
}

//======================================================================
// rdFindFileByHandle_2AB150
// FO: 0x002AA550 | RVA: 0x002AB150 | VA: 0x006AB150 | address: VERIFIED
// 1.1.0 FO: 0x002AAAD0 | RVA: 0x002AB6D0 | VA: 0x006AB6D0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char *rdFindFileByHandle_2AB150(HANDLE a1)
{
  rdFileStatus_mb *rdFileStatus;
  char v2;

  rdFileStatus = g_rdFileStatuses;
  v2 = 0;
  if ( g_rdFileStatuses )
  {
    while ( rdFileStatus->fileHandle_208 != a1 )
    {
      rdFileStatus = rdFileStatus->nextStruct_220;
      if ( !rdFileStatus )
        return 0;
    }
    v2 = 1;
  }
  return v2 != 0 ? (char *)rdFileStatus : 0;
}

//======================================================================
// FindFileStatusByPath
// FO: 0x002AA5A0 | RVA: 0x002AB1A0 | VA: 0x006AB1A0 | address: VERIFIED
// 1.1.0 FO: 0x002AAB20 | RVA: 0x002AB720 | VA: 0x006AB720 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: rdOpenFile
//======================================================================
uint32_t FindFileStatusByPath(char *String2)
{
  rdFileStatus_mb *rdFileStatus;
  char v2;

  rdFileStatus = g_rdFileStatuses;
  v2 = 0;
  if ( g_rdFileStatuses )
  {
    while ( _stricmp(&rdFileStatus->filePath_0[0x104], String2) )
    {
      rdFileStatus = rdFileStatus->nextStruct_220;
      if ( !rdFileStatus )
        return 0;
    }
    v2 = 1;
  }
  return v2 != 0 ? (uint32_t)rdFileStatus : 0;
}

//======================================================================
// rdFindFileByPath_2AB210
// FO: 0x002AA610 | RVA: 0x002AB210 | VA: 0x006AB210 | address: VERIFIED
// 1.1.0 FO: 0x002AAB90 | RVA: 0x002AB790 | VA: 0x006AB790 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char *rdFindFileByPath_2AB210(char *String2)
{
  rdFileStatus_mb *rdFileStatus;
  char v2;

  rdFileStatus = g_rdFileStatuses;
  v2 = 0;
  if ( g_rdFileStatuses )
  {
    while ( _stricmp(rdFileStatus->filePath_0, String2) )
    {
      rdFileStatus = rdFileStatus->nextStruct_220;
      if ( !rdFileStatus )
        return 0;
    }
    v2 = 1;
  }
  return v2 != 0 ? (char *)rdFileStatus : 0;
}

//======================================================================
// rdOpenFile
// FO: 0x002AA670 | RVA: 0x002AB270 | VA: 0x006AB270 | address: VERIFIED
// 1.1.0 FO: 0x002AABF0 | RVA: 0x002AB7F0 | VA: 0x006AB7F0 | code: changed
// 1.0.6 code: src_106/Hap/rdAsync.cpp
// called by: DVDFastOpen, LFS_OpenFile, ReadAreaData, cWMVSubtitle::load
//======================================================================
uint32_t rdOpenFile(
        const char *a1,
        DWORD a2,
        DWORD a3,
        struct _SECURITY_ATTRIBUTES *a4,
        DWORD a5,
        DWORD a6,
        void *a7)
{
  char *lfsMemAllocRet;
  char *v8;
  _RTL_CRITICAL_SECTION *FileStatusByPath;
  _RTL_CRITICAL_SECTION *FileStatusByPath2;
  char *v12;
  HANDLE LockSemaphore;
  uint32_t FileA;
  HANDLE fileA;
  rdFileStatus_mb *rdFileStatus;
  rdFileStatus_mb *rdFileStatus2;
  char *v19;
  CHAR FileName[260];

  EnterCriticalSection(&g_rdFileLock);
  strcpy(FileName, a1);
  String_ChangeFileExt(FileName, ".das", ".udas");
  lfsMemAllocRet = LFS_memAlloc(0x248, 0x10u);
  strcpy(lfsMemAllocRet, FileName);
  strcpy(lfsMemAllocRet + 0x104, FileName);
  v8 = lfsMemAllocRet + 0x103;
  while ( *++v8 )
    ;
  strcpy(v8, ".lfs");
  FileStatusByPath = (_RTL_CRITICAL_SECTION *)FindFileStatusByPath(lfsMemAllocRet + 0x104);
  FileStatusByPath2 = FileStatusByPath;
  if ( FileStatusByPath )
  {
    EnterCriticalSection(FileStatusByPath + 0x17);
    ++FileStatusByPath2[0x16].RecursionCount;
    LeaveCriticalSection(FileStatusByPath2 + 0x17);
    if ( lfsMemAllocRet )
    {
      v12 = &lfsMemAllocRet[-*((uint32_t *)lfsMemAllocRet + 0xFFFFFFFF) - 8];
      EnterCriticalSection(&g_rdFileSizeLock);
      g_rdGlobalSize -= GlobalSize(v12);
      GlobalFree(v12);
      LeaveCriticalSection(&g_rdFileSizeLock);
    }
    LockSemaphore = FileStatusByPath2[0x15].LockSemaphore;
    LeaveCriticalSection(&g_rdFileLock);
    return (uint32_t)LockSemaphore;
  }
  else
  {
    FileA = 0xFFFFFFFF;
    OSReport(asc_7209BC, lfsMemAllocRet);
    if ( GetFileAttributesA(lfsMemAllocRet + 0x104) == 0xFFFFFFFF )
    {
      if ( lfsMemAllocRet )
      {
        v19 = &lfsMemAllocRet[-*((uint32_t *)lfsMemAllocRet + 0xFFFFFFFF) - 8];
        EnterCriticalSection(&g_rdFileSizeLock);
        g_rdGlobalSize -= GlobalSize(v19);
        GlobalFree(v19);
        LeaveCriticalSection(&g_rdFileSizeLock);
      }
      FileA = (uint32_t)CreateFileA(FileName, a2, a3, a4, a5, a6, a7);
    }
    else
    {
      fileA = CreateFileA(lfsMemAllocRet + 0x104, 0x80000000, 1u, 0, 3u, 1u, 0);
      *((uint32_t *)lfsMemAllocRet + 0x82) = fileA;
      if ( fileA == (HANDLE)0xFFFFFFFF )
      {
        OSReport("File Access Error: %d\n", 0);
        StartErrorHandling();
      }
      else
      {
        *((uint32_t *)lfsMemAllocRet + 0x84) = GetFileSize(fileA, 0);
        rdFileStatus = g_rdFileStatuses;
        if ( g_rdFileStatuses )
        {
          do
          {
            rdFileStatus2 = rdFileStatus;
            rdFileStatus = rdFileStatus->nextStruct_220;
          }
          while ( rdFileStatus );
          rdFileStatus2->nextStruct_220 = (rdFileStatus_mb *)lfsMemAllocRet;
          *((uint32_t *)lfsMemAllocRet + 0x87) = rdFileStatus2;
        }
        else
        {
          g_rdFileStatuses = (rdFileStatus_mb *)lfsMemAllocRet;
        }
        InitializeCriticalSection((LPCRITICAL_SECTION)lfsMemAllocRet + 0x17);
        EnterCriticalSection((LPCRITICAL_SECTION)lfsMemAllocRet + 0x17);
        ++*((uint32_t *)lfsMemAllocRet + 0x86);
        LeaveCriticalSection((LPCRITICAL_SECTION)lfsMemAllocRet + 0x17);
        FileA = *((uint32_t *)lfsMemAllocRet + 0x82);
      }
    }
    LeaveCriticalSection(&g_rdFileLock);
    return FileA;
  }
}

//======================================================================
// rdCloseFile_2AB5C0
// FO: 0x002AA9B0 | RVA: 0x002AB5B0 | VA: 0x006AB5B0 | address: VERIFIED
// 1.1.0 FO: 0x002AAF40 | RVA: 0x002ABB40 | VA: 0x006ABB40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: DVDClose, ReadAreaData, cWMVSubtitle::load
//======================================================================
BOOL rdCloseFile_2AB5C0(HANDLE hObject)
{
  rdFileStatus_mb *rdFileStatus;
  char v2;
  rdFileStatus_mb *rdFileStatus2;
  BOOL closeHandleRet;
  int v7;
  rdFileStatus_mb *nextStruct;
  LFSChunk_mb *lfsChunkHeaders;
  char *p_offset;
  void *v11;
  BOOL closeHandleRet2;

  EnterCriticalSection(&g_rdFileLock);
  rdFileStatus = g_rdFileStatuses;
  v2 = 0;
  if ( g_rdFileStatuses )
  {
    while ( rdFileStatus->fileHandle_208 != hObject )
    {
      rdFileStatus = rdFileStatus->nextStruct_220;
      if ( !rdFileStatus )
        goto LABEL_6;
    }
    v2 = 1;
  }
LABEL_6:
  rdFileStatus2 = v2 != 0 ? rdFileStatus : 0;
  if ( rdFileStatus2 )
  {
    EnterCriticalSection(&rdFileStatus2->fileCS_228);
    if ( (*(uint32_t *)rdFileStatus2->unk_218)-- == 1 )
    {
      closeHandleRet2 = CloseHandle(rdFileStatus2->fileHandle_208);
      v7 = *(uint32_t *)&rdFileStatus2->unk_218[4];
      if ( v7 )
        *(uint32_t *)(v7 + 0x220) = rdFileStatus2->nextStruct_220;
      nextStruct = rdFileStatus2->nextStruct_220;
      if ( nextStruct )
        *(uint32_t *)&nextStruct->unk_218[4] = *(uint32_t *)&rdFileStatus2->unk_218[4];
      if ( rdFileStatus2 == g_rdFileStatuses )
        g_rdFileStatuses = rdFileStatus2->nextStruct_220;
      lfsChunkHeaders = rdFileStatus2->lfsChunkHeaders_244;
      if ( lfsChunkHeaders )
      {
        p_offset = (char *)&lfsChunkHeaders[-1] - lfsChunkHeaders[-1].offset_4;
        EnterCriticalSection(&g_rdFileSizeLock);
        g_rdGlobalSize -= GlobalSize(p_offset);
        GlobalFree(p_offset);
        LeaveCriticalSection(&g_rdFileSizeLock);
      }
      LeaveCriticalSection(&rdFileStatus2->fileCS_228);
      DeleteCriticalSection(&rdFileStatus2->fileCS_228);
      v11 = (void *)((char *)rdFileStatus2 - (char *)rdFileStatus2[-1].lfsChunkHeaders_244 - 8);
      EnterCriticalSection(&g_rdFileSizeLock);
      g_rdGlobalSize -= GlobalSize(v11);
      GlobalFree(v11);
      LeaveCriticalSection(&g_rdFileSizeLock);
      LeaveCriticalSection(&g_rdFileLock);
      return closeHandleRet2;
    }
    else
    {
      LeaveCriticalSection(&rdFileStatus2->fileCS_228);
      LeaveCriticalSection(&g_rdFileLock);
      return 1;
    }
  }
  else
  {
    closeHandleRet = CloseHandle(hObject);
    LeaveCriticalSection(&g_rdFileLock);
    return closeHandleRet;
  }
}

//======================================================================
// rdWaitFileLock_2AB790
// FO: 0x002AAB80 | RVA: 0x002AB780 | VA: 0x006AB780 | address: VERIFIED
// 1.1.0 FO: 0x002AB110 | RVA: 0x002ABD10 | VA: 0x006ABD10 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int rdWaitFileLock_2AB790()
{
  EnterCriticalSection(&g_rdFileLock);
  LeaveCriticalSection(&g_rdFileLock);
  return 1;
}

//======================================================================
// rdFreeBufferList_2AB7D0
// FO: 0x002AABC0 | RVA: 0x002AB7C0 | VA: 0x006AB7C0 | address: VERIFIED
// 1.1.0 FO: 0x002AB150 | RVA: 0x002ABD50 | VA: 0x006ABD50 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: LFS_ParseDecompressFile, cWMVSubtitle::load
// call: __thiscall
//======================================================================
void rdFreeBufferList_2AB7D0(int *this)
{
  int v1;
  int v2;
  void *v3;

  v1 = *this;
  if ( *this )
  {
    do
    {
      v2 = *(uint32_t *)(v1 + 0xC);
      v3 = (void *)(v1 - *(uint32_t *)(v1 - 4) - 8);
      EnterCriticalSection(&g_rdFileSizeLock);
      g_rdGlobalSize -= GlobalSize(v3);
      GlobalFree(v3);
      LeaveCriticalSection(&g_rdFileSizeLock);
      v1 = v2;
    }
    while ( v2 );
    *this = 0;
  }
  else
  {
    *this = 0;
  }
}

//======================================================================
// find_range_value
// FO: 0x002AAC50 | RVA: 0x002AB850 | VA: 0x006AB850 | address: VERIFIED
// 1.1.0 FO: 0x002AB1E0 | RVA: 0x002ABDE0 | VA: 0x006ABDE0 | code: same
// called by: nobody found
//======================================================================
// Find value in range list by searching through linked nodes
unsigned int __thiscall find_range_value(unsigned int **range_list, unsigned int search_value)
{
  _DWORD *current_node; // ecx
  unsigned int result; // eax

  current_node = *range_list;
  result = 0xFEFEFEFE;
  if ( current_node )
  {
    while ( *current_node > search_value || search_value > current_node[1] )
    {
      current_node = (_DWORD *)current_node[3];
      if ( !current_node )
        return result;
    }
    return current_node[2];
  }
  return result;
}

//======================================================================
// AsyncDecoder_ctor_2AB8D0
// FO: 0x002AACC0 | RVA: 0x002AB8C0 | VA: 0x006AB8C0 | address: VERIFIED
// 1.1.0 FO: 0x002AB250 | RVA: 0x002ABE50 | VA: 0x006ABE50 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *AsyncDecoder_ctor_2AB8D0(uint32_t *this)
{
  *this = &AsyncDecoder::`vftable';
  return this;
}

//======================================================================
// Asynchronizer_dtor_2AB8E0
// FO: 0x002AACD0 | RVA: 0x002AB8D0 | VA: 0x006AB8D0 | address: VERIFIED
// 1.1.0 FO: 0x002AB260 | RVA: 0x002ABE60 | VA: 0x006ABE60 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void Asynchronizer_dtor_2AB8E0(uint32_t *this)
{
  *this = &Asynchronizer::`vftable';
}

//======================================================================
// AsyncDecoder::AsyncDecoder_dtor
// FO: 0x002AACE0 | RVA: 0x002AB8E0 | VA: 0x006AB8E0 | address: VERIFIED
// 1.1.0 FO: 0x002AB270 | RVA: 0x002ABE70 | VA: 0x006ABE70 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *AsyncDecoder::AsyncDecoder_dtor(uint32_t *this, char a2)
{
  *this = &Asynchronizer::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// Asynchronizer::Asynchronizer_dtor
// FO: 0x002AAD10 | RVA: 0x002AB910 | VA: 0x006AB910 | address: VERIFIED
// 1.1.0 FO: 0x002AB2A0 | RVA: 0x002ABEA0 | VA: 0x006ABEA0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *Asynchronizer::Asynchronizer_dtor(uint32_t *this, char a2)
{
  *this = &Asynchronizer::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// Asynchronizer::Read_mb
// FO: 0x002AAD40 | RVA: 0x002AB940 | VA: 0x006AB940 | address: VERIFIED
// 1.1.0 FO: 0x002AB2D0 | RVA: 0x002ABED0 | VA: 0x006ABED0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
HANDLE Asynchronizer::Read_mb(LPVOID lpParameter)
{
  HANDLE result;
  DWORD ThreadId;

  result = CreateThread(0, 0, (LPTHREAD_START_ROUTINE)asyncReadProcRD, lpParameter, 0, &ThreadId);
  *((uint32_t *)lpParameter + 6) = result;
  return result;
}

//======================================================================
// rdReadFileCheck
// FO: 0x002AAD70 | RVA: 0x002AB970 | VA: 0x006AB970 | address: VERIFIED
// 1.1.0 FO: 0x002AB300 | RVA: 0x002ABF00 | VA: 0x006ABF00 | code: same
// called by: WinMain
//======================================================================
void rdReadFileCheck()
{
  rdFileStatus_mb *rdFileStatus;
  rdFileStatus_mb *nextStruct;
  void *v2;
  HANDLE *v3;
  HANDLE *v4;
  HANDLE v5;
  HANDLE v6;
  int v7;
  int v8;

  EnterCriticalSection(&g_rdFileLock);
  rdFileStatus = g_rdFileStatuses;
  if ( g_rdFileStatuses )
  {
    do
    {
      nextStruct = rdFileStatus->nextStruct_220;
      v2 = (void *)((char *)rdFileStatus - (char *)rdFileStatus[-1].lfsChunkHeaders_244 - 8);
      EnterCriticalSection(&g_rdFileSizeLock);
      g_rdGlobalSize -= GlobalSize(v2);
      GlobalFree(v2);
      LeaveCriticalSection(&g_rdFileSizeLock);
      rdFileStatus = nextStruct;
    }
    while ( nextStruct );
  }
  g_rdFileStatuses = 0;
  LeaveCriticalSection(&g_rdFileLock);
  EnterCriticalSection(&g_rdFileReadLock);
  v3 = (HANDLE *)&unk_866EF8;
  v7 = 2;
  do
  {
    v5 = v3[1];
    *((uint16_t *)v3 + 0xFFFFFFF6) = 0x100;
    SetEvent(v5);
    WaitForSingleObject(*v3, 0xFFFFFFFF);
    CloseHandle(*v3);
    CloseHandle(v3[1]);
    v3 += 0xC;
    --v7;
  }
  while ( v7 );
  LeaveCriticalSection(&g_rdFileReadLock);
  DeleteCriticalSection(&g_rdFileReadLock);
  EnterCriticalSection(&g_rdFileCloseLock);
  v4 = (HANDLE *)&unk_866F60;
  v8 = 2;
  do
  {
    v6 = v4[1];
    *((uint16_t *)v4 + 0xFFFFFFF6) = 0x100;
    SetEvent(v6);
    WaitForSingleObject(*v4, 0xFFFFFFFF);
    CloseHandle(*v4);
    CloseHandle(v4[1]);
    v4 += 0xB;
    --v8;
  }
  while ( v8 );
  LeaveCriticalSection(&g_rdFileCloseLock);
  DeleteCriticalSection(&g_rdFileCloseLock);
  DeleteCriticalSection(&g_rdFileSizeLock);
  DeleteCriticalSection(&g_rdFileLock);
}

//======================================================================
// rdAllocAndParse_2ABB20
// FO: 0x002AAF10 | RVA: 0x002ABB10 | VA: 0x006ABB10 | address: VERIFIED
// 1.1.0 FO: 0x002AB4A0 | RVA: 0x002AC0A0 | VA: 0x006AC0A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int rdAllocAndParse_2ABB20(char *String)
{
  char *v2;

  if ( *((uint32_t *)String + 1) == 0xDEADBEEF
    && *((uint32_t *)String + 2) == 0xDEADBEEF
    && *((uint32_t *)String + 3) == 0xDEADBEEF )
  {
    return *(uint32_t *)String;
  }
  v2 = (char *)dword_866EDC;
  if ( !dword_866EDC )
  {
    v2 = LFS_memAlloc(0x180000, 0x80u);
    dword_866EDC = v2;
  }
  return ParseDataParams(String, v2, 0);
}

//======================================================================
// uses_ProcessPacketData_EnterCriticalSection_2ABB80
// FO: 0x002AAF70 | RVA: 0x002ABB70 | VA: 0x006ABB70 | address: VERIFIED
// 1.1.0 FO: 0x002AB500 | RVA: 0x002AC100 | VA: 0x006AC100 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void uses_ProcessPacketData_EnterCriticalSection_2ABB80(char *String, uint8_t *packetData)
{
  char *v3;
  size_t v4;

  if ( dword_866EDC )
  {
    ProcessPacketData(packetData);
    if ( dword_866EDC )
    {
      v3 = (char *)dword_866EDC - *((uint32_t *)dword_866EDC + 0xFFFFFFFF) - 8;
      EnterCriticalSection(&g_rdFileSizeLock);
      g_rdGlobalSize -= GlobalSize(v3);
      GlobalFree(v3);
      LeaveCriticalSection(&g_rdFileSizeLock);
    }
    dword_866EDC = 0;
  }
  else
  {
    if ( *((uint32_t *)String + 1) == 0xDEADBEEF
      && *((uint32_t *)String + 2) == 0xDEADBEEF
      && *((uint32_t *)String + 3) == 0xDEADBEEF )
    {
      v4 = *(uint32_t *)String;
    }
    else
    {
      dword_866EDC = LFS_memAlloc(0x180000, 0x80u);
      v4 = ParseDataParams(String, dword_866EDC, 0);
    }
    memcpy(packetData, String + 0x10, v4);
  }
}

//======================================================================
// LFS_readMinimumHeader
// FO: 0x002AB060 | RVA: 0x002ABC60 | VA: 0x006ABC60 | address: VERIFIED
// 1.1.0 FO: 0x002AB5F0 | RVA: 0x002AC1F0 | VA: 0x006AC1F0 | code: same
// called by: asyncDecodeProc, rdGetFileSize_maybe, rdReadFile, rdSetFilePointer
// does: Reads the header of an LFS file, to get its unpacked size and block list.
//======================================================================
void LFS_readMinimumHeader(rdFileStatus_mb *NumberOfBytesRead)
{
  rdFileStatus_mb *rdFileStatus;
  LFSHeader_mb *lFSHeader;
  HANDLE fileHandle;
  rdFileStatus_mb *rdFileStatus2;
  char *v5;
  LFSChunk_mb *lpBuffer;

  rdFileStatus = NumberOfBytesRead;
  if ( !NumberOfBytesRead->lfsSizeDecompressed_20C )
  {
    if ( SetFilePointer(NumberOfBytesRead->fileHandle_208, 0, 0, 0) )
    {
      OSReport("File Access Error: %d\n", 0);
      StartErrorHandling();
    }
    lFSHeader = (LFSHeader_mb *)LFS_memAlloc(0x14, 0x10u);
    OSReport("readMinimumHeader()  ReadFile : [%s]\n", rdFileStatus->filePath_0);
    fileHandle = rdFileStatus->fileHandle_208;
    NumberOfBytesRead = 0;
    if ( !ReadFile(fileHandle, lFSHeader, 0x14u, (LPDWORD)&NumberOfBytesRead, 0) )
    {
      OSReport("File Access Error: %d\n", 0);
      StartErrorHandling();
    }
    if ( NumberOfBytesRead != (rdFileStatus_mb *)0x14 )
    {
      OSReport("File Access Error: %d\n", 1);
      StartErrorHandling();
    }
    rdFileStatus2 = (rdFileStatus_mb *)(8 * LOWORD(lFSHeader->numChunks_10));
    lpBuffer = (LFSChunk_mb *)LFS_memAlloc((int)rdFileStatus2, 0x10u);
    OSReport("readMinimumHeader()  ReadFile : [%s]\n", rdFileStatus->filePath_0);
    if ( !ReadFile(rdFileStatus->fileHandle_208, lpBuffer, (DWORD)rdFileStatus2, (LPDWORD)&NumberOfBytesRead, 0) )
    {
      OSReport("File Access Error: %d\n", 0);
      StartErrorHandling();
    }
    if ( NumberOfBytesRead != rdFileStatus2 )
    {
      OSReport("File Access Error: %d\n", 1);
      StartErrorHandling();
    }
    rdFileStatus->lfsChunkCount_240 = lFSHeader->numChunks_10;
    rdFileStatus->lfsChunkHeaders_244 = lpBuffer;
    rdFileStatus->lfsSizeDecompressed_20C = lFSHeader->sizeDecompressed_8;
    v5 = (char *)lFSHeader - lFSHeader[-1].numChunks_10 - 8;
    EnterCriticalSection(&g_rdFileSizeLock);
    g_rdGlobalSize -= GlobalSize(v5);
    GlobalFree(v5);
    LeaveCriticalSection(&g_rdFileSizeLock);
  }
}

//======================================================================
// rdGetFileSize_maybe
// FO: 0x002AB230 | RVA: 0x002ABE30 | VA: 0x006ABE30 | address: VERIFIED
// 1.1.0 FO: 0x002AB7C0 | RVA: 0x002AC3C0 | VA: 0x006AC3C0 | code: same
// called by: DVDFastOpen, LFS_OpenFile, ReadAreaData, cWMVSubtitle::load
//======================================================================
DWORD rdGetFileSize_maybe(HANDLE hFile, LPDWORD lpFileSizeHigh)
{
  rdFileStatus_mb *rdFileStatus;
  char v3;
  rdFileStatus_mb *NumberOfBytesRead;
  DWORD lfsSizeDecompressed;
  _RTL_CRITICAL_SECTION *p_fileCS;

  EnterCriticalSection(&g_rdFileLock);
  rdFileStatus = g_rdFileStatuses;
  v3 = 0;
  if ( g_rdFileStatuses )
  {
    while ( rdFileStatus->fileHandle_208 != hFile )
    {
      rdFileStatus = rdFileStatus->nextStruct_220;
      if ( !rdFileStatus )
        goto LABEL_6;
    }
    v3 = 1;
  }
LABEL_6:
  NumberOfBytesRead = v3 != 0 ? rdFileStatus : 0;
  if ( NumberOfBytesRead )
  {
    p_fileCS = &NumberOfBytesRead->fileCS_228;
    EnterCriticalSection(&NumberOfBytesRead->fileCS_228);
    LFS_readMinimumHeader(NumberOfBytesRead);
    lfsSizeDecompressed = NumberOfBytesRead->lfsSizeDecompressed_20C;
    LeaveCriticalSection(p_fileCS);
    LeaveCriticalSection(&g_rdFileLock);
  }
  else
  {
    lfsSizeDecompressed = GetFileSize(hFile, lpFileSizeHigh);
    LeaveCriticalSection(&g_rdFileLock);
  }
  return lfsSizeDecompressed;
}

//======================================================================
// rdSetFilePointer
// FO: 0x002AB2F0 | RVA: 0x002ABEF0 | VA: 0x006ABEF0 | address: VERIFIED
// 1.1.0 FO: 0x002AB880 | RVA: 0x002AC480 | VA: 0x006AC480 | code: same
// called by: DVDReadAsyncPrio_Thread
//======================================================================
DWORD rdSetFilePointer(HANDLE hFile, LONG lDistanceToMove, PLONG lpDistanceToMoveHigh, DWORD dwMoveMethod)
{
  rdFileStatus_mb *rdFileStatus;
  char v5;
  rdFileStatus_mb *NumberOfBytesRead;
  DWORD setFilePointerRet;
  _RTL_CRITICAL_SECTION *p_fileCS;
  uint32_t lfsSizeDecompressed;
  uint32_t numBytesRead;
  uint32_t numBytesRead2;
  uint32_t numBytesRead3;

  EnterCriticalSection(&g_rdFileLock);
  rdFileStatus = g_rdFileStatuses;
  v5 = 0;
  if ( g_rdFileStatuses )
  {
    while ( rdFileStatus->fileHandle_208 != hFile )
    {
      rdFileStatus = rdFileStatus->nextStruct_220;
      if ( !rdFileStatus )
        goto LABEL_6;
    }
    v5 = 1;
  }
LABEL_6:
  NumberOfBytesRead = v5 != 0 ? rdFileStatus : 0;
  if ( !NumberOfBytesRead )
  {
    setFilePointerRet = SetFilePointer(hFile, lDistanceToMove, lpDistanceToMoveHigh, dwMoveMethod);
    LeaveCriticalSection(&g_rdFileLock);
    return setFilePointerRet;
  }
  p_fileCS = &NumberOfBytesRead->fileCS_228;
  EnterCriticalSection(&NumberOfBytesRead->fileCS_228);
  LFS_readMinimumHeader(NumberOfBytesRead);
  switch ( dwMoveMethod )
  {
    case 0:
      lfsSizeDecompressed = lDistanceToMove;
      if ( lDistanceToMove > NumberOfBytesRead->lfsSizeDecompressed_20C )
        lfsSizeDecompressed = NumberOfBytesRead->lfsSizeDecompressed_20C;
      goto LABEL_22;
    case 1:
      if ( lDistanceToMove <= 0 )
      {
        numBytesRead2 = NumberOfBytesRead->numBytesRead_214;
        if ( abs32(lDistanceToMove) <= numBytesRead2 )
        {
          NumberOfBytesRead->numBytesRead_214 = lDistanceToMove + numBytesRead2;
          break;
        }
        goto LABEL_13;
      }
      numBytesRead = lDistanceToMove + NumberOfBytesRead->numBytesRead_214;
      lfsSizeDecompressed = NumberOfBytesRead->lfsSizeDecompressed_20C;
      if ( numBytesRead <= lfsSizeDecompressed )
      {
        NumberOfBytesRead->numBytesRead_214 = numBytesRead;
        break;
      }
LABEL_22:
      NumberOfBytesRead->numBytesRead_214 = lfsSizeDecompressed;
      break;
    case 2:
      lfsSizeDecompressed = NumberOfBytesRead->lfsSizeDecompressed_20C;
      if ( lDistanceToMove <= 0 )
      {
        if ( abs32(lDistanceToMove) > lfsSizeDecompressed )
        {
LABEL_13:
          NumberOfBytesRead->numBytesRead_214 = 0;
          break;
        }
        lfsSizeDecompressed += lDistanceToMove;
      }
      goto LABEL_22;
  }
  numBytesRead3 = NumberOfBytesRead->numBytesRead_214;
  LeaveCriticalSection(p_fileCS);
  LeaveCriticalSection(&g_rdFileLock);
  return numBytesRead3;
}

//======================================================================
// LFS_ParseDecompressFile
// FO: 0x002AB460 | RVA: 0x002AC060 | VA: 0x006AC060 | address: VERIFIED
// 1.1.0 FO: 0x002AB9F0 | RVA: 0x002AC5F0 | VA: 0x006AC5F0 | code: same
// called by: LFS_performDecode
// does: Unpacks an LFS file that is already in memory.
// call: __thiscall
//======================================================================
char LFS_ParseDecompressFile(uint16_t *this, char *lpMem)
{
  uint32_t v2;
  char *lpMem2;
  uint16_t *v4;
  uint8_t *v5;
  uint32_t v6;
  int xMemDecompressRet;
  size_t v8;
  int v9;
  uint16_t *v11;
  uint32_t v12;
  int v13;

  v11 = this;
  LOBYTE(v2) = *(uint32_t *)this == 0x584C4452;
  if ( *(uint32_t *)this == 0x584C4452 )
  {
    lpMem2 = lpMem;
    v12 = 0;
    if ( *(this + 8) )
    {
      v4 = this + 0xB;
      while ( 1 )
      {
        v5 = (uint8_t *)this + (*(uint32_t *)(v4 + 1) & 0xFFFFFFFE) + 0x14;
        if ( (v4[1] & 1) != 0 )
        {
          lpMem = 0;
          if ( (XMemCreateDecompressionContext(0, 0, 0, &lpMem) & 0x80000000) != 0 )
          {
            OSReport("File Access Error: %d\n", 0);
            StartErrorHandling();
          }
          if ( *v4 )
            v13 = *v4;
          else
            v13 = 0x10000;
          v6 = v4[-1];
          if ( !(uint16_t)v6 )
            v6 = 0x10000;
          xMemDecompressRet = XMemDecompress((int)lpMem, (int)lpMem2, &v13, v5, v6);
          XMemDestroyDecompressionContext(lpMem);
          if ( xMemDecompressRet < 0 )
          {
            OSReport("File Access Error: %d\n", 0);
            StartErrorHandling();
          }
        }
        else
        {
          v8 = *v4;
          if ( !(uint16_t)v8 )
            v8 = 0x10000;
          memcpy(lpMem2, v5, v8);
        }
        v9 = *v4;
        if ( !(uint16_t)v9 )
          v9 = 0x10000;
        lpMem2 += v9;
        v2 = v12 + 1;
        v4 += 4;
        v12 = v2;
        if ( v2 >= v11[8] )
          break;
        this = v11;
      }
    }
  }
  else
  {
    OSReport("File Access Error: %d\n", 1);
    LOBYTE(v2) = StartErrorHandling();
  }
  return v2;
}

//======================================================================
// sub_2AC210
// FO: 0x002AB600 | RVA: 0x002AC200 | VA: 0x006AC200 | address: VERIFIED
// 1.1.0 FO: 0x002ABB90 | RVA: 0x002AC790 | VA: 0x006AC790 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL sub_2AC210(uint32_t **this, uint32_t a2)
{
  uint32_t *v2;
  uint32_t v3;

  v2 = *this;
  v3 = 0xFEFEFEFE;
  if ( *this )
  {
    while ( *v2 > a2 || a2 > v2[1] )
    {
      v2 = (uint32_t *)v2[3];
      if ( !v2 )
        return 0;
    }
    v3 = v2[2];
  }
  return v3 != 0xFEFEFEFE;
}

//======================================================================
// LFS_performDecode
// FO: 0x002AB650 | RVA: 0x002AC250 | VA: 0x006AC250 | address: VERIFIED
// 1.1.0 FO: 0x002ABBE0 | RVA: 0x002AC7E0 | VA: 0x006AC7E0 | code: same
// called by: asyncDecodeProc, rdReadFile
// does: Reads and unpacks the blocks of an LFS file.
//======================================================================
size_t LFS_performDecode(rdFileStatus_mb *rdFileStatus, void *a2, uint32_t a3, uint64_t a4)
{
  rdFileStatus_mb *rdFileStatus2;
  uint32_t v5;
  uint32_t lfsChunkCount;
  uint32_t v7;
  uint16_t *p_sizeDecompressed;
  int v9;
  uint32_t v10;
  uint32_t v11;
  uint16_t *p_sizeDecompressed2;
  int v13;
  uint32_t v14;
  size_t result;
  int v16;
  uint32_t v17;
  uint16_t *p_sizeDecompressed3;
  int v19;
  uint32_t v20;
  LFSChunk_mb *lfsChunkHeaders;
  uint32_t v22;
  uint32_t v23;
  int sizeCompressed;
  uint32_t v25;
  int v26;
  char *lfsMemAllocRet;
  uint32_t v28;
  uint32_t v29;
  uint32_t v30;
  int *v31;
  int v32;
  rdFileStatus_mb *rdFileStatus3;
  int sizeCompressed2;
  int v35;
  uint32_t v36;
  DWORD nNumberOfBytesToRead2;
  int v38;
  uint16_t *p_sizeDecompressed4;
  uint32_t v40;
  int v41;
  uint32_t v42;
  int v43;
  char *v44;
  char *v45;
  char *v46;
  HANDLE fileHandle;
  char *v48;
  DWORD NumberOfBytesRead;
  DWORD nNumberOfBytesToRead;
  uint32_t v51;
  void *v52;
  LPVOID lpBuffer;
  int v54;
  uint32_t v55;
  size_t Size;
  uint32_t v57;
  size_t v58;
  uint32_t v59;
  uint32_t v60;

  rdFileStatus2 = rdFileStatus;
  v5 = 0;
  if ( rdFileStatus->lfsSizeDecompressed_20C - a3 >= a4 )
    v58 = a4;
  else
    v58 = rdFileStatus->lfsSizeDecompressed_20C - a3;
  v52 = (void *)(a3 + v58);
  if ( !rdFileStatus->lfsChunkCount_240 )
  {
    OSReport("File Access Error: %d\n", 1);
    StartErrorHandling();
    OSReport("[lfs]Critical error.\n");
  }
  lfsChunkCount = rdFileStatus->lfsChunkCount_240;
  v7 = 0;
  v60 = 0;
  v55 = 0;
  if ( lfsChunkCount )
  {
    p_sizeDecompressed = &rdFileStatus->lfsChunkHeaders_244->sizeDecompressed_2;
    while ( 1 )
    {
      v9 = *p_sizeDecompressed;
      if ( !(uint16_t)v9 )
        v9 = 0x10000;
      v5 += v9;
      if ( v5 >= a3 )
        break;
      ++v7;
      p_sizeDecompressed += 4;
      if ( v7 >= lfsChunkCount )
        goto LABEL_14;
    }
    v60 = v7;
  }
LABEL_14:
  v10 = 0;
  v11 = 0;
  if ( lfsChunkCount )
  {
    p_sizeDecompressed2 = &rdFileStatus->lfsChunkHeaders_244->sizeDecompressed_2;
    while ( 1 )
    {
      v13 = *p_sizeDecompressed2;
      if ( !(uint16_t)v13 )
        v13 = 0x10000;
      v10 += v13;
      if ( v10 >= (uint32_t)v52 )
        break;
      ++v11;
      p_sizeDecompressed2 += 4;
      if ( v11 >= lfsChunkCount )
        goto LABEL_22;
    }
    v55 = v11;
  }
LABEL_22:
  v14 = v60;
  result = v58;
  v16 = v60;
  v57 = v60;
  Size = v58;
  v52 = a2;
  if ( v58 )
  {
    while ( 1 )
    {
      v59 = 0;
      if ( v14 == v55 )
      {
        v59 = rdFileStatus2->lfsChunkHeaders_244[v14].sizeDecompressed_2
            ? rdFileStatus2->lfsChunkHeaders_244[v14].sizeDecompressed_2
            : 0x10000;
      }
      else
      {
        v17 = v14;
        if ( v14 <= v55 )
        {
          p_sizeDecompressed3 = &rdFileStatus2->lfsChunkHeaders_244[v14].sizeDecompressed_2;
          do
          {
            v19 = *p_sizeDecompressed3;
            if ( !(uint16_t)v19 )
              v19 = 0x10000;
            v20 = v59 + v19;
            if ( v20 >= 0x800000 )
              break;
            v60 = v17;
            v16 = v17++;
            p_sizeDecompressed3 += 4;
            v59 = v20;
          }
          while ( v17 <= v55 );
          rdFileStatus2 = rdFileStatus;
        }
      }
      lfsChunkHeaders = rdFileStatus2->lfsChunkHeaders_244;
      v22 = lfsChunkHeaders[v14].offset_4 & 0xFFFFFFFE;
      v51 = v22;
      if ( v16 == v14 )
      {
        v23 = v16 + 1 >= (uint32_t)rdFileStatus2->lfsChunkCount_240
            ? rdFileStatus->field_210 - 0x14
            : lfsChunkHeaders[v16 + 1].offset_4 & 0xFFFFFFFE;
      }
      else
      {
        sizeCompressed = lfsChunkHeaders[v16].sizeCompressed_0;
        if ( !(uint16_t)sizeCompressed )
          sizeCompressed = 0x10000;
        v23 = sizeCompressed + (lfsChunkHeaders[v16].offset_4 & 0xFFFFFFFE);
      }
      v25 = v23 - v22;
      v26 = v16 - v14 + 1;
      nNumberOfBytesToRead = v23 - v22;
      lfsMemAllocRet = LFS_memAlloc(((v23 - v22 + 0x1F) & 0xFFFFFFE0) + 8 * v26 + 0x28, 0x10u);
      *((uint32_t *)lfsMemAllocRet + 3) = v25;
      v28 = (8 * v26 + 0xF) & 0xFFFFFFF0;
      v29 = 0;
      *(uint32_t *)lfsMemAllocRet = 0x584C4452;
      *((uint32_t *)lfsMemAllocRet + 1) = 0;
      *((uint32_t *)lfsMemAllocRet + 2) = v59;
      *((uint32_t *)lfsMemAllocRet + 4) = v26;
      lpBuffer = (LPVOID)v28;
      if ( v26 )
      {
        v30 = v57;
        v31 = (int *)(lfsMemAllocRet + 0x18);
        v54 = v26;
        do
        {
          v32 = v29 + v28;
          *v31 = v32;
          if ( (rdFileStatus->lfsChunkHeaders_244[v30].offset_4 & 1) != 0 )
            *v31 = v32 | 1;
          rdFileStatus3 = rdFileStatus;
          *((uint16_t *)v31 + 0xFFFFFFFE) = rdFileStatus->lfsChunkHeaders_244[v30].sizeCompressed_0;
          *((uint16_t *)v31 + 0xFFFFFFFF) = rdFileStatus->lfsChunkHeaders_244[v30].sizeDecompressed_2;
          sizeCompressed2 = rdFileStatus->lfsChunkHeaders_244[v30].sizeCompressed_0;
          if ( !(uint16_t)sizeCompressed2 )
            sizeCompressed2 = 0x10000;
          v35 = sizeCompressed2 + v29 + 0xF;
          v28 = (uint32_t)lpBuffer;
          v29 = v35 & 0xFFFFFFF0;
          v31 += 2;
          ++v30;
          --v54;
        }
        while ( v54 );
      }
      else
      {
        rdFileStatus3 = rdFileStatus;
      }
      v36 = v51 + 0x14;
      fileHandle = rdFileStatus3->fileHandle_208;
      lpBuffer = &lfsMemAllocRet[v28 + 0x14];
      if ( SetFilePointer(fileHandle, v51 + 0x14, 0, 0) != v36 )
      {
        OSReport("File Access Error: %d\n", 1);
        StartErrorHandling();
      }
      OSReport("performDecode()  ReadFile : [%s]\n", rdFileStatus3->filePath_0);
      nNumberOfBytesToRead2 = nNumberOfBytesToRead;
      if ( !ReadFile(rdFileStatus3->fileHandle_208, lpBuffer, nNumberOfBytesToRead, &NumberOfBytesRead, 0) )
      {
        OSReport("File Access Error: %d\n", 0);
        StartErrorHandling();
      }
      if ( NumberOfBytesRead != nNumberOfBytesToRead2 )
      {
        OSReport("File Access Error: %d\n", 1);
        StartErrorHandling();
      }
      lpBuffer = LFS_memAlloc(v59, 0x10u);
      LFS_ParseDecompressFile((uint16_t *)lfsMemAllocRet, (char *)lpBuffer);
      v38 = 0;
      if ( v57 )
      {
        p_sizeDecompressed4 = &rdFileStatus3->lfsChunkHeaders_244->sizeDecompressed_2;
        v40 = v57;
        do
        {
          v41 = *p_sizeDecompressed4;
          if ( !(uint16_t)v41 )
            v41 = 0x10000;
          v38 += v41;
          p_sizeDecompressed4 += 4;
          --v40;
        }
        while ( v40 );
      }
      v42 = Size;
      if ( Size == v58 )
      {
        v43 = a3 - v38;
        if ( a3 - v38 > v59 )
          OSReport("[lfs] Decompression offset error.\n");
      }
      else
      {
        v43 = 0;
      }
      if ( v42 >= v59 - v43 )
        v42 = v59 - v43;
      v48 = (char *)lpBuffer + v43;
      v44 = (char *)v52;
      memcpy(v52, v48, v42);
      Size -= v42;
      v52 = &v44[v42];
      if ( lpBuffer )
      {
        v45 = (char *)lpBuffer - *((uint32_t *)lpBuffer + 0xFFFFFFFF) - 8;
        EnterCriticalSection(&g_rdFileSizeLock);
        g_rdGlobalSize -= GlobalSize(v45);
        GlobalFree(v45);
        LeaveCriticalSection(&g_rdFileSizeLock);
      }
      v46 = &lfsMemAllocRet[-*((uint32_t *)lfsMemAllocRet + 0xFFFFFFFF) - 8];
      EnterCriticalSection(&g_rdFileSizeLock);
      g_rdGlobalSize -= GlobalSize(v46);
      GlobalFree(v46);
      LeaveCriticalSection(&g_rdFileSizeLock);
      v57 = v60 + 1;
      if ( !Size )
        break;
      rdFileStatus2 = rdFileStatus;
      v14 = v57;
      v16 = v60;
    }
    return v58;
  }
  return result;
}

//======================================================================
// rdReadFile
// FO: 0x002ABB90 | RVA: 0x002AC790 | VA: 0x006AC790 | address: VERIFIED
// 1.1.0 FO: 0x002AC120 | RVA: 0x002ACD20 | VA: 0x006ACD20 | code: same
// called by: DVDReadAsyncPrio_Thread, LFS_ReadFile, cWMVSubtitle::load
//======================================================================
BOOL rdReadFile(
        HANDLE hFile,
        LPVOID lpBuffer,
        DWORD nNumberOfBytesToRead,
        LPDWORD lpNumberOfBytesRead,
        LPOVERLAPPED lpOverlapped)
{
  rdFileStatus_mb *rdFileStatus;
  char v6;
  rdFileStatus_mb *NumberOfBytesRead;
  BOOL File;
  size_t lfsPerformDecodeRet;

  EnterCriticalSection(&g_rdFileLock);
  rdFileStatus = g_rdFileStatuses;
  v6 = 0;
  if ( g_rdFileStatuses )
  {
    while ( rdFileStatus->fileHandle_208 != hFile )
    {
      rdFileStatus = rdFileStatus->nextStruct_220;
      if ( !rdFileStatus )
        goto LABEL_6;
    }
    v6 = 1;
  }
LABEL_6:
  NumberOfBytesRead = v6 != 0 ? rdFileStatus : 0;
  if ( NumberOfBytesRead )
  {
    EnterCriticalSection(&NumberOfBytesRead->fileCS_228);
    LFS_readMinimumHeader(NumberOfBytesRead);
    lfsPerformDecodeRet = LFS_performDecode(NumberOfBytesRead, lpBuffer, NumberOfBytesRead->numBytesRead_214, nNumberOfBytesToRead);
    if ( lpNumberOfBytesRead )
      *lpNumberOfBytesRead = lfsPerformDecodeRet;
    NumberOfBytesRead->numBytesRead_214 += lfsPerformDecodeRet;
    LeaveCriticalSection(&NumberOfBytesRead->fileCS_228);
    LeaveCriticalSection(&g_rdFileLock);
    return 1;
  }
  else
  {
    OSReport("rdReadFile()  ReadFile : NULL\n");
    File = ReadFile(hFile, lpBuffer, nNumberOfBytesToRead, lpNumberOfBytesRead, lpOverlapped);
    LeaveCriticalSection(&g_rdFileLock);
    return File;
  }
}

//======================================================================
// cWMVSubtitle::load
// FO: 0x002ABC90 | RVA: 0x002AC890 | VA: 0x006AC890 | address: VERIFIED
// 1.1.0 FO: 0x002AC220 | RVA: 0x002ACE20 | VA: 0x006ACE20 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
char cWMVSubtitle::load(int *this, const char *a2)
{
  void *rdOpenFileRet;
  void *hFile;
  DWORD FileSize_maybe;
  char *lpBuffer2;
  char v7;
  uint32_t v8;
  char *String3;
  char *v10;
  char v11;
  char *v12;
  int v13;
  int *v14;
  int v15;
  int v16;
  char *v17;
  char *EndPtr;
  DWORD NumberOfBytesRead;
  int *v20;
  LPVOID lpBuffer;
  uint32_t v22[3];
  char String[128];

  v20 = this;
  FreeGlobalMemoryList(this);
  rdOpenFileRet = (void *)rdOpenFile(a2, 0x80000000, 1u, 0, 3u, 1u, 0);
  hFile = rdOpenFileRet;
  if ( rdOpenFileRet == (void *)0xFFFFFFFF )
  {
    OSReport("File Access Error: %d\n", 1);
    StartErrorHandling();
    return 0;
  }
  FileSize_maybe = rdGetFileSize_maybe(rdOpenFileRet, 0);
  lpBuffer = LFS_memAlloc(FileSize_maybe + 1, 0x10u);
  if ( !lpBuffer )
  {
    File_Handle_Close_Manager(hFile);
    return 0;
  }
  OSReport("cWMVSubtitle::load()  rdReadFile : [%s]\n", a2);
  lpBuffer2 = (char *)lpBuffer;
  if ( !rdReadFile(hFile, lpBuffer, FileSize_maybe, &NumberOfBytesRead, 0) )
  {
    OSReport("File Access Error: %d\n", 0);
    StartErrorHandling();
  }
  File_Handle_Close_Manager(hFile);
  v7 = 0;
  v8 = 0;
  String3 = String;
  v10 = lpBuffer2;
  if ( *lpBuffer2 )
  {
    while ( 1 )
    {
      v11 = *v10++;
      if ( v11 == 0xA || v11 == 0xD )
        break;
      if ( v11 == 0x2C )
      {
        if ( v8 < 3 )
        {
          *String3 = 0;
          v22[v8++] = strtoul(String, (char **)&lpBuffer, 0xA);
          v7 = 1;
LABEL_20:
          String3 = String;
        }
      }
      else
      {
        *String3++ = v11;
      }
      if ( !*v10 )
        goto LABEL_22;
    }
    if ( v7 )
    {
      *String3 = 0;
      v22[v8] = strtoul(String, &EndPtr, 0xA);
      v12 = LFS_memAlloc(0x10, 0x10u);
      *(uint32_t *)v12 = v22[0] / 0x3E8u;
      v13 = v22[2];
      *((uint32_t *)v12 + 1) = v22[1] / 0x3E8u;
      v14 = v20;
      *((uint32_t *)v12 + 2) = v13;
      v15 = *v14;
      if ( *v14 )
      {
        do
        {
          v16 = v15;
          v15 = *(uint32_t *)(v15 + 0xC);
        }
        while ( v15 );
        *(uint32_t *)(v16 + 0xC) = v12;
      }
      else
      {
        *v14 = (int)v12;
      }
    }
    v7 = 0;
    v8 = 0;
    goto LABEL_20;
  }
LABEL_22:
  v17 = &lpBuffer2[-*((uint32_t *)lpBuffer2 + 0xFFFFFFFF) - 8];
  EnterCriticalSection(&g_rdFileSizeLock);
  g_rdGlobalSize -= GlobalSize(v17);
  GlobalFree(v17);
  LeaveCriticalSection(&g_rdFileSizeLock);
  return 1;
}

//======================================================================
// asyncDecodeProc
// FO: 0x002ABF40 | RVA: 0x002ACB40 | VA: 0x006ACB40 | address: VERIFIED
// 1.1.0 FO: 0x002AC4D0 | RVA: 0x002AD0D0 | VA: 0x006AD0D0 | code: same
// address taken by: AsyncDecoder::CreateThread_mb
// call: __stdcall
//======================================================================
int asyncDecodeProc(int a1)
{
  rdFileStatus_mb *NumberOfBytesRead;
  _RTL_CRITICAL_SECTION *p_fileCS;
  size_t lfsPerformDecodeRet;
  size_t v4;
  DWORD LastError;
  DWORD lastError;
  size_t v8;
  int v9;

  if ( *(uint8_t *)(a1 + 5) )
    return 0;
  do
  {
    WaitForSingleObject(*(HANDLE *)(a1 + 0x1C), 0xFFFFFFFF);
    if ( *(uint8_t *)(a1 + 5) )
      break;
    NumberOfBytesRead = *(rdFileStatus_mb **)(a1 + 0x2C);
    OSReport("asyncDecodeProc()  [%s]\n", NumberOfBytesRead->filePath_0);
    p_fileCS = &NumberOfBytesRead->fileCS_228;
    EnterCriticalSection(&NumberOfBytesRead->fileCS_228);
    LFS_readMinimumHeader(NumberOfBytesRead);
    lfsPerformDecodeRet = LFS_performDecode(NumberOfBytesRead, *(void **)(a1 + 0xC), *(uint32_t *)(a1 + 0x14), *(uint32_t *)(a1 + 0x10));
    v4 = lfsPerformDecodeRet;
    if ( *(uint32_t *)(a1 + 0x28) )
    {
      v9 = *(uint32_t *)(a1 + 0x24);
      v8 = lfsPerformDecodeRet;
      LastError = GetLastError();
      (*(void (__stdcall **)(DWORD, size_t, int))(a1 + 0x28))(LastError, v8, v9);
    }
    if ( *(uint32_t *)(a1 + 0x20) )
    {
      lastError = GetLastError();
      (*(void (__cdecl **)(DWORD, size_t))(a1 + 0x20))(lastError, v4);
    }
    LeaveCriticalSection(p_fileCS);
    *(uint8_t *)(a1 + 4) = 1;
  }
  while ( !*(uint8_t *)(a1 + 5) );
  return 0;
}

//======================================================================
// AsyncDecoder::CreateThread_mb
// FO: 0x002AC030 | RVA: 0x002ACC30 | VA: 0x006ACC30 | address: VERIFIED
// 1.1.0 FO: 0x002AC5C0 | RVA: 0x002AD1C0 | VA: 0x006AD1C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
HANDLE AsyncDecoder::CreateThread_mb(LPVOID lpParameter)
{
  HANDLE result;
  DWORD ThreadId;

  result = CreateThread(0, 0, (LPTHREAD_START_ROUTINE)asyncDecodeProc, lpParameter, 0, &ThreadId);
  *((uint32_t *)lpParameter + 6) = result;
  return result;
}

//======================================================================
// field_set_0x6F_2ACC70
// FO: 0x002AC060 | RVA: 0x002ACC60 | VA: 0x006ACC60 | address: VERIFIED
// 1.1.0 FO: 0x002AC5F0 | RVA: 0x002AD1F0 | VA: 0x006AD1F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
char field_set_0x6F_2ACC70(uint8_t *this, char a2)
{
  *(this + 0x6F) = a2;
  return a2;
}

//======================================================================
// dynInit_flt_866F40_plusPi_6FE0C0
// FO: 0x006FD4C0 | RVA: 0x006FE0C0 | VA: 0x00AFE0C0 | address: VERIFIED
// 1.1.0 FO: 0x006FE810 | RVA: 0x006FF410 | VA: 0x00AFF410 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_866F40_plusPi_6FE0C0()
{
  flt_866F40 = flt_81140C + 3.141592741012573;
}

//======================================================================
// dynInit_dword_866F48_6FE0E0
// FO: 0x006FD4E0 | RVA: 0x006FE0E0 | VA: 0x00AFE0E0 | address: VERIFIED
// 1.1.0 FO: 0x006FE830 | RVA: 0x006FF430 | VA: 0x00AFF430 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int dynInit_dword_866F48_6FE0E0()
{
  dword_866F48[0] = (int)&Asynchronizer::`vftable';
  dword_866F74 = (int)&Asynchronizer::`vftable';
  return atexit(sub_704B70);
}

//======================================================================
// dynInit_dword_866EE0_6FE110
// FO: 0x006FD510 | RVA: 0x006FE110 | VA: 0x00AFE110 | address: VERIFIED
// 1.1.0 FO: 0x006FE860 | RVA: 0x006FF460 | VA: 0x00AFF460 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int dynInit_dword_866EE0_6FE110()
{
  dword_866EE0 = (int)&AsyncDecoder::`vftable';
  dword_866F10 = (int)&AsyncDecoder::`vftable';
  return atexit(sub_704BA0);
}

