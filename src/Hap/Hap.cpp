// Hap/Hap.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 53 | FO 0x00558AC0 .. 0x00559BE0

#include "bio4.h"

// ---- Globals used only by this file ----
char *sGameFolder = "BIO4"; // weak | EXE VA 0x00C28C30 (1.1.0: 0x00C2C498) VERIFIED
int dword_DD1A70[]; // weak | EXE VA 0x011CE1F0 (1.1.0: 0x011D1A70) VERIFIED
_UNKNOWN unk_DD1A74; // weak | EXE VA 0x011CE1F4 (1.1.0: 0x011D1A74) VERIFIED
int dword_DD1B74[22440]; // weak | EXE VA 0x011CE2F4 (1.1.0: 0x011D1B74) VERIFIED
_UNKNOWN unk_DE7B1C; // weak | EXE VA 0x011E429C (1.1.0: 0x011E7B1C) VERIFIED
int dword_E13A70[]; // weak | EXE VA 0x012101F0 (1.1.0: 0x01213A70) VERIFIED
int dword_E13A74[]; // weak | EXE VA 0x012101F4 (1.1.0: 0x01213A74) VERIFIED
int dword_E13A78[]; // weak | EXE VA 0x012101F8 (1.1.0: 0x01213A78) VERIFIED
int dword_E13A7C[]; // weak | EXE VA 0x012101FC (1.1.0: 0x01213A7C) VERIFIED
int dword_E13A80[]; // weak | EXE VA 0x01210200 (1.1.0: 0x01213A80) VERIFIED
int dword_E13A88[]; // weak | EXE VA 0x01210208 (1.1.0: 0x01213A88) VERIFIED
int dword_E13A8C[]; // weak | EXE VA 0x0121020C (1.1.0: 0x01213A8C) VERIFIED
int dword_E13A90[]; // weak | EXE VA 0x01210210 (1.1.0: 0x01213A90) VERIFIED
int dword_E13A98[]; // weak | EXE VA 0x01210218 (1.1.0: 0x01213A98) VERIFIED
int dword_E13A9C[]; // weak | EXE VA 0x0121021C (1.1.0: 0x01213A9C) VERIFIED
int dword_E13AC8[]; // weak | EXE VA 0x01210248 (1.1.0: 0x01213AC8) VERIFIED
int dword_E13AF8[]; // weak | EXE VA 0x01210278 (1.1.0: 0x01213AF8) VERIFIED
int dword_E13B28[]; // weak | EXE VA 0x012102A8 (1.1.0: 0x01213B28) VERIFIED
int dword_E13B58[]; // weak | EXE VA 0x012102D8 (1.1.0: 0x01213B58) VERIFIED
_DWORD dword_E13B74[175]; // weak | EXE VA 0x012102F4 (1.1.0: 0x01213B74) VERIFIED
int dword_E13E30[]; // weak | EXE VA 0x012105B0 (1.1.0: 0x01213E30) VERIFIED
_UNKNOWN unk_E13E80; // weak | EXE VA 0x01210600 (1.1.0: 0x01213E80) VERIFIED
int dword_E143D0[20]; // weak | EXE VA 0x01210B50 (1.1.0: 0x012143D0) VERIFIED
DWORD ThreadId[20]; // weak | EXE VA 0x01210BA0 (1.1.0: 0x01214420) VERIFIED
int dword_E14470; // weak | EXE VA 0x01210BF0 (1.1.0: 0x01214470) VERIFIED
int dword_E14474; // weak | EXE VA 0x01210BF4 (1.1.0: 0x01214474) VERIFIED
_WIN32_FIND_DATAA FindFileData; // idb | EXE VA 0x0121E1B0 (1.1.0: 0x01221A30) LIKELY
_WIN32_FIND_DATAA stru_E21BB0; // idb | EXE VA 0x0121E330 (1.1.0: 0x01221BB0) VERIFIED

//======================================================================
// sub_5596C0
// FO: 0x00558AC0 | RVA: 0x005596C0 | VA: 0x009596C0 | address: VERIFIED
// 1.1.0 FO: 0x00559D30 | RVA: 0x0055A930 | VA: 0x0095A930 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void __cdecl sub_5596C0(char *msg)
{
  OSReport(msg);
  OSReport("\n");
}

//======================================================================
// CheckThreadsStatus_helper_5596F0
// FO: 0x00558AF0 | RVA: 0x005596F0 | VA: 0x009596F0 | address: VERIFIED
// 1.1.0 FO: 0x00559D60 | RVA: 0x0055A960 | VA: 0x0095A960 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: CheckThreadsStatus
//======================================================================
void *CheckThreadsStatus_helper_5596F0()
{
  int *v0; // esi
  void *result; // eax

  v0 = dword_DD1B74;
  do
  {
    v0[0xFFFFFFBF] = 0;
    *v0 = 0xFFFFFFFF;
    result = memset(v0 + 0xFFFFFFC0, 0, 0xFFu);
    v0 += 0x42;
  }
  while ( (int)v0 < (int)dword_E13B74 );
  return result;
}
// DD1B74: using guessed type int dword_DD1B74[22440];
// E13B74: using guessed type _DWORD dword_E13B74[175];

//======================================================================
// sub_559750
// FO: 0x00558B50 | RVA: 0x00559750 | VA: 0x00959750 | address: VERIFIED
// 1.1.0 FO: 0x00559DC0 | RVA: 0x0055A9C0 | VA: 0x0095A9C0 | code: same
// name: UNKNOWN
// called by: DVDConvertPathToEntrynum, noxref_55AAC0
//======================================================================
unsigned int sub_559750()
{
  unsigned int v0; // ecx
  unsigned int v1; // edi
  unsigned int result; // eax
  int *v3; // edx
  int v4; // edx
  unsigned int *v5; // eax

  v0 = 0xFFFFFFFF;
  v1 = 0xFFFFFFFF;
  result = 0;
  v3 = dword_DD1A70;
  while ( *v3 )
  {
    v3 += 0x42;
    ++result;
    if ( (int)v3 >= (int)dword_E13A70 )
    {
      v4 = 0x156;
      v5 = (unsigned int *)&unk_DE7B1C;
      do
      {
        if ( v5[0xFFFFFFBE] < v0 || v0 == 0xFFFFFFFF )
        {
          v0 = v5[0xFFFFFFBE];
          v1 = v4 - 2;
        }
        if ( *v5 < v0 || v0 == 0xFFFFFFFF )
        {
          v0 = *v5;
          v1 = v4 - 1;
        }
        if ( v5[0x42] < v0 || v0 == 0xFFFFFFFF )
        {
          v0 = v5[0x42];
          v1 = v4;
        }
        if ( v5[0x84] < v0 || v0 == 0xFFFFFFFF )
        {
          v0 = v5[0x84];
          v1 = v4 + 1;
        }
        if ( v5[0xC6] < v0 || v0 == 0xFFFFFFFF )
        {
          v0 = v5[0xC6];
          v1 = v4 + 2;
        }
        if ( v5[0x108] < v0 || v0 == 0xFFFFFFFF )
        {
          v0 = v5[0x108];
          v1 = v4 + 3;
        }
        v4 += 6;
        v5 += 0x18C;
      }
      while ( v4 - 2 < 0x400 );
      return v1;
    }
  }
  return result;
}
// DD1A70: using guessed type int dword_DD1A70[];
// E13A70: using guessed type int dword_E13A70[];

//======================================================================
// noxref_55AAC0
// FO: 0x00558C50 | RVA: 0x00559850 | VA: 0x00959850 | address: VERIFIED
// 1.1.0 FO: 0x00559EC0 | RVA: 0x0055AAC0 | VA: 0x0095AAC0 | code: same
// called by: nobody found
//======================================================================
unsigned int __cdecl noxref_55AAC0(char *Source)
{
  unsigned int v1; // edi
  int v2; // ecx

  ++dword_E14470;
  v1 = sub_559750();
  memset((char *)&unk_DD1A74 + 0x108 * v1, 0, 0xFFu);
  strncat((char *)&unk_DD1A74 + 0x108 * v1, Source, strlen(Source) + 1);
  v2 = dword_E14470;
  dword_DD1A70[0x42 * v1] = 1;
  dword_DD1B74[0x42 * v1] = v2;
  return v1;
}
// DD1A70: using guessed type int dword_DD1A70[];
// DD1B74: using guessed type int dword_DD1B74[22440];
// E14470: using guessed type int dword_E14470;

//======================================================================
// InitArrayStructure
// FO: 0x00558CE0 | RVA: 0x005598E0 | VA: 0x009598E0 | address: VERIFIED
// 1.1.0 FO: 0x00559F50 | RVA: 0x0055AB50 | VA: 0x0095AB50 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: systemRestartInit
//======================================================================
_DWORD *InitArrayStructure()
{
  _DWORD *result; // eax

  dword_E14470 = 0;
  result = &unk_DE7A14;
  do
  {
    *result = 0;
    result += 0x42;
  }
  while ( (int)result < (int)dword_E13B74 );
  return result;
}
// E13B74: using guessed type _DWORD dword_E13B74[175];
// E14470: using guessed type int dword_E14470;

//======================================================================
// DVDConvertPathToEntrynum
// FO: 0x00558D10 | RVA: 0x00559910 | VA: 0x00959910 | address: VERIFIED
// 1.1.0 FO: 0x00559F80 | RVA: 0x0055AB80 | VA: 0x0095AB80 | code: same
// called by: cDvd::FileExistCheck, cDvd::FileTblExistCheck, cDvd::Init, cDvdQueue::Initialize
//======================================================================
unsigned int __cdecl DVDConvertPathToEntrynum(const char *Src)
{
  signed int v1; // eax
  char *v2; // eax
  const char *v3; // esi
  char *v4; // esi
  unsigned int v5; // edi
  char *Context; // [esp+Ch] [ebp-208h] BYREF
  char String[256]; // [esp+10h] [ebp-204h] BYREF
  char Buffer[256]; // [esp+110h] [ebp-104h] BYREF

  v1 = strlen(Src) + 1;
  if ( v1 > 0 )
    memcpy(String, Src, v1);
  v2 = strtok_s(String, "/\\", &Context);
  v3 = v2;
  if ( v2 )
  {
    if ( strchr(v2, 0x2E) )
    {
      memset(Buffer, 0, 0xFFu);
      sprintf(Buffer, "%s\\%s", "BIO4", v3);
    }
    else
    {
      if ( !strncmp(v3, "BIO4", 4u) )
      {
        memset(Buffer, 0, 0xFFu);
        strncat(Buffer, v3, strlen(v3) + 1);
      }
      else
      {
        memset(Buffer, 0, 0xFFu);
        strncat(Buffer, "BIO4", 4u);
        strncat(Buffer, "\\", 2u);
        strncat(Buffer, v3, strlen(v3) + 1);
        strncat(Buffer, "\\", 2u);
      }
      v4 = strtok_s(0, "/\\", &Context);
      if ( v4 )
      {
        while ( !strchr(v4, 0x2E) )
        {
          strncat(Buffer, v4, strlen(v4));
          strncat(Buffer, "\\", 2u);
          v4 = strtok_s(0, "/\\", &Context);
          if ( !v4 )
            goto LABEL_14;
        }
        strncat(Buffer, v4, strlen(v4));
      }
    }
  }
LABEL_14:
  ++dword_E14470;
  v5 = sub_559750();
  memset((char *)&unk_DD1A74 + 0x108 * v5, 0, 0xFFu);
  strncat((char *)&unk_DD1A74 + 0x108 * v5, Buffer, strlen(Buffer) + 1);
  dword_DD1B74[0x42 * v5] = dword_E14470;
  dword_DD1A70[0x42 * v5] = 1;
  return v5;
}
// DD1A70: using guessed type int dword_DD1A70[];
// DD1B74: using guessed type int dword_DD1B74[22440];
// E14470: using guessed type int dword_E14470;

//======================================================================
// DVDClose
// FO: 0x00559020 | RVA: 0x00559C20 | VA: 0x00959C20 | address: VERIFIED
// 1.1.0 FO: 0x0055A290 | RVA: 0x0055AE90 | VA: 0x0095AE90 | code: same
// called by: D3DTextureLoadFromPath_mb, GXImagePack_loadTextures_550A20, LoadTextureFromFile, PTC_LoadImageVer3, SndFileToLoad_LoadSoundBank, SndFileToLoad_LoadWaveBank, Sound_LoadSoundBank, Sound_System_580100 (+7 more)
//======================================================================
BOOL __cdecl DVDClose(DVDFileInfo *fileInfo)
{
  return File_Handle_Close_Manager(fileInfo->cb_0.addr);
}

//======================================================================
// DVDChangeDiskAsync
// FO: 0x00559040 | RVA: 0x00559C40 | VA: 0x00959C40 | address: VERIFIED
// 1.1.0 FO: 0x0055A2B0 | RVA: 0x0055AEB0 | VA: 0x0095AEB0 | code: same
// called by: cDvd::DiscChange
//======================================================================
int DVDChangeDiskAsync()
{
  return 0;
}

//======================================================================
// CloseFindHandle
// FO: 0x00559050 | RVA: 0x00559C50 | VA: 0x00959C50 | address: VERIFIED
// 1.1.0 FO: 0x0055A2C0 | RVA: 0x0055AEC0 | VA: 0x0095AEC0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: cDvd::FindFirst, cDvd::FindNext
//======================================================================
BOOL __cdecl CloseFindHandle(int a1)
{
  BOOL Close; // esi

  OSGetLastThread();
  Close = FindClose(*(HANDLE *)(a1 + 0x10));
  OSResumeLastThread();
  return Close;
}

//======================================================================
// DVDGenerateDiskID
// FO: 0x00559080 | RVA: 0x00559C80 | VA: 0x00959C80 | address: VERIFIED
// 1.1.0 FO: 0x0055A2F0 | RVA: 0x0055AEF0 | VA: 0x0095AEF0 | code: same
// called by: cDvd::DiscChange
//======================================================================
_BYTE *__cdecl DVDGenerateDiskID(_BYTE *a1, _BYTE *a2, _BYTE *a3, char a4, char a5)
{
  a1[4] = *a3;
  a1[5] = a3[1];
  *a1 = *a2;
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  a1[6] = a4;
  a1[7] = a5;
  return a1;
}

//======================================================================
// field_get_0x20_559CE0
// FO: 0x005590E0 | RVA: 0x00559CE0 | VA: 0x00959CE0 | address: VERIFIED
// 1.1.0 FO: 0x0055A350 | RVA: 0x0055AF50 | VA: 0x0095AF50 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl field_get_0x20_559CE0(int a1)
{
  return *(_DWORD *)(a1 + 0x20);
}

//======================================================================
// LFS_OpenFile
// FO: 0x005590F0 | RVA: 0x00559CF0 | VA: 0x00959CF0 | address: VERIFIED
// 1.1.0 FO: 0x0055A360 | RVA: 0x0055AF60 | VA: 0x0095AF60 | code: same
// called by: D3DTextureLoadFromPath_mb, FileLoadThreadStart, LoadTextureFromFile, LoadXACTAudioFiles, PTC_LoadImageVer3, Sound_System_580100, XAudio2_InitXACT, _GXLoadImage (+2 more)
//======================================================================
int __cdecl LFS_OpenFile(const char *a1, DVDFileInfo *a2)
{
  uint32_t FileSize_maybe; // eax

  a2->cb_0.addr = (void *)rdOpenFile(a1, 0x80000000, 1u, 0, 3u, 1u, 0);
  if ( GetLastError() )
    return 0;
  FileSize_maybe = rdGetFileSize_maybe(a2->cb_0.addr, 0);
  a2->cb_0.length = FileSize_maybe;
  a2->length_34 = FileSize_maybe;
  return 1;
}

//======================================================================
// FirstFindFile
// FO: 0x00559160 | RVA: 0x00559D60 | VA: 0x00959D60 | address: VERIFIED
// 1.1.0 FO: 0x0055A3D0 | RVA: 0x0055AFD0 | VA: 0x0095AFD0 | code: same
// called by: cDvd::FindFirst
//======================================================================
int __cdecl FirstFindFile(LPCSTR lpFileName, OSFindFile *a2)
{
  GetThreadListEnd();
  a2->hFile_10 = FindFirstFileA(lpFileName, &FindFileData);
  ResumeAllThreads();
  if ( a2->hFile_10 == (HANDLE)0xFFFFFFFF )
  {
    a2->FileName_C = 0;
    return 0;
  }
  else
  {
    a2->FileName_C = FindFileData.cFileName;
    return 1;
  }
}

//======================================================================
// NextFindFile
// FO: 0x005591C0 | RVA: 0x00559DC0 | VA: 0x00959DC0 | address: VERIFIED
// 1.1.0 FO: 0x0055A430 | RVA: 0x0055B030 | VA: 0x0095B030 | code: same
// called by: cDvd::FindFirst, cDvd::FindNext
//======================================================================
int __cdecl NextFindFile(OSFindFile *a1, int a2)
{
  BOOL NextFileA; // edi

  GetThreadListEnd();
  NextFileA = FindNextFileA(a1->hFile_10, &stru_E21BB0);
  ResumeAllThreads();
  if ( NextFileA )
  {
    *(_DWORD *)(a2 + 4) = stru_E21BB0.dwFileAttributes == 0x10;
    a1->FileName_C = stru_E21BB0.cFileName;
    return 1;
  }
  else
  {
    a1->FileName_C = 0;
    return 0;
  }
}

//======================================================================
// DVDReadAsyncPrio_Thread
// FO: 0x00559230 | RVA: 0x00559E30 | VA: 0x00959E30 | address: VERIFIED
// 1.1.0 FO: 0x0055A4A0 | RVA: 0x0055B0A0 | VA: 0x0095B0A0 | code: same
// address taken by: DVDReadAsyncPrio
//======================================================================
void __cdecl __noreturn DVDReadAsyncPrio_Thread(DWORD NumberOfBytesRead)
{
  DWORD v1; // esi
  int v2; // edi
  LONG v3; // eax
  DWORD LastError; // eax
  DWORD v5; // eax
  int v6; // eax
  void *lpBuffer; // [esp+Ch] [ebp-4h]

  v1 = 0xC * NumberOfBytesRead;
  v2 = dword_E13A70[0xC * NumberOfBytesRead];
  lpBuffer = (void *)dword_E13A74[0xC * NumberOfBytesRead];
  while ( 1 )
  {
    while ( 1 )
    {
      SetLastError(0);
      v3 = dword_E13A8C[v1];
      if ( !v3 )
        break;
      rdSetFilePointer(*(HANDLE *)(v2 + 0x18), v3, 0, 0);
      LastError = GetLastError();
      if ( !LastError )
        break;
      OSReport("SetFilePointer Error I [% d] ... retry\n", LastError);
    }
    if ( rdReadFile(*(HANDLE *)(v2 + 0x18), lpBuffer, dword_E13A78[v1], &NumberOfBytesRead, 0) )
      break;
    v5 = GetLastError();
    if ( v5 == 0x26 )
      break;
    OSReport("ReadFile ???[%d]...???????\n", v5);
  }
  v6 = NumberOfBytesRead;
  if ( !NumberOfBytesRead )
  {
    v6 = dword_E13A78[v1];
    NumberOfBytesRead = v6;
  }
  dword_E13A88[v1] = v6;
  dword_E13A8C[v1] = v6;
  *(_DWORD *)(v2 + 0x20) = v6;
  if ( dword_E13A9C[v1] == 1 )
    dword_E13A8C[v1] = 0xFFFFFFFD;
  ((void (__cdecl *)(unsigned int, int))dword_E13A80[v1])((dword_E13A8C[v1] + 0x1F) & 0xFFFFFFE0, v2);
  if ( dword_E13A9C[v1] == 1 && dword_E13A8C[v1] != 0xFFFFFFFD )
    dword_E13A98[v1] = 1;
  ++dword_E14474;
  ExitThread(0);
}
// E13A70: using guessed type int dword_E13A70[];
// E13A74: using guessed type int dword_E13A74[];
// E13A78: using guessed type int dword_E13A78[];
// E13A80: using guessed type int dword_E13A80[];
// E13A88: using guessed type int dword_E13A88[];
// E13A8C: using guessed type int dword_E13A8C[];
// E13A98: using guessed type int dword_E13A98[];
// E13A9C: using guessed type int dword_E13A9C[];
// E14474: using guessed type int dword_E14474;

//======================================================================
// FindAvailableThreadSlot
// FO: 0x00559380 | RVA: 0x00559F80 | VA: 0x00959F80 | address: VERIFIED
// 1.1.0 FO: 0x0055A5F0 | RVA: 0x0055B1F0 | VA: 0x0095B1F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: DVDReadAsyncPrio
//======================================================================
unsigned int FindAvailableThreadSlot()
{
  unsigned int i; // esi
  void *v1; // eax
  unsigned int result; // eax
  DWORD ExitCode[20]; // [esp+5Ch] [ebp-54h] BYREF

  for ( i = 0; i < 0x14; ++i )
  {
    v1 = (void *)dword_E143D0[i];
    if ( v1 && GetExitCodeThread(v1, &ExitCode[i]) && !ExitCode[i] )
    {
      CloseHandle((HANDLE)dword_E143D0[i]);
      dword_E143D0[i] = 0;
    }
  }
  result = 0;
  while ( dword_E143D0[result] )
  {
    if ( ++result >= 0x14 )
      return 0xFFFFFFFF;
  }
  return result;
}
// E143D0: using guessed type int dword_E143D0[20];

//======================================================================
// DVDReadAsyncPrio
// FO: 0x00559430 | RVA: 0x0055A030 | VA: 0x0095A030 | address: VERIFIED
// 1.1.0 FO: 0x0055A6A0 | RVA: 0x0055B2A0 | VA: 0x0095B2A0 | code: same
// called by: _GXLoadImagePack_0_Impl, cDvdQueue::fileReadAsync
//======================================================================
BOOL __cdecl DVDReadAsyncPrio(
        DVDFileInfo *fileInfo,
        void *addr,
        int length,
        int offset,
        DVDCallback callback,
        int prio)
{
  void (__cdecl *AvailableThreadSlot)(int, DVDFileInfo *); // ebx
  int v7; // eax
  HANDLE Thread; // eax
  HANDLE *v9; // ebx
  int nPriority; // [esp+0h] [ebp-4h]

  nPriority = 0;
  switch ( prio )
  {
    case 0:
      nPriority = 2;
      break;
    case 1:
      nPriority = 1;
      break;
    case 2:
      nPriority = 0;
      break;
    case 3:
      nPriority = 0xFFFFFFFF;
      break;
    default:
      break;
  }
  AvailableThreadSlot = (void (__cdecl *)(int, DVDFileInfo *))FindAvailableThreadSlot();
  v7 = 0xC * (_DWORD)AvailableThreadSlot;
  dword_E13A78[v7] = length;
  dword_E13A80[v7] = (int)callback;
  dword_E13A7C[v7] = offset;
  dword_E13A74[v7] = (int)addr;
  qmemcpy((char *)&unk_E13E80 + 0x44 * (_DWORD)AvailableThreadSlot, fileInfo, 0x44u);
  dword_E13A70[v7] = (int)&unk_E13E80 + 0x44 * (_DWORD)AvailableThreadSlot;
  dword_E13A8C[v7] = offset;
  dword_E13A90[v7] = 0;
  dword_E13A98[v7] = 0;
  dword_E13A9C[v7] = 0;
  dword_E13E30[(_DWORD)AvailableThreadSlot] = (int)fileInfo;
  fileInfo->callback_38 = AvailableThreadSlot;
  Thread = CreateThread(
             0,
             0,
             (LPTHREAD_START_ROUTINE)DVDReadAsyncPrio_Thread,
             AvailableThreadSlot,
             4u,
             &ThreadId[(_DWORD)AvailableThreadSlot]);
  v9 = (HANDLE *)&dword_E143D0[(_DWORD)AvailableThreadSlot];
  *v9 = Thread;
  SetThreadPriority(Thread, nPriority);
  ResumeThread(*v9);
  return 1;
}
// E13A70: using guessed type int dword_E13A70[];
// E13A74: using guessed type int dword_E13A74[];
// E13A78: using guessed type int dword_E13A78[];
// E13A7C: using guessed type int dword_E13A7C[];
// E13A80: using guessed type int dword_E13A80[];
// E13A8C: using guessed type int dword_E13A8C[];
// E13A90: using guessed type int dword_E13A90[];
// E13A98: using guessed type int dword_E13A98[];
// E13A9C: using guessed type int dword_E13A9C[];
// E13E30: using guessed type int dword_E13E30[];
// E143D0: using guessed type int dword_E143D0[20];
// E14420: using guessed type DWORD ThreadId[20];

//======================================================================
// LFS_ReadFile
// FO: 0x00559580 | RVA: 0x0055A180 | VA: 0x0095A180 | address: VERIFIED
// 1.1.0 FO: 0x0055A7F0 | RVA: 0x0055B3F0 | VA: 0x0095B3F0 | code: same
// called by: D3DTextureLoadFromPath_mb, LoadTextureFromFile, PTC_LoadImageVer3, SndFileToLoad_LoadSoundBank, SndFileToLoad_LoadWaveBank, Sound_LoadSoundBank, Sound_System_580100, XAudio2_InitXACT (+3 more)
//======================================================================
BOOL __cdecl LFS_ReadFile(DVDFileInfo *pInfo, LPVOID lpBuffer)
{
  BOOL result; // eax

  pInfo->cb_0.transferredSize = 0;
  result = rdReadFile(pInfo->cb_0.addr, lpBuffer, pInfo->cb_0.length, &pInfo->cb_0.transferredSize, 0);
  if ( !result )
  {
    StartErrorHandling();
    return 0;
  }
  return result;
}
// 821F: using guessed type int j_j_j_StartErrorHandling(void);

//======================================================================
// DVDCompareDiskID
// FO: 0x005595D0 | RVA: 0x0055A1D0 | VA: 0x0095A1D0 | address: VERIFIED
// 1.1.0 FO: 0x0055A840 | RVA: 0x0055B440 | VA: 0x0095B440 | code: same
// called by: cDvd::DiscChange
//======================================================================
BOOL __cdecl DVDCompareDiskID(int a1, int a2)
{
  return *(_BYTE *)(a1 + 6) == *(_BYTE *)(a2 + 6);
}

//======================================================================
// DVDFastOpen
// FO: 0x005595F0 | RVA: 0x0055A1F0 | VA: 0x0095A1F0 | address: VERIFIED
// 1.1.0 FO: 0x0055A860 | RVA: 0x0055B460 | VA: 0x0095B460 | code: same
// called by: cDvd::FileExistCheck, cDvd::FileExistCheck_0, cDvdQueue::fileOpen, cDvdQueue::readInit
//======================================================================
BOOL __cdecl DVDFastOpen(int entrynum, DVDFileInfo *fileInfo)
{
  uint32_t FileSize_maybe; // eax

  fileInfo->cb_0.addr = (void *)rdOpenFile((const char *)&unk_DD1A74 + 0x108 * entrynum, 0x80000000, 1u, 0, 3u, 1u, 0);
  if ( GetLastError() )
    return 0;
  FileSize_maybe = rdGetFileSize_maybe(fileInfo->cb_0.addr, 0);
  fileInfo->cb_0.length = FileSize_maybe;
  fileInfo->length_34 = FileSize_maybe;
  return 1;
}

//======================================================================
// DVDCancelAsync
// FO: 0x00559660 | RVA: 0x0055A260 | VA: 0x0095A260 | address: VERIFIED
// 1.1.0 FO: 0x0055A8D0 | RVA: 0x0055B4D0 | VA: 0x0095B4D0 | code: same
// called by: cDvd::ReadCancel
//======================================================================
BOOL __cdecl DVDCancelAsync(DVDCommandBlock *a1, DVDCBCallback callback)
{
  BOOL v2; // esi
  unsigned int v3; // eax
  int *v4; // ecx

  v2 = 1;
  v3 = 0;
  v4 = dword_E13A70;
  while ( !dword_E143D0[v3] || *(void **)(*v4 + 0x18) != a1->addr )
  {
    ++v3;
    v4 += 0xC;
    if ( v3 >= 0x14 )
      goto LABEL_7;
  }
  dword_E13A9C[0xC * v3] = 1;
LABEL_7:
  if ( dword_E13A98[0xC * v3] )
    v2 = 0;
  if ( callback )
    callback(0, a1);
  return v2;
}
// E13A70: using guessed type int dword_E13A70[];
// E13A98: using guessed type int dword_E13A98[];
// E13A9C: using guessed type int dword_E13A9C[];
// E143D0: using guessed type int dword_E143D0[20];

//======================================================================
// CheckThreadsStatus
// FO: 0x005596E0 | RVA: 0x0055A2E0 | VA: 0x0095A2E0 | address: VERIFIED
// 1.1.0 FO: 0x0055A950 | RVA: 0x0055B550 | VA: 0x0095B550 | code: same
// called by: cDvd::ReadCancelAll
//======================================================================
unsigned int CheckThreadsStatus()
{
  unsigned int arrayIndex; // ebx
  int threadIndex; // esi
  void *hThread; // eax
  unsigned int i; // eax
  unsigned int statusFlags; // [esp+Ch] [ebp-A8h]
  DWORD ExitCode[20]; // [esp+60h] [ebp-54h] BYREF

  arrayIndex = 0;
  statusFlags = 0;
  threadIndex = 0;
  do
  {
    hThread = (void *)dword_E143D0[threadIndex];
    if ( hThread && GetExitCodeThread(hThread, &ExitCode[threadIndex]) && ExitCode[threadIndex] )
      dword_E13A9C[arrayIndex] = 1;
    arrayIndex += 0xC;
    ++threadIndex;
  }
  while ( arrayIndex < 0xF0 );
  for ( i = 0; i < 0xF0; i += 0x3C )
  {
    if ( dword_E13A98[i] )
      statusFlags = 0xFFFFFFFF;
    if ( dword_E13AC8[i] )
      statusFlags = 0xFFFFFFFF;
    if ( dword_E13AF8[i] )
      statusFlags = 0xFFFFFFFF;
    if ( dword_E13B28[i] )
      statusFlags = 0xFFFFFFFF;
    if ( dword_E13B58[i] )
      statusFlags = 0xFFFFFFFF;
  }
  return statusFlags;
}
// E13A98: using guessed type int dword_E13A98[];
// E13A9C: using guessed type int dword_E13A9C[];
// E13AC8: using guessed type int dword_E13AC8[];
// E13AF8: using guessed type int dword_E13AF8[];
// E13B28: using guessed type int dword_E13B28[];
// E13B58: using guessed type int dword_E13B58[];
// E143D0: using guessed type int dword_E143D0[20];

//======================================================================
// DVDGetCurrentDiskID
// FO: 0x005597F0 | RVA: 0x0055A3F0 | VA: 0x0095A3F0 | address: VERIFIED
// 1.1.0 FO: 0x0055AA60 | RVA: 0x0055B660 | VA: 0x0095B660 | code: same
// called by: cDvd::DiscChange
//======================================================================
int DVDGetCurrentDiskID()
{
  return 0;
}

//======================================================================
// DVDGetDriveStatus
// FO: 0x00559800 | RVA: 0x0055A400 | VA: 0x0095A400 | address: VERIFIED
// 1.1.0 FO: 0x0055AA70 | RVA: 0x0055B670 | VA: 0x0095B670 | code: same
// called by: Snd_stream_player, cDvd::ErrCheck
//======================================================================
int DVDGetDriveStatus()
{
  return 0;
}

//======================================================================
// FALSE_55B680
// FO: 0x00559810 | RVA: 0x0055A410 | VA: 0x0095A410 | address: VERIFIED
// 1.1.0 FO: 0x0055AA80 | RVA: 0x0055B680 | VA: 0x0095B680 | code: same
// called by: nobody found
//======================================================================
int FALSE_55B680()
{
  return 0;
}

//======================================================================
// malloc
// FO: 0x00559840 | RVA: 0x0055A440 | VA: 0x0095A440 | address: VERIFIED
// 1.1.0 FO: 0x0055AAB0 | RVA: 0x0055B6B0 | VA: 0x0095B6B0 | code: same
// called by: AllocateAndInitStruct, AllocateTreeNode, AllocateTreeNodeWithData, Allocate_Node_With_Vec3_Copy, ConfigInputINIRead, ConfigInputINIWrite, ConfigUsrInputINIRead, ConfigUsrInputINIWrite (+81 more)
//======================================================================
void *__cdecl malloc(size_t Size)
{
  return Hap_AllocMem(Size, "src\\Hap\\XBOX360\\Hap.cpp", 0x49C);
}

//======================================================================
// free
// FO: 0x00559870 | RVA: 0x0055A470 | VA: 0x0095A470 | address: VERIFIED
// 1.1.0 FO: 0x0055AAE0 | RVA: 0x0055B6E0 | VA: 0x0095B6E0 | code: same
// called by: ClearLinkedList, ClearTreeAndFreeNodes, ClearVectorList, CopyStringStructArray, D3D_EndEvents, EraseRedBlackTreeNode, Erase_Tree_Node_By_String_Key, FreeBlock130 (+95 more)
//======================================================================
BOOL __cdecl free(void *Block)
{
  return Hap_FreeMem(Block);
}

//======================================================================
// aligned_malloc
// FO: 0x00559880 | RVA: 0x0055A480 | VA: 0x0095A480 | address: VERIFIED
// 1.1.0 FO: 0x0055AAF0 | RVA: 0x0055B6F0 | VA: 0x0095B6F0 | code: same
// called by: GXImagePack_loadTextures_550A20, MemAlloc, _GXLoadImagePack_0_Impl, _GXLoadImagePack_Impl, primInit, wrap__aligned_malloc_53B310
//======================================================================
unsigned int __cdecl aligned_malloc(int a1, unsigned __int8 a2)
{
  unsigned __int8 v2; // bl
  unsigned int v3; // eax
  unsigned __int8 v4; // bl
  unsigned int result; // eax

  v2 = a2;
  if ( a2 < 8u )
    v2 = 8;
  v3 = (unsigned int)Hap_AllocMem(v2 + a1, "src\\Hap\\XBOX360\\Hap.cpp", 0x4B4);
  v4 = v2 - v3 % v2;
  result = v3 + v4;
  *(_BYTE *)(result - 1) = v4;
  return result;
}

//======================================================================
// aligned_free
// FO: 0x005598D0 | RVA: 0x0055A4D0 | VA: 0x0095A4D0 | address: VERIFIED
// 1.1.0 FO: 0x0055AB40 | RVA: 0x0055B740 | VA: 0x0095B740 | code: same
// called by: GXImagePack_loadTextures_550A20, GX_shutdownResources_550550, ManageTextureByMask, ManageTexturePacket, Release_Texture_Resources_By_ID, _GXLoadImagePack_Impl, primFree, primInit (+2 more)
//======================================================================
BOOL __cdecl aligned_free(void *a1)
{
  return Hap_FreeMem((char *)a1 - (unsigned __int8)*((char *)a1 + 0xFFFFFFFF));
}

//======================================================================
// bzero
// FO: 0x005598F0 | RVA: 0x0055A4F0 | VA: 0x0095A4F0 | address: VERIFIED
// 1.1.0 FO: 0x0055AB60 | RVA: 0x0055B760 | VA: 0x0095B760 | code: same
// called by: BSpline, CalculateShape_new, CameraControl::r0_RailBehind, CameraMotion::CameraMotion, CameraQuasiFPS::calcBaseMatrix, CinescoInit, ClearOt, ClrShape (+146 more)
//======================================================================
void __cdecl bzero(void *a1, size_t Size)
{
  memset(a1, 0, Size);
}

//======================================================================
// memset
// FO: 0x00559910 | RVA: 0x0055A510 | VA: 0x0095A510 | address: VERIFIED
// 1.1.0 FO: 0x0055AB80 | RVA: 0x0055B780 | VA: 0x0095B780 | code: same
// called by: CEmGetDeviceCapabilities, CEmGetDeviceName, CameraBattery::CameraBattery_dtor, CameraBattery::CameraBattery_dtor_0, CameraControl::HermiteExport, CameraControl::checkAttachCamera, CameraControl::roomInit, CaseChange::move (+157 more)
//======================================================================
void *__cdecl memset(void *a1, unsigned __int8 a2, size_t Size)
{
  return memset(a1, a2, Size);
}

//======================================================================
// return_0x11_55A530
// FO: 0x00559930 | RVA: 0x0055A530 | VA: 0x0095A530 | address: VERIFIED
// 1.1.0 FO: 0x0055ABA0 | RVA: 0x0055B7A0 | VA: 0x0095B7A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_0x11_55A530()
{
  return 0x11;
}

//======================================================================
// FrameRateControl
// FO: 0x00559940 | RVA: 0x0055A540 | VA: 0x0095A540 | address: VERIFIED
// 1.1.0 FO: 0x0055ABB0 | RVA: 0x0055B7B0 | VA: 0x0095B7B0 | code: same
// called by: CreateMainLoopThread
//======================================================================
void FrameRateControl()
{
  DWORD v0; // esi
  signed int v1; // eax

  v0 = OSGetTick();
  v1 = dword_E21D30 - v0 + 0x11;
  if ( v1 > 0 )
    Sleep(v1);
  if ( IsStartErrorHandling() )
  {
    GXCopyDisp(0, 1);
    GXExt_ScreenFlipBuffers();
  }
  dword_E21D30 = v0;
}
// E21D30: using guessed type int dword_E21D30;

//======================================================================
// CheckErrorCodeAndHandle
// FO: 0x005599B0 | RVA: 0x0055A5B0 | VA: 0x0095A5B0 | address: VERIFIED
// 1.1.0 FO: 0x0055AC20 | RVA: 0x0055B820 | VA: 0x0095B820 | code: same
// called by: _GXLoadImagePack_0_Impl
//======================================================================
int __cdecl CheckErrorCodeAndHandle(int a1)
{
  unsigned int errorIndex; // esi
  int result; // eax

  for ( errorIndex = 0; errorIndex < 0x5C8; ++errorIndex )
  {
    if ( a1 == dword_7A2180[errorIndex] )
      result = StartErrorHandling();
  }
  return result;
}
// 821F: using guessed type int j_j_j_StartErrorHandling(void);
// 7A2180: using guessed type int dword_7A2180[];

//======================================================================
// GetGameFolder
// FO: 0x005599F0 | RVA: 0x0055A5F0 | VA: 0x0095A5F0 | address: VERIFIED
// 1.1.0 FO: 0x0055AC60 | RVA: 0x0055B860 | VA: 0x0095B860 | code: same
// called by: LoadJapaneseUITextures, LoadLanguageAdjustTextures, LoadLanguageOptions, ReadAreaData, _GXLoadImage, _GXLoadImagePack_0_Impl, _GXLoadImagePack_Impl
//======================================================================
char *GetGameFolder()
{
  return sGameFolder;
}
// 82C498: using guessed type char *sGameFolder;

//======================================================================
// Sound_Request_With_Time_Vol
// FO: 0x00559A10 | RVA: 0x0055A610 | VA: 0x0095A610 | address: VERIFIED
// 1.1.0 FO: 0x0055AC80 | RVA: 0x0055B880 | VA: 0x0095B880 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: SndRoomStrVolReset, SndRoomStrVolSet, SndStrVolReset, SndStrVolReset_0, SndStrVolSet, SndStrVolSet_0
//======================================================================
bool __cdecl Sound_Request_With_Time_Vol(uint32_t snd_id, int time, int vol)
{
  return SndStrReq_0(snd_id, 4, time, vol);
}

//======================================================================
// Concurrency::details::HardwareAffinity::GetGroup
// FO: 0x00559A40 | RVA: 0x0055A640 | VA: 0x0095A640 | address: VERIFIED
// 1.1.0 FO: 0x0055ACB0 | RVA: 0x0055B8B0 | VA: 0x0095B8B0 | code: same
// called by: nobody found
//======================================================================
unsigned __int16 __thiscall Concurrency::details::HardwareAffinity::GetGroup(
        Concurrency::details::HardwareAffinity *this)
{
  return *((_WORD *)this + 2);
}

//======================================================================
// field_get_3_55A650
// FO: 0x00559A50 | RVA: 0x0055A650 | VA: 0x0095A650 | address: VERIFIED
// 1.1.0 FO: 0x0055ACC0 | RVA: 0x0055B8C0 | VA: 0x0095B8C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
__int16 __thiscall field_get_3_55A650(_WORD *this)
{
  return *(this + 3);
}

//======================================================================
// field_get_4_55A660
// FO: 0x00559A60 | RVA: 0x0055A660 | VA: 0x0095A660 | address: VERIFIED
// 1.1.0 FO: 0x0055ACD0 | RVA: 0x0055B8D0 | VA: 0x0095B8D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
__int16 __thiscall field_get_4_55A660(_WORD *this)
{
  return *(this + 4);
}

//======================================================================
// field_get_5_55A670
// FO: 0x00559A70 | RVA: 0x0055A670 | VA: 0x0095A670 | address: VERIFIED
// 1.1.0 FO: 0x0055ACE0 | RVA: 0x0055B8E0 | VA: 0x0095B8E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
__int16 __thiscall field_get_5_55A670(_WORD *this)
{
  return *(this + 5);
}

//======================================================================
// SystemSave_clearBit_55A680
// FO: 0x00559A80 | RVA: 0x0055A680 | VA: 0x0095A680 | address: VERIFIED
// 1.1.0 FO: 0x0055ACF0 | RVA: 0x0055B8F0 | VA: 0x0095B8F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
DWORD *__cdecl SystemSave_clearBit_55A680(unsigned int a1)
{
  DWORD *result; // eax

  result = &pSys->SystemSave_flags_28 + (a1 >> 5);
  *result &= ~(0x80000000 >> (a1 & 0x1F));
  return result;
}

//======================================================================
// compare_55A6B0
// FO: 0x00559AB0 | RVA: 0x0055A6B0 | VA: 0x0095A6B0 | address: VERIFIED
// 1.1.0 FO: 0x0055AD20 | RVA: 0x0055B920 | VA: 0x0095B920 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall compare_55A6B0(_DWORD *this, int a2)
{
  return (a2 & *(this + 4)) != 0;
}

//======================================================================
// wrap_mem_calloc_55A6D0
// FO: 0x00559AD0 | RVA: 0x0055A6D0 | VA: 0x0095A6D0 | address: VERIFIED
// 1.1.0 FO: 0x0055AD40 | RVA: 0x0055B940 | VA: 0x0095B940 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void *__cdecl wrap_mem_calloc_55A6D0(size_t Size)
{
  return mem_calloc(Size, 0, 0, 1, 0xDu);
}

//======================================================================
// wrap_Mem_free_55A6F0
// FO: 0x00559AF0 | RVA: 0x0055A6F0 | VA: 0x0095A6F0 | address: VERIFIED
// 1.1.0 FO: 0x0055AD60 | RVA: 0x0055B960 | VA: 0x0095B960 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl wrap_Mem_free_55A6F0(void *pAddr)
{
  Mem_free(pAddr);
}

//======================================================================
// get_bool_this_1D_55B970
// FO: 0x00559B00 | RVA: 0x0055A700 | VA: 0x0095A700 | address: VERIFIED
// 1.1.0 FO: 0x0055AD70 | RVA: 0x0055B970 | VA: 0x0095B970 | code: same
// called by: nobody found
//======================================================================
char __thiscall get_bool_this_1D_55B970(_BYTE *this)
{
  return *(this + 0x1D);
}

//======================================================================
// get_bool_this_1C_55B980
// FO: 0x00559B10 | RVA: 0x0055A710 | VA: 0x0095A710 | address: VERIFIED
// 1.1.0 FO: 0x0055AD80 | RVA: 0x0055B980 | VA: 0x0095B980 | code: same
// called by: nobody found
//======================================================================
char __thiscall get_bool_this_1C_55B980(_BYTE *this)
{
  return *(this + 0x1C);
}

//======================================================================
// sub_55A720
// FO: 0x00559B20 | RVA: 0x0055A720 | VA: 0x0095A720 | address: VERIFIED
// 1.1.0 FO: 0x0055AD90 | RVA: 0x0055B990 | VA: 0x0095B990 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_55A720(void *this, char a2)
{
  return (int)this + 0x190 * a2 + 0x28;
}

//======================================================================
// sub_55A740
// FO: 0x00559B40 | RVA: 0x0055A740 | VA: 0x0095A740 | address: VERIFIED
// 1.1.0 FO: 0x0055ADB0 | RVA: 0x0055B9B0 | VA: 0x0095B9B0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_55A740(_DWORD *this, char a2)
{
  return 0xCAFC * a2 + *(this + 0x13A) + 0x1EE8;
}

//======================================================================
// field_get_4_55A770
// FO: 0x00559B70 | RVA: 0x0055A770 | VA: 0x0095A770 | address: VERIFIED
// 1.1.0 FO: 0x0055ADE0 | RVA: 0x0055B9E0 | VA: 0x0095B9E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __thiscall field_get_4_55A770(_BYTE *this)
{
  return *(this + 4);
}

//======================================================================
// compare_55A780
// FO: 0x00559B80 | RVA: 0x0055A780 | VA: 0x0095A780 | address: VERIFIED
// 1.1.0 FO: 0x0055ADF0 | RVA: 0x0055B9F0 | VA: 0x0095B9F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall compare_55A780(_DWORD *this, char a2)
{
  return *(_DWORD *)(*(this + 0x13A) + 4 * a2 + 0x1E74) != 0;
}

//======================================================================
// copy1Fields_55A7B0
// FO: 0x00559BB0 | RVA: 0x0055A7B0 | VA: 0x0095A7B0 | address: VERIFIED
// 1.1.0 FO: 0x0055AE20 | RVA: 0x0055BA20 | VA: 0x0095BA20 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall copy1Fields_55A7B0(_DWORD *this, int a2)
{
  int result; // eax

  result = a2;
  this[0x166] = a2;
  return result;
}

//======================================================================
// sub_55A7D0
// FO: 0x00559BD0 | RVA: 0x0055A7D0 | VA: 0x0095A7D0 | address: VERIFIED
// 1.1.0 FO: 0x0055AE40 | RVA: 0x0055BA40 | VA: 0x0095BA40 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_55A7D0(_DWORD *this, int a2)
{
  *(this + 4) |= a2;
  return a2;
}

//======================================================================
// sub_55A7E0
// FO: 0x00559BE0 | RVA: 0x0055A7E0 | VA: 0x0095A7E0 | address: VERIFIED
// 1.1.0 FO: 0x0055AE50 | RVA: 0x0055BA50 | VA: 0x0095BA50 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_55A7E0(_DWORD *this, int a2)
{
  *(this + 4) &= ~a2;
  return ~a2;
}

