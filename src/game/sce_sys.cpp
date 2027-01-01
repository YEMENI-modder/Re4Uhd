// game/sce_sys.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 38 | FO 0x002C3070 .. 0x006FD680

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_814734 = 1.5707964; // weak | EXE VA 0x00C10F54 (1.1.0: 0x00C14734) VERIFIED
SCE_TASK *pCSceTask; // EXE VA 0x00C64300 (1.1.0: 0x00C67B90) LIKELY
uint32_t SceExecOt[1]; // EXE VA 0x00C64304 (1.1.0: 0x00C67B94) LIKELY
float flt_867B98; // weak | EXE VA 0x00C64308 (1.1.0: 0x00C67B98) VERIFIED

//======================================================================
// cSceSys::cSceSys
// FO: 0x002C3070 | RVA: 0x002C3C70 | VA: 0x006C3C70 | address: VERIFIED
// 1.1.0 FO: 0x002C3720 | RVA: 0x002C4320 | VA: 0x006C4320 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cSceSys *cSceSys::cSceSys(cSceSys *this)
{
  cDmgInfo::cDmgInfo(&this->m_dmg_bak_7C);
  return this;
}

//======================================================================
// ScenarioInit
// FO: 0x002C3090 | RVA: 0x002C3C90 | VA: 0x006C3C90 | address: VERIFIED
// 1.1.0 FO: 0x002C3740 | RVA: 0x002C4340 | VA: 0x006C4340 | code: same
// called by: gameInit
// does: Clears the scenario system for a new game.
//======================================================================
void ScenarioInit()
{
  bzero(&SceSys, 0x138u);
  if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
    SceSys.m_chapter_no_70 = 0x14;
}

//======================================================================
// scenarioLoopAfterInit
// FO: 0x002C30D0 | RVA: 0x002C3CD0 | VA: 0x006C3CD0 | address: VERIFIED
// 1.1.0 FO: 0x002C3780 | RVA: 0x002C4380 | VA: 0x006C4380 | code: same
// called by: nobody found
//======================================================================
void scenarioLoopAfterInit()
{
  SubMissionCheck();
  SceAtCheckMoveScrAt();
}

//======================================================================
// scenarioSetOtStart
// FO: 0x002C30E0 | RVA: 0x002C3CE0 | VA: 0x006C3CE0 | address: VERIFIED
// 1.1.0 FO: 0x002C3790 | RVA: 0x002C4390 | VA: 0x006C4390 | code: same
// called by: nobody found
//======================================================================
SCE_TASK *scenarioSetOtStart()
{
  return (SCE_TASK *)&SceSys.SceTaskOt_1C[0xF];
}

//======================================================================
// scenarioGetOtAddr
// FO: 0x002C30F0 | RVA: 0x002C3CF0 | VA: 0x006C3CF0 | address: VERIFIED
// 1.1.0 FO: 0x002C37A0 | RVA: 0x002C43A0 | VA: 0x006C43A0 | code: same
// called by: nobody found
// call: SCE_TASK *__usercall scenarioGetOtAddr@<eax>(SCE_TASK *pSceOt@<eax>)
//======================================================================
SCE_TASK *scenarioGetOtAddr(SCE_TASK *pSceOt)
{
  uint32_t tag;
  SCE_TASK *result;

  tag = pSceOt->tag_0;
  if ( pSceOt->tag_0 == 0xFFFFFFFF )
    return 0;
  while ( 1 )
  {
    result = (SCE_TASK *)(tag & 0xFFFFFFFE);
    if ( (tag & 1) == 0 )
      break;
    tag = result->tag_0;
    if ( result->tag_0 == 0xFFFFFFFF )
      return 0;
  }
  return result;
}

//======================================================================
// SceTaskDelete
// FO: 0x002C3120 | RVA: 0x002C3D20 | VA: 0x006C3D20 | address: VERIFIED
// 1.1.0 FO: 0x002C37D0 | RVA: 0x002C43D0 | VA: 0x006C43D0 | code: same
// called by: SceExecEventCancel, SceExit, SceKill, SceKill_0, SceKill_1, SceKill_2, ScenarioTaskAllOff, cSceSys::scheduler
// does: Removes a task from the scenario list.
// call: void __usercall SceTaskDelete(TASK *task@<ecx>)
//======================================================================
void SceTaskDelete(TASK *task)
{
  uint32_t *v1;
  uint32_t v2;
  uint32_t pWk;

  v1 = &SceSys.SceTaskOt_1C[0xF];
  while ( 1 )
  {
    v2 = *v1;
    if ( v2 == 0xFFFFFFFF )
      break;
    while ( 1 )
    {
      pWk = v2 & 0xFFFFFFFE;
      if ( (v2 & 1) == 0 )
        break;
      v2 = *(uint32_t *)pWk;
      if ( *(uint32_t *)pWk == 0xFFFFFFFF )
        return;
    }
    v1 = (uint32_t *)(v2 & 0xFFFFFFFE);
    if ( !pWk )
      break;
    if ( *(TASK **)(pWk + 8) == task )
    {
      DelPrim(&SceSys.SceTaskOt_1C[0xF], (uint32_t *)pWk);
      if ( *(uint8_t *)(pWk + 5) == 1 )
      {
        *(uint8_t *)(pWk + 5) = 0;
        SceSys.event_cancel_enable_6D = 0;
      }
      return;
    }
  }
}

//======================================================================
// cSceSys::scheduler
// FO: 0x002C3190 | RVA: 0x002C3D90 | VA: 0x006C3D90 | address: VERIFIED
// 1.1.0 FO: 0x002C3840 | RVA: 0x002C4440 | VA: 0x006C4440 | code: same
// called by: ScenarioMove, ScenarioRoomInit
// call: __thiscall
//======================================================================
void cSceSys::scheduler(cSceSys *this)
{
  int v1;
  TASK *task;
  uint8_t *p_exec_flag;
  int v4;
  uint8_t *p_exec_flag2;
  int v6;
  uint32_t *v7;
  uint32_t tag;
  SCE_TASK *sceTask;

  v1 = pParentThread;
  task = pCTask;
  if ( SceSys.m_item_get_72 || SceSys.m_chapter_end_1 )
  {
    this->SceTask_98[0].exec_flag_4 = 0;
    p_exec_flag2 = &this->SceTask_98[1].exec_flag_4;
    v6 = 0xC;
    do
    {
      *p_exec_flag2 = 1;
      p_exec_flag2 += 0xC;
      --v6;
    }
    while ( v6 );
  }
  else
  {
    p_exec_flag = &this->SceTask_98[0].exec_flag_4;
    v4 = 0xD;
    do
    {
      *p_exec_flag = 0;
      p_exec_flag += 0xC;
      --v4;
    }
    while ( v4 );
  }
LABEL_8:
  v7 = &SceSys.SceTaskOt_1C[0xF];
  while ( 1 )
  {
    tag = *v7;
    if ( tag == 0xFFFFFFFF )
      break;
    while ( 1 )
    {
      sceTask = (SCE_TASK *)(tag & 0xFFFFFFFE);
      if ( (tag & 1) == 0 )
        break;
      tag = sceTask->tag_0;
      if ( sceTask->tag_0 == 0xFFFFFFFF )
        goto LABEL_12;
    }
    v7 = (uint32_t *)(tag & 0xFFFFFFFE);
    if ( !sceTask || (pG->Flags_STOP_0_170 & SPF_SCE) != 0 )
      break;
    if ( !sceTask->exec_flag_4 )
    {
      sceTask->exec_flag_4 = 1;
      pCSceTask = sceTask;
      pCTask = sceTask->pTask_8;
      TaskSchedulerMain(sceTask->pTask_8);
      if ( pCTask->Status_4 == 3 )
      {
        SceTaskDelete(pCTask);
        pCTask->Status_4 = 0;
      }
      if ( pG->Rno0_20 == 2 && this->m_init_loop_flag_6F )
      {
        pParentThread = v1;
        pCTask = task;
        TaskSleep(1u);
        v1 = pParentThread;
        task = pCTask;
        pParentThread = 0;
        sceTask->exec_flag_4 = 0;
      }
      if ( this->m_draw_done_0 )
      {
        pParentThread = v1;
        pCTask = task;
        GXDrawDone_nullsub();
        v1 = pParentThread;
        task = pCTask;
        pParentThread = 0;
        sceTask->exec_flag_4 = 0;
        this->m_draw_done_0 = 0;
      }
      goto LABEL_8;
    }
  }
LABEL_12:
  pCTask = task;
  pParentThread = v1;
}

//======================================================================
// SceKill_0
// FO: 0x002C3360 | RVA: 0x002C3F60 | VA: 0x006C3F60 | address: VERIFIED
// 1.1.0 FO: 0x002C3A10 | RVA: 0x002C4610 | VA: 0x006C4610 | code: same
// GameCube name: SceKill
// called by: SceEventStart
// does: Stops the scenario task of one level.
//======================================================================
void SceKill_0(uint32_t level)
{
  SceTaskDelete(&Task[level]);
  TaskKill_0(level);
}

//======================================================================
// SceKill
// FO: 0x002C3390 | RVA: 0x002C3F90 | VA: 0x006C3F90 | address: VERIFIED
// 1.1.0 FO: 0x002C3A40 | RVA: 0x002C4640 | VA: 0x006C4640 | code: same
// called by: R129EventS20_mb, R12aEventS20_mb, R30dCoopSwitch, R318EventLaserMgr, R318ExecSwitchCheckEnd, R332EventS10, R332Main, R332RocketShootMain (+25 more)
//======================================================================
void SceKill(SCE_TASK *task)
{
  SceTaskDelete(task->pTask_8);
  TaskKill(task->pTask_8);
}

//======================================================================
// SceKill_2
// FO: 0x002C33C0 | RVA: 0x002C3FC0 | VA: 0x006C3FC0 | address: VERIFIED
// 1.1.0 FO: 0x002C3A70 | RVA: 0x002C4670 | VA: 0x006C4670 | code: same
// called by: nobody found
//======================================================================
void SceKill_2(TASK *task)
{
  SceTaskDelete(task);
  TaskKill(task);
}

//======================================================================
// SceKill_1
// FO: 0x002C33E0 | RVA: 0x002C3FE0 | VA: 0x006C3FE0 | address: VERIFIED
// 1.1.0 FO: 0x002C3A90 | RVA: 0x002C4690 | VA: 0x006C4690 | code: same
// GameCube name: SceKill
// called by: R31cInit, SceAtCheckHideProc
//======================================================================
void SceKill_1(TASK_FUNC func)
{
  uint32_t *v1;
  uint32_t v2;
  uint32_t v3;
  TASK *task;

  v1 = &SceSys.SceTaskOt_1C[0xF];
  while ( 1 )
  {
    v2 = *v1;
    if ( *v1 == 0xFFFFFFFF )
      break;
    while ( 1 )
    {
      v3 = v2 & 0xFFFFFFFE;
      if ( (v2 & 1) == 0 )
        break;
      v2 = *(uint32_t *)v3;
      if ( *(uint32_t *)v3 == 0xFFFFFFFF )
        return;
    }
    v1 = (uint32_t *)(v2 & 0xFFFFFFFE);
    if ( !v3 )
      break;
    task = *(TASK **)(v3 + 8);
    if ( task->pThreadFunc_33C == func )
    {
      SceTaskDelete(*(TASK **)(v3 + 8));
      TaskKill(task);
    }
  }
}

//======================================================================
// SceSuspend
// FO: 0x002C3450 | RVA: 0x002C4050 | VA: 0x006C4050 | address: VERIFIED
// 1.1.0 FO: 0x002C3B00 | RVA: 0x002C4700 | VA: 0x006C4700 | code: same
// called by: nobody found
//======================================================================
void SceSuspend(uint32_t level)
{
  TaskSuspend(level);
}

//======================================================================
// SceSignal
// FO: 0x002C3460 | RVA: 0x002C4060 | VA: 0x006C4060 | address: VERIFIED
// 1.1.0 FO: 0x002C3B10 | RVA: 0x002C4710 | VA: 0x006C4710 | code: same
// called by: nobody found
//======================================================================
void SceSignal(uint32_t level)
{
  TaskSignal(level);
}

//======================================================================
// SceSetPrio
// FO: 0x002C3470 | RVA: 0x002C4070 | VA: 0x006C4070 | address: VERIFIED
// 1.1.0 FO: 0x002C3B20 | RVA: 0x002C4720 | VA: 0x006C4720 | code: same
// called by: nobody found
//======================================================================
void SceSetPrio(SCE_TASK *pTask, SCE_PRIORITY sce_prio)
{
  DelPrim(&SceSys.SceTaskOt_1C[0xF], &pTask->tag_0);
  AddPrim(&SceSys.SceTaskOt_1C[sce_prio], &pTask->tag_0);
}

//======================================================================
// cSceSys::checkCTaskRange
// FO: 0x002C34B0 | RVA: 0x002C40B0 | VA: 0x006C40B0 | address: VERIFIED
// 1.1.0 FO: 0x002C3B60 | RVA: 0x002C4760 | VA: 0x006C4760 | code: same
// called by: Render_done, SceEventEnd, SceEventStart, SceUpCutEnd, SceUpCutStart, readEmData
// call: __thiscall
//======================================================================
bool cSceSys::checkCTaskRange(cSceSys *this)
{
  uint8_t Task_no;
  bool result;

  result = 0;
  if ( pCTask )
  {
    if ( pCTask != CTASK_MAIN )
    {
      Task_no = pCTask->Task_no_6;
      if ( Task_no >= 7u && Task_no < 0x14u )
        return 1;
    }
  }
  return result;
}

//======================================================================
// SceCTask
// FO: 0x002C34E0 | RVA: 0x002C40E0 | VA: 0x006C40E0 | address: VERIFIED
// 1.1.0 FO: 0x002C3B90 | RVA: 0x002C4790 | VA: 0x006C4790 | code: same
// called by: SceEventEnd, SceEventStart, SceUpCutEnd, SceUpCutStart, r216_2ndArmorAppear, r31c_CountDownThread, r31c_TimerDoorCountDown, r51e_CountDownThread
// does: Returns the scenario task that is running now.
//======================================================================
SCE_TASK *SceCTask()
{
  return pCSceTask;
}

//======================================================================
// SceExecInitCondition
// FO: 0x002C34F0 | RVA: 0x002C40F0 | VA: 0x006C40F0 | address: VERIFIED
// 1.1.0 FO: 0x002C3BA0 | RVA: 0x002C47A0 | VA: 0x006C47A0 | code: same
// called by: nobody found
//======================================================================
void SceExecInitCondition()
{
  ClearOTagR(SceExecOt, 1);
}

//======================================================================
// SceExecCheckCondition_sub
// FO: 0x002C3510 | RVA: 0x002C4110 | VA: 0x006C4110 | address: VERIFIED
// 1.1.0 FO: 0x002C3BC0 | RVA: 0x002C47C0 | VA: 0x006C47C0 | code: same
// called by: SceExecCheckCondition
// call: bool __usercall SceExecCheckCondition_sub@<al>(SCE_EXEC_PRIM *pP@<eax>)
//======================================================================
bool SceExecCheckCondition_sub(SCE_EXEC_PRIM *pP)
{
  char curEmListNumber;
  bool result;
  cEm *value;
  cEm *ppEm;

  switch ( pP->cond_E )
  {
    case 0:
      curEmListNumber = pG->curEmListNumber_4FB3;
      if ( curEmListNumber < 0
        || ((0x80000000 >> (pP->value_10 & 0x1F)) & pG->Em_flg_502C[curEmListNumber][pP->value_10 >> 5]) == 0 )
      {
        goto LABEL_17;
      }
      goto LABEL_4;
    case 1:
      if ( CameraControl::CurrentAreaNo(&CamCtrl) != pP->value_10 )
        goto LABEL_17;
      result = 1;
      break;
    case 2:
      value = (cEm *)pP->value_10;
      ppEm = value;
      if ( value->hp_324 > 0 || value->r_no_0_FC != 3 )
        goto LABEL_17;
      result = 1;
      break;
    case 3:
      result = ((int (*)(void))pP->value_10)();
      if ( result )
        return result;
      goto LABEL_17;
    case 4:
      if ( !getRoomEtcBreak(pP->value_10, &ppEm, 1) || ppEm->hp_324 > 0 )
        goto LABEL_17;
      result = 1;
      break;
    case 5:
      if ( !SceAtPtr(pP->value_10) || !SceAtItemFlgCk_0(pP->value_10) )
        goto LABEL_17;
LABEL_4:
      result = 1;
      break;
    default:
LABEL_17:
      result = 0;
      break;
  }
  return result;
}

//======================================================================
// SceExecLinkCondition
// FO: 0x002C3670 | RVA: 0x002C4270 | VA: 0x006C4270 | address: VERIFIED
// 1.1.0 FO: 0x002C3D20 | RVA: 0x002C4920 | VA: 0x006C4920 | code: same
// called by: nobody found
//======================================================================
void SceExecLinkCondition(
        uint8_t cond,
        uint32_t value,
        uint32_t level,
        void (*func)(void *),
        void *param,
        uint8_t kind)
{
  SCE_EXEC_PRIM *sceExecPrim;

  sceExecPrim = (SCE_EXEC_PRIM *)mem_alloc(0x14u, 0, 0, 1, 0xDu);
  sceExecPrim->cond_E = cond;
  sceExecPrim->value_10 = value;
  sceExecPrim->level_C = level;
  sceExecPrim->func_4 = func;
  sceExecPrim->param_8 = param;
  sceExecPrim->kind_D = kind;
  AddPrim(SceExecOt, &sceExecPrim->tag_0);
}

//======================================================================
// SceExecLinkEmFlag
// FO: 0x002C36D0 | RVA: 0x002C42D0 | VA: 0x006C42D0 | address: VERIFIED
// 1.1.0 FO: 0x002C3D80 | RVA: 0x002C4980 | VA: 0x006C4980 | code: same
// called by: nobody found
//======================================================================
void SceExecLinkEmFlag(
        uint32_t em_flag,
        uint32_t level,
        void (*func)(void *),
        void *param,
        uint8_t kind)
{
  SCE_EXEC_PRIM *sceExecPrim;

  sceExecPrim = (SCE_EXEC_PRIM *)mem_alloc(0x14u, 0, 0, 1, 0xDu);
  sceExecPrim->value_10 = em_flag;
  sceExecPrim->level_C = level;
  sceExecPrim->func_4 = func;
  sceExecPrim->cond_E = 0;
  sceExecPrim->param_8 = param;
  sceExecPrim->kind_D = kind;
  AddPrim(SceExecOt, &sceExecPrim->tag_0);
}

//======================================================================
// SceExecLinkEmDead
// FO: 0x002C3730 | RVA: 0x002C4330 | VA: 0x006C4330 | address: VERIFIED
// 1.1.0 FO: 0x002C3DE0 | RVA: 0x002C49E0 | VA: 0x006C49E0 | code: same
// called by: R100Init, R123Init, R504_Event_Function_85A0
//======================================================================
void SceExecLinkEmDead(cEm *pEm, uint32_t level, void (*func)(void *), void *param, uint8_t kind)
{
  SCE_EXEC_PRIM *sceExecPrim;

  sceExecPrim = (SCE_EXEC_PRIM *)mem_alloc(0x14u, 0, 0, 1, 0xDu);
  sceExecPrim->value_10 = (uint32_t)pEm;
  sceExecPrim->level_C = level;
  sceExecPrim->func_4 = func;
  sceExecPrim->cond_E = 2;
  sceExecPrim->param_8 = param;
  sceExecPrim->kind_D = kind;
  AddPrim(SceExecOt, &sceExecPrim->tag_0);
}

//======================================================================
// SceExecLinkEtcBreak
// FO: 0x002C3790 | RVA: 0x002C4390 | VA: 0x006C4390 | address: VERIFIED
// 1.1.0 FO: 0x002C3E40 | RVA: 0x002C4A40 | VA: 0x006C4A40 | code: same
// called by: nobody found
//======================================================================
void SceExecLinkEtcBreak(
        uint32_t etc_no,
        uint32_t level,
        void (*func)(void *),
        void *param,
        uint8_t kind)
{
  SCE_EXEC_PRIM *sceExecPrim;

  sceExecPrim = (SCE_EXEC_PRIM *)mem_alloc(0x14u, 0, 0, 1, 0xDu);
  sceExecPrim->value_10 = etc_no;
  sceExecPrim->level_C = level;
  sceExecPrim->func_4 = func;
  sceExecPrim->cond_E = 4;
  sceExecPrim->param_8 = param;
  sceExecPrim->kind_D = kind;
  AddPrim(SceExecOt, &sceExecPrim->tag_0);
}

//======================================================================
// SceExecLinkCameraArea
// FO: 0x002C37F0 | RVA: 0x002C43F0 | VA: 0x006C43F0 | address: VERIFIED
// 1.1.0 FO: 0x002C3EA0 | RVA: 0x002C4AA0 | VA: 0x006C4AA0 | code: same
// called by: nobody found
//======================================================================
void SceExecLinkCameraArea(
        uint32_t cam_area,
        uint32_t level,
        void (*func)(void *),
        void *param,
        uint8_t kind)
{
  SCE_EXEC_PRIM *sceExecPrim;

  sceExecPrim = (SCE_EXEC_PRIM *)mem_alloc(0x14u, 0, 0, 1, 0xDu);
  sceExecPrim->value_10 = cam_area;
  sceExecPrim->level_C = level;
  sceExecPrim->func_4 = func;
  sceExecPrim->cond_E = 1;
  sceExecPrim->param_8 = param;
  sceExecPrim->kind_D = kind;
  AddPrim(SceExecOt, &sceExecPrim->tag_0);
}

//======================================================================
// SceExecLinkFunc
// FO: 0x002C3850 | RVA: 0x002C4450 | VA: 0x006C4450 | address: VERIFIED
// 1.1.0 FO: 0x002C3F00 | RVA: 0x002C4B00 | VA: 0x006C4B00 | code: same
// called by: nobody found
//======================================================================
void SceExecLinkFunc(
        CHECK_FUNC check_func,
        uint32_t level,
        void (*func)(void *),
        void *param,
        uint8_t kind)
{
  SCE_EXEC_PRIM *sceExecPrim;

  sceExecPrim = (SCE_EXEC_PRIM *)mem_alloc(0x14u, 0, 0, 1, 0xDu);
  sceExecPrim->value_10 = (uint32_t)check_func;
  sceExecPrim->level_C = level;
  sceExecPrim->func_4 = func;
  sceExecPrim->cond_E = 3;
  sceExecPrim->param_8 = param;
  sceExecPrim->kind_D = kind;
  AddPrim(SceExecOt, &sceExecPrim->tag_0);
}

//======================================================================
// SceExecLinkItem
// FO: 0x002C38B0 | RVA: 0x002C44B0 | VA: 0x006C44B0 | address: VERIFIED
// 1.1.0 FO: 0x002C3F60 | RVA: 0x002C4B60 | VA: 0x006C4B60 | code: same
// called by: nobody found
//======================================================================
void SceExecLinkItem(uint32_t item_at, uint32_t level, void (*func)(void *), void *param, uint8_t kind)
{
  SCE_EXEC_PRIM *sceExecPrim;

  sceExecPrim = (SCE_EXEC_PRIM *)mem_alloc(0x14u, 0, 0, 1, 0xDu);
  sceExecPrim->value_10 = item_at;
  sceExecPrim->level_C = level;
  sceExecPrim->func_4 = func;
  sceExecPrim->cond_E = 5;
  sceExecPrim->param_8 = param;
  sceExecPrim->kind_D = kind;
  AddPrim(SceExecOt, &sceExecPrim->tag_0);
}

//======================================================================
// EmMoveActiveCheck
// FO: 0x002C3910 | RVA: 0x002C4510 | VA: 0x006C4510 | address: VERIFIED
// 1.1.0 FO: 0x002C3FC0 | RVA: 0x002C4BC0 | VA: 0x006C4BC0 | code: same
// called by: SceAtCheck
//======================================================================
bool EmMoveActiveCheck(cEm *pEm)
{
  UNIT_BE_FLAG be_flag;
  bool result;

  be_flag = pEm->be_flag_4;
  if ( (be_flag & 1) == 0 || (be_flag & 0x20) == 0 || (be_flag & 2) == 0 )
    return 0;
  result = 0;
  if ( pEm->hp_324 > 0 )
    return pEm != pPL;
  return result;
}

//======================================================================
// SceSetEventCancel
// FO: 0x002C3950 | RVA: 0x002C4550 | VA: 0x006C4550 | address: VERIFIED
// 1.1.0 FO: 0x002C4000 | RVA: 0x002C4C00 | VA: 0x006C4C00 | code: same
// called by: R20bDoorEventMain, R20bStartCameraMain, R20cDoorOpenMain, R20cExecCageMain, R20cExecShootKaigaOpenMain, R20fSwitchMain, R213EventBridgeDownMain, R213EventChainBreakMove (+222 more)
//======================================================================
void SceSetEventCancel(
        bool on_off,
        void (*func)(void *),
        void *param,
        int room_flag,
        bool str_stop_flag)
{
  if ( on_off )
  {
    SceSys.event_cancel_enable_6D = 1;
    pCSceTask->cancel_flag_5 = 1;
  }
  else
  {
    SceSys.event_cancel_enable_6D = 0;
    pCSceTask->cancel_flag_5 = 0;
  }
  if ( room_flag >= 0 )
    pG->Flags_ROOM_0_174[(uint32_t)room_flag >> 5] &= ~(0x80000000 >> (room_flag & 0x1F));
  SceSys.pCancelFunc_14 = func;
  SceSys.pCancelParam_18 = param;
  SceSys.m_room_flag_6E = room_flag;
  SceSys.m_str_stop_flag_78 = str_stop_flag;
}

//======================================================================
// ScenarioTaskAllOff
// FO: 0x002C39F0 | RVA: 0x002C45F0 | VA: 0x006C45F0 | address: VERIFIED
// 1.1.0 FO: 0x002C40A0 | RVA: 0x002C4CA0 | VA: 0x006C4CA0 | code: same
// called by: ScenarioRoomInit, st3_checkCountDown
//======================================================================
void ScenarioTaskAllOff()
{
  uint32_t v0;
  TASK *task;
  int v2;

  ClearOTagR(SceSys.SceTaskOt_1C, 0x10);
  bzero(SceSys.SceTask_98, 0x9Cu);
  v0 = 7;
  task = &Task[7];
  v2 = 0xD;
  do
  {
    SceTaskDelete(task);
    TaskKill_0(v0++);
    ++task;
    --v2;
  }
  while ( v2 );
}

//======================================================================
// SceExec
// FO: 0x002C3A60 | RVA: 0x002C4660 | VA: 0x006C4660 | address: VERIFIED
// 1.1.0 FO: 0x002C4110 | RVA: 0x002C4D10 | VA: 0x006C4D10 | code: same
// called by: Evt_R117S10_Func, Evt_R117S10_Func_R133, Evt_R117S10_Func_R134, MercSysInitRoom, R100Init, R101Init, R102Init, R103Init (+553 more)
// does: Starts a scenario task that runs beside the game loop (levels 7 to 19).
//======================================================================
SCE_TASK *SceExec(
        uint32_t level,
        void *pFunc,
        void *param,
        uint8_t kind,
        SCE_PRIORITY sce_prio,
        cModel *pModel)
{
  uint32_t level2;
  SCE_TASK *result;
  uint8_t *p_Status;
  TASK *task;
  SCE_TASK *p_SceTaskOt;
  uint8_t Task_no;

  level2 = level;
  if ( !level )
  {
    SetTaskModelPtr(pModel, 0);
    ((void (__cdecl *)(void *))pFunc)(param);
    return 0;
  }
  if ( level >= 0x14 )
  {
    level2 = 0x13;
    p_Status = &Task[0x13].Status_4;
    while ( *p_Status )
    {
      p_Status += 0xFFFFFCB8;
      --level2;
      if ( p_Status < &Task[8].Status_4 )
        return 0;
    }
  }
  if ( level2 - 7 > 0xC )
    return 0;
  result = (SCE_TASK *)TaskExec(level2, (TASK_FUNC)pFunc, param);
  task = (TASK *)result;
  if ( result )
  {
    p_SceTaskOt = (SCE_TASK *)&SceSys.SceTaskOt_1C[3 * level2 + 0xA];
    p_SceTaskOt->pTask_8 = (TASK *)result;
    p_SceTaskOt->cancel_flag_5 = 0;
    AddPrim(&SceSys.SceTaskOt_1C[sce_prio], &p_SceTaskOt->tag_0);
    task->Priority_5 = 0xE;
    SetTaskModelPtr(pModel, task);
    if ( kind )
    {
      task->kind_7 = kind;
      return p_SceTaskOt;
    }
    else if ( pCTask && pCTask != CTASK_MAIN && (Task_no = pCTask->Task_no_6, Task_no >= 7u) && Task_no < 0x14u )
    {
      task->kind_7 = pCTask->kind_7;
      return p_SceTaskOt;
    }
    else
    {
      task->kind_7 = 1;
      return p_SceTaskOt;
    }
  }
  return result;
}

//======================================================================
// SceSleep
// FO: 0x002C3B80 | RVA: 0x002C4780 | VA: 0x006C4780 | address: VERIFIED
// 1.1.0 FO: 0x002C4230 | RVA: 0x002C4E30 | VA: 0x006C4E30 | code: same
// called by: EventMgr::EvtReadExec, EventMgr::EvtReadExecEx, EventMgr::EvtReadExecFadeCnt, EventMgr::EvtReadExec_BlackOut, EventMgr::EvtSndStrPlay, EventMgr::EvtSndStrStop, Evt_R11BS00_Func, ExitGameAfterItemCheck (+1357 more)
// does: Pauses the current scenario task for `ctr` frames.
//======================================================================
void SceSleep(uint32_t ctr)
{
  uint8_t Task_no;

  if ( pCTask )
  {
    if ( pCTask != CTASK_MAIN )
    {
      Task_no = pCTask->Task_no_6;
      if ( Task_no >= 7u && Task_no < 0x14u )
        TaskSleep(ctr);
    }
  }
}

//======================================================================
// SceChain
// FO: 0x002C3BB0 | RVA: 0x002C47B0 | VA: 0x006C47B0 | address: VERIFIED
// 1.1.0 FO: 0x002C4260 | RVA: 0x002C4E60 | VA: 0x006C4E60 | code: same
// called by: nobody found
// does: Replaces the function of the current scenario task.
//======================================================================
void SceChain(void (*pFunc)(void *), void *param)
{
  uint8_t Task_no;

  if ( pCTask )
  {
    if ( pCTask != CTASK_MAIN )
    {
      Task_no = pCTask->Task_no_6;            // TaskGetTaskNo
      if ( Task_no >= 7u && Task_no < 0x14u )
        TaskChain(pFunc, param);
    }
  }
}

//======================================================================
// SceExit
// FO: 0x002C3BE0 | RVA: 0x002C47E0 | VA: 0x006C47E0 | address: VERIFIED
// 1.1.0 FO: 0x002C4290 | RVA: 0x002C4E90 | VA: 0x006C4E90 | code: same
// called by: ExitGameAfterItemCheck, EyeOfAdaResult, MercSysMoveMain, R20cDoorOpenCancel, R20cDoorOpenEnd, R20cDoorOpenMain, R20cExecCageEnd, R20cExecShootKaigaOpenEnd (+437 more)
// does: Ends the current scenario task.
//======================================================================
void SceExit()
{
  uint8_t Task_no;

  if ( pCTask )
  {
    if ( pCTask != CTASK_MAIN )
    {
      Task_no = pCTask->Task_no_6;
      if ( Task_no >= 7u && Task_no < 0x14u )
      {
        SceTaskDelete(pCTask);
        TaskExit();
      }
    }
  }
}

//======================================================================
// SceExecCheckCondition
// FO: 0x002C3C20 | RVA: 0x002C4820 | VA: 0x006C4820 | address: VERIFIED
// 1.1.0 FO: 0x002C42D0 | RVA: 0x002C4ED0 | VA: 0x006C4ED0 | code: same
// called by: ScenarioMove, ScenarioRoomInit
//======================================================================
void SceExecCheckCondition()
{
  uint32_t v0;
  uint32_t v1;
  void *pFunc2;

  v0 = SceExecOt[0];
  if ( SceExecOt[0] != 0xFFFFFFFF )
  {
    do
    {
      v1 = v0 & 0xFFFFFFFE;
      if ( (v0 & 1) == 0 && SceExecCheckCondition_sub((SCE_EXEC_PRIM *)(v0 & 0xFFFFFFFE)) )
      {
        pFunc2 = *(void **)(v1 + 4);
        if ( pFunc2 )
          SceExec(*(uint8_t *)(v1 + 0xC), pFunc2, *(void **)(v1 + 8), *(uint8_t *)(v1 + 0xD), SCE_PRIO_2, 0);
        DelPrim(SceExecOt, (uint32_t *)v1);
        Mem_free((void *)v1);
      }
      v0 = *(uint32_t *)v1;
    }
    while ( *(uint32_t *)v1 != 0xFFFFFFFF );
  }
}

//======================================================================
// SceExecEventCancel
// FO: 0x002C3CA0 | RVA: 0x002C48A0 | VA: 0x006C48A0 | address: VERIFIED
// 1.1.0 FO: 0x002C4350 | RVA: 0x002C4F50 | VA: 0x006C4F50 | code: same
// called by: scenarioCheckEventCancel
//======================================================================
void SceExecEventCancel()
{
  int i;
  DWORD *p_flagsRoom;
  uint32_t level2;
  uint32_t v3;

  pG->Flags_STOP_0_170 = SceSys.cancel_stop_bak_64;
  for ( i = 0; i < 0x10; ++i )
    MessageControl::Delete(&cMesCtrl, i);
  if ( SceSys.m_str_stop_flag_78 )
    SndEventStrStop(0);
  if ( SceSys.m_room_flag_6E >= 0 )
  {
    p_flagsRoom = &pG->Flags_ROOM_0_174[(uint32_t)SceSys.m_room_flag_6E >> 5];
    *p_flagsRoom |= 0x80000000 >> (SceSys.m_room_flag_6E & 0x1F);
  }
  level2 = 7;
  v3 = 0x15;
  while ( BYTE1(SceSys.SceTaskOt_1C[v3 + 0xB]) != 1 )
  {
    v3 += 3;
    ++level2;
    if ( v3 >= 0x3C )
      goto LABEL_12;
  }
  SceTaskDelete(&Task[level2]);
  TaskKill_0(level2);
  BYTE1(SceSys.SceTaskOt_1C[3 * level2 + 0xB]) = 0;
LABEL_12:
  if ( SceSys.pCancelFunc_14 )
    SceExec(level2, SceSys.pCancelFunc_14, SceSys.pCancelParam_18, 2u, SCE_PRIO_2, 0);
  FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 0xAu, 0, 0x80000000);
}

//======================================================================
// scenarioCheckEventCancel
// FO: 0x002C3DF0 | RVA: 0x002C49F0 | VA: 0x006C49F0 | address: VERIFIED
// 1.1.0 FO: 0x002C44A0 | RVA: 0x002C50A0 | VA: 0x006C50A0 | code: same
// called by: ScenarioMove
//======================================================================
bool scenarioCheckEventCancel()
{
  if ( SceSys.event_cancel_enable_6D != 1 || (Key.btn_trg_20.lo & 0x20000000) == 0 )
    return 0;
  FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 0, 0, 0);
  SceSys.cancel_stop_bak_64 = pG->Flags_STOP_0_170;
  pG->Flags_STOP_0_170 = 0xFFFFFFFF;
  KeyStop(0xF12000EFCF1000uLL);
  SceExecEventCancel();
  SceSys.event_cancel_enable_6D = 0;
  SubScreenWait(0x14);
  return 1;
}

//======================================================================
// ScenarioRoomInit
// FO: 0x002C3EA0 | RVA: 0x002C4AA0 | VA: 0x006C4AA0 | address: VERIFIED
// 1.1.0 FO: 0x002C4550 | RVA: 0x002C5150 | VA: 0x006C5150 | code: same
// called by: gameRoomInit
// does: Clears the scenario system when a room starts.
//======================================================================
void ScenarioRoomInit()
{
  GLOBAL_WK *game;

  *(uint32_t *)&SceSys.stop_bak_flg_68 = 0;
  *(uint16_t *)&SceSys.task_kind_back_6C = 0;
  SceSys.m_str_stop_flag_78 = 1;
  SceSys.m_room_flag_6E = 0xFF;
  SceSys.pExitFunc_4 = 0;
  SceSys.pExitParam_8 = 0;
  SceSys.pDoorFunc_C = 0;
  SceSys.pDoorParam_10 = 0;
  SceSys.pCancelFunc_14 = 0;
  SceSys.pCancelParam_18 = 0;
  SceSys.pLadderTask_134 = 0;
  *(uint16_t *)&SceSys.m_door_fade_eff_71 = 0;
  SceSys.m_chapter_end_1 = 0;
  pG->Flags_SCENARIO_0_52CC[0] &= ~SCF_NO_ASHLEY_DIST_CK;
  ScenarioTaskAllOff();
  SceInitItemEvent();
  game = pG;
  if ( (pG->Flags_DEBUG_2_68 & DBG_NO_SCE_EXE) == 0 )
  {
    ClearOTagR(SceExecOt, 1);
    cRoomData::execInitFunc(&RoomData, pG->curRoomId_4FAC);
    cSceSys::scheduler(&SceSys);
    game = pG;
  }
  if ( (game->Flags_STATUS_3_5028[0] & STA_SUB_ASHLEY) != 0 )
  {
    SubCharInit(1u, &game->gameSave_position_4FD0, game->gameSave_rotationY_4FDC);
    SubCharCtrl(SCC_CHASE, 0);
  }
  EmSetFromList();
  SceAtSetSaveItem();
  if ( MovDemoGet() != 1 || MovDemoRoomGet() != 0x56 )
    SceAtRoomSet();
}

//======================================================================
// ScenarioMove
// FO: 0x002C4000 | RVA: 0x002C4C00 | VA: 0x006C4C00 | address: VERIFIED
// 1.1.0 FO: 0x002C46B0 | RVA: 0x002C52B0 | VA: 0x006C52B0 | code: same
// called by: gameMainLoop
// does: Per-frame update of the scenario system.
//======================================================================
void ScenarioMove()
{
  if ( (pG->Flags_DEBUG_2_68 & DBG_NO_SCE_EXE) == 0 )
  {
    SceExecCheckCondition();
    if ( SceSys.m_item_get_72 || SceSys.m_chapter_end_1 )
    {
      if ( (pG->Flags_STATUS_2_5024[0] & STA_UNK_86) == 0 )
      {
LABEL_10:
        cSceSys::scheduler(&SceSys);
        SubMissionCheck();
        SceAtCheckMoveScrAt();
        return;
      }
    }
    else
    {
      if ( (pG->Flags_STATUS_0_501C[0] & STA_DIEDEMO) == 0 )
      {
        scenarioCheckEventCancel();
        cRoomData::execMainFunc(&RoomData, pG->curRoomId_4FAC);
      }
      if ( (pG->Flags_STOP_0_170 & SPF_EVT) != 0 )
        goto LABEL_10;
    }
    EventMgr::Run(&EvtMgr);
    goto LABEL_10;
  }
}

//======================================================================
// dynInit_flt_867B98_plusPi_6FE280
// FO: 0x006FD680 | RVA: 0x006FE280 | VA: 0x00AFE280 | address: VERIFIED
// 1.1.0 FO: 0x006FE9D0 | RVA: 0x006FF5D0 | VA: 0x00AFF5D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_867B98_plusPi_6FE280()
{
  flt_867B98 = flt_814734 + 3.141592741012573;
}

