// Hap/OSThread.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 3 | FO 0x00571C50 .. 0x00571CC0

#include "bio4.h"

//======================================================================
// OSGetCurrentThread
// FO: 0x00571C50 | RVA: 0x00572850 | VA: 0x00972850 | address: VERIFIED
// 1.1.0 FO: 0x00572FE0 | RVA: 0x00573BE0 | VA: 0x00973BE0 | code: same
// called by: GetThreadListEnd, OSCancelThread, OSCreateThread, OSGetLastThread, OSResumeLastThread, OSResumeThread, OSResumeThreadFirst, OSResumeThread_0 (+8 more)
//======================================================================
OSCurrentThr *OSGetCurrentThread()
{
  DWORD CurrentThreadId; // edi
  OSCurrentThr *thr; // esi

  CurrentThreadId = GetCurrentThreadId();
  WaitForSingleObject(hMutex, 0xFFFFFFFF);
  thr = &OSCurrentThread;
  do
  {
    if ( thr->a_24 == CurrentThreadId && thr->hCurrentThread_20 )
      break;
    thr = thr->pNext_34;
  }
  while ( thr );
  ReleaseMutex(hMutex);
  return thr;
}

//======================================================================
// OSSuspendThread
// FO: 0x00571CB0 | RVA: 0x005728B0 | VA: 0x009728B0 | address: VERIFIED
// 1.1.0 FO: 0x00573040 | RVA: 0x00573C40 | VA: 0x00973C40 | code: same
// called by: TaskExec_hook, TaskSleep, iTaskSuspend
//======================================================================
int OSSuspendThread()
{
  GetCurrentThreadId();
  return 0;
}

//======================================================================
// sub_5728C0
// FO: 0x00571CC0 | RVA: 0x005728C0 | VA: 0x009728C0 | address: VERIFIED
// 1.1.0 FO: 0x00573050 | RVA: 0x00573C50 | VA: 0x00973C50 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __cdecl sub_5728C0(int a1)
{
  *(_DWORD *)(a1 + 0x44) = 1;
  return 0;
}

