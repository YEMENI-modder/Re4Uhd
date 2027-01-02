// Hap/HapOS.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 89 | FO 0x00572000 .. 0x005749C0

#include "bio4.h"

// ---- Globals used only by this file ----
char byte_7A5CF8[28] = // EXE VA 0x00BA4FA0 (1.1.0: 0x00BA5CF8) WEAK
{
  '\xB7',
  'Q',
  '\xA9',
  'w',
  '\xA5',
  '~',
  '?',
  '?',
  '?',
  '?',
  '?',
  '?',
  '.',
  '.',
  '.',
  '[',
  '%',
  'p',
  ']',
  '\n',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0'
}; // weak
int g_InternalResRelated_Always1 = 1; // weak | EXE VA 0x00C29718 (1.1.0: 0x00C2CF88) VERIFIED
int dword_E474C0; // weak | EXE VA 0x01243C40 (1.1.0: 0x012474C0) VERIFIED
ALLOC_ENTRY g_Allocations[10000]; // EXE VA 0x01243C50 (1.1.0: 0x012474D0) LIKELY
int g_Mem1; // weak | EXE VA 0x0126AD70 (1.1.0: 0x0126E5F0) VERIFIED
void *g_Mem2; // idb | EXE VA 0x0126AD74 (1.1.0: 0x0126E5F4) LIKELY
int g_Mem2Low; // weak | EXE VA 0x0126AD80 (1.1.0: 0x0126E600) VERIFIED
int g_Mem2Hi; // weak | EXE VA 0x0126AD84 (1.1.0: 0x0126E604) VERIFIED
int dwOsThreadPtr; // weak | EXE VA 0x0126ADBC (1.1.0: 0x0126E63C) VERIFIED
int dword_E6E640; // weak | EXE VA 0x0126ADC0 (1.1.0: 0x0126E640) VERIFIED
int g_Event; // weak | EXE VA 0x0126ADC4 (1.1.0: 0x0126E644) VERIFIED
int g_LCMem; // weak | EXE VA 0x0126ADD4 (1.1.0: 0x0126E654) VERIFIED
_RTL_CRITICAL_SECTION stru_E6E690; // idb | EXE VA 0x0126AE10 (1.1.0: 0x0126E690) VERIFIED
_RTL_CRITICAL_SECTION ThreadPoolSection; // idb | EXE VA 0x0126AE28 (1.1.0: 0x0126E6A8) LIKELY
int dword_E6E6DC; // weak | EXE VA 0x0126AE5C (1.1.0: 0x0126E6DC) VERIFIED
int dword_E6E6E0; // weak | EXE VA 0x0126AE60 (1.1.0: 0x0126E6E0) VERIFIED
int dword_E6E6E4; // weak | EXE VA 0x0126AE64 (1.1.0: 0x0126E6E4) VERIFIED
int dword_E6E6E8; // weak | EXE VA 0x0126AE68 (1.1.0: 0x0126E6E8) VERIFIED
HANDLE hHandle; // idb | EXE VA 0x0126AE6C (1.1.0: 0x0126E6EC) LIKELY
HANDLE *ThreadPoolBegin; // EXE VA 0x0126AE70 (1.1.0: 0x0126E6F0) LIKELY
int ThreadPoolEnd; // weak | EXE VA 0x0126B640 (1.1.0: 0x0126EEC0) VERIFIED
char g_SteamLanguage; // weak | EXE VA 0x01273516 (1.1.0: 0x01276D96) VERIFIED
float g_InternalHeight; // weak | EXE VA 0x0127351C (1.1.0: 0x01276D9C) VERIFIED
float g_InternalWidthScale_backup; // weak | EXE VA 0x01273530 (1.1.0: 0x01276DB0) VERIFIED
float g_ViewportHeightScale_backup; // weak | EXE VA 0x01273538 (1.1.0: 0x01276DB8) VERIFIED
float g_InternalHeightScaleFull_backup; // weak | EXE VA 0x0127353C (1.1.0: 0x01276DBC) VERIFIED
int (__cdecl *g_VsyncCallback)(_DWORD); // weak | EXE VA 0x0127354C (1.1.0: 0x01276DCC) VERIFIED
int dword_E76DDC; // weak | EXE VA 0x0127355C (1.1.0: 0x01276DDC) VERIFIED

//======================================================================
// FALSE_573F90
// FO: 0x00572000 | RVA: 0x00572C00 | VA: 0x00972C00 | address: VERIFIED
// 1.1.0 FO: 0x00573390 | RVA: 0x00573F90 | VA: 0x00973F90 | code: same
// called by: nobody found
//======================================================================
int FALSE_573F90()
{
  return 0;
}

//======================================================================
// LCGetBase
// FO: 0x00572080 | RVA: 0x00572C80 | VA: 0x00972C80 | address: VERIFIED
// 1.1.0 FO: 0x00573410 | RVA: 0x00574010 | VA: 0x00974010 | code: same
// called by: CalcSk1_x, CalcSk1_x2, MakeWeightPalette, MakeWeightPaletteExt, penClothAtMake
//======================================================================
int LCGetBase()
{
  return g_LCMem;
}

//======================================================================
// FALSE_574050
// FO: 0x005720C0 | RVA: 0x00572CC0 | VA: 0x00972CC0 | address: VERIFIED
// 1.1.0 FO: 0x00573450 | RVA: 0x00574050 | VA: 0x00974050 | code: same
// called by: nobody found
//======================================================================
int FALSE_574050()
{
  return 0;
}

//======================================================================
// OSGetConsoleType
// FO: 0x005720F0 | RVA: 0x00572CF0 | VA: 0x00972CF0 | address: VERIFIED
// 1.1.0 FO: 0x00573480 | RVA: 0x00574080 | VA: 0x00974080 | code: same
// called by: systemStartInit
//======================================================================
int OSGetConsoleType()
{
  return 0x10000011;
}

//======================================================================
// MemGetMem1Ptr
// FO: 0x00572100 | RVA: 0x00572D00 | VA: 0x00972D00 | address: VERIFIED
// 1.1.0 FO: 0x00573490 | RVA: 0x00574090 | VA: 0x00974090 | code: same
// called by: FALSE_55B680, SystemMemInit
//======================================================================
int MemGetMem1Ptr()
{
  return g_Mem1;
}

//======================================================================
// MemGetMem2Ptr
// FO: 0x00572110 | RVA: 0x00572D10 | VA: 0x00972D10 | address: VERIFIED
// 1.1.0 FO: 0x005734A0 | RVA: 0x005740A0 | VA: 0x009740A0 | code: same
// called by: FALSE_55B680, SystemMemInit
//======================================================================
void *MemGetMem2Ptr()
{
  return g_Mem2;
}

//======================================================================
// TimerThreadWorker
// FO: 0x00572120 | RVA: 0x00572D20 | VA: 0x00972D20 | address: VERIFIED
// 1.1.0 FO: 0x005734B0 | RVA: 0x005740B0 | VA: 0x009740B0 | code: same
// address taken by: CreateTimerThread
//======================================================================
// 定时器线程工作函数 - 等待定时器信号并执行回调函数
void __cdecl __noreturn TimerThreadWorker(HANDLE *timerData)
{
  WaitForSingleObject(timerData[2], 0xFFFFFFFF);
  while ( !timerData[3] )
  {
    ((void (__cdecl *)(_DWORD, _DWORD))*timerData)(0, 0);
    WaitForSingleObject(timerData[2], 0xFFFFFFFF);
  }
  CloseHandle(timerData[2]);
  free(timerData);
  ExitThread(0);
}

//======================================================================
// OSGetLastThread
// FO: 0x00572190 | RVA: 0x00572D90 | VA: 0x00972D90 | address: VERIFIED
// 1.1.0 FO: 0x00573520 | RVA: 0x00574120 | VA: 0x00974120 | code: same
// called by: CloseFindHandle
//======================================================================
OSCurrentThr *OSGetLastThread()
{
  OSCurrentThr *thrs;
  OSCurrentThr *result;

  thrs = &OSCurrentThread;
  _EAX = 1;
  __asm { cpuid; Get CPU ID }
  result = (OSCurrentThr *)HIBYTE(_EBX);
  if ( !HIBYTE(_EBX) )
  {
    result = OSGetCurrentThread();
    if ( result )
    {
      do
        thrs = thrs->pNext_34;
      while ( thrs );
    }
    else
    {
      do
        thrs = thrs->pNext_34;
      while ( thrs );
    }
  }
  return result;
}

//======================================================================
// OSResumeLastThread
// FO: 0x005721E0 | RVA: 0x00572DE0 | VA: 0x00972DE0 | address: VERIFIED
// 1.1.0 FO: 0x00573570 | RVA: 0x00574170 | VA: 0x00974170 | code: same
// called by: CloseFindHandle
//======================================================================
OSCurrentThr *OSResumeLastThread()
{
  OSCurrentThr *oSCurrentThr;
  OSCurrentThr *result;
  OSCurrentThr *oSCurrentThr2;

  oSCurrentThr = &OSCurrentThread;
  _EAX = 1;
  __asm { cpuid; Get CPU ID }
  result = (OSCurrentThr *)HIBYTE(_EBX);
  if ( !HIBYTE(_EBX) )
  {
    result = OSGetCurrentThread();
    oSCurrentThr2 = result;
    if ( result )
    {
      do
      {
        if ( oSCurrentThr != oSCurrentThr2 )
          result = (OSCurrentThr *)ResumeThread(oSCurrentThr->hCurrentThread_20);
        oSCurrentThr = oSCurrentThr->pNext_34;
      }
      while ( oSCurrentThr );
    }
    else
    {
      do
      {
        result = (OSCurrentThr *)ResumeThread(oSCurrentThr->hCurrentThread_20);
        oSCurrentThr = oSCurrentThr->pNext_34;
      }
      while ( oSCurrentThr );
    }
  }
  return result;
}

//======================================================================
// OSResumeThread_0
// FO: 0x00572260 | RVA: 0x00572E60 | VA: 0x00972E60 | address: VERIFIED
// 1.1.0 FO: 0x005735F0 | RVA: 0x005741F0 | VA: 0x009741F0 | code: same
// called by: TaskSchedulerMain
//======================================================================
OSCurrentThr *OSResumeThread_0()
{
  OSCurrentThr *result;

  result = OSGetCurrentThread();
  if ( result )
    return (OSCurrentThr *)WaitForSingleObject((HANDLE)result[1].a_4, 0xFFFFFFFF);
  return result;
}

//======================================================================
// wait_for_flag_at_offset_44
// FO: 0x00572280 | RVA: 0x00572E80 | VA: 0x00972E80 | address: VERIFIED
// 1.1.0 FO: 0x00573610 | RVA: 0x00574210 | VA: 0x00974210 | code: same
// called by: nobody found
//======================================================================
// Wait loop for flag at offset 0x44 to become non-zero
BOOL __cdecl wait_for_flag_at_offset_44(int a1)
{
  BOOL result; // eax

  for ( ; !*(_DWORD *)(a1 + 0x44); result = SwitchToThread() )
    ;
  return result;
}

//======================================================================
// thread_resumeUntilDone_572EB0
// FO: 0x005722B0 | RVA: 0x00572EB0 | VA: 0x00972EB0 | address: VERIFIED
// 1.1.0 FO: 0x00573640 | RVA: 0x00574240 | VA: 0x00974240 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void thread_resumeUntilDone_572EB0(int a1)
{
  void *v1;

  while ( *(uint32_t *)(a1 + 0x20) )
  {
    v1 = *(void **)(a1 + 0x20);
    if ( !v1 )
      break;
    ResumeThread(v1);
    SwitchToThread();
  }
}
// 57426E: conditional instruction was optimized away because %arg_0.4==0

//======================================================================
// Flags_STATUS_set_572F10
// FO: 0x00572310 | RVA: 0x00572F10 | VA: 0x00972F10 | address: VERIFIED
// 1.1.0 FO: 0x005736A0 | RVA: 0x005742A0 | VA: 0x009742A0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
Flags_STATUS_0 *Flags_STATUS_set_572F10(uint32_t a1, const char *a2, int a3)
{
  uint32_t v3;
  Flags_STATUS_0 *result;

  v3 = a1;
  if ( a1 == 0x23 )
    OSReport("ON[%08x] file[%s] line[%d]\n", 0x23, a2, a3);
  result = &pG->Flags_STATUS_0_501C[v3 >> 5];
  *result |= 0x80000000 >> (v3 & 0x1F);
  return result;
}
// 5742C9: variable 'v3' is possibly undefined

//======================================================================
// Flags_STATUS_clear_572F70
// FO: 0x00572370 | RVA: 0x00572F70 | VA: 0x00972F70 | address: VERIFIED
// 1.1.0 FO: 0x00573700 | RVA: 0x00574300 | VA: 0x00974300 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
Flags_STATUS_0 *Flags_STATUS_clear_572F70(uint32_t a1, const char *a2, int a3)
{
  uint32_t v3;
  Flags_STATUS_0 *result;

  v3 = a1;
  if ( a1 == 0x23 )
    OSReport("OFF[%08x] file[%s] line[%d]\n", 0x23, a2, a3);
  result = &pG->Flags_STATUS_0_501C[v3 >> 5];
  *result &= ~(0x80000000 >> (v3 & 0x1F));
  return result;
}
// 574329: variable 'v3' is possibly undefined

//======================================================================
// Flags_STATUS_check_572FD0
// FO: 0x005723D0 | RVA: 0x00572FD0 | VA: 0x00972FD0 | address: VERIFIED
// 1.1.0 FO: 0x00573760 | RVA: 0x00574360 | VA: 0x00974360 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
DWORD Flags_STATUS_check_572FD0(uint32_t a1)
{
  return pG->Flags_STATUS_0_501C[a1 >> 5] & (0x80000000 >> (a1 & 0x1F));// 检查游戏全局状态标志位是否设置
}

//======================================================================
// Flags_STATUS_toggle_573000
// FO: 0x00572400 | RVA: 0x00573000 | VA: 0x00973000 | address: VERIFIED
// 1.1.0 FO: 0x00573790 | RVA: 0x00574390 | VA: 0x00974390 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Toggle global flag bit with debug output for flag 0x23
Flags_STATUS_0 *__cdecl Flags_STATUS_toggle_573000(unsigned int a1, const char *a2, int a3)
{
  unsigned int v3; // ecx
  Flags_STATUS_0 *result; // eax

  v3 = a1;
  if ( a1 == 0x23 )
    OSReport("XOR[%08x] file[%s] line[%d]\n", 0x23, a2, a3);
  result = &pG->Flags_STATUS_0_501C[v3 >> 5];
  *result ^= 0x80000000 >> (v3 & 0x1F);
  return result;
}
// 5743B9: variable 'v3' is possibly undefined

//======================================================================
// Hap_LogAlloc
// FO: 0x00572460 | RVA: 0x00573060 | VA: 0x00973060 | address: VERIFIED
// 1.1.0 FO: 0x005737F0 | RVA: 0x005743F0 | VA: 0x009743F0 | code: same
// called by: Hap_AllocMem
//======================================================================
int Hap_LogAlloc(void *a1, char *a2, DWORD a3)
{
  int v3;
  ALLOC_ENTRY *allocEntry;
  ALLOC_ENTRY *allocEntry2;
  char *v7;
  char v8;
  char *v9;
  int file;
  int v11;

  v3 = 0;
  allocEntry = g_Allocations;
  while ( allocEntry->addr_0 )
  {
    ++allocEntry;
    ++v3;
    if ( (int)allocEntry >= (int)&NumHeaps )
      return 0;
  }
  allocEntry2 = &g_Allocations[v3];
  dword_E474C0 = v3;
  if ( !allocEntry2 )
    return 0;
  allocEntry2->addr_0 = a1;
  v7 = a2;
  allocEntry2->line_C = a3;
  if ( strlen(a2) >= 7 )
  {
    do
    {
      v9 = v7;
      v7 = strchr(v7 + 1, 0x2E);
    }
    while ( v7 );
    allocEntry2->file_4[0] = v9[-7];
    allocEntry2->file_4[1] = v9[-6];
    allocEntry2->file_4[2] = v9[-5];
    allocEntry2->file_4[3] = v9[-4];
    allocEntry2->file_4[4] = v9[-3];
    allocEntry2->file_4[5] = v9[-2];
    *(uint16_t *)&allocEntry2->file_4[6] = (uint8_t)v9[-1];
  }
  else
  {
    do
    {
      v8 = *v7;
      v7[allocEntry2->file_4 - a2] = *v7;
      ++v7;
    }
    while ( v8 );
  }
  file = *(uint32_t *)allocEntry2->file_4;
  v11 = *(uint32_t *)&allocEntry2->file_4[4];
  dword_E6E6DC = (int)allocEntry2->addr_0;
  dword_E6E6E8 = allocEntry2->line_C;
  dword_E6E6E0 = file;
  dword_E6E6E4 = v11;
  return 1;
}

//======================================================================
// Hap_AllocMem
// FO: 0x00572580 | RVA: 0x00573180 | VA: 0x00973180 | address: VERIFIED
// 1.1.0 FO: 0x00573910 | RVA: 0x00574510 | VA: 0x00974510 | code: same
// called by: CleanupTextureObject, D3DTextureLoadFromPath_mb, GXLoadImageRocksTEST, HapWriteSysData_maybe, LoadTextureFromFile, PTC_LoadImageVer3, SndFileToLoad_LoadSoundBank, Sound_LoadSoundBank (+6 more)
//======================================================================
void *Hap_AllocMem(size_t Size, char *a2, DWORD a3)
{
  void *mallocRet;
  ALLOC_ENTRY *allocEntry;

  if ( !ThreadPoolEnd )
  {
    memset(g_Allocations, 0, sizeof(g_Allocations));
    ThreadPoolEnd = 1;
    dword_E6E6DC = 0;
    dword_E6E6E0 = 0;
    dword_E6E6E4 = 0;
    dword_E6E6E8 = 0;
    dword_E474C0 = 0xFFFFFFFF;
    hHandle = CreateMutexA(0, 0, 0);
  }
  WaitForSingleObject(hHandle, 0xFFFFFFFF);
  mallocRet = malloc(Size);
  if ( mallocRet )
  {
    if ( Hap_LogAlloc(mallocRet, a2, a3) )
    {
      ReleaseMutex(hHandle);
      return mallocRet;
    }
    free(mallocRet);
  }
  allocEntry = g_Allocations;
  do
  {
    if ( allocEntry->addr_0 )
      printf("addr[%p] file[%s] line[%d]\n", allocEntry->addr_0, allocEntry->file_4, allocEntry->line_C);
    ++allocEntry;
  }
  while ( (int)allocEntry < (int)&NumHeaps );
  ReleaseMutex(hHandle);
  return 0;
}

//======================================================================
// Hap_FreeMem
// FO: 0x005726B0 | RVA: 0x005732B0 | VA: 0x009732B0 | address: VERIFIED
// 1.1.0 FO: 0x00573A40 | RVA: 0x00574640 | VA: 0x00974640 | code: same
// called by: D3DTextureLoadFromMemory_mb, HapWriteSysData_maybe, LoadTextureFromFile, Object_Cleanup, PTC_LoadImageVer3, SndFileToLoad_LoadSoundBank, Sound_System_580100, XAudio2_InitXACT_LoadFile_unused (+5 more)
//======================================================================
BOOL Hap_FreeMem(void *Block)
{
  int v1;
  ALLOC_ENTRY *allocEntry;
  ALLOC_ENTRY *allocEntry2;
  ALLOC_ENTRY *allocEntry3;
  HANDLE v6;

  WaitForSingleObject(hHandle, 0xFFFFFFFF);
  v1 = 0;
  allocEntry = g_Allocations;
  do
  {
    if ( allocEntry->addr_0 == Block )
    {
      allocEntry3 = &g_Allocations[v1];
      free(allocEntry3->addr_0);
      v6 = hHandle;
      allocEntry3->addr_0 = 0;
      *(uint32_t *)allocEntry3->file_4 = 0;
      *(uint32_t *)&allocEntry3->file_4[4] = 0;
      allocEntry3->line_C = 0;
      return ReleaseMutex(v6);
    }
    ++allocEntry;
    ++v1;
  }
  while ( (int)allocEntry < (int)&NumHeaps );
  allocEntry2 = g_Allocations;
  do
  {
    if ( allocEntry2->addr_0 )
      OSReport("addr[%p] file[%s] line[%d]\n", allocEntry2->addr_0, allocEntry2->file_4, allocEntry2->line_C);
    ++allocEntry2;
  }
  while ( (int)allocEntry2 < (int)&NumHeaps );
  OSReport(byte_7A5CF8, Block);
  free(Block);
  return ReleaseMutex(hHandle);
}
// 574691: variable 'v3' is possibly undefined

//======================================================================
// ThreadPoolReset
// FO: 0x00572790 | RVA: 0x00573390 | VA: 0x00973390 | address: VERIFIED
// 1.1.0 FO: 0x00573B20 | RVA: 0x00574720 | VA: 0x00974720 | code: same
// called by: WinMain
//======================================================================
int ThreadPoolReset()
{
  memset(&ThreadPoolBegin, 0, 0x7D0u);
  return 0;
}

//======================================================================
// sub_5733B0
// FO: 0x005727B0 | RVA: 0x005733B0 | VA: 0x009733B0 | address: VERIFIED
// 1.1.0 FO: 0x00573B40 | RVA: 0x00574740 | VA: 0x00974740 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int sub_5733B0(HANDLE *a1)
{
  int result;

  result = 0;
  while ( (&ThreadPoolBegin)[result] )
  {
    if ( ++result >= 500 )
      return result;
  }
  (&ThreadPoolBegin)[result] = a1;
  return result;
}

//======================================================================
// ThreadPool_reapFinished_5733E0
// FO: 0x005727E0 | RVA: 0x005733E0 | VA: 0x009733E0 | address: VERIFIED
// 1.1.0 FO: 0x00573B70 | RVA: 0x00574770 | VA: 0x00974770 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: WinMain
//======================================================================
void ThreadPool_reapFinished_5733E0()
{
  HANDLE **v0;
  HANDLE *v1;
  DWORD ExitCode;

  v0 = &ThreadPoolBegin;
  do
  {
    v1 = *v0;
    if ( *v0 && GetExitCodeThread(v1, &ExitCode) && !ExitCode )
    {
      EnterCriticalSection(&ThreadPoolSection);
      CloseHandle(v1);
      *v0 = 0;
      LeaveCriticalSection(&ThreadPoolSection);
    }
    ++v0;
  }
  while ( (int)v0 < (int)&ThreadPoolEnd );
}

//======================================================================
// MemAlloc
// FO: 0x00572860 | RVA: 0x00573460 | VA: 0x00973460 | address: VERIFIED
// 1.1.0 FO: 0x00573BF0 | RVA: 0x005747F0 | VA: 0x009747F0 | code: same
// called by: systemStartInit
//======================================================================
HANDLE MemAlloc()
{
  void *alignedMallocRet;
  HANDLE hProc;
  HANDLE hThr;
  HANDLE hThr_;
  HANDLE result;
  HANDLE CurrentThread;
  HANDLE CurrentProcess;

  InitializeCriticalSection(&stru_E6E65C);
  InitializeCriticalSection(&stru_E6E5D4);
  InitializeCriticalSection(&ThreadPoolSection);
  InitializeCriticalSection(&GLock);
  InitializeCriticalSection(&stru_E6E690);
  OSReport("[mem] mem1=$%08x(%2.3f MB) mem2=$%08x(%2.3f MB)\n", 0x1D00000, 29.0, 0x3700000, 55.0);
  alignedMallocRet = _aligned_malloc(0x1D00000u, 0x20000u);
  g_Mem1 = (int)alignedMallocRet;
  g_Mem2 = _aligned_malloc(0x3700000u, 0x20000u);
  memset(alignedMallocRet, 0, 0x1D00000u);
  memset(g_Mem2, 0, 0x3700000u);
  g_OsMemLow = g_Mem1;
  g_OsMemHi = g_Mem1 + 0x1D00000;
  g_Mem2Low = (int)g_Mem2;
  g_Mem2Hi = (int)g_Mem2 + 0x3700000;
  OSCurrentThread.a_0 = 0x10;
  OSCurrentThread.a_4 = 0;
  OSCurrentThread.a_8 = 0;
  OSCurrentThread.a_C = 0;
  OSCurrentThread.a_10 = 0;
  OSCurrentThread.a_14 = 0;
  OSCurrentThread.a_18 = 0;
  OSCurrentThread.a_TargetHandle_1C = 0;
  OSCurrentThread.a_24 = GetCurrentThreadId();
  LOBYTE(OSCurrentThread.a_28) = 0;
  OSCurrentThread.dwOsThreadPtr_2C = 0;
  OSCurrentThread.dwThreadID_30 = 0;
  dwOsThreadPtr = 0;
  dword_E6E640 = 0;
  g_Event = (int)CreateEventA(0, 0, 0, 0);
  CurrentProcess = GetCurrentProcess();
  CurrentThread = GetCurrentThread();
  hProc = GetCurrentProcess();
  DuplicateHandle(hProc, CurrentThread, CurrentProcess, &OSCurrentThread.hCurrentThread_20, 0, 0, 2u);
  hThr = GetCurrentThread();
  SetThreadPriorityBoost(hThr, 1);
  hThr_ = GetCurrentThread();
  SetThreadPriority(hThr_, 0);
  g_LCMem = _aligned_malloc(0x4000, 0x20u);
  result = CreateMutexA(0, 0, 0);
  hMutex = result;
  return result;
}

//======================================================================
// OSAllocFromHeap
// FO: 0x00572A60 | RVA: 0x00573660 | VA: 0x00973660 | address: VERIFIED
// 1.1.0 FO: 0x00573DF0 | RVA: 0x005749F0 | VA: 0x009749F0 | code: same
// called by: mem_alloc
//======================================================================
uint32_t *OSAllocFromHeap(int a1, int a2)
{
  DWORD field;
  OSHEAP_ENTRY *osheapEntry;
  uint32_t *v4;
  int v5;
  uint32_t v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *field2;

  field = HeapArray[a1].field_8;
  osheapEntry = &HeapArray[a1];
  v4 = (uint32_t *)field;
  v5 = (a2 + 0x3F) & 0xFFFFFFE0;
  if ( !field )
    return 0;
  while ( v5 > v4[2] )
  {
    v4 = (uint32_t *)v4[1];
    if ( !v4 )
      return 0;
  }
  v7 = v4[2] - v5;
  if ( v7 >= 0x40 )
  {
    v4[2] = v5;
    v9 = (uint32_t *)((char *)v4 + v5);
    v9[2] = v7;
    *v9 = *v4;
    v10 = (uint32_t *)v4[1];
    v9[1] = v10;
    if ( v10 )
      *v10 = v9;
    if ( *v9 )
      *(uint32_t *)(*v9 + 4) = v9;
    else
      osheapEntry->field_8 = (DWORD)v9;
  }
  else
  {
    v8 = (uint32_t *)v4[1];
    if ( v8 )
      *v8 = *v4;
    if ( *v4 )
      *(uint32_t *)(*v4 + 4) = v4[1];
    else
      field = v4[1];
    osheapEntry->field_8 = field;
  }
  field2 = (uint32_t *)osheapEntry->field_C;
  v4[1] = field2;
  *v4 = 0;
  if ( field2 )
    *field2 = v4;
  osheapEntry->field_C = (DWORD)v4;
  return v4 + 8;
}

//======================================================================
// OSFreeToHeap_0
// FO: 0x00572B40 | RVA: 0x00573740 | VA: 0x00973740 | address: VERIFIED
// 1.1.0 FO: 0x00573ED0 | RVA: 0x00574AD0 | VA: 0x00974AD0 | code: same
// called by: Mem_free_h
//======================================================================
uint32_t *OSFreeToHeap_0(int a1, int a2)
{
  uint32_t *result2;
  OSHEAP_ENTRY *osheapEntry;
  uint32_t *v4;
  DWORD field;
  uint32_t *field2;
  uint32_t *result;

  result2 = (uint32_t *)(a2 - 0x20);
  osheapEntry = &HeapArray[a1];
  v4 = *(uint32_t **)(a2 - 0x20 + 4);
  field = osheapEntry->field_C;
  if ( v4 )
    *v4 = *result2;
  if ( *result2 )
  {
    *(uint32_t *)(*result2 + 4) = result2[1];
    field2 = (uint32_t *)osheapEntry->field_8;
    osheapEntry->field_C = field;
  }
  else
  {
    field2 = (uint32_t *)osheapEntry->field_8;
    osheapEntry->field_C = result2[1];
  }
  result = DLInsert(result2, field2);
  osheapEntry->field_8 = (DWORD)result;
  return result;
}

//======================================================================
// sub_5737C0
// FO: 0x00572BC0 | RVA: 0x005737C0 | VA: 0x009737C0 | address: VERIFIED
// 1.1.0 FO: 0x00573F50 | RVA: 0x00574B50 | VA: 0x00974B50 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int sub_5737C0()
{
  OSReport(aOscheckheap);
  return 0;
}

//======================================================================
// OSResumeThreadFirst
// FO: 0x00572BF0 | RVA: 0x005737F0 | VA: 0x009737F0 | address: VERIFIED
// 1.1.0 FO: 0x00573F80 | RVA: 0x00574B80 | VA: 0x00974B80 | code: same
// called by: TaskSchedulerMain
//======================================================================
BOOL OSResumeThreadFirst(uint32_t *a1)
{
  OSCurrentThr *oSCurrentThr;
  BOOL result;
  void *v4;
  void *v5;
  BOOL result2;

  oSCurrentThr = OSGetCurrentThread();
  if ( !a1[8] )
    return 0;
  v5 = (void *)a1[0xF];
  a1[0xB] = oSCurrentThr;
  result = SetEvent(v5);
  result2 = result;
  if ( result && !*a1 )
  {
    EnterCriticalSection(&ThreadPoolSection);
    v4 = (void *)a1[8];
    LeaveCriticalSection(&ThreadPoolSection);
    if ( v4 )
    {
      WaitForSingleObject(v4, 0xFFFFFFFF);
      SetEvent((HANDLE)oSCurrentThr[1].a_4);
      return result2;
    }
    else
    {
      OSReport("[OSResumeThreadFirst] handle invalid\n");
      return 0;
    }
  }
  return result;
}

//======================================================================
// OSResumeThread
// FO: 0x00572C90 | RVA: 0x00573890 | VA: 0x00973890 | address: VERIFIED
// 1.1.0 FO: 0x00574020 | RVA: 0x00574C20 | VA: 0x00974C20 | code: same
// called by: TaskChain, TaskExit, TaskSchedulerMain, TaskSleep, iTaskExit
//======================================================================
int OSResumeThread(int a1)
{
  OSCurrentThr *oSCurrentThr;
  int a_8;
  OSCurrentThr *oSCurrentThr2;
  BOOL setEventRet;

  oSCurrentThr = OSGetCurrentThread();
  a_8 = a1;
  oSCurrentThr2 = oSCurrentThr;
  if ( a1 == pParentThread )
    a_8 = oSCurrentThr[1].a_8;
  if ( !a_8 || !*(uint32_t *)(a_8 + 0x20) )
    return 0;
  setEventRet = SetEvent(*(HANDLE *)(a_8 + 0x3C));
  if ( setEventRet && oSCurrentThr2->a_0 >= *(uint32_t *)a_8 )
  {
    if ( !*(uint32_t *)a_8 )
    {
      WaitForSingleObject(*(HANDLE *)(a_8 + 0x20), 0xFFFFFFFF);
      return -!setEventRet;
    }
    WaitForSingleObject((HANDLE)oSCurrentThr2[1].a_4, 0xFFFFFFFF);
  }
  return -!setEventRet;
}

//======================================================================
// OSWakeupThread
// FO: 0x00572D20 | RVA: 0x00573920 | VA: 0x00973920 | address: VERIFIED
// 1.1.0 FO: 0x005740B0 | RVA: 0x00574CB0 | VA: 0x00974CB0 | code: same
// called by: TaskSchedulerMain
//======================================================================
OSCurrentThr *OSWakeupThread(int a1)
{
  OSCurrentThr *oSCurrentThr;
  OSCurrentThr *result;
  DWORD CurrentThreadId;
  OSCurrentThr *oSCurrentThr2;
  OSCurrentThr *a_8;
  OSCurrentThr *i;

  oSCurrentThr = &OSCurrentThread;
  result = OSGetCurrentThread();
  for ( i = result; ; result = i )
  {
    if ( oSCurrentThr->a_14 == a1 && oSCurrentThr->hCurrentThread_20 )
    {
      oSCurrentThr->dwOsThreadPtr_2C = (DWORD)result;
      LOBYTE(result->a_28) = 1;
      CurrentThreadId = GetCurrentThreadId();
      WaitForSingleObject(hMutex, 0xFFFFFFFF);
      oSCurrentThr2 = &OSCurrentThread;
      do
      {
        if ( oSCurrentThr2->a_24 == CurrentThreadId && oSCurrentThr2->hCurrentThread_20 )
          break;
        oSCurrentThr2 = oSCurrentThr2->pNext_34;
      }
      while ( oSCurrentThr2 );
      result = (OSCurrentThr *)ReleaseMutex(hMutex);
      a_8 = oSCurrentThr;
      if ( oSCurrentThr == (OSCurrentThr *)pParentThread )
        a_8 = (OSCurrentThr *)oSCurrentThr2[1].a_8;
      if ( a_8 )
      {
        if ( a_8->hCurrentThread_20 )
        {
          result = (OSCurrentThr *)SetEvent((HANDLE)a_8[1].a_4);
          if ( result )
          {
            result = (OSCurrentThr *)a_8->a_0;
            if ( oSCurrentThr2->a_0 >= a_8->a_0 )
            {
              if ( result )
                result = (OSCurrentThr *)WaitForSingleObject((HANDLE)oSCurrentThr2[1].a_4, 0xFFFFFFFF);
              else
                result = (OSCurrentThr *)WaitForSingleObject(a_8->hCurrentThread_20, 0xFFFFFFFF);
            }
          }
        }
      }
    }
    oSCurrentThr = oSCurrentThr->pNext_34;
    if ( !oSCurrentThr )
      break;
  }
  return result;
}

//======================================================================
// CreateTimerThread
// FO: 0x00572E20 | RVA: 0x00573A20 | VA: 0x00973A20 | address: VERIFIED
// 1.1.0 FO: 0x005741B0 | RVA: 0x00574DB0 | VA: 0x00974DB0 | code: same
// called by: restartVSyncTimer_252A70
//======================================================================
// 创建Windows定时器线程 - 分配内存、创建可等待定时器和工作线程
BOOL __cdecl CreateTimerThread(_DWORD *timerHandle, __int64 startTime, LONG lPeriod, int a4, int a5)
{
  _DWORD *timerData; // esi
  DWORD TickCount; // eax
  HANDLE Thread; // eax
  void *v8; // ecx
  LARGE_INTEGER DueTime; // [esp+8h] [ebp-8h] BYREF

  timerData = malloc(0x10u);
  TickCount = GetTickCount();
  if ( startTime > TickCount )
    DueTime.QuadPart = 0x2710 * (TickCount - startTime);
  else
    DueTime.QuadPart = 0xFFFFFFFFFFFFD8F0uLL;
  *timerHandle = timerData;
  *timerData = a5;
  timerData[3] = 0;
  timerData[2] = CreateWaitableTimerA(0, 0, 0);
  Thread = CreateThread(0, 0, (LPTHREAD_START_ROUTINE)TimerThreadWorker_xref, timerData, 0, 0);
  v8 = (void *)timerData[2];
  timerData[1] = Thread;
  SetWaitableTimer(v8, &DueTime, lPeriod, 0, 0, 0);
  return SetThreadPriority((HANDLE)timerData[1], 0xF);
}

//======================================================================
// WaitThreadAndExit
// FO: 0x00572F10 | RVA: 0x00573B10 | VA: 0x00973B10 | address: VERIFIED
// 1.1.0 FO: 0x005742A0 | RVA: 0x00574EA0 | VA: 0x00974EA0 | code: same
// called by: OSExitThread, OSSleepThread, OSThread_entry_573DB0, ThreadSleep
//======================================================================
void WaitThreadAndExit(DWORD dwExitCode, int a2)
{
  OSCurrentThr *oSCurrentThr;
  DWORD a_0;
  OSCurrentThr *pNext;
  DWORD dwOsThreadPtr2;
  DWORD dwThreadID;
  void *v7;
  int v8;
  int v9;

  oSCurrentThr = OSGetCurrentThread();
  WaitForSingleObject(hMutex, 0xFFFFFFFF);
  a_0 = oSCurrentThr[1].a_0;
  pNext = oSCurrentThr->pNext_34;
  if ( a_0 )
    *(uint32_t *)(a_0 + 0x34) = pNext;
  if ( pNext )
    pNext[1].a_0 = a_0;
  ReleaseMutex(hMutex);
  dwOsThreadPtr2 = oSCurrentThr->dwOsThreadPtr_2C;
  if ( dwOsThreadPtr2 )
  {
    *(uint8_t *)(dwOsThreadPtr2 + 0x28) = 0;
    oSCurrentThr->dwOsThreadPtr_2C = 0;
  }
  if ( a2 )
  {
    dwThreadID = oSCurrentThr->dwThreadID_30;
    if ( dwThreadID )
    {
      v7 = *(void **)(dwThreadID + 0x3C);
      if ( v7 )
        SetEvent(v7);
    }
  }
  else
  {
    nullfunc_67();
  }
  EnterCriticalSection(&ThreadPoolSection);
  v8 = 0;
  while ( (&ThreadPoolBegin)[v8] )
  {
    if ( ++v8 >= 0x1F4 )
      goto LABEL_17;
  }
  (&ThreadPoolBegin)[v8] = (HANDLE *)oSCurrentThr->hCurrentThread_20;
LABEL_17:
  v9 = 0;
  while ( (&ThreadPoolBegin)[v9] )
  {
    if ( ++v9 >= 0x1F4 )
      goto LABEL_22;
  }
  (&ThreadPoolBegin)[v9] = (HANDLE *)oSCurrentThr[1].a_4;
LABEL_22:
  oSCurrentThr->hCurrentThread_20 = 0;
  LeaveCriticalSection(&ThreadPoolSection);
  ExitThread(dwExitCode);
}

//======================================================================
// GetThreadListEnd
// FO: 0x00573020 | RVA: 0x00573C20 | VA: 0x00973C20 | address: VERIFIED
// 1.1.0 FO: 0x005743B0 | RVA: 0x00574FB0 | VA: 0x00974FB0 | code: same
// called by: FirstFindFile, NextFindFile
//======================================================================
// 获取线程链表末尾 - 检查CPU类型后遍历线程链表到末尾
OSCurrentThr *GetThreadListEnd()
{
  OSCurrentThr *v0; // esi
  OSCurrentThr *result; // eax

  v0 = &OSCurrentThread;
  _EAX = 1;
  __asm { cpuid; Get CPU ID }
  result = (OSCurrentThr *)HIBYTE(_EBX);
  if ( !HIBYTE(_EBX) )
  {
    result = OSGetCurrentThread();
    do
      v0 = v0->pNext_34;
    while ( v0 );
  }
  return result;
}

//======================================================================
// ResumeAllThreads
// FO: 0x00573060 | RVA: 0x00573C60 | VA: 0x00973C60 | address: VERIFIED
// 1.1.0 FO: 0x005743F0 | RVA: 0x00574FF0 | VA: 0x00974FF0 | code: same
// called by: FirstFindFile, NextFindFile
//======================================================================
// 恢复所有线程 - 检查CPU类型后遍历线程列表并恢复执行
bool ResumeAllThreads()
{
  OSCurrentThr *v0; // esi
  OSCurrentThr *b; // eax
  OSCurrentThr *v7; // edi

  v0 = &OSCurrentThread;
  _EAX = 1;
  __asm { cpuid; Get CPU ID }
  b = (OSCurrentThr *)HIBYTE(_EBX);
  if ( !HIBYTE(_EBX) )
  {
    b = OSGetCurrentThread();
    v7 = b;
    do
    {
      if ( v0 != v7 )
        LOBYTE(b) = ResumeThread(v0->hCurrentThread_20);
      v0 = v0->pNext_34;
    }
    while ( v0 );
  }
  return (char)b;
}

//======================================================================
// OSExitThread
// FO: 0x005730B0 | RVA: 0x00573CB0 | VA: 0x00973CB0 | address: VERIFIED
// 1.1.0 FO: 0x00574440 | RVA: 0x00575040 | VA: 0x00975040 | code: same
// called by: TaskChain, TaskExit, iTaskExit
//======================================================================
void OSExitThread(int a1, int a2, int a3)
{
  WaitThreadAndExit(0, 0);
}

//======================================================================
// OSCancelThread
// FO: 0x005730D0 | RVA: 0x00573CD0 | VA: 0x00973CD0 | address: VERIFIED
// 1.1.0 FO: 0x00574460 | RVA: 0x00575060 | VA: 0x00975060 | code: same
// called by: TaskKill
//======================================================================
DWORD OSCancelThread(int a1)
{
  OSCurrentThr *oSCurrentThr;

  oSCurrentThr = OSGetCurrentThread();
  *(uint32_t *)(a1 + 0x30) = oSCurrentThr;
  SetEvent(*(HANDLE *)(a1 + 0x3C));
  return WaitForSingleObject((HANDLE)oSCurrentThr[1].a_4, 0xFFFFFFFF);
}

//======================================================================
// ThreadSleep
// FO: 0x00573110 | RVA: 0x00573D10 | VA: 0x00973D10 | address: VERIFIED
// 1.1.0 FO: 0x005744A0 | RVA: 0x005750A0 | VA: 0x009750A0 | code: same
// called by: CreateMainLoopThread, VIWaitForRetrace
//======================================================================
void ThreadSleep(DWORD dwMilliseconds)
{
  OSCurrentThr *oSCurrentThr;

  oSCurrentThr = OSGetCurrentThread();
  Sleep(dwMilliseconds);
  if ( oSCurrentThr->dwThreadID_30 )
    WaitThreadAndExit(0, 1);
}

//======================================================================
// OSSleepThread
// FO: 0x00573150 | RVA: 0x00573D50 | VA: 0x00973D50 | address: VERIFIED
// 1.1.0 FO: 0x005744E0 | RVA: 0x005750E0 | VA: 0x009750E0 | code: same
// called by: TaskSleep
//======================================================================
DWORD OSSleepThread(int a1)
{
  int *oSGetCurrentThreadRet;
  int v2;
  DWORD result;
  bool flag;

  oSGetCurrentThreadRet = OSGetCurrentThread();
  oSGetCurrentThreadRet[5] = a1;
  v2 = oSGetCurrentThreadRet[0xB];
  if ( v2 )
    *(uint8_t *)(v2 + 0x28) = 0;
  result = WaitForSingleObject((HANDLE)oSGetCurrentThreadRet[0xF], 0xFFFFFFFF);
  flag = oSGetCurrentThreadRet[0xC] == 0;
  oSGetCurrentThreadRet[5] = 0;
  if ( !flag )
    WaitThreadAndExit(0, 1);
  return result;
}

//======================================================================
// OSThread_entry_573DB0
// FO: 0x005731B0 | RVA: 0x00573DB0 | VA: 0x00973DB0 | address: VERIFIED
// 1.1.0 FO: 0x00574540 | RVA: 0x00575140 | VA: 0x00975140 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: OSCreateThread
//======================================================================
void OSThread_entry_573DB0(int a1)
{
  void *v1;

  v1 = *(void **)(a1 + 0x3C);
  *(uint32_t *)(a1 + 0x44) = 1;
  WaitForSingleObject(v1, 0xFFFFFFFF);
  (*(void (__cdecl **)(uint32_t))(a1 + 0x1C))(*(uint32_t *)(a1 + 0x18));
  SetEvent(*(HANDLE *)(*(uint32_t *)(a1 + 0x2C) + 0x3C));
  WaitThreadAndExit(0, 0);
}

//======================================================================
// OSCreateThread
// FO: 0x00573210 | RVA: 0x00573E10 | VA: 0x00973E10 | address: VERIFIED
// 1.1.0 FO: 0x005745A0 | RVA: 0x005751A0 | VA: 0x009751A0 | code: same
// called by: TaskSchedulerMain
//======================================================================
int OSCreateThread(LPVOID lpParameter, int a2, int a3, int a4, SIZE_T dwStackSize, int a6)
{
  SIZE_T dwStackSize2;
  void *v7;
  int *v8;
  int *v9;
  bool flag;

  *((uint32_t *)lpParameter + 6) = a3;
  *((uint32_t *)lpParameter + 7) = a2;
  dwStackSize2 = dwStackSize;
  *((uint32_t *)lpParameter + 4) = 2 * ((dwStackSize + 0xFFFF) & 0xFFFF0000);
  *((uint32_t *)lpParameter + 2) = a4;
  *((uint32_t *)lpParameter + 3) = dwStackSize;
  *(uint32_t *)lpParameter = a6;
  *((uint32_t *)lpParameter + 5) = 0;
  *((uint8_t *)lpParameter + 0x28) = 0;
  *((uint32_t *)lpParameter + 0xB) = 0;
  *((uint32_t *)lpParameter + 0xC) = 0;
  switch ( a6 )
  {
    case 0:
    case 0xE:
      *((uint32_t *)lpParameter + 1) = 2;
      break;
    case 0xF:
      *((uint32_t *)lpParameter + 1) = 1;
      break;
    case 0x10:
      *((uint32_t *)lpParameter + 1) = 0;
      break;
    default:
      OSReport(aOscreatethread, a6);
      break;
  }
  *((uint32_t *)lpParameter + 0x11) = 0;
  *((uint32_t *)lpParameter + 8) = CreateThread(0, dwStackSize2, AudioThreadWorker, lpParameter, 4u, (LPDWORD)lpParameter + 9);
  *((uint32_t *)lpParameter + 0xF) = CreateEventA(0, 0, 0, 0);
  *((uint32_t *)lpParameter + 0x10) = OSGetCurrentThread();
  v7 = (void *)*((uint32_t *)lpParameter + 8);
  if ( v7 == (void *)0xFFFFFFFF )
    return 0;
  SetThreadPriorityBoost(v7, 1);
  SetThreadPriority(*((HANDLE *)lpParameter + 8), *((uint32_t *)lpParameter + 1));
  WaitForSingleObject(hMutex, 0xFFFFFFFF);
  v8 = &OSCurrentThread;
  if ( dwOsThreadPtr )
  {
    v9 = &dwOsThreadPtr;
    do
    {
      v8 = (int *)*v9;
      flag = *(uint32_t *)(*v9 + 0x34) == 0;
      v9 = (int *)(*v9 + 0x34);
    }
    while ( !flag );
  }
  v8[0xD] = (int)lpParameter;
  *((uint32_t *)lpParameter + 0xE) = v8;
  *((uint32_t *)lpParameter + 0xD) = 0;
  ReleaseMutex(hMutex);
  ResumeThread(*((HANDLE *)lpParameter + 8));
  return 1;
}
// 57522D: variable 'v6' is possibly undefined

//======================================================================
// FALSE_575340
// FO: 0x005733B0 | RVA: 0x00573FB0 | VA: 0x00973FB0 | address: VERIFIED
// 1.1.0 FO: 0x00574740 | RVA: 0x00575340 | VA: 0x00975340 | code: same
// called by: systemSoftReset
//======================================================================
int FALSE_575340()
{
  return 0;
}

//======================================================================
// sub_573FD0
// FO: 0x005733D0 | RVA: 0x00573FD0 | VA: 0x00973FD0 | address: VERIFIED
// 1.1.0 FO: 0x00574760 | RVA: 0x00575360 | VA: 0x00975360 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
float *sub_573FD0(float *a1, float *a2, float *a3)
{
  *a3 = *a1 + *a2;
  a3[1] = a1[1] + a2[1];
  a3[2] = a1[2] + a2[2];
  a3[3] = a1[3] + a2[3];
  return a1;
}

//======================================================================
// sub_574010
// FO: 0x00573410 | RVA: 0x00574010 | VA: 0x00974010 | address: VERIFIED
// 1.1.0 FO: 0x005747A0 | RVA: 0x005753A0 | VA: 0x009753A0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// 4D vector dot product calculation
double __cdecl sub_574010(float *a1, float *a2)
{
  return (float)(a1[1] * a2[1] + *a1 * *a2 + a1[2] * a2[2] + a1[3] * a2[3]);
}

//======================================================================
// QuatFromAxisAngle_maybe_574050
// FO: 0x00573450 | RVA: 0x00574050 | VA: 0x00974050 | address: VERIFIED
// 1.1.0 FO: 0x005747E0 | RVA: 0x005753E0 | VA: 0x009753E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void QuatFromAxisAngle_maybe_574050(float *a1, float *a2)
{
  long double v3;
  float v4;
  float sinRet;
  float v6;
  float v7;
  float cosRet;

  v6 = a1[1] * a1[1] + *a1 * *a1 + a1[2] * a1[2];
  v7 = sqrt(v6);
  v4 = 1.0;
  v3 = v7;
  if ( v7 > 0.0000099999997 )
  {
    sinRet = sin(v3);
    v3 = v7;
    v4 = sinRet / v7;
  }
  *a2 = *a1 * v4;
  a2[1] = v4 * a1[1];
  a2[2] = v4 * a1[2];
  cosRet = cos(v3);
  a2[3] = cosRet;
}

//======================================================================
// QuaternionInverse
// FO: 0x00573510 | RVA: 0x00574110 | VA: 0x00974110 | address: VERIFIED
// 1.1.0 FO: 0x005748A0 | RVA: 0x005754A0 | VA: 0x009754A0 | code: same
// called by: vectorMathOperation
//======================================================================
// 四元数求逆 - 计算四元数的逆，用于3D旋转的反向操作
float *__cdecl QuaternionInverse(float *inputQuat, float *outputQuat)
{
  float v4; // [esp+8h] [ebp+8h]
  float v5; // [esp+8h] [ebp+8h]

  v4 = inputQuat[1] * inputQuat[1] + *inputQuat * *inputQuat + inputQuat[2] * inputQuat[2] + inputQuat[3] * inputQuat[3];
  if ( 0.0 == v4 )
    v4 = 1.0;
  v5 = 1.0 / v4;
  *outputQuat = -*inputQuat * v5;
  outputQuat[1] = -inputQuat[1] * v5;
  outputQuat[2] = -inputQuat[2] * v5;
  outputQuat[3] = v5 * inputQuat[3];
  return outputQuat;
}

//======================================================================
// C_QUATSlerp_0
// FO: 0x005735A0 | RVA: 0x005741A0 | VA: 0x009741A0 | address: VERIFIED
// 1.1.0 FO: 0x00574930 | RVA: 0x00575530 | VA: 0x00975530 | code: same
// called by: MotionMoveCore
//======================================================================
float *C_QUATSlerp_0(float *a1, float *a2, float *a3, float a4)
{
  *a3 = (*a2 - *a1) * a4 + *a1;
  a3[1] = (a2[1] - a1[1]) * a4 + a1[1];
  a3[2] = (a2[2] - a1[2]) * a4 + a1[2];
  a3[3] = a4 * (a2[3] - a1[3]) + a1[3];
  return a1;
}

//======================================================================
// QuaternionToAxisAngle
// FO: 0x00573600 | RVA: 0x00574200 | VA: 0x00974200 | address: VERIFIED
// 1.1.0 FO: 0x00574990 | RVA: 0x00575590 | VA: 0x00975590 | code: same
// called by: nobody found
//======================================================================
// 四元数转轴角 - 将四元数转换为轴角表示形式，用于旋转分析
float *__cdecl QuaternionToAxisAngle(float *quat, float *axisAngle)
{
  double v3; // st7
  float *result; // eax
  float v5; // [esp+4h] [ebp-4h]
  float v6; // [esp+10h] [ebp+8h]
  float v7; // [esp+10h] [ebp+8h]
  float v8; // [esp+10h] [ebp+8h]

  v6 = quat[1] * quat[1] + *quat * *quat + quat[2] * quat[2];
  v7 = sqrt(v6);
  v3 = v7;
  if ( v7 > 0.0 )
  {
    v5 = atan2f(quat[3], v3);
    v8 = v5 / v7;
    v3 = v8;
  }
  result = axisAngle;
  *axisAngle = *quat * v3;
  axisAngle[1] = v3 * quat[1];
  axisAngle[2] = v3 * quat[2];
  axisAngle[3] = 0.0;
  return result;
}

//======================================================================
// C_QUATMtx
// FO: 0x005736A0 | RVA: 0x005742A0 | VA: 0x009742A0 | address: VERIFIED
// 1.1.0 FO: 0x00574A30 | RVA: 0x00575630 | VA: 0x00975630 | code: same
// called by: MotionHokan, MotionMove, cModel::matBlend, cObj12::move, obj00SetOya, obj18SetOya, obj1d_R1_Parent
//======================================================================
void C_QUATMtx(Quaternion *r, const Mtx m)
{
  double v2;
  double v3;
  int v4;
  int v5;
  double v6;
  int v7;
  float v8;
  float v9;
  float v10;
  float v11;
  float v12;
  float v13;
  float v14;
  float v15[3];
  uint32_t v16[3];

  v2 = (*m)[0] + (float)(*m)[5];
  v16[0] = 1;
  v3 = v2 + (float)(*m)[0xA];
  v16[1] = 2;
  v16[2] = 0;
  v8 = v3;
  if ( v8 <= 0.0 )
  {
    v4 = (*m)[0] < (double)(*m)[5];
    if ( (*m)[5 * v4] < (double)(*m)[0xA] )
      v4 = 2;
    v5 = v16[v4];
    v12 = (float)(*m)[5 * v4] - ((float)(*m)[5 * v16[v5]] + (float)(*m)[5 * v5]) + 1.0;
    v13 = sqrt(v12);
    v6 = v13;
    v15[v4] = v13 * 0.5;
    if ( 0.0 != v13 )
    {
      v14 = 0.5 / v6;
      v6 = v14;
    }
    v7 = v16[v5];
    r->w = ((float)(*m)[4 * v7 + v5] - (float)(*m)[4 * v5 + v7]) * v6;
    v15[v5] = ((float)(*m)[4 * v5 + v4] + (float)(*m)[4 * v4 + v5]) * v6;
    v15[v7] = v6 * ((float)(*m)[4 * v7 + v4] + (float)(*m)[4 * v4 + v7]);
    r->x = v15[0];
    r->y = v15[1];
    r->z = v15[2];
  }
  else
  {
    v9 = v8 + 1.0;
    v10 = sqrt(v9);
    r->w = v10 * 0.5;
    v11 = 0.5 / v10;
    r->x = ((float)(*m)[9] - (float)(*m)[6]) * v11;
    r->y = ((float)(*m)[2] - (float)(*m)[8]) * v11;
    r->z = v11 * ((float)(*m)[4] - (float)(*m)[1]);
  }
}

//======================================================================
// Audio_Process_575840
// FO: 0x005738B0 | RVA: 0x005744B0 | VA: 0x009744B0 | address: VERIFIED
// 1.1.0 FO: 0x00574C40 | RVA: 0x00575840 | VA: 0x00975840 | code: same
// called by: vectorMathOperation
//======================================================================
int *Audio_Process_575840(float *a1, float *a2, float *a3)
{
  float *v3;
  int *result;
  int v5;
  int v6;
  uint32_t v7[4];

  if ( a1 == a3 || (v3 = a3, a2 == a3) )
    v3 = (float *)v7;
  v3[3] = a1[3] * a2[3] - *a1 * *a2 - a1[1] * a2[1] - a1[2] * a2[2];
  *v3 = a2[3] * *a1 + a1[3] * *a2 + a1[1] * a2[2] - a2[1] * a1[2];
  v3[1] = a1[1] * a2[3] + a2[1] * a1[3] + *a2 * a1[2] - *a1 * a2[2];
  result = v7;
  v3[2] = a2[3] * a1[2] + a1[3] * a2[2] + a2[1] * *a1 - a1[1] * *a2;
  if ( v3 == (float *)v7 )
  {
    v5 = v7[1];
    result = (int *)v7[2];
    *a3 = *(float *)v7;
    v6 = v7[3];
    *((uint32_t *)a3 + 1) = v5;
    *((uint32_t *)a3 + 2) = result;
    *((uint32_t *)a3 + 3) = v6;
  }
  return result;
}

//======================================================================
// QuatNormalize_maybe_5745C0
// FO: 0x005739C0 | RVA: 0x005745C0 | VA: 0x009745C0 | address: VERIFIED
// 1.1.0 FO: 0x00574D50 | RVA: 0x00575950 | VA: 0x00975950 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
float *QuatNormalize_maybe_5745C0(float *a1, float *a2)
{
  float v4;
  float v5;
  float v6;

  v4 = a1[1] * a1[1] + *a1 * *a1 + a1[2] * a1[2] + a1[3] * a1[3];
  if ( v4 < 0.0000099999997 )
  {
    a2[3] = 0.0;
    a2[2] = 0.0;
    a2[1] = 0.0;
    *a2 = 0.0;
    return a2;
  }
  else
  {
    v5 = sqrt(v4);
    v6 = 1.0 / v5;
    *a2 = *a1 * v6;
    a2[1] = v6 * a1[1];
    a2[2] = v6 * a1[2];
    a2[3] = v6 * a1[3];
    return a2;
  }
}

//======================================================================
// createQuaternionFromAxisAngle
// FO: 0x00573A70 | RVA: 0x00574670 | VA: 0x00974670 | address: VERIFIED
// 1.1.0 FO: 0x00574E00 | RVA: 0x00575A00 | VA: 0x00975A00 | code: same
// called by: nobody found
//======================================================================
void createQuaternionFromAxisAngle(float *a1, Vec *src, float a3)
{
  float halfAngle;
  float sinHalf;
  float cosRet;
  Vec unit;

  PSVECNormalize(src, &unit);
  halfAngle = a3 * 0.5;
  sinHalf = sin(halfAngle);
  *a1 = unit.x * sinHalf;
  a1[1] = unit.y * sinHalf;
  a1[2] = sinHalf * unit.z;
  cosRet = cos(halfAngle);
  a1[3] = cosRet;
}

//======================================================================
// sub_574710
// FO: 0x00573B10 | RVA: 0x00574710 | VA: 0x00974710 | address: VERIFIED
// 1.1.0 FO: 0x00574EA0 | RVA: 0x00575AA0 | VA: 0x00975AA0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
float *sub_574710(float *a1, float *a2, float a3)
{
  *a2 = *a1 * a3;
  a2[1] = a1[1] * a3;
  a2[2] = a1[2] * a3;
  a2[3] = a3 * a1[3];
  return a1;
}

//======================================================================
// C_QUATSlerp
// FO: 0x00573B50 | RVA: 0x00574750 | VA: 0x00974750 | address: VERIFIED
// 1.1.0 FO: 0x00574EE0 | RVA: 0x00575AE0 | VA: 0x00975AE0 | code: same
// called by: MotionHokan, MotionMove, cModel::matBlend, cObj12::move, call_C_QUATSlerp_574900, obj00SetOya, obj18SetOya, obj1d_R1_Parent
//======================================================================
void C_QUATSlerp(Quaternion *p, Quaternion *q, Quaternion *r, float t)
{
  double v6;
  double v7;
  double v8;
  float sinRet;
  float v10;
  float sinRet2;
  float v12;
  float v13;
  float pa;
  float a1b;
  float qa;
  float a2c;
  float a2a;
  float a2d;
  float a2e;
  float a2f;

  qa = p->x * q->x + p->y * q->y + p->z * q->z + p->w * q->w;
  v6 = 1.0;
  pa = 1.0;
  v7 = qa;
  if ( qa < 0.0 )
  {
    a2c = -v7;
    pa = -1.0;
    v7 = a2c;
  }
  if ( v7 > 0.9999899864196777 )
  {
    v8 = t;
    v12 = 1.0 - t;
    goto LABEL_10;
  }
  a2a = v7;
  if ( v7 >= -1.0 )
  {
    if ( v7 <= 1.0 )
      goto LABEL_8;
  }
  else
  {
    v6 = -1.0;
  }
  a2a = v6;
LABEL_8:
  a2d = acos(a2a);
  sinRet = sin(a2d);
  v13 = sinRet;
  v10 = (1.0 - t) * a2d;
  sinRet2 = sin(v10);
  v12 = sinRet2 / v13;
  a2e = a2d * t;
  a2f = sin(a2e);
  v8 = a2f / v13;
LABEL_10:
  a1b = v8 * pa;
  r->x = q->x * a1b + p->x * v12;
  r->y = v12 * p->y + a1b * q->y;
  r->z = p->z * v12 + q->z * a1b;
  r->w = a1b * q->w + v12 * p->w;
}

//======================================================================
// call_C_QUATSlerp_574900
// FO: 0x00573D00 | RVA: 0x00574900 | VA: 0x00974900 | address: VERIFIED
// 1.1.0 FO: 0x00575090 | RVA: 0x00575C90 | VA: 0x00975C90 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void call_C_QUATSlerp_574900(Quaternion *p, Quaternion *a2, Quaternion *a3, Quaternion *q, Quaternion *a5, float t)
{
  Quaternion r;
  Quaternion v7;
  float v8;

  C_QUATSlerp(p, q, &r, t);
  C_QUATSlerp(a2, a3, &v7, t);
  v8 = (1.0 - t) * (t + t);
  C_QUATSlerp(&r, &v7, a5, v8);
}

//======================================================================
// sub_574990
// FO: 0x00573D90 | RVA: 0x00574990 | VA: 0x00974990 | address: VERIFIED
// 1.1.0 FO: 0x00575120 | RVA: 0x00575D20 | VA: 0x00975D20 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
float *sub_574990(float *a1, float *a2, float *a3)
{
  *a3 = *a1 - *a2;
  a3[1] = a1[1] - a2[1];
  a3[2] = a1[2] - a2[2];
  a3[3] = a1[3] - a2[3];
  return a1;
}

//======================================================================
// vectorMathOperation
// FO: 0x00573DD0 | RVA: 0x005749D0 | VA: 0x009749D0 | address: VERIFIED
// 1.1.0 FO: 0x00575160 | RVA: 0x00575D60 | VA: 0x00975D60 | code: same
// called by: nobody found
//======================================================================
int *vectorMathOperation(float *a1, float *a2, float *a3)
{
  float tempVector[4];

  QuaternionInverse_xref(a2, tempVector);
  return Audio_Process_575840(tempVector, a1, a3);
}

//======================================================================
// GameLangId
// FO: 0x00573E20 | RVA: 0x00574A20 | VA: 0x00974A20 | address: VERIFIED
// 1.1.0 FO: 0x005751B0 | RVA: 0x00575DB0 | VA: 0x00975DB0 | code: changed
// 1.0.6 code: src_106/Hap/HapOS.cpp
// called by: Data_Parser_2D7F90, convertGameLangId, setLanguage, titleGetLanguageIndex_2D7E20, titleLoadHowToTextures_2D7A90, titleLoadPressStartTexture_2D76E0, titleStart
//======================================================================
char GameLangId()
{
  char result;

  g_SteamLanguage = Steam_GameLanguage();
  switch ( g_SteamLanguage )
  {
    case 3:
      result = 2;
      break;
    case 4:
      result = 3;
      break;
    case 5:
      result = 4;
      break;
    case 6:
      result = 5;
      break;
    case 7:
      result = 8;
      break;
    case 8:
      result = 7;
      break;
    default:
      result = 1;
      break;
  }
  return result;
}

//======================================================================
// Sound_Control_Function_575E20
// FO: 0x00573E80 | RVA: 0x00574A80 | VA: 0x00974A80 | address: VERIFIED
// 1.1.0 FO: 0x00575220 | RVA: 0x00575E20 | VA: 0x00975E20 | code: same
// called by: systemWorkInit
//======================================================================
char Sound_Control_Function_575E20()
{
  return 0;
}

//======================================================================
// systemIsWideMode
// FO: 0x00573E90 | RVA: 0x00574A90 | VA: 0x00974A90 | address: VERIFIED
// 1.1.0 FO: 0x00575230 | RVA: 0x00575E30 | VA: 0x00975E30 | code: same
// called by: systemWorkInit
//======================================================================
char systemIsWideMode()
{
  return 0;
}

//======================================================================
// ReturnFalse
// FO: 0x00573EA0 | RVA: 0x00574AA0 | VA: 0x00974AA0 | address: VERIFIED
// 1.1.0 FO: 0x00575240 | RVA: 0x00575E40 | VA: 0x00975E40 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: SetTvMode
//======================================================================
char ReturnFalse()
{
  return 0;
}

//======================================================================
// PSVECAdd
// FO: 0x00573EB0 | RVA: 0x00574AB0 | VA: 0x00974AB0 | address: VERIFIED
// 1.1.0 FO: 0x00575250 | RVA: 0x00575E50 | VA: 0x00975E50 | code: same
// called by: AddForce, AreaGetInsidePos, AtBoxCapsuleCk3, AtSphereCapsuleCk, At_capsule_capsule_ck, At_em_sphere_rect_ck, At_em_sphere_sphere_ck, At_rect_rect_ck (+507 more)
//======================================================================
void PSVECAdd(const Vec *a, const Vec *b, Vec *ab)
{
  Vec *vec2;
  char v4;

  if ( a == ab || (vec2 = ab, b == ab) )
    vec2 = (Vec *)&v4;
  vec2->x = a->x + b->x;
  vec2->y = a->y + b->y;
  vec2->z = a->z + b->z;
  if ( a == ab || b == ab )
    *ab = *vec2;
}

//======================================================================
// PSVECCrossProduct
// FO: 0x00573F30 | RVA: 0x00574B30 | VA: 0x00974B30 | address: VERIFIED
// 1.1.0 FO: 0x005752D0 | RVA: 0x00575ED0 | VA: 0x00975ED0 | code: same
// called by: AddForce, At_poly_line_ck2, C_MTXLookAt, Calc, CameraControl::r0_RailBehind, CameraQuasiFPS::calcBaseMatrix, CameraQuasiFPS::hitCheck, CameraSetOrientationRoll (+72 more)
//======================================================================
void PSVECCrossProduct(const Vec *a, const Vec *b, Vec *axb)
{
  Vec *vec2;
  char v4;

  if ( a == axb || (vec2 = axb, b == axb) )
    vec2 = (Vec *)&v4;
  vec2->x = a->y * b->z - a->z * b->y;
  vec2->y = a->z * b->x - b->z * a->x;
  vec2->z = b->y * a->x - a->y * b->x;
  if ( a == axb || b == axb )
    *axb = *vec2;
}

//======================================================================
// PSVECDotProduct
// FO: 0x00573FD0 | RVA: 0x00574BD0 | VA: 0x00974BD0 | address: VERIFIED
// 1.1.0 FO: 0x00575370 | RVA: 0x00575F70 | VA: 0x00975F70 | code: same
// called by: AddOtModelPosRadius, AddOtWorldPos, AddOtWorldPosRadius, At_capsule_capsule_ck, At_poly_line_ck2, CalcPlWepAimVecLimit, CameraControl::r0_RailBehind, DrawFootShadow (+60 more)
//======================================================================
float PSVECDotProduct(const Vec *a, const Vec *b)
{
  return a->y * b->y + a->x * b->x + a->z * b->z;
}

//======================================================================
// PSVECMag
// FO: 0x00574000 | RVA: 0x00574C00 | VA: 0x00974C00 | address: VERIFIED
// 1.1.0 FO: 0x005753A0 | RVA: 0x00575FA0 | VA: 0x00975FA0 | code: same
// called by: CalcPlWepAimVecLimit, CalcVel, CameraControl::r0_Free, CameraPushObject::move, CameraSetOrientationRoll, CameraSetOrientationZeroRoll, Cloth::calcSpeed, Cloth::collision (+78 more)
//======================================================================
float PSVECMag(const Vec *v)
{
  float v3;

  v3 = v->y * v->y + v->x * v->x + v->z * v->z;
  return sqrt(v3);
}

//======================================================================
// PSVECNormalize
// FO: 0x00574040 | RVA: 0x00574C40 | VA: 0x00974C40 | address: VERIFIED
// 1.1.0 FO: 0x005753E0 | RVA: 0x00575FE0 | VA: 0x00975FE0 | code: same
// called by: AtBoxCapsuleCk3, AtGetNormal, AtSphereCapsuleCk, At_box_sphere_ck, At_em_sphere_sphere_ck, At_poly_sphere_ck2, C_MTXLookAt, C_VECReflect (+218 more)
//======================================================================
void PSVECNormalize(const Vec *src, Vec *unit)
{
  Vec *vec2;
  float v3;
  float v4;
  float v5;
  char v6;

  vec2 = (Vec *)&v6;
  if ( src != unit )
    vec2 = unit;
  v3 = src->y * src->y + src->x * src->x + src->z * src->z;
  v4 = sqrt(v3);
  v5 = 1.0 / v4;
  vec2->x = src->x * v5;
  vec2->y = src->y * v5;
  vec2->z = v5 * src->z;
  if ( src == unit )
    *unit = *vec2;
}

//======================================================================
// C_VECReflect
// FO: 0x00574100 | RVA: 0x00574D00 | VA: 0x00974D00 | address: VERIFIED
// 1.1.0 FO: 0x005754A0 | RVA: 0x005760A0 | VA: 0x009760A0 | code: same
// called by: Esp07_HitWall, cObj04::move, cObj05::move, cSubWep::bounce, emRock_R1_Throw, emRock_R1_Throw2, emWep_R1_BombThrow, emWep_R1_FlashThrow (+3 more)
//======================================================================
void C_VECReflect(Vec *vec2, const Vec *src2, Vec *vec3)
{
  Vec *p_unit;
  double y;
  double v5;
  double z;
  float v7;
  Vec unit;
  Vec src;

  if ( vec2 == vec3 || (p_unit = vec3, src2 == vec3) )
    p_unit = &unit;
  src.x = -vec2->x;
  src.y = -vec2->y;
  src.z = -vec2->z;
  PSVECNormalize(&src, &src);
  PSVECNormalize(src2, &unit);
  y = unit.y;
  v5 = src.y;
  z = unit.z;
  v7 = unit.x * src.x + unit.y * src.y + unit.z * src.z;
  p_unit->x = unit.x * 2.0 * v7 - src.x;
  p_unit->y = y * 2.0 * v7 - v5;
  p_unit->z = v7 * (2.0 * z) - src.z;
  PSVECNormalize(p_unit, p_unit);
  if ( vec2 == vec3 || src2 == vec3 )
    *vec3 = *p_unit;
}

//======================================================================
// PSVECScale
// FO: 0x00574230 | RVA: 0x00574E30 | VA: 0x00974E30 | address: VERIFIED
// 1.1.0 FO: 0x005755D0 | RVA: 0x005761D0 | VA: 0x009761D0 | code: same
// called by: AreaGetInsidePos, AtBoxCapsuleCk3, AtSphereCapsuleCk, At_capsule_capsule_ck, At_em_sphere_rect_ck, At_em_sphere_sphere_ck, At_rect_rect_ck, Calc (+402 more)
//======================================================================
void PSVECScale(const Vec *src, Vec *dst, float scale)
{
  Vec *vec2;
  char v4;

  vec2 = (Vec *)&v4;
  if ( src != dst )
    vec2 = dst;
  vec2->x = src->x * scale;
  vec2->y = src->y * scale;
  vec2->z = scale * src->z;
  if ( src == dst )
    *dst = *vec2;
}

//======================================================================
// PSVECSquareDistance
// FO: 0x005742B0 | RVA: 0x00574EB0 | VA: 0x00974EB0 | address: VERIFIED
// 1.1.0 FO: 0x00575650 | RVA: 0x00576250 | VA: 0x00976250 | code: same
// called by: At_capsule_capsule_ck, DrawFootShadow, ObaLineHitChk, PSVECSquareDistance_Caller, SceAtNearDoorSearch, SceAtSearchLadder, SceCkFindPL, cLanternUnit::check (+9 more)
//======================================================================
float PSVECSquareDistance(const Vec *a, const Vec *b)
{
  float v4;
  float v5;
  float v6;

  v4 = a->x - b->x;
  v5 = a->y - b->y;
  v6 = a->z - b->z;
  return v5 * v5 + v4 * v4 + v6 * v6;
}

//======================================================================
// PSVECSquareMag
// FO: 0x00574310 | RVA: 0x00574F10 | VA: 0x00974F10 | address: VERIFIED
// 1.1.0 FO: 0x005756B0 | RVA: 0x005762B0 | VA: 0x009762B0 | code: same
// called by: At_capsule_capsule_ck, ObaLineHitChk, VIEW::initPerspective
//======================================================================
float PSVECSquareMag(const Vec *v)
{
  return v->y * v->y + v->x * v->x + v->z * v->z;
}

//======================================================================
// PSVECSubtract
// FO: 0x00574340 | RVA: 0x00574F40 | VA: 0x00974F40 | address: VERIFIED
// 1.1.0 FO: 0x005756E0 | RVA: 0x005762E0 | VA: 0x009762E0 | code: same
// called by: AddForce, AreaGetInsidePos, AtBoxCapsuleCk3, AtSphereCapsuleCk, At_capsule_capsule_ck, At_em_sphere_rect_ck, At_em_sphere_sphere_ck, At_poly_line_ck2 (+391 more)
//======================================================================
void PSVECSubtract(const Vec *a, const Vec *b, Vec *a_b)
{
  Vec *vec2;
  char v4;

  if ( a == a_b || (vec2 = a_b, b == a_b) )
    vec2 = (Vec *)&v4;
  vec2->x = a->x - b->x;
  vec2->y = a->y - b->y;
  vec2->z = a->z - b->z;
  if ( a == a_b || b == a_b )
    *a_b = *vec2;
}

//======================================================================
// PSVECDotProduct_0
// FO: 0x005743C0 | RVA: 0x00574FC0 | VA: 0x00974FC0 | address: VERIFIED
// 1.1.0 FO: 0x00575760 | RVA: 0x00576360 | VA: 0x00976360 | code: same
// called by: At_box_sphere_ck, At_poly_line_ck, At_poly_point_rel, At_poly_sphere_ck2, At_surface_line_ck, At_surface_point_rel
//======================================================================
float PSVECDotProduct_0(const Vec *a, const Vec *b)
{
  return a->y * b->y + a->x * b->x + a->z * b->z;
}

//======================================================================
// PSVECCrossProduct_0
// FO: 0x005743F0 | RVA: 0x00574FF0 | VA: 0x00974FF0 | address: VERIFIED
// 1.1.0 FO: 0x00575790 | RVA: 0x00576390 | VA: 0x00976390 | code: same
// called by: AtGetNormal, At_box_sphere_ck, At_poly_line_ck, At_poly_point_rel, Get_normal
//======================================================================
void PSVECCrossProduct_0(const Vec *a, const Vec *b, Vec *axb)
{
  Vec *vec2;
  char v4;

  if ( a == axb || (vec2 = axb, b == axb) )
    vec2 = (Vec *)&v4;
  vec2->x = a->y * b->z - a->z * b->y;
  vec2->y = a->z * b->x - b->z * a->x;
  vec2->z = b->y * a->x - a->y * b->x;
  if ( a == axb || b == axb )
    *axb = *vec2;
}

//======================================================================
// PSVECSubtract_0
// FO: 0x00574490 | RVA: 0x00575090 | VA: 0x00975090 | address: VERIFIED
// 1.1.0 FO: 0x00575830 | RVA: 0x00576430 | VA: 0x00976430 | code: same
// called by: AtGetNormal, At_box_sphere_ck, At_capsule_sphere_ck, At_poly_line_ck, At_poly_point_rel, At_poly_sphere_ck2, At_sphere_sphere_ck, Get_normal (+2 more)
//======================================================================
void PSVECSubtract_0(const Vec *a, const Vec *b, Vec *a_b)
{
  Vec *vec2;
  char v4;

  if ( a == a_b || (vec2 = a_b, b == a_b) )
    vec2 = (Vec *)&v4;
  vec2->x = a->x - b->x;
  vec2->y = a->y - b->y;
  vec2->z = a->z - b->z;
  if ( a == a_b || b == a_b )
    *a_b = *vec2;
}

//======================================================================
// PSVECSquareDistance_0
// FO: 0x00574510 | RVA: 0x00575110 | VA: 0x00975110 | address: VERIFIED
// 1.1.0 FO: 0x005758B0 | RVA: 0x005764B0 | VA: 0x009764B0 | code: same
// called by: At_poly_sphere_ck2
//======================================================================
float PSVECSquareDistance_0(const Vec *a, const Vec *b)
{
  float v4;
  float v5;
  float v6;

  v4 = a->x - b->x;
  v5 = a->y - b->y;
  v6 = a->z - b->z;
  return v5 * v5 + v4 * v4 + v6 * v6;
}

//======================================================================
// PSVECAdd_0
// FO: 0x00574570 | RVA: 0x00575170 | VA: 0x00975170 | address: VERIFIED
// 1.1.0 FO: 0x00575910 | RVA: 0x00576510 | VA: 0x00976510 | code: same
// called by: At_poly_sphere_ck2, At_surface_line_ck, InterVectorXYZ, cSatMgr::adjust, cSatMgr::wallAdjust, cSubChar::movePos
//======================================================================
void PSVECAdd_0(const Vec *a, const Vec *b, Vec *ab)
{
  Vec *vec2;
  char v4;

  if ( a == ab || (vec2 = ab, b == ab) )
    vec2 = (Vec *)&v4;
  vec2->x = a->x + b->x;
  vec2->y = a->y + b->y;
  vec2->z = a->z + b->z;
  if ( a == ab || b == ab )
    *ab = *vec2;
}

//======================================================================
// PSVECSquareMag_0
// FO: 0x005745F0 | RVA: 0x005751F0 | VA: 0x009751F0 | address: VERIFIED
// 1.1.0 FO: 0x00575990 | RVA: 0x00576590 | VA: 0x00976590 | code: same
// called by: At_poly_sphere_ck2
//======================================================================
float PSVECSquareMag_0(const Vec *v)
{
  return v->y * v->y + v->x * v->x + v->z * v->z;
}

//======================================================================
// PSVECScale_0
// FO: 0x00574620 | RVA: 0x00575220 | VA: 0x00975220 | address: VERIFIED
// 1.1.0 FO: 0x005759C0 | RVA: 0x005765C0 | VA: 0x009765C0 | code: same
// called by: At_poly_sphere_ck2, At_surface_line_ck, InterVectorXYZ
//======================================================================
void PSVECScale_0(const Vec *src, Vec *dst, float scale)
{
  Vec *vec2;
  char v4;

  vec2 = (Vec *)&v4;
  if ( src != dst )
    vec2 = dst;
  vec2->x = src->x * scale;
  vec2->y = src->y * scale;
  vec2->z = scale * src->z;
  if ( src == dst )
    *dst = *vec2;
}

//======================================================================
// PSVECDistance
// FO: 0x005746A0 | RVA: 0x005752A0 | VA: 0x009752A0 | address: VERIFIED
// 1.1.0 FO: 0x00575A40 | RVA: 0x00576640 | VA: 0x00976640 | code: same
// called by: CameraControl::r0_RailBehind, CameraMove, CameraQuasiFPS::hitCheck, SelfShadowSetup, VIEW::containCircleTrigger, VIEW::containPointTrigger, VIEW::containSphereTrigger, VIEW::initPerspective (+16 more)
//======================================================================
float PSVECDistance(const Vec *a, const Vec *b)
{
  float v4;
  float v5;
  float v6;
  float v7;

  v4 = a->x - b->x;
  v5 = a->y - b->y;
  v6 = a->z - b->z;
  v7 = v5 * v5 + v4 * v4 + v6 * v6;
  return sqrt(v7);
}

//======================================================================
// callVSyncCallback_mb
// FO: 0x00574710 | RVA: 0x00575310 | VA: 0x00975310 | address: VERIFIED
// 1.1.0 FO: 0x00575AB0 | RVA: 0x005766B0 | VA: 0x009766B0 | code: same
// called by: nobody found
//======================================================================
int callVSyncCallback_mb()
{
  return g_VsyncCallback(0);
}

//======================================================================
// setVSyncCallback
// FO: 0x00574720 | RVA: 0x00575320 | VA: 0x00975320 | address: VERIFIED
// 1.1.0 FO: 0x00575AC0 | RVA: 0x005766C0 | VA: 0x009766C0 | code: same
// called by: restartVSyncTimer_252A70, systemStartInit
//======================================================================
void setVSyncCallback(int (*a1)(uint32_t))
{
  g_VsyncCallback = a1;
}

//======================================================================
// VIWaitForRetrace
// FO: 0x00574740 | RVA: 0x00575340 | VA: 0x00975340 | address: VERIFIED
// 1.1.0 FO: 0x00575AE0 | RVA: 0x005766E0 | VA: 0x009766E0 | code: same
// called by: Render_init, WiiMenuReturn, WinMain, cCard::errorDisp, checkHardReset, systemHardReset_maybe, systemQuitCheck_unused, systemSoftReset (+1 more)
//======================================================================
void VIWaitForRetrace()
{
  DWORD oSGetTickRet;
  uint32_t v1;
  double v2;
  double v3;
  double v4;
  double v5;
  double v6;
  double v7;
  double v8;
  DWORD dwMilliseconds;

  oSGetTickRet = OSGetTick();
  v1 = oSGetTickRet - dword_E76DDC;
  v2 = (double)(oSGetTickRet - dword_E76DDC) - 16.683349609375;
  v3 = 0.0;
  if ( v2 > 0.0 )
  {
    while ( 1 )
    {
      v5 = v3;
      v6 = v2;
      v7 = v5;
      v1 = (int64_t)v6;
      v8 = (double)v1 - 16.683349609375;
      if ( v8 <= v5 )
        break;
      v4 = v8;
      v3 = v7;
      v2 = v4;
    }
  }
  dwMilliseconds = (int64_t)(16.683349609375 - (double)v1);
  ThreadSleep(dwMilliseconds);
  dword_E76DDC = oSGetTickRet + dwMilliseconds;
}

//======================================================================
// removed_release_func
// FO: 0x00574850 | RVA: 0x00575450 | VA: 0x00975450 | address: VERIFIED
// 1.1.0 FO: 0x00575BF0 | RVA: 0x005767F0 | VA: 0x009767F0 | code: same
// called by: r333_gameResult, systemRestartInit
//======================================================================
int removed_release_func()
{
  return 0;
}

//======================================================================
// VIGetNextField
// FO: 0x00574880 | RVA: 0x00575480 | VA: 0x00975480 | address: VERIFIED
// 1.1.0 FO: 0x00575C20 | RVA: 0x00576820 | VA: 0x00976820 | code: same
// called by: Render_before
//======================================================================
uint32_t VIGetNextField()
{
  return 0;
}

//======================================================================
// VIGetTvFormat
// FO: 0x005748A0 | RVA: 0x005754A0 | VA: 0x009754A0 | address: VERIFIED
// 1.1.0 FO: 0x00575C40 | RVA: 0x00576840 | VA: 0x00976840 | code: same
// called by: SetTvMode
//======================================================================
uint32_t VIGetTvFormat()
{
  return 0;
}

//======================================================================
// FALSE_576850
// FO: 0x005748B0 | RVA: 0x005754B0 | VA: 0x009754B0 | address: VERIFIED
// 1.1.0 FO: 0x00575C50 | RVA: 0x00576850 | VA: 0x00976850 | code: same
// called by: SetTvMode
//======================================================================
int FALSE_576850()
{
  return 0;
}

//======================================================================
// GX_ResetInternalScalarsForShadows_mb_Impl
// FO: 0x005748C0 | RVA: 0x005754C0 | VA: 0x009754C0 | address: VERIFIED
// 1.1.0 FO: 0x00575C60 | RVA: 0x00576860 | VA: 0x00976860 | code: same
// called by: j_j_GX_VIConfigure_Impl
// call: void __usercall GX_ResetInternalScalarsForShadows_mb_Impl(int a1@<ebp>, int a2@<esi>)
//======================================================================
void GX_ResetInternalScalarsForShadows_mb_Impl(int a1, int a2)
{
  double v2;

  dword_82CF8C = 0;
  g_InternalWidthScale_backup = g_InternalWidthScale;
  g_ViewportHeightScale_backup = g_rateHeight_cur;
  g_InternalHeightScaleFull_backup = g_InternalHeightScaleFull;
  g_InternalWidthScale = 1.0;
  v2 = g_InternalHeight - flt_E76DC0;
  g_ViewportHeightScale = v2 / (g_InternalHeight - (g_InternalLetterboxHeight + g_InternalLetterboxHeight));
  g_InternalHeightScaleFull = v2 / g_InternalHeight;
  GX_SetViewportAndScissor(a1, a2);
}

//======================================================================
// GX_RestoreInternalScalars_mb_Impl
// FO: 0x00574940 | RVA: 0x00575540 | VA: 0x00975540 | address: VERIFIED
// 1.1.0 FO: 0x00575CE0 | RVA: 0x005768E0 | VA: 0x009768E0 | code: same
// called by: j_j_GX_VIConfigure_Impl
// call: void __usercall GX_RestoreInternalScalars_mb_Impl(int a1@<ebp>, int a2@<esi>)
//======================================================================
void GX_RestoreInternalScalars_mb_Impl(int a1, int a2)
{
  dword_82CF8C = 1;
  g_InternalWidthScale = g_InternalWidthScale_backup;
  g_ViewportHeightScale = g_ViewportHeightScale_backup;
  g_InternalHeightScaleFull = g_InternalHeightScaleFull_backup;
  GX_SetViewportAndScissor(a1, a2);
}

//======================================================================
// Set_Viewport_Height_Scale_Backup
// FO: 0x00574980 | RVA: 0x00575580 | VA: 0x00975580 | address: VERIFIED
// 1.1.0 FO: 0x00575D20 | RVA: 0x00576920 | VA: 0x00976920 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: wrap_Set_Viewport_Height_Scale_Backup_553C40
//======================================================================
void Set_Viewport_Height_Scale_Backup(float a1)
{
  g_ViewportHeightScale_backup = a1;
}

//======================================================================
// SetViewportHeightScale
// FO: 0x005749A0 | RVA: 0x005755A0 | VA: 0x009755A0 | address: VERIFIED
// 1.1.0 FO: 0x00575D40 | RVA: 0x00576940 | VA: 0x00976940 | code: same
// called by: wrap_SetViewportHeightScale_553C60
//======================================================================
void SetViewportHeightScale(float scale)
{
  g_ViewportHeightScale = scale;
}

//======================================================================
// GX_VIConfigure_Impl
// FO: 0x005749C0 | RVA: 0x005755C0 | VA: 0x009755C0 | address: VERIFIED
// 1.1.0 FO: 0x00575D60 | RVA: 0x00576960 | VA: 0x00976960 | code: same
// called by: j_j_GX_VIConfigure_Impl
//======================================================================
void GX_VIConfigure_Impl(uint16_t internal_width, uint16_t internal_height)
{
  double internal_width2;
  double internal_height2;
  float real_width;

  real_width = (float)(uint32_t)dwBackBufferWidth;
  internal_width2 = (double)internal_width;
  internal_height2 = (double)internal_height;
  if ( g_InternalResRelated_Always1 )           // never gets changed?
  {
    g_InternalWidthScale = real_width / internal_width2;
    g_rateHeight = 720.0 / (internal_height2 - (g_InternalLetterboxHeight + g_InternalLetterboxHeight)) * (real_width / 1280.0);
    g_InternalHeightScaleFull = (double)(uint32_t)dwBackBufferHeight / internal_height2;
    g_ViewportHeightScale = g_rateHeight;
  }
  else                                          // the following code is never ran
  {
    g_InternalWidthScale_backup = real_width / internal_width2;
    g_rateHeight_backup = 720.0 / (internal_height2 - (g_InternalLetterboxHeight + g_InternalLetterboxHeight)) * (real_width / 1280.0);
    g_InternalHeightScaleFull_backup = (double)(uint32_t)dwBackBufferHeight / internal_height2;
    g_ViewportHeightScale_backup = g_rateHeight_backup;
  }
  g_InternalHeight = (float)internal_height;
}

