// Hap/nySnd/SndXact.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 79 | FO 0x00574AF0 .. 0x007019B0

#include "bio4.h"

// ---- Globals used only by this file ----
const char asc_7A6430[] = "?????"; // idb | EXE VA 0x00BA57B8 (1.1.0: 0x00BA6430) WEAK
const char asc_7A65CC[] = " --"; // idb | EXE VA 0x00BA59B0 (1.1.0: 0x00BA65CC) WEAK
char byte_7A6614[48] = // EXE VA 0x00BA5A10 (1.1.0: 0x00BA6614) WEAK
{
  '\xA1',
  '\xB9',
  '[',
  'S',
  'n',
  'd',
  'S',
  'e',
  'P',
  'l',
  'a',
  'y',
  ']',
  ' ',
  '\xAA',
  '\xC5',
  '?',
  'C',
  'u',
  'e',
  '?',
  '\xB5',
  'L',
  '?',
  '\xA6',
  'A',
  '\xA5',
  '\xCD',
  '?',
  '?',
  '?',
  '?',
  '?',
  '?',
  '?',
  '?',
  '\n',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0'
}; // weak
const char asc_7A6644[] = "---------------------------"; // idb | EXE VA 0x00BA5A60 (1.1.0: 0x00BA6644) LIKELY
char byte_7A66AC[48] = // EXE VA 0x00BA5B0C (1.1.0: 0x00BA66AC) WEAK
{
  '\xA1',
  '\xB9',
  '[',
  'S',
  'n',
  'd',
  'S',
  'e',
  'q',
  'P',
  'l',
  'a',
  'y',
  ']',
  ' ',
  'P',
  'l',
  'a',
  'y',
  ' ',
  'f',
  'a',
  'i',
  'l',
  'e',
  'd',
  ' ',
  'w',
  'i',
  't',
  'h',
  ' ',
  'e',
  'r',
  'r',
  'o',
  'r',
  ' ',
  '\n',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0'
}; // weak
const char asc_7A66DC[] = " --"; // idb | EXE VA 0x00BA5B40 (1.1.0: 0x00BA66DC) WEAK
char byte_7A6728[48] = // EXE VA 0x00BA5BA0 (1.1.0: 0x00BA6728) WEAK
{
  '\xA1',
  '\xB9',
  '[',
  'S',
  'n',
  'd',
  'S',
  'e',
  'q',
  'P',
  'l',
  'a',
  'y',
  ']',
  ' ',
  '\xAA',
  '\xC5',
  '?',
  'C',
  'u',
  'e',
  '?',
  '\xB5',
  'L',
  '?',
  '\xA6',
  'A',
  '\xA5',
  '\xCD',
  '?',
  '?',
  '?',
  '?',
  '?',
  '?',
  '?',
  '?',
  '\n',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0'
}; // weak
const char asc_7A6758[] = "---------------------------"; // idb | EXE VA 0x00BA5BF0 (1.1.0: 0x00BA6758) WEAK
_UNKNOWN unk_7A7544; // weak | EXE VA 0x00BA69C4 (1.1.0: 0x00BA7544) WEAK
const IID stru_7A7558 = { 2985191274u, 55757u, 19754u, { 137u, 168u, 250u, 83u, 235u, 158u, 72u, 11u } }; // idb | EXE VA 0x00BA69D8 (1.1.0: 0x00BA7558) WEAK
const IID stru_7A756C = { 3167191740u, 25746u, 19490u, { 140u, 53u, 245u, 215u, 47u, 231u, 60u, 110u } }; // idb | EXE VA 0x00BA69EC (1.1.0: 0x00BA756C) WEAK
const IID stru_7A7580 = { 42337840u, 48955u, 17064u, { 177u, 78u, 145u, 237u, 162u, 245u, 30u, 165u } }; // idb | EXE VA 0x00BA6A00 (1.1.0: 0x00BA7580) WEAK
const char asc_7A76E4[] = "?????"; // idb | EXE VA 0x00BA6BA8 (1.1.0: 0x00BA76E4) WEAK
const char aWavebank[] = "WaveBank"; // idb | EXE VA 0x00BA6BE8 (1.1.0: 0x00BA7700) LIKELY
const char aSoundbank[] = "SoundBank"; // idb | EXE VA 0x00BA6C04 (1.1.0: 0x00BA7718) LIKELY
char aXwb[5] = ".xwb"; // weak | EXE VA 0x00C29728 (1.1.0: 0x00C2CF98) VERIFIED
float flt_82D4C0 = 1.5707964; // weak | EXE VA 0x00C29C50 (1.1.0: 0x00C2D4C0) VERIFIED
int g_SndIsRunning_mb = 1; // weak | EXE VA 0x00C2A37C (1.1.0: 0x00C2DBEC) VERIFIED
float flt_82DBF8 = 1.5707964; // weak | EXE VA 0x00C2A388 (1.1.0: 0x00C2DBF8) VERIFIED
char byte_E76DE0[256]; // weak | EXE VA 0x01273560 (1.1.0: 0x01276DE0) VERIFIED
int dword_E76FE0[]; // weak | EXE VA 0x01273760 (1.1.0: 0x01276FE0) VERIFIED
int dword_E76FF0[]; // weak | EXE VA 0x01273770 (1.1.0: 0x01276FF0) VERIFIED
int dword_E76FF4[]; // weak | EXE VA 0x01273774 (1.1.0: 0x01276FF4) VERIFIED
int dword_E76FF8[134]; // weak | EXE VA 0x01273778 (1.1.0: 0x01276FF8) VERIFIED
int dword_E77210[128]; // weak | EXE VA 0x01273990 (1.1.0: 0x01277210) VERIFIED
int dwBeginLock[]; // weak | EXE VA 0x01273B90 (1.1.0: 0x01277410) VERIFIED
_UNKNOWN unk_E77414; // weak | EXE VA 0x01273B94 (1.1.0: 0x01277414) VERIFIED
int dword_E7742C[]; // weak | EXE VA 0x01273BAC (1.1.0: 0x0127742C) VERIFIED
_UNKNOWN unk_E77458; // weak | EXE VA 0x01273BD8 (1.1.0: 0x01277458) VERIFIED
int dword_E77470[]; // weak | EXE VA 0x01273BF0 (1.1.0: 0x01277470) VERIFIED
int dword_E7749C[]; // weak | EXE VA 0x01273C1C (1.1.0: 0x0127749C) VERIFIED
int dword_E774A0[]; // weak | EXE VA 0x01273C20 (1.1.0: 0x012774A0) VERIFIED
int dword_E774A8[]; // weak | EXE VA 0x01273C28 (1.1.0: 0x012774A8) VERIFIED
int dword_E774AC[]; // weak | EXE VA 0x01273C2C (1.1.0: 0x012774AC) VERIFIED
int dword_E774B0[780]; // weak | EXE VA 0x01273C30 (1.1.0: 0x012774B0) VERIFIED
_UNKNOWN unk_E784E8; // weak | EXE VA 0x01274C68 (1.1.0: 0x012784E8) VERIFIED
_UNKNOWN unk_E784F4; // weak | EXE VA 0x01274C74 (1.1.0: 0x012784F4) VERIFIED
int dword_E784F8[]; // weak | EXE VA 0x01274C78 (1.1.0: 0x012784F8) VERIFIED
IXACT3SoundBank *dword_E784FC; // EXE VA 0x01274C7C (1.1.0: 0x012784FC) VERIFIED
int dword_E7852C; // weak | EXE VA 0x01274CAC (1.1.0: 0x0127852C) VERIFIED
int dword_E78638; // weak | EXE VA 0x01274DB8 (1.1.0: 0x01278638) VERIFIED
float flt_E7863C; // weak | EXE VA 0x01274DBC (1.1.0: 0x0127863C) VERIFIED
uint32_t dword_E7C19C; // weak | EXE VA 0x0127891C (1.1.0: 0x0127C19C) VERIFIED
uint32_t dword_E7C1A4[119]; // weak | EXE VA 0x01278924 (1.1.0: 0x0127C1A4) VERIFIED
_UNKNOWN g_X3DAudio_MatrixCoefficients; // weak | EXE VA 0x01278B00 (1.1.0: 0x0127C380) LIKELY
HANDLE hObject; // idb | EXE VA 0x01278C34 (1.1.0: 0x0127C4B4) LIKELY
IXACT3Engine *g_XACT3Engine; // EXE VA 0x01278C38 (1.1.0: 0x0127C4B8) LIKELY
_UNKNOWN g_XACT3DInstance; // weak | EXE VA 0x01278C3C (1.1.0: 0x0127C4BC) LIKELY
XACT_RUNTIME_PARAMETERS g_XACT3RuntimeParams; // EXE VA 0x01278C50 (1.1.0: 0x0127C4D0) LIKELY
int dword_E7C4FC; // weak | EXE VA 0x01278C7C (1.1.0: 0x0127C4FC) VERIFIED
int dword_E7C500; // weak | EXE VA 0x01278C80 (1.1.0: 0x0127C500) VERIFIED
HANDLE dword_E7C504; // idb | EXE VA 0x01278C84 (1.1.0: 0x0127C504) VERIFIED
float flt_E7C50C; // weak | EXE VA 0x01278C8C (1.1.0: 0x0127C50C) VERIFIED
_UNKNOWN unk_E7C522; // weak | EXE VA 0x01278CA2 (1.1.0: 0x0127C522) VERIFIED

//======================================================================
// wrap_DeleteCriticalSection_5756F0
// FO: 0x00574AF0 | RVA: 0x005756F0 | VA: 0x009756F0 | address: VERIFIED
// 1.1.0 FO: 0x00575E90 | RVA: 0x00576A90 | VA: 0x00976A90 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Windows critical section cleanup wrapper
void __thiscall wrap_DeleteCriticalSection_5756F0(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}

//======================================================================
// wrap_EnterCriticalSection_575700
// FO: 0x00574B00 | RVA: 0x00575700 | VA: 0x00975700 | address: VERIFIED
// 1.1.0 FO: 0x00575EA0 | RVA: 0x00576AA0 | VA: 0x00976AA0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall wrap_EnterCriticalSection_575700(LPCRITICAL_SECTION lpCriticalSection)
{
  EnterCriticalSection(lpCriticalSection);
}

//======================================================================
// wrap_LeaveCriticalSection_575710
// FO: 0x00574B10 | RVA: 0x00575710 | VA: 0x00975710 | address: VERIFIED
// 1.1.0 FO: 0x00575EB0 | RVA: 0x00576AB0 | VA: 0x00976AB0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall wrap_LeaveCriticalSection_575710(LPCRITICAL_SECTION lpCriticalSection)
{
  LeaveCriticalSection(lpCriticalSection);
}

//======================================================================
// uses_strcpy_strncat_575720
// FO: 0x00574B20 | RVA: 0x00575720 | VA: 0x00975720 | address: VERIFIED
// 1.1.0 FO: 0x00575EC0 | RVA: 0x00576AC0 | VA: 0x00976AC0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl uses_strcpy_strncat_575720(const char *a1)
{
  const char *v1; // ebx
  int v2; // esi
  char *v3; // edi
  unsigned int v4; // ebx
  char *v5; // esi
  char *Context; // [esp+10h] [ebp-30h] BYREF
  int v8; // [esp+14h] [ebp-2Ch]
  char Delimiter[4]; // [esp+18h] [ebp-28h] BYREF
  char Destination; // [esp+1Ch] [ebp-24h] BYREF
  int v11; // [esp+1Dh] [ebp-23h]
  int v12; // [esp+21h] [ebp-1Fh]
  int v13; // [esp+25h] [ebp-1Bh]
  int v14; // [esp+29h] [ebp-17h]
  int v15; // [esp+2Dh] [ebp-13h]
  int v16; // [esp+31h] [ebp-Fh]
  int v17; // [esp+35h] [ebp-Bh]
  __int16 v18; // [esp+39h] [ebp-7h]
  char v19; // [esp+3Bh] [ebp-5h]

  v1 = a1;
  v2 = 0;
  v8 = 0;
  do
  {
    strcpy(Delimiter, "/\\");
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    Destination = 0;
    strncat(&Destination, v1, strlen(v1) + 1);
    strtok_s(&Destination, Delimiter, &Context);
    v3 = strtok_s(0, Delimiter, &Context);
    if ( v3 )
    {
      while ( !strchr(v3, 0x2E) )
      {
        v3 = strtok_s(0, Delimiter, &Context);
        if ( !v3 )
          goto LABEL_7;
      }
      v4 = strlen(v3);
      v5 = (char *)&unk_E77210 + v2;
      memset(v5, 0, 0x100u);
      strncat(v5, "BIO4\\snd\\", 0xFu);
      strncat(v5, v3, v4 - 4);
      strncat(v5, &aXwb[v8], 4u);
      v2 = v8;
      v1 = a1;
    }
LABEL_7:
    v2 += 0x100;
    v8 = v2;
  }
  while ( v2 < 0x200 );
  return 0;
}

//======================================================================
// GIsLock
// FO: 0x00574CC0 | RVA: 0x005758C0 | VA: 0x009758C0 | address: VERIFIED
// 1.1.0 FO: 0x00576060 | RVA: 0x00576C60 | VA: 0x00976C60 | code: same
// called by: cDvdQueue::readMain
//======================================================================
int GIsLock()
{
  int *v0; // eax

  EnterCriticalSection(&GLock);
  v0 = dwBeginLock;
  while ( !*v0 )
  {
    v0 += 0x29;
    if ( (int)v0 >= (int)&dwEndLock )
    {
      LeaveCriticalSection(&GLock);
      return 0;
    }
  }
  LeaveCriticalSection(&GLock);
  return 1;
}
// E77410: using guessed type int dwBeginLock[];

//======================================================================
// allocHandleSlot_575920
// FO: 0x00574D20 | RVA: 0x00575920 | VA: 0x00975920 | address: VERIFIED
// 1.1.0 FO: 0x005760C0 | RVA: 0x00576CC0 | VA: 0x00976CC0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: FileLoadThreadStart
//======================================================================
unsigned int allocHandleSlot_575920()
{
  int i; // esi
  int *v; // eax

  EnterCriticalSection(&gHandleLock);
  i = 0;
  v = dwBeginLock;
  while ( *v )
  {
    v += 0x29;
    ++i;
    if ( (int)v >= (int)&dwEndLock )
    {
      LeaveCriticalSection(&gHandleLock);
      return 0xFFFFFFFF;
    }
  }
  LeaveCriticalSection(&gHandleLock);
  return i;
}
// E77410: using guessed type int dwBeginLock[];

//======================================================================
// CloseHandleAsync
// FO: 0x00574D80 | RVA: 0x00575980 | VA: 0x00975980 | address: VERIFIED
// 1.1.0 FO: 0x00576120 | RVA: 0x00576D20 | VA: 0x00976D20 | code: same
// address taken by: FileLoadThreadStart
//======================================================================
DWORD __stdcall CloseHandleAsync(LPVOID iHandle)
{
  int *v2; // [esp-4h] [ebp-Ch]
  void *hHandle; // [esp-4h] [ebp-Ch]

  v2 = &dwBeginLock[0x29 * (_DWORD)iHandle];
  if ( dword_E774AC[0x29 * (_DWORD)iHandle] )
    InitAudioBanks((IXACT3WaveBank **)(0xA4 * (_DWORD)iHandle), (int)v2);
  else
    SndFileToLoad((int)v2);
  EnterCriticalSection(&gHandleLock);
  hHandle = (void *)dword_E774B0[0x29 * (_DWORD)iHandle];
  dwBeginLock[0x29 * (_DWORD)iHandle] = 0;
  CloseHandle(hHandle);
  dword_E774B0[0x29 * (_DWORD)iHandle] = 0;
  LeaveCriticalSection(&gHandleLock);
  return 0;
}
// E77410: using guessed type int dwBeginLock[];
// E774AC: using guessed type int dword_E774AC[];
// E774B0: using guessed type int dword_E774B0[780];

//======================================================================
// FileLoadThreadStart
// FO: 0x00574E10 | RVA: 0x00575A10 | VA: 0x00975A10 | address: VERIFIED
// 1.1.0 FO: 0x005761B0 | RVA: 0x00576DB0 | VA: 0x00976DB0 | code: same
// called by: LoadRoomSoundFile, LoadSoundData
//======================================================================
int __cdecl FileLoadThreadStart(const char *a1, const char *a2, int a3, int a4)
{
  unsigned int v4; // eax
  unsigned int iHandle; // edi
  int v7; // esi
  int v8; // eax
  int v9; // ecx
  HANDLE Thread; // edi

  OSReport("FileLoadThreadStart()  [%s]\n", a1);
  OSReport("FileLoadThreadStart()  [%s]\n", a2);
  v4 = allocHandleSlot_575920();
  iHandle = v4;
  if ( v4 == 0xFFFFFFFF )
  {
    OSReport("????????????????????????\n");
    return 0;
  }
  else
  {
    v7 = 0x29 * v4;
    LFS_OpenFile(a1, (DVDFileInfo *)((char *)&unk_E77414 + 0xA4 * v4));
    LFS_OpenFile(a2, (DVDFileInfo *)((char *)&unk_E77458 + v7 * 4));
    v8 = dword_E7742C[0x29 * iHandle];
    v9 = dword_E77470[0x29 * iHandle];
    dword_E7749C[0x29 * iHandle] = v8;
    dword_E774A0[0x29 * iHandle] = v9;
    if ( v8 == 0xFFFFFFFF || v9 == 0xFFFFFFFF )
    {
      OSReport(asc_7A6430);
      return 0;
    }
    else
    {
      dwBeginLock[0x29 * iHandle] = 1;
      dword_E774A8[0x29 * iHandle] = a3;
      dword_E774AC[0x29 * iHandle] = a4;
      Thread = CreateThread(0, 0, CloseHandleAsync, (LPVOID)iHandle, 4u, 0);
      dword_E774B0[v7] = (int)Thread;
      SetThreadPriority(Thread, 0xFFFFFFFF);
      ResumeThread(Thread);
      return 1;
    }
  }
}
// E77410: using guessed type int dwBeginLock[];
// E7742C: using guessed type int dword_E7742C[];
// E77470: using guessed type int dword_E77470[];
// E7749C: using guessed type int dword_E7749C[];
// E774A0: using guessed type int dword_E774A0[];
// E774A8: using guessed type int dword_E774A8[];
// E774AC: using guessed type int dword_E774AC[];
// E774B0: using guessed type int dword_E774B0[780];

//======================================================================
// allocThreadSlot_575B50
// FO: 0x00574F50 | RVA: 0x00575B50 | VA: 0x00975B50 | address: VERIFIED
// 1.1.0 FO: 0x005762F0 | RVA: 0x00576EF0 | VA: 0x00976EF0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: loadThread_start_575C30
//======================================================================
unsigned int allocThreadSlot_575B50()
{
  int v0; // esi
  int *v1; // eax

  EnterCriticalSection(&dwEndLock);
  v0 = 0;
  v1 = dword_E76FE0;
  while ( *v1 )
  {
    v1 += 7;
    ++v0;
    if ( (int)v1 >= (int)dword_E77210 )
    {
      LeaveCriticalSection(&dwEndLock);
      return 0xFFFFFFFF;
    }
  }
  LeaveCriticalSection(&dwEndLock);
  return v0;
}
// E76FE0: using guessed type int dword_E76FE0[];
// E77210: using guessed type int dword_E77210[128];

//======================================================================
// loadThread_exit_575BB0
// FO: 0x00574FB0 | RVA: 0x00575BB0 | VA: 0x00975BB0 | address: VERIFIED
// 1.1.0 FO: 0x00576350 | RVA: 0x00576F50 | VA: 0x00976F50 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: loadThread_start_575C30
//======================================================================
void __stdcall __noreturn loadThread_exit_575BB0(LPVOID lpThreadParameter)
{
  void *v1; // [esp-4h] [ebp-Ch]

  FALSE_578F30_xref();
  EnterCriticalSection(&dwEndLock);
  v1 = (void *)dword_E76FF8[7 * (_DWORD)lpThreadParameter];
  dword_E76FE0[7 * (_DWORD)lpThreadParameter] = 0;
  CloseHandle(v1);
  dword_E76FF8[7 * (_DWORD)lpThreadParameter] = 0;
  LeaveCriticalSection(&dwEndLock);
  ExitThread(0);
}
// E76FE0: using guessed type int dword_E76FE0[];
// E76FF8: using guessed type int dword_E76FF8[134];

//======================================================================
// loadThread_start_575C30
// FO: 0x00575030 | RVA: 0x00575C30 | VA: 0x00975C30 | address: VERIFIED
// 1.1.0 FO: 0x005763D0 | RVA: 0x00576FD0 | VA: 0x00976FD0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl loadThread_start_575C30(int a1)
{
  unsigned int v1; // eax
  int v3; // esi
  HANDLE Thread; // edi

  v1 = allocThreadSlot_575B50();
  if ( v1 == 0xFFFFFFFF )
  {
    OSReport("????????????????????????\n");
    return 0;
  }
  else
  {
    v3 = 7 * v1;
    dword_E76FF4[v3] = *(_DWORD *)(a1 + 8);
    dword_E76FE0[v3] = 1;
    dword_E76FF0[v3] = *(_DWORD *)(a1 + 0x24);
    Thread = CreateThread(0, 0, (LPTHREAD_START_ROUTINE)loadThread_exit_575BB0, (LPVOID)v1, 4u, 0);
    dword_E76FF8[v3] = (int)Thread;
    SetThreadPriority(Thread, 0xFFFFFFFF);
    ResumeThread(Thread);
    return 1;
  }
}
// E76FE0: using guessed type int dword_E76FE0[];
// E76FF0: using guessed type int dword_E76FF0[];
// E76FF4: using guessed type int dword_E76FF4[];
// E76FF8: using guessed type int dword_E76FF8[134];

//======================================================================
// LoadRoomSoundFile
// FO: 0x005750E0 | RVA: 0x00575CE0 | VA: 0x00975CE0 | address: VERIFIED
// 1.1.0 FO: 0x00576480 | RVA: 0x00577080 | VA: 0x00977080 | code: same
// called by: SndBlkInit
//======================================================================
int __cdecl LoadRoomSoundFile(char *filePath, int fileType, int roomId)
{
  char *v3; // esi
  int v4; // edi
  char *v5; // esi
  int v6; // edi
  unsigned int v7; // kr0C_4
  int i; // edi
  char *v10; // [esp-Ch] [ebp-328h]
  char *Context; // [esp+Ch] [ebp-310h] BYREF
  BOOL v12; // [esp+10h] [ebp-30Ch]
  char Delimiter[4]; // [esp+14h] [ebp-308h] BYREF
  char String[256]; // [esp+18h] [ebp-304h] BYREF
  char Buffer[256]; // [esp+118h] [ebp-204h] BYREF
  char Destination[256]; // [esp+218h] [ebp-104h] BYREF

  strcpy(Delimiter, "/\\");
  memset(String, 0, sizeof(String));
  strncat(String, filePath, strlen(filePath) + 1);
  v3 = strtok_s(String, Delimiter, &Context);
  v12 = strncmp(v3, "st", 2u) == 0;
  v4 = fileType;
  if ( fileType == 5 )
  {
    sprintf(Buffer, "foot\\%s\\", v3);
  }
  else if ( fileType == 6 && v12 )
  {
    sprintf(Buffer, "room\\%s\\", v3);
  }
  v5 = strtok_s(0, Delimiter, &Context);
  if ( v5 )
  {
    while ( !strchr(v5, 0x2E) )
    {
      v5 = strtok_s(0, Delimiter, &Context);
      if ( !v5 )
        return FileLoadThreadStart(byte_E76DE0, byte_E76EE0, v4, 0);
    }
    memset(Destination, 0, sizeof(Destination));
    v6 = 0;
    while ( strncmp(v5, (&off_82D198)[2 * v6], strlen(v5) - 4) )
    {
      if ( ++v6 >= 0x49 )
      {
        strncat(Destination, v5, strlen(v5));
        goto LABEL_14;
      }
    }
    strncat(Destination, off_82D19C[2 * v6], strlen(off_82D19C[2 * v6]));
LABEL_14:
    v7 = strlen(Destination);
    for ( i = 0; i < 0x200; i += 0x100 )
    {
      memset(&byte_E76DE0[i], 0, 0x100u);
      strncat(&byte_E76DE0[i], "BIO4\\snd\\", 9u);
      if ( fileType == 5 || fileType == 6 && v12 )
        strncat(&byte_E76DE0[i], Buffer, strlen(Buffer));
      strncat(&byte_E76DE0[i], Destination, v7 - 4);
      if ( fileType == 5 )
      {
        strncat(&byte_E76DE0[i], "f", 2u);
      }
      else if ( fileType == 7 )
      {
        v10 = &byte_E76DE0[i];
        if ( roomId >= 0xA )
          sprintf(&byte_E76DE0[i], "%s0%d", v10, roomId);
        else
          sprintf(&byte_E76DE0[i], "%s00%d", v10, roomId);
      }
      strncat(&byte_E76DE0[i], &aXwb[i], 4u);
    }
    v4 = fileType;
  }
  return FileLoadThreadStart(byte_E76DE0, byte_E76EE0, v4, 0);
}
// 82D19C: using guessed type char *off_82D19C[145];

//======================================================================
// LoadSoundData
// FO: 0x005754B0 | RVA: 0x005760B0 | VA: 0x009760B0 | address: VERIFIED
// 1.1.0 FO: 0x00576850 | RVA: 0x00577450 | VA: 0x00977450 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: Snd_iss_new_seq_work
//======================================================================
int __cdecl LoadSoundData(const char *a1, const char *a2, int a3)
{
  if ( IsSoundDataLoaded() )
    return 1;
  else
    return FileLoadThreadStart(a1, a2, a3, 1);
}

//======================================================================
// noxref_577490
// FO: 0x005754F0 | RVA: 0x005760F0 | VA: 0x009760F0 | address: VERIFIED
// 1.1.0 FO: 0x00576890 | RVA: 0x00577490 | VA: 0x00977490 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_577490@<eax>(int a1@<esi>, int a2)
{
  char Buffer[32]; // [esp+0h] [ebp-24h] BYREF

  sprintf(Buffer, "%d", a2);
  return (&dword_E784FC)[6 * a1]->GetCueIndex((&dword_E784FC)[6 * a1], Buffer);
}

//======================================================================
// SndSePlay
// FO: 0x00575550 | RVA: 0x00576150 | VA: 0x00976150 | address: VERIFIED
// 1.1.0 FO: 0x005768F0 | RVA: 0x005774F0 | VA: 0x009774F0 | code: same
// called by: iss_new_voice_work
//======================================================================
uint32_t __cdecl SndSePlay(_DWORD *a1)
{
  int i; // ebx
  SND_AXV *mb; // eax
  SND_AXV *v4; // edi
  int xact_cue_no_0; // eax
  SND_XACT_CUE *v6; // eax
  IXACT3Cue *Cue_8; // eax
  IXACT3Cue *v8; // eax
  IXACT3Cue **p_Cue_8; // edi
  uint32_t v10; // eax
  int v11; // eax
  float v12; // [esp+20h] [ebp-3Ch]
  SND_XACT_CUE *SoundCue; // [esp+2Ch] [ebp-30h]
  int v14; // [esp+30h] [ebp-2Ch] BYREF
  int v15; // [esp+34h] [ebp-28h]
  char Buffer[32]; // [esp+38h] [ebp-24h] BYREF

  if ( !dword_E784F8[6 * a1[1]] )
    return 0xFFFFFFFF;
  SoundCue = FindSoundCue(*a1, *((_WORD *)a1 + 0xA));
  if ( !SoundCue )
  {
    OSReport(byte_7A6614);
    return 0xFFFFFFFF;
  }
  if ( a1[1] == 2 )
  {
    sprintf(Buffer, "%d", a1[2]);
    v15 = (**(unsigned __int16 (__stdcall ***)(int, char *))dword_E7852C)(dword_E7852C, Buffer);
  }
  else
  {
    v15 = *((unsigned __int16 *)a1 + 4);
  }
  for ( i = 0; i < 0x40; ++i )
  {
    mb = Snd_axv_work_get_mb(i);
    v4 = mb;
    if ( mb->be_flag )
    {
      xact_cue_no_0 = mb->xact_cue_no_0;
      if ( v4->xact_cue_no_0 != *a1 && v4->field_18 != a1[6] )
      {
        v6 = FindSoundCue(xact_cue_no_0, 1);
        if ( v6 )
        {
          if ( v6->Cue_8 )
          {
            if ( v6->field_C )
            {
              if ( v4->req_no_8 == a1[2] && v6->blk_no_mb_4 == a1[1] )
              {
                if ( v4->field_para_related_20 == 1
                  || (Cue_8 = v6->Cue_8,
                      v14 = 0,
                      Cue_8->GetProperties(Cue_8, (XACT_CUE_INSTANCE_PROPERTIES **)&v14),
                      *(_BYTE *)(v14 + 0x10D) >= *(_BYTE *)(v14 + 0x10C))
                  && v4->field_para_related_20 != 1 )
                {
                  Snd_stop_voice_work(v4);
                }
              }
            }
          }
        }
      }
    }
  }
  v8 = SoundCue->Cue_8;
  p_Cue_8 = &SoundCue->Cue_8;
  if ( v8 )
  {
    v8->Destroy(SoundCue->Cue_8);
    *p_Cue_8 = 0;
    OSReport(asc_7A65CC);
  }
  if ( (&dword_E784FC)[6 * a1[1]]->Play((&dword_E784FC)[6 * a1[1]], v15, 0, 0, p_Cue_8) )
  {
    SoundCue->field_C = 0;
    SoundCue->work_id_mb_0 = 0xFFFFFFFF;
    return 0xFFFFFFFF;
  }
  else
  {
    v10 = a1[2];
    a1[3] = 1;
    SoundCue->field_14 = v10;
    v12 = (float)(int)a1[0x11];
    SYNSetMasterVolume(*a1, *((_WORD *)a1 + 0xA), v12);
    if ( a1[0x12] )
      nullfunc_106(*a1, *((unsigned __int16 *)a1 + 0xA));
    if ( *((_BYTE *)a1 + 0x7F) )
      AXSetVoiceLpf_nullsub(*a1, *((unsigned __int16 *)a1 + 0xA), *((char *)a1 + 0x80));
    v11 = dword_E78638 + 1;
    a1[7] = dword_E78638 + 1;
    dword_E78638 = v11;
    return SoundCue->work_id_mb_0;
  }
}
// 70F4: using guessed type int __cdecl j_AXSetVoiceLpf_nullsub(_DWORD, _DWORD, _DWORD);
// B6A4: using guessed type int __cdecl j_nullfunc_106(_DWORD, _DWORD);
// E784F8: using guessed type int dword_E784F8[];
// E7852C: using guessed type int dword_E7852C;
// E78638: using guessed type int dword_E78638;

//======================================================================
// Audio_Processing_577780
// FO: 0x005757E0 | RVA: 0x005763E0 | VA: 0x009763E0 | address: VERIFIED
// 1.1.0 FO: 0x00576B80 | RVA: 0x00577780 | VA: 0x00977780 | code: same
// called by: UpdateSoundState
//======================================================================
int Audio_Processing_577780()
{
  int v0; // esi

  v0 = 0;
  while ( !Snd_axv_work_get_mb(v0)->be_flag )
  {
    if ( ++v0 >= 0x40 )
    {
      dword_E78638 = 0;
      return 1;
    }
  }
  return 0;
}
// E78638: using guessed type int dword_E78638;

//======================================================================
// Snd_voice_work_open_ck
// FO: 0x00575820 | RVA: 0x00576420 | VA: 0x00976420 | address: VERIFIED
// 1.1.0 FO: 0x00576BC0 | RVA: 0x005777C0 | VA: 0x009777C0 | code: changed
// called by: iss_new_voice_work
//======================================================================
SND_AXV *__cdecl Snd_voice_work_open_ck(int blk_no, int req_no)
{
  int v2; // edi
  uint32_t v3; // ebx
  SND_AXV *mb; // eax
  SND_AXV *v5; // esi
  uint32_t v6; // edx
  int v8; // ebx
  int v9; // edx
  signed int v10; // esi
  int i; // edi
  int v12; // eax
  _DWORD *v13; // ecx
  int v14; // ecx
  signed int *v15; // eax
  SND_AXV *v16; // eax
  SND_AXV *v17; // [esp+Ch] [ebp-310h]
  int v18; // [esp+10h] [ebp-30Ch]
  uint32_t *v19; // [esp+14h] [ebp-308h]
  signed int v20; // [esp+14h] [ebp-308h]
  _DWORD v21[192]; // [esp+18h] [ebp-304h] BYREF

  v2 = 0;
  v17 = 0;
  v3 = 0;
  v18 = 0;
  memset(v21, 0xFFFFFFFF, sizeof(v21));
  v19 = &v21[1];
  do
  {
    mb = Snd_axv_work_get_mb(v2);
    v5 = mb;
    if ( !mb->be_flag )
      return Snd_axv_work_get_mb(v2);
    if ( blk_no == mb->blk_no_4 && req_no == mb->req_no_8 && (!v3 || mb->field_1C < v3) )
    {
      v3 = mb->field_1C;
      v17 = Snd_axv_work_get_mb(v2);
      v18 = v2;
    }
    if ( v5->blk_no_4 == 6 )
    {
      v6 = v5->field_1C;
      v19[0xFFFFFFFF] = v5->req_no_8;
      *v19 = v6;
    }
    v19 += 3;
    ++v2;
  }
  while ( v2 < 0x40 );
  if ( v17 )
  {
    Snd_stop_voice_work(v17);
    return Snd_axv_work_get_mb(v18);
  }
  else
  {
    v8 = 0xFFFFFFFF;
    v9 = 0;
    v20 = 0xFFFFFFFF;
    v10 = 0xFFFFFF9C;
    for ( i = 0; i < 0xC0; i += 3 )
    {
      if ( v21[i] != 0xFFFFFFFF )
      {
        v12 = 2;
        v13 = &v21[3];
        do
        {
          if ( v9 != v12 - 2 && v21[i] == v13[0xFFFFFFFD] )
            ++v21[i + 2];
          if ( v9 != v12 - 1 && v21[i] == *v13 )
            ++v21[i + 2];
          if ( v9 != v12 && v21[i] == v13[3] )
            ++v21[i + 2];
          if ( v9 != v12 + 1 && v21[i] == v13[6] )
            ++v21[i + 2];
          v12 += 4;
          v13 += 0xC;
        }
        while ( v12 - 2 < 0x40 );
        v8 = 0xFFFFFFFF;
        if ( v21[i + 2] > v20 )
          v20 = v21[i + 2];
      }
      ++v9;
    }
    if ( v20 == 0xFFFFFFFF )
      return 0;
    v14 = 2;
    v15 = &v21[1];
    do
    {
      if ( v20 == v15[1] && (v10 == 0xFFFFFF9C || *v15 < v10) )
      {
        v10 = *v15;
        v8 = v14 - 2;
      }
      if ( v20 == v15[4] && (v10 == 0xFFFFFF9C || v15[3] < v10) )
      {
        v10 = v15[3];
        v8 = v14 - 1;
      }
      if ( v20 == v15[7] && (v10 == 0xFFFFFF9C || v15[6] < v10) )
      {
        v10 = v15[6];
        v8 = v14;
      }
      if ( v20 == v15[0xA] && (v10 == 0xFFFFFF9C || v15[9] < v10) )
      {
        v10 = v15[9];
        v8 = v14 + 1;
      }
      v14 += 4;
      v15 += 0xC;
    }
    while ( v14 - 2 < 0x40 );
    if ( v8 == 0xFFFFFFFF )
    {
      return 0;
    }
    else
    {
      v16 = Snd_axv_work_get_mb(v8);
      Snd_stop_voice_work(v16);
      return Snd_axv_work_get_mb(v8);
    }
  }
}

//======================================================================
// Sound_CleanupArray
// FO: 0x00575B20 | RVA: 0x00576720 | VA: 0x00976720 | address: VERIFIED
// 1.1.0 FO: 0x00576F00 | RVA: 0x00577B00 | VA: 0x00977B00 | code: same
// called by: cb_audio_frame
//======================================================================
int Sound_CleanupArray()
{
  int *pSoundPtr; // esi
  _DWORD *pDataPtr; // edi
  int result; // eax

  pSoundPtr = (int *)&unk_E784E8;
  do
  {
    Audio_Control_57B270((int)pSoundPtr);
    pDataPtr = pSoundPtr + 3;
    result = Object_Cleanup((int)(pSoundPtr + 3));
    *pSoundPtr = 0;
    pSoundPtr += 6;
    *pDataPtr = 0;
  }
  while ( (int)pSoundPtr < (int)&dword_E78638 );
  return result;
}
// E78638: using guessed type int dword_E78638;

//======================================================================
// SndSeObjInit
// FO: 0x00575B60 | RVA: 0x00576760 | VA: 0x00976760 | address: VERIFIED
// 1.1.0 FO: 0x00576F40 | RVA: 0x00577B40 | VA: 0x00977B40 | code: same
// called by: nobody found
//======================================================================
void __usercall SndSeObjInit(int a1@<esi>)
{
  *((_DWORD *)&unk_E784F4 + 6 * a1) = 0;
  *((_DWORD *)&unk_E784E8 + 6 * a1) = 0;
  Audio_Control_57B270((int)&unk_E784E8 + 0x18 * a1);
  Object_Cleanup((int)&unk_E784F4 + 0x18 * a1);
  StopAudioCue(a1);
  OSReport(asc_7A6644, a1);
}

//======================================================================
// SndSeObjInit_0
// FO: 0x00575BC0 | RVA: 0x005767C0 | VA: 0x009767C0 | address: VERIFIED
// 1.1.0 FO: 0x00576FA0 | RVA: 0x00577BA0 | VA: 0x00977BA0 | code: same
// called by: gameDoordemo
//======================================================================
void __cdecl SndSeObjInit_0(int a1)
{
  _DWORD *v1; // edi

  v1 = (_DWORD *)((char *)&unk_E784F4 + 0x18 * a1);
  *v1 = 0;
  *((_DWORD *)&unk_E784E8 + 6 * a1) = 0;
  Audio_Control_57B270((int)&unk_E784E8 + 0x18 * a1);
  Object_Cleanup((int)v1);
  StopAudioCue(a1);
  OSReport(asc_7A6644, a1);
}

//======================================================================
// SndFileToLoad_LoadWaveBank
// FO: 0x00575C20 | RVA: 0x00576820 | VA: 0x00976820 | address: VERIFIED
// 1.1.0 FO: 0x00577000 | RVA: 0x00577C00 | VA: 0x00977C00 | code: same
// called by: SndFileToLoad
//======================================================================
unsigned int __usercall SndFileToLoad_LoadWaveBank@<eax>(int a1@<eax>, int a2@<esi>)
{
  void *v3; // eax
  DVDFileInfo *v4; // edi
  size_t v6; // [esp-8h] [ebp-Ch]

  v6 = *(_DWORD *)(a1 + 0x38);
  *(_DWORD *)a2 = v6;
  v3 = _aligned_malloc(v6, 0);
  v4 = (DVDFileInfo *)(a1 + 4);
  *(_DWORD *)(a2 + 4) = v3;
  if ( v3 )
  {
    if ( LFS_ReadFile(v4, v3) )
    {
      DVDClose(v4);
      if ( SndFileToLoad_CreateWaveBank_mb((_DWORD *)a2) )
      {
        return 0;
      }
      else
      {
        StartErrorHandling();
        return 0x80004005;
      }
    }
    else
    {
      DVDClose(v4);
      _aligned_free(*(void **)(a2 + 4));
      *(_DWORD *)(a2 + 4) = 0;
      StartErrorHandling();
      return 0x80004005;
    }
  }
  else
  {
    DVDClose(v4);
    return 0x8007000E;
  }
}

//======================================================================
// SndFileToLoad_LoadSoundBank
// FO: 0x00575CD0 | RVA: 0x005768D0 | VA: 0x009768D0 | address: VERIFIED
// 1.1.0 FO: 0x005770B0 | RVA: 0x00577CB0 | VA: 0x00977CB0 | code: same
// called by: SndFileToLoad
//======================================================================
unsigned int __usercall SndFileToLoad_LoadSoundBank@<eax>(int a1@<eax>, int a2@<esi>)
{
  void *v3; // eax
  DVDFileInfo *v4; // edi
  size_t v6; // [esp-Ch] [ebp-10h]

  v6 = *(_DWORD *)(a1 + 0x7C);
  *(_DWORD *)a2 = v6;
  v3 = Hap_AllocMem(v6, "src\\Hap\\XBOX360\\nySnd\\nhSndSE.cpp", 0x1AE);
  v4 = (DVDFileInfo *)(a1 + 0x48);
  *(_DWORD *)(a2 + 4) = v3;
  if ( v3 )
  {
    if ( LFS_ReadFile(v4, v3) )
    {
      DVDClose(v4);
      if ( SndFileToLoad_CreateSoundBank_mb((_DWORD *)a2) )
      {
        return 0;
      }
      else
      {
        StartErrorHandling();
        return 0x80004005;
      }
    }
    else
    {
      DVDClose(v4);
      Hap_FreeMem(*(void **)(a2 + 4));
      *(_DWORD *)(a2 + 4) = 0;
      StartErrorHandling();
      return 0x80004005;
    }
  }
  else
  {
    DVDClose(v4);
    return 0x8007000E;
  }
}

//======================================================================
// SndSeqPlay
// FO: 0x00575D90 | RVA: 0x00576990 | VA: 0x00976990 | address: VERIFIED
// 1.1.0 FO: 0x00577170 | RVA: 0x00577D70 | VA: 0x00977D70 | code: same
// called by: Snd_iss_new_seq_work
//======================================================================
uint32_t __cdecl SndSeqPlay(SND_SEQ *a1)
{
  SND_XACT_CUE *SoundCue; // eax
  SND_XACT_CUE *v2; // edi
  IXACT3Cue *Cue_8; // eax
  SND_XACT_STR *AudioStructPtr; // eax
  float ax_vol; // [esp+18h] [ebp-Ch]

  SoundCue = FindSoundCue(a1->xact_cue_no_0, a1->field_14);
  v2 = SoundCue;
  if ( SoundCue )
  {
    Cue_8 = SoundCue->Cue_8;
    if ( Cue_8 )
    {
      Cue_8->Destroy(Cue_8);
      v2->Cue_8 = 0;
      OSReport(asc_7A66DC);
    }
    AudioStructPtr = GetAudioStructPtr();
    if ( AudioStructPtr->SoundBank_28->Play(AudioStructPtr->SoundBank_28, a1->field_8, 0, 0, &v2->Cue_8) >= 0 )
    {
      v2->field_14 = a1->field_8;
      ax_vol = (float)a1->ax_vol;
      SYNSetMasterVolume(a1->xact_cue_no_0, a1->field_14, ax_vol);
      return v2->work_id_mb_0;
    }
    else
    {
      OSReport(byte_7A66AC);
      v2->field_C = 0;
      v2->work_id_mb_0 = 0xFFFFFFFF;
      return 0xFFFFFFFF;
    }
  }
  else
  {
    OSReport(byte_7A6728);
    return 0xFFFFFFFF;
  }
}

//======================================================================
// SndFileToLoad
// FO: 0x00575E80 | RVA: 0x00576A80 | VA: 0x00976A80 | address: VERIFIED
// 1.1.0 FO: 0x00577260 | RVA: 0x00577E60 | VA: 0x00977E60 | code: same
// called by: CloseHandleAsync
//======================================================================
int __cdecl SndFileToLoad(int a1)
{
  int v1; // esi

  v1 = *(_DWORD *)(a1 + 0x98);
  *((_DWORD *)&unk_E784F4 + 6 * v1) = 0;
  *((_DWORD *)&unk_E784E8 + 6 * v1) = 0;
  Audio_Control_57B270((int)&unk_E784E8 + 0x18 * v1);
  Object_Cleanup((int)&unk_E784F4 + 0x18 * v1);
  StopAudioCue(v1);
  OSReport(asc_7A6644, v1);
  if ( SndFileToLoad_LoadWaveBank(a1, (int)&unk_E784E8 + 0x18 * *(_DWORD *)(a1 + 0x98)) )
  {
    OSPanic_nullsub("src\\Hap\\XBOX360\\nySnd\\nhSndSE.cpp", 0x21, "[SndFileToLoad] WaveBank Load Error!\n");
    return 0;
  }
  else if ( SndFileToLoad_LoadSoundBank(a1, (int)&unk_E784F4 + 0x18 * *(_DWORD *)(a1 + 0x98)) )
  {
    OSPanic_nullsub("src\\Hap\\XBOX360\\nySnd\\nhSndSE.cpp", 0x28, "[SndFileToLoad] SoundBank Load Error!\n");
    return 0;
  }
  else
  {
    OSReport(asc_7A6758);
    return 1;
  }
}
// C842: using guessed type int j_OSPanic_nullsub(_DWORD, _DWORD, const char *, ...);

//======================================================================
// GetAudioStructPtr
// FO: 0x00575F90 | RVA: 0x00576B90 | VA: 0x00976B90 | address: VERIFIED
// 1.1.0 FO: 0x00577370 | RVA: 0x00577F70 | VA: 0x00977F70 | code: same
// called by: SndSeqPlay
//======================================================================
SND_XACT_STR *GetAudioStructPtr()
{
  return &stru_E78688;
}

//======================================================================
// IsSoundDataLoaded
// FO: 0x00575FA0 | RVA: 0x00576BA0 | VA: 0x00976BA0 | address: VERIFIED
// 1.1.0 FO: 0x00577380 | RVA: 0x00577F80 | VA: 0x00977F80 | code: same
// called by: LoadSoundData, Snd_iss_new_seq_work
//======================================================================
BOOL IsSoundDataLoaded()
{
  return stru_E78688.FileData_24 && stru_E78688.SoundBank_28;
}

//======================================================================
// InitializeSoundSequencers
// FO: 0x00575FD0 | RVA: 0x00576BD0 | VA: 0x00976BD0 | address: VERIFIED
// 1.1.0 FO: 0x005773B0 | RVA: 0x00577FB0 | VA: 0x00977FB0 | code: same
// called by: SndInit, noxref_56B660
//======================================================================
void *InitializeSoundSequencers()
{
  int seqIndex; // edi
  SND_SEQ *pSeqWork; // esi
  int remainingCount; // ebx
  void *result; // eax

  seqIndex = 0;
  pSeqWork = Snd_seq_work;
  remainingCount = 8;
  do
  {
    result = memset(pSeqWork, 0, sizeof(SND_SEQ));
    pSeqWork->work_id_4E = seqIndex++;
    ++pSeqWork;
    --remainingCount;
  }
  while ( remainingCount );
  return result;
}

//======================================================================
// cEm_init_structure
// FO: 0x00576010 | RVA: 0x00576C10 | VA: 0x00976C10 | address: VERIFIED
// 1.1.0 FO: 0x005773F0 | RVA: 0x00577FF0 | VA: 0x00977FF0 | code: same
// called by: nobody found
//======================================================================
// Initialize cEm structure (0x94 bytes) and set member at offset 0x4E
void *__cdecl cEm_init_structure(cEm *cEm_obj, __int16 init_value)
{
  void *result; // eax

  Audio_Control_57B270((int)cEm_obj->mat_C[2]);
  Object_Cleanup((int)&cEm_obj->mat_C[2][3]);
  result = memset(cEm_obj, 0, 0x94u);
  HIWORD(cEm_obj->l_mat_3C[1][0]) = init_value;
  return result;
}

//======================================================================
// XAudio2_InitXACTCues
// FO: 0x005782F0 | RVA: 0x00578EF0 | VA: 0x00978EF0 | address: VERIFIED
// 1.1.0 FO: 0x005796D0 | RVA: 0x0057A2D0 | VA: 0x0097A2D0 | code: same
// called by: SndInit, noxref_56B660
//======================================================================
void __cdecl XAudio2_InitXACTCues()
{
  SND_XACT_CUE *v0; // eax

  v0 = g_xact_cue_mb;
  do
  {
    v0->blk_no_mb_4 = 0xFFFF;
    v0->work_id_mb_0 = 0xFFFFFFFF;
    v0->snd_id_mb_10 = 0;
    v0->field_C = 0;
    v0->field_14 = 0xFFFFFFFF;
    v0->Cue_8 = 0;
    ++v0;
  }
  while ( (int)v0 < (int)&flt_E7C190 );
}
// E7C190: using guessed type float flt_E7C190;

//======================================================================
// XactCue_alloc_578F40
// FO: 0x00578340 | RVA: 0x00578F40 | VA: 0x00978F40 | address: VERIFIED
// 1.1.0 FO: 0x00579720 | RVA: 0x0057A320 | VA: 0x0097A320 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
SND_XACT_CUE *XactCue_alloc_578F40()
{
  uint32_t v0; // ecx
  uint32_t *v1; // eax
  SND_XACT_CUE *result; // eax

  v0 = 1;
  v1 = &g_xact_cue_mb[1].field_C;
  while ( *v1 )
  {
    v1 += 6;
    ++v0;
    if ( (int)v1 >= (int)&dword_E7C19C )
      return 0;
  }
  g_xact_cue_mb[v0].field_C = 1;
  result = &g_xact_cue_mb[v0];
  result->work_id_mb_0 = v0;
  return result;
}
// E7C19C: using guessed type uint32_t dword_E7C19C;

//======================================================================
// XactCue_find_578F90
// FO: 0x00578390 | RVA: 0x00578F90 | VA: 0x00978F90 | address: VERIFIED
// 1.1.0 FO: 0x00579770 | RVA: 0x0057A370 | VA: 0x0097A370 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Find XACT cue by block number, parameter and value
SND_XACT_CUE *__cdecl XactCue_find_578F90(__int16 a1, int a2, __int16 a3)
{
  int v3; // ecx
  uint16_t *p_blk_no_mb_4; // eax

  v3 = 0;
  p_blk_no_mb_4 = &g_xact_cue_mb[0].blk_no_mb_4;
  while ( !*((_DWORD *)p_blk_no_mb_4 + 2)
       || *p_blk_no_mb_4 != a1
       || *((_DWORD *)p_blk_no_mb_4 + 4) != a2
       || p_blk_no_mb_4[6] != a3 )
  {
    p_blk_no_mb_4 += 0xC;
    ++v3;
    if ( (int)p_blk_no_mb_4 >= (int)&flt_E7C194 )
      return 0;
  }
  return &g_xact_cue_mb[v3];
}
// E7C194: using guessed type float flt_E7C194;

//======================================================================
// Find_XACT_Cue_By_Parameters
// FO: 0x005783F0 | RVA: 0x00578FF0 | VA: 0x00978FF0 | address: VERIFIED
// 1.1.0 FO: 0x005797D0 | RVA: 0x0057A3D0 | VA: 0x0097A3D0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: SndStreamPlay, Snd_stream_player
//======================================================================
SND_XACT_CUE *__cdecl Find_XACT_Cue_By_Parameters(int a1, int a2, int a3, __int16 a4)
{
  if ( g_xact_cue_mb[a1].field_C == 1
    && g_xact_cue_mb[a1].snd_id_mb_10 == a4
    && g_xact_cue_mb[a1].blk_no_mb_4 == a2
    && g_xact_cue_mb[a1].field_14 == a3 )
  {
    return &g_xact_cue_mb[a1];
  }
  else
  {
    return 0;
  }
}

//======================================================================
// XactCue_getSndId_579050
// FO: 0x00578450 | RVA: 0x00579050 | VA: 0x00979050 | address: VERIFIED
// 1.1.0 FO: 0x00579830 | RVA: 0x0057A430 | VA: 0x0097A430 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
uint16_t __cdecl XactCue_getSndId_579050(int a1)
{
  if ( g_xact_cue_mb[a1].field_C == 1 )
    return g_xact_cue_mb[a1].snd_id_mb_10;
  else
    return 0;
}

//======================================================================
// FindSoundCue
// FO: 0x00578480 | RVA: 0x00579080 | VA: 0x00979080 | address: VERIFIED
// 1.1.0 FO: 0x00579860 | RVA: 0x0057A460 | VA: 0x0097A460 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: Get_XACT_Cue_State_Flag, SndSePlay, SndSeqPlay
//======================================================================
SND_XACT_CUE *__cdecl FindSoundCue(int a1, __int16 a2)
{
  if ( g_xact_cue_mb[a1].field_C == 1 && g_xact_cue_mb[a1].snd_id_mb_10 == a2 )
    return &g_xact_cue_mb[a1];
  else
    return 0;
}

//======================================================================
// AllocateSoundCue
// FO: 0x005784C0 | RVA: 0x005790C0 | VA: 0x009790C0 | address: VERIFIED
// 1.1.0 FO: 0x005798A0 | RVA: 0x0057A4A0 | VA: 0x0097A4A0 | code: same
// called by: Snd_iss_new_seq_work, iss_new_voice_work
//======================================================================
uint32_t __cdecl AllocateSoundCue(uint16_t a1, uint16_t a2)
{
  uint32_t cueIndex; // eax
  uint32_t *pCueArray; // ecx
  uint32_t v4; // ecx

  cueIndex = 0;
  pCueArray = &g_xact_cue_mb[0].field_14;
  while ( pCueArray[0xFFFFFFFE] || *pCueArray != 0xFFFFFFFF )
  {
    pCueArray += 6;
    ++cueIndex;
    if ( (int)pCueArray >= (int)dword_E7C1A4 )
      return 0xFFFFFFFF;
  }
  v4 = cueIndex;
  g_xact_cue_mb[v4].blk_no_mb_4 = a1;
  g_xact_cue_mb[v4].field_C = 1;
  g_xact_cue_mb[v4].snd_id_mb_10 = a2;
  g_xact_cue_mb[v4].work_id_mb_0 = cueIndex;
  return cueIndex;
}
// E7C1A4: using guessed type uint32_t dword_E7C1A4[119];

//======================================================================
// AllocateAudioCue
// FO: 0x00578540 | RVA: 0x00579140 | VA: 0x00979140 | address: VERIFIED
// 1.1.0 FO: 0x00579920 | RVA: 0x0057A520 | VA: 0x0097A520 | code: same
// called by: Snd_str_prepare
//======================================================================
uint32_t __cdecl AllocateAudioCue(uint16_t a1, uint32_t a2, uint16_t a3)
{
  uint32_t cueIndex; // eax
  uint32_t *pCuePtr; // ecx
  uint32_t v5; // ecx

  cueIndex = 0;
  pCuePtr = &g_xact_cue_mb[0].field_14;
  while ( pCuePtr[0xFFFFFFFE] || *pCuePtr != 0xFFFFFFFF )
  {
    pCuePtr += 6;
    ++cueIndex;
    if ( (int)pCuePtr >= (int)dword_E7C1A4 )
      return 0xFFFFFFFF;
  }
  v5 = cueIndex;
  g_xact_cue_mb[v5].blk_no_mb_4 = a1;
  g_xact_cue_mb[v5].snd_id_mb_10 = a3;
  g_xact_cue_mb[v5].field_C = 1;
  g_xact_cue_mb[v5].field_14 = a2;
  g_xact_cue_mb[v5].work_id_mb_0 = cueIndex;
  return cueIndex;
}
// E7C1A4: using guessed type uint32_t dword_E7C1A4[119];

//======================================================================
// XAudio2_XACTCUE_DestroyAll
// FO: 0x005785C0 | RVA: 0x005791C0 | VA: 0x009791C0 | address: VERIFIED
// 1.1.0 FO: 0x005799A0 | RVA: 0x0057A5A0 | VA: 0x0097A5A0 | code: same
// called by: cb_audio_frame
//======================================================================
int XAudio2_XACTCUE_DestroyAll()
{
  SND_XACT_CUE *v0; // esi
  int result; // eax

  v0 = g_xact_cue_mb;
  do
    result = XAudio2_XACTCUE_Destroy(v0++);
  while ( (int)v0 < (int)&flt_E7C190 );
  return result;
}
// E7C190: using guessed type float flt_E7C190;

//======================================================================
// XAudio2_XACTCUE_Destroy_0
// FO: 0x005785F0 | RVA: 0x005791F0 | VA: 0x009791F0 | address: VERIFIED
// 1.1.0 FO: 0x005799D0 | RVA: 0x0057A5D0 | VA: 0x0097A5D0 | code: same
// called by: Snd_axv_work_close_check, Snd_axv_work_note_off, Snd_midi_sequencer, axv_close_ck_main, axv_work_adsr, seq_fade_check, seq_play_end, seq_player (+1 more)
//======================================================================
int __cdecl XAudio2_XACTCUE_Destroy_0(int a1)
{
  int result; // eax

  result = 0;
  if ( g_xact_cue_mb[a1].field_C == 1 )
  {
    XAudio2_XACTCUE_Destroy(&g_xact_cue_mb[a1]);
    return 1;
  }
  return result;
}

//======================================================================
// XAudio2_XACTCUE_Destroy_1
// FO: 0x00578630 | RVA: 0x00579230 | VA: 0x00979230 | address: VERIFIED
// 1.1.0 FO: 0x00579A10 | RVA: 0x0057A610 | VA: 0x0097A610 | code: same
// called by: nobody found
//======================================================================
int __cdecl XAudio2_XACTCUE_Destroy_1(int a1, __int16 blk_no, __int16 snd_id)
{
  int result; // eax

  result = 0;
  if ( g_xact_cue_mb[a1].field_C == 1
    && g_xact_cue_mb[a1].blk_no_mb_4 == blk_no
    && g_xact_cue_mb[a1].snd_id_mb_10 == snd_id )
  {
    XAudio2_XACTCUE_Destroy(&g_xact_cue_mb[a1]);
    return 1;
  }
  return result;
}

//======================================================================
// XAudio2_XACTCUE_DestroyActive
// FO: 0x00578690 | RVA: 0x00579290 | VA: 0x00979290 | address: VERIFIED
// 1.1.0 FO: 0x00579A70 | RVA: 0x0057A670 | VA: 0x0097A670 | code: same
// called by: Snd_se_reset_check
//======================================================================
int XAudio2_XACTCUE_DestroyActive()
{
  SND_XACT_CUE *p_snd_id_mb_10; // esi
  int result; // eax

  p_snd_id_mb_10 = (SND_XACT_CUE *)&g_xact_cue_mb[0].snd_id_mb_10;
  do
  {
    result = LOWORD(p_snd_id_mb_10->work_id_mb_0);
    if ( (result == 1 || result == 2) && p_snd_id_mb_10[-1u].field_14 == 1 )
      result = XAudio2_XACTCUE_Destroy((SND_XACT_CUE *)((char *)p_snd_id_mb_10 - 0x10));
    ++p_snd_id_mb_10;
  }
  while ( (int)p_snd_id_mb_10 < (int)&flt_E7C1A0 );
  return result;
}
// E7C1A0: using guessed type float flt_E7C1A0;

//======================================================================
// XAudio2_XACTCUE_DestroySndId
// FO: 0x005786D0 | RVA: 0x005792D0 | VA: 0x009792D0 | address: VERIFIED
// 1.1.0 FO: 0x00579AB0 | RVA: 0x0057A6B0 | VA: 0x0097A6B0 | code: same
// called by: str_player_close
//======================================================================
void __cdecl XAudio2_XACTCUE_DestroySndId(int a1, __int16 a2)
{
  if ( g_xact_cue_mb[a1].snd_id_mb_10 == a2 && g_xact_cue_mb[a1].field_C == 1 )
    XAudio2_XACTCUE_Destroy(&g_xact_cue_mb[a1]);
}

//======================================================================
// XAudio2_XACTCUE_GetState_0
// FO: 0x00578720 | RVA: 0x00579320 | VA: 0x00979320 | address: VERIFIED
// 1.1.0 FO: 0x00579B00 | RVA: 0x0057A700 | VA: 0x0097A700 | code: same
// called by: SndEndCheck_0
//======================================================================
int __cdecl XAudio2_XACTCUE_GetState_0(int a1)
{
  int v1; // ecx
  SND_AXV *v2; // eax
  uint32_t xact_cue_no_0; // ecx
  IXACT3Cue *Cue_8; // ecx
  int v6; // [esp+0h] [ebp-4h] BYREF

  v6 = v1;
  v2 = Snd_search_voice_work_snd_id(a1);
  if ( !v2 )
    return 0;
  xact_cue_no_0 = v2->xact_cue_no_0;
  if ( g_xact_cue_mb[xact_cue_no_0].field_C != 1 )
    return 0;
  if ( g_xact_cue_mb[xact_cue_no_0].snd_id_mb_10 != v2->xact_snd_id_mb_14 )
    return 0;
  Cue_8 = g_xact_cue_mb[xact_cue_no_0].Cue_8;
  if ( !Cue_8 )
    return 0;
  if ( Cue_8->GetState(Cue_8, (unsigned int *)&v6) )
    return 1;
  return ((unsigned __int8)v6 >> 3) & 1;
}
// 57A703: variable 'v1' is possibly undefined

//======================================================================
// XAudio2_XACTCUE_GetState_1
// FO: 0x005787B0 | RVA: 0x005793B0 | VA: 0x009793B0 | address: VERIFIED
// 1.1.0 FO: 0x00579B90 | RVA: 0x0057A790 | VA: 0x0097A790 | code: same
// called by: SndEndCheck
//======================================================================
int __cdecl XAudio2_XACTCUE_GetState_1(int snd_id, int blk_no)
{
  SND_AXV *v2; // eax
  uint32_t xact_cue_no_0; // ecx
  IXACT3Cue *Cue_8; // ecx
  char v6[4]; // [esp+4h] [ebp-4h] BYREF

  v2 = Snd_search_voice_work_snd_blk_id_mb(snd_id, blk_no);
  if ( !v2 )
    return 0;
  xact_cue_no_0 = v2->xact_cue_no_0;
  if ( g_xact_cue_mb[xact_cue_no_0].field_C != 1 )
    return 0;
  if ( g_xact_cue_mb[xact_cue_no_0].snd_id_mb_10 != v2->xact_snd_id_mb_14 )
    return 0;
  if ( g_xact_cue_mb[xact_cue_no_0].blk_no_mb_4 != blk_no )
    return 0;
  Cue_8 = g_xact_cue_mb[xact_cue_no_0].Cue_8;
  if ( !Cue_8 )
    return 0;
  if ( Cue_8->GetState(Cue_8, (unsigned int *)v6) )
    return 1;
  return ((unsigned __int8)v6[0] >> 3) & 1;
}

//======================================================================
// XAudio2_XACTCUE_GetState
// FO: 0x00578850 | RVA: 0x00579450 | VA: 0x00979450 | address: VERIFIED
// 1.1.0 FO: 0x00579C30 | RVA: 0x0057A830 | VA: 0x0097A830 | code: same
// called by: Snd_axv_work_close_check, UpdateAudioCueStates, axv_close_ck_main, axv_work_adsr, axv_work_update_vol_pan
//======================================================================
unsigned int __cdecl XAudio2_XACTCUE_GetState(int a1)
{
  IXACT3Cue *Cue_8; // ecx

  Cue_8 = g_xact_cue_mb[a1].Cue_8;
  if ( !Cue_8
    || g_xact_cue_mb[a1].field_14 == 0xFFFFFFFF && g_xact_cue_mb[a1].field_C == 1
    || !g_xact_cue_mb[a1].field_C
    || Cue_8->GetState(Cue_8, (unsigned int *)&a1) )
  {
    return 0xFFFFFFFF;
  }
  else
  {
    return a1;
  }
}

//======================================================================
// XactCue_isAllFree_5794C0
// FO: 0x005788C0 | RVA: 0x005794C0 | VA: 0x009794C0 | address: VERIFIED
// 1.1.0 FO: 0x00579CA0 | RVA: 0x0057A8A0 | VA: 0x0097A8A0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int XactCue_isAllFree_5794C0()
{
  uint32_t *v0; // eax

  v0 = &g_xact_cue_mb[0].field_C;
  while ( *v0 != 1 )
  {
    v0 += 6;
    if ( (int)v0 >= (int)&dword_E7C19C )
      return 1;
  }
  return 0;
}
// E7C19C: using guessed type uint32_t dword_E7C19C;

//======================================================================
// axv_work_pause_mb
// FO: 0x005788F0 | RVA: 0x005794F0 | VA: 0x009794F0 | address: VERIFIED
// 1.1.0 FO: 0x00579CD0 | RVA: 0x0057A8D0 | VA: 0x0097A8D0 | code: same
// called by: UpdateAudioCueStates, axv_work_update
//======================================================================
void __cdecl axv_work_pause_mb(int a1, int a2)
{
  IXACT3Cue *Cue_8; // eax

  Cue_8 = g_xact_cue_mb[a1].Cue_8;
  if ( Cue_8 )
    Cue_8->Pause(Cue_8, a2);
}

//======================================================================
// X3DAudio_UpdatePan_mb
// FO: 0x00578920 | RVA: 0x00579520 | VA: 0x00979520 | address: VERIFIED
// 1.1.0 FO: 0x00579D00 | RVA: 0x0057A900 | VA: 0x0097A900 | code: same
// called by: axv_work_update_vol_pan
//======================================================================
void __usercall X3DAudio_UpdatePan_mb(int a1@<esi>, int a2, __int16 a3, float a4, float a5)
{
  IXACT3Engine *XACT3Engine_mb; // ebx
  X3DAUDIO_DSP_SETTINGS v6; // [esp+4h] [ebp-100h] BYREF
  void *XACT3DInstance_mb; // [esp+34h] [ebp-D0h]
  float v8; // [esp+38h] [ebp-CCh]
  float v9; // [esp+3Ch] [ebp-C8h]
  X3DAUDIO_EMITTER v10; // [esp+40h] [ebp-C4h] BYREF
  WAVEFORMATEXTENSIBLE v11; // [esp+A4h] [ebp-60h] BYREF
  X3DAUDIO_LISTENER v12; // [esp+CCh] [ebp-38h] BYREF
  float v13; // [esp+114h] [ebp+10h]

  if ( g_xact_cue_mb[a2].field_C == 1 && g_xact_cue_mb[a2].snd_id_mb_10 == a3 && g_xact_cue_mb[a2].Cue_8 )
  {
    XACT3DInstance_mb = GetXACT3DInstance_mb();
    XACT3Engine_mb = GetXACT3Engine_mb();
    memset(&v6, 0, sizeof(v6));
    XACT3Engine_mb->GetFinalMixFormat(XACT3Engine_mb, &v11);
    v6.SrcChannelCount = 1;
    v6.DstChannelCount = v11.Format.nChannels;
    v6.pMatrixCoefficients = (float *)&g_X3DAudio_MatrixCoefficients;
    memset(&v10, 0, sizeof(v10));
    memset(&v12.OrientFront.y, 0, 0x30u);
    v12.OrientFront.x = 0.0;
    v12.OrientFront.y = 0.0;
    v12.OrientFront.z = 1.0;
    v12.OrientTop.y = 1.0;
    v12.OrientTop.x = 0.0;
    v12.OrientTop.z = 0.0;
    v13 = a4 / 127.0;
    v8 = (v13 - 0.5) * 3.141592741012573;
    v9 = sin(v8);
    v12.Position.x = -v9;
    v9 = cos(v8);
    v12.Position.z = -v9;
    v12.Position.y = 0.0;
    v9 = a5 / 127.0;
    if ( v9 < 0.5 )
      v12.Position.z = -v12.Position.z;
    v10.OrientFront.x = 0.0;
    v10.OrientFront.y = 0.0;
    v10.OrientFront.z = 1.0;
    v10.OrientTop.y = 1.0;
    v10.OrientTop.x = 0.0;
    v10.OrientTop.z = 0.0;
    v10.ChannelRadius = 0.0;
    v10.ChannelCount = 1;
    memset(&v10.pChannelAzimuths, 0, 0x18);
    v10.CurveDistanceScaler = 1.0;
    v10.DopplerScaler = 1.0;
    X3DAudioCalculate(XACT3DInstance_mb, &v12, &v10, 1, &v6);
    g_xact_cue_mb[a2].Cue_8->SetMatrixCoefficients(
      g_xact_cue_mb[a2].Cue_8,
      v6.SrcChannelCount,
      v6.DstChannelCount,
      v6.pMatrixCoefficients);
  }
}

//======================================================================
// XACT3CreateEngine
// FO: 0x00578F70 | RVA: 0x00579B70 | VA: 0x00979B70 | address: VERIFIED
// 1.1.0 FO: 0x0057A350 | RVA: 0x0057AF50 | VA: 0x0097AF50 | code: same
// called by: XAudio2_InitXACT, XAudio2_InitXACT_unused
//======================================================================
int __stdcall XACT3CreateEngine(HKEY phkResult, LPVOID *ppv)
{
  unsigned int v2; // esi
  const IID *v3; // eax
  LPVOID *v4; // edi
  int result; // eax
  int v6; // [esp+Ch] [ebp-10h]
  BYTE Data[4]; // [esp+10h] [ebp-Ch] BYREF
  DWORD Type; // [esp+14h] [ebp-8h] BYREF
  DWORD cbData; // [esp+18h] [ebp-4h] BYREF

  Type = 4;
  cbData = 4;
  v2 = ((unsigned int)phkResult >> 1) & 1;
  v6 = (unsigned __int8)phkResult & 1;
  if ( v2 )
  {
    if ( ((unsigned __int8)phkResult & 1) == 0 )
      goto LABEL_7;
LABEL_15:
    v3 = (const IID *)&unk_7A7544;
    goto LABEL_9;
  }
  if ( ((unsigned __int8)phkResult & 1) != 0 )
    goto LABEL_15;
  if ( RegOpenKeyExA(
         HKEY_LOCAL_MACHINE,
         "Software\\Microsoft\\XACT",
         ((unsigned int)phkResult >> 1) & 1,
         0x20019u,
         &phkResult) )
  {
LABEL_8:
    v3 = &stru_7A756C;
    goto LABEL_9;
  }
  if ( !RegQueryValueExA(phkResult, "DebugEngine", 0, &Type, Data, &cbData) )
    v2 = *(_DWORD *)Data != 0;
  RegCloseKey(phkResult);
LABEL_7:
  v3 = &stru_7A7580;
  if ( !v2 )
    goto LABEL_8;
LABEL_9:
  v4 = ppv;
  result = CoCreateInstance(v3, 0, 1u, &stru_7A7558, ppv);
  if ( result < 0 && v2 && !v6 )
    return CoCreateInstance(&stru_7A756C, 0, 1u, &stru_7A7558, v4);
  return result;
}

//======================================================================
// XACT3DInitialize
// FO: 0x00579080 | RVA: 0x00579C80 | VA: 0x00979C80 | address: VERIFIED
// 1.1.0 FO: 0x0057A460 | RVA: 0x0057B060 | VA: 0x0097B060 | code: same
// called by: XAudio2_InitXACT
//======================================================================
int __cdecl XACT3DInitialize(int a1, int a2)
{
  int result; // eax
  unsigned __int16 v3; // ax
  int v4; // esi
  int v5; // [esp+2Ch] [ebp-30h] BYREF
  char v6[20]; // [esp+30h] [ebp-2Ch] BYREF
  int v7; // [esp+44h] [ebp-18h]

  if ( !a1 )
    return 0x80004003;
  v3 = (*(int (__stdcall **)(int, const char *))(*(_DWORD *)a1 + 0x54))(a1, "SpeedOfSound");
  result = (*(int (__stdcall **)(int, _DWORD, int *))(*(_DWORD *)a1 + 0x5C))(a1, v3, &v5);
  if ( result >= 0 )
  {
    result = (*(int (__stdcall **)(int, char *))(*(_DWORD *)a1 + 0x14))(a1, v6);
    v4 = result;
    if ( result >= 0 )
    {
      X3DAudioInitialize(v7, v5, a2);
      return v4;
    }
  }
  return result;
}
// 1310C70: using guessed type int __cdecl X3DAudioInitialize(_DWORD, _DWORD, _DWORD);

//======================================================================
// GetXACT3Engine_mb
// FO: 0x00579130 | RVA: 0x00579D30 | VA: 0x00979D30 | address: VERIFIED
// 1.1.0 FO: 0x0057A510 | RVA: 0x0057B110 | VA: 0x0097B110 | code: same
// called by: X3DAudio_UpdatePan_mb
//======================================================================
IXACT3Engine *GetXACT3Engine_mb()
{
  return g_XACT3Engine;
}

//======================================================================
// GetXACT3DInstance_mb
// FO: 0x00579140 | RVA: 0x00579D40 | VA: 0x00979D40 | address: VERIFIED
// 1.1.0 FO: 0x0057A520 | RVA: 0x0057B120 | VA: 0x0097B120 | code: same
// called by: X3DAudio_UpdatePan_mb
//======================================================================
void *GetXACT3DInstance_mb()
{
  return &g_XACT3DInstance;
}

//======================================================================
// XAudio2_InitXACT_LoadFile_unused
// FO: 0x00579150 | RVA: 0x00579D50 | VA: 0x00979D50 | address: VERIFIED
// 1.1.0 FO: 0x0057A530 | RVA: 0x0057B130 | VA: 0x0097B130 | code: same
// called by: XAudio2_InitXACT_unused
//======================================================================
int __cdecl XAudio2_InitXACT_LoadFile_unused(HANDLE hFile, _DWORD *a2, DWORD *a3)
{
  size_t FileSize; // esi
  void *v4; // edi
  DWORD NumberOfBytesRead; // [esp+Ch] [ebp-4h] BYREF

  FileSize = GetFileSize(hFile, 0);
  v4 = Hap_AllocMem(FileSize, "src\\Hap\\XBOX360\\nySnd\\SndXact.cpp", 0x2E);
  if ( v4 )
  {
    OSReport("LoadFile()  ReadFile : \n");
    if ( ReadFile(hFile, v4, FileSize, &NumberOfBytesRead, 0) )
    {
      CloseHandle(hFile);
      if ( NumberOfBytesRead == FileSize )
      {
        *a3 = FileSize;
        *a2 = v4;
        return 0;
      }
      else
      {
        Hap_FreeMem(v4);
        StartErrorHandling();
        return 0x80004005;
      }
    }
    else
    {
      CloseHandle(hFile);
      Hap_FreeMem(v4);
      StartErrorHandling();
      return 0x80004005;
    }
  }
  else
  {
    CloseHandle(hFile);
    return 0x8007000E;
  }
}

//======================================================================
// TriggerEventHandle
// FO: 0x00579240 | RVA: 0x00579E40 | VA: 0x00979E40 | address: VERIFIED
// 1.1.0 FO: 0x0057A620 | RVA: 0x0057B220 | VA: 0x0097B220 | code: same
// address taken by: XAudio2_InitXACT, XAudio2_InitXACT_unused
//======================================================================
void *__stdcall TriggerEventHandle(int a1)
{
  void *result; // eax

  result = (void *)a1;
  if ( a1 )
  {
    result = *(void **)(a1 + 5);
    if ( result )
      return (void *)SetEvent(result);
  }
  return result;
}

//======================================================================
// XACT_shutdown_579E70
// FO: 0x00579270 | RVA: 0x00579E70 | VA: 0x00979E70 | address: VERIFIED
// 1.1.0 FO: 0x0057A650 | RVA: 0x0057B250 | VA: 0x0097B250 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
HRESULT XACT_shutdown_579E70()
{
  return g_XACT3Engine->ShutDown(g_XACT3Engine);
}

//======================================================================
// Audio_Control_57B270
// FO: 0x00579290 | RVA: 0x00579E90 | VA: 0x00979E90 | address: VERIFIED
// 1.1.0 FO: 0x0057A670 | RVA: 0x0057B270 | VA: 0x0097B270 | code: same
// called by: SndFileToLoad, SndSeObjInit, SndSeObjInit_0, Snd_str_shutdownCues_577B20, Sound_CleanupArray, cEm_init_structure
//======================================================================
void __cdecl Audio_Control_57B270(int a1)
{
  IXACT3WaveBank *v1; // eax

  v1 = *(IXACT3WaveBank **)(a1 + 8);
  if ( v1 )
  {
    v1->Destroy(*(IXACT3WaveBank **)(a1 + 8));
    *(_DWORD *)(a1 + 8) = 0;
  }
  if ( *(_DWORD *)(a1 + 4) )
  {
    _aligned_free(*(void **)(a1 + 4));
    *(_DWORD *)(a1 + 4) = 0;
  }
}

//======================================================================
// Object_Cleanup
// FO: 0x005792E0 | RVA: 0x00579EE0 | VA: 0x00979EE0 | address: VERIFIED
// 1.1.0 FO: 0x0057A6C0 | RVA: 0x0057B2C0 | VA: 0x0097B2C0 | code: same
// called by: SndFileToLoad, SndSeObjInit, SndSeObjInit_0, Snd_str_shutdownCues_577B20, Sound_CleanupArray, cEm_init_structure
//======================================================================
int __cdecl Object_Cleanup(int pObject)
{
  int pVTable; // eax
  int result; // eax

  pVTable = *(_DWORD *)(pObject + 8);
  if ( pVTable )
  {
    (*(void (__stdcall **)(_DWORD))(*(_DWORD *)pVTable + 0x18))(*(_DWORD *)(pObject + 8));
    *(_DWORD *)(pObject + 8) = 0;
  }
  result = *(_DWORD *)(pObject + 4);
  if ( result )
  {
    result = Hap_FreeMem(*(void **)(pObject + 4));
    *(_DWORD *)(pObject + 4) = 0;
  }
  return result;
}

//======================================================================
// XAudio2_XACTCUE_Destroy
// FO: 0x00579330 | RVA: 0x00579F30 | VA: 0x00979F30 | address: VERIFIED
// 1.1.0 FO: 0x0057A710 | RVA: 0x0057B310 | VA: 0x0097B310 | code: same
// called by: XAudio2_XACTCUE_DestroyActive, XAudio2_XACTCUE_DestroyAll, XAudio2_XACTCUE_DestroySndId, XAudio2_XACTCUE_Destroy_0, XAudio2_XACTCUE_Destroy_1
//======================================================================
int __cdecl XAudio2_XACTCUE_Destroy(SND_XACT_CUE *a1)
{
  IXACT3Cue *Cue_8; // eax

  Cue_8 = a1->Cue_8;
  if ( Cue_8 )
  {
    Cue_8->Destroy(a1->Cue_8);
    a1->Cue_8 = 0;
  }
  a1->blk_no_mb_4 = 0xFFFF;
  a1->work_id_mb_0 = 0xFFFFFFFF;
  a1->snd_id_mb_10 = 0;
  a1->field_C = 0;
  a1->field_14 = 0xFFFFFFFF;
  return 0xFFFF;
}

//======================================================================
// XAudio2_InitXACT
// FO: 0x00579380 | RVA: 0x00579F80 | VA: 0x00979F80 | address: VERIFIED
// 1.1.0 FO: 0x0057A760 | RVA: 0x0057B360 | VA: 0x0097B360 | code: same
// called by: SndInit, noxref_56B660
//======================================================================
// write access to const memory has been detected, the output may be wrong!
int XAudio2_InitXACT()
{
  IXACT3Engine_vtbl *v0; // esi
  unsigned __int16 v1; // ax
  IXACT3Engine_vtbl *v2; // esi
  unsigned __int16 v3; // ax
  uint32_t length_34; // [esp+0h] [ebp-68h]
  DVDFileInfo v6; // [esp+24h] [ebp-44h] BYREF

  LFS_OpenFile("BIO4\\snd\\bio4_project.xgs", &v6);
  length_34 = v6.length_34;
  g_XACT3RuntimeParams.pGlobalSettingsBuffer = Hap_AllocMem(
                                                 v6.length_34,
                                                 "src\\Hap\\XBOX360\\nySnd\\SndXact.cpp",
                                                 0xA7);
  LFS_ReadFile(&v6, g_XACT3RuntimeParams.pGlobalSettingsBuffer);
  g_XACT3RuntimeParams.globalSettingsBufferSize = length_34;
  g_XACT3RuntimeParams.fnNotificationCallback = (void (__stdcall *)(const XACT_NOTIFICATION *))TriggerEventHandle;
  g_XACT3RuntimeParams.lookAheadTime = 0xFA;
  CoInitializeEx(0, 0);
  if ( XACT3CreateEngine(0, (LPVOID *)&g_XACT3Engine) < 0 )
    OSReport("Could not create a XACT Engine with error \n");
  if ( g_XACT3Engine->Initialize(g_XACT3Engine, &g_XACT3RuntimeParams) < 0 )
    OSReport("XACTInitialized failed with error \n");
  if ( XACT3DInitialize((int)g_XACT3Engine, (int)&g_XACT3DInstance) < 0 )
    OSReport("Could not create a XACT3D Engine with error \n");
  v0 = g_XACT3Engine->__vftable;
  v1 = ((int (__stdcall *)(IXACT3Engine *, const char *, _DWORD))g_XACT3Engine->GetCategory)(
         g_XACT3Engine,
         "Default",
         2.0);
  ((void (__stdcall *)(IXACT3Engine *, _DWORD))v0->SetVolume)(g_XACT3Engine, v1);
  v2 = g_XACT3Engine->__vftable;
  v3 = ((int (__stdcall *)(IXACT3Engine *, const char *, _DWORD))g_XACT3Engine->GetCategory)(
         g_XACT3Engine,
         "Music",
         2.0);
  return ((int (__stdcall *)(IXACT3Engine *, _DWORD))v2->SetVolume)(g_XACT3Engine, v3);
}
// 57B392: write access to const memory at E7C4D4 has been detected
// 57B3A3: write access to const memory at E7C4D8 has been detected
// 57B3A9: write access to const memory at E7C4EC has been detected
// 57B3B3: write access to const memory at E7C4D0 has been detected

//======================================================================
// XAudio2_InitXACT_unused
// FO: 0x005794F0 | RVA: 0x0057A0F0 | VA: 0x0097A0F0 | address: VERIFIED
// 1.1.0 FO: 0x0057A8D0 | RVA: 0x0057B4D0 | VA: 0x0097B4D0 | code: same
// called by: nobody found
//======================================================================
// write access to const memory has been detected, the output may be wrong!
void XAudio2_InitXACT_unused()
{
  HANDLE FileA; // eax
  int v1; // [esp+0h] [ebp-4h] BYREF

  v1 = 0;
  FileA = CreateFileA("BIO4\\snd\\bio4_project.xgs", 0x80000000, 1u, 0, 3u, 0, 0);
  if ( XAudio2_InitXACT_LoadFile_unused(FileA, &g_XACT3RuntimeParams.pGlobalSettingsBuffer, (DWORD *)&v1) < 0 )
    OSReport(asc_7A76E4);
  g_XACT3RuntimeParams.globalSettingsBufferSize = v1;
  g_XACT3RuntimeParams.fnNotificationCallback = (void (__stdcall *)(const XACT_NOTIFICATION *))TriggerEventHandle;
  g_XACT3RuntimeParams.lookAheadTime = 0xFA;
  if ( XACT3CreateEngine(0, (LPVOID *)&g_XACT3Engine) < 0 )
    OSReport("Could not create a XACT Engine with error \n");
  if ( ((int (__stdcall *)(IXACT3Engine *, XACT_RUNTIME_PARAMETERS *, int))g_XACT3Engine->Initialize)(
         g_XACT3Engine,
         &g_XACT3RuntimeParams,
         v1) < 0 )
    OSReport("XACTInitialized failed with error \n");
}
// 57B522: write access to const memory at E7C4D8 has been detected
// 57B528: write access to const memory at E7C4EC has been detected
// 57B532: write access to const memory at E7C4D0 has been detected

//======================================================================
// SndFileToLoad_CreateWaveBank_mb
// FO: 0x005795D0 | RVA: 0x0057A1D0 | VA: 0x0097A1D0 | address: VERIFIED
// 1.1.0 FO: 0x0057A9B0 | RVA: 0x0057B5B0 | VA: 0x0097B5B0 | code: same
// called by: SndFileToLoad_LoadWaveBank
//======================================================================
int __cdecl SndFileToLoad_CreateWaveBank_mb(_DWORD *a1)
{
  if ( g_XACT3Engine->CreateInMemoryWaveBank(g_XACT3Engine, (const void *)a1[1], *a1, 0, 0, (IXACT3WaveBank **)(a1 + 2)) >= 0 )
    return 1;
  OSPanic_nullsub("src\\Hap\\XBOX360\\nySnd\\SndXact.cpp", 0xEF, aWavebank);
  return 0;
}
// C842: using guessed type int j_OSPanic_nullsub(_DWORD, _DWORD, const char *, ...);

//======================================================================
// SndFileToLoad_CreateSoundBank_mb
// FO: 0x00579630 | RVA: 0x0057A230 | VA: 0x0097A230 | address: VERIFIED
// 1.1.0 FO: 0x0057AA10 | RVA: 0x0057B610 | VA: 0x0097B610 | code: same
// called by: SndFileToLoad_LoadSoundBank
//======================================================================
int __cdecl SndFileToLoad_CreateSoundBank_mb(_DWORD *a1)
{
  if ( g_XACT3Engine->CreateSoundBank(g_XACT3Engine, (const void *)a1[1], *a1, 0, 0, (IXACT3SoundBank **)(a1 + 2)) >= 0 )
    return 1;
  OSPanic_nullsub("src\\Hap\\XBOX360\\nySnd\\SndXact.cpp", 0xFB, aSoundbank);
  return 0;
}
// C842: using guessed type int j_OSPanic_nullsub(_DWORD, _DWORD, const char *, ...);

//======================================================================
// XACT_getCueIndex_57A290
// FO: 0x00579690 | RVA: 0x0057A290 | VA: 0x0097A290 | address: VERIFIED
// 1.1.0 FO: 0x0057AA70 | RVA: 0x0057B670 | VA: 0x0097B670 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl XACT_getCueIndex_57A290(int a1, int a2)
{
  int result; // eax

  result = (***(unsigned __int16 (__stdcall ****)(_DWORD, int))(a2 + 8))(*(_DWORD *)(a2 + 8), a1);
  if ( (_WORD)result == 0xFFFF )
  {
    OSReport("GetCueIndex failed\n");
    return 0xFFFF;
  }
  return result;
}

//======================================================================
// CreateStreamingWaveBank
// FO: 0x005796E0 | RVA: 0x0057A2E0 | VA: 0x0097A2E0 | address: VERIFIED
// 1.1.0 FO: 0x0057AAC0 | RVA: 0x0057B6C0 | VA: 0x0097B6C0 | code: same
// called by: InitAudioBanks, LoadXACTAudioFiles, Snd_str_loadBank_577B60
//======================================================================
HRESULT __stdcall CreateStreamingWaveBank(IXACT3Engine *this, const XACT_STREAMING_PARAMETERS *a2, IXACT3WaveBank **a3)
{
  SND_XACT_STR *v3; // eax
  IXACT3WaveBank **p_WaveBank_1C; // esi
  HRESULT result; // eax

  v3 = (SND_XACT_STR *)a2;
  a2->file = this[6].__vftable;
  v3->Params_0.packetSize = 0x10;
  p_WaveBank_1C = &v3->WaveBank_1C;
  if ( g_XACT3Engine->CreateStreamingWaveBank(g_XACT3Engine, (const XACT_STREAMING_PARAMETERS *)v3, &v3->WaveBank_1C) < 0 )
    OSReport(aWavebank_0);
  do
  {
    g_XACT3Engine->DoWork(g_XACT3Engine);
    result = (*p_WaveBank_1C)->GetState(*p_WaveBank_1C, (unsigned int *)&this);
  }
  while ( ((unsigned __int8)this & 4) == 0 );
  return result;
}
// 57B6C0: inconsistent function type and number of purged bytes

//======================================================================
// Sound_LoadSoundBank
// FO: 0x00579760 | RVA: 0x0057A360 | VA: 0x0097A360 | address: VERIFIED
// 1.1.0 FO: 0x0057AB40 | RVA: 0x0057B740 | VA: 0x0097B740 | code: same
// called by: InitAudioBanks, LoadXACTAudioFiles, Snd_str_loadBank_577B60
//======================================================================
void __cdecl Sound_LoadSoundBank(DVDFileInfo *pFileInfo, SND_XACT_STR *pSoundStruct)
{
  void *v2; // eax
  uint32_t length_34; // [esp-Ch] [ebp-14h]

  length_34 = pFileInfo->length_34;
  pSoundStruct->FileLength_20 = length_34;
  v2 = Hap_AllocMem(length_34, "src\\Hap\\XBOX360\\nySnd\\SndXact.cpp", 0x172);
  pSoundStruct->FileData_24 = v2;
  LFS_ReadFile(pFileInfo, v2);
  DVDClose(pFileInfo);
  if ( g_XACT3Engine->CreateSoundBank(
         g_XACT3Engine,
         pSoundStruct->FileData_24,
         pSoundStruct->FileLength_20,
         0,
         0,
         &pSoundStruct->SoundBank_28) < 0 )
    OSReport(asc_7A776C);
}

//======================================================================
// callback
// FO: 0x005797F0 | RVA: 0x0057A3F0 | VA: 0x0097A3F0 | address: VERIFIED
// 1.1.0 FO: 0x0057ABD0 | RVA: 0x0057B7D0 | VA: 0x0097B7D0 | code: same
// called by: DVDCancelAsync
// address taken by: cb_audio_frame
//======================================================================
BOOL __cdecl callback()
{
  return SetEvent(hObject);
}

//======================================================================
// cb_audio_frame
// FO: 0x00579800 | RVA: 0x0057A400 | VA: 0x0097A400 | address: VERIFIED
// 1.1.0 FO: 0x0057ABE0 | RVA: 0x0057B7E0 | VA: 0x0097B7E0 | code: same
// address taken by: Audio_CreateThread
//======================================================================
int __userpurge cb_audio_frame@<eax>(int a1@<ebx>, int a2)
{
  void *v2; // ecx

  hObject = CreateEventA(0, 0, 0, "Snd VsyncEvent");
  VISetPostRetraceCallback(callback, 1);
  while ( g_SndIsRunning_mb )
  {
    UpdateAudioCueStates(v2);
    UpdateSoundState();
    ProcessStreamPlayers();
    Snd_iss_manager(a1);
    Snd_midi_sequencer();
    g_XACT3Engine->DoWork(g_XACT3Engine);
    Sleep(3u);
  }
  VISetPostRetraceCallback(0, 1);
  CloseHandle(hObject);
  XAudio2_XACTCUE_DestroyAll();
  Sound_CleanupArray();
  g_XACT3Engine->ShutDown(g_XACT3Engine);
  return 0;
}
// 57B815: variable 'v2' is possibly undefined
// 82DBEC: using guessed type int g_SndIsRunning_mb;

//======================================================================
// Set_Sound_Running_State
// FO: 0x005798D0 | RVA: 0x0057A4D0 | VA: 0x0097A4D0 | address: VERIFIED
// 1.1.0 FO: 0x0057ACB0 | RVA: 0x0057B8B0 | VA: 0x0097B8B0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: SndDriverQuit
//======================================================================
int __cdecl Set_Sound_Running_State(int a1)
{
  int result; // eax

  result = a1;
  g_SndIsRunning_mb = a1;
  return result;
}
// 82DBEC: using guessed type int g_SndIsRunning_mb;

//======================================================================
// setE7C4FCTo1_nullsub
// FO: 0x005798E0 | RVA: 0x0057A4E0 | VA: 0x0097A4E0 | address: VERIFIED
// 1.1.0 FO: 0x0057ACC0 | RVA: 0x0057B8C0 | VA: 0x0097B8C0 | code: same
// called by: WinMain, systemResetCheck_unused
//======================================================================
void setE7C4FCTo1_nullsub()
{
  dword_E7C4FC = 1;
}
// E7C4FC: using guessed type int dword_E7C4FC;

//======================================================================
// call_Sleep_57A4F0
// FO: 0x005798F0 | RVA: 0x0057A4F0 | VA: 0x0097A4F0 | address: VERIFIED
// 1.1.0 FO: 0x0057ACD0 | RVA: 0x0057B8D0 | VA: 0x0097B8D0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void call_Sleep_57A4F0()
{
  do
    Sleep(2u);
  while ( dword_E7C500 != 3 );
}
// E7C500: using guessed type int dword_E7C500;

//======================================================================
// wrap_ResumeThread_57A510
// FO: 0x00579910 | RVA: 0x0057A510 | VA: 0x0097A510 | address: VERIFIED
// 1.1.0 FO: 0x0057ACF0 | RVA: 0x0057B8F0 | VA: 0x0097B8F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
DWORD wrap_ResumeThread_57A510()
{
  return ResumeThread(dword_E7C504);
}

//======================================================================
// Audio_CreateThread
// FO: 0x00579920 | RVA: 0x0057A520 | VA: 0x0097A520 | address: VERIFIED
// 1.1.0 FO: 0x0057AD00 | RVA: 0x0057B900 | VA: 0x0097B900 | code: same
// called by: SndInit, noxref_56B660
//======================================================================
DWORD Audio_CreateThread()
{
  HANDLE audioThread; // esi

  audioThread = CreateThread(0, 0, cb_audio_frame, 0, 4u, 0);
  SetThreadPriority(audioThread, nPriority);
  return ResumeThread(audioThread);
}

//======================================================================
// zeroInit_57A560
// FO: 0x00579960 | RVA: 0x0057A560 | VA: 0x0097A560 | address: VERIFIED
// 1.1.0 FO: 0x0057AD40 | RVA: 0x0057B940 | VA: 0x0097B940 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall zeroInit_57A560(_BYTE *this)
{
  *this = 0;
  return this;
}

//======================================================================
// sub_57A580
// FO: 0x00579980 | RVA: 0x0057A580 | VA: 0x0097A580 | address: VERIFIED
// 1.1.0 FO: 0x0057AD60 | RVA: 0x0057B960 | VA: 0x0097B960 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void *sub_57A580()
{
  return &unk_E7C522;
}

//======================================================================
// sub_57A590
// FO: 0x00579990 | RVA: 0x0057A590 | VA: 0x0097A590 | address: VERIFIED
// 1.1.0 FO: 0x0057AD70 | RVA: 0x0057B970 | VA: 0x0097B970 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
char __thiscall sub_57A590(_BYTE *this, char a2)
{
  if ( *this == a2 )
    return 0;
  *this = a2;
  return 1;
}

//======================================================================
// field_get_0_57A5B0
// FO: 0x005799B0 | RVA: 0x0057A5B0 | VA: 0x0097A5B0 | address: VERIFIED
// 1.1.0 FO: 0x0057AD90 | RVA: 0x0057B990 | VA: 0x0097B990 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __thiscall field_get_0_57A5B0(void *this)
{
  return *(_BYTE *)this;
}

//======================================================================
// dynInit_gHandleLock_702550
// FO: 0x00701950 | RVA: 0x00702550 | VA: 0x00B02550 | address: VERIFIED
// 1.1.0 FO: 0x00702CA0 | RVA: 0x007038A0 | VA: 0x00B038A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int dynInit_gHandleLock_702550()
{
  InitializeCriticalSection(&gHandleLock);
  return atexit(wrap_DeleteCriticalSection_704CC0);
}

//======================================================================
// dynInit_dwEndLock_702570
// FO: 0x00701970 | RVA: 0x00702570 | VA: 0x00B02570 | address: VERIFIED
// 1.1.0 FO: 0x00702CC0 | RVA: 0x007038C0 | VA: 0x00B038C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int dynInit_dwEndLock_702570()
{
  InitializeCriticalSection(&dwEndLock);
  return atexit(wrap_DeleteCriticalSection_704CD0);
}

//======================================================================
// dynInit_flt_E7863C_plusPi_702590
// FO: 0x00701990 | RVA: 0x00702590 | VA: 0x00B02590 | address: VERIFIED
// 1.1.0 FO: 0x00702CE0 | RVA: 0x007038E0 | VA: 0x00B038E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7863C_plusPi_702590()
{
  flt_E7863C = flt_82D4C0 + 3.141592741012573;
}
// 82D4C0: using guessed type float flt_82D4C0;
// E7863C: using guessed type float flt_E7863C;

//======================================================================
// dynInit_flt_E7C50C_plusPi_7025B0
// FO: 0x007019B0 | RVA: 0x007025B0 | VA: 0x00B025B0 | address: VERIFIED
// 1.1.0 FO: 0x00702D00 | RVA: 0x00703900 | VA: 0x00B03900 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7C50C_plusPi_7025B0()
{
  flt_E7C50C = flt_82DBF8 + 3.141592741012573;
}
// 82DBF8: using guessed type float flt_82DBF8;
// E7C50C: using guessed type float flt_E7C50C;

