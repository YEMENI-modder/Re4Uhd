// st_common/em_wrap.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 85 | FO 0x004D4E60 .. 0x004D84A0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_827DF4 = 1000.0; // weak | EXE VA 0x00C2458C (1.1.0: 0x00C27DF4) VERIFIED
float flt_827DF8 = 1000.0; // weak | EXE VA 0x00C24590 (1.1.0: 0x00C27DF8) VERIFIED

//======================================================================
// cEmControl::SetTargetPos
// FO: 0x004D4E60 | RVA: 0x004D5A60 | VA: 0x008D5A60 | address: VERIFIED
// 1.1.0 FO: 0x004D60D0 | RVA: 0x004D6CD0 | VA: 0x008D6CD0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmControl::SetTargetPos(cEmControl *this, Vec *targetPositions, int targetCount)
{
  TarWork *targets_C; // edx
  int i; // esi

  targets_C = this->targets_C;
  this->field_8 = 0;
  this->curEntry_4 = 0;
  this->targets_C[0].position_0.x = 0.0;
  this->targets_C[0].position_0.y = 0.0;
  this->targets_C[0].position_0.z = 0.0;
  this->targets_C[0].field_C = 0;
  this->targetCount_0 = targetCount;
  if ( targetCount > 0xF )
    this->targetCount_0 = 0xF;
  for ( i = 0; i < this->targetCount_0; ++targets_C )
  {
    targets_C->position_0 = *targetPositions;
    ++i;
    ++targetPositions;
  }
}

//======================================================================
// cEmControl::SetTargetTbl
// FO: 0x004D4ED0 | RVA: 0x004D5AD0 | VA: 0x008D5AD0 | address: VERIFIED
// 1.1.0 FO: 0x004D6140 | RVA: 0x004D6D40 | VA: 0x008D6D40 | code: same
// called by: cEmControl::SetControl_0, cEmRouteExec::SetRouteExec
//======================================================================
void __thiscall cEmControl::SetTargetTbl(cEmControl *this, TarWork *targets, int targetCount)
{
  TarWork *targets_C; // edx
  int i; // esi

  targets_C = this->targets_C;
  this->field_8 = 0;
  this->curEntry_4 = 0;
  this->targets_C[0].position_0.x = 0.0;
  this->targets_C[0].position_0.y = 0.0;
  this->targets_C[0].position_0.z = 0.0;
  this->targets_C[0].field_C = 0;
  this->targetCount_0 = targetCount;
  if ( targetCount > 0xF )
    this->targetCount_0 = 0xF;
  for ( i = 0; i < this->targetCount_0; ++targets_C )
  {
    *targets_C = *targets;
    ++i;
    ++targets;
  }
}

//======================================================================
// cEmControl::EndControl
// FO: 0x004D4F50 | RVA: 0x004D5B50 | VA: 0x008D5B50 | address: VERIFIED
// 1.1.0 FO: 0x004D61C0 | RVA: 0x004D6DC0 | VA: 0x008D6DC0 | code: same
// called by: R30bCrane, R30bEmGotoSet, R30bEmGotoSet2, R30bEmSitDownSet, r214_execCatapult, r239_execCatapult_mb
//======================================================================
void __thiscall cEmControl::EndControl(cEmControl *this)
{
  cEmWrap *p_emWrap_10C; // esi
  cEm *Ptr; // eax

  p_emWrap_10C = &this->emWrap_10C;
  this->isActive_118 = 0;
  if ( cEmWrap::isActive(&this->emWrap_10C) )
  {
    cEmWrap::setGoto(p_emWrap_10C, &pPL->pos_94, 0);
    cEmWrap::setCharacter(p_emWrap_10C, 0);
    Ptr = cEmWrap::getPtr(p_emWrap_10C);
    if ( Ptr )
      *(_DWORD *)&Ptr->r_no_0_FC = 1;
  }
}

//======================================================================
// cEmPatrol::TaskMove
// FO: 0x004D4FC0 | RVA: 0x004D5BC0 | VA: 0x008D5BC0 | address: VERIFIED
// 1.1.0 FO: 0x004D6230 | RVA: 0x004D6E30 | VA: 0x008D6E30 | code: same
// address taken by: cEmPatrol::SetPatrol
//======================================================================
void __cdecl cEmPatrol::TaskMove(cEmPatrol *param)
{
  uint32_t curEntry_4; // eax
  signed int v2; // eax
  uint32_t v3; // eax

  while ( param->isActive_118 )
  {
    if ( cEmWrap::ckFindPL(&param->emWrap_10C) || !cEmWrap::isActive(&param->emWrap_10C) )
      break;
    if ( cEmWrap::ckGoto(&param->emWrap_10C) != 6 )
    {
      cEmWrap::setGoto(&param->emWrap_10C, &param->targets_C[param->curEntry_4].position_0, 6);
      curEntry_4 = param->curEntry_4;
      param->field_8 = curEntry_4;
      v2 = curEntry_4 + 1;
      param->curEntry_4 = v2;
      if ( v2 >= 0 )
        v3 = v2 > param->targetCount_0 - 1 ? 0 : v2;
      else
        v3 = param->targetCount_0 - 1;
      param->curEntry_4 = v3;
    }
    SceSleep(1u);
  }
  SceExit();
}

//======================================================================
// cEmRouteRun::TaskMove
// FO: 0x004D5080 | RVA: 0x004D5C80 | VA: 0x008D5C80 | address: VERIFIED
// 1.1.0 FO: 0x004D62F0 | RVA: 0x004D6EF0 | VA: 0x008D6EF0 | code: same
// address taken by: cEmRouteRun::SetRouteRun
//======================================================================
void __cdecl cEmRouteRun::TaskMove(cEmRouteRun *param)
{
  TarWork *v1; // edi
  int curEntry_4; // eax

  if ( param->isActive_118 )
  {
    while ( cEmWrap::isActive(&param->emWrap_10C) )
    {
      if ( cEmWrap::ckGoto(&param->emWrap_10C) != 1 )
      {
        v1 = &param->targets_C[param->curEntry_4];
        cEmWrap::setGoto(&param->emWrap_10C, &v1->position_0, 1);
        curEntry_4 = param->curEntry_4;
        param->field_8 = curEntry_4++;
        param->curEntry_4 = curEntry_4;
        if ( curEntry_4 >= param->targetCount_0 )
        {
          cEmWrap::setGoto(&param->emWrap_10C, &v1->position_0, 0xB);
          break;
        }
      }
      SceSleep(1u);
      if ( !param->isActive_118 )
        break;
    }
  }
  SceExit();
}

//======================================================================
// cEmRouteRun::TaskMove2
// FO: 0x004D5130 | RVA: 0x004D5D30 | VA: 0x008D5D30 | address: VERIFIED
// 1.1.0 FO: 0x004D63A0 | RVA: 0x004D6FA0 | VA: 0x008D6FA0 | code: same
// address taken by: cEmRouteRun::SetRouteRun2
//======================================================================
void __cdecl cEmRouteRun::TaskMove2(cEmRouteRun *param)
{
  TarWork *v1; // edi
  int curEntry_4; // eax

  if ( param->isActive_118 )
  {
    while ( cEmWrap::isActive(&param->emWrap_10C) )
    {
      if ( cEmWrap::ckGoto(&param->emWrap_10C) != 0xD )
      {
        v1 = &param->targets_C[param->curEntry_4];
        cEmWrap::setGoto(&param->emWrap_10C, &v1->position_0, 0xD);
        curEntry_4 = param->curEntry_4;
        param->field_8 = curEntry_4++;
        param->curEntry_4 = curEntry_4;
        if ( curEntry_4 >= param->targetCount_0 )
        {
          cEmWrap::setGoto(&param->emWrap_10C, &v1->position_0, 0xD);
          break;
        }
      }
      SceSleep(1u);
      if ( !param->isActive_118 )
        break;
    }
  }
  SceExit();
}

//======================================================================
// cEmGuard::TaskMove
// FO: 0x004D51E0 | RVA: 0x004D5DE0 | VA: 0x008D5DE0 | address: VERIFIED
// 1.1.0 FO: 0x004D6450 | RVA: 0x004D7050 | VA: 0x008D7050 | code: same
// address taken by: cEmGuard::SetGuard
//======================================================================
void __cdecl cEmGuard::TaskMove(cEmGuard *param)
{
  cEmWrap *p_emWrap_10C; // edi
  bool (__cdecl *func_134)(cEmWrap *); // eax
  uint32_t v3; // eax
  uint32_t v4; // eax
  Vec a2; // [esp+10h] [ebp-4Ch] BYREF
  Vec b; // [esp+1Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+28h] [ebp-34h] BYREF

  p_emWrap_10C = &param->emWrap_10C;
  cEmWrap::setGoto(&param->emWrap_10C, &pPL->pos_94, 0xB);
  while ( param->isActive_118 )
  {
    if ( !cEmWrap::isActive(p_emWrap_10C) )
      break;
    func_134 = param->func_134;
    if ( func_134 && func_134(p_emWrap_10C) )
    {
      if ( param->field_128 )
      {
        param->field_128 = 0;
        param->field_120 = 0;
      }
      v3 = param->field_120;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          if ( v4 == 1 && cEmWrap::ckGoto(p_emWrap_10C) != 1 && !cEmWrap::ckRno01(p_emWrap_10C, 1, 1) )
            param->field_120 = 0;
        }
        else if ( cEmWrap::ckGoto(p_emWrap_10C) != 1 )
        {
          a2.x = 0.0;
          a2.y = param->setGuard_param5_11C;
          a2.z = 0.0;
          RotMatrix(m, &a2);
          b.x = 0.0;
          b.y = 0.0;
          b.z = 1000.0;
          PSMTXMultVec(m, &b, &b);
          PSVECAdd(&param->targets_C[param->curEntry_4].position_0, &b, &b);
          cEmWrap::setGoto(p_emWrap_10C, &b, 1);
          cEmWrap::setCharacter(p_emWrap_10C, 1u);
          cEmWrap::setGuard_r(p_emWrap_10C, 100.0);
          ++param->field_120;
        }
      }
      else
      {
        cEmWrap::setGoto(p_emWrap_10C, &param->targets_C[param->curEntry_4].position_0, 1);
        ++param->field_120;
      }
    }
    else if ( param->field_128 != 1 )
    {
      param->field_128 = 1;
      param->field_120 = 0;
      cEmWrap::setGoto(p_emWrap_10C, &pPL->pos_94, 0);
      cEmWrap::setCharacter(p_emWrap_10C, 0);
      cEmWrap::setGuard_r(p_emWrap_10C, param->guard_r_124);
    }
    SceSleep(1u);
  }
  SceExit();
}

//======================================================================
// cEmRouteExec::TaskMove
// FO: 0x004D5450 | RVA: 0x004D6050 | VA: 0x008D6050 | address: VERIFIED
// 1.1.0 FO: 0x004D66C0 | RVA: 0x004D72C0 | VA: 0x008D72C0 | code: same
// address taken by: cEmRouteExec::SetRouteExec
//======================================================================
void __cdecl cEmRouteExec::TaskMove(cEmRouteExec *param)
{
  uint32_t v1; // ebx
  int curEntry_4; // eax

  while ( param->isActive_118 )
  {
    if ( !cEmWrap::isActive(&param->emWrap_10C) )
      break;
    v1 = param->targets_C[param->field_8].field_C;
    if ( cEmWrap::ckGoto(&param->emWrap_10C) != v1 )
    {
      cEmWrap::setGoto(
        &param->emWrap_10C,
        &param->targets_C[param->curEntry_4].position_0,
        param->targets_C[param->curEntry_4].field_C);
      curEntry_4 = param->curEntry_4;
      param->field_8 = curEntry_4++;
      param->curEntry_4 = curEntry_4;
      if ( curEntry_4 >= param->targetCount_0 )
        break;
    }
    SceSleep(1u);
  }
  SceExit();
}

//======================================================================
// cEmControl::SetControl
// FO: 0x004D54F0 | RVA: 0x004D60F0 | VA: 0x008D60F0 | address: VERIFIED
// 1.1.0 FO: 0x004D6760 | RVA: 0x004D7360 | VA: 0x008D7360 | code: same
// called by: cEmGuard::SetGuard, cEmPatrol::SetPatrol, cEmRouteRun::SetRouteRun, cEmRouteRun::SetRouteRun2, cEmRun::SetRoute, r327_GanadoGotoCheck
//======================================================================
bool __thiscall cEmControl::SetControl(cEmControl *this, int no, Vec *targetPositions, int targetCount, bool bDispErr)
{
  int v7; // edx
  TarWork *targets_C; // ecx

  if ( cEmWrap::setPtr(&this->emWrap_10C, no, 0xFFFFFFFF, bDispErr) )
  {
    v7 = 0;
    targets_C = this->targets_C;
    this->isActive_118 = 1;
    this->field_8 = 0;
    this->curEntry_4 = 0;
    this->targets_C[0].position_0.x = 0.0;
    this->targets_C[0].position_0.y = 0.0;
    this->targets_C[0].position_0.z = 0.0;
    this->targets_C[0].field_C = 0;
    this->targetCount_0 = targetCount;
    if ( targetCount > 0xF )
      this->targetCount_0 = 0xF;
    if ( this->targetCount_0 > 0 )
    {
      do
      {
        targets_C->position_0 = *targetPositions;
        ++v7;
        ++targetPositions;
        ++targets_C;
      }
      while ( v7 < this->targetCount_0 );
    }
    return 1;
  }
  else
  {
    if ( bDispErr )
      cLog::err_nullsubver(0, 0, "cEmControl::SetPatrol");
    return 0;
  }
}

//======================================================================
// cEmControl::SetControl_0
// FO: 0x004D55B0 | RVA: 0x004D61B0 | VA: 0x008D61B0 | address: VERIFIED
// 1.1.0 FO: 0x004D6820 | RVA: 0x004D7420 | VA: 0x008D7420 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cEmControl::SetControl_0(cEmControl *this, int no, TarWork *a3, int targetCount, bool bDispErr)
{
  if ( cEmWrap::setPtr(&this->emWrap_10C, no, 0xFFFFFFFF, bDispErr) )
  {
    this->isActive_118 = 1;
    cEmControl::SetTargetTbl(this, a3, targetCount);
    return 1;
  }
  else
  {
    if ( bDispErr )
      cLog::err_nullsubver(0, 0, "cEmControl::SetPatrol");
    return 0;
  }
}

//======================================================================
// cEmPatrol::SetPatrol
// FO: 0x004D5630 | RVA: 0x004D6230 | VA: 0x008D6230 | address: VERIFIED
// 1.1.0 FO: 0x004D68A0 | RVA: 0x004D74A0 | VA: 0x008D74A0 | code: same
// called by: R11dInit, R20fEmWanderingSet, R214InitA, R21aEmSetMain, R239InitA_mb, R30bEmWanderingSet, R30bInit
//======================================================================
bool __thiscall cEmPatrol::SetPatrol(
        cEmPatrol *this,
        int no,
        Vec *patrolEntries,
        int patrolEntryCount,
        uint8_t kind,
        bool bDispErr)
{
  bool result; // al

  result = cEmControl::SetControl(this, no, patrolEntries, patrolEntryCount, bDispErr);
  if ( result )
  {
    SceExec(0x14u, cEmPatrol::TaskMove, this, kind, SCE_PRIO_2, 0);
    return 1;
  }
  return result;
}

//======================================================================
// cEmRouteRun::SetRouteRun
// FO: 0x004D5690 | RVA: 0x004D6290 | VA: 0x008D6290 | address: VERIFIED
// 1.1.0 FO: 0x004D6900 | RVA: 0x004D7500 | VA: 0x008D7500 | code: same
// called by: R30bEmGotoSet, R30bEmGotoSet2
//======================================================================
bool __thiscall cEmRouteRun::SetRouteRun(
        cEmRouteRun *this,
        int no,
        Vec *patrolEntries,
        int patrolEntryCount,
        uint8_t kind,
        bool bDispErr)
{
  bool result; // al

  result = cEmControl::SetControl(this, no, patrolEntries, patrolEntryCount, bDispErr);
  if ( result )
  {
    SceExec(0x14u, cEmRouteRun::TaskMove, this, kind, SCE_PRIO_2, 0);
    return 1;
  }
  return result;
}

//======================================================================
// cEmRouteRun::SetRouteRun2
// FO: 0x004D56F0 | RVA: 0x004D62F0 | VA: 0x008D62F0 | address: VERIFIED
// 1.1.0 FO: 0x004D6960 | RVA: 0x004D7560 | VA: 0x008D7560 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cEmRouteRun::SetRouteRun2(
        cEmRouteRun *this,
        int no,
        Vec *patrolEntries,
        int patrolEntryCount,
        uint8_t kind,
        bool bDispErr)
{
  bool result; // al

  result = cEmControl::SetControl(this, no, patrolEntries, patrolEntryCount, bDispErr);
  if ( result )
  {
    SceExec(0x14u, cEmRouteRun::TaskMove2, this, kind, SCE_PRIO_2, 0);
    return 1;
  }
  return result;
}

//======================================================================
// cEmGuard::SetGuard
// FO: 0x004D5750 | RVA: 0x004D6350 | VA: 0x008D6350 | address: VERIFIED
// 1.1.0 FO: 0x004D69C0 | RVA: 0x004D75C0 | VA: 0x008D75C0 | code: same
// called by: R20fEmResetB0, R20fEmResetB1
//======================================================================
bool __thiscall cEmGuard::SetGuard(
        cEmGuard *this,
        int no,
        Vec *targetPositions,
        int targetCount,
        float a5,
        bool (__cdecl *func)(cEmWrap *),
        uint8_t kind,
        bool bDispErr)
{
  bool result; // al

  result = cEmControl::SetControl(this, no, targetPositions, targetCount, bDispErr);
  if ( result )
  {
    SceExec(0x14u, cEmGuard::TaskMove, this, kind, SCE_PRIO_2, 0);
    this->setGuard_param5_11C = a5;
    this->guard_r_124 = cEmWrap::getGuard_r(&this->emWrap_10C);
    this->func_134 = func;
    this->field_130 = 0;
    return 1;
  }
  return result;
}

//======================================================================
// cEmRouteExec::SetRouteExec
// FO: 0x004D57E0 | RVA: 0x004D63E0 | VA: 0x008D63E0 | address: VERIFIED
// 1.1.0 FO: 0x004D6A50 | RVA: 0x004D7650 | VA: 0x008D7650 | code: same
// called by: R30bEmSitDownSet
//======================================================================
bool __thiscall cEmRouteExec::SetRouteExec(
        cEmRouteExec *this,
        int no,
        TarWork *targets,
        int targetCount,
        uint8_t kind,
        bool bDispErr)
{
  if ( cEmWrap::setPtr(&this->emWrap_10C, no, 0xFFFFFFFF, bDispErr) )
  {
    this->isActive_118 = 1;
    cEmControl::SetTargetTbl(this, targets, targetCount);
    SceExec(0x14u, cEmRouteExec::TaskMove, this, kind, SCE_PRIO_2, 0);
    return 1;
  }
  else
  {
    if ( bDispErr )
      cLog::err_nullsubver(0, 0, "cEmControl::SetPatrol");
    return 0;
  }
}

//======================================================================
// cEmWrap::initWork
// FO: 0x004D5880 | RVA: 0x004D6480 | VA: 0x008D6480 | address: VERIFIED
// 1.1.0 FO: 0x004D6AF0 | RVA: 0x004D76F0 | VA: 0x008D76F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmWrap::initWork(cEmWrap *this)
{
  this->m_pEm_0 = 0;
  *(_DWORD *)&this->m_set_no_2 = 0;
}

//======================================================================
// cEmWrap::err
// FO: 0x004D5890 | RVA: 0x004D6490 | VA: 0x008D6490 | address: VERIFIED
// 1.1.0 FO: 0x004D6B00 | RVA: 0x004D7700 | VA: 0x008D7700 | code: same
// called by: cEmWrap::ckFindPL
//======================================================================
void __thiscall cEmWrap::err(cEmWrap *this, const char *a2, int a3)
{
  if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
    cLog::err_nullsubver(0, 0, (char *)a2, a3);
}

//======================================================================
// cEmWrap::setEm
// FO: 0x004D58D0 | RVA: 0x004D64D0 | VA: 0x008D64D0 | address: VERIFIED
// 1.1.0 FO: 0x004D6B40 | RVA: 0x004D7740 | VA: 0x008D7740 | code: same
// called by: EmReset::set, EmSetZouenA, EmSetZouenB, R118Init, R201Init, R203Init, R204Init, R205Init (+278 more)
//======================================================================
char __thiscall cEmWrap::setEm(cEmWrap *this, uint32_t no, int emlist_no, bool bErrCheck, char a5, bool is_alive)
{
  cEm *EmPtrFromList; // eax

  this->m_set_no_2 = no;
  this->m_list_no_6 = emlist_no;
  this->m_err_check_8 = bErrCheck;
  if ( emlist_no < 0 || pG->curEmListNumber_4FB3 == emlist_no )
  {
    if ( (pG->Em_list_5410[no].be_flag_0 & 2) != 0 )
      EmPtrFromList = GetEmPtrFromList(no);
    else
      EmPtrFromList = EmSetFromList2(no, a5 == 1);
    this->m_pEm_0 = EmPtrFromList;
    if ( EmPtrFromList )
    {
      this->m_be_flag_7 = 1;
      if ( is_alive )
        EmListSetAlive(no, 1);
      return 1;
    }
    else
    {
      OSReport("EM_SET_NO(%d) cEmWrap::setEm failed", this->m_set_no_2);
      return 0;
    }
  }
  else
  {
    this->m_pEm_0 = 0;
    if ( bErrCheck && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
      cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::setEm list No. difference", (__int16)no);
    return 0;
  }
}

//======================================================================
// cEmWrap::setPtr_0
// FO: 0x004D59E0 | RVA: 0x004D65E0 | VA: 0x008D65E0 | address: VERIFIED
// 1.1.0 FO: 0x004D6C50 | RVA: 0x004D7850 | VA: 0x008D7850 | code: same
// called by: R402EmSetMain, R402EmSetSub, R402ExecEvent03Main00, R402ExecEvent03Main01, R402Init, R500_SpawnEnemies, R507_ManageEnemyStates, R507_SetupEnemyInstance (+35 more)
//======================================================================
char __thiscall cEmWrap::setPtr_0(cEmWrap *this, cEm *a2, bool a3)
{
  this->m_err_check_8 = a3;
  if ( a2 && (a2->be_flag_4 & 0x201) == 1 )
  {
    this->m_pEm_0 = a2;
    this->m_set_no_2 = 0xFFFF;
    *(_WORD *)&this->m_list_no_6 = 0x1FF;
    return 1;
  }
  else
  {
    if ( a3 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
      cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::setPtr failed", this->m_set_no_2);
    return 0;
  }
}

//======================================================================
// cEmWrap::isAlive
// FO: 0x004D5A60 | RVA: 0x004D6660 | VA: 0x008D6660 | address: VERIFIED
// 1.1.0 FO: 0x004D6CD0 | RVA: 0x004D78D0 | VA: 0x008D78D0 | code: same
// called by: R204Init, R205Main, R208Main, R223_setChange, R30fMain, R320Main, R334Main_unused, R334_destroyEnemiesInArea_4270B0 (+54 more)
//======================================================================
bool __thiscall cEmWrap::isAlive(cEmWrap *this)
{
  return this->m_be_flag_7 == 1
      && this->m_pEm_0
      && (this->m_pEm_0->be_flag_4 & (UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_DEAD)) == 1;
}

//======================================================================
// cEmWrap::isActive
// FO: 0x004D5A90 | RVA: 0x004D6690 | VA: 0x008D6690 | address: VERIFIED
// 1.1.0 FO: 0x004D6D00 | RVA: 0x004D7900 | VA: 0x008D7900 | code: same
// called by: R205Main, R207Main, R209Main, R20bCalcActiveEmWarp, R20bEmSetMain, R20cExecCageEmReset, R20fEmSetMain, R21aEmSetMain (+119 more)
//======================================================================
bool __thiscall cEmWrap::isActive(cEmWrap *this)
{
  cEm *m_pEm_0; // ecx
  BOOL v2; // eax

  if ( this->m_be_flag_7 != 1
    || (m_pEm_0 = this->m_pEm_0) == 0
    || (m_pEm_0->be_flag_4 & 0x201) != 1
    || !(v2 = cEm::checkStatus(m_pEm_0, EM_STATUS_ACTIVE)) )
  {
    LOBYTE(v2) = 0;
  }
  return v2;
}

//======================================================================
// cEmWrap::destroy
// FO: 0x004D5AD0 | RVA: 0x004D66D0 | VA: 0x008D66D0 | address: VERIFIED
// 1.1.0 FO: 0x004D6D40 | RVA: 0x004D7940 | VA: 0x008D7940 | code: same
// called by: EmFarDelete, R208Main, R20fEmSetMain, R21aEmSetMain, R21aInit, R222Init, R30bEmReset, R30cEventS00 (+57 more)
//======================================================================
int __thiscall cEmWrap::destroy(cEmWrap *this)
{
  EM_LIST *ListPtrFromEm; // eax

  if ( this->m_be_flag_7 == 1 && this->m_pEm_0 && (this->m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    ListPtrFromEm = GetListPtrFromEm(this->m_pEm_0);
    if ( ListPtrFromEm )
      ListPtrFromEm->be_flag_0 &= ~EM_BE_FLAG_ALIVE;
    cEmMgr::destroy(&EmMgr, this->m_pEm_0);
    this->m_pEm_0 = 0;
    *(_DWORD *)&this->m_set_no_2 = 0;
    return 0;
  }
  else
  {
    if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
      cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::destroy error", this->m_set_no_2);
    this->m_pEm_0 = 0;
    *(_DWORD *)&this->m_set_no_2 = 0;
    return 0;
  }
}

//======================================================================
// cEmWrap::setTrans
// FO: 0x004D5B80 | RVA: 0x004D6780 | VA: 0x008D6780 | address: VERIFIED
// 1.1.0 FO: 0x004D6DF0 | RVA: 0x004D79F0 | VA: 0x008D79F0 | code: same
// called by: R50a_Event_Function_7F60, R513_removeEnemies_3BE640, r216_ArmorDispOnOff, r227_setEm2
//======================================================================
void __thiscall cEmWrap::setTrans(cEmWrap *this, char a2)
{
  cEm *m_pEm_0; // eax

  if ( this->m_be_flag_7 == 1
    && (m_pEm_0 = this->m_pEm_0) != 0
    && (m_pEm_0->be_flag_4 & (UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_DEAD)) == 1 )
  {
    if ( a2 == 1 )
      m_pEm_0->be_flag_4 |= UNIT_BE_FLAG_TRANS;
    else
      m_pEm_0->be_flag_4 &= ~UNIT_BE_FLAG_TRANS;
  }
  else if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
  {
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::setTrans error", this->m_set_no_2);
  }
}

//======================================================================
// cEmWrap::isTrans
// FO: 0x004D5C00 | RVA: 0x004D6800 | VA: 0x008D6800 | address: VERIFIED
// 1.1.0 FO: 0x004D6E70 | RVA: 0x004D7A70 | VA: 0x008D7A70 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cEmWrap::isTrans(cEmWrap *this)
{
  cEm *m_pEm_0; // eax
  UNIT_BE_FLAG be_flag_4; // eax

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    be_flag_4 = m_pEm_0->be_flag_4;
    return (be_flag_4 & UNIT_BE_FLAG_TRANS) != 0 && be_flag_4;
  }
  else
  {
    if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
      cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::isTrans error", this->m_set_no_2);
    return 0;
  }
}

//======================================================================
// cEmWrap::setMove
// FO: 0x004D5C80 | RVA: 0x004D6880 | VA: 0x008D6880 | address: VERIFIED
// 1.1.0 FO: 0x004D6EF0 | RVA: 0x004D7AF0 | VA: 0x008D7AF0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmWrap::setMove(cEmWrap *this, bool a2)
{
  cEm *m_pEm_0; // eax

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    if ( a2 )
      m_pEm_0->be_flag_4 |= UNIT_BE_FLAG_MOVE;
    else
      m_pEm_0->be_flag_4 &= ~UNIT_BE_FLAG_MOVE;
  }
  else if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
  {
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::setMove error", this->m_set_no_2);
  }
}

//======================================================================
// cEmWrap::isMove
// FO: 0x004D5D00 | RVA: 0x004D6900 | VA: 0x008D6900 | address: VERIFIED
// 1.1.0 FO: 0x004D6F70 | RVA: 0x004D7B70 | VA: 0x008D7B70 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cEmWrap::isMove(cEmWrap *this)
{
  UNIT_BE_FLAG be_flag_4; // eax

  if ( this->m_be_flag_7 == 1 )
  {
    if ( this->m_pEm_0 )
    {
      be_flag_4 = this->m_pEm_0->be_flag_4;
      if ( (be_flag_4 & 0x201) == 1 )
        return (be_flag_4 & 0x20) != 0;
    }
  }
  if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::isMove error", this->m_set_no_2);
  return 0;
}

//======================================================================
// cEmWrap::setBeFlag
// FO: 0x004D5D70 | RVA: 0x004D6970 | VA: 0x008D6970 | address: VERIFIED
// 1.1.0 FO: 0x004D6FE0 | RVA: 0x004D7BE0 | VA: 0x008D7BE0 | code: same
// called by: r206_snipe, r20e_startArmor
//======================================================================
void __thiscall cEmWrap::setBeFlag(cEmWrap *this, int a2, char a3)
{
  cEm *m_pEm_0; // eax

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    if ( a3 == 1 )
      m_pEm_0->be_flag_4 |= a2;
    else
      m_pEm_0->be_flag_4 &= ~a2;
  }
  else if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
  {
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::setBeFlag error", this->m_set_no_2);
  }
}

//======================================================================
// cEmWrap::isBeFlag
// FO: 0x004D5E00 | RVA: 0x004D6A00 | VA: 0x008D6A00 | address: VERIFIED
// 1.1.0 FO: 0x004D7070 | RVA: 0x004D7C70 | VA: 0x008D7C70 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cEmWrap::isBeFlag(cEmWrap *this, int a2)
{
  if ( this->m_be_flag_7 == 1 && this->m_pEm_0 && (this->m_pEm_0->be_flag_4 & 0x201) == 1 )
    return (this->m_pEm_0->be_flag_4 & a2) != 0;
  if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::isBeFlag error", this->m_set_no_2);
  return 0;
}

//======================================================================
// cEmWrap::isDamage
// FO: 0x004D5E80 | RVA: 0x004D6A80 | VA: 0x008D6A80 | address: VERIFIED
// 1.1.0 FO: 0x004D70F0 | RVA: 0x004D7CF0 | VA: 0x008D7CF0 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cEmWrap::isDamage(cEmWrap *this)
{
  cEm *m_pEm_0; // eax

  if ( this->m_be_flag_7 == 1 )
  {
    m_pEm_0 = this->m_pEm_0;
    if ( this->m_pEm_0 )
    {
      if ( (m_pEm_0->be_flag_4 & 0x201) == 1 )
        return m_pEm_0->m_DmgInfo_328.m_Flag_4 || m_pEm_0->m_DmgInfo_328.m_Timer_5;
    }
  }
  if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::isDamage error", this->m_set_no_2);
  return 0;
}

//======================================================================
// cEmWrap::setNoSuspend
// FO: 0x004D5F10 | RVA: 0x004D6B10 | VA: 0x008D6B10 | address: VERIFIED
// 1.1.0 FO: 0x004D7180 | RVA: 0x004D7D80 | VA: 0x008D7D80 | code: same
// called by: R20cExecCageEnd, R20cExecCageMain, R21aFallRoofMove, R21aFallRoofStartEnd, R21aFallRoofStartMain, R226EmSetMain, R226EventRoboStartEnd, R226EventRoboStartMain (+192 more)
//======================================================================
void __thiscall cEmWrap::setNoSuspend(cEmWrap *this, unsigned __int8 a2)
{
  cEm *m_pEm_0; // ecx

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    m_pEm_0->setNoSuspend(m_pEm_0, a2);
  }
  else if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
  {
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::setNoSuspend error", this->m_set_no_2);
  }
}

//======================================================================
// cEmWrap::isNoSuspend
// FO: 0x004D5F90 | RVA: 0x004D6B90 | VA: 0x008D6B90 | address: VERIFIED
// 1.1.0 FO: 0x004D7200 | RVA: 0x004D7E00 | VA: 0x008D7E00 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cEmWrap::isNoSuspend(cEmWrap *this)
{
  UNIT_BE_FLAG be_flag_4; // eax

  if ( this->m_be_flag_7 == 1 )
  {
    if ( this->m_pEm_0 )
    {
      be_flag_4 = this->m_pEm_0->be_flag_4;
      if ( (be_flag_4 & (UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_DEAD)) == 1 )
        return (be_flag_4 & UNIT_BE_FLAG_NO_SUSPEND) != 0;
    }
  }
  if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::isNoSuspend error", this->m_set_no_2);
  return 0;
}

//======================================================================
// cEmWrap::setRno
// FO: 0x004D6000 | RVA: 0x004D6C00 | VA: 0x008D6C00 | address: VERIFIED
// 1.1.0 FO: 0x004D7270 | RVA: 0x004D7E70 | VA: 0x008D7E70 | code: same
// called by: R504_Complex_Event_Handler, R504_SetupEnemyAI, R518_endEvent_3C4370, R518_eventWithEnemySpawn_3C43E0
//======================================================================
void __thiscall cEmWrap::setRno(cEmWrap *this, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
  cEm *m_pEm_0; // eax

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    m_pEm_0->r_no_0_FC = a2;
    m_pEm_0->r_no_1_FD = a3;
    m_pEm_0->r_no_2_FE = a4;
    m_pEm_0->r_no_3_FF = a5;
  }
  else if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
  {
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::setRno error", this->m_set_no_2);
  }
}

//======================================================================
// cEmWrap::ckRno01
// FO: 0x004D60A0 | RVA: 0x004D6CA0 | VA: 0x008D6CA0 | address: VERIFIED
// 1.1.0 FO: 0x004D7310 | RVA: 0x004D7F10 | VA: 0x008D7F10 | code: same
// called by: cEmGuard::TaskMove
//======================================================================
char __thiscall cEmWrap::ckRno01(cEmWrap *this, char a2, char a3)
{
  char result; // al
  cEm *m_pEm_0; // edx

  result = 1;
  if ( this->m_be_flag_7 != 1 || (m_pEm_0 = this->m_pEm_0) == 0 || (m_pEm_0->be_flag_4 & 0x201) != 1 )
  {
    if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
      cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::ckRno01 error", this->m_set_no_2);
    return 0;
  }
  if ( m_pEm_0->r_no_0_FC != a2 || m_pEm_0->r_no_1_FD != a3 )
    return 0;
  return result;
}

//======================================================================
// cEmWrap::setHp
// FO: 0x004D6130 | RVA: 0x004D6D30 | VA: 0x008D6D30 | address: VERIFIED
// 1.1.0 FO: 0x004D73A0 | RVA: 0x004D7FA0 | VA: 0x008D7FA0 | code: same
// called by: R213SuBreakModel, R238SuBreakModel, dragon_down_ck, r227_checkEmFall, r243_checkEmFall_mb
//======================================================================
void __thiscall cEmWrap::setHp(cEmWrap *this, int16_t a2)
{
  cEm *m_pEm_0; // eax

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    m_pEm_0->hp_324 = a2;
  }
  else if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
  {
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::setHp error", this->m_set_no_2);
  }
}

//======================================================================
// cEmWrap::getHp
// FO: 0x004D61B0 | RVA: 0x004D6DB0 | VA: 0x008D6DB0 | address: VERIFIED
// 1.1.0 FO: 0x004D7420 | RVA: 0x004D8020 | VA: 0x008D8020 | code: same
// called by: R20bEmSetMain, R308EnemyDieCheck, cCatapult::move, r202_setRock, r214_execCatapult, r214_setRock, r221_operateElevator, r227_checkEmFall (+4 more)
//======================================================================
int16_t __thiscall cEmWrap::getHp(cEmWrap *this)
{
  cEm *m_pEm_0; // eax

  if ( this->m_be_flag_7 == 1 )
  {
    m_pEm_0 = this->m_pEm_0;
    if ( this->m_pEm_0 )
    {
      if ( (m_pEm_0->be_flag_4 & 0x201) == 1 )
        return m_pEm_0->hp_324;
    }
  }
  if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::getHp error", this->m_set_no_2);
  return 0;
}

//======================================================================
// cEmWrap::getHpMax
// FO: 0x004D6220 | RVA: 0x004D6E20 | VA: 0x008D6E20 | address: VERIFIED
// 1.1.0 FO: 0x004D7490 | RVA: 0x004D8090 | VA: 0x008D8090 | code: same
// called by: R20bEmSetMain
//======================================================================
int16_t __thiscall cEmWrap::getHpMax(cEmWrap *this)
{
  cEm *m_pEm_0; // eax

  if ( this->m_be_flag_7 == 1 )
  {
    m_pEm_0 = this->m_pEm_0;
    if ( this->m_pEm_0 )
    {
      if ( (m_pEm_0->be_flag_4 & 0x201) == 1 )
        return m_pEm_0->hp_max_326;
    }
  }
  if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::getHpMax error", this->m_set_no_2);
  return 0;
}

//======================================================================
// cEmWrap::getType
// FO: 0x004D6290 | RVA: 0x004D6E90 | VA: 0x008D6E90 | address: VERIFIED
// 1.1.0 FO: 0x004D7500 | RVA: 0x004D8100 | VA: 0x008D8100 | code: same
// called by: EmFarDelete, R502_SelectAndDestroyEnemies, R532_removeEnemies_3CCEC0, r513_em_near_delete
//======================================================================
uint8_t __thiscall cEmWrap::getType(cEmWrap *this)
{
  cEm *m_pEm_0; // eax

  if ( this->m_be_flag_7 == 1 )
  {
    m_pEm_0 = this->m_pEm_0;
    if ( this->m_pEm_0 )
    {
      if ( (m_pEm_0->be_flag_4 & 0x201) == 1 )
        return m_pEm_0->type_101;
    }
  }
  if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::getType error", this->m_set_no_2);
  return 0;
}

//======================================================================
// cEmWrap::Character
// FO: 0x004D6300 | RVA: 0x004D6F00 | VA: 0x008D6F00 | address: VERIFIED
// 1.1.0 FO: 0x004D7570 | RVA: 0x004D8170 | VA: 0x008D8170 | code: same
// called by: nobody found
//======================================================================
uint8_t __thiscall cEmWrap::Character(cEmWrap *this)
{
  cEm *m_pEm_0; // eax

  if ( this->m_be_flag_7 == 1 )
  {
    m_pEm_0 = this->m_pEm_0;
    if ( this->m_pEm_0 )
    {
      if ( (m_pEm_0->be_flag_4 & 0x201) == 1 )
        return m_pEm_0->characterNum_3D8;
    }
  }
  if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::Character error", this->m_set_no_2);
  return 0;
}

//======================================================================
// cEmWrap::setCharacter
// FO: 0x004D6370 | RVA: 0x004D6F70 | VA: 0x008D6F70 | address: VERIFIED
// 1.1.0 FO: 0x004D75E0 | RVA: 0x004D81E0 | VA: 0x008D81E0 | code: same
// called by: cEmControl::EndControl, cEmGuard::TaskMove, r227_setEm3, r227_setEm3_after, r40d_checkEmSetC
//======================================================================
void __thiscall cEmWrap::setCharacter(cEmWrap *this, uint8_t a2)
{
  cEm *m_pEm_0; // eax

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    m_pEm_0->characterNum_3D8 = a2;
  }
  else if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
  {
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::setCharacter error", this->m_set_no_2);
  }
}

//======================================================================
// cEmWrap::getGuard_r
// FO: 0x004D63F0 | RVA: 0x004D6FF0 | VA: 0x008D6FF0 | address: VERIFIED
// 1.1.0 FO: 0x004D7660 | RVA: 0x004D8260 | VA: 0x008D8260 | code: same
// called by: cEmGuard::SetGuard
//======================================================================
float __thiscall cEmWrap::getGuard_r(cEmWrap *this)
{
  cEm *m_pEm_0; // eax

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    return m_pEm_0->Guard_r_3D4;
  }
  else
  {
    if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
      cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::Guard_r error", this->m_set_no_2);
    return 0.0;
  }
}

//======================================================================
// cEmWrap::setGuard_r
// FO: 0x004D6460 | RVA: 0x004D7060 | VA: 0x008D7060 | address: VERIFIED
// 1.1.0 FO: 0x004D76D0 | RVA: 0x004D82D0 | VA: 0x008D82D0 | code: same
// called by: cEmGuard::TaskMove
//======================================================================
void __thiscall cEmWrap::setGuard_r(cEmWrap *this, float a2)
{
  cEm *m_pEm_0; // eax

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    m_pEm_0->Guard_r_3D4 = a2;
  }
  else if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
  {
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::setGuard_r error", this->m_set_no_2);
  }
}

//======================================================================
// cEmWrap::checkStatus
// FO: 0x004D64E0 | RVA: 0x004D70E0 | VA: 0x008D70E0 | address: VERIFIED
// 1.1.0 FO: 0x004D7750 | RVA: 0x004D8350 | VA: 0x008D8350 | code: same
// called by: cCatapult214::move, cCatapult::move, r202_setRock, r221_checkElevatorArrive, r221_checkShutter, r221_checkShutterOpen, r241_checkElevatorArrive_mb, r241_checkShutterOpen (+1 more)
//======================================================================
bool __thiscall cEmWrap::checkStatus(cEmWrap *this, EM_STATUS id)
{
  cEm *m_pEm_0; // ecx

  if ( this->m_be_flag_7 == 1 )
  {
    m_pEm_0 = this->m_pEm_0;
    if ( this->m_pEm_0 )
    {
      if ( (m_pEm_0->be_flag_4 & 0x201) == 1 )
        return cEm::checkStatus(m_pEm_0, id);
    }
  }
  if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::checkStatus error", this->m_set_no_2);
  return 0;
}

//======================================================================
// cEmWrap::setPos
// FO: 0x004D6560 | RVA: 0x004D7160 | VA: 0x008D7160 | address: VERIFIED
// 1.1.0 FO: 0x004D77D0 | RVA: 0x004D83D0 | VA: 0x008D83D0 | code: same
// called by: R214InitA, R239InitA_mb, R300Init, R304Init, R306Init, R30bCrane, R333Init, R335Init (+39 more)
//======================================================================
void __thiscall cEmWrap::setPos(cEmWrap *this, Vec *a2)
{
  cEm *m_pEm_0; // ecx

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    cModel::setPos(m_pEm_0, a2);
  }
  else if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
  {
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::setPos error", this->m_set_no_2);
  }
}

//======================================================================
// cEmWrap::setAng
// FO: 0x004D65D0 | RVA: 0x004D71D0 | VA: 0x008D71D0 | address: VERIFIED
// 1.1.0 FO: 0x004D7840 | RVA: 0x004D8440 | VA: 0x008D8440 | code: same
// called by: R300Init, R304Init, R306Init, R30bCrane, R30dInit, R333Init, R335Init, R358Init (+41 more)
//======================================================================
void __thiscall cEmWrap::setAng(cEmWrap *this, Vec *a2)
{
  cEm *m_pEm_0; // ecx

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    cModel::setAng(m_pEm_0, a2);
  }
  else if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
  {
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::setAng error", this->m_set_no_2);
  }
}

//======================================================================
// cEmWrap::setSca
// FO: 0x004D6640 | RVA: 0x004D7240 | VA: 0x008D7240 | address: VERIFIED
// 1.1.0 FO: 0x004D78B0 | RVA: 0x004D84B0 | VA: 0x008D84B0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmWrap::setSca(cEmWrap *this, Vec *a2)
{
  cEm *m_pEm_0; // ecx

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    cModel::setSca(m_pEm_0, a2);
  }
  else if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
  {
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::setSca error", this->m_set_no_2);
  }
}

//======================================================================
// cEmWrap::setFlag
// FO: 0x004D66B0 | RVA: 0x004D72B0 | VA: 0x008D72B0 | address: VERIFIED
// 1.1.0 FO: 0x004D7920 | RVA: 0x004D8520 | VA: 0x008D8520 | code: same
// called by: EmSetSub, R202Init, R205Main, R20bEmSetMain, R20cEmSetMain, R20cExecCageEmReset, R20cExecCageEmResetSub, R20cExecCageEnd (+114 more)
//======================================================================
void __thiscall cEmWrap::setFlag(cEmWrap *this, int a2)
{
  cEm *m_pEm_0; // eax

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    m_pEm_0->flag_3D0 |= a2;
  }
  else if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
  {
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::setFlag error", this->m_set_no_2);
  }
}

//======================================================================
// cEmWrap::ckFlag
// FO: 0x004D6730 | RVA: 0x004D7330 | VA: 0x008D7330 | address: VERIFIED
// 1.1.0 FO: 0x004D79A0 | RVA: 0x004D85A0 | VA: 0x008D85A0 | code: same
// called by: r221_checkBossAppear, r241_checkBossAppear_mb
//======================================================================
bool __thiscall cEmWrap::ckFlag(cEmWrap *this, int a2)
{
  cEm *m_pEm_0; // eax

  if ( this->m_be_flag_7 == 1 )
  {
    m_pEm_0 = this->m_pEm_0;
    if ( this->m_pEm_0 )
    {
      if ( (m_pEm_0->be_flag_4 & 0x201) == 1 )
        return (a2 & m_pEm_0->flag_3D0) != 0;
    }
  }
  if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::setFlag error", this->m_set_no_2);
  return 0;
}

//======================================================================
// cEmWrap::getPos
// FO: 0x004D67B0 | RVA: 0x004D73B0 | VA: 0x008D73B0 | address: VERIFIED
// 1.1.0 FO: 0x004D7A20 | RVA: 0x004D8620 | VA: 0x008D8620 | code: same
// called by: R305Init, R30bCrane, R51dEventS00_mb, SceCkFindPL, cCatapult::move, cPatrol104::init, r104_initEmPatrol, r205_Em105AppearCheck (+9 more)
//======================================================================
void __thiscall cEmWrap::getPos(cEmWrap *this, Vec *a2)
{
  cEm *m_pEm_0; // eax

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    *a2 = m_pEm_0->pos_94;
  }
  else
  {
    if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
      cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::getPos error", this->m_set_no_2);
    a2->x = 0.0;
    a2->y = 0.0;
    a2->z = 0.0;
  }
}

//======================================================================
// cEmWrap::getPosX
// FO: 0x004D6850 | RVA: 0x004D7450 | VA: 0x008D7450 | address: VERIFIED
// 1.1.0 FO: 0x004D7AC0 | RVA: 0x004D86C0 | VA: 0x008D86C0 | code: same
// called by: nobody found
//======================================================================
double __thiscall cEmWrap::getPosX(cEmWrap *this)
{
  cEm *m_pEm_0; // eax

  if ( this->m_be_flag_7 == 1 )
  {
    m_pEm_0 = this->m_pEm_0;
    if ( this->m_pEm_0 )
    {
      if ( (m_pEm_0->be_flag_4 & 0x201) == 1 )
        return m_pEm_0->pos_94.x;
    }
  }
  if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::getPosX error", this->m_set_no_2);
  return 0.0;
}

//======================================================================
// cEmWrap::getPosY
// FO: 0x004D68C0 | RVA: 0x004D74C0 | VA: 0x008D74C0 | address: VERIFIED
// 1.1.0 FO: 0x004D7B30 | RVA: 0x004D8730 | VA: 0x008D8730 | code: same
// called by: R217Main, dragon_down_ck, r11d_execEmAppear, r227_checkEmFall, r243_checkEmFall_mb, uses_cEmWrap_cEmWrap_cEmWrap_setPtr_432900
//======================================================================
double __thiscall cEmWrap::getPosY(cEmWrap *this)
{
  cEm *m_pEm_0; // eax

  if ( this->m_be_flag_7 == 1 )
  {
    m_pEm_0 = this->m_pEm_0;
    if ( this->m_pEm_0 )
    {
      if ( (m_pEm_0->be_flag_4 & 0x201) == 1 )
        return m_pEm_0->pos_94.y;
    }
  }
  if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::getPosY error", this->m_set_no_2);
  return 0.0;
}

//======================================================================
// cEmWrap::getPosZ
// FO: 0x004D6930 | RVA: 0x004D7530 | VA: 0x008D7530 | address: VERIFIED
// 1.1.0 FO: 0x004D7BA0 | RVA: 0x004D87A0 | VA: 0x008D87A0 | code: same
// called by: r204_door5_close, r204_nige_check
//======================================================================
double __thiscall cEmWrap::getPosZ(cEmWrap *this)
{
  cEm *m_pEm_0; // eax

  if ( this->m_be_flag_7 == 1 )
  {
    m_pEm_0 = this->m_pEm_0;
    if ( this->m_pEm_0 )
    {
      if ( (m_pEm_0->be_flag_4 & 0x201) == 1 )
        return m_pEm_0->pos_94.z;
    }
  }
  if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::getPosZ error", this->m_set_no_2);
  return 0.0;
}

//======================================================================
// cEmWrap::getAng
// FO: 0x004D69A0 | RVA: 0x004D75A0 | VA: 0x008D75A0 | address: VERIFIED
// 1.1.0 FO: 0x004D7C10 | RVA: 0x004D8810 | VA: 0x008D8810 | code: same
// called by: R305Init, R51dEventS00_mb, r214_execCatapult, r239_execCatapult_mb, r305_GanadoDieCheck
//======================================================================
void __thiscall cEmWrap::getAng(cEmWrap *this, Vec *a2)
{
  cEm *m_pEm_0; // eax

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    *a2 = m_pEm_0->ang_A0;
  }
  else
  {
    if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
      cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::getAng error", this->m_set_no_2);
    a2->x = 0.0;
    a2->y = 0.0;
    a2->z = 0.0;
  }
}

//======================================================================
// cEmWrap::getAngX
// FO: 0x004D6A40 | RVA: 0x004D7640 | VA: 0x008D7640 | address: VERIFIED
// 1.1.0 FO: 0x004D7CB0 | RVA: 0x004D88B0 | VA: 0x008D88B0 | code: same
// called by: nobody found
//======================================================================
double __thiscall cEmWrap::getAngX(cEmWrap *this)
{
  cEm *m_pEm_0; // eax

  if ( this->m_be_flag_7 == 1 )
  {
    m_pEm_0 = this->m_pEm_0;
    if ( this->m_pEm_0 )
    {
      if ( (m_pEm_0->be_flag_4 & 0x201) == 1 )
        return m_pEm_0->ang_A0.x;
    }
  }
  if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::getAngX error", this->m_set_no_2);
  return 0.0;
}

//======================================================================
// cEmWrap::getAngY
// FO: 0x004D6AB0 | RVA: 0x004D76B0 | VA: 0x008D76B0 | address: VERIFIED
// 1.1.0 FO: 0x004D7D20 | RVA: 0x004D8920 | VA: 0x008D8920 | code: same
// called by: R30dInit, cR216Pole::close, cR216Pole::open, r214_exec3rdEmSet, r239_exec3rdEmSet_mb
//======================================================================
double __thiscall cEmWrap::getAngY(cEmWrap *this)
{
  cEm *m_pEm_0; // eax

  if ( this->m_be_flag_7 == 1 )
  {
    m_pEm_0 = this->m_pEm_0;
    if ( this->m_pEm_0 )
    {
      if ( (m_pEm_0->be_flag_4 & 0x201) == 1 )
        return m_pEm_0->ang_A0.y;
    }
  }
  if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::getAngY error", this->m_set_no_2);
  return 0.0;
}

//======================================================================
// cEmWrap::getAngZ
// FO: 0x004D6B20 | RVA: 0x004D7720 | VA: 0x008D7720 | address: VERIFIED
// 1.1.0 FO: 0x004D7D90 | RVA: 0x004D8990 | VA: 0x008D8990 | code: same
// called by: nobody found
//======================================================================
double __thiscall cEmWrap::getAngZ(cEmWrap *this)
{
  cEm *m_pEm_0; // eax

  if ( this->m_be_flag_7 == 1 )
  {
    m_pEm_0 = this->m_pEm_0;
    if ( this->m_pEm_0 )
    {
      if ( (m_pEm_0->be_flag_4 & 0x201) == 1 )
        return m_pEm_0->ang_A0.z;
    }
  }
  if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::getAngZ error", this->m_set_no_2);
  return 0.0;
}

//======================================================================
// cEmWrap::motionSet
// FO: 0x004D6B90 | RVA: 0x004D7790 | VA: 0x008D7790 | address: VERIFIED
// 1.1.0 FO: 0x004D7E00 | RVA: 0x004D8A00 | VA: 0x008D8A00 | code: same
// called by: R204Init, r202_setRock, r214_setRock
//======================================================================
void __thiscall cEmWrap::motionSet(
        cEmWrap *this,
        unsigned __int16 *a2,
        uint8_t a3,
        uint16_t a4,
        MOTION_FLAGS_mb a5,
        unsigned __int16 *a6)
{
  cEm *m_pEm_0; // ecx

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    cModel::motionSet(m_pEm_0, a2, a3, a4, a5, a6);
  }
  else if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
  {
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::motionSet error", this->m_set_no_2);
  }
}

//======================================================================
// cEmWrap::motionMove
// FO: 0x004D6C00 | RVA: 0x004D7800 | VA: 0x008D7800 | address: VERIFIED
// 1.1.0 FO: 0x004D7E70 | RVA: 0x004D8A70 | VA: 0x008D8A70 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmWrap::motionMove(cEmWrap *this)
{
  cEm *m_pEm_0; // ecx

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    cModel::motionMove(m_pEm_0);
  }
  else if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
  {
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::motionMove error", this->m_set_no_2);
  }
}

//======================================================================
// cEmWrap::motionPause
// FO: 0x004D6C70 | RVA: 0x004D7870 | VA: 0x008D7870 | address: VERIFIED
// 1.1.0 FO: 0x004D7EE0 | RVA: 0x004D8AE0 | VA: 0x008D8AE0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmWrap::motionPause(cEmWrap *this)
{
  cEm *m_pEm_0; // ecx

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    cModel::motionPause(m_pEm_0);
  }
  else if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
  {
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::motionPause error", this->m_set_no_2);
  }
}

//======================================================================
// cEmWrap::addModel
// FO: 0x004D6CE0 | RVA: 0x004D78E0 | VA: 0x008D78E0 | address: VERIFIED
// 1.1.0 FO: 0x004D7F50 | RVA: 0x004D8B50 | VA: 0x008D8B50 | code: same
// called by: R50a_Event_Function_1900, r11d_appearBigSister
//======================================================================
void __thiscall cEmWrap::addModel(cEmWrap *this, cModelInfo *a2)
{
  cEm *m_pEm_0; // ecx

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    cModel::addModel(m_pEm_0, a2);
  }
  else if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
  {
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::addModel error", this->m_set_no_2);
  }
}

//======================================================================
// cEmWrap::setParent
// FO: 0x004D6D50 | RVA: 0x004D7950 | VA: 0x008D7950 | address: VERIFIED
// 1.1.0 FO: 0x004D7FC0 | RVA: 0x004D8BC0 | VA: 0x008D8BC0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmWrap::setParent(cEmWrap *this, cCoord *a2, Vec *a3, Vec *a4)
{
  cEm *m_pEm_0; // ecx

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    cModel::setParent(m_pEm_0, a2, a3, a4);
  }
  else if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
  {
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::setParent error", this->m_set_no_2);
  }
}

//======================================================================
// cEmWrap::setParent_0
// FO: 0x004D6DC0 | RVA: 0x004D79C0 | VA: 0x008D79C0 | address: VERIFIED
// 1.1.0 FO: 0x004D8030 | RVA: 0x004D8C30 | VA: 0x008D8C30 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmWrap::setParent_0(cEmWrap *this, cModel *a2, uint32_t a3, Vec *a4, Vec *a5)
{
  cEm *m_pEm_0; // ecx

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    cModel::setParent_0(m_pEm_0, a2, a3, a4, a5);
  }
  else if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
  {
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::setParent error", this->m_set_no_2);
  }
}

//======================================================================
// cEmWrap::beginEvent
// FO: 0x004D6E30 | RVA: 0x004D7A30 | VA: 0x008D7A30 | address: VERIFIED
// 1.1.0 FO: 0x004D80A0 | RVA: 0x004D8CA0 | VA: 0x008D8CA0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmWrap::beginEvent(cEmWrap *this)
{
  cEm *m_pEm_0; // eax

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    m_pEm_0->beginEvent(m_pEm_0, 0);
  }
  else if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
  {
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::beginEvent error", this->m_set_no_2);
  }
}

//======================================================================
// cEmWrap::endEvent
// FO: 0x004D6EA0 | RVA: 0x004D7AA0 | VA: 0x008D7AA0 | address: VERIFIED
// 1.1.0 FO: 0x004D8110 | RVA: 0x004D8D10 | VA: 0x008D8D10 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmWrap::endEvent(cEmWrap *this)
{
  cEm *m_pEm_0; // eax

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    m_pEm_0->endEvent(m_pEm_0, 0);
  }
  else if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
  {
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::endEvent error", this->m_set_no_2);
  }
}

//======================================================================
// cEmWrap::matCalc
// FO: 0x004D6F10 | RVA: 0x004D7B10 | VA: 0x008D7B10 | address: VERIFIED
// 1.1.0 FO: 0x004D8180 | RVA: 0x004D8D80 | VA: 0x008D8D80 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmWrap::matCalc(cEmWrap *this)
{
  cEm *m_pEm_0; // esi

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    RotMatrix(m_pEm_0->l_mat_3C, &m_pEm_0->ang_A0);
    TransMatrix(m_pEm_0->l_mat_3C, &m_pEm_0->pos_94);
    ScaleMatrix(m_pEm_0->l_mat_3C, &m_pEm_0->scale_AC);
    PSMTXCopy(m_pEm_0->l_mat_3C, m_pEm_0->mat_C);
  }
  else if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
  {
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::matCalc error", this->m_set_no_2);
  }
}

//======================================================================
// cEmWrap::isNormalGanade
// FO: 0x004D6FC0 | RVA: 0x004D7BC0 | VA: 0x008D7BC0 | address: VERIFIED
// 1.1.0 FO: 0x004D8230 | RVA: 0x004D8E30 | VA: 0x008D8E30 | code: same
// called by: R223_setChange, execReset, r223_EmApper, r223_EmCheck, r223_setFlagStart
//======================================================================
BOOL __thiscall cEmWrap::isNormalGanade(cEmWrap *this)
{
  cEm *m_pEm_0; // eax

  return this->m_be_flag_7 == 1
      && (m_pEm_0 = this->m_pEm_0) != 0
      && (m_pEm_0->be_flag_4 & 0x201) == 1
      && IsGanado(m_pEm_0->id_100)
      && this->m_pEm_0->id_100 != 0x18;
}

//======================================================================
// cEmWrap::setGotoSwitch
// FO: 0x004D7020 | RVA: 0x004D7C20 | VA: 0x008D7C20 | address: VERIFIED
// 1.1.0 FO: 0x004D8290 | RVA: 0x004D8E90 | VA: 0x008D8E90 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmWrap::setGotoSwitch(cEmWrap *this, int a2, int a3, Vec *a4)
{
  cEm *m_pEm_0; // eax
  int v6; // [esp+0h] [ebp-4h]

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    if ( !IsGanado(m_pEm_0->id_100) || this->m_pEm_0->id_100 == 0x18 )
      cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) id[%2x] invalid.[setGotoSwitch]", this->m_pEm_0->id_100, v6);
    else
      ((void (__thiscall *)(cEm *, int, int, Vec *))this->m_pEm_0->__vftable[1].checkThrow)(this->m_pEm_0, a2, a3, a4);
  }
  else if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
  {
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::setGotoSwitch() error", this->m_set_no_2);
  }
}
// 4D8EEE: variable 'v6' is possibly undefined

//======================================================================
// cEmWrap::setGoto
// FO: 0x004D70E0 | RVA: 0x004D7CE0 | VA: 0x008D7CE0 | address: VERIFIED
// 1.1.0 FO: 0x004D8350 | RVA: 0x004D8F50 | VA: 0x008D8F50 | code: same
// called by: EmSetSub, R204Main, R20cExecCageEnd, R20cExecCageMain, R217Main, R223Init, R226EventRoboStartMain, R30bDoorEventEmMove (+182 more)
//======================================================================
void __thiscall cEmWrap::setGoto(cEmWrap *this, Vec *a2, int a3)
{
  cEm *m_pEm_0; // eax
  int v5; // [esp+0h] [ebp-4h]

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    if ( !IsGanado(m_pEm_0->id_100) || this->m_pEm_0->id_100 == 0x18 )
      cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) id[%2x] invalid.[setGoto]", this->m_pEm_0->id_100, v5);
    else
      ((void (__thiscall *)(cEm *, Vec *, int))this->m_pEm_0->__vftable[1].setNoItem)(this->m_pEm_0, a2, a3);
  }
  else if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
  {
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::setGoto() error", this->m_set_no_2);
  }
}
// 4D8FAE: variable 'v5' is possibly undefined

//======================================================================
// cEmWrap::ckGoto
// FO: 0x004D71A0 | RVA: 0x004D7DA0 | VA: 0x008D7DA0 | address: VERIFIED
// 1.1.0 FO: 0x004D8410 | RVA: 0x004D9010 | VA: 0x008D9010 | code: same
// called by: R209Main, R226EventRoboStartMain, R232Main, R30bDoorEventEmMove, R327Main, R40fDoorEventEmMove, R502_EndEventSequence, R504_Complex_Event_Handler (+35 more)
//======================================================================
int __thiscall cEmWrap::ckGoto(cEmWrap *this)
{
  cEm *m_pEm_0; // eax
  int v4; // [esp+0h] [ebp-4h]

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    if ( !IsGanado(m_pEm_0->id_100) || this->m_pEm_0->id_100 == 0x18 )
    {
      cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) id[%2x] invalid.[ckGoto]", this->m_pEm_0->id_100, v4);
      return 0;
    }
    else
    {
      return ((int (__thiscall *)(cEm *))this->m_pEm_0->__vftable[1].setItem)(this->m_pEm_0);
    }
  }
  else
  {
    if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
      cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::ckGoto() error", this->m_set_no_2);
    return 0;
  }
}
// 4D906A: variable 'v4' is possibly undefined

//======================================================================
// cEmWrap::ckResetEnable
// FO: 0x004D7260 | RVA: 0x004D7E60 | VA: 0x008D7E60 | address: VERIFIED
// 1.1.0 FO: 0x004D84D0 | RVA: 0x004D90D0 | VA: 0x008D90D0 | code: same
// called by: EmReset::set, R208Main, R30fMain, R320Main, R327Main, R334Main_unused, R334_destroyResetEnemies_427130, R500_cleanupResetableEmWraps (+36 more)
//======================================================================
bool __thiscall cEmWrap::ckResetEnable(cEmWrap *this)
{
  cEm *m_pEm_0; // eax
  uint8_t id_100; // al
  int v5; // [esp+0h] [ebp-4h]

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    if ( !IsGanado(m_pEm_0->id_100) || this->m_pEm_0->id_100 == 0x18 )
    {
      id_100 = this->m_pEm_0->id_100;
      if ( id_100 == 0x2D )
      {
        return ((int (__thiscall *)(cEm *))this->m_pEm_0->__vftable[1].beginEvent)(this->m_pEm_0);
      }
      else
      {
        cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) id[%2x] invalid.[ckResetEnable]", id_100, v5);
        return 0;
      }
    }
    else
    {
      return ((int (__thiscall *)(cEm *))this->m_pEm_0->__vftable[2].cUnit_dtor)(this->m_pEm_0);
    }
  }
  else
  {
    if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
      cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::ckResetEnable() error", this->m_set_no_2);
    return 0;
  }
}
// 4D9138: variable 'v5' is possibly undefined

//======================================================================
// cEmWrap::setReset_0
// FO: 0x004D7330 | RVA: 0x004D7F30 | VA: 0x008D7F30 | address: VERIFIED
// 1.1.0 FO: 0x004D85A0 | RVA: 0x004D91A0 | VA: 0x008D91A0 | code: same
// called by: EmReset::set, execReset, r214_checkEmReset, r21b_HalfWayGanadoSet, r227_resetEmOnElv2, r227_setEmOnElv2, r239_checkEmReset_mb, r243_resetEmOnElv2_mb (+18 more)
//======================================================================
void __thiscall cEmWrap::setReset_0(cEmWrap *this)
{
  cEm *m_pEm_0; // eax
  int v3; // [esp+0h] [ebp-4h]

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    if ( !IsGanado(m_pEm_0->id_100) || this->m_pEm_0->id_100 == 0x18 )
      cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) id[%2x] invalid.[setReset]", this->m_pEm_0->id_100, v3);
    else
      ((void (__thiscall *)(cEm *))this->m_pEm_0->__vftable[2].beginEvent)(this->m_pEm_0);
  }
  else if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
  {
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::setReset() error", this->m_set_no_2);
  }
}
// 4D91FA: variable 'v3' is possibly undefined

//======================================================================
// cEmWrap::setReset
// FO: 0x004D73F0 | RVA: 0x004D7FF0 | VA: 0x008D7FF0 | address: VERIFIED
// 1.1.0 FO: 0x004D8660 | RVA: 0x004D9260 | VA: 0x008D9260 | code: same
// called by: cEmWrap::setReset_0, r21d_setEmReset
//======================================================================
void __thiscall cEmWrap::setReset(cEmWrap *this, Vec *a2, Vec *a3)
{
  cEm *m_pEm_0; // eax
  uint8_t id_100; // cl
  int savedregs; // [esp+0h] [ebp+0h]

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    id_100 = m_pEm_0->id_100;
    if ( id_100 == 0x2D )
      ((void (__thiscall *)(cEm *, Vec *, Vec *))m_pEm_0->__vftable[1].endEvent)(m_pEm_0, a2, a3);
    else
      cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) id[%2x] invalid.[setReset]", id_100, savedregs);
  }
  else if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
  {
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::setReset() error", this->m_set_no_2);
  }
}
// 4D92A4: variable 'savedregs' is possibly undefined

//======================================================================
// cEmWrap::ckFindPL
// FO: 0x004D7490 | RVA: 0x004D8090 | VA: 0x008D8090 | address: VERIFIED
// 1.1.0 FO: 0x004D8700 | RVA: 0x004D9300 | VA: 0x008D9300 | code: same
// called by: R217Main, R502_ElevatorAnimation, R502_enemyAlertGotoPlayer_3A1260, R502_execTask_3A2590, SceCkFindPL, cEmPatrol::TaskMove, cPatrol104::move, r104_initEmPatrol (+5 more)
//======================================================================
int __thiscall cEmWrap::ckFindPL(cEmWrap *this)
{
  cEm *v2; // eax
  cEm *m_pEm_0; // ecx
  uint8_t id_100; // al

  if ( this->m_be_flag_7 == 1 && (v2 = this->m_pEm_0) != 0 && (v2->be_flag_4 & 0x201) == 1 )
  {
    if ( !IsGanado(v2->id_100) || this->m_pEm_0->id_100 == 0x18 )
    {
      m_pEm_0 = this->m_pEm_0;
      id_100 = this->m_pEm_0->id_100;
      if ( id_100 == 0x2D )
      {
        return ((int (__thiscall *)(cEm *))m_pEm_0->__vftable[1].cUnit_dtor)(m_pEm_0);
      }
      else if ( id_100 == 0x36 )
      {
        return ((int (__thiscall *)(cEm *))m_pEm_0->__vftable[1].beginEvent)(m_pEm_0);
      }
      else
      {
        cEmWrap::err(this, "EM_SET_NO(%d) id[%2x] invalid.[ckFindPL]", id_100);
        return 0;
      }
    }
    else
    {
      return ((int (__thiscall *)(cEm *))this->m_pEm_0->__vftable[1].endEvent)(this->m_pEm_0);
    }
  }
  else
  {
    if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
      cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::ckFindPL() error", this->m_set_no_2);
    return 0;
  }
}

//======================================================================
// cEmWrap::setFindPL
// FO: 0x004D7570 | RVA: 0x004D8170 | VA: 0x008D8170 | address: VERIFIED
// 1.1.0 FO: 0x004D87E0 | RVA: 0x004D93E0 | VA: 0x008D93E0 | code: same
// called by: EmSetSub, R204Main, R30bDoorOpen, R30fMain, R327Main, R334Main_unused, R402EmSetMain, R402EmSetSub (+65 more)
//======================================================================
void __thiscall cEmWrap::setFindPL(cEmWrap *this)
{
  cEm *m_pEm_0; // eax
  uint8_t id_100; // al
  int v4; // [esp+0h] [ebp-4h]

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    if ( !IsGanado(m_pEm_0->id_100) || this->m_pEm_0->id_100 == 0x18 )
    {
      id_100 = this->m_pEm_0->id_100;
      if ( id_100 == 0x36 )
      {
        ((void (__thiscall *)(cEm *))this->m_pEm_0->__vftable[1].endEvent)(this->m_pEm_0);
      }
      else if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
      {
        cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) id[%2x] invalid.[setFindPL]", id_100, v4);
      }
    }
    else
    {
      this->m_pEm_0->__vftable[1].matUpdate(this->m_pEm_0);
    }
  }
  else if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
  {
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::setFindPL() error", this->m_set_no_2);
  }
}
// 4D945A: variable 'v4' is possibly undefined

//======================================================================
// cEmWrap::get_l_pl
// FO: 0x004D7650 | RVA: 0x004D8250 | VA: 0x008D8250 | address: VERIFIED
// 1.1.0 FO: 0x004D88C0 | RVA: 0x004D94C0 | VA: 0x008D94C0 | code: same
// called by: nobody found
//======================================================================
double __thiscall cEmWrap::get_l_pl(cEmWrap *this)
{
  cEm *m_pEm_0; // eax
  int v4; // [esp+0h] [ebp-4h]

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    if ( !IsGanado(m_pEm_0->id_100) || this->m_pEm_0->id_100 == 0x18 )
    {
      cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) id[%2x] invalid.[get_l_pl]", this->m_pEm_0->id_100, v4);
      return -1.0;
    }
    else
    {
      return this->m_pEm_0->l_pl_378;
    }
  }
  else
  {
    if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
      cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::get_l_pl() error", this->m_set_no_2);
    return -1.0;
  }
}
// 4D951A: variable 'v4' is possibly undefined

//======================================================================
// cEmWrap::clearFindPL
// FO: 0x004D7720 | RVA: 0x004D8320 | VA: 0x008D8320 | address: VERIFIED
// 1.1.0 FO: 0x004D8990 | RVA: 0x004D9590 | VA: 0x008D9590 | code: same
// called by: R502_ElevatorAnimation, r201_execEmReset, r209_RotateDoor, r230_execEmReset_mb, r301_setRocketLauncher
//======================================================================
void __thiscall cEmWrap::clearFindPL(cEmWrap *this)
{
  cEm *m_pEm_0; // eax
  int v3; // [esp+0h] [ebp-4h]

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    if ( !IsGanado(m_pEm_0->id_100) || this->m_pEm_0->id_100 == 0x18 )
    {
      if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
        cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) id[%2x] invalid.[clearFindPL]", this->m_pEm_0->id_100, v3);
    }
    else
    {
      this->m_pEm_0->__vftable[1].move(this->m_pEm_0);
    }
  }
  else if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
  {
    cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::clearFindPL() error", this->m_set_no_2);
  }
}
// 4D95FB: variable 'v3' is possibly undefined

//======================================================================
// cEmWrap::ckBowgunFire
// FO: 0x004D77F0 | RVA: 0x004D83F0 | VA: 0x008D83F0 | address: VERIFIED
// 1.1.0 FO: 0x004D8A60 | RVA: 0x004D9660 | VA: 0x008D9660 | code: same
// called by: R217Main, r305_ShutterCtrl
//======================================================================
int __thiscall cEmWrap::ckBowgunFire(cEmWrap *this)
{
  cEm *m_pEm_0; // eax
  int v4; // [esp+0h] [ebp-4h]

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    if ( !IsGanado(m_pEm_0->id_100) || this->m_pEm_0->id_100 == 0x18 )
    {
      cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) id[%2x] invalid.[ckBowgunFire]", this->m_pEm_0->id_100, v4);
      return 0;
    }
    else
    {
      return ((int (__thiscall *)(cEm *))this->m_pEm_0->__vftable[3].endEvent)(this->m_pEm_0);
    }
  }
  else
  {
    if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
      cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::ckBowgunFire() error", this->m_set_no_2);
    return 0;
  }
}
// 4D96BA: variable 'v4' is possibly undefined

//======================================================================
// cEmWrap::ckParasite
// FO: 0x004D78B0 | RVA: 0x004D84B0 | VA: 0x008D84B0 | address: VERIFIED
// 1.1.0 FO: 0x004D8B20 | RVA: 0x004D9720 | VA: 0x008D9720 | code: same
// called by: R209Main, R232Main
//======================================================================
int __thiscall cEmWrap::ckParasite(cEmWrap *this)
{
  cEm *m_pEm_0; // eax
  int v4; // [esp+0h] [ebp-4h]

  if ( this->m_be_flag_7 == 1 && (m_pEm_0 = this->m_pEm_0) != 0 && (m_pEm_0->be_flag_4 & 0x201) == 1 )
  {
    if ( !IsGanado(m_pEm_0->id_100) || this->m_pEm_0->id_100 == 0x18 )
    {
      cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) id[%2x] invalid.[ckParasite]", this->m_pEm_0->id_100, v4);
      return 0;
    }
    else
    {
      return ((int (__thiscall *)(cEm *))this->m_pEm_0->__vftable[1].setNoSuspend)(this->m_pEm_0);
    }
  }
  else
  {
    if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
      cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::ckParasite() error", this->m_set_no_2);
    return 0;
  }
}
// 4D977A: variable 'v4' is possibly undefined

//======================================================================
// EmSetSub
// FO: 0x004D7970 | RVA: 0x004D8570 | VA: 0x008D8570 | address: VERIFIED
// 1.1.0 FO: 0x004D8BE0 | RVA: 0x004D97E0 | VA: 0x008D97E0 | code: same
// called by: R504_Complex_Event_Handler, R504_Event_Function_8340, R504_Event_Function_85A0, R506Init, R507EventS00_mb, R507Init, R507_SpawnEnemiesByCount, R50a_Event_Function_6700 (+17 more)
//======================================================================
void __cdecl EmSetSub(int emWrapNum, uint32_t emListNum, int a3, cEmWrap *a4)
{
  cEm *v4; // eax
  cEmWrap *v5; // esi

  v4 = EmSetFromList2(emListNum, 1u);
  if ( v4 != errEm )
  {
    v5 = &a4[emWrapNum];
    v5->m_err_check_8 = 1;
    if ( v4 && (v4->be_flag_4 & 0x201) == 1 )
    {
      v5->m_set_no_2 = 0xFFFF;
      v5->m_pEm_0 = v4;
      *(_WORD *)&v5->m_list_no_6 = 0x1FF;
    }
    else if ( (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
    {
      cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::setPtr failed", v5->m_set_no_2);
    }
    if ( a3 )
    {
      cEmWrap::setFlag(v5, 1);
      if ( a3 == 0x10 )
        cEmWrap::setFindPL(v5);
      else
        cEmWrap::setGoto(v5, &pPL->pos_94, a3);
    }
  }
}

//======================================================================
// cEmWrap::cEmWrap
// FO: 0x004D7A50 | RVA: 0x004D8650 | VA: 0x008D8650 | address: VERIFIED
// 1.1.0 FO: 0x004D8CC0 | RVA: 0x004D98C0 | VA: 0x008D98C0 | code: same
// called by: R201Init, R214InitA, R230Init, R239InitA_mb, R300Init, R335Init, R40aInit, R501_EmWrap (+156 more)
//======================================================================
cEmWrap *__thiscall cEmWrap::cEmWrap(cEmWrap *this)
{
  this->m_pEm_0 = 0;
  *(_DWORD *)&this->m_set_no_2 = 0;
  return this;
}

//======================================================================
// cEmWrap::setPtr
// FO: 0x004D7A60 | RVA: 0x004D8660 | VA: 0x008D8660 | address: VERIFIED
// 1.1.0 FO: 0x004D8CD0 | RVA: 0x004D98D0 | VA: 0x008D98D0 | code: same
// called by: R202Init, R20fEmWanderingSet, R213EmSet, R214InitA, R21aEmSetMain, R21aInit, R239InitA_mb, R30bInit (+89 more)
//======================================================================
bool __thiscall cEmWrap::setPtr(cEmWrap *this, int no, int list_no, bool bDispErr)
{
  bool m_err_check_8; // zf
  cEm *EmPtrFromList; // eax

  if ( list_no < 0 || pG->curEmListNumber_4FB3 == list_no )
  {
    EmPtrFromList = GetEmPtrFromList(no);
    if ( EmPtrFromList )
      return cEmWrap::setPtr_0(this, EmPtrFromList, bDispErr);
    else
      return cEmWrap::setEm(this, no, list_no, bDispErr, 1, 1);
  }
  else
  {
    m_err_check_8 = this->m_err_check_8;
    this->m_pEm_0 = 0;
    if ( m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
      cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::setEm list No. difference", no);
    return 0;
  }
}

//======================================================================
// cEmWrap::getPtr
// FO: 0x004D7B20 | RVA: 0x004D8720 | VA: 0x008D8720 | address: VERIFIED
// 1.1.0 FO: 0x004D8D90 | RVA: 0x004D9990 | VA: 0x008D9990 | code: same
// called by: EmFarDelete, R201Init, R204Init, R207Main, R209Init, R209Main, R216Init, R217Main (+214 more)
//======================================================================
cEm *__thiscall cEmWrap::getPtr(cEmWrap *this)
{
  cEm *result; // eax

  if ( this->m_be_flag_7 != 1 || (result = this->m_pEm_0) == 0 || (result->be_flag_4 & 0x201) != 1 )
  {
    if ( this->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
      cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::getPtr error", this->m_set_no_2);
    return 0;
  }
  return result;
}

//======================================================================
// SceCkFindPL
// FO: 0x004D7B80 | RVA: 0x004D8780 | VA: 0x008D8780 | address: VERIFIED
// 1.1.0 FO: 0x004D8DF0 | RVA: 0x004D99F0 | VA: 0x008D99F0 | code: same
// called by: R204Main, R20cSceBgmCheck, R20fSceBgmCheck, R213SceBgmCheck, R21a_SceBgmCheck, R30bCrane, R502_battleMusicLoop_3A1050, R503_battleMusicLoop_3A49F0 (+48 more)
//======================================================================
char __cdecl SceCkFindPL(float *a1)
{
  uint32_t i; // esi
  float v3; // [esp+10h] [ebp-24h]
  cEmWrap v4; // [esp+14h] [ebp-20h] BYREF
  float src; // [esp+20h] [ebp-14h]
  Vec a; // [esp+24h] [ebp-10h] BYREF

  src = 1.0e14;
  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    memset(&v4, 0, 9);
    if ( (cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C)
      && (*(UNIT_BE_FLAG *)((_BYTE *)&EmMgr.m_Array_4->be_flag_4 + i * EmMgr.m_blockSize_C) & 0x201) == 1 )
    {
      *(_DWORD *)&v4.m_set_no_2 = 0x1FFFFFF;
      v4.m_pEm_0 = (cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    }
    if ( cEmWrap::ckFindPL(&v4) )
    {
      if ( !a1 )
        return 1;
      cEmWrap::getPos(&v4, &a);
      v3 = PSVECSquareDistance(&a, &pPL->pos_94);
      if ( v3 < (double)src )
        src = v3;
    }
  }
  if ( !a1 )
    return 0;
  if ( src >= 1.0e14 )
  {
    *a1 = 0.0;
    return 0;
  }
  *a1 = SQRTF(src);
  return 1;
}

//======================================================================
// EmFarDelete
// FO: 0x004D7CE0 | RVA: 0x004D88E0 | VA: 0x008D88E0 | address: VERIFIED
// 1.1.0 FO: 0x004D8F50 | RVA: 0x004D9B50 | VA: 0x008D9B50 | code: same
// called by: R500_InitializeCutscene, R500_InitializeCutscene_36, R500_SetupEnemiesAndModel, R500_SetupEnemiesAndModel33, R500_removeEnemies_39EA30, R504_Event_Function_8340, R506_spawnEnemies_3AA430, R507_SpawnEnemiesByCount (+25 more)
//======================================================================
int __cdecl EmFarDelete(int a1, int a2, int a3, cEmWrap *a4)
{
  cEmWrap *v4; // esi
  signed int v5; // eax
  int result; // eax
  int v7; // ecx
  cEm *m_pEm_0; // ecx
  cEm *v9; // eax
  cEm *v10; // eax
  cEm *v11; // eax
  cEm *Ptr; // eax
  GEOM_HEXAHEDRON *v13; // edi
  cEm *v14; // eax
  float z; // edx
  int v16; // [esp+4h] [ebp-3Ch]
  double v17; // [esp+8h] [ebp-38h]
  double v18; // [esp+8h] [ebp-38h]
  int v19; // [esp+14h] [ebp-2Ch]
  unsigned int v20; // [esp+18h] [ebp-28h]
  float v21; // [esp+1Ch] [ebp-24h]
  double v22; // [esp+20h] [ebp-20h]
  double v23; // [esp+20h] [ebp-20h]
  double v24; // [esp+20h] [ebp-20h]
  float v25; // [esp+24h] [ebp-1Ch]
  int v26; // [esp+28h] [ebp-18h]
  GEOM_SPHERE pSphere; // [esp+2Ch] [ebp-14h] BYREF

  v4 = a4;
  v5 = SceCountEmAliveGanado();
  if ( v5 <= a1 )
    return 0;
  v7 = v5 - a1;
  result = 0;
  v16 = v7;
  v19 = 0;
  if ( v7 <= 0 )
    return result;
  do
  {
    v21 = 0.0;
    v20 = 0xFFFFFFFF;
    v26 = 0;
    if ( a2 <= 0 )
      return result;
    do
    {
      if ( v4->m_be_flag_7 == 1 )
      {
        m_pEm_0 = v4->m_pEm_0;
        if ( v4->m_pEm_0 )
        {
          if ( (m_pEm_0->be_flag_4 & 0x201) == 1 && cEm::checkStatus(m_pEm_0, EM_STATUS_ACTIVE) )
          {
            if ( v4->m_be_flag_7 == 1 && (v9 = v4->m_pEm_0) != 0 && (v9->be_flag_4 & 0x201) == 1 )
            {
              if ( v9->type_101 == 0x16 )
                goto LABEL_44;
            }
            else if ( v4->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
            {
              cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::getType error", v4->m_set_no_2);
            }
            if ( v4->m_be_flag_7 == 1 && (v10 = v4->m_pEm_0) != 0 && (v10->be_flag_4 & 0x201) == 1 )
            {
              if ( v10->type_101 == 2 )
                goto LABEL_44;
            }
            else if ( v4->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
            {
              cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::getType error", v4->m_set_no_2);
            }
            if ( v4->m_be_flag_7 == 1 && (v11 = v4->m_pEm_0) != 0 && (v11->be_flag_4 & 0x201) == 1 )
            {
              if ( v11->type_101 == 5 )
                goto LABEL_44;
            }
            else if ( v4->m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
            {
              cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::getType error", v4->m_set_no_2);
            }
            if ( cEmWrap::getType(v4) != 6
              && cEmWrap::getType(v4) != 0xA
              && cEmWrap::getType(v4) != 0xD
              && cEmWrap::getType(v4) != 0x1A
              && cEmWrap::getPtr(v4)->id_100 != 0x4B
              && cEmWrap::getPtr(v4)->id_100 != 0x4E )
            {
              Ptr = cEmWrap::getPtr(v4);
              if ( !Ptr || (Ptr->flag_3D0 & 0x10000000) == 0 )
              {
                v22 = cEmWrap::getPtr(v4)->pos_94.y - pPL->pos_94.y;
                v17 = (cEmWrap::getPtr(v4)->pos_94.y - pPL->pos_94.y) * v22;
                v23 = cEmWrap::getPtr(v4)->pos_94.x - pPL->pos_94.x;
                v24 = (cEmWrap::getPtr(v4)->pos_94.x - pPL->pos_94.x) * v23 + v17;
                v18 = cEmWrap::getPtr(v4)->pos_94.z - pPL->pos_94.z;
                v25 = (cEmWrap::getPtr(v4)->pos_94.z - pPL->pos_94.z) * v18 + v24;
                if ( v25 > 3000.0 && v21 < (double)v25 )
                {
                  if ( a3 == 1 )
                  {
                    v13 = CameraViewFrustumPtr();
                    v14 = cEmWrap::getPtr(v4);
                    pSphere.pos.pos.x = v14->pos_94.x;
                    pSphere.pos.pos.y = v14->pos_94.y;
                    z = v14->pos_94.z;
                    pSphere.pos.pos.y = flt_827DF4 + pSphere.pos.pos.y;
                    pSphere.radius = flt_827DF4;
                    pSphere.pos.pos.z = z;
                    if ( collision_sphere_hexahedron(&pSphere, v13) != 1 )
                    {
                      v21 = v25;
                      v20 = v26;
                    }
                  }
                  else
                  {
                    v21 = v25;
                    v20 = v26;
                  }
                }
              }
            }
          }
        }
      }
LABEL_44:
      ++v4;
      ++v26;
    }
    while ( v26 < a2 );
    if ( v20 == 0xFFFFFFFF )
      return v19;
    v4 = a4;
    cEmWrap::destroy(&a4[v20]);
    result = v19 + 1;
    v19 = result;
  }
  while ( result < v16 );
  return result;
}
// 827DF4: using guessed type float flt_827DF4;

//======================================================================
// EmFarDeleteNoWrap
// FO: 0x004D8210 | RVA: 0x004D8E10 | VA: 0x008D8E10 | address: VERIFIED
// 1.1.0 FO: 0x004D9480 | RVA: 0x004DA080 | VA: 0x008DA080 | code: same
// called by: nobody found
//======================================================================
int __cdecl EmFarDeleteNoWrap(int a1, int a2)
{
  signed int v2; // eax
  cEm *v4; // ebx
  uint32_t v5; // edi
  cEm *v6; // esi
  uint8_t type_101; // al
  double v8; // st4
  double v9; // st6
  double v10; // st4
  double v11; // st5
  double v12; // st6
  double v13; // st7
  GEOM_HEXAHEDRON *v14; // eax
  float x; // edx
  float z; // edx
  EM_LIST *ListPtrFromEm; // eax
  int v18; // [esp+0h] [ebp-28h]
  float v19; // [esp+4h] [ebp-24h]
  float v20; // [esp+8h] [ebp-20h]
  unsigned int v21; // [esp+Ch] [ebp-1Ch]
  int v22; // [esp+10h] [ebp-18h]
  GEOM_SPHERE pSphere; // [esp+14h] [ebp-14h] BYREF

  v2 = SceCountEmAliveGanado();
  if ( v2 <= a1 )
    return 0;
  v18 = v2 - a1;
  v22 = 0;
  if ( v2 - a1 <= 0 )
    return v22;
  do
  {
    v4 = 0;
    v5 = 0;
    v20 = 0.0;
    v21 = 0xFFFFFFFF;
    if ( !EmMgr.m_nArray_8 )
      return v22;
    do
    {
      v6 = (cEm *)((char *)EmMgr.m_Array_4 + v5 * EmMgr.m_blockSize_C);
      if ( !v6 )
      {
        cLog::err_nullsubver(0, 0, "EmFarDeleteNoWrap : em ptr failed i=(%d)", v5);
        goto LABEL_22;
      }
      if ( IsGanado(v6->id_100) && SceCheckEmAlive(v6) )
      {
        type_101 = v6->type_101;
        if ( type_101 != 0x16
          && type_101 != 2
          && type_101 != 5
          && type_101 != 6
          && type_101 != 0xA
          && type_101 != 0xD
          && (v6->flag_3D0 & 0x10000000) == 0 )
        {
          v8 = v6->pos_94.x - pPL->pos_94.x;
          v9 = v8 * v8;
          v10 = v6->pos_94.y - pPL->pos_94.y;
          v11 = v9;
          v12 = v6->pos_94.z - pPL->pos_94.z;
          v19 = v10 * v10 + v11 + v12 * v12;
          v13 = v19;
          if ( v19 > 3000.0 && v20 < v13 )
          {
            if ( a2 == 1 )
            {
              v14 = CameraViewFrustumPtr();
              x = v6->pos_94.x;
              pSphere.pos.pos.y = v6->pos_94.y;
              pSphere.pos.pos.x = x;
              z = v6->pos_94.z;
              pSphere.pos.pos.y = flt_827DF8 + pSphere.pos.pos.y;
              pSphere.radius = flt_827DF8;
              pSphere.pos.pos.z = z;
              if ( collision_sphere_hexahedron(&pSphere, v14) == 1 )
                goto LABEL_22;
              v13 = v19;
            }
            v20 = v13;
            v21 = v5;
            v4 = v6;
          }
        }
      }
LABEL_22:
      ++v5;
    }
    while ( v5 < EmMgr.m_nArray_8 );
    if ( v21 == 0xFFFFFFFF || !v4 )
      break;
    ListPtrFromEm = GetListPtrFromEm(v4);
    if ( ListPtrFromEm )
      ListPtrFromEm->be_flag_0 &= ~1u;
    cEmMgr::destroy(&EmMgr, v4);
    ++v22;
  }
  while ( v22 < v18 );
  return v22;
}
// 827DF8: using guessed type float flt_827DF8;

//======================================================================
// setEm
// FO: 0x004D84A0 | RVA: 0x004D90A0 | VA: 0x008D90A0 | address: VERIFIED
// 1.1.0 FO: 0x004D9710 | RVA: 0x004DA310 | VA: 0x008DA310 | code: same
// called by: R107_spawnEnemies_4D0ED0, R117Init, R127_spawnEnemies_592F10, R129EventS20_mb, R203Init, R204Init, R208_setEm, R211Init (+84 more)
//======================================================================
cEm *__cdecl setEm(uint32_t a1, int a2, bool a3, char a4, bool a5)
{
  cEm *result; // eax
  cEmWrap v6; // [esp+0h] [ebp-Ch] BYREF

  *(_DWORD *)&v6.m_set_no_2 = 0;
  v6.m_pEm_0 = 0;
  if ( cEmWrap::setEm(&v6, a1, a2, a3, a4, a5) != 1 )
    return 0;
  if ( v6.m_be_flag_7 != 1 || (result = v6.m_pEm_0) == 0 || (v6.m_pEm_0->be_flag_4 & 0x201) != 1 )
  {
    if ( v6.m_err_check_8 && (pG->Flags_DEBUG_1_64 & DBG_EMW_ERR_NO_DISP) == 0 )
      cLog::err_nullsubver(0, 0, "EM_SET_NO(%d) cEmWrap::getPtr error", v6.m_set_no_2);
    return 0;
  }
  return result;
}

