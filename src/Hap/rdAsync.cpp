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
//======================================================================
int __stdcall asyncReadProcRD(DWORD NumberOfBytesRead)
{
  DWORD v1; // esi
  LONG v2; // edi
  DWORD LastError; // eax
  DWORD v5; // [esp-Ch] [ebp-10h]

  v1 = NumberOfBytesRead;
  if ( *(_BYTE *)(NumberOfBytesRead + 5) )
    return 0;
  do
  {
    WaitForSingleObject(*(HANDLE *)(v1 + 0x1C), 0xFFFFFFFF);
    if ( *(_BYTE *)(v1 + 5) )
      break;
    v2 = SetFilePointer(*(HANDLE *)(v1 + 8), 0, 0, 1u);
    if ( SetFilePointer(*(HANDLE *)(v1 + 8), *(_DWORD *)(v1 + 0x14), 0, 0) != *(_DWORD *)(v1 + 0x14) )
    {
      OSReport("File Access Error: %d\n", 0);
      StartErrorHandling();
    }
    OSReport("asyncReadProcRD()  ReadFile : \n");
    if ( !ReadFile(*(HANDLE *)(v1 + 8), *(LPVOID *)(v1 + 0xC), *(_DWORD *)(v1 + 0x10), &NumberOfBytesRead, 0) )
    {
      OSReport("File Access Error: %d\n", 0);
      StartErrorHandling();
    }
    if ( SetFilePointer(*(HANDLE *)(v1 + 8), v2, 0, 0) != v2 )
    {
      OSReport("File Access Error: %d\n", 0);
      StartErrorHandling();
    }
    v5 = NumberOfBytesRead;
    LastError = GetLastError();
    (*(void (__cdecl **)(DWORD, DWORD))(v1 + 0x20))(LastError, v5);
    *(_BYTE *)(v1 + 4) = 1;
  }
  while ( !*(_BYTE *)(v1 + 5) );
  return 0;
}
// 821F: using guessed type int j_j_j_StartErrorHandling(void);

//======================================================================
// rdQueueProcessClose_2AACE0
// FO: 0x002AA0E0 | RVA: 0x002AACE0 | VA: 0x006AACE0 | address: VERIFIED
// 1.1.0 FO: 0x002AA660 | RVA: 0x002AB260 | VA: 0x006AB260 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl rdQueueProcessClose_2AACE0(int a1, int a2, int a3, int a4, int a5)
{
  int *v5; // esi
  int v6; // eax
  unsigned int v7; // ecx
  void *v8; // edx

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
    *((_BYTE *)v5 + 4) = 0;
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
// 866F48: using guessed type int dword_866F48[];

//======================================================================
// InitProcessEvent
// FO: 0x002AA190 | RVA: 0x002AAD90 | VA: 0x006AAD90 | address: VERIFIED
// 1.1.0 FO: 0x002AA710 | RVA: 0x002AB310 | VA: 0x006AB310 | code: same
// called by: WinMain
//======================================================================
int InitProcessEvent()
{
  char *v0; // esi
  int v1; // ebx
  char *v2; // esi
  int v3; // ebx
  int result; // eax

  InitializeCriticalSection(&g_rdFileLock);
  InitializeCriticalSection(&g_rdFileSizeLock);
  InitializeCriticalSection(&g_rdFileCloseLock);
  v0 = (char *)&unk_866F4D;
  v1 = 2;
  do
  {
    *(_WORD *)(v0 + 0xFFFFFFFF) = 1;
    *(_DWORD *)(v0 + 0x17) = CreateEventA(0, 0, 0, 0);
    (*(void (__thiscall **)(char *))(*(_DWORD *)(v0 + 0xFFFFFFFB) + 0xC))(v0 + 0xFFFFFFFB);
    v0 += 0x2C;
    --v1;
  }
  while ( v1 );
  InitializeCriticalSection(&g_rdFileReadLock);
  v2 = (char *)&unk_866EE5;
  v3 = 2;
  do
  {
    *(_WORD *)(v2 + 0xFFFFFFFF) = 1;
    *(_DWORD *)(v2 + 0x17) = CreateEventA(0, 0, 0, 0);
    result = (*(int (__thiscall **)(char *))(*(_DWORD *)(v2 + 0xFFFFFFFB) + 0xC))(v2 + 0xFFFFFFFB);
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
char *__cdecl LFS_memAlloc(int a1, unsigned int hMem)
{
  unsigned int v2; // edi
  SIZE_T aligned; // esi
  char *ptr; // ebx
  unsigned int v5; // ebx
  unsigned int v6; // edi
  char *v7; // ebx
  SIZE_T size; // ecx
  char *hMema; // [esp+20h] [ebp+Ch]
  float hMemb; // [esp+20h] [ebp+Ch]

  v2 = hMem;
  if ( hMem > 0x10 )
    v2 = 0x10;
  aligned = (a1 + v2 + 0x107) & 0xFFFFFF80;
  EnterCriticalSection(&g_rdFileSizeLock);
  ptr = (char *)GlobalAlloc(0x40u, aligned);
  hMema = ptr;
  if ( !ptr )
    OSPanic_nullsub("src\\rdTeam.cpp", 0x3FD, "[memAlloc] not enough memory!\n");
  memset(ptr, 0, aligned);
  v5 = (unsigned int)(ptr + 8);
  v6 = v2 - v5 % v2;
  v7 = (char *)(v6 + v5);
  *((_DWORD *)v7 + 0xFFFFFFFF) = v6;
  *((_DWORD *)v7 + 0xFFFFFFFE) = aligned;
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
// C842: using guessed type int j_OSPanic_nullsub(_DWORD, _DWORD, const char *, ...);
// 866ED4: using guessed type int dword_866ED4;
// 866ED8: using guessed type int g_rdGlobalSize;

//======================================================================
// LFS_memFree
// FO: 0x002AA370 | RVA: 0x002AAF70 | VA: 0x006AAF70 | address: VERIFIED
// 1.1.0 FO: 0x002AA8F0 | RVA: 0x002AB4F0 | VA: 0x006AB4F0 | code: same
// called by: CleanupObjectArray, CleanupTextureObject, D3DTextureReleaseSet, GXTexObj_releaseAll_53BFC0, ManageTexturePacket, ReadAreaData, Release_Texture_Resources_By_ID, cleanupObjectArray36
//======================================================================
void __cdecl LFS_memFree(void *ptr)
{
  char *v1; // esi

  if ( ptr )
  {
    v1 = (char *)ptr - *((_DWORD *)ptr + 0xFFFFFFFF) - 8;
    EnterCriticalSection(&g_rdFileSizeLock);
    g_rdGlobalSize -= GlobalSize(v1);
    GlobalFree(v1);
    LeaveCriticalSection(&g_rdFileSizeLock);
  }
}
// 866ED8: using guessed type int g_rdGlobalSize;

//======================================================================
// String_ChangeFileExt
// FO: 0x002AA3C0 | RVA: 0x002AAFC0 | VA: 0x006AAFC0 | address: VERIFIED
// 1.1.0 FO: 0x002AA940 | RVA: 0x002AB540 | VA: 0x006AB540 | code: same
// called by: rdOpenFile
//======================================================================
char __cdecl String_ChangeFileExt(char *a1, char *String2, const char *a3)
{
  unsigned int v3; // eax
  char *v4; // esi
  const char *v6; // eax
  int v7; // esi
  char v8; // cl

  v3 = strlen(a1);
  v4 = &a1[v3];
  if ( &a1[v3] == a1 )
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
bool __cdecl fileExists_2AB080(LPCSTR lpFileName)
{
  return GetFileAttributesA(lpFileName) != 0xFFFFFFFF;
}

//======================================================================
// compare_2AB0A0
// FO: 0x002AA4A0 | RVA: 0x002AB0A0 | VA: 0x006AB0A0 | address: VERIFIED
// 1.1.0 FO: 0x002AAA20 | RVA: 0x002AB620 | VA: 0x006AB620 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
BOOL __thiscall compare_2AB0A0(_DWORD *this)
{
  return this[1] != 0xDEADBEEF || this[2] != 0xDEADBEEF || this[3] != 0xDEADBEEF;// 检查结构体是否被DEADBEEF标记污染
}

//======================================================================
// Parse_Hex_String_Validator
// FO: 0x002AA4D0 | RVA: 0x002AB0D0 | VA: 0x006AB0D0 | address: VERIFIED
// 1.1.0 FO: 0x002AAA50 | RVA: 0x002AB650 | VA: 0x006AB650 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: GXImagePack_loadTextures_550A20, _GXLoadImagePack_Impl
//======================================================================
char __fastcall Parse_Hex_String_Validator(char *a1)
{
  char v1; // dl
  char result; // al
  char v3; // dl
  char *v4; // ecx

  v1 = *a1;
  if ( *a1 != 9 )
  {
    while ( v1 >= 0x30 && v1 <= 0x39 || v1 >= 0x61 && v1 <= 0x66 || (unsigned __int8)(v1 - 0x41) <= 5u )
    {
      v1 = *++a1;
      result = 1;
      if ( v1 == 9 )
      {
        v3 = a1[1];
        v4 = a1 + 1;
        if ( v3 == 0xA )
          return result;
        while ( v3 >= 0x30 && v3 <= 0x39 || v3 >= 0x61 && v3 <= 0x66 || (unsigned __int8)(v3 - 0x41) <= 5u )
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
char *__cdecl rdFindFileByHandle_2AB150(HANDLE a1)
{
  rdFileStatus_mb *v1; // ecx
  char v2; // al

  v1 = g_rdFileStatuses;
  v2 = 0;
  if ( g_rdFileStatuses )
  {
    while ( v1->fileHandle_208 != a1 )
    {
      v1 = v1->nextStruct_220;
      if ( !v1 )
        return 0;
    }
    v2 = 1;
  }
  return v2 != 0 ? (char *)v1 : 0;
}

//======================================================================
// FindFileStatusByPath
// FO: 0x002AA5A0 | RVA: 0x002AB1A0 | VA: 0x006AB1A0 | address: VERIFIED
// 1.1.0 FO: 0x002AAB20 | RVA: 0x002AB720 | VA: 0x006AB720 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: rdOpenFile
//======================================================================
unsigned int __cdecl FindFileStatusByPath(char *String2)
{
  rdFileStatus_mb *v1; // esi
  char v2; // bl

  v1 = g_rdFileStatuses;
  v2 = 0;
  if ( g_rdFileStatuses )
  {
    while ( _stricmp(&v1->filePath_0[0x104], String2) )
    {
      v1 = v1->nextStruct_220;
      if ( !v1 )
        return 0;
    }
    v2 = 1;
  }
  return v2 != 0 ? (unsigned int)v1 : 0;
}

//======================================================================
// rdFindFileByPath_2AB210
// FO: 0x002AA610 | RVA: 0x002AB210 | VA: 0x006AB210 | address: VERIFIED
// 1.1.0 FO: 0x002AAB90 | RVA: 0x002AB790 | VA: 0x006AB790 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char *__cdecl rdFindFileByPath_2AB210(char *String2)
{
  rdFileStatus_mb *v1; // esi
  char v2; // bl

  v1 = g_rdFileStatuses;
  v2 = 0;
  if ( g_rdFileStatuses )
  {
    while ( _stricmp(v1->filePath_0, String2) )
    {
      v1 = v1->nextStruct_220;
      if ( !v1 )
        return 0;
    }
    v2 = 1;
  }
  return v2 != 0 ? (char *)v1 : 0;
}

//======================================================================
// rdOpenFile
// FO: 0x002AA670 | RVA: 0x002AB270 | VA: 0x006AB270 | address: VERIFIED
// 1.1.0 FO: 0x002AABF0 | RVA: 0x002AB7F0 | VA: 0x006AB7F0 | code: changed
// called by: DVDFastOpen, LFS_OpenFile, ReadAreaData, cWMVSubtitle::load
//======================================================================
unsigned int __cdecl rdOpenFile(
        const char *a1,
        DWORD a2,
        DWORD a3,
        struct _SECURITY_ATTRIBUTES *a4,
        DWORD a5,
        DWORD a6,
        void *a7)
{
  char *v7; // esi
  char *v8; // eax
  _RTL_CRITICAL_SECTION *FileStatusByPath; // eax
  _RTL_CRITICAL_SECTION *v11; // edi
  char *v12; // esi
  HANDLE LockSemaphore; // edi
  unsigned int FileA; // edi
  HANDLE v16; // eax
  rdFileStatus_mb *v17; // eax
  rdFileStatus_mb *v18; // ecx
  char *v19; // esi
  CHAR FileName[260]; // [esp+18h] [ebp-108h] BYREF

  EnterCriticalSection(&g_rdFileLock);
  strcpy(FileName, a1);
  String_ChangeFileExt(FileName, ".das", ".udas");
  v7 = LFS_memAlloc(0x248, 0x10u);
  strcpy(v7, FileName);
  strcpy(v7 + 0x104, FileName);
  v8 = v7 + 0x103;
  while ( *++v8 )
    ;
  strcpy(v8, ".lfs");
  FileStatusByPath = (_RTL_CRITICAL_SECTION *)FindFileStatusByPath(v7 + 0x104);
  v11 = FileStatusByPath;
  if ( FileStatusByPath )
  {
    EnterCriticalSection(FileStatusByPath + 0x17);
    ++v11[0x16].RecursionCount;
    LeaveCriticalSection(v11 + 0x17);
    if ( v7 )
    {
      v12 = &v7[-*((_DWORD *)v7 + 0xFFFFFFFF) - 8];
      EnterCriticalSection(&g_rdFileSizeLock);
      g_rdGlobalSize -= GlobalSize(v12);
      GlobalFree(v12);
      LeaveCriticalSection(&g_rdFileSizeLock);
    }
    LockSemaphore = v11[0x15].LockSemaphore;
    LeaveCriticalSection(&g_rdFileLock);
    return (unsigned int)LockSemaphore;
  }
  else
  {
    FileA = 0xFFFFFFFF;
    OSReport(asc_7209BC, v7);
    if ( GetFileAttributesA(v7 + 0x104) == 0xFFFFFFFF )
    {
      if ( v7 )
      {
        v19 = &v7[-*((_DWORD *)v7 + 0xFFFFFFFF) - 8];
        EnterCriticalSection(&g_rdFileSizeLock);
        g_rdGlobalSize -= GlobalSize(v19);
        GlobalFree(v19);
        LeaveCriticalSection(&g_rdFileSizeLock);
      }
      FileA = (unsigned int)CreateFileA(FileName, a2, a3, a4, a5, a6, a7);
    }
    else
    {
      v16 = CreateFileA(v7 + 0x104, 0x80000000, 1u, 0, 3u, 1u, 0);
      *((_DWORD *)v7 + 0x82) = v16;
      if ( v16 == (HANDLE)0xFFFFFFFF )
      {
        OSReport("File Access Error: %d\n", 0);
        StartErrorHandling();
      }
      else
      {
        *((_DWORD *)v7 + 0x84) = GetFileSize(v16, 0);
        v17 = g_rdFileStatuses;
        if ( g_rdFileStatuses )
        {
          do
          {
            v18 = v17;
            v17 = v17->nextStruct_220;
          }
          while ( v17 );
          v18->nextStruct_220 = (rdFileStatus_mb *)v7;
          *((_DWORD *)v7 + 0x87) = v18;
        }
        else
        {
          g_rdFileStatuses = (rdFileStatus_mb *)v7;
        }
        InitializeCriticalSection((LPCRITICAL_SECTION)v7 + 0x17);
        EnterCriticalSection((LPCRITICAL_SECTION)v7 + 0x17);
        ++*((_DWORD *)v7 + 0x86);
        LeaveCriticalSection((LPCRITICAL_SECTION)v7 + 0x17);
        FileA = *((_DWORD *)v7 + 0x82);
      }
    }
    LeaveCriticalSection(&g_rdFileLock);
    return FileA;
  }
}
// 821F: using guessed type int j_j_j_StartErrorHandling(void);
// 866ED8: using guessed type int g_rdGlobalSize;

//======================================================================
// rdCloseFile_2AB5C0
// FO: 0x002AA9B0 | RVA: 0x002AB5B0 | VA: 0x006AB5B0 | address: VERIFIED
// 1.1.0 FO: 0x002AAF40 | RVA: 0x002ABB40 | VA: 0x006ABB40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: DVDClose, ReadAreaData, cWMVSubtitle::load
//======================================================================
BOOL __cdecl rdCloseFile_2AB5C0(HANDLE hObject)
{
  rdFileStatus_mb *v1; // eax
  char v2; // cl
  rdFileStatus_mb *v3; // esi
  BOOL v4; // esi
  int v7; // eax
  rdFileStatus_mb *nextStruct_220; // eax
  LFSChunk_mb *lfsChunkHeaders_244; // eax
  char *v10; // edi
  void *v11; // esi
  BOOL v12; // [esp+0h] [ebp-4h]

  EnterCriticalSection(&g_rdFileLock);
  v1 = g_rdFileStatuses;
  v2 = 0;
  if ( g_rdFileStatuses )
  {
    while ( v1->fileHandle_208 != hObject )
    {
      v1 = v1->nextStruct_220;
      if ( !v1 )
        goto LABEL_6;
    }
    v2 = 1;
  }
LABEL_6:
  v3 = v2 != 0 ? v1 : 0;
  if ( v3 )
  {
    EnterCriticalSection(&v3->fileCS_228);
    if ( (*(_DWORD *)v3->unk_218)-- == 1 )
    {
      v12 = CloseHandle(v3->fileHandle_208);
      v7 = *(_DWORD *)&v3->unk_218[4];
      if ( v7 )
        *(_DWORD *)(v7 + 0x220) = v3->nextStruct_220;
      nextStruct_220 = v3->nextStruct_220;
      if ( nextStruct_220 )
        *(_DWORD *)&nextStruct_220->unk_218[4] = *(_DWORD *)&v3->unk_218[4];
      if ( v3 == g_rdFileStatuses )
        g_rdFileStatuses = v3->nextStruct_220;
      lfsChunkHeaders_244 = v3->lfsChunkHeaders_244;
      if ( lfsChunkHeaders_244 )
      {
        v10 = (char *)&lfsChunkHeaders_244[0xFFFFFFFF] - lfsChunkHeaders_244[0xFFFFFFFF].offset_4;
        EnterCriticalSection(&g_rdFileSizeLock);
        g_rdGlobalSize -= GlobalSize(v10);
        GlobalFree(v10);
        LeaveCriticalSection(&g_rdFileSizeLock);
      }
      LeaveCriticalSection(&v3->fileCS_228);
      DeleteCriticalSection(&v3->fileCS_228);
      v11 = (void *)((char *)v3 - (char *)v3[0xFFFFFFFF].lfsChunkHeaders_244 - 8);
      EnterCriticalSection(&g_rdFileSizeLock);
      g_rdGlobalSize -= GlobalSize(v11);
      GlobalFree(v11);
      LeaveCriticalSection(&g_rdFileSizeLock);
      LeaveCriticalSection(&g_rdFileLock);
      return v12;
    }
    else
    {
      LeaveCriticalSection(&v3->fileCS_228);
      LeaveCriticalSection(&g_rdFileLock);
      return 1;
    }
  }
  else
  {
    v4 = CloseHandle(hObject);
    LeaveCriticalSection(&g_rdFileLock);
    return v4;
  }
}
// 866ED8: using guessed type int g_rdGlobalSize;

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
//======================================================================
void __thiscall rdFreeBufferList_2AB7D0(int *this)
{
  int v1; // esi
  int v2; // edi
  void *v3; // esi

  v1 = *this;
  if ( *this )
  {
    do
    {
      v2 = *(_DWORD *)(v1 + 0xC);
      v3 = (void *)(v1 - *(_DWORD *)(v1 - 4) - 8);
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
// 866ED8: using guessed type int g_rdGlobalSize;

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
//======================================================================
_DWORD *__thiscall AsyncDecoder_ctor_2AB8D0(_DWORD *this)
{
  *this = &AsyncDecoder::`vftable';
  return this;
}
// 7209F8: using guessed type void *AsyncDecoder::`vftable';

//======================================================================
// Asynchronizer_dtor_2AB8E0
// FO: 0x002AACD0 | RVA: 0x002AB8D0 | VA: 0x006AB8D0 | address: VERIFIED
// 1.1.0 FO: 0x002AB260 | RVA: 0x002ABE60 | VA: 0x006ABE60 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall Asynchronizer_dtor_2AB8E0(_DWORD *this)
{
  *this = &Asynchronizer::`vftable';
}
// 7208F4: using guessed type void *Asynchronizer::`vftable';

//======================================================================
// AsyncDecoder::AsyncDecoder_dtor
// FO: 0x002AACE0 | RVA: 0x002AB8E0 | VA: 0x006AB8E0 | address: VERIFIED
// 1.1.0 FO: 0x002AB270 | RVA: 0x002ABE70 | VA: 0x006ABE70 | code: same
// called by: nobody found
//======================================================================
_DWORD *__thiscall AsyncDecoder::AsyncDecoder_dtor(_DWORD *this, char a2)
{
  *this = &Asynchronizer::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 7208F4: using guessed type void *Asynchronizer::`vftable';

//======================================================================
// Asynchronizer::Asynchronizer_dtor
// FO: 0x002AAD10 | RVA: 0x002AB910 | VA: 0x006AB910 | address: VERIFIED
// 1.1.0 FO: 0x002AB2A0 | RVA: 0x002ABEA0 | VA: 0x006ABEA0 | code: same
// called by: nobody found
//======================================================================
_DWORD *__thiscall Asynchronizer::Asynchronizer_dtor(_DWORD *this, char a2)
{
  *this = &Asynchronizer::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 7208F4: using guessed type void *Asynchronizer::`vftable';

//======================================================================
// Asynchronizer::Read_mb
// FO: 0x002AAD40 | RVA: 0x002AB940 | VA: 0x006AB940 | address: VERIFIED
// 1.1.0 FO: 0x002AB2D0 | RVA: 0x002ABED0 | VA: 0x006ABED0 | code: same
// called by: nobody found
//======================================================================
HANDLE __thiscall Asynchronizer::Read_mb(LPVOID lpParameter)
{
  HANDLE result; // eax
  DWORD ThreadId; // [esp+4h] [ebp-4h] BYREF

  result = CreateThread(0, 0, (LPTHREAD_START_ROUTINE)asyncReadProcRD, lpParameter, 0, &ThreadId);
  *((_DWORD *)lpParameter + 6) = result;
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
  rdFileStatus_mb *v0; // esi
  rdFileStatus_mb *nextStruct_220; // edi
  void *v2; // esi
  HANDLE *v3; // esi
  HANDLE *v4; // esi
  HANDLE v5; // [esp-4h] [ebp-14h]
  HANDLE v6; // [esp-4h] [ebp-14h]
  int v7; // [esp+Ch] [ebp-4h]
  int v8; // [esp+Ch] [ebp-4h]

  EnterCriticalSection(&g_rdFileLock);
  v0 = g_rdFileStatuses;
  if ( g_rdFileStatuses )
  {
    do
    {
      nextStruct_220 = v0->nextStruct_220;
      v2 = (void *)((char *)v0 - (char *)v0[0xFFFFFFFF].lfsChunkHeaders_244 - 8);
      EnterCriticalSection(&g_rdFileSizeLock);
      g_rdGlobalSize -= GlobalSize(v2);
      GlobalFree(v2);
      LeaveCriticalSection(&g_rdFileSizeLock);
      v0 = nextStruct_220;
    }
    while ( nextStruct_220 );
  }
  g_rdFileStatuses = 0;
  LeaveCriticalSection(&g_rdFileLock);
  EnterCriticalSection(&g_rdFileReadLock);
  v3 = (HANDLE *)&unk_866EF8;
  v7 = 2;
  do
  {
    v5 = v3[1];
    *((_WORD *)v3 + 0xFFFFFFF6) = 0x100;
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
    *((_WORD *)v4 + 0xFFFFFFF6) = 0x100;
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
// 866ED8: using guessed type int g_rdGlobalSize;

//======================================================================
// rdAllocAndParse_2ABB20
// FO: 0x002AAF10 | RVA: 0x002ABB10 | VA: 0x006ABB10 | address: VERIFIED
// 1.1.0 FO: 0x002AB4A0 | RVA: 0x002AC0A0 | VA: 0x006AC0A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall rdAllocAndParse_2ABB20(char *String)
{
  char *v2; // eax

  if ( *((_DWORD *)String + 1) == 0xDEADBEEF
    && *((_DWORD *)String + 2) == 0xDEADBEEF
    && *((_DWORD *)String + 3) == 0xDEADBEEF )
  {
    return *(_DWORD *)String;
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
//======================================================================
void __thiscall uses_ProcessPacketData_EnterCriticalSection_2ABB80(char *String, unsigned __int8 *a2)
{
  char *v3; // esi
  size_t v4; // eax

  if ( dword_866EDC )
  {
    ProcessPacketData(a2);
    if ( dword_866EDC )
    {
      v3 = (char *)dword_866EDC - *((_DWORD *)dword_866EDC + 0xFFFFFFFF) - 8;
      EnterCriticalSection(&g_rdFileSizeLock);
      g_rdGlobalSize -= GlobalSize(v3);
      GlobalFree(v3);
      LeaveCriticalSection(&g_rdFileSizeLock);
    }
    dword_866EDC = 0;
  }
  else
  {
    if ( *((_DWORD *)String + 1) == 0xDEADBEEF
      && *((_DWORD *)String + 2) == 0xDEADBEEF
      && *((_DWORD *)String + 3) == 0xDEADBEEF )
    {
      v4 = *(_DWORD *)String;
    }
    else
    {
      dword_866EDC = LFS_memAlloc(0x180000, 0x80u);
      v4 = ParseDataParams(String, dword_866EDC, 0);
    }
    memcpy(a2, String + 0x10, v4);
  }
}
// 866ED8: using guessed type int g_rdGlobalSize;

//======================================================================
// LFS_readMinimumHeader
// FO: 0x002AB060 | RVA: 0x002ABC60 | VA: 0x006ABC60 | address: VERIFIED
// 1.1.0 FO: 0x002AB5F0 | RVA: 0x002AC1F0 | VA: 0x006AC1F0 | code: same
// called by: asyncDecodeProc, rdGetFileSize_maybe, rdReadFile, rdSetFilePointer
//======================================================================
void __cdecl LFS_readMinimumHeader(rdFileStatus_mb *NumberOfBytesRead)
{
  rdFileStatus_mb *v1; // esi
  LFSHeader_mb *v2; // edi
  HANDLE fileHandle_208; // edx
  rdFileStatus_mb *v4; // ebx
  char *v5; // esi
  LFSChunk_mb *lpBuffer; // [esp+4h] [ebp-4h]

  v1 = NumberOfBytesRead;
  if ( !NumberOfBytesRead->lfsSizeDecompressed_20C )
  {
    if ( SetFilePointer(NumberOfBytesRead->fileHandle_208, 0, 0, 0) )
    {
      OSReport("File Access Error: %d\n", 0);
      StartErrorHandling();
    }
    v2 = (LFSHeader_mb *)LFS_memAlloc(0x14, 0x10u);
    OSReport("readMinimumHeader()  ReadFile : [%s]\n", v1->filePath_0);
    fileHandle_208 = v1->fileHandle_208;
    NumberOfBytesRead = 0;
    if ( !ReadFile(fileHandle_208, v2, 0x14u, (LPDWORD)&NumberOfBytesRead, 0) )
    {
      OSReport("File Access Error: %d\n", 0);
      StartErrorHandling();
    }
    if ( NumberOfBytesRead != (rdFileStatus_mb *)0x14 )
    {
      OSReport("File Access Error: %d\n", 1);
      StartErrorHandling();
    }
    v4 = (rdFileStatus_mb *)(8 * LOWORD(v2->numChunks_10));
    lpBuffer = (LFSChunk_mb *)LFS_memAlloc((int)v4, 0x10u);
    OSReport("readMinimumHeader()  ReadFile : [%s]\n", v1->filePath_0);
    if ( !ReadFile(v1->fileHandle_208, lpBuffer, (DWORD)v4, (LPDWORD)&NumberOfBytesRead, 0) )
    {
      OSReport("File Access Error: %d\n", 0);
      StartErrorHandling();
    }
    if ( NumberOfBytesRead != v4 )
    {
      OSReport("File Access Error: %d\n", 1);
      StartErrorHandling();
    }
    v1->lfsChunkCount_240 = v2->numChunks_10;
    v1->lfsChunkHeaders_244 = lpBuffer;
    v1->lfsSizeDecompressed_20C = v2->sizeDecompressed_8;
    v5 = (char *)v2 - v2[0xFFFFFFFF].numChunks_10 - 8;
    EnterCriticalSection(&g_rdFileSizeLock);
    g_rdGlobalSize -= GlobalSize(v5);
    GlobalFree(v5);
    LeaveCriticalSection(&g_rdFileSizeLock);
  }
}
// 821F: using guessed type int j_j_j_StartErrorHandling(void);
// 866ED8: using guessed type int g_rdGlobalSize;

//======================================================================
// rdGetFileSize_maybe
// FO: 0x002AB230 | RVA: 0x002ABE30 | VA: 0x006ABE30 | address: VERIFIED
// 1.1.0 FO: 0x002AB7C0 | RVA: 0x002AC3C0 | VA: 0x006AC3C0 | code: same
// called by: DVDFastOpen, LFS_OpenFile, ReadAreaData, cWMVSubtitle::load
//======================================================================
DWORD __cdecl rdGetFileSize_maybe(HANDLE hFile, LPDWORD lpFileSizeHigh)
{
  rdFileStatus_mb *v2; // eax
  char v3; // cl
  rdFileStatus_mb *v4; // esi
  DWORD lfsSizeDecompressed_20C; // esi
  _RTL_CRITICAL_SECTION *p_fileCS_228; // edi

  EnterCriticalSection(&g_rdFileLock);
  v2 = g_rdFileStatuses;
  v3 = 0;
  if ( g_rdFileStatuses )
  {
    while ( v2->fileHandle_208 != hFile )
    {
      v2 = v2->nextStruct_220;
      if ( !v2 )
        goto LABEL_6;
    }
    v3 = 1;
  }
LABEL_6:
  v4 = v3 != 0 ? v2 : 0;
  if ( v4 )
  {
    p_fileCS_228 = &v4->fileCS_228;
    EnterCriticalSection(&v4->fileCS_228);
    LFS_readMinimumHeader(v4);
    lfsSizeDecompressed_20C = v4->lfsSizeDecompressed_20C;
    LeaveCriticalSection(p_fileCS_228);
    LeaveCriticalSection(&g_rdFileLock);
  }
  else
  {
    lfsSizeDecompressed_20C = GetFileSize(hFile, lpFileSizeHigh);
    LeaveCriticalSection(&g_rdFileLock);
  }
  return lfsSizeDecompressed_20C;
}

//======================================================================
// rdSetFilePointer
// FO: 0x002AB2F0 | RVA: 0x002ABEF0 | VA: 0x006ABEF0 | address: VERIFIED
// 1.1.0 FO: 0x002AB880 | RVA: 0x002AC480 | VA: 0x006AC480 | code: same
// called by: DVDReadAsyncPrio_Thread
//======================================================================
DWORD __cdecl rdSetFilePointer(HANDLE hFile, LONG lDistanceToMove, PLONG lpDistanceToMoveHigh, DWORD dwMoveMethod)
{
  rdFileStatus_mb *v4; // eax
  char v5; // cl
  rdFileStatus_mb *v6; // esi
  DWORD v7; // esi
  _RTL_CRITICAL_SECTION *p_fileCS_228; // ebx
  unsigned int lfsSizeDecompressed_20C; // ecx
  uint32_t v11; // eax
  unsigned int numBytesRead_214; // edi
  uint32_t v13; // esi

  EnterCriticalSection(&g_rdFileLock);
  v4 = g_rdFileStatuses;
  v5 = 0;
  if ( g_rdFileStatuses )
  {
    while ( v4->fileHandle_208 != hFile )
    {
      v4 = v4->nextStruct_220;
      if ( !v4 )
        goto LABEL_6;
    }
    v5 = 1;
  }
LABEL_6:
  v6 = v5 != 0 ? v4 : 0;
  if ( !v6 )
  {
    v7 = SetFilePointer(hFile, lDistanceToMove, lpDistanceToMoveHigh, dwMoveMethod);
    LeaveCriticalSection(&g_rdFileLock);
    return v7;
  }
  p_fileCS_228 = &v6->fileCS_228;
  EnterCriticalSection(&v6->fileCS_228);
  LFS_readMinimumHeader(v6);
  switch ( dwMoveMethod )
  {
    case 0u:
      lfsSizeDecompressed_20C = lDistanceToMove;
      if ( lDistanceToMove > v6->lfsSizeDecompressed_20C )
        lfsSizeDecompressed_20C = v6->lfsSizeDecompressed_20C;
      goto LABEL_22;
    case 1u:
      if ( lDistanceToMove <= 0 )
      {
        numBytesRead_214 = v6->numBytesRead_214;
        if ( abs32(lDistanceToMove) <= numBytesRead_214 )
        {
          v6->numBytesRead_214 = lDistanceToMove + numBytesRead_214;
          break;
        }
        goto LABEL_13;
      }
      v11 = lDistanceToMove + v6->numBytesRead_214;
      lfsSizeDecompressed_20C = v6->lfsSizeDecompressed_20C;
      if ( v11 <= lfsSizeDecompressed_20C )
      {
        v6->numBytesRead_214 = v11;
        break;
      }
LABEL_22:
      v6->numBytesRead_214 = lfsSizeDecompressed_20C;
      break;
    case 2u:
      lfsSizeDecompressed_20C = v6->lfsSizeDecompressed_20C;
      if ( lDistanceToMove <= 0 )
      {
        if ( abs32(lDistanceToMove) > lfsSizeDecompressed_20C )
        {
LABEL_13:
          v6->numBytesRead_214 = 0;
          break;
        }
        lfsSizeDecompressed_20C += lDistanceToMove;
      }
      goto LABEL_22;
  }
  v13 = v6->numBytesRead_214;
  LeaveCriticalSection(p_fileCS_228);
  LeaveCriticalSection(&g_rdFileLock);
  return v13;
}

//======================================================================
// LFS_ParseDecompressFile
// FO: 0x002AB460 | RVA: 0x002AC060 | VA: 0x006AC060 | address: VERIFIED
// 1.1.0 FO: 0x002AB9F0 | RVA: 0x002AC5F0 | VA: 0x006AC5F0 | code: same
// called by: LFS_performDecode
//======================================================================
char __thiscall LFS_ParseDecompressFile(unsigned __int16 *this, char *lpMem)
{
  unsigned int v2; // eax
  char *v3; // ebx
  unsigned __int16 *v4; // edi
  unsigned __int8 *v5; // esi
  unsigned int v6; // eax
  signed int v7; // esi
  size_t v8; // eax
  int v9; // eax
  unsigned __int16 *v11; // [esp+0h] [ebp-Ch]
  unsigned int v12; // [esp+4h] [ebp-8h]
  int v13; // [esp+8h] [ebp-4h] BYREF

  v11 = this;
  LOBYTE(v2) = *(_DWORD *)this == 0x584C4452;
  if ( *(_DWORD *)this == 0x584C4452 )
  {
    v3 = lpMem;
    v12 = 0;
    if ( *(this + 8) )
    {
      v4 = this + 0xB;
      while ( 1 )
      {
        v5 = (unsigned __int8 *)this + (*(_DWORD *)(v4 + 1) & 0xFFFFFFFE) + 0x14;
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
          v6 = v4[0xFFFFFFFF];
          if ( !(_WORD)v6 )
            v6 = 0x10000;
          v7 = XMemDecompress((int)lpMem, (int)v3, &v13, v5, v6);
          XMemDestroyDecompressionContext(lpMem);
          if ( v7 < 0 )
          {
            OSReport("File Access Error: %d\n", 0);
            StartErrorHandling();
          }
        }
        else
        {
          v8 = *v4;
          if ( !(_WORD)v8 )
            v8 = 0x10000;
          memcpy(v3, v5, v8);
        }
        v9 = *v4;
        if ( !(_WORD)v9 )
          v9 = 0x10000;
        v3 += v9;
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
// 821F: using guessed type char j_j_j_StartErrorHandling(void);

//======================================================================
// sub_2AC210
// FO: 0x002AB600 | RVA: 0x002AC200 | VA: 0x006AC200 | address: VERIFIED
// 1.1.0 FO: 0x002ABB90 | RVA: 0x002AC790 | VA: 0x006AC790 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
BOOL __thiscall sub_2AC210(unsigned int **this, unsigned int a2)
{
  _DWORD *v2; // eax
  unsigned int v3; // edx

  v2 = *this;
  v3 = 0xFEFEFEFE;
  if ( *this )
  {
    while ( *v2 > a2 || a2 > v2[1] )
    {
      v2 = (_DWORD *)v2[3];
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
//======================================================================
size_t __cdecl LFS_performDecode(rdFileStatus_mb *a1, void *a2, unsigned int a3, unsigned __int64 a4)
{
  rdFileStatus_mb *v4; // ebx
  unsigned int v5; // esi
  unsigned int lfsChunkCount_240; // ecx
  unsigned int v7; // eax
  uint16_t *p_sizeDecompressed_2; // edi
  int v9; // edx
  unsigned int v10; // esi
  unsigned int v11; // edx
  uint16_t *v12; // eax
  int v13; // edi
  unsigned int v14; // edx
  size_t result; // eax
  int v16; // esi
  unsigned int v17; // eax
  uint16_t *v18; // edi
  int v19; // ecx
  unsigned int v20; // ecx
  LFSChunk_mb *lfsChunkHeaders_244; // eax
  unsigned int v22; // ecx
  uint32_t v23; // eax
  int sizeCompressed_0; // edi
  uint32_t v25; // ebx
  int v26; // esi
  char *v27; // edi
  unsigned int v28; // edx
  unsigned int v29; // ebx
  unsigned int v30; // eax
  int *v31; // ecx
  int v32; // edx
  rdFileStatus_mb *v33; // esi
  int v34; // edx
  int v35; // ebx
  unsigned int v36; // ebx
  DWORD v37; // ebx
  int v38; // ecx
  uint16_t *v39; // esi
  unsigned int v40; // edx
  int v41; // eax
  unsigned int v42; // esi
  int v43; // ebx
  char *v44; // ebx
  char *v45; // esi
  char *v46; // esi
  HANDLE fileHandle_208; // [esp-10h] [ebp-44h]
  char *v48; // [esp-8h] [ebp-3Ch]
  DWORD NumberOfBytesRead; // [esp+Ch] [ebp-28h] BYREF
  DWORD nNumberOfBytesToRead; // [esp+10h] [ebp-24h]
  unsigned int v51; // [esp+14h] [ebp-20h]
  void *v52; // [esp+18h] [ebp-1Ch]
  LPVOID lpBuffer; // [esp+1Ch] [ebp-18h]
  int v54; // [esp+20h] [ebp-14h]
  unsigned int v55; // [esp+24h] [ebp-10h]
  size_t Size; // [esp+28h] [ebp-Ch]
  unsigned int v57; // [esp+2Ch] [ebp-8h]
  size_t v58; // [esp+30h] [ebp-4h]
  unsigned int v59; // [esp+40h] [ebp+Ch]
  unsigned int v60; // [esp+4Ch] [ebp+18h]

  v4 = a1;
  v5 = 0;
  if ( a1->lfsSizeDecompressed_20C - a3 >= a4 )
    v58 = a4;
  else
    v58 = a1->lfsSizeDecompressed_20C - a3;
  v52 = (void *)(a3 + v58);
  if ( !a1->lfsChunkCount_240 )
  {
    OSReport("File Access Error: %d\n", 1);
    StartErrorHandling();
    OSReport("[lfs]Critical error.\n");
  }
  lfsChunkCount_240 = a1->lfsChunkCount_240;
  v7 = 0;
  v60 = 0;
  v55 = 0;
  if ( lfsChunkCount_240 )
  {
    p_sizeDecompressed_2 = &a1->lfsChunkHeaders_244->sizeDecompressed_2;
    while ( 1 )
    {
      v9 = *p_sizeDecompressed_2;
      if ( !(_WORD)v9 )
        v9 = 0x10000;
      v5 += v9;
      if ( v5 >= a3 )
        break;
      ++v7;
      p_sizeDecompressed_2 += 4;
      if ( v7 >= lfsChunkCount_240 )
        goto LABEL_14;
    }
    v60 = v7;
  }
LABEL_14:
  v10 = 0;
  v11 = 0;
  if ( lfsChunkCount_240 )
  {
    v12 = &a1->lfsChunkHeaders_244->sizeDecompressed_2;
    while ( 1 )
    {
      v13 = *v12;
      if ( !(_WORD)v13 )
        v13 = 0x10000;
      v10 += v13;
      if ( v10 >= (unsigned int)v52 )
        break;
      ++v11;
      v12 += 4;
      if ( v11 >= lfsChunkCount_240 )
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
        v59 = v4->lfsChunkHeaders_244[v14].sizeDecompressed_2
            ? v4->lfsChunkHeaders_244[v14].sizeDecompressed_2
            : 0x10000;
      }
      else
      {
        v17 = v14;
        if ( v14 <= v55 )
        {
          v18 = &v4->lfsChunkHeaders_244[v14].sizeDecompressed_2;
          do
          {
            v19 = *v18;
            if ( !(_WORD)v19 )
              v19 = 0x10000;
            v20 = v59 + v19;
            if ( v20 >= 0x800000 )
              break;
            v60 = v17;
            v16 = v17++;
            v18 += 4;
            v59 = v20;
          }
          while ( v17 <= v55 );
          v4 = a1;
        }
      }
      lfsChunkHeaders_244 = v4->lfsChunkHeaders_244;
      v22 = lfsChunkHeaders_244[v14].offset_4 & 0xFFFFFFFE;
      v51 = v22;
      if ( v16 == v14 )
      {
        v23 = v16 + 1 >= (unsigned int)v4->lfsChunkCount_240
            ? a1->field_210 - 0x14
            : lfsChunkHeaders_244[v16 + 1].offset_4 & 0xFFFFFFFE;
      }
      else
      {
        sizeCompressed_0 = lfsChunkHeaders_244[v16].sizeCompressed_0;
        if ( !(_WORD)sizeCompressed_0 )
          sizeCompressed_0 = 0x10000;
        v23 = sizeCompressed_0 + (lfsChunkHeaders_244[v16].offset_4 & 0xFFFFFFFE);
      }
      v25 = v23 - v22;
      v26 = v16 - v14 + 1;
      nNumberOfBytesToRead = v23 - v22;
      v27 = LFS_memAlloc(((v23 - v22 + 0x1F) & 0xFFFFFFE0) + 8 * v26 + 0x28, 0x10u);
      *((_DWORD *)v27 + 3) = v25;
      v28 = (8 * v26 + 0xF) & 0xFFFFFFF0;
      v29 = 0;
      *(_DWORD *)v27 = 0x584C4452;
      *((_DWORD *)v27 + 1) = 0;
      *((_DWORD *)v27 + 2) = v59;
      *((_DWORD *)v27 + 4) = v26;
      lpBuffer = (LPVOID)v28;
      if ( v26 )
      {
        v30 = v57;
        v31 = (int *)(v27 + 0x18);
        v54 = v26;
        do
        {
          v32 = v29 + v28;
          *v31 = v32;
          if ( (a1->lfsChunkHeaders_244[v30].offset_4 & 1) != 0 )
            *v31 = v32 | 1;
          v33 = a1;
          *((_WORD *)v31 + 0xFFFFFFFE) = a1->lfsChunkHeaders_244[v30].sizeCompressed_0;
          *((_WORD *)v31 + 0xFFFFFFFF) = a1->lfsChunkHeaders_244[v30].sizeDecompressed_2;
          v34 = a1->lfsChunkHeaders_244[v30].sizeCompressed_0;
          if ( !(_WORD)v34 )
            v34 = 0x10000;
          v35 = v34 + v29 + 0xF;
          v28 = (unsigned int)lpBuffer;
          v29 = v35 & 0xFFFFFFF0;
          v31 += 2;
          ++v30;
          --v54;
        }
        while ( v54 );
      }
      else
      {
        v33 = a1;
      }
      v36 = v51 + 0x14;
      fileHandle_208 = v33->fileHandle_208;
      lpBuffer = &v27[v28 + 0x14];
      if ( SetFilePointer(fileHandle_208, v51 + 0x14, 0, 0) != v36 )
      {
        OSReport("File Access Error: %d\n", 1);
        StartErrorHandling();
      }
      OSReport("performDecode()  ReadFile : [%s]\n", v33->filePath_0);
      v37 = nNumberOfBytesToRead;
      if ( !ReadFile(v33->fileHandle_208, lpBuffer, nNumberOfBytesToRead, &NumberOfBytesRead, 0) )
      {
        OSReport("File Access Error: %d\n", 0);
        StartErrorHandling();
      }
      if ( NumberOfBytesRead != v37 )
      {
        OSReport("File Access Error: %d\n", 1);
        StartErrorHandling();
      }
      lpBuffer = LFS_memAlloc(v59, 0x10u);
      LFS_ParseDecompressFile((unsigned __int16 *)v27, (char *)lpBuffer);
      v38 = 0;
      if ( v57 )
      {
        v39 = &v33->lfsChunkHeaders_244->sizeDecompressed_2;
        v40 = v57;
        do
        {
          v41 = *v39;
          if ( !(_WORD)v41 )
            v41 = 0x10000;
          v38 += v41;
          v39 += 4;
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
        v45 = (char *)lpBuffer - *((_DWORD *)lpBuffer + 0xFFFFFFFF) - 8;
        EnterCriticalSection(&g_rdFileSizeLock);
        g_rdGlobalSize -= GlobalSize(v45);
        GlobalFree(v45);
        LeaveCriticalSection(&g_rdFileSizeLock);
      }
      v46 = &v27[-*((_DWORD *)v27 + 0xFFFFFFFF) - 8];
      EnterCriticalSection(&g_rdFileSizeLock);
      g_rdGlobalSize -= GlobalSize(v46);
      GlobalFree(v46);
      LeaveCriticalSection(&g_rdFileSizeLock);
      v57 = v60 + 1;
      if ( !Size )
        break;
      v4 = a1;
      v14 = v57;
      v16 = v60;
    }
    return v58;
  }
  return result;
}
// 821F: using guessed type int j_j_j_StartErrorHandling(void);
// 866ED8: using guessed type int g_rdGlobalSize;

//======================================================================
// rdReadFile
// FO: 0x002ABB90 | RVA: 0x002AC790 | VA: 0x006AC790 | address: VERIFIED
// 1.1.0 FO: 0x002AC120 | RVA: 0x002ACD20 | VA: 0x006ACD20 | code: same
// called by: DVDReadAsyncPrio_Thread, LFS_ReadFile, cWMVSubtitle::load
//======================================================================
BOOL __cdecl rdReadFile(
        HANDLE hFile,
        LPVOID lpBuffer,
        DWORD nNumberOfBytesToRead,
        LPDWORD lpNumberOfBytesRead,
        LPOVERLAPPED lpOverlapped)
{
  rdFileStatus_mb *v5; // eax
  char v6; // cl
  rdFileStatus_mb *v7; // esi
  BOOL File; // esi
  size_t v10; // eax

  EnterCriticalSection(&g_rdFileLock);
  v5 = g_rdFileStatuses;
  v6 = 0;
  if ( g_rdFileStatuses )
  {
    while ( v5->fileHandle_208 != hFile )
    {
      v5 = v5->nextStruct_220;
      if ( !v5 )
        goto LABEL_6;
    }
    v6 = 1;
  }
LABEL_6:
  v7 = v6 != 0 ? v5 : 0;
  if ( v7 )
  {
    EnterCriticalSection(&v7->fileCS_228);
    LFS_readMinimumHeader(v7);
    v10 = LFS_performDecode(v7, lpBuffer, v7->numBytesRead_214, nNumberOfBytesToRead);
    if ( lpNumberOfBytesRead )
      *lpNumberOfBytesRead = v10;
    v7->numBytesRead_214 += v10;
    LeaveCriticalSection(&v7->fileCS_228);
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
//======================================================================
char __thiscall cWMVSubtitle::load(int *this, const char *a2)
{
  void *v2; // eax
  void *v3; // esi
  DWORD FileSize_maybe; // ebx
  char *v6; // edi
  char v7; // dl
  unsigned int v8; // esi
  char *v9; // eax
  char *v10; // ebx
  char v11; // cl
  char *v12; // ecx
  int v13; // eax
  int *v14; // edx
  int v15; // eax
  int v16; // edx
  char *v17; // esi
  char *EndPtr; // [esp+8h] [ebp-A0h] BYREF
  DWORD NumberOfBytesRead; // [esp+Ch] [ebp-9Ch] BYREF
  int *v20; // [esp+10h] [ebp-98h]
  LPVOID lpBuffer; // [esp+14h] [ebp-94h] BYREF
  _DWORD v22[3]; // [esp+18h] [ebp-90h]
  char String[128]; // [esp+24h] [ebp-84h] BYREF

  v20 = this;
  FreeGlobalMemoryList(this);
  v2 = (void *)rdOpenFile(a2, 0x80000000, 1u, 0, 3u, 1u, 0);
  v3 = v2;
  if ( v2 == (void *)0xFFFFFFFF )
  {
    OSReport("File Access Error: %d\n", 1);
    StartErrorHandling();
    return 0;
  }
  FileSize_maybe = rdGetFileSize_maybe(v2, 0);
  lpBuffer = LFS_memAlloc(FileSize_maybe + 1, 0x10u);
  if ( !lpBuffer )
  {
    File_Handle_Close_Manager(v3);
    return 0;
  }
  OSReport("cWMVSubtitle::load()  rdReadFile : [%s]\n", a2);
  v6 = (char *)lpBuffer;
  if ( !rdReadFile(v3, lpBuffer, FileSize_maybe, &NumberOfBytesRead, 0) )
  {
    OSReport("File Access Error: %d\n", 0);
    StartErrorHandling();
  }
  File_Handle_Close_Manager(v3);
  v7 = 0;
  v8 = 0;
  v9 = String;
  v10 = v6;
  if ( *v6 )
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
          *v9 = 0;
          v22[v8++] = strtoul(String, (char **)&lpBuffer, 0xA);
          v7 = 1;
LABEL_20:
          v9 = String;
        }
      }
      else
      {
        *v9++ = v11;
      }
      if ( !*v10 )
        goto LABEL_22;
    }
    if ( v7 )
    {
      *v9 = 0;
      v22[v8] = strtoul(String, &EndPtr, 0xA);
      v12 = LFS_memAlloc(0x10, 0x10u);
      *(_DWORD *)v12 = v22[0] / 0x3E8u;
      v13 = v22[2];
      *((_DWORD *)v12 + 1) = v22[1] / 0x3E8u;
      v14 = v20;
      *((_DWORD *)v12 + 2) = v13;
      v15 = *v14;
      if ( *v14 )
      {
        do
        {
          v16 = v15;
          v15 = *(_DWORD *)(v15 + 0xC);
        }
        while ( v15 );
        *(_DWORD *)(v16 + 0xC) = v12;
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
  v17 = &v6[-*((_DWORD *)v6 + 0xFFFFFFFF) - 8];
  EnterCriticalSection(&g_rdFileSizeLock);
  g_rdGlobalSize -= GlobalSize(v17);
  GlobalFree(v17);
  LeaveCriticalSection(&g_rdFileSizeLock);
  return 1;
}
// 821F: using guessed type int j_j_j_StartErrorHandling(void);
// 866ED8: using guessed type int g_rdGlobalSize;

//======================================================================
// asyncDecodeProc
// FO: 0x002ABF40 | RVA: 0x002ACB40 | VA: 0x006ACB40 | address: VERIFIED
// 1.1.0 FO: 0x002AC4D0 | RVA: 0x002AD0D0 | VA: 0x006AD0D0 | code: same
// address taken by: AsyncDecoder::CreateThread_mb
//======================================================================
int __stdcall asyncDecodeProc(int a1)
{
  rdFileStatus_mb *v1; // edi
  _RTL_CRITICAL_SECTION *p_fileCS_228; // ebx
  size_t v3; // eax
  size_t v4; // edi
  DWORD LastError; // eax
  DWORD v6; // eax
  size_t v8; // [esp-10h] [ebp-14h]
  int v9; // [esp-Ch] [ebp-10h]

  if ( *(_BYTE *)(a1 + 5) )
    return 0;
  do
  {
    WaitForSingleObject(*(HANDLE *)(a1 + 0x1C), 0xFFFFFFFF);
    if ( *(_BYTE *)(a1 + 5) )
      break;
    v1 = *(rdFileStatus_mb **)(a1 + 0x2C);
    OSReport("asyncDecodeProc()  [%s]\n", v1->filePath_0);
    p_fileCS_228 = &v1->fileCS_228;
    EnterCriticalSection(&v1->fileCS_228);
    LFS_readMinimumHeader(v1);
    v3 = LFS_performDecode(v1, *(void **)(a1 + 0xC), *(_DWORD *)(a1 + 0x14), *(unsigned int *)(a1 + 0x10));
    v4 = v3;
    if ( *(_DWORD *)(a1 + 0x28) )
    {
      v9 = *(_DWORD *)(a1 + 0x24);
      v8 = v3;
      LastError = GetLastError();
      (*(void (__stdcall **)(DWORD, size_t, int))(a1 + 0x28))(LastError, v8, v9);
    }
    if ( *(_DWORD *)(a1 + 0x20) )
    {
      v6 = GetLastError();
      (*(void (__cdecl **)(DWORD, size_t))(a1 + 0x20))(v6, v4);
    }
    LeaveCriticalSection(p_fileCS_228);
    *(_BYTE *)(a1 + 4) = 1;
  }
  while ( !*(_BYTE *)(a1 + 5) );
  return 0;
}

//======================================================================
// AsyncDecoder::CreateThread_mb
// FO: 0x002AC030 | RVA: 0x002ACC30 | VA: 0x006ACC30 | address: VERIFIED
// 1.1.0 FO: 0x002AC5C0 | RVA: 0x002AD1C0 | VA: 0x006AD1C0 | code: same
// called by: nobody found
//======================================================================
HANDLE __thiscall AsyncDecoder::CreateThread_mb(LPVOID lpParameter)
{
  HANDLE result; // eax
  DWORD ThreadId; // [esp+4h] [ebp-4h] BYREF

  result = CreateThread(0, 0, (LPTHREAD_START_ROUTINE)asyncDecodeProc, lpParameter, 0, &ThreadId);
  *((_DWORD *)lpParameter + 6) = result;
  return result;
}

//======================================================================
// field_set_0x6F_2ACC70
// FO: 0x002AC060 | RVA: 0x002ACC60 | VA: 0x006ACC60 | address: VERIFIED
// 1.1.0 FO: 0x002AC5F0 | RVA: 0x002AD1F0 | VA: 0x006AD1F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __thiscall field_set_0x6F_2ACC70(_BYTE *this, char a2)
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
// 81140C: using guessed type float flt_81140C;
// 866F40: using guessed type float flt_866F40;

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
// 7208F4: using guessed type void *Asynchronizer::`vftable';
// 866F48: using guessed type int dword_866F48[];
// 866F74: using guessed type int dword_866F74;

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
// 7209F8: using guessed type void *AsyncDecoder::`vftable';
// 866EE0: using guessed type int dword_866EE0;
// 866F10: using guessed type int dword_866F10;

