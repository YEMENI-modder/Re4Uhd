// game/scheduler.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 30 | FO 0x002C40D0 .. 0x006FD6B0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_814760 = 1.5707964; // weak | EXE VA 0x00C10F80 (1.1.0: 0x00C14760) VERIFIED
HANDLE Sema; // idb | EXE VA 0x00C64494 (1.1.0: 0x00C67D24) LIKELY
bool iTask_exec_flg; // EXE VA 0x00C644A0 (1.1.0: 0x00C67D30) LIKELY
int dword_867D34; // weak | EXE VA 0x00C644A4 (1.1.0: 0x00C67D34) VERIFIED
int dword_867D38; // weak | EXE VA 0x00C644A8 (1.1.0: 0x00C67D38) VERIFIED
float flt_86BEE0; // weak | EXE VA 0x00C68650 (1.1.0: 0x00C6BEE0) VERIFIED

//======================================================================
// TASK::init
// FO: 0x002C40D0 | RVA: 0x002C4CD0 | VA: 0x006C4CD0 | address: VERIFIED
// 1.1.0 FO: 0x002C4780 | RVA: 0x002C5380 | VA: 0x006C5380 | code: same
// called by: nobody found
//======================================================================
void __thiscall TASK::init(TASK *this)
{
  this->Status_4 = 0;
  this->SuspendCtr_8 = 0.0;
}

//======================================================================
// TASK::isNoSuspend
// FO: 0x002C40E0 | RVA: 0x002C4CE0 | VA: 0x006C4CE0 | address: VERIFIED
// 1.1.0 FO: 0x002C4790 | RVA: 0x002C5390 | VA: 0x006C5390 | code: same
// called by: TaskSchedulerMain
//======================================================================
bool __thiscall TASK::isNoSuspend(TASK *this)
{
  return (this->kind_7 & 2) != 0;
}

//======================================================================
// TASK::isDiedemoMove
// FO: 0x002C40F0 | RVA: 0x002C4CF0 | VA: 0x006C4CF0 | address: VERIFIED
// 1.1.0 FO: 0x002C47A0 | RVA: 0x002C53A0 | VA: 0x006C53A0 | code: same
// called by: TaskSchedulerMain
//======================================================================
bool __thiscall TASK::isDiedemoMove(TASK *this)
{
  return (this->kind_7 & 4) != 0;
}

//======================================================================
// TASK::TASK
// FO: 0x002C4100 | RVA: 0x002C4D00 | VA: 0x006C4D00 | address: VERIFIED
// 1.1.0 FO: 0x002C47B0 | RVA: 0x002C53B0 | VA: 0x006C53B0 | code: same
// called by: nobody found
//======================================================================
TASK *__thiscall TASK::TASK(TASK *this)
{
  this->SuspendCtr_8 = 0.0;
  this->SleepCtr_C = 0.0;
  return this;
}

//======================================================================
// GetStackSize
// FO: 0x002C4110 | RVA: 0x002C4D10 | VA: 0x006C4D10 | address: VERIFIED
// 1.1.0 FO: 0x002C47C0 | RVA: 0x002C53C0 | VA: 0x006C53C0 | code: same
// called by: nobody found
//======================================================================
uint32_t __cdecl GetStackSize(uint32_t level)
{
  if ( level == 4 )
    return 0x6000;
  else
    return level < 7 ? 0x4000 : 0x2C00;
}

//======================================================================
// TaskExec_hook
// FO: 0x002C4150 | RVA: 0x002C4D50 | VA: 0x006C4D50 | address: VERIFIED
// 1.1.0 FO: 0x002C4800 | RVA: 0x002C5400 | VA: 0x006C5400 | code: same
// address taken by: TaskChain, TaskExec, TaskSchedulerMain
//======================================================================
void *__cdecl TaskExec_hook(void *value)
{
  TASK_FUNC pThreadFunc_33C; // edx

  if ( pParentThread )
    OSSuspendThread();
  nullfunc_109();
  GXSetCurrentGXThread();
  pThreadFunc_33C = pCTask->pThreadFunc_33C;
  dword_867D38 = 1;
  pThreadFunc_33C(value);
  return 0;
}
// 867D20: using guessed type int pParentThread;
// 867D38: using guessed type int dword_867D38;

//======================================================================
// TaskSleep
// FO: 0x002C41B0 | RVA: 0x002C4DB0 | VA: 0x006C4DB0 | address: VERIFIED
// 1.1.0 FO: 0x002C4860 | RVA: 0x002C5460 | VA: 0x006C5460 | code: same
// called by: CardLoad, CardSave, CardSysSave, Event::ExeEndEvt, Event::RunEvtCancel, EventMgr::EvtSndStrPlay, EventMgr::EvtSndStrStop, FlagEdit (+35 more)
//======================================================================
void __cdecl TaskSleep(uint32_t ctr)
{
  TASK *v1; // esi
  double v2; // st7

  if ( ctr )
  {
    v1 = pCTask;
    if ( ctr <= 1 )
      v2 = 0.0000099999997;
    else
      v2 = (double)ctr;
    pCTask->SleepCtr_C = v2;
    v1->Status_4 = pCTask->Status_4 & 0x80 | 2;
    nullfunc_67();
    OSResumeThread(pParentThread);
    if ( v1->Priority_5 >= 0x10u )
      OSSignalSemaphore(&Sema);
    OSSleepThread((int)&v1->Queue_330);
    if ( pParentThread )
      OSSuspendThread();
    GXSetCurrentGXThread();
  }
}
// 867D20: using guessed type int pParentThread;

//======================================================================
// TaskChain
// FO: 0x002C42A0 | RVA: 0x002C4EA0 | VA: 0x006C4EA0 | address: VERIFIED
// 1.1.0 FO: 0x002C4950 | RVA: 0x002C5550 | VA: 0x006C5550 | code: same
// called by: SceChain, SubScreenExec, SubScreenTask, move, roomJumpExit2, titleExit
//======================================================================
void __cdecl __noreturn TaskChain(TASK_FUNC pFunc, void *param)
{
  TASK *v2; // esi

  v2 = pCTask;
  pCTask->pFunc_338 = (TASK_FUNC)TaskExec_hook;
  v2->pThreadFunc_33C = pFunc;
  v2->Status_4 = 1;
  v2->pParam_14 = param;
  OSResumeThread(pParentThread);
  if ( v2->Priority_5 >= 0x10u )
    OSSignalSemaphore(&Sema);
  OSExitThread((int)&v2->Thread_18, (int)"src\\scheduler.cpp", 0x190);
}
// 867D20: using guessed type int pParentThread;

//======================================================================
// TaskExit
// FO: 0x002C4330 | RVA: 0x002C4F30 | VA: 0x006C4F30 | address: VERIFIED
// 1.1.0 FO: 0x002C49E0 | RVA: 0x002C55E0 | VA: 0x006C55E0 | code: same
// called by: CardMainTask, FlagEdit_die, ReadProc, SceExit, ScePlanterUse, SubScreenExit, TaskKill, cDvd::ReadProc (+10 more)
//======================================================================
void __cdecl __noreturn TaskExit()
{
  TASK *v0; // esi

  v0 = pCTask;
  pCTask->Status_4 = 0;
  v0->SuspendCtr_8 = 0.0;
  OSResumeThread(pParentThread);
  if ( v0->Priority_5 >= 0x10u )
    OSSignalSemaphore(&Sema);
  OSExitThread((int)&v0->Thread_18, (int)"src\\scheduler.cpp", 0x1A6);
}
// 867D20: using guessed type int pParentThread;

//======================================================================
// TaskKill
// FO: 0x002C43A0 | RVA: 0x002C4FA0 | VA: 0x006C4FA0 | address: VERIFIED
// 1.1.0 FO: 0x002C4A50 | RVA: 0x002C5650 | VA: 0x006C5650 | code: same
// called by: SceKill, SceKill_1, SceKill_2, TaskAllClear, TaskKill_0, iTaskKill
//======================================================================
void __cdecl TaskKill(TASK *task)
{
  signed __int8 Status_4; // cl

  Status_4 = task->Status_4;
  if ( !Status_4 )
    return;
  if ( (Status_4 & 0x7F) == 2 )
  {
    OSCancelThread((int)&task->Thread_18);
    goto LABEL_8;
  }
  if ( (Status_4 & 0x7F) != 3 )
  {
LABEL_8:
    task->Status_4 = 0;
    task->SuspendCtr_8 = 0.0;
    return;
  }
  if ( Status_4 >= 0 )
    TaskExit();
  OSCancelThread((int)&task->Thread_18);
  task->Status_4 = 0;
  task->SuspendCtr_8 = 0.0;
}

//======================================================================
// TaskSuspend
// FO: 0x002C4440 | RVA: 0x002C5040 | VA: 0x006C5040 | address: VERIFIED
// 1.1.0 FO: 0x002C4AF0 | RVA: 0x002C56F0 | VA: 0x006C56F0 | code: same
// called by: SceSuspend, SubScreenExec, cCard::initialize, cSofdec::initSub, cSofdec::initSub0
//======================================================================
void __cdecl TaskSuspend(uint32_t level)
{
  uint32_t v1; // eax

  v1 = level;
  Task[v1].SuspendCtr_8 = pG->deltaTime_70 + Task[level].SuspendCtr_8;
  Task[v1].Status_4 |= 0x80u;
}

//======================================================================
// TaskSignal
// FO: 0x002C4480 | RVA: 0x002C5080 | VA: 0x006C5080 | address: VERIFIED
// 1.1.0 FO: 0x002C4B30 | RVA: 0x002C5730 | VA: 0x006C5730 | code: same
// called by: FlagEdit_die, SceSignal, SubScreenExit, cCard::exit, cSofdec::ThreadMove, cSofdec::ThreadMove_0
//======================================================================
void __cdecl TaskSignal(uint32_t level)
{
  float *p_SuspendCtr_8; // ecx

  p_SuspendCtr_8 = &Task[level].SuspendCtr_8;
  if ( *p_SuspendCtr_8 > 0.0 )
  {
    *p_SuspendCtr_8 = *p_SuspendCtr_8 - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_SuspendCtr_8, 0) )
      Task[level].Status_4 &= ~0x80u;
  }
}

//======================================================================
// TaskStatus
// FO: 0x002C44E0 | RVA: 0x002C50E0 | VA: 0x006C50E0 | address: VERIFIED
// 1.1.0 FO: 0x002C4B90 | RVA: 0x002C5790 | VA: 0x006C5790 | code: same
// called by: cSofdec::initSub
//======================================================================
uint8_t __cdecl TaskStatus(uint32_t level)
{
  return Task[level].Status_4;
}

//======================================================================
// GetTaskModelPtr
// FO: 0x002C4500 | RVA: 0x002C5100 | VA: 0x006C5100 | address: VERIFIED
// 1.1.0 FO: 0x002C4BB0 | RVA: 0x002C57B0 | VA: 0x006C57B0 | code: same
// called by: nobody found
//======================================================================
cModel *__cdecl GetTaskModelPtr(TASK *pTask)
{
  TASK *v1; // eax

  v1 = pTask;
  if ( !pTask )
    v1 = pCTask;
  return v1->pModel_340;
}

//======================================================================
// SetTaskModelPtr
// FO: 0x002C4520 | RVA: 0x002C5120 | VA: 0x006C5120 | address: VERIFIED
// 1.1.0 FO: 0x002C4BD0 | RVA: 0x002C57D0 | VA: 0x006C57D0 | code: same
// called by: SceExec, sceAtFunc_exec
//======================================================================
void __cdecl SetTaskModelPtr(cModel *pModel, TASK *pTask)
{
  if ( pTask )
    pTask->pModel_340 = pModel;
  else
    pCTask->pModel_340 = pModel;
}

//======================================================================
// getCTaskPtr
// FO: 0x002C4550 | RVA: 0x002C5150 | VA: 0x006C5150 | address: VERIFIED
// 1.1.0 FO: 0x002C4C00 | RVA: 0x002C5800 | VA: 0x006C5800 | code: same
// called by: nobody found
//======================================================================
TASK *__cdecl getCTaskPtr()
{
  return pCTask;
}

//======================================================================
// iTaskKill
// FO: 0x002C4560 | RVA: 0x002C5160 | VA: 0x006C5160 | address: VERIFIED
// 1.1.0 FO: 0x002C4C10 | RVA: 0x002C5810 | VA: 0x006C5810 | code: same
// called by: cDvd::ReadCancelAll, cDvd::ReadNblk2Blk
//======================================================================
void __cdecl iTaskKill()
{
  iTask_exec_flg = 0;
  TaskKill(&Task[6]);
}

//======================================================================
// iTaskExit
// FO: 0x002C4580 | RVA: 0x002C5180 | VA: 0x006C5180 | address: VERIFIED
// 1.1.0 FO: 0x002C4C30 | RVA: 0x002C5830 | VA: 0x006C5830 | code: same
// called by: ReadProc, cDvd::ReadProc, cDvd::blockRead
//======================================================================
void __cdecl __noreturn iTaskExit()
{
  TASK *v0; // esi

  v0 = pCTask;
  pCTask->Status_4 = 0;
  v0->SuspendCtr_8 = 0.0;
  iTask_exec_flg = 0;
  OSResumeThread(pParentThread);
  if ( v0->Priority_5 >= 0x10u )
    OSSignalSemaphore(&Sema);
  OSExitThread((int)&v0->Thread_18, (int)"src\\scheduler.cpp", 0x1A6);
}
// 867D20: using guessed type int pParentThread;

//======================================================================
// iTaskSuspend
// FO: 0x002C45F0 | RVA: 0x002C51F0 | VA: 0x006C51F0 | address: VERIFIED
// 1.1.0 FO: 0x002C4CA0 | RVA: 0x002C58A0 | VA: 0x006C58A0 | code: same
// called by: postVSyncCallback, postVSyncCallback_0, postVSyncCallback_1
//======================================================================
void __cdecl iTaskSuspend()
{
  if ( iTask_exec_flg && *(_WORD *)&Task[6].Thread_18.unk[0x2C8] == 2 )
  {
    Task[6].Status_4 |= 0x80u;
    OSSuspendThread();
  }
}

//======================================================================
// iTaskStatus
// FO: 0x002C4630 | RVA: 0x002C5230 | VA: 0x006C5230 | address: VERIFIED
// 1.1.0 FO: 0x002C4CE0 | RVA: 0x002C58E0 | VA: 0x006C58E0 | code: same
// called by: nobody found
//======================================================================
bool __cdecl iTaskStatus()
{
  return iTask_exec_flg;
}

//======================================================================
// is_iTask
// FO: 0x002C4640 | RVA: 0x002C5240 | VA: 0x006C5240 | address: VERIFIED
// 1.1.0 FO: 0x002C4CF0 | RVA: 0x002C58F0 | VA: 0x006C58F0 | code: same
// called by: nobody found
//======================================================================
bool __cdecl is_iTask()
{
  return pCTask->Task_no_6 == 6;
}

//======================================================================
// TaskSchedulerInit
// FO: 0x002C4650 | RVA: 0x002C5250 | VA: 0x006C5250 | address: VERIFIED
// 1.1.0 FO: 0x002C4D00 | RVA: 0x002C5900 | VA: 0x006C5900 | code: same
// called by: systemStartInit
//======================================================================
void __cdecl TaskSchedulerInit()
{
  uint32_t v0; // esi
  unsigned int i; // ecx
  uint16_t v2; // ax
  char *v3; // edi
  char v4; // bl
  float *p_SuspendCtr_8; // esi
  char *v6; // ecx
  int v7; // [esp+Ch] [ebp-4h]

  v0 = 0;
  for ( i = 0; i < 0x14; ++i )
  {
    if ( i == 4 )
      v2 = 0x6000;
    else
      v2 = i < 7 ? 0x4000 : 0x2C00;
    Task[i].StackSize_10 = v2;
    v0 += v2;
  }
  v3 = (char *)mem_alloc(v0, 0, 0, 1, 0xDu);
  memset(v3, 0xB3, v0);
  v4 = 0;
  p_SuspendCtr_8 = &Task[0].SuspendCtr_8;
  v7 = 0x14;
  do
  {
    *((_BYTE *)p_SuspendCtr_8 - 4) = 0;
    *p_SuspendCtr_8 = 0.0;
    v6 = &v3[*((unsigned __int16 *)p_SuspendCtr_8 + 4)];
    *((_BYTE *)p_SuspendCtr_8 - 2) = v4;
    *((_DWORD *)p_SuspendCtr_8 - 2) = v6;
    OSInitThreadQueue_nullsub(p_SuspendCtr_8 + 0xCA);
    v3 = (char *)*((_DWORD *)p_SuspendCtr_8 - 2);
    ++v4;
    p_SuspendCtr_8 += 0xD2;
    --v7;
  }
  while ( v7 );
  OSInitSemaphore(&Sema, 0);
  iTask_exec_flg = 0;
}
// 51C3: using guessed type int __cdecl j_OSInitThreadQueue_nullsub(_DWORD);

//======================================================================
// TaskSchedulerMain
// FO: 0x002C4750 | RVA: 0x002C5350 | VA: 0x006C5350 | address: VERIFIED
// 1.1.0 FO: 0x002C4E00 | RVA: 0x002C5A00 | VA: 0x006C5A00 | code: same
// called by: TaskScheduler, cSceSys::scheduler, iTaskScheduler
//======================================================================
void __cdecl TaskSchedulerMain(TASK *pT)
{
  float *v1; // eax
  uint8_t Status_4; // [esp+0h] [ebp-4h]

  if ( (!STA_CK(STA_SUSPEND_IDX) || TASK::isNoSuspend(pT)) && (!STA_CK(STA_DIEDEMO_IDX) || TASK::isDiedemoMove(pT)) )
  {
    Status_4 = pT->Status_4;
    switch ( Status_4 )
    {
      case 1u:
        if ( (void *(__cdecl *)(void *))pT->pFunc_338 == TaskExec_hook )
          dword_867D38 = 0;
        OSCreateThread(
          &pT->Thread_18,
          (int)pT->pFunc_338,
          (int)pT->pParam_14,
          (int)pT->pStack_0,
          pT->StackSize_10,
          pT->Priority_5);
        pT->Status_4 = 3;
        nullfunc_67();
        OSResumeThreadFirst(pT->Thread_18.unk);
        OSResumeThread_0();
        GXSetCurrentGXThread();
        break;
      case 2u:
        v1 = FixedFrame::operator--(&pT->SleepCtr_C);
        if ( FixedFrame::operator>(v1, 0) )
          return;
        pT->Status_4 = 3;
        nullfunc_67();
        OSWakeupThread((int)&pT->Queue_330);
        GXSetCurrentGXThread();
        break;
      case 3u:
        nullfunc_67();
        OSResumeThread((int)&pT->Thread_18);
        GXSetCurrentGXThread();
        break;
      default:
        return;
    }
    if ( pCTask->Priority_5 >= 0x10u )
    {
      nullfunc_67();
      OSWaitSemaphore(&Sema);
      GXSetCurrentGXThread();
    }
    StackOverflowCheck_nullsub(pT);
  }
}
// 867D38: using guessed type int dword_867D38;

//======================================================================
// TaskExec
// FO: 0x002C4960 | RVA: 0x002C5560 | VA: 0x006C5560 | address: VERIFIED
// 1.1.0 FO: 0x002C5010 | RVA: 0x002C5C10 | VA: 0x006C5C10 | code: same
// called by: CardFirstCheck, CardLoad, CardSave, CardSysSave, DbMenuExec, DiedemoExec, SceExec, SetTvMode (+9 more)
//======================================================================
TASK *__cdecl TaskExec(uint32_t level, TASK_FUNC pFunc, void *param)
{
  TASK *result; // eax

  if ( Task[level].Status_4 )
  {
    OSReport("level %d\n", level);
    OSPanic_nullsub("src\\scheduler.cpp", 0x145, "TASK DON'T EXEC\n");
    return 0;
  }
  else
  {
    result = &Task[level];
    result->pFunc_338 = (TASK_FUNC)TaskExec_hook;
    result->pThreadFunc_33C = pFunc;
    result->pParam_14 = param;
    result->kind_7 = 6;
    *(_WORD *)&result->Status_4 = 0xF01;
  }
  return result;
}
// C842: using guessed type int j_OSPanic_nullsub(_DWORD, _DWORD, const char *, ...);

//======================================================================
// TaskKill_0
// FO: 0x002C49F0 | RVA: 0x002C55F0 | VA: 0x006C55F0 | address: VERIFIED
// 1.1.0 FO: 0x002C50A0 | RVA: 0x002C5CA0 | VA: 0x006C5CA0 | code: same
// GameCube name: TaskKill
// called by: DiedemoExec, SceExecEventCancel, SceKill_0, ScenarioTaskAllOff, SubScreenTask, cDvd::ReadCancelAll, cDvd::ReadNblk2Blk, cSofdec::initSub
//======================================================================
void __cdecl TaskKill_0(uint32_t level)
{
  TaskKill(&Task[level]);
}

//======================================================================
// iTaskScheduler
// FO: 0x002C4A20 | RVA: 0x002C5620 | VA: 0x006C5620 | address: VERIFIED
// 1.1.0 FO: 0x002C50D0 | RVA: 0x002C5CD0 | VA: 0x006C5CD0 | code: same
// called by: WinMain
//======================================================================
void __cdecl iTaskScheduler()
{
  int *v0; // eax

  __RAS_OSDisableInterrupts_begin();
  if ( iTask_exec_flg )
  {
    v0 = OSGetCurrentThread();
    Task[6].Status_4 &= ~0x80u;
    pParentThread = (int)v0;
    pCTask = &Task[6];
    TaskSchedulerMain(&Task[6]);
    pCTask = CTASK_MAIN;
  }
  OSRestoreInterrupts();
}
// 867D20: using guessed type int pParentThread;

//======================================================================
// iTaskExec
// FO: 0x002C4A90 | RVA: 0x002C5690 | VA: 0x006C5690 | address: VERIFIED
// 1.1.0 FO: 0x002C5140 | RVA: 0x002C5D40 | VA: 0x006C5D40 | code: same
// called by: cDvd::Watcher
//======================================================================
TASK *__cdecl iTaskExec(TASK_FUNC pFunc)
{
  TASK *pT; // eax

  if ( iTask_exec_flg )
    return 0;
  iTask_exec_flg = 1;
  pT = TaskExec(6u, pFunc, 0);
  pT->Priority_5 = 0;
  return pT;
}

//======================================================================
// TaskAllClear
// FO: 0x002C4AD0 | RVA: 0x002C56D0 | VA: 0x006C56D0 | address: VERIFIED
// 1.1.0 FO: 0x002C5180 | RVA: 0x002C5D80 | VA: 0x006C5D80 | code: same
// called by: WiiMenuReturn, WinMain, checkHardReset, systemQuitCheck_unused, systemSoftReset
//======================================================================
void __cdecl TaskAllClear()
{
  TASK *v0; // esi
  int v1; // edi

  v0 = Task;
  v1 = 0x14;
  do
  {
    TaskKill(v0++);
    --v1;
  }
  while ( v1 );
  iTask_exec_flg = 0;
}

//======================================================================
// TaskScheduler
// FO: 0x002C4B10 | RVA: 0x002C5710 | VA: 0x006C5710 | address: VERIFIED
// 1.1.0 FO: 0x002C51C0 | RVA: 0x002C5DC0 | VA: 0x006C5DC0 | code: same
// called by: WinMain
//======================================================================
void __cdecl TaskScheduler()
{
  unsigned int i; // [esp+0h] [ebp-4h]

  dword_867D34 = 0;
  pParentThread = (int)OSGetCurrentThread();
  for ( i = 0; i < 7; ++i )
  {
    if ( i != 6 )
    {
      pCTask = &Task[i];
      TaskSchedulerMain(&Task[i]);
    }
  }
  pCTask = CTASK_MAIN;
}
// 867D20: using guessed type int pParentThread;
// 867D34: using guessed type int dword_867D34;

//======================================================================
// dynInit_flt_86BEE0_plusPi_6FE2B0
// FO: 0x006FD6B0 | RVA: 0x006FE2B0 | VA: 0x00AFE2B0 | address: VERIFIED
// 1.1.0 FO: 0x006FEA00 | RVA: 0x006FF600 | VA: 0x00AFF600 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_86BEE0_plusPi_6FE2B0()
{
  flt_86BEE0 = flt_814760 + 3.141592741012573;
}
// 814760: using guessed type float flt_814760;
// 86BEE0: using guessed type float flt_86BEE0;

