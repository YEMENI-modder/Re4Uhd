// Hap/OSSemaphore.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x00571CF0 .. 0x00571D50

#include "bio4.h"

//======================================================================
// OSInitSemaphore
// FO: 0x00571CF0 | RVA: 0x005728F0 | VA: 0x009728F0 | address: VERIFIED
// 1.1.0 FO: 0x00573080 | RVA: 0x00573C80 | VA: 0x00973C80 | code: same
// called by: TaskSchedulerInit
//======================================================================
HANDLE __cdecl OSInitSemaphore(_DWORD *a1, LONG lInitialCount)
{
  HANDLE result; // eax

  result = CreateSemaphoreA(0, lInitialCount, 0x40, 0);
  *a1 = result;
  return result;
}

//======================================================================
// OSSignalSemaphore
// FO: 0x00571D10 | RVA: 0x00572910 | VA: 0x00972910 | address: VERIFIED
// 1.1.0 FO: 0x005730A0 | RVA: 0x00573CA0 | VA: 0x00973CA0 | code: same
// called by: TaskChain, TaskExit, TaskSleep, iTaskExit
//======================================================================
int __cdecl OSSignalSemaphore(HANDLE *a1)
{
  ReleaseSemaphore(*a1, 1, 0);
  return 0;
}

//======================================================================
// OSWaitSemaphore
// FO: 0x00571D30 | RVA: 0x00572930 | VA: 0x00972930 | address: VERIFIED
// 1.1.0 FO: 0x005730C0 | RVA: 0x00573CC0 | VA: 0x00973CC0 | code: same
// called by: TaskSchedulerMain
//======================================================================
int __cdecl OSWaitSemaphore(HANDLE *a1)
{
  WaitForSingleObject(*a1, 0xFFFFFFFF);
  return 0;
}

//======================================================================
// ReleaseObjectPtr
// FO: 0x00571D50 | RVA: 0x00572950 | VA: 0x00972950 | address: VERIFIED
// 1.1.0 FO: 0x005730E0 | RVA: 0x00573CE0 | VA: 0x00973CE0 | code: same
// called by: restartVSyncTimer_252A70, systemStartInit
//======================================================================
int __cdecl ReleaseObjectPtr(int *ppObject)
{
  int result; // eax

  result = *ppObject;
  if ( *ppObject )
  {
    *(_DWORD *)(result + 0xC) = 1;
    *ppObject = 0;
  }
  return result;
}

