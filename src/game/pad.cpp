// game/pad.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 42 | FO 0x00563010 .. 0x00701880

#include "bio4.h"

// ---- Globals used only by this file ----
_UNKNOWN unk_7B9C54; // weak | EXE VA 0x00BB9194 (1.1.0: 0x00BB9C54) VERIFIED
float flt_82CA2C = 30.0; // weak | EXE VA 0x00C291BC (1.1.0: 0x00C2CA2C) VERIFIED
float flt_82CA30 = 90.0; // weak | EXE VA 0x00C291C0 (1.1.0: 0x00C2CA30) VERIFIED
float flt_82CA34 = 110.0; // weak | EXE VA 0x00C291C4 (1.1.0: 0x00C2CA34) VERIFIED
float flt_82CA38 = 5.0; // weak | EXE VA 0x00C291C8 (1.1.0: 0x00C2CA38) VERIFIED
float flt_82CA3C = 175.0; // weak | EXE VA 0x00C291CC (1.1.0: 0x00C2CA3C) VERIFIED
__int16 g_XInputDeadzone_LS = 7849; // weak | EXE VA 0x00C291D0 (1.1.0: 0x00C2CA40) VERIFIED
__int16 g_XInputDeadzone_RS = 8689; // weak | EXE VA 0x00C291D4 (1.1.0: 0x00C2CA44) VERIFIED
int dword_82CA48[] = { 1 }; // weak | EXE VA 0x00C291D8 (1.1.0: 0x00C2CA48) VERIFIED
int dword_82CA4C[] = { 8 }; // weak | EXE VA 0x00C291DC (1.1.0: 0x00C2CA4C) VERIFIED
int WPadDPDPowerFlag = 1; // weak | EXE VA 0x00C2926C (1.1.0: 0x00C2CADC) VERIFIED
float flt_82CDE4 = 1.5707964; // weak | EXE VA 0x00C29574 (1.1.0: 0x00C2CDE4) VERIFIED
float flt_82CDFC = 1.5707964; // weak | EXE VA 0x00C2958C (1.1.0: 0x00C2CDFC) VERIFIED
float flt_82CE00 = 0.78539819; // weak | EXE VA 0x00C29590 (1.1.0: 0x00C2CE00) VERIFIED
float flt_82CE08 = 6.2831855; // weak | EXE VA 0x00C29598 (1.1.0: 0x00C2CE08) VERIFIED
_UNKNOWN unk_E224B8; // weak | EXE VA 0x0121EC38 (1.1.0: 0x012224B8) VERIFIED
int dword_E22808; // weak | EXE VA 0x0121EF88 (1.1.0: 0x01222808) VERIFIED
int dword_E22874; // weak | EXE VA 0x0121EFF4 (1.1.0: 0x01222874) VERIFIED
int dword_E22878; // weak | EXE VA 0x0121EFF8 (1.1.0: 0x01222878) VERIFIED
uint16_t g_QlocPad_BtnsOn; // EXE VA 0x0121EFFC (1.1.0: 0x0122287C) LIKELY
__int16 g_QlocPad0_BtnsOn; // weak | EXE VA 0x0121F000 (1.1.0: 0x01222880) VERIFIED
int Vib_level; // weak | EXE VA 0x0121F09C (1.1.0: 0x0122291C) VERIFIED
float flt_E22920; // weak | EXE VA 0x0121F0A0 (1.1.0: 0x01222920) VERIFIED
float flt_E22924; // weak | EXE VA 0x0121F0A4 (1.1.0: 0x01222924) VERIFIED
float flt_E22928; // weak | EXE VA 0x0121F0A8 (1.1.0: 0x01222928) VERIFIED
float flt_E2292C; // weak | EXE VA 0x0121F0AC (1.1.0: 0x0122292C) VERIFIED
int dword_E22938; // weak | EXE VA 0x0121F0B8 (1.1.0: 0x01222938) VERIFIED
__int64 un_stop_mask_453; // weak | EXE VA 0x0121F1A8 (1.1.0: 0x01222A28) VERIFIED
int dword_E22A34[5]; // weak | EXE VA 0x0121F1B4 (1.1.0: 0x01222A34) VERIFIED
__int64 qword_E22A48; // weak | EXE VA 0x0121F1C8 (1.1.0: 0x01222A48) VERIFIED

//======================================================================
// PadInit
// FO: 0x00563010 | RVA: 0x00563C10 | VA: 0x00963C10 | address: VERIFIED
// 1.1.0 FO: 0x005643A0 | RVA: 0x00564FA0 | VA: 0x00964FA0 | code: same
// called by: systemRestartInit, systemStartInit
//======================================================================
void __cdecl PadInit()
{
  int v0; // eax
  int v1; // ecx

  v0 = 0;
  v1 = 0;
  Vib_level = 0;
  Key.btn_old_14.lo = 0;
  Key.btn_old_14.hi = 0;
  if ( dword_82CA48[0] != 0xFFFFFFFF )
  {
    do
    {
      if ( dword_82CA4C[v0] == 0xFFFFFFFF )
        break;
      if ( v1 > 0x10 )
        break;
      ++v1;
      v0 = 2 * v1;
    }
    while ( dword_82CA48[2 * v1] != 0xFFFFFFFF );
  }
  dword_E22878 = v1;
  g_QlocPad_BtnsOn = 0;
  g_QlocPad0_BtnsOn = 0;
}
// 82CA48: using guessed type int dword_82CA48[];
// 82CA4C: using guessed type int dword_82CA4C[];
// E22878: using guessed type int dword_E22878;
// E22880: using guessed type __int16 g_QlocPad0_BtnsOn;
// E2291C: using guessed type int Vib_level;

//======================================================================
// sub_563C80
// FO: 0x00563080 | RVA: 0x00563C80 | VA: 0x00963C80 | address: VERIFIED
// 1.1.0 FO: 0x00564410 | RVA: 0x00565010 | VA: 0x00965010 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// Calculate adjusted value with range check and scaling
char __cdecl sub_563C80(char a1)
{
  int v1; // eax
  int v2; // ecx

  if ( (unsigned __int8)(a1 + 0x1F) > 0x3Eu )
  {
    if ( a1 < 0 )
      v2 = 2 * a1 + 0x40;
    else
      v2 = 2 * a1 - 0x40;
    return v2 / 3;
  }
  else
  {
    LOBYTE(v1) = 0;
  }
  return v1;
}

//======================================================================
// PadDebugDump_563CD0
// FO: 0x005630D0 | RVA: 0x00563CD0 | VA: 0x00963CD0 | address: VERIFIED
// 1.1.0 FO: 0x00564460 | RVA: 0x00565060 | VA: 0x00965060 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl PadDebugDump_563CD0(int a1)
{
  _DWORD v2[11]; // [esp+0h] [ebp-4Ch] BYREF

  cEm_CopyData(&a1, v2);
  OSReport("::CTRL DATA::\n");
  OSReport("AnalogX: %i\n", v2[0]);
  OSReport("AnalogY: %i\n", v2[1]);
  OSReport("AnalogRX: %i\n", v2[3]);
  OSReport("AnalogRY: %i\n", v2[4]);
  OSReport("AnalogZ: %i\n", v2[2]);
  OSReport("AnalogRZ: %i\n", v2[5]);
  OSReport("Buttons: %08x\n", v2[0xA]);
  OSReport("::END CTRL DATA::\n");
  return CEmReleaseDevice(&a1);
}

//======================================================================
// KEY_ReportData
// FO: 0x005631B0 | RVA: 0x00563DB0 | VA: 0x00963DB0 | address: VERIFIED
// 1.1.0 FO: 0x00564540 | RVA: 0x00565140 | VA: 0x00965140 | code: same
// called by: nobody found
//======================================================================
void __cdecl KEY_ReportData(KEY *a1)
{
  OSReport("::KEY DATA::\n");
  OSReport("AnalogLX: %i\n", a1->AnalogLX_0);
  OSReport("AnalogLY: %i\n", a1->AnalogLY_4);
  OSReport("AnalogRX: %i\n", a1->AnalogRX_8);
  OSReport("AnalogRY: %i\n", a1->AnalogRY_9);
  OSReport("Triggered: %08x\n", a1->btn_trg_20.lo);
  OSReport("On: %08x\n", a1->btn_on_18.lo);
  OSReport("Released: %08x\n", a1->btn_rel_28.lo);
  OSReport("Repeat: %08x\n", a1->btn_rep_30.lo);
  OSReport("Repeat2: %08x\n", a1->btn_rep2_38.lo);
  OSReport("::END KEY DATA::\n--------\n");
}

//======================================================================
// ProcessControllerInput
// FO: 0x005632A0 | RVA: 0x00563EA0 | VA: 0x00963EA0 | address: VERIFIED
// 1.1.0 FO: 0x00564630 | RVA: 0x00565230 | VA: 0x00965230 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: PadRead, call_ProcessControllerInput_564240
//======================================================================
int __cdecl ProcessControllerInput(int a1, int a2, _DWORD *a3)
{
  unsigned int v3; // esi
  unsigned int v5; // edi
  int v6; // ecx
  unsigned int v7; // edx

  v3 = 0;
  if ( !a2 )
    return 0;
  v5 = 0x20000;
  while ( 1 )
  {
    v6 = a1 & v3;
    v7 = a2 & v5;
    if ( a2 & v5 | a1 & v3 )
      break;
    v3 = __PAIR64__(v5, v3) >> 1;
    v5 >>= 1;
    if ( !v5 )
      return 0;
  }
  if ( v7 > 0x400 || v7 >= 0x400 && v6 )
  {
    if ( v7 <= 0x8000 && (v7 < 0x8000 || !v6) )
    {
      if ( v6 || v7 != 0x8000 )
      {
        if ( v7 > 0x2000 )
        {
          if ( v6 || v7 != 0x4000 )
            return 0;
          return a3[4] - 0x7FFF;
        }
        if ( v7 >= 0x2000 && v6 || v6 )
          return 0;
        if ( v7 != 0x2000 )
        {
          if ( v7 == 0x800 )
            return a3[1] - 0x7FFF;
          if ( v7 != 0x1000 )
            return 0;
          return a3[2] - 0x7FFF;
        }
        return a3[3] - 0x7FFF;
      }
      return a3[5] - 0x7FFF;
    }
    if ( v7 > 0x40000 )
    {
      if ( v6 || v7 != 0x80000 )
        return 0;
    }
    else
    {
      if ( v7 >= 0x40000 && v6 || v6 )
        return 0;
      if ( v7 != 0x40000 )
      {
        if ( v7 != 0x10000 )
        {
          if ( v7 != 0x20000 )
            return 0;
          return a3[7] - 0x7FFF;
        }
        return a3[6] - 0x7FFF;
      }
    }
  }
  else
  {
    if ( !v6 && v7 == 0x400 )
      return *a3 - 0x7FFF;
    if ( v7 <= 0x20 && (v7 < 0x20 || !v6) )
    {
      if ( v6 || v7 != 0x20 )
      {
        if ( v7 <= 4 )
        {
          if ( v7 >= 4 && v6 || v6 )
            return 0;
          if ( v7 != 4 )
          {
            if ( v7 != 1 )
            {
              if ( v7 == 2 )
                return a3[1] - 0x7FFF;
              return 0;
            }
            return *a3 - 0x7FFF;
          }
          return a3[2] - 0x7FFF;
        }
        if ( v6 )
          return 0;
        if ( v7 != 8 )
        {
          if ( v7 != 0x10 )
            return 0;
          return a3[4] - 0x7FFF;
        }
        return a3[3] - 0x7FFF;
      }
      return a3[5] - 0x7FFF;
    }
    if ( v7 > 0x100 )
    {
      if ( v6 )
        return 0;
      if ( v7 != 0x200 )
        return 0;
    }
    else
    {
      if ( v7 >= 0x100 && v6 || v6 )
        return 0;
      if ( v7 != 0x100 )
      {
        if ( v7 != 0x40 )
        {
          if ( v7 != 0x80 )
            return 0;
          return a3[7] - 0x7FFF;
        }
        return a3[6] - 0x7FFF;
      }
    }
  }
  return a3[8] - 0x7FFF;
}
// 5652DA: conditional instruction was optimized away because ecx.4==0
// 5652E7: conditional instruction was optimized away because ecx.4==0
// 565313: conditional instruction was optimized away because ecx.4==0
// 565354: conditional instruction was optimized away because ecx.4==0
// 565365: conditional instruction was optimized away because ecx.4==0
// 5653FA: conditional instruction was optimized away because ecx.4==0
// 56540E: conditional instruction was optimized away because ecx.4==0
// 5654A0: conditional instruction was optimized away because ecx.4==0
// 5654B0: conditional instruction was optimized away because ecx.4==0

//======================================================================
// call_ProcessControllerInput_564240
// FO: 0x00563640 | RVA: 0x00564240 | VA: 0x00964240 | address: VERIFIED
// 1.1.0 FO: 0x005649D0 | RVA: 0x005655D0 | VA: 0x009655D0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
double __cdecl call_ProcessControllerInput_564240(int a1, int a2, _DWORD *a3)
{
  return (float)((double)ProcessControllerInput(a1, a2, a3) / 65534.0);
}

//======================================================================
// KeyClear
// FO: 0x00563680 | RVA: 0x00564280 | VA: 0x00964280 | address: VERIFIED
// 1.1.0 FO: 0x00564A10 | RVA: 0x00565610 | VA: 0x00965610 | code: same
// called by: KeyStop, PadRead, R513_moveObject_3B9390, sceAtFunc_item
//======================================================================
void __cdecl KeyClear(uint64_t un_stop_bit)
{
  uint64_t v1; // kr00_8

  v1 = un_stop_bit;
  if ( un_stop_bit )
    un_stop_mask_453 = un_stop_bit;
  else
    v1 = un_stop_mask_453;
  *(_QWORD *)&Key.btn_on_18 &= v1;
  *(_QWORD *)&Key.btn_trg_20 &= v1;
  *(_QWORD *)&Key.btn_rel_28 &= v1;
  *(_QWORD *)&Key.btn_rep_30 &= v1;
  *(_QWORD *)&Key.btn_rep2_38 &= v1;
  *(_WORD *)&Key.triggerLeft_A = 0;
  pG->Flags_STATUS_0_501C[0] &= ~STA_PL_ACTION;
  pG->Flags_STATUS_0_501C[0] &= ~STA_PL_CHECK;
  pG->Flags_STATUS_0_501C[0] &= ~STA_PL_CHECK2;
}
// E22A28: using guessed type __int64 un_stop_mask_453;

//======================================================================
// Controller_SetVibration
// FO: 0x00563750 | RVA: 0x00564350 | VA: 0x00964350 | address: VERIFIED
// 1.1.0 FO: 0x00564AE0 | RVA: 0x005656E0 | VA: 0x009656E0 | code: same
// called by: wrap_Controller_SetVibration_564440
//======================================================================
int __cdecl Controller_SetVibration(DWORD controllerIndex, int vibrationMode)
{
  int result; // eax
  XINPUT_VIBRATION *v3; // edi
  DWORD ActivePad_mb; // eax
  XINPUT_STATE pState; // [esp+8h] [ebp-20h] BYREF
  XINPUT_VIBRATION pVibration[3]; // [esp+18h] [ebp-10h] BYREF

  result = 0;
  v3 = &pVibration[controllerIndex];
  *v3 = 0;
  memset(&pState, 0, sizeof(pState));
  if ( controllerIndex < 4 )
  {
    result = XInputGetState(controllerIndex, &pState);
    if ( !result )
    {
      result = vibrationMode;
      if ( vibrationMode == 1 )
      {
        v3->wLeftMotorSpeed = 0x9C40;
        pVibration[controllerIndex].wRightMotorSpeed = 0x4E20;
        dword_E22A34[controllerIndex] = 3;
LABEL_10:
        ActivePad_mb = QlocGetActivePad_mb();
        return XInputSetState(ActivePad_mb, v3);
      }
      if ( !vibrationMode )
      {
        result = dword_E22A34[controllerIndex];
        if ( result > 0 )
          dword_E22A34[controllerIndex] = --result;
        if ( dword_E22A34[controllerIndex] <= 0 )
        {
          v3->wLeftMotorSpeed = 0;
          pVibration[controllerIndex].wRightMotorSpeed = 0;
          goto LABEL_10;
        }
      }
    }
  }
  return result;
}
// E22A34: using guessed type int dword_E22A34[5];

//======================================================================
// wrap_Controller_SetVibration_564440
// FO: 0x00563840 | RVA: 0x00564440 | VA: 0x00964440 | address: VERIFIED
// 1.1.0 FO: 0x00564BD0 | RVA: 0x005657D0 | VA: 0x009657D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl wrap_Controller_SetVibration_564440(DWORD dwUserIndex, int a2)
{
  return Controller_SetVibration(dwUserIndex, a2);
}

//======================================================================
// return_1_564450
// FO: 0x00563850 | RVA: 0x00564450 | VA: 0x00964450 | address: VERIFIED
// 1.1.0 FO: 0x00564BE0 | RVA: 0x005657E0 | VA: 0x009657E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_1_564450()
{
  return 1;
}

//======================================================================
// PullVibWork
// FO: 0x00563860 | RVA: 0x00564460 | VA: 0x00964460 | address: VERIFIED
// 1.1.0 FO: 0x00564BF0 | RVA: 0x005657F0 | VA: 0x009657F0 | code: same
// called by: nobody found
//======================================================================
PAD_MOTOR *__cdecl PullVibWork()
{
  PAD_MOTOR *result; // eax
  int v1; // ecx

  result = Joy[0].motor_6C;
  v1 = 0xA;
  if ( (pSys->flags_CONFIG_0[0] & CFG_VIBRATION) == 0 )
    return 0;
  while ( 1 )
  {
    --v1;
    if ( !result->time_4 )
      break;
    ++result;
    if ( !v1 )
      return 0;
  }
  *(_DWORD *)&result->flag_0 = 0;
  *(_DWORD *)&result->time_4 = 0;
  result->level_8 = 0;
  result->fade_C = 0;
  return result;
}

//======================================================================
// VibSet
// FO: 0x005638B0 | RVA: 0x005644B0 | VA: 0x009644B0 | address: VERIFIED
// 1.1.0 FO: 0x00564C40 | RVA: 0x00565840 | VA: 0x00965840 | code: same
// called by: gamepad_menu, obj43DmCk
//======================================================================
void __cdecl VibSet(uint32_t time, uint32_t level, uint32_t delay, uint32_t flag)
{
  PAD_MOTOR *motor_6C; // eax
  int v5; // ecx
  __int16 v6; // cx

  motor_6C = Joy[0].motor_6C;
  v5 = 0xA;
  if ( (pSys->flags_CONFIG_0[0] & CFG_VIBRATION) != 0 )
  {
    while ( 1 )
    {
      --v5;
      if ( !motor_6C->time_4 )
        break;
      ++motor_6C;
      if ( !v5 )
        return;
    }
    *(_DWORD *)&motor_6C->flag_0 = 0;
    *(_DWORD *)&motor_6C->time_4 = 0;
    motor_6C->level_8 = 0;
    motor_6C->fade_C = 0;
    v6 = time;
    if ( time > 0xFF )
      v6 = 0xFF;
    motor_6C->flag_0 = flag;
    motor_6C->time_4 = v6;
    motor_6C->delay_2 = delay;
    motor_6C->level_8 = level << 7;
    motor_6C->fade_C = 0;
  }
}

//======================================================================
// VibSetFade
// FO: 0x00563940 | RVA: 0x00564540 | VA: 0x00964540 | address: VERIFIED
// 1.1.0 FO: 0x00564CD0 | RVA: 0x005658D0 | VA: 0x009658D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl VibSetFade(uint32_t time, uint32_t start, uint32_t end, uint32_t delay, uint32_t flag)
{
  PAD_MOTOR *motor_6C; // ecx
  int v6; // eax
  uint32_t v7; // edx
  uint32_t v8; // edi

  motor_6C = Joy[0].motor_6C;
  v6 = 0xA;
  if ( (pSys->flags_CONFIG_0[0] & CFG_VIBRATION) != 0 )
  {
    while ( 1 )
    {
      --v6;
      if ( !motor_6C->time_4 )
        break;
      ++motor_6C;
      if ( !v6 )
        return;
    }
    v7 = start;
    *(_DWORD *)&motor_6C->flag_0 = 0;
    *(_DWORD *)&motor_6C->time_4 = 0;
    motor_6C->level_8 = 0;
    motor_6C->fade_C = 0;
    if ( start > 0xFF )
      v7 = 0xFF;
    v8 = end;
    if ( end > 0xFF )
      v8 = 0xFF;
    motor_6C->flag_0 = flag;
    motor_6C->time_4 = (int)((double)time / pG->deltaTime_70);
    motor_6C->delay_2 = delay;
    motor_6C->level_8 = v7 << 7;
    motor_6C->fade_C = ((v8 - v7) << 7) / time;
  }
}

//======================================================================
// VibSetDataCore
// FO: 0x00563A40 | RVA: 0x00564640 | VA: 0x00964640 | address: VERIFIED
// 1.1.0 FO: 0x00564DD0 | RVA: 0x005659D0 | VA: 0x009659D0 | code: same
// called by: VibSetData
//======================================================================
void __cdecl VibSetDataCore(VIB_INFO *pInfo, uint32_t flag)
{
  uint16_t *p_time; // edi
  bool v3; // zf
  PAD_MOTOR *motor_6C; // ecx
  int v5; // eax
  int v6; // esi
  GLOBAL_WK *v7; // ebx
  int v8; // edx
  uint16_t v9; // ax
  int v10; // [esp+8h] [ebp-8h]

  v10 = 0;
  if ( pInfo->num )
  {
    p_time = &pInfo->data.time;
LABEL_3:
    v3 = (pSys->flags_CONFIG_0[0] & CFG_VIBRATION) == 0;
    motor_6C = Joy[0].motor_6C;
    v5 = 0xA;
    while ( !v3 )
    {
      --v5;
      if ( !motor_6C->time_4 )
      {
        *(_DWORD *)&motor_6C->flag_0 = 0;
        *(_DWORD *)&motor_6C->time_4 = 0;
        motor_6C->level_8 = 0;
        motor_6C->fade_C = 0;
        v6 = 0x20 * *((unsigned __int8 *)p_time + 2);
        v7 = pG;
        v8 = ((0x20 * *((unsigned __int8 *)p_time + 3) - v6) << 7) / *p_time;
        motor_6C->flag_0 = flag | p_time[0xFFFFFFFE];
        if ( 0.0 == v7->deltaTime_70 )
          v9 = *p_time;
        else
          v9 = (int)((double)*p_time / v7->deltaTime_70);
        motor_6C->time_4 = v9;
        motor_6C->delay_2 = p_time[0xFFFFFFFF];
        motor_6C->level_8 = v6 << 7;
        motor_6C->fade_C = v8;
        p_time += 4;
        if ( ++v10 < pInfo->num )
          goto LABEL_3;
        return;
      }
      ++motor_6C;
      v3 = v5 == 0;
    }
  }
}

//======================================================================
// VibSetData
// FO: 0x00563B70 | RVA: 0x00564770 | VA: 0x00964770 | address: VERIFIED
// 1.1.0 FO: 0x00564F00 | RVA: 0x00565B00 | VA: 0x00965B00 | code: same
// called by: LockOnCursor::move, Obj41AtkCk, PlBombHitCk, Pl_R0_Die, R226Main, R318EventLaserMove, cEm4e_gatlingGunFire, cObj12::throwMove (+163 more)
//======================================================================
void __cdecl VibSetData(uint32_t addr, uint32_t index, uint32_t flag)
{
  int v3; // eax

  if ( index < *(_DWORD *)addr )
  {
    v3 = *(_DWORD *)(addr + 4 * index + 4);
    if ( v3 )
      VibSetDataCore((VIB_INFO *)(addr + v3), flag);
  }
}

//======================================================================
// VibSetClear
// FO: 0x00563BA0 | RVA: 0x005647A0 | VA: 0x009647A0 | address: VERIFIED
// 1.1.0 FO: 0x00564F30 | RVA: 0x00565B30 | VA: 0x00965B30 | code: same
// called by: SceEventStart, SceUpCutStart, VibControl, cDvd::ErrCheck, gameOption, systemSoftReset
//======================================================================
void __cdecl VibSetClear()
{
  DWORD ActivePad_mb; // eax
  XINPUT_STATE pState; // [esp+4h] [ebp-20h] BYREF
  XINPUT_VIBRATION pVibration; // [esp+14h] [ebp-10h] BYREF

  memset(Joy[0].motor_6C, 0, sizeof(Joy[0].motor_6C));
  memset(&pState, 0, sizeof(pState));
  pVibration = 0;
  if ( !XInputGetState(0, &pState) )
  {
    if ( dword_E22A34[0] <= 0 || (--dword_E22A34[0], dword_E22A34[0] <= 0) )
    {
      pVibration = 0;
      ActivePad_mb = QlocGetActivePad_mb();
      XInputSetState(ActivePad_mb, &pVibration);
    }
  }
  pVibration = 0;
  memset(&pState, 0, sizeof(pState));
  XInputGetState(0, &pState);
  Joy[0].motor_state_68 = 0;
  Vib_level = 0;
}
// E2291C: using guessed type int Vib_level;
// E22A34: using guessed type int dword_E22A34[5];

//======================================================================
// VibSetClearType
// FO: 0x00563C70 | RVA: 0x00564870 | VA: 0x00964870 | address: VERIFIED
// 1.1.0 FO: 0x00565000 | RVA: 0x00565C00 | VA: 0x00965C00 | code: same
// called by: plem10_NeckHang, plem22_JumpAtkHit, plem2b_Strangle, plem36_CatchHit, plem36_D_CatchHit, subem10_NeckHang_Ashley
//======================================================================
void __cdecl VibSetClearType(uint32_t type)
{
  PAD_MOTOR *motor_6C; // eax
  int v2; // ecx

  motor_6C = Joy[0].motor_6C;
  v2 = 0xA;
  do
  {
    --v2;
    if ( (motor_6C->flag_0 & type & 0xF) != 0 )
      motor_6C->time_4 = 0;
    ++motor_6C;
  }
  while ( v2 );
}

//======================================================================
// PadCheckStatus
// FO: 0x00563D40 | RVA: 0x00564940 | VA: 0x00964940 | address: VERIFIED
// 1.1.0 FO: 0x005650D0 | RVA: 0x00565CD0 | VA: 0x00965CD0 | code: same
// called by: nobody found
//======================================================================
bool __cdecl PadCheckStatus()
{
  return 0;
}

//======================================================================
// KeyTrgCheck
// FO: 0x00563D50 | RVA: 0x00564950 | VA: 0x00964950 | address: VERIFIED
// 1.1.0 FO: 0x005650E0 | RVA: 0x00565CE0 | VA: 0x00965CE0 | code: same
// called by: ButtonCount, Event::ExecActBtn, Evt_R317S13_Func, ItemCommand::move, MovieBrowser_handleListInput_3CB990, MovieBrowser_handleSelectInput_3CBBC0, PieceCommand::move, R100_DifficultySelect (+42 more)
//======================================================================
unsigned int __cdecl KeyTrgCheck(KEY_BTNS a1)
{
  if ( (a1 & *(_QWORD *)&Key.btn_trg_20) != 0 )
    return 0xFFFFFFFF;
  else
    return 0;
}

//======================================================================
// KeyOnCheck
// FO: 0x00563D80 | RVA: 0x00564980 | VA: 0x00964980 | address: VERIFIED
// 1.1.0 FO: 0x00565110 | RVA: 0x00565D10 | VA: 0x00965D10 | code: same
// called by: cActionButton::checkButton
//======================================================================
unsigned int __cdecl KeyOnCheck(KEY_BTNS a1)
{
  if ( (a1 & *(_QWORD *)&Key.btn_on_18) != 0 )
    return 0xFFFFFFFF;
  else
    return 0;
}

//======================================================================
// KeyRepCheck
// FO: 0x00563DB0 | RVA: 0x005649B0 | VA: 0x009649B0 | address: VERIFIED
// 1.1.0 FO: 0x00565140 | RVA: 0x00565D40 | VA: 0x00965D40 | code: same
// called by: CapSelect::move, ItemCommand::move, PieceCommand::move, itemSelect, pzlPlayer::movePiece, pzlPlayer::selPiece, sscrnMainMenu
//======================================================================
unsigned int __cdecl KeyRepCheck(KEY_BTNS a1)
{
  if ( (a1 & *(_QWORD *)&Key.btn_rep_30) != 0 )
    return 0xFFFFFFFF;
  else
    return 0;
}

//======================================================================
// PadDPDPowerOn
// FO: 0x00563DE0 | RVA: 0x005649E0 | VA: 0x009649E0 | address: VERIFIED
// 1.1.0 FO: 0x00565170 | RVA: 0x00565D70 | VA: 0x00965D70 | code: same
// called by: gameInit
//======================================================================
void PadDPDPowerOn()
{
  WPadDPDPowerFlag = 1;
}
// 82CADC: using guessed type int WPadDPDPowerFlag;

//======================================================================
// PadDPDPowerOff
// FO: 0x00563DF0 | RVA: 0x005649F0 | VA: 0x009649F0 | address: VERIFIED
// 1.1.0 FO: 0x00565180 | RVA: 0x00565D80 | VA: 0x00965D80 | code: same
// called by: R51eEventS10_mb, r333_gameResult, titleAda, titleMain, titleMenuInit, titleSub
//======================================================================
void PadDPDPowerOff()
{
  WPadDPDPowerFlag = 0;
}
// 82CADC: using guessed type int WPadDPDPowerFlag;

//======================================================================
// GetConstantOne
// FO: 0x00563E00 | RVA: 0x00564A00 | VA: 0x00964A00 | address: VERIFIED
// 1.1.0 FO: 0x00565190 | RVA: 0x00565D90 | VA: 0x00965D90 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: tvModePC_Startup_maybe
//======================================================================
int GetConstantOne()
{
  return 1;
}

//======================================================================
// GetPadButtonsOn
// FO: 0x00563E10 | RVA: 0x00564A10 | VA: 0x00964A10 | address: VERIFIED
// 1.1.0 FO: 0x005651A0 | RVA: 0x00565DA0 | VA: 0x00965DA0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: tvModePC_Startup_maybe
//======================================================================
__int16 GetPadButtonsOn()
{
  return g_QlocPad0_BtnsOn;
}
// E22880: using guessed type __int16 g_QlocPad0_BtnsOn;

//======================================================================
// field_get_0_564A20
// FO: 0x00563E20 | RVA: 0x00564A20 | VA: 0x00964A20 | address: VERIFIED
// 1.1.0 FO: 0x005651B0 | RVA: 0x00565DB0 | VA: 0x00965DB0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_get_0_564A20(void *this)
{
  return *(_DWORD *)this;
}

//======================================================================
// math_fast_power
// FO: 0x00563E30 | RVA: 0x00564A30 | VA: 0x00964A30 | address: VERIFIED
// 1.1.0 FO: 0x005651C0 | RVA: 0x00565DC0 | VA: 0x00965DC0 | code: same
// called by: math_power_wrapper
//======================================================================
// 快速幂运算算法：计算base_value的exponent次幂，使用二进制快速幂算法优化
double __cdecl math_fast_power(float base_value, int exponent)
{
  unsigned int abs_exponent; // eax
  double temp_base; // st7
  double result_value; // st7
  int accumulator; // [esp+Ch] [ebp+Ch]

  abs_exponent = exponent;
  if ( exponent < 0 )
    abs_exponent = -exponent;
  *(float *)&accumulator = 1.0;
  while ( 1 )
  {
    temp_base = base_value;
    if ( (abs_exponent & 1) != 0 )
      *(float *)&accumulator = *(float *)&accumulator * temp_base;
    abs_exponent >>= 1;
    if ( !abs_exponent )
      break;
    base_value = temp_base * temp_base;
  }
  result_value = *(float *)&accumulator;
  if ( exponent < 0 )
    return (float)(1.0 / result_value);
  return (float)result_value;
}

//======================================================================
// wrap_strcpy_s_564A90
// FO: 0x00563E90 | RVA: 0x00564A90 | VA: 0x00964A90 | address: VERIFIED
// 1.1.0 FO: 0x00565220 | RVA: 0x00565E20 | VA: 0x00965E20 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
errno_t __cdecl wrap_strcpy_s_564A90(char *Destination, char *Source)
{
  return strcpy_s(Destination, 0x80u, Source);
}

//======================================================================
// minmax
// FO: 0x00563EB0 | RVA: 0x00564AB0 | VA: 0x00964AB0 | address: VERIFIED
// 1.1.0 FO: 0x00565240 | RVA: 0x00565E40 | VA: 0x00965E40 | code: same
// called by: PadRead
//======================================================================
int __cdecl minmax(int a1, int a2, int a3)
{
  int result; // eax

  result = a3;
  if ( a1 <= a3 )
  {
    result = a2;
    if ( a1 >= a2 )
      return a1;
  }
  return result;
}

//======================================================================
// math_power_wrapper
// FO: 0x00563ED0 | RVA: 0x00564AD0 | VA: 0x00964AD0 | address: VERIFIED
// 1.1.0 FO: 0x00565260 | RVA: 0x00565E60 | VA: 0x00965E60 | code: same
// called by: nobody found
//======================================================================
// 数学快速幂运算的包装函数
void __cdecl math_power_wrapper(float base_value, int exponent)
{
  math_fast_power(base_value, exponent);
}

//======================================================================
// PadDInputInitInstance
// FO: 0x005643C0 | RVA: 0x00564FC0 | VA: 0x00964FC0 | address: VERIFIED
// 1.1.0 FO: 0x00565750 | RVA: 0x00566350 | VA: 0x00966350 | code: same
// called by: PadDInputDeviceEnumCb
//======================================================================
int __cdecl PadDInputInitInstance(int a1)
{
  IDirectInput8A *v1; // eax
  HWND v2; // edi
  int v3; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  void *v8; // eax
  cEm *v9; // esi
  cQloc *Qloc; // eax
  float v11; // [esp+Ch] [ebp-148h] BYREF
  int v12; // [esp+10h] [ebp-144h] BYREF
  int v13; // [esp+14h] [ebp-140h]
  _DWORD v14[5]; // [esp+3Ch] [ebp-118h] BYREF
  CHAR OutputString[256]; // [esp+50h] [ebp-104h] BYREF

  v1 = ppvOut;
  v2 = g_D3D_hWnd;
  v11 = 0.0;
  if ( !ppvOut )
  {
    sprintf_3(OutputString, "No DiDevice");
    OutputDebugStringA(OutputString);
    v1 = ppvOut;
  }
  v3 = v1->lpVtbl->CreateDevice(v1, (const GUID *const)(a1 + 4), (LPDIRECTINPUTDEVICE8A *)&v11, 0);
  if ( v3 < 0 )
  {
    sprintf_3(OutputString, "Error - CreateDevice() HRESULT=%08X\n", v3);
LABEL_5:
    OutputDebugStringA(OutputString);
    return 0;
  }
  v5 = (*(int (__stdcall **)(float, void *))(*(_DWORD *)LODWORD(v11) + 0x2C))(COERCE_FLOAT(LODWORD(v11)), &unk_7B9C54);
  if ( v5 >= 0 )
  {
    v6 = (*(int (__stdcall **)(float, HWND, int))(*(_DWORD *)LODWORD(v11) + 0x34))(COERCE_FLOAT(LODWORD(v11)), v2, 9);
    if ( v6 < 0 )
    {
      sprintf_3(OutputString, "Error - SetCooperativeLevel() HRESULT=%08X\n", v6);
      OutputDebugStringA(OutputString);
    }
    v12 = 0x2C;
    v7 = (*(int (__stdcall **)(float, int *))(*(_DWORD *)LODWORD(v11) + 0xC))(COERCE_FLOAT(LODWORD(v11)), &v12);
    if ( v7 < 0 )
    {
      sprintf_3(OutputString, "Error - GetCapabilities() HRESULT=%08X\n", v7);
      goto LABEL_5;
    }
    if ( (v13 & 0x100) != 0 )
    {
      v14[0] = 0x14;
      v14[1] = 0x10;
      memset(&v14[2], 0, 0xC);
      (*(void (__stdcall **)(float, int, _DWORD *))(*(_DWORD *)LODWORD(v11) + 0x18))(COERCE_FLOAT(LODWORD(v11)), 9, v14);
    }
    (*(void (__stdcall **)(float))(*(_DWORD *)LODWORD(v11) + 0x1C))(COERCE_FLOAT(LODWORD(v11)));
    v8 = malloc(0x1B0u);
    if ( v8 )
      v9 = (cEm *)THIS_PTR_ADDR_28CEF0_xref(v8);
    else
      v9 = 0;
    memset(v9, 0, 0x1B0u);
    v9->world_old2_88.z = v11;
    InitializeCEmObject(v9);
    Qloc = cQloc::GetQloc();
    FormatGuidString(Qloc, v9);
    return 0;
  }
  else
  {
    sprintf_3(OutputString, "Error - SetDataFormat() HRESULT=%08X\n", v5);
    OutputDebugStringA(OutputString);
    return 0;
  }
}

//======================================================================
// KeyStop
// FO: 0x00564650 | RVA: 0x00565250 | VA: 0x00965250 | address: VERIFIED
// 1.1.0 FO: 0x005659E0 | RVA: 0x005665E0 | VA: 0x009665E0 | code: same
// called by: DiedemoExec, MessageControl::MesSet, OpeSetOpenTerm, R127Init, R237Init, R334_bullCrashSequence_425630, R334_killPlayer_4255E0, R513_moveObject_3BF770 (+31 more)
//======================================================================
void __cdecl KeyStop(uint64_t un_stop_bit)
{
  pG->Flags_STOP_0_170 |= SPF_KEY;
  KeyClear(un_stop_bit);
}

//======================================================================
// VibControl
// FO: 0x00564680 | RVA: 0x00565280 | VA: 0x00965280 | address: VERIFIED
// 1.1.0 FO: 0x00565A10 | RVA: 0x00566610 | VA: 0x00966610 | code: same
// called by: PadRead
//======================================================================
void __cdecl VibControl()
{
  uint16_t *p_time_4; // esi
  uint16_t v1; // ax
  uint16_t v2; // cx
  signed int v3; // edi
  int v4; // ebx
  uint8_t v5; // al
  BOOL v6; // esi
  DWORD ActivePad_mb; // eax
  int v8; // esi
  DWORD v9; // eax
  DWORD v10; // eax
  DWORD v11; // eax
  signed int v12; // [esp+8h] [ebp-28h]
  uint8_t motor_state_68; // [esp+Fh] [ebp-21h]
  XINPUT_STATE pState; // [esp+10h] [ebp-20h] BYREF
  XINPUT_VIBRATION pVibration; // [esp+20h] [ebp-10h] BYREF

  motor_state_68 = Joy[0].motor_state_68;
  v12 = 0;
  p_time_4 = &Joy[0].motor_6C[0].time_4;
  do
  {
    v1 = *p_time_4;
    if ( *p_time_4 )
    {
      v2 = p_time_4[0xFFFFFFFF];
      if ( v2 )
      {
        p_time_4[0xFFFFFFFF] = v2 - 1;
      }
      else
      {
        *((_DWORD *)p_time_4 + 1) += *((_DWORD *)p_time_4 + 2);
        v3 = *((_DWORD *)p_time_4 + 1);
        *p_time_4 = v1 - 1;
        if ( (p_time_4[0xFFFFFFFE] & 0x8000u) != 0 )
        {
          v4 = Rnd() << 8;
          v3 = (v4 + (unsigned int)Rnd()) % (v3 + 1);
        }
        if ( v12 < v3 )
          v12 = v3;
      }
    }
    p_time_4 += 8;
  }
  while ( (int)p_time_4 < (int)&Joy[0].PAD_unk_10C[4] );
  Vib_level += v12;
  if ( Vib_level < 0x7F80 )
  {
    v5 = 0;
  }
  else
  {
    Vib_level -= 0x7F80;
    v5 = 1;
  }
  Joy[0].motor_state_68 = v5;
  if ( v5 == motor_state_68 )
  {
    if ( !v5 )
      VibSetClear();
  }
  else
  {
    pVibration = 0;
    if ( WPadMode == 1 )
    {
      memset(&pState, 0, sizeof(pState));
      v6 = v5 == 1;
      if ( !XInputGetState(0, &pState) )
      {
        if ( v6 )
        {
          pVibration = (XINPUT_VIBRATION)0x4E209C40;
          dword_E22A34[0] = 3;
        }
        else
        {
          if ( dword_E22A34[0] > 0 && --dword_E22A34[0] > 0 )
            goto LABEL_22;
          pVibration = 0;
        }
        ActivePad_mb = QlocGetActivePad_mb();
        XInputSetState(ActivePad_mb, &pVibration);
      }
LABEL_22:
      memset(&pState, 0, sizeof(pState));
      pVibration = 0;
      XInputGetState(0, &pState);
      return;
    }
    if ( !WPadMode )
    {
      memset(&pState, 0, sizeof(pState));
      v8 = (v5 != 1) + 1;
      if ( !XInputGetState(0, &pState) )
      {
        if ( v8 == 1 )
        {
          pVibration = (XINPUT_VIBRATION)0x4E209C40;
          dword_E22A34[0] = 3;
LABEL_31:
          v9 = QlocGetActivePad_mb();
          XInputSetState(v9, &pVibration);
          goto LABEL_32;
        }
        if ( !v8 )
        {
          if ( dword_E22A34[0] <= 0 || (--dword_E22A34[0], dword_E22A34[0] <= 0) )
          {
            pVibration = 0;
            goto LABEL_31;
          }
        }
      }
LABEL_32:
      memset(&pState, 0, sizeof(pState));
      pVibration = 0;
      if ( !XInputGetState(0, &pState) )
      {
        if ( dword_E22A34[0] <= 0 || (--dword_E22A34[0], dword_E22A34[0] <= 0) )
        {
          pVibration = 0;
          v10 = QlocGetActivePad_mb();
          XInputSetState(v10, &pVibration);
        }
      }
      return;
    }
    memset(&pState, 0, sizeof(pState));
    if ( !XInputGetState(0, &pState) )
    {
      if ( dword_E22A34[0] <= 0 || (--dword_E22A34[0], dword_E22A34[0] <= 0) )
      {
        pVibration = 0;
        v11 = QlocGetActivePad_mb();
        XInputSetState(v11, &pVibration);
      }
    }
    pVibration = 0;
    memset(&pState, 0, sizeof(pState));
    XInputGetState(0, &pState);
  }
}
// 56671A: conditional instruction was optimized away because esi.4==0
// E224B0: using guessed type int WPadMode;
// E2291C: using guessed type int Vib_level;
// E22A34: using guessed type int dword_E22A34[5];

//======================================================================
// PadDInputDeviceEnumCb
// FO: 0x005649F0 | RVA: 0x005655F0 | VA: 0x009655F0 | address: VERIFIED
// 1.1.0 FO: 0x00565D80 | RVA: 0x00566980 | VA: 0x00966980 | code: same
// address taken by: PadDInputRescan_inlined, cQloc::PadDInputInit, cQloc::PadDInputRead
//======================================================================
BOOL __stdcall PadDInputDeviceEnumCb(int a1, int a2)
{
  cQloc *Qloc; // eax
  CHAR OutputString[256]; // [esp+8h] [ebp-208h] BYREF
  char Buffer[260]; // [esp+108h] [ebp-108h] BYREF

  sprintf_3(OutputString, "Started enumerating controllers!!!\n");
  OutputDebugStringA(OutputString);
  if ( Check_Hardware_Device_WMI((_DWORD *)(a1 + 0x14)) )
  {
    OSReport("Found XInput device\n");
    return 1;
  }
  OSReport("Found NOT XInput device\n");
  SafeStringFormat(
    Buffer,
    "%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X",
    *(_DWORD *)(a1 + 4),
    *(unsigned __int16 *)(a1 + 8),
    *(unsigned __int16 *)(a1 + 0xA),
    *(unsigned __int8 *)(a1 + 0xC),
    *(unsigned __int8 *)(a1 + 0xD),
    *(unsigned __int8 *)(a1 + 0xE),
    *(unsigned __int8 *)(a1 + 0xF),
    *(unsigned __int8 *)(a1 + 0x10),
    *(unsigned __int8 *)(a1 + 0x11),
    *(unsigned __int8 *)(a1 + 0x12),
    *(unsigned __int8 *)(a1 + 0x13));
  OSReport("InstanceName: %s\n", (const char *)(a1 + 0x28));
  OSReport("Drv: - InstanceGUID={%s}\n", Buffer);
  memset(Buffer, 0, sizeof(Buffer));
  SafeStringFormat(
    Buffer,
    "%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X",
    *(_DWORD *)(a1 + 0x14),
    *(unsigned __int16 *)(a1 + 0x18),
    *(unsigned __int16 *)(a1 + 0x1A),
    *(unsigned __int8 *)(a1 + 0x1C),
    *(unsigned __int8 *)(a1 + 0x1D),
    *(unsigned __int8 *)(a1 + 0x1E),
    *(unsigned __int8 *)(a1 + 0x1F),
    *(unsigned __int8 *)(a1 + 0x20),
    *(unsigned __int8 *)(a1 + 0x21),
    *(unsigned __int8 *)(a1 + 0x22),
    *(unsigned __int8 *)(a1 + 0x23));
  OSReport("ProductName: %s\n", (const char *)(a1 + 0x12C));
  OSReport("Drv: - ProductGUID={%s}\n", Buffer);
  Qloc = cQloc::GetQloc();
  return FindStringInArray((const char *)Qloc, Buffer) || PadDInputInitInstance(a1) >= 0;
}

//======================================================================
// PadDInputRescan_inlined
// FO: 0x00564C00 | RVA: 0x00565800 | VA: 0x00965800 | address: VERIFIED
// 1.1.0 FO: 0x00565F90 | RVA: 0x00566B90 | VA: 0x00966B90 | code: same
// called by: nobody found
//======================================================================
IDirectInput8A *__thiscall PadDInputRescan_inlined(_BYTE *this)
{
  IDirectInput8A *result; // eax

  result = ppvOut;
  if ( ppvOut )
    result = (IDirectInput8A *)ppvOut->lpVtbl->EnumDevices(
                                 ppvOut,
                                 4,
                                 (LPDIENUMDEVICESCALLBACKA)PadDInputDeviceEnumCb,
                                 0,
                                 1);
  iLastUsedController = 0xFFFFFFFF;
  *(this + 0x2110) = 0;
  return result;
}

//======================================================================
// PadXInputRead
// FO: 0x00565090 | RVA: 0x00565C90 | VA: 0x00965C90 | address: VERIFIED
// 1.1.0 FO: 0x00566420 | RVA: 0x00567020 | VA: 0x00967020 | code: same
// called by: PadRead
//======================================================================
int __cdecl PadXInputRead(char *a1)
{
  DWORD v1; // ebx
  char *v2; // esi
  cQloc *Qloc; // eax
  DWORD *v4; // esi
  DWORD v5; // edi
  DWORD v6; // eax
  BOOL v7; // edx
  BOOL v9; // ecx
  DWORD v10; // edx
  DWORD v11; // eax
  double v12; // st7
  double v13; // st7
  __int16 v14; // dx
  double v15; // st7
  __int16 v16; // cx
  double v17; // st7
  __int16 v18; // ax
  __int16 v19; // ax
  __int16 v20; // cx
  DWORD v21; // eax
  bool v22; // cf
  XINPUT_STATE pState; // [esp+Ch] [ebp-14h] BYREF

  v1 = 0;
  v2 = a1;
  if ( !dword_E22870 )
  {
    if ( !dword_E22874 )
    {
      dword_E22874 = 1;
      return 0;
    }
    Qloc = cQloc::GetQloc();
    cQloc::PadWin32Init(Qloc);
    dword_E22870 = 1;
    dword_E22874 = 0;
  }
  if ( !g_IgnoreInputs )
  {
    if ( !a1 )
      v2 = (char *)&unk_E22670;
    v4 = (DWORD *)(v2 + 0x48);
    do
    {
      v5 = *v4;
      v6 = XInputGetState(v1, &pState) == 0;
      *v4 = v6;
      v7 = v5 && !v6;
      v4[2] = v7;
      v9 = !v5 && v6;
      v4[1] = v9;
      if ( v6 )
      {
        if ( v9 )
        {
          memset(v4 + 0xFFFFFFEE, 0, 0x58u);
          *v4 = 1;
          v4[1] = 1;
          XInputGetCapabilities(v1, 1u, (XINPUT_CAPABILITIES *)v4 + 0xFFFFFFFF);
        }
        v10 = *(_DWORD *)&pState.Gamepad.sThumbLX;
        v11 = *(_DWORD *)&pState.Gamepad.sThumbRX;
        *(v4 - 18) = *(_DWORD *)&pState.Gamepad.wButtons;
        *(v4 - 17) = v10;
        *(v4 - 16) = v11;
        if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_SPEAR_SET) != 0 )
        {
          *((float *)v4 + 0xFFFFFFF1) = NormalizeWithDeadzone(
                                          *((_WORD *)v4 + 0xFFFFFFDE),
                                          (int)((double)g_XInputDeadzone_LS * 0.5));
          *((float *)v4 + 0xFFFFFFF2) = NormalizeWithDeadzone(
                                          *((_WORD *)v4 + 0xFFFFFFDF),
                                          (int)((double)g_XInputDeadzone_LS * 0.5));
          *((float *)v4 + 0xFFFFFFF3) = NormalizeWithDeadzone(
                                          *((_WORD *)v4 + 0xFFFFFFE0),
                                          (int)((double)g_XInputDeadzone_RS * 0.5));
          v12 = NormalizeWithDeadzone(*((_WORD *)v4 + 0xFFFFFFE1), (int)((double)g_XInputDeadzone_RS * 0.5));
        }
        else
        {
          v13 = NormalizeWithDeadzone(*((_WORD *)v4 + 0xFFFFFFDE), g_XInputDeadzone_LS);
          v14 = *((_WORD *)v4 + 0xFFFFFFDF);
          *((float *)v4 + 0xFFFFFFF1) = v13;
          v15 = NormalizeWithDeadzone(v14, g_XInputDeadzone_LS);
          v16 = *((_WORD *)v4 + 0xFFFFFFE0);
          *((float *)v4 + 0xFFFFFFF2) = v15;
          v17 = NormalizeWithDeadzone(v16, g_XInputDeadzone_RS);
          v18 = *((_WORD *)v4 + 0xFFFFFFE1);
          *((float *)v4 + 0xFFFFFFF3) = v17;
          v12 = NormalizeWithDeadzone(v18, g_XInputDeadzone_RS);
        }
        *((float *)v4 + 0xFFFFFFF4) = v12;
        v19 = *((_WORD *)v4 + 0xFFFFFFDC);
        v20 = v19 & (v19 ^ *((_WORD *)v4 + 0xFFFFFFEA));
        v22 = *((_BYTE *)v4 + 0xFFFFFFBA) > 30u;
        *((_WORD *)v4 + 0xFFFFFFEA) = v19;
        v21 = v22;
        *((_WORD *)v4 + 0xFFFFFFF0) = v20;
        v4[0xFFFFFFF9] = v22 && v4[0xFFFFFFF6] == 0;
        v22 = *((_BYTE *)v4 + 0xFFFFFFBB) > 30u;
        v4[0xFFFFFFF6] = v21;
        v4[0xFFFFFFFA] = v22 && v4[0xFFFFFFF7] == 0;
        v4[0xFFFFFFF7] = v22;
        v4[3] = v1;
      }
      else if ( v7 )
      {
        memset(v4 + 0xFFFFFFEE, 0, 0x58u);
      }
      ++v1;
      v4 += 0x16;
    }
    while ( v1 < 4 );
  }
  return 1;
}
// 82CA40: using guessed type __int16 g_XInputDeadzone_LS;
// 82CA44: using guessed type __int16 g_XInputDeadzone_RS;
// E2286A: using guessed type char g_IgnoreInputs;
// E22870: using guessed type int dword_E22870;
// E22874: using guessed type int dword_E22874;

//======================================================================
// PadRead
// FO: 0x005653D0 | RVA: 0x00565FD0 | VA: 0x00965FD0 | address: VERIFIED
// 1.1.0 FO: 0x00566760 | RVA: 0x00567360 | VA: 0x00967360 | code: same
// called by: WinMain, cDvd::ErrCheck
//======================================================================
void __cdecl PadRead()
{
  cQloc *Qloc; // eax
  cQloc *v1; // eax
  uint32_t v2; // eax
  unsigned __int16 *v3; // eax
  uint16_t v4; // si
  int v5; // ecx
  int v6; // eax
  uint32_t v7; // ebx
  uint8_t motor_state_68; // cl
  _DWORD *v9; // edi
  JOY *v10; // eax
  JOY_BTN v11; // edx
  bool v12; // zf
  float *v13; // edi
  int v14; // eax
  JOY *v15; // esi
  int v16; // eax
  double v17; // st6
  int v18; // ebx
  double v19; // st7
  char leftStick_X_0; // al
  GLOBAL_WK *v21; // edi
  unsigned __int8 v22; // cl
  int v23; // eax
  int v24; // ecx
  char leftStick_Y_4; // al
  int v26; // eax
  int v27; // ecx
  int v28; // eax
  int v29; // ecx
  int v30; // eax
  int v31; // ecx
  int v32; // eax
  int v33; // ecx
  int v34; // edx
  char v35; // al
  int v36; // eax
  int v37; // ecx
  int v38; // eax
  int v39; // ecx
  char v40; // cl
  int v41; // eax
  uint32_t v42; // edi
  char *v43; // eax
  char *Element; // eax
  float v45; // edx
  float v46; // ecx
  JOY_BTN v47; // edi
  int *p_p_flag_0; // ecx
  int v49; // esi
  _DWORD *v50; // ecx
  void *v51; // eax
  float *v52; // eax
  int v53; // ebx
  int v54; // edx
  float *v55; // esi
  int v56; // eax
  int v57; // eax
  int v58; // eax
  int8_t v59; // bl
  int v60; // eax
  __int64 v61; // rax
  __int64 v62; // rax
  __int64 v63; // rax
  __int64 v64; // rax
  char *ArrayElementByIndex; // esi
  int v66; // eax
  int v67; // eax
  __int64 v68; // rax
  JOY *v69; // esi
  double v70; // st7
  double v71; // st5
  int8_t rightStick_X_8; // al
  char v73; // cl
  int8_t rightStick_Y_9; // al
  JOY_BTN on_14; // eax
  int v76; // ebx
  cQlocKeyboard *keyboard_4; // ecx
  cQlocMouse *mouse_0; // ecx
  cQlocMouse *v79; // ecx
  double v80; // st7
  double v81; // st6
  double v82; // st7
  double v83; // st4
  double v84; // st6
  double v85; // st7
  unsigned int v86; // eax
  double v87; // st5
  unsigned int v88; // eax
  double v89; // st7
  double v90; // st7
  double v91; // st6
  double v92; // st4
  double v93; // rt2
  double v94; // st6
  _DWORD *v95; // eax
  float *ConditionalPointer; // esi
  int *v97; // eax
  float v98; // edi
  int *v99; // eax
  int v100; // eax
  unsigned int v101; // ebx
  int *v102; // eax
  int *v103; // eax
  int v104; // eax
  __int64 v105; // rax
  QlocKeyState v106; // ebx
  QlocKeyState v107; // ecx
  double v108; // st6
  double v109; // st6
  double v110; // st7
  _DWORD *v111; // eax
  float v112; // esi
  _DWORD *v113; // eax
  _DWORD *v114; // eax
  unsigned int v115; // edi
  int v116; // esi
  int *v117; // eax
  float v118; // ecx
  int *v119; // eax
  _DWORD *v120; // esi
  int *v121; // eax
  int *v122; // ecx
  int *v123; // eax
  _DWORD *v124; // esi
  int *v125; // eax
  int *v126; // ecx
  int *v127; // eax
  _DWORD *v128; // edi
  int v129; // esi
  int *v130; // eax
  int *v131; // ecx
  unsigned int v132; // edi
  int *v133; // eax
  int v134; // eax
  double v135; // st7
  QlocKeyState v136; // esi
  HI_KEY_BTN hi; // eax
  int v138; // eax
  int v139; // eax
  int v140; // eax
  int v141; // eax
  int8_t v142; // al
  float *v143; // esi
  int *v144; // eax
  float v145; // edx
  int *v146; // eax
  int v147; // ecx
  unsigned int v148; // eax
  int v149; // ecx
  int v150; // eax
  unsigned int v151; // ebx
  double v152; // st7
  double v153; // st6
  int v154; // eax
  int v155; // eax
  double mouse_lZ; // st5
  int v157; // eax
  double v158; // rtt
  double v159; // st6
  double v160; // st7
  double v161; // rt0
  double v162; // rt1
  double v163; // st5
  double v164; // st4
  int v165; // eax
  double v166; // rt2
  double v167; // st4
  double v168; // st5
  double v169; // rtt
  double v170; // st4
  double v171; // st4
  int v172; // eax
  int v173; // ecx
  double v174; // st5
  int v175; // eax
  int v176; // ecx
  int v177; // eax
  Flags_STATUS_0 v178; // eax
  int v179; // eax
  int8_t v180; // al
  unsigned int v181; // edx
  _DWORD *v182; // eax
  _DWORD *v183; // eax
  _DWORD *v184; // esi
  int *v185; // eax
  int *v186; // ecx
  float *v187; // eax
  int *v188; // eax
  int v189; // eax
  QlocKeyState v190; // eax
  int *v191; // eax
  int *v192; // edx
  float *v193; // eax
  int v194; // ecx
  __int64 v195; // rax
  unsigned __int32 lo; // edx
  cQloc *v197; // eax
  cQloc *v198; // esi
  cQloc *v199; // ebx
  void **v200; // eax
  int v201; // edi
  cQlocInner *p_inner_8; // esi
  JOY_BTN v203; // edi
  int v204; // eax
  char *v205; // edx
  char v206; // cl
  unsigned int v207; // esi
  const char *v208; // ecx
  JOY_BTN v209; // ebx
  const char *v210; // edi
  cQloc *v211; // eax
  cQloc *v212; // esi
  const void *v213; // eax
  unsigned int v214; // edi
  int v215; // esi
  _DWORD *v216; // eax
  float v217; // eax
  _DWORD *v218; // eax
  const char *v219; // eax
  _DWORD *v220; // eax
  __int64 v221; // rcx
  float v222; // ecx
  float v223; // eax
  int *v224; // eax
  float *v225; // ecx
  HI_KEY_BTN v226; // eax
  float v227; // ecx
  float v228; // eax
  int *v229; // edx
  float *v230; // eax
  int *v231; // eax
  double v232; // st7
  double v233; // st6
  int v234; // eax
  float v235; // ecx
  float v236; // eax
  int *v237; // edx
  float *v238; // eax
  int *v239; // eax
  int v240; // eax
  float v241; // ecx
  float v242; // eax
  float v243; // eax
  int *v244; // ecx
  int v245; // esi
  int v246; // eax
  int v247; // eax
  float *v248; // edi
  float v249; // ecx
  float v250; // eax
  float v251; // eax
  float *v252; // ecx
  int v253; // esi
  int v254; // eax
  int v255; // eax
  float v256; // ecx
  float v257; // eax
  uint32_t v258; // edx
  uint32_t *p_joyNo; // eax
  uint32_t v260; // eax
  int v261; // eax
  float v262; // ecx
  float v263; // eax
  JOY *v264; // edx
  JOY **v265; // eax
  JOY *v266; // eax
  int v267; // eax
  float v268; // ecx
  float v269; // eax
  int *v270; // edx
  int **v271; // eax
  int *v272; // eax
  int v273; // eax
  void **v274; // esi
  void **v275; // edi
  JOY_BTN *p_on_14; // esi
  int v277; // edi
  int v278; // eax
  int v279; // edi
  int v280; // ebx
  char *v281; // edi
  char *v282; // eax
  char *v283; // eax
  HI_KEY_BTN v284; // edi
  LO_KEY_BTN v285; // ecx
  unsigned int v286; // eax
  int *v287; // esi
  int *v288; // edx
  float v289; // edx
  int **v290; // esi
  unsigned int v291; // edx
  unsigned int v292; // ebx
  int v293; // esi
  char SystemVcnt; // al
  JOY *v295; // edi
  JOY *v296; // edx
  cQlocMouse *v297; // ecx
  GLOBAL_WK *v298; // eax
  uint8_t pad_type_B; // [esp-10h] [ebp-58Ch]
  const char *v300; // [esp-10h] [ebp-58Ch]
  const char *v301; // [esp-10h] [ebp-58Ch]
  uint8_t v302; // [esp-10h] [ebp-58Ch]
  __int64 v303; // [esp+8h] [ebp-574h] BYREF
  __int64 v304; // [esp+10h] [ebp-56Ch] BYREF
  _DWORD *v305; // [esp+18h] [ebp-564h] BYREF
  void **v306; // [esp+1Ch] [ebp-560h]
  uint32_t v307; // [esp+20h] [ebp-55Ch]
  int v308; // [esp+24h] [ebp-558h]
  int *v309; // [esp+28h] [ebp-554h] BYREF
  int *v310; // [esp+2Ch] [ebp-550h] BYREF
  int *v311; // [esp+30h] [ebp-54Ch] BYREF
  __int64 v312; // [esp+34h] [ebp-548h] BYREF
  __int64 v313; // [esp+3Ch] [ebp-540h] BYREF
  uint8_t v314; // [esp+47h] [ebp-535h]
  int *v315; // [esp+48h] [ebp-534h] BYREF
  char v316; // [esp+4Fh] [ebp-52Dh]
  float v317; // [esp+50h] [ebp-52Ch] BYREF
  uint32_t joyNo; // [esp+54h] [ebp-528h] BYREF
  int v319; // [esp+5Ch] [ebp-520h] BYREF
  _DWORD *mouse_lX_low; // [esp+60h] [ebp-51Ch] BYREF
  unsigned __int64 v321; // [esp+64h] [ebp-518h] BYREF
  _DWORD *p_flag_0; // [esp+6Ch] [ebp-510h] BYREF
  JOY_BTN prev_on; // [esp+70h] [ebp-50Ch]
  JOY *v324; // [esp+74h] [ebp-508h] BYREF
  char v325; // [esp+7Bh] [ebp-501h]
  float v326; // [esp+7Ch] [ebp-500h] BYREF
  _DWORD v327[6]; // [esp+80h] [ebp-4FCh] BYREF
  cQlocMouseState v328; // [esp+98h] [ebp-4E4h] BYREF
  cQlocMouseState a2; // [esp+C8h] [ebp-4B4h] BYREF
  QlocKeyState v330[256]; // [esp+F8h] [ebp-484h] BYREF
  char v331[128]; // [esp+4F8h] [ebp-84h] BYREF

  if ( (pG->Flags_STATUS_0_501C[0] & STA_PAD_SENSITIVE) != 0 )
  {
    v325 = 10;
    v316 = 246;
  }
  else
  {
    v325 = 30;
    v316 = 226;
  }
  qmemcpy(&unk_E224B8, &unk_E22670, 0x160u);
  if ( !PadXInputRead(0) )
    return;
  Qloc = cQloc::GetQloc();
  if ( !cQloc::PadDInputRead(Qloc) )
  {
    Key.btn_on_18.lo = 0;
    Key.btn_on_18.hi = 0;
    Key.btn_trg_20.lo = 0;
    Key.btn_trg_20.hi = 0;
    Joy[0].on_14 = 0;
    Joy[0].trg_18 = 0;
    return;
  }
  v1 = cQloc::GetQloc();
  cQloc::sub_964490(v1);
  qword_E22A48 = (__int64)Key.btn_rep_30;
  for ( joyNo = 0; (int)joyNo < 4; ++joyNo )
  {
    v2 = joyNo;
    if ( joyNo > 3 )
      v2 = 3;
    v3 = (unsigned __int16 *)((char *)&unk_E22670 + 0x58 * v2);
    v4 = 0;
    v5 = 0;
    dword_E22808 = (int)v3;
    g_QlocPad_BtnsOn = 0;
    if ( dword_E22878 > 0 )
    {
      v6 = *v3;
      do
      {
        if ( (v6 & dword_82CA48[2 * v5]) != 0 )
          v4 |= LOWORD(dword_82CA4C[2 * v5]);
        ++v5;
      }
      while ( v5 < dword_E22878 );
      g_QlocPad_BtnsOn = v4;
    }
    if ( !joyNo )
      g_QlocPad0_BtnsOn = v4;
    v7 = joyNo;
    motor_state_68 = Joy[joyNo].motor_state_68;
    prev_on = Joy[joyNo].on_14;
    v314 = motor_state_68;
    p_flag_0 = &Joy[joyNo].motor_6C[0].flag_0;
    qmemcpy(&v330[0x80], p_flag_0, 0x200u);
    v324 = &Joy[joyNo];
    memset(v324, 0, sizeof(JOY));
    v9 = p_flag_0;
    v10 = v324;
    Joy[v7].motor_state_68 = v314;
    v11 = g_QlocPad_BtnsOn;
    qmemcpy(v9, &v330[0x80], 0x200u);
    v12 = iLastUsedController == ControllerType_Mouse;
    v10->old_10 = prev_on;
    v10->on_14 = v11;
    if ( v12 || iLastUsedController == ControllerType_Keyboard )
    {
      v15 = v324;
    }
    else
    {
      v13 = (float *)dword_E22808;
      v14 = (int)(*(float *)(dword_E22808 + 0xC) * 127.0999984741211);
      if ( v14 <= 0x7F )
      {
        if ( v14 < (int)0xFFFFFF81 )
          LOBYTE(v14) = 0x81;
      }
      else
      {
        LOBYTE(v14) = 0x7F;
      }
      v15 = v324;
      v324->leftStick_X_0 = (char)v14;
      v16 = (int)(v13[4] * 127.0999984741211);
      if ( v16 <= 0x7F )
      {
        if ( v16 < (int)0xFFFFFF81 )
          LOBYTE(v16) = 0x81;
      }
      else
      {
        LOBYTE(v16) = 0x7F;
      }
      v15->leftStick_Y_4 = (char)v16;
      v17 = v13[5] * 127.0999984741211;
      if ( (int)v17 <= 0x7F )
      {
        LOBYTE(v18) = 0x81;
        if ( (int)v17 >= (int)0xFFFFFF81 )
          v18 = (int)v17;
      }
      else
      {
        LOBYTE(v18) = 0x7F;
      }
      v15->rightStick_X_8 = v18;
      v19 = 127.0999984741211 * v13[6];
      if ( (int)v19 <= 0x7F )
      {
        prev_on = 0xFFFFFF81;
        if ( (int)v19 >= (int)0xFFFFFF81 )
          prev_on = (int)v19;
      }
      else
      {
        prev_on = JOY_DPAD_LEFT|JOY_DPAD_RIGHT|JOY_DPAD_DOWN|JOY_DPAD_UP|JOY_RT|JOY_RB|JOY_LB;
      }
      leftStick_X_0 = v15->leftStick_X_0;
      v21 = pG;
      v15->rightStick_Y_9 = prev_on;
      v22 = leftStick_X_0 + 0x1F;
      if ( (v21->Flags_STATUS_1_5020[0] & STA_PL_SPEAR_SET) != 0 )
      {
        if ( v22 > 0x3Eu )
        {
          if ( leftStick_X_0 < 0 )
            v24 = 2 * leftStick_X_0 + 0x40;
          else
            v24 = 2 * leftStick_X_0 - 0x40;
          v23 = v24 / 3;
        }
        else
        {
          LOBYTE(v23) = 0;
        }
        p_flag_0 = (_DWORD *)(char)v23;
        v15->leftStick_X_0 = (int)((double)(char)v23 * v21->deltaTime_70);
        leftStick_Y_4 = v15->leftStick_Y_4;
        if ( (unsigned __int8)(leftStick_Y_4 + 0x1F) > 0x3Eu )
        {
          if ( leftStick_Y_4 < 0 )
            v27 = 2 * leftStick_Y_4 + 0x40;
          else
            v27 = 2 * leftStick_Y_4 - 0x40;
          v26 = v27 / 3;
        }
        else
        {
          LOBYTE(v26) = 0;
        }
        p_flag_0 = (_DWORD *)(char)v26;
        v15->leftStick_Y_4 = (int)((double)(char)v26 * v21->deltaTime_70);
        if ( (unsigned __int8)(v18 + 0x1F) > 62u )
        {
          if ( (v18 & 0x80u) != 0 )
            v29 = 2 * (char)v18 + 0x40;
          else
            v29 = 2 * (char)v18 - 0x40;
          v28 = v29 / 3;
        }
        else
        {
          LOBYTE(v28) = 0;
        }
        p_flag_0 = (_DWORD *)(char)v28;
        v15->rightStick_X_8 = (int)((double)(char)v28 * v21->deltaTime_70);
        if ( (unsigned __int8)(prev_on + 0x1F) > 0x3Eu )
        {
          if ( (prev_on & 0x80u) != 0 )
            v31 = 2 * (char)prev_on + 0x40;
          else
            v31 = 2 * (char)prev_on - 0x40;
          v30 = v31 / 3;
        }
        else
        {
          LOBYTE(v30) = 0;
        }
        p_flag_0 = (_DWORD *)(char)v30;
        v15->rightStick_Y_9 = (int)((double)(char)v30 * v21->deltaTime_70);
      }
      else
      {
        if ( v22 > 62u )
        {
          if ( leftStick_X_0 < 0 )
            v33 = 2 * leftStick_X_0 + 0x40;
          else
            v33 = 2 * leftStick_X_0 - 0x40;
          v32 = v33 / 3;
        }
        else
        {
          LOBYTE(v32) = 0;
        }
        v34 = (char)v32;
        v35 = v15->leftStick_Y_4;
        v15->leftStick_X_0 = v34;
        if ( (unsigned __int8)(v35 + 0x1F) > 62u )
        {
          if ( v35 < 0 )
            v37 = 2 * v35 + 0x40;
          else
            v37 = 2 * v35 - 0x40;
          v36 = v37 / 3;
        }
        else
        {
          LOBYTE(v36) = 0;
        }
        v15->leftStick_Y_4 = (char)v36;
        if ( (unsigned __int8)(v18 + 0x1F) > 0x3Eu )
        {
          if ( (v18 & 0x80u) != 0 )
            v39 = 2 * (char)v18 + 0x40;
          else
            v39 = 2 * (char)v18 - 0x40;
          v38 = v39 / 3;
        }
        else
        {
          LOBYTE(v38) = 0;
        }
        v15->rightStick_X_8 = v38;
        if ( (unsigned __int8)(prev_on + 0x1F) > 0x3Eu )
        {
          if ( (prev_on & 0x80u) != 0 )
            v40 = 2 * prev_on + 0x40;
          else
            v40 = 2 * prev_on - 0x40;
          v15->rightStick_Y_9 = v40 / 3;
        }
        else
        {
          v15->rightStick_Y_9 = 0;
        }
      }
    }
    v41 = dword_E22808;
    v42 = joyNo;
    v15->triggerLeft_A = *(_BYTE *)(dword_E22808 + 2);
    v15->triggerRight_B = *(_BYTE *)(v41 + 3);
    *(_WORD *)&v15->analogA_C = 0;
    if ( v42 && v42 == QlocGetActivePad_mb() )
    {
      v15->motor_state_68 = Joy[0].motor_state_68;
      qmemcpy(v15->motor_6C, Joy[0].motor_6C, 0x200u);
    }
    pad_type_B = pSys->pad_type_B;
    v43 = (char *)Data_Handler_2A5810();
    Element = cEm_GetElement(v43, pad_type_B);
    if ( iLastUsedController == ControllerType_XInput && pSys->pad_type_B == 2 )
    {
      v45 = *((float *)Element + 1);
      v46 = *(float *)(LODWORD(v45) + 4);
      while ( !*(_BYTE *)(LODWORD(v46) + 0x21) )
      {
        if ( *(_QWORD *)(LODWORD(v46) + 0x10) >= 0x10u )
        {
          v45 = v46;
          v46 = *(float *)LODWORD(v46);
        }
        else
        {
          v46 = *(float *)(LODWORD(v46) + 8);
        }
      }
      v47 = *((JOY_BTN *)Element + 1);
      *(float *)&p_flag_0 = v45;
      prev_on = v47;
      if ( LODWORD(v45) == v47 || *(_QWORD *)(LODWORD(v45) + 0x10) > 0x10u )
      {
        mouse_lX_low = (_DWORD *)v47;
        p_p_flag_0 = (int *)&mouse_lX_low;
      }
      else
      {
        p_p_flag_0 = (int *)&p_flag_0;
      }
      v49 = *p_p_flag_0;
      v50 = (_DWORD *)v47;
      v51 = *(void **)(v47 + 4);
      while ( !*((_BYTE *)v51 + 0x21) )
      {
        if ( *((_QWORD *)v51 + 2) >= 0x800u )
        {
          v50 = v51;
          v51 = *(void **)v51;
        }
        else
        {
          v51 = (void *)*((_DWORD *)v51 + 2);
        }
      }
      p_flag_0 = v50;
      if ( v50 == (_DWORD *)v47 || *((_QWORD *)v50 + 2) > 0x800u )
      {
        v317 = *(float *)&v47;
        v52 = &v317;
      }
      else
      {
        v52 = (float *)&p_flag_0;
      }
      v53 = *(_DWORD *)v52;
      if ( v49 != prev_on && (v54 = *(_DWORD *)(v49 + 0x18), (v54 & Joy[0].on_14) != 0) && (v54 & Joy[0].old_10) != 0
        || v53 != prev_on && (*(_DWORD *)(v53 + 0x18) & Joy[0].on_14) != 0
        || (pG->Flags_STATUS_1_5020[0] & STA_PL_SPEAR_SET) != 0 )
      {
        if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_SPEAR_SET) != 0 )
        {
          *(_WORD *)&Joy[0].rightStick_X_8 = 0;
          ArrayElementByIndex = GetArrayElementByIndex(0);
          v66 = (int)(*((float *)ArrayElementByIndex + 5) * 127.0999984741211);
          if ( v66 <= 0x7F )
          {
            if ( v66 < (int)0xFFFFFF81 )
              LOBYTE(v66) = 0x81;
          }
          else
          {
            LOBYTE(v66) = 0x7F;
          }
          Joy[0].leftStick_X_0 = (char)v66;
          v67 = (int)(127.0999984741211 * *((float *)ArrayElementByIndex + 6));
          if ( v67 <= 0x7F )
          {
            if ( v67 < (int)0xFFFFFF81 )
              LOBYTE(v67) = 0x81;
          }
          else
          {
            LOBYTE(v67) = 0x7F;
          }
          Joy[0].leftStick_Y_4 = (char)v67;
          if ( (unsigned __int8)(LOBYTE(Joy[0].leftStick_X_0) + 0x1F) > 0x3Eu )
          {
            if ( SLOBYTE(Joy[0].leftStick_X_0) < 0 )
            {
              v68 = 0x55555556LL * (2 * SLOBYTE(Joy[0].leftStick_X_0) + 0x40);
              LOBYTE(v68) = BYTE4(v68) + (v68 < 0);
            }
            else
            {
              LODWORD(v68) = (2 * SLOBYTE(Joy[0].leftStick_X_0) - 0x40) / 3;
            }
          }
          else
          {
            LOBYTE(v68) = 0;
          }
          p_flag_0 = (_DWORD *)(char)v68;
          Joy[0].leftStick_X_0 = (int)((double)(char)v68 * pG->deltaTime_70);
          if ( (unsigned __int8)(LOBYTE(Joy[0].leftStick_Y_4) + 0x1F) > 0x3Eu )
          {
            if ( SLOBYTE(Joy[0].leftStick_Y_4) < 0 )
            {
              v64 = 0x55555556LL * (2 * SLOBYTE(Joy[0].leftStick_Y_4) + 0x40);
              LOBYTE(v64) = BYTE4(v64) + (v64 < 0);
            }
            else
            {
              LODWORD(v64) = (2 * SLOBYTE(Joy[0].leftStick_Y_4) - 0x40) / 3;
            }
          }
          else
          {
            LOBYTE(v64) = 0;
          }
          p_flag_0 = (_DWORD *)(char)v64;
          Joy[0].leftStick_Y_4 = (int)((double)(char)v64 * pG->deltaTime_70);
          Joy[0].rightStick_X_8 = (int)(pG->deltaTime_70 * 0.0);
          LODWORD(v64) = (int)(0.0 * pG->deltaTime_70);
        }
        else
        {
          v55 = (float *)GetArrayElementByIndex(0);
          v56 = (int)(v55[5] * 127.0999984741211);
          if ( v56 <= 0x7F )
          {
            if ( v56 < (int)0xFFFFFF81 )
              LOBYTE(v56) = 0x81;
          }
          else
          {
            LOBYTE(v56) = 0x7F;
          }
          Joy[0].leftStick_X_0 = (char)v56;
          v57 = (int)(v55[6] * 127.0999984741211);
          if ( v57 <= 0x7F )
          {
            if ( v57 < (int)0xFFFFFF81 )
              LOBYTE(v57) = 0x81;
          }
          else
          {
            LOBYTE(v57) = 0x7F;
          }
          Joy[0].leftStick_Y_4 = (char)v57;
          v58 = (int)(v55[3] * 127.0999984741211);
          if ( v58 <= 0x7F )
          {
            v59 = 0x81;
            if ( v58 >= (int)0xFFFFFF81 )
              v59 = (int)(v55[3] * 127.0999984741211);
          }
          else
          {
            v59 = 0x7F;
          }
          Joy[0].rightStick_X_8 = v59;
          v60 = (int)(127.0999984741211 * v55[4]);
          if ( v60 <= 0x7F )
          {
            Joy[0].rightStick_Y_9 = 0x81;
            if ( v60 >= (int)0xFFFFFF81 )
              Joy[0].rightStick_Y_9 = v60;
          }
          else
          {
            Joy[0].rightStick_Y_9 = 0x7F;
          }
          if ( (unsigned __int8)(LOBYTE(Joy[0].leftStick_X_0) + 0x1F) > 0x3Eu )
          {
            if ( SLOBYTE(Joy[0].leftStick_X_0) < 0 )
            {
              v61 = 0x55555556LL * (2 * SLOBYTE(Joy[0].leftStick_X_0) + 0x40);
              LOBYTE(v61) = BYTE4(v61) + (v61 < 0);
            }
            else
            {
              LODWORD(v61) = (2 * SLOBYTE(Joy[0].leftStick_X_0) - 0x40) / 3;
            }
          }
          else
          {
            LOBYTE(v61) = 0;
          }
          Joy[0].leftStick_X_0 = (char)v61;
          if ( (unsigned __int8)(LOBYTE(Joy[0].leftStick_Y_4) + 0x1F) > 0x3Eu )
          {
            if ( SLOBYTE(Joy[0].leftStick_Y_4) < 0 )
            {
              v62 = 0x55555556LL * (2 * SLOBYTE(Joy[0].leftStick_Y_4) + 0x40);
              LOBYTE(v62) = BYTE4(v62) + (v62 < 0);
            }
            else
            {
              LODWORD(v62) = (2 * SLOBYTE(Joy[0].leftStick_Y_4) - 0x40) / 3;
            }
          }
          else
          {
            LOBYTE(v62) = 0;
          }
          Joy[0].leftStick_Y_4 = (char)v62;
          if ( (unsigned __int8)(v59 + 0x1F) > 0x3Eu )
          {
            if ( v59 < 0 )
            {
              LODWORD(v63) = (2 * v59 + 0x40) / 3;
            }
            else
            {
              v63 = 0x55555556LL * (2 * v59 - 0x40);
              LOBYTE(v63) = BYTE4(v63) + (v63 < 0);
            }
          }
          else
          {
            LOBYTE(v63) = 0;
          }
          Joy[0].rightStick_X_8 = v63;
          if ( (unsigned __int8)(Joy[0].rightStick_Y_9 + 0x1F) > 0x3Eu )
          {
            if ( Joy[0].rightStick_Y_9 < 0 )
            {
              v64 = 0x55555556LL * (2 * Joy[0].rightStick_Y_9 + 0x40);
              LOBYTE(v64) = BYTE4(v64) + (v64 < 0);
            }
            else
            {
              LODWORD(v64) = (2 * Joy[0].rightStick_Y_9 - 0x40) / 3;
            }
          }
          else
          {
            LOBYTE(v64) = 0;
          }
        }
        Joy[0].rightStick_Y_9 = v64;
      }
    }
    v69 = v324;
    if ( v324->triggerLeft_A > 0x1Eu )
      v324->on_14 |= 0x80u;
    if ( v69->triggerRight_B > 0x1Eu )
      v69->on_14 |= 0x10u;
    *(float *)&v324 = (float)v69->leftStick_X_0;
    *(float *)&prev_on = (float)v69->leftStick_Y_4;
    *(float *)&p_flag_0 = atan2f(*(float *)&prev_on, *(float *)&v324);
    *(float *)&v319 = -*(float *)&p_flag_0;
    *(float *)&p_flag_0 = *(float *)&v324 * *(float *)&v324 + *(float *)&prev_on * *(float *)&prev_on;
    if ( *(float *)&p_flag_0 > flt_82CA2C * flt_82CA2C )
    {
      v70 = *(float *)&v319;
      v71 = flt_82CA30 * 0.01745329300562541;
      if ( *(float *)&v319 >= 0.0 )
      {
        if ( v71 > v70 )
          v69->on_14 |= 0x80000u;
        if ( flt_82CA34 * 0.01745329300562541 < v70 )
          v69->on_14 |= 0x40000u;
        if ( flt_82CA38 * 0.01745329300562541 < v70 && 0.01745329300562541 * flt_82CA3C > v70 )
          v69->on_14 |= 0x10000u;
      }
      else
      {
        if ( -v71 < v70 )
          v69->on_14 |= 0x80000u;
        if ( -(flt_82CA34 * 0.01745329300562541) > v70 )
          v69->on_14 |= 0x40000u;
        if ( -(flt_82CA38 * 0.01745329300562541) > v70 && -(0.01745329300562541 * flt_82CA3C) < v70 )
          v69->on_14 |= 0x20000u;
      }
    }
    rightStick_X_8 = v69->rightStick_X_8;
    v73 = v316;
    if ( rightStick_X_8 >= v316 )
    {
      if ( v325 >= rightStick_X_8 )
        v69->rightStick_X_8 = 0;
      else
        v69->on_14 |= 0x200000u;
    }
    else
    {
      v69->on_14 |= 0x100000u;
    }
    rightStick_Y_9 = v69->rightStick_Y_9;
    if ( rightStick_Y_9 >= v73 )
    {
      if ( v325 >= rightStick_Y_9 )
        v69->rightStick_Y_9 = 0;
      else
        v69->on_14 |= 0x800000u;
    }
    else
    {
      v69->on_14 |= 0x400000u;
    }
    if ( pSys->pad_type_B == 2 && SLOBYTE(Joy[0].on_14) < 0 )
    {
      on_14 = Joy[0].on_14;
      if ( (Joy[0].on_14 & 0x800000) != 0 )
      {
        on_14 = Joy[0].on_14 | 0x80000;
        Joy[0].on_14 |= 0x80000u;
      }
      if ( (on_14 & 0x400000) != 0 )
      {
        on_14 |= 0x40000u;
        Joy[0].on_14 = on_14;
      }
      if ( (on_14 & 0x100000) != 0 )
      {
        on_14 |= 0x10000u;
        Joy[0].on_14 = on_14;
      }
      if ( (on_14 & 0x200000) != 0 )
        Joy[0].on_14 = on_14 | 0x20000;
    }
  }
  ResetJoypadState();
  if ( !ProfileChangeReset_maybe )
    qmemcpy(Joy, &Joy[QlocGetActivePad_mb()], 0x270u);
  v76 = 1;
  v321 = 1;
  Key.btn_on_18.lo = 0;
  Key.btn_on_18.hi = 0;
  v325 = uiActive;
  if ( !uiActive )
  {
    v325 = (pG->Flags_STATUS_0_501C[0] & STA_SUB_SCRN) != 0;
    if ( !v325 )
    {
      v325 = (pG->Flags_STATUS_2_5024[0] & STA_TITLE) != 0;
      if ( !v325 )
        v325 = (pG->Flags_STATUS_3_5028[0] & STA_TYPEWRITER) != 0;
    }
  }
  if ( (unsigned int)iLastUsedController <= ControllerType_Mouse )
  {
    keyboard_4 = cQloc::GetQloc()->keyboard_4;
    if ( keyboard_4 )
      cQlocKeyboard::CopyState(keyboard_4, v330);
    mouse_0 = cQloc::GetQloc()->mouse_0;
    if ( mouse_0 )
      cQlocMouse::CopyState(mouse_0, &a2);
    v79 = cQloc::GetQloc()->mouse_0;
    if ( v79 )
      cQlocMouse::CopyPrevState(v79, &v328);
    v321 = 1;
    if ( v330[DIK_LALT] == KEY_STATE_PRESS || v330[DIK_LALT] == KEY_STATE_HELD || v330[DIK_LALT] == KEY_STATE_RELEASE )
      v330[DIK_TAB] = KEY_STATE_NONE;
    prev_on = LODWORD(a2.mouse_lX);
    joyNo = LODWORD(a2.mouse_lY);
    if ( !byte_E2286B || v325 || 0.0 == a2.mouse_lX && a2.mouse_lY == 0.0 )
    {
      v80 = *(float *)&prev_on;
    }
    else
    {
      v86 = 2;
      mouse_lX_low = (_DWORD *)LODWORD(a2.mouse_lX);
      *(float *)&v324 = 1.0;
      while ( 1 )
      {
        v87 = *(float *)&mouse_lX_low;
        if ( (v86 & 1) != 0 )
          *(float *)&v324 = *(float *)&v324 * v87;
        v86 >>= 1;
        if ( !v86 )
          break;
        *(float *)&mouse_lX_low = v87 * v87;
      }
      v88 = 2;
      v317 = *(float *)&v324;
      mouse_lX_low = (_DWORD *)LODWORD(a2.mouse_lY);
      *(float *)&v324 = 1.0;
      while ( 1 )
      {
        v89 = *(float *)&mouse_lX_low;
        if ( (v88 & 1) != 0 )
          *(float *)&v324 = *(float *)&v324 * v89;
        v88 >>= 1;
        if ( !v88 )
          break;
        *(float *)&mouse_lX_low = v89 * v89;
      }
      *(float *)&v319 = *(float *)&v324 + v317;
      *(float *)&v319 = sqrt(*(float *)&v319);
      v317 = *(float *)&v319;
      *(float *)&v319 = (float)GetSystemVcnt();
      v90 = v317;
      v91 = *(float *)&v319;
      *(float *)&v319 = v317 / *(float *)&v319;
      *(float *)&v319 = *(float *)&v319 + 0.004999999888241291 * *(float *)&v319 * *(float *)&v319;
      *(float *)&v319 = v91 * *(float *)&v319;
      v81 = *(float *)&prev_on;
      v92 = *(float *)&v319;
      if ( 0.0 != *(float *)&prev_on )
      {
        *(float *)&prev_on = v81 * v92 / v90;
        v81 = *(float *)&prev_on;
      }
      if ( *(float *)&joyNo == 0.0 )
      {
        v82 = *(float *)&joyNo;
LABEL_237:
        v319 = (unsigned __int8)g_MOUSE_SENS;
        *(float *)&prev_on = (double)(unsigned __int8)g_MOUSE_SENS / 15.0;
        v83 = v81 / 50.0 * *(float *)&prev_on;
        v84 = *(float *)&prev_on;
        if ( g_QlocMosueAiming )
        {
          *(float *)&v324 = v83 * 0.5;
          v85 = v82 / 50.0 * v84 * -0.5;
        }
        else
        {
          *(float *)&v324 = v83;
          v85 = -(v82 / 50.0 * v84);
        }
        *(float *)&prev_on = v85;
        if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_SPEAR_SET) != 0 )
          *(float *)&v324 = *(float *)&v324 + *(float *)&v324;
        if ( !QTEactive )
          goto LABEL_304;
        v95 = Data_Handler_2A5810();
        ConditionalPointer = (float *)GetConditionalPointer(v95);
        v313 = 0x400000000000LL;
        *(float *)&v97 = COERCE_FLOAT(FindTreeLowerBound(ConditionalPointer, &v313));
        v98 = ConditionalPointer[1];
        v319 = (int)v97;
        if ( v97 == (int *)LODWORD(v98) || *((_QWORD *)v97 + 2) > 0x400000000000uLL )
        {
          v317 = v98;
          v99 = (int *)&v317;
        }
        else
        {
          v99 = &v319;
        }
        v100 = *v99;
        v101 = *(_DWORD *)(v100 + 0x18);
        HIDWORD(v312) = *(_DWORD *)(v100 + 0x1C);
        v313 = 0x800000000000LL;
        *(float *)&v102 = COERCE_FLOAT(FindTreeLowerBound(ConditionalPointer, &v313));
        v319 = (int)v102;
        if ( v102 == (int *)LODWORD(v98) || *((_QWORD *)v102 + 2) > 0x800000000000uLL )
        {
          v317 = v98;
          v103 = (int *)&v317;
        }
        else
        {
          v103 = &v319;
        }
        v104 = *v103;
        HIDWORD(v105) = *(_DWORD *)(v104 + 0x18);
        LODWORD(v105) = *(_DWORD *)(v104 + 0x1C);
        if ( !__PAIR64__(v101, HIDWORD(v312)) || HIDWORD(v312) || v101 > 0xFF )
          v101 = 0x2D;
        if ( !v105 )
        {
          HIDWORD(v105) = 0x2E;
          v308 = 0;
        }
        if ( v330[DIK_ESCAPE] == KEY_STATE_PRESS )
          Key.btn_on_18.lo |= LO_KEY_CANCEL;
        v106 = v330[v101];
        if ( v106 == KEY_STATE_PRESS )
        {
          if ( pG->curRoomId_4FAC == 0x21B )
            Key.btn_on_18.lo |= 0x80000000;
          Key.btn_on_18.lo |= 0x80000u;
          Joy[0].on_14 |= 0x80000u;
        }
        if ( v106 == KEY_STATE_HELD )
        {
          if ( pG->curRoomId_4FAC == 0x21B )
            Key.btn_on_18.lo |= 0x80000000;
          Key.btn_on_18.lo |= 0x80000u;
          Joy[0].on_14 |= 0x80000u;
        }
        v107 = v330[HIDWORD(v105)];
        if ( v107 == KEY_STATE_PRESS )
        {
          Key.btn_on_18.lo |= 0x40000u;
          Joy[0].on_14 |= 0x200u;
        }
        if ( v107 == KEY_STATE_HELD )
        {
          Key.btn_on_18.lo |= 0x40000u;
          Joy[0].on_14 |= 0x200u;
        }
        if ( ConfigGetVariableFramerate() == 0x3C )
        {
          if ( (a2.buttonsPressed_hi_20 & 0x200) == 0
            && (v328.buttonsPressed_hi_20 & 0x200) == 0
            && (a2.buttonsPressed_hi_20 & 0x400) == 0
            && (v328.buttonsPressed_hi_20 & 0x400) == 0 )
          {
LABEL_291:
            Joy[0].on_14 &= 0xFFFFFF6F;
            *(_WORD *)&Key.triggerLeft_A = 0;
            Key.btn_on_18.lo &= 0xFFFFF7EF;
LABEL_303:
            v76 = v321;
LABEL_304:
            if ( g_QlocMosueAiming )
              v108 = 20.0;
            else
              v108 = 70.0;
            flt_E22930 = *(float *)&v324 / v108 + flt_E22930;
            flt_E22934 = flt_E22934 - *(float *)&prev_on / v108;
            if ( flt_E22930 <= 1.0 )
            {
              if ( flt_E22930 < -1.0 )
                flt_E22930 = -1.0;
              v109 = 1.0;
              v110 = -1.0;
            }
            else
            {
              v109 = 1.0;
              v110 = -1.0;
              flt_E22930 = 1.0;
            }
            if ( flt_E22934 <= v109 )
            {
              if ( flt_E22934 < v110 )
                flt_E22934 = v110;
            }
            else
            {
              flt_E22934 = v109;
            }
            if ( v325 )
            {
              flt_E22930 = 0.0;
              flt_E22934 = 0.0;
              v111 = Data_Handler_2A5810();
              v112 = COERCE_FLOAT(THIS_PTR_ADDR_28E500_xref(v111));
              *(float *)&mouse_lX_low = v112;
              v113 = Data_Handler_2A5810();
              *(float *)&p_flag_0 = COERCE_FLOAT(GetConditionalPointer(v113));
            }
            else
            {
              v114 = Data_Handler_2A5810();
              v112 = COERCE_FLOAT(GetConditionalPointer(v114));
              *(float *)&mouse_lX_low = v112;
            }
            if ( v112 != 0.0 && *(_DWORD *)(LODWORD(v112) + 8) )
            {
              joyNo = 0;
              while ( 1 )
              {
                if ( !v325 )
                  goto LABEL_382;
                if ( v76 == 1 && !HIDWORD(v321)
                  || v76 == 2 && !HIDWORD(v321)
                  || v76 == 8 && !HIDWORD(v321)
                  || v76 == 4 && !HIDWORD(v321)
                  || v76 == 0x80000 && !HIDWORD(v321)
                  || v76 == 0x200000 && !HIDWORD(v321) )
                {
                  break;
                }
LABEL_359:
                if ( v76 != 0x10 || HIDWORD(v321) )
                {
                  if ( v76 == 0x800 && !HIDWORD(v321) )
                  {
                    v124 = mouse_lX_low;
                    v304 = 0x800;
                    *(float *)&v125 = COERCE_FLOAT(FindTreeLowerBound(mouse_lX_low, &v304));
                    v126 = (int *)v124[1];
                    v319 = (int)v125;
                    if ( v125 == v126 || *((_QWORD *)v125 + 2) > 0x800u )
                    {
                      v310 = v126;
                      v127 = (int *)&v310;
                    }
                    else
                    {
                      v127 = &v319;
                    }
                    if ( v330[*(_DWORD *)(*v127 + 0x18) & 0x1FF] == KEY_STATE_PRESS )
                    {
                      Key.triggerLeft_A = 0xFF;
                      Key.btn_on_18.lo = LO_KEY_Z;
                      Key.btn_on_18.hi = 0;
                      Joy[0].on_14 = JOY_LB;
                    }
                    else
                    {
                      Key.triggerLeft_A = 0;
                    }
                  }
                }
                else
                {
                  v120 = mouse_lX_low;
                  v303 = 0x10;
                  *(float *)&v121 = COERCE_FLOAT(FindTreeLowerBound(mouse_lX_low, &v303));
                  v122 = (int *)v120[1];
                  v319 = (int)v121;
                  if ( v121 == v122 || *((_QWORD *)v121 + 2) > 0x10u )
                  {
                    v309 = v122;
                    v123 = (int *)&v309;
                  }
                  else
                  {
                    v123 = &v319;
                  }
                  if ( v330[*(_DWORD *)(*v123 + 0x18) & 0x1FF] == KEY_STATE_PRESS )
                  {
                    Key.triggerRight_B = 0xFF;
                    Key.btn_on_18.lo = LO_KEY_Z;
                    Key.btn_on_18.hi = 0;
                    Joy[0].on_14 = JOY_RT|JOY_RB;
                  }
                  else
                  {
                    Key.triggerRight_B = 0;
                  }
                }
                if ( !flagInMap )
                  goto LABEL_382;
                if ( v76 == 0x10000 && !HIDWORD(v321) )
                {
                  v312 = 0x10000;
                  if ( v330[(*FindLowerBoundInTree(mouse_lX_low, &v311, &v312))[6] & 0x1FF] == KEY_STATE_HELD )
                    Key.btn_on_18.lo |= KEY_OK;
LABEL_382:
                  v128 = mouse_lX_low;
                  v129 = 0;
                  *(float *)&v319 = 0.0;
                  *(float *)&v130 = COERCE_FLOAT(FindTreeLowerBound(mouse_lX_low, &v321));
                  v131 = (int *)v128[1];
                  v132 = HIDWORD(v321);
                  v319 = (int)v130;
                  if ( v130 == v131 || __PAIR64__(HIDWORD(v321), v76) < *((_QWORD *)v130 + 2) )
                  {
                    v315 = v131;
                    v133 = (int *)&v315;
                  }
                  else
                  {
                    v133 = &v319;
                  }
                  v134 = *v133;
                  if ( (int *)v134 != v131 )
                  {
                    v129 = *(_DWORD *)(v134 + 0x18) & 0x1FF;
                    *(float *)&v319 = 0.0;
                  }
                  if ( (v76 == 0x10 && !HIDWORD(v321) || v76 == 0x800 && !HIDWORD(v321))
                    && v330[v129] == KEY_STATE_RELEASE )
                  {
                    v135 = 0.0;
                    Joy[0].leftStick_X_0 = 0;
                    flt_E22930 = 0.0;
                    Key.AnalogLX_0 = 0;
                    flt_E22934 = 0.0;
                    Joy[0].leftStick_Y_4 = 0;
                    Key.AnalogLY_4 = 0;
                    *(_WORD *)&Joy[0].rightStick_X_8 = 0;
                    *(_WORD *)&Key.AnalogRX_8 = 0;
                  }
                  else
                  {
                    v135 = 0.0;
                  }
                  v136 = v330[v129];
                  if ( v136 == KEY_STATE_PRESS )
                  {
                    if ( (v76 == 1 && !HIDWORD(v321)
                       || v76 == 2 && !HIDWORD(v321)
                       || v76 == 8 && !HIDWORD(v321)
                       || v76 == 4 && !HIDWORD(v321)
                       || v76 == 0x10 && !HIDWORD(v321)
                       || v76 == 0x800 && !HIDWORD(v321))
                      && !QTEactive )
                    {
                      flt_E22930 = v135;
                      flt_E22934 = v135;
                    }
                    Key.btn_on_18.lo |= v76;
                    hi = HIDWORD(v321) | Key.btn_on_18.hi;
                    Key.btn_on_18.hi |= HIDWORD(v321);
                    if ( v76 != 0x800 || HIDWORD(v321) )
                    {
                      if ( v76 != 0x10 || HIDWORD(v321) )
                      {
                        if ( v76 == 0x100 && !HIDWORD(v321) )
                        {
                          Key.btn_on_18.lo |= 0x42u;
                          Key.btn_on_18.hi = hi;
                        }
                      }
                      else
                      {
                        Key.btn_on_18.lo |= 0x10000000u;
                        Joy[0].trg_18 |= 0x20u;
                        Joy[0].triggerRight_B = 0xFF;
                        Key.btn_on_18.hi = hi;
                      }
                    }
                    else
                    {
                      Key.btn_on_18.lo |= 0x10000000u;
                      Joy[0].trg_18 |= 0x40u;
                      Joy[0].triggerLeft_A = 0xFF;
                      Key.btn_on_18.hi = hi;
                    }
                  }
                  else
                  {
                    hi = Key.btn_on_18.hi;
                  }
                  if ( v136 == KEY_STATE_HELD )
                  {
                    Key.btn_on_18.lo |= v76;
                    Key.btn_on_18.hi = HIDWORD(v321) | hi;
                    if ( v76 == 0x4000000 && !HIDWORD(v321) )
                    {
                      v138 = 1;
LABEL_430:
                      v319 = 0x1F4 * v138;
                      v139 = (int)((double)(0x1F4 * v138) * 127.0999984741211);
                      if ( v139 <= 0x7F )
                      {
                        if ( v139 < (int)0xFFFFFF81 )
                          LOBYTE(v139) = 0x81;
                      }
                      else
                      {
                        LOBYTE(v139) = 0x7F;
                      }
                      Joy[0].leftStick_X_0 = (char)v139;
                    }
                    else if ( v76 == 0x8000000 && !HIDWORD(v321) )
                    {
                      v138 = 0xFFFFFFFF;
                      goto LABEL_430;
                    }
                    if ( v76 == 0x1000000 && !HIDWORD(v321) )
                    {
                      v140 = 0xFFFFFFFF;
LABEL_440:
                      v319 = 0xFFFFFE0C * v140;
                      v141 = (int)((double)(int)(0xFFFFFE0C * v140) * 127.0999984741211);
                      if ( v141 <= 0x7F )
                      {
                        if ( v141 < (int)0xFFFFFF81 )
                          LOBYTE(v141) = 0x81;
                      }
                      else
                      {
                        LOBYTE(v141) = 0x7F;
                      }
                      Joy[0].leftStick_Y_4 = (char)v141;
                    }
                    else if ( v76 == 0x2000000 && !HIDWORD(v321) )
                    {
                      v140 = 1;
                      goto LABEL_440;
                    }
                    if ( !v76 )
                    {
                      if ( HIDWORD(v321) == 0x10 )
                      {
                        Joy[0].rightStick_X_8 = minmax(0xF83E, 0xFFFFFF81, 0x7F);
                        goto LABEL_458;
                      }
                      if ( HIDWORD(v321) == 0x20 )
                      {
                        Joy[0].rightStick_X_8 = minmax(0xFFFF07C2, 0xFFFFFF81, 0x7F);
                        goto LABEL_458;
                      }
                    }
                    if ( v76 == 0x4000 && !HIDWORD(v321) )
                    {
                      v142 = minmax(0xF83E, 0xFFFFFF81, 0x7F);
LABEL_457:
                      Joy[0].rightStick_Y_9 = v142;
                      goto LABEL_458;
                    }
                    if ( v76 == 0x8000 && !HIDWORD(v321) )
                    {
                      v142 = minmax(0xFFFF07C2, 0xFFFFFF81, 0x7F);
                      goto LABEL_457;
                    }
                  }
LABEL_458:
                  v143 = (float *)mouse_lX_low;
                  *(float *)&v144 = COERCE_FLOAT(FindTreeLowerBound(mouse_lX_low, &v321));
                  v145 = v143[1];
                  v319 = (int)v144;
                  if ( v144 == (int *)LODWORD(v145) || __PAIR64__(v132, v76) < *((_QWORD *)v144 + 2) )
                  {
                    v326 = v145;
                    v146 = (int *)&v326;
                  }
                  else
                  {
                    v146 = &v319;
                  }
                  v147 = *v146;
                  if ( *v146 == LODWORD(v145) )
                  {
                    v148 = 0;
                    v149 = 0;
                  }
                  else
                  {
                    v150 = *(_DWORD *)(v147 + 0x18);
                    v149 = *(_DWORD *)(v147 + 0x1C);
                    v148 = v150 & 0xFFFFFE00;
                  }
                  LODWORD(v313) = a2.buttonsRaw_hi_18 & v148;
                  HIDWORD(v313) = a2.buttonsRaw_lo_1C & v149;
                  v307 = v148 & (v328.buttonsReleased_hi_28 | v328.buttonsRaw_hi_18);
                  v151 = v321;
                  if ( (v321 == 0x10 || v321 == 0x800)
                    && v149 & v328.buttonsReleased_lo_2C | v148 & v328.buttonsReleased_hi_28
                    && !QTEactive )
                  {
                    v152 = 0.0;
                    flt_E22930 = 0.0;
                    flt_E22934 = 0.0;
                    if ( v321 == 0x10 )
                    {
                      *(float *)&v324 = 0.0;
                      *(float *)&prev_on = 0.0;
                    }
                  }
                  else
                  {
                    v152 = 0.0;
                  }
                  if ( isBottleCap )
                  {
                    v153 = 127.0999984741211;
                    v154 = (int)(a2.mouse_lX * 127.0999984741211);
                    if ( v154 <= 0x7F )
                    {
                      if ( v154 < (int)0xFFFFFF81 )
                        LOBYTE(v154) = 0x81;
                    }
                    else
                    {
                      LOBYTE(v154) = 0x7F;
                    }
                    Key.AnalogLX_0 = (char)v154;
                    v155 = (int)(a2.mouse_lY * 127.0999984741211);
                    if ( v155 <= 0x7F )
                    {
                      if ( v155 < (int)0xFFFFFF81 )
                        LOBYTE(v155) = 0x81;
                    }
                    else
                    {
                      LOBYTE(v155) = 0x7F;
                    }
                    mouse_lZ = a2.mouse_lZ;
                    Key.AnalogLY_4 = (char)v155;
                    if ( a2.mouse_lZ > v152 )
                      Key.btn_on_18.lo |= 0x800000u;
                    if ( mouse_lZ < v152 )
                      Key.btn_on_18.lo |= 0x400000u;
                    if ( (a2.buttonsRaw_hi_18 & 0x200) != 0 )
                      Key.btn_on_18.lo |= 0x20000u;
                    if ( (a2.buttonsRaw_hi_18 & 0x400) != 0 )
                      Key.btn_on_18.lo |= 0x40000000u;
                  }
                  else
                  {
                    v153 = 127.0999984741211;
                    mouse_lZ = a2.mouse_lZ;
                  }
                  if ( flagInMap )
                  {
                    if ( mouse_lZ > v152 )
                      Key.btn_on_18.lo |= 0x800000u;
                    if ( mouse_lZ < v152 )
                      Key.btn_on_18.lo |= 0x400000u;
                  }
                  v157 = HIDWORD(v321);
                  if ( v313 )
                  {
                    *(_QWORD *)&Key.btn_on_18 |= v321;
                    if ( v321 == 1 || v321 == 2 || v321 == 8 || v321 == 4 )
                      goto LABEL_506;
                    if ( v321 == 0x10 )
                    {
                      if ( !(v149 & (v328.buttonsReleased_lo_2C | v328.buttonsRaw_lo_1C) | v307) )
                      {
                        if ( !QTEactive )
                        {
                          v158 = v153;
                          v159 = v152;
                          v160 = v158;
                          *(float *)&v324 = v159;
                          *(float *)&prev_on = v159;
                          goto LABEL_508;
                        }
                        goto LABEL_509;
                      }
LABEL_506:
                      if ( !QTEactive )
                      {
                        v161 = v153;
                        v159 = v152;
                        v160 = v161;
                        flt_E22930 = v159;
                        flt_E22934 = v159;
LABEL_508:
                        v162 = v159;
                        v153 = v160;
                        v152 = v162;
                      }
LABEL_509:
                      if ( v321 == 0x10 )
                        goto LABEL_511;
                    }
                    if ( v321 == 0x800 )
                    {
LABEL_511:
                      v163 = *(float *)&v324;
                      flt_E22930 = *(float *)&v324;
                      v164 = *(float *)&prev_on;
                      flt_E22934 = *(float *)&prev_on;
                    }
                    else
                    {
                      v163 = *(float *)&v324;
                      v164 = *(float *)&prev_on;
                    }
                    if ( v321 == 0x8000000 || v321 == 0x4000000 )
                    {
                      if ( g_QlocMosueAiming )
                      {
                        v165 = (int)(v163 * 127.0);
                        v166 = v164;
                        v167 = v163;
                        v168 = v166;
                        Joy[0].leftStick_X_0 = v165;
                        Key.AnalogLX_0 = (int)(v167 * v153);
                        v157 = HIDWORD(v321);
                      }
                      else
                      {
                        v169 = v164;
                        v170 = v163;
                        v168 = v169;
                        v171 = v170 * v153;
                        v172 = (int)v171;
                        if ( (int)v171 <= 0x7F )
                        {
                          Joy[0].leftStick_X_0 = 0xFFFFFF81;
                          if ( v172 >= (int)0xFFFFFF81 )
                            Joy[0].leftStick_X_0 = (int)v171;
                        }
                        else
                        {
                          Joy[0].leftStick_X_0 = 0x7F;
                        }
                        if ( v172 <= 0x7F )
                        {
                          if ( v172 < (int)0xFFFFFF81 )
                            LOBYTE(v172) = 0x81;
                          v173 = (char)v172;
                          v157 = HIDWORD(v321);
                          Key.AnalogLX_0 = v173;
                        }
                        else
                        {
                          v157 = HIDWORD(v321);
                          Key.AnalogLX_0 = 0x7F;
                        }
                      }
                    }
                    else
                    {
                      v168 = v164;
                    }
                    if ( (_DWORD)v321 == 0x1000000 && !v157 || (_DWORD)v321 == 0x2000000 && !v157 )
                    {
                      v174 = v168 * v153;
                      if ( g_QlocMosueAiming )
                      {
                        Joy[0].leftStick_Y_4 = (int)(v174 + v174);
                        Key.AnalogLY_4 = (int)v174;
                        v157 = HIDWORD(v321);
                      }
                      else
                      {
                        v175 = (int)v174;
                        if ( (int)v174 <= 0x7F )
                        {
                          LOBYTE(v176) = 0x81;
                          if ( v175 >= (int)0xFFFFFF81 )
                            v176 = (int)v174;
                        }
                        else
                        {
                          LOBYTE(v176) = 0x7F;
                        }
                        Joy[0].leftStick_Y_4 = (char)v176;
                        if ( v175 <= 0x7F )
                        {
                          if ( v175 < (int)0xFFFFFF81 )
                            LOBYTE(v175) = 0x81;
                          Key.AnalogLY_4 = (char)v175;
                          v157 = HIDWORD(v321);
                        }
                        else
                        {
                          Key.AnalogLY_4 = 0x7F;
                          v157 = HIDWORD(v321);
                        }
                      }
                    }
                  }
                  if ( !(_DWORD)v321 && (v157 == 0x20 || v321 == 0x1000000000LL) && v152 != flt_E22930 )
                  {
                    v177 = (int)(flt_E22930 * v153);
                    if ( v177 <= 0x7F )
                    {
                      if ( v177 >= (int)0xFFFFFF81 )
                        Key.AnalogRX_8 = (int)(flt_E22930 * v153);
                      else
                        Key.AnalogRX_8 = 0x81;
                    }
                    else
                    {
                      Key.AnalogRX_8 = 0x7F;
                    }
                  }
                  v178 = pG->Flags_STATUS_0_501C[0];
                  if ( (v178 & STA_CAM_SHOULDER) == 0 && (v178 & STA_SCOPE_CAMERA) == 0 )
                  {
                    if ( (v321 == 0x4000 || v321 == 0x8000) && flt_E22934 != v152 )
                    {
                      v179 = (int)(v153 * -flt_E22934);
                      if ( v179 <= 0x7F )
                      {
                        if ( v179 >= (int)0xFFFFFF81 )
                          Key.AnalogRY_9 = (int)(v153 * -flt_E22934);
                        else
                          Key.AnalogRY_9 = 0x81;
                      }
                      else
                      {
                        Key.AnalogRY_9 = 0x7F;
                      }
                    }
                    goto LABEL_567;
                  }
                  if ( v313 )
                  {
                    if ( v321 == 0x4000 )
                    {
                      v180 = minmax(0x7F, 0xFFFFFF81, 0x7F);
                      goto LABEL_564;
                    }
                    if ( v321 == 0x8000 )
                    {
                      v180 = minmax(0xFFFFFF81, 0xFFFFFF81, 0x7F);
LABEL_564:
                      Key.AnalogRY_9 = v180;
                      Joy[0].rightStick_Y_9 = v180;
                    }
                  }
LABEL_567:
                  v181 = __PAIR64__(HIDWORD(v321), v151) >> 0x1F;
                  v76 = 2 * v151;
                  v321 = __PAIR64__(v181, v76);
                  goto LABEL_568;
                }
                if ( v76 != 0x80000000 || HIDWORD(v321) )
                  goto LABEL_382;
                v76 = 0;
                v321 = 0x100000000LL;
LABEL_568:
                if ( (int)++joyNo >= 0x40 )
                  goto LABEL_569;
              }
              v115 = HIDWORD(v321);
              v116 = v76;
              *(float *)&v117 = COERCE_FLOAT(FindTreeLowerBound(p_flag_0, &v321));
              v118 = *((float *)p_flag_0 + 1);
              v319 = (int)v117;
              if ( v117 == (int *)LODWORD(v118) || __PAIR64__(v115, v76) < *((_QWORD *)v117 + 2) )
              {
                v317 = v118;
                v119 = (int *)&v317;
              }
              else
              {
                v119 = &v319;
              }
              if ( v330[*(_DWORD *)(*v119 + 0x18) & 0x1FF] != KEY_STATE_HELD )
              {
LABEL_353:
                if ( (a2.buttonsRaw_hi_18 & 0x200) != 0
                  && !isBottleCap
                  && !flagInMap
                  && (!g_SubMenuActive || (pG->Flags_STATUS_3_5028[0] & STA_TYPEWRITER) != 0) )
                {
                  Key.btn_on_18.lo |= 0x80040000;
                }
                goto LABEL_359;
              }
              switch ( v76 )
              {
                case 1:
                  v116 = 0x1000000;
                  break;
                case 2:
                  v116 = 0x2000000;
                  break;
                case 8:
                  v116 = 0x8000000;
                  break;
                case 4:
                  v116 = 0x4000000;
                  break;
                default:
                  goto LABEL_349;
              }
              v115 = 0;
LABEL_349:
              if ( !g_SubMenuActive && v76 == 0x80000 )
              {
                v116 = 0x80040000;
                v115 = 0;
              }
              Key.btn_on_18.lo |= v116;
              Key.btn_on_18.hi |= v115;
              goto LABEL_353;
            }
LABEL_569:
            if ( pzzlActive )
            {
              v182 = Data_Handler_2A5810();
              v183 = GetConditionalPointer(v182);
              v184 = v183;
              if ( v183 )
              {
                if ( v183[2] )
                {
                  v312 = 0x100000;
                  *(float *)&v185 = COERCE_FLOAT(FindTreeLowerBound(v183, &v312));
                  v186 = (int *)v184[1];
                  v326 = *(float *)&v185;
                  if ( v185 == v186 || *((_QWORD *)v185 + 2) > 0x100000u )
                  {
                    v315 = v186;
                    v187 = (float *)&v315;
                  }
                  else
                  {
                    v187 = &v326;
                  }
                  v188 = *(int **)v187;
                  if ( v188 != v186 )
                  {
                    v189 = v188[6] & 0x1FF;
                    if ( v189 )
                    {
                      v190 = v330[v189];
                      if ( v190 == KEY_STATE_PRESS )
                        Key.btn_trg_20.lo |= 0x100000u;
                      if ( v190 == KEY_STATE_HELD )
                        Key.btn_on_18.lo |= 0x100000u;
                    }
                  }
                  v312 = 0x100000;
                  *(float *)&v191 = COERCE_FLOAT(FindTreeLowerBound(v184, &v312));
                  v192 = (int *)v184[1];
                  v326 = *(float *)&v191;
                  if ( v191 == v192 || *((_QWORD *)v191 + 2) > 0x100000u )
                  {
                    v315 = v192;
                    v193 = (float *)&v315;
                  }
                  else
                  {
                    v193 = &v326;
                  }
                  v194 = *(_DWORD *)v193;
                  if ( *(int **)v193 != v192 )
                  {
                    HIDWORD(v195) = *(_DWORD *)(v194 + 0x1C);
                    LODWORD(v195) = *(_DWORD *)(v194 + 0x18) & 0xFFFFFE00;
                    if ( v195 )
                    {
                      if ( (*(_QWORD *)&a2.buttonsPressed_hi_20 & v195) != 0 )
                        Key.btn_trg_20.lo |= 0x100000u;
                      if ( (*(_QWORD *)&a2.buttonsRaw_hi_18 & v195) != 0 )
                        Key.btn_on_18.lo |= 0x100000u;
                    }
                  }
                }
              }
            }
            goto LABEL_592;
          }
          if ( (a2.buttonsRaw_hi_18 & 0x200) != 0 )
          {
            Key.btn_on_18.lo |= 0x10u;
            Joy[0].on_14 |= 0x80u;
            Key.triggerLeft_A = 0xFF;
          }
          if ( (a2.buttonsRaw_hi_18 & 0x400) == 0 )
            goto LABEL_303;
          Key.btn_on_18.lo |= 0x800u;
        }
        else
        {
          if ( (a2.buttonsPressed_hi_20 & 0x200) == 0 && (a2.buttonsPressed_hi_20 & 0x400) == 0 )
            goto LABEL_291;
          if ( (a2.buttonsRaw_hi_18 & 0x200) != 0 )
          {
            Key.btn_on_18.lo |= 0x10u;
            Joy[0].on_14 |= 0x80u;
            Key.triggerLeft_A = 0xFF;
          }
          if ( (a2.buttonsRaw_hi_18 & 0x400) == 0 )
            goto LABEL_303;
          Key.btn_trg_20.lo |= 0x800u;
        }
        Joy[0].on_14 |= 0x10u;
        Key.triggerRight_B = 0xFF;
        goto LABEL_303;
      }
      v93 = v81;
      v94 = *(float *)&joyNo * v92 / v90;
      v80 = v93;
      *(float *)&joyNo = v94;
    }
    v81 = v80;
    v82 = *(float *)&joyNo;
    goto LABEL_237;
  }
LABEL_592:
  if ( !v325 && !QTEactive )
  {
    lo = Key.btn_on_18.lo;
    if ( (Key.btn_on_18.lo & 0x10) != 0 )
    {
      lo = Key.btn_on_18.lo & 0xFFFBFFBF;
      Key.btn_on_18.lo &= 0xFFFBFFBF;
    }
    if ( (lo & 0x20) != 0 )
      Key.btn_on_18.lo = lo | 0x40000;
  }
  if ( iLastUsedController != ControllerType_DInput )
    goto LABEL_833;
  if ( !g_QlocClass )
  {
    v197 = (cQloc *)malloc(0x2114u);
    v198 = v197;
    if ( v197 )
    {
      v197->mouse_0 = 0;
      v197->keyboard_4 = 0;
      cQlocInner::cQlocInner(&v197->inner_8);
    }
    else
    {
      v198 = 0;
    }
    g_QlocClass = v198;
    memset(v198, 0, sizeof(cQloc));
  }
  v199 = g_QlocClass;
  v200 = 0;
  v201 = 0;
  v305 = 0;
  v306 = 0;
  v307 = 0;
  if ( g_QlocClass->inner_8.field_2100 > 0 )
  {
    p_inner_8 = &g_QlocClass->inner_8;
    do
    {
      if ( p_inner_8->field_0[0].field_80 )
      {
        a2.buttonsPressed_lo_24 = 0;
        a2.buttonsReleased_hi_28 = 0xF;
        a2.unk_14[0] = 0;
        std::wstring::assign(a2.unk_14, p_inner_8, strlen((const char *)p_inner_8));
        std::vector<std::wstring>::push_back((int *)&v305, (void **)a2.unk_14);
        if ( a2.buttonsReleased_hi_28 >= 0x10 )
          free(*(void **)a2.unk_14);
      }
      ++v201;
      p_inner_8 = (cQlocInner *)((char *)p_inner_8 + 0x84);
    }
    while ( v201 < v199->inner_8.field_2100 );
    v200 = (void **)v305;
  }
  v203 = (JOY_BTN)v200;
  prev_on = (JOY_BTN)v200;
  if ( v200 == v306 )
    goto LABEL_826;
  while ( 2 )
  {
    memset(v331, 0, sizeof(v331));
    v204 = lastUsedControllerID;
    v205 = &v331[-lastUsedControllerID];
    do
    {
      v206 = *(_BYTE *)v204;
      v205[v204] = *(_BYTE *)v204;
      ++v204;
    }
    while ( v206 );
    v207 = *(_DWORD *)(v203 + 0x14);
    if ( v207 < 0x10 )
      v208 = (const char *)v203;
    else
      v208 = *(const char **)v203;
    if ( strcmp(v331, v208) )
      goto LABEL_825;
    v209 = prev_on;
    if ( v207 < 0x10 )
      v210 = (const char *)prev_on;
    else
      v210 = *(const char **)prev_on;
    if ( !g_QlocClass )
    {
      v211 = (cQloc *)malloc(0x2114u);
      v212 = v211;
      if ( v211 )
      {
        v211->mouse_0 = 0;
        v211->keyboard_4 = 0;
        cQlocInner::cQlocInner(&v211->inner_8);
      }
      else
      {
        v212 = 0;
      }
      g_QlocClass = v212;
      memset(v212, 0, sizeof(cQloc));
    }
    v213 = (const void *)cQloc::sub_9647D0(g_QlocClass, v210);
    cEm_CopyData(v213, v327);
    v214 = 0;
    v215 = 1;
    if ( uiActive
      || (pG->Flags_STATUS_0_501C[0] & STA_SUB_SCRN) != 0
      || (pG->Flags_STATUS_2_5024[0] & STA_TITLE) != 0
      || (pSys->SystemSave_flags_28 & 0x1000000) != 0 )
    {
      if ( *(_DWORD *)(v209 + 0x14) < 0x10u )
        v219 = (const char *)v209;
      else
        v219 = *(const char **)v209;
      v301 = v219;
      v220 = Data_Handler_2A5810();
      v217 = COERCE_FLOAT(FindStringInCollection(v220, v301));
    }
    else if ( *(_DWORD *)(v209 + 0x14) < 0x10u )
    {
      v218 = Data_Handler_2A5810();
      v217 = COERCE_FLOAT(FindResourceByName(v218, (const char *)v209));
    }
    else
    {
      v300 = *(const char **)v209;
      v216 = Data_Handler_2A5810();
      v217 = COERCE_FLOAT(FindResourceByName(v216, v300));
    }
    HIDWORD(v221) = Key.btn_on_18.lo;
    *(float *)&mouse_lX_low = v217;
    p_flag_0 = (_DWORD *)0x40;
    do
    {
      v222 = *((float *)mouse_lX_low + 1);
      v223 = *(float *)(LODWORD(v222) + 4);
      if ( !*(_BYTE *)(LODWORD(v223) + 0x21) )
      {
        do
        {
          if ( *(_QWORD *)(LODWORD(v223) + 0x10) >= __PAIR64__(v214, v215) )
          {
            v222 = v223;
            v223 = *(float *)LODWORD(v223);
          }
          else
          {
            v223 = *(float *)(LODWORD(v223) + 8);
          }
        }
        while ( !*(_BYTE *)(LODWORD(v223) + 0x21) );
        HIDWORD(v221) = Key.btn_on_18.lo;
      }
      v224 = (int *)mouse_lX_low[1];
      v326 = v222;
      if ( (int *)LODWORD(v222) == v224 || __PAIR64__(v214, v215) < *(_QWORD *)(LODWORD(v222) + 0x10) )
      {
        v315 = v224;
        v225 = (float *)&v315;
      }
      else
      {
        v225 = &v326;
      }
      *(float *)&v221 = *v225;
      if ( (int *)v221 != v224 )
      {
        HIDWORD(v221) = Key.btn_on_18.lo;
        if ( (*(_QWORD *)&v328.field_10 & *(_QWORD *)(v221 + 0x18)) != 0 )
        {
          HIDWORD(v221) = v215 | Key.btn_on_18.lo;
          v226 = v214 | Key.btn_on_18.hi;
          Key.btn_on_18.lo |= v215;
          Key.btn_on_18.hi |= v214;
          if ( QTEactive )
          {
            if ( v215 == 0x80000 && !v214 || v215 == 0x40000 && !v214 )
              Joy[0].on_14 |= v215;
            if ( v215 != 0x800 || v214 )
            {
              if ( v215 == 0x10 && !v214 )
              {
                Joy[0].on_14 |= 0x10u;
                Joy[0].trg_18 |= 0x10u;
              }
            }
            else
            {
              Joy[0].on_14 |= 0x80u;
              Joy[0].trg_18 |= 0x80u;
            }
          }
          if ( !v325 )
            goto LABEL_678;
          if ( v215 == 0x800 && !v214 )
          {
            HIDWORD(v221) |= 0x10000000u;
            Key.btn_on_18.lo = HIDWORD(v221);
            Key.btn_on_18.hi = v226;
            Key.triggerLeft_A = 0xFF;
            goto LABEL_686;
          }
          if ( v215 == 0x10 && !v214 )
          {
            HIDWORD(v221) |= 0x10000000u;
            Key.btn_on_18.lo = HIDWORD(v221);
            Key.btn_on_18.hi = v226;
            Key.triggerRight_B = 0xFF;
          }
          else
          {
LABEL_678:
            if ( v215 == 1 && !v214 || v215 == 2 && !v214 || v215 == 8 && !v214 || v215 == 4 && !v214 )
            {
              flt_E22930 = 0.0;
              flt_E22934 = 0.0;
            }
            if ( v215 != 0x200 || v214 )
            {
              if ( v215 == 0x20 && !v214 )
                Joy[0].on_14 |= 0x40u;
            }
            else
            {
              Joy[0].on_14 |= 0x20u;
            }
          }
        }
      }
LABEL_686:
      v214 = __PAIR64__(v214, v215) >> 0x1F;
      v215 *= 2;
      p_flag_0 = (_DWORD *)((char *)p_flag_0 + 0xFFFFFFFF);
    }
    while ( *(float *)&p_flag_0 != 0.0 );
    v321 = __PAIR64__(v214, v215);
    if ( (v221 & 0x800000000000000LL) == 0 && (v221 & 0x400000000000000LL) == 0
      || (v221 & 0x80000000000LL) != 0
      || (v221 & 0x1000000000LL) != 0
      || (pG->Flags_STATUS_0_501C[0] & STA_CAM_SHOULDER) != 0 )
    {
      goto LABEL_707;
    }
    v227 = *((float *)mouse_lX_low + 1);
    v228 = *(float *)(LODWORD(v227) + 4);
    while ( !*(_BYTE *)(LODWORD(v228) + 0x21) )
    {
      if ( *(_QWORD *)(LODWORD(v228) + 0x10) >= 0x4000000u )
      {
        v227 = v228;
        v228 = *(float *)LODWORD(v228);
      }
      else
      {
        v228 = *(float *)(LODWORD(v228) + 8);
      }
    }
    v229 = (int *)mouse_lX_low[1];
    v326 = v227;
    if ( (int *)LODWORD(v227) == v229 || *(_QWORD *)(LODWORD(v227) + 0x10) > 0x4000000u )
    {
      v310 = v229;
      v230 = (float *)&v310;
    }
    else
    {
      v230 = &v326;
    }
    v231 = *(int **)v230;
    if ( v231 == v229 )
    {
LABEL_707:
      v232 = 65534.0;
      v233 = 127.0999984741211;
    }
    else
    {
      v232 = 65534.0;
      v326 = (double)ProcessControllerInput(v231[6], v231[7], v327) / 65534.0;
      v233 = 127.0999984741211;
      v234 = (int)(v326 * 127.0999984741211);
      if ( v234 <= 0x7F )
      {
        if ( v234 < (int)0xFFFFFF81 )
          LOBYTE(v234) = 0x81;
        Joy[0].leftStick_X_0 = (char)v234;
      }
      else
      {
        Joy[0].leftStick_X_0 = 0x7F;
      }
    }
    if ( (v221 & 0x100000000000000LL) == 0 && (v221 & 0x200000000000000LL) == 0
      || (v221 & 0x80000000000LL) != 0
      || (v221 & 0x1000000000LL) != 0
      || (pG->Flags_STATUS_0_501C[0] & STA_CAM_SHOULDER) != 0 )
    {
      if ( ((v221 & 0x100000000000000LL) != 0 || (v221 & 0x200000000000000LL) != 0)
        && ((v221 & 0x80000000000LL) != 0
         || (v221 & 0x1000000000LL) != 0
         || (pG->Flags_STATUS_0_501C[0] & STA_CAM_SHOULDER) != 0) )
      {
        v241 = *((float *)mouse_lX_low + 1);
        v242 = *(float *)(LODWORD(v241) + 4);
        while ( !*(_BYTE *)(LODWORD(v242) + 0x21) )
        {
          if ( *(_QWORD *)(LODWORD(v242) + 0x10) >= 0x1000000u )
          {
            v241 = v242;
            v242 = *(float *)LODWORD(v242);
          }
          else
          {
            v242 = *(float *)(LODWORD(v242) + 8);
          }
        }
        v243 = *((float *)mouse_lX_low + 1);
        v326 = v241;
        if ( LODWORD(v241) == LODWORD(v243) || *(_QWORD *)(LODWORD(v241) + 0x10) > 0x1000000u )
        {
          *(float *)&v319 = v243;
          v244 = &v319;
        }
        else
        {
          v244 = (int *)&v326;
        }
        v245 = *v244;
        if ( *v244 != LODWORD(v243) )
        {
          v326 = (double)ProcessControllerInput(*(_DWORD *)(v245 + 0x18), *(_DWORD *)(v245 + 0x1C), v327) / v232;
          v246 = (int)(-v326 * v233);
          if ( v246 <= 0x7F )
          {
            Joy[0].rightStick_Y_9 = 0x81;
            if ( v246 >= (int)0xFFFFFF81 )
              Joy[0].rightStick_Y_9 = (int)(-v326 * v233);
          }
          else
          {
            Joy[0].rightStick_Y_9 = 0x7F;
          }
          v326 = (double)ProcessControllerInput(*(_DWORD *)(v245 + 0x18), *(_DWORD *)(v245 + 0x1C), v327) / v232;
          v247 = (int)(-v326 * v233);
          if ( v247 <= 0x7F )
          {
            Key.AnalogRY_9 = 0x81;
            if ( v247 >= ~126 )
              Key.AnalogRY_9 = (int)(-v326 * v233);
          }
          else
          {
            Key.AnalogRY_9 = 0x7F;
          }
        }
      }
    }
    else
    {
      v235 = *((float *)mouse_lX_low + 1);
      v236 = *(float *)(LODWORD(v235) + 4);
      while ( !*(_BYTE *)(LODWORD(v236) + 0x21) )
      {
        if ( *(_QWORD *)(LODWORD(v236) + 0x10) >= 0x1000000u )
        {
          v235 = v236;
          v236 = *(float *)LODWORD(v236);
        }
        else
        {
          v236 = *(float *)(LODWORD(v236) + 8);
        }
      }
      v237 = (int *)mouse_lX_low[1];
      v326 = v235;
      if ( (int *)LODWORD(v235) == v237 || *(_QWORD *)(LODWORD(v235) + 0x10) > 0x1000000u )
      {
        v309 = v237;
        v238 = (float *)&v309;
      }
      else
      {
        v238 = &v326;
      }
      v239 = *(int **)v238;
      if ( v239 != v237 )
      {
        v326 = (double)ProcessControllerInput(v239[6], v239[7], v327) / v232;
        v240 = (int)(-v326 * v233);
        if ( v240 <= 0x7F )
        {
          if ( v240 < (int)0xFFFFFF81 )
            LOBYTE(v240) = 0x81;
          Joy[0].leftStick_Y_4 = (char)v240;
        }
        else
        {
          Joy[0].leftStick_Y_4 = 0x7F;
        }
      }
    }
    if ( ((Key.btn_on_18.hi & 0x20) != 0 || (Key.btn_on_18.hi & 0x30) != 0)
      && ((v221 & 0x80000000000LL) != 0
       || (v221 & 0x1000000000LL) != 0
       || (pG->Flags_STATUS_0_501C[0] & STA_CAM_SHOULDER) != 0) )
    {
      v248 = (float *)mouse_lX_low;
      v256 = *((float *)mouse_lX_low + 1);
      v257 = *(float *)(LODWORD(v256) + 4);
      while ( !*(_BYTE *)(LODWORD(v257) + 0x21) )
      {
        if ( *(_DWORD *)(LODWORD(v257) + 0x14) < 0x10u )
        {
          v257 = *(float *)(LODWORD(v257) + 8);
        }
        else
        {
          v256 = v257;
          v257 = *(float *)LODWORD(v257);
        }
      }
      v258 = mouse_lX_low[1];
      v326 = v256;
      if ( LODWORD(v256) == v258 || *(_QWORD *)(LODWORD(v256) + 0x10) > 0x1000000000uLL )
      {
        joyNo = v258;
        p_joyNo = &joyNo;
      }
      else
      {
        p_joyNo = (uint32_t *)&v326;
      }
      v260 = *p_joyNo;
      if ( v260 != v258 )
      {
        v326 = (double)ProcessControllerInput(*(_DWORD *)(v260 + 0x18), *(_DWORD *)(v260 + 0x1C), v327) / v232;
        v261 = (int)(v326 * v233);
        if ( v261 <= 0x7F )
        {
          if ( v261 < (int)0xFFFFFF81 )
            LOBYTE(v261) = 0x81;
        }
        else
        {
          LOBYTE(v261) = 0x7F;
        }
        Joy[0].leftStick_X_0 = (char)v261;
      }
    }
    else
    {
      v248 = (float *)mouse_lX_low;
      v249 = *((float *)mouse_lX_low + 1);
      v250 = *(float *)(LODWORD(v249) + 4);
      while ( !*(_BYTE *)(LODWORD(v250) + 0x21) )
      {
        if ( *(_DWORD *)(LODWORD(v250) + 0x14) < 0x10u )
        {
          v250 = *(float *)(LODWORD(v250) + 8);
        }
        else
        {
          v249 = v250;
          v250 = *(float *)LODWORD(v250);
        }
      }
      v251 = *((float *)mouse_lX_low + 1);
      v326 = v249;
      if ( LODWORD(v249) == LODWORD(v251) || *(_QWORD *)(LODWORD(v249) + 0x10) > 0x1000000000uLL )
      {
        v317 = v251;
        v252 = &v317;
      }
      else
      {
        v252 = &v326;
      }
      v253 = *(_DWORD *)v252;
      if ( *(_DWORD *)v252 != LODWORD(v251) )
      {
        v326 = (double)ProcessControllerInput(*(_DWORD *)(v253 + 0x18), *(_DWORD *)(v253 + 0x1C), v327) / v232;
        v254 = (int)(v326 * v233);
        if ( v254 <= 0x7F )
        {
          Joy[0].rightStick_X_8 = 0x81;
          if ( v254 >= (int)0xFFFFFF81 )
            Joy[0].rightStick_X_8 = (int)(v326 * v233);
        }
        else
        {
          Joy[0].rightStick_X_8 = 0x7F;
        }
        v326 = (double)ProcessControllerInput(*(_DWORD *)(v253 + 0x18), *(_DWORD *)(v253 + 0x1C), v327) / v232;
        v255 = (int)(v326 * v233);
        if ( v255 <= 0x7F )
        {
          if ( v255 >= (int)0xFFFFFF81 )
            Key.AnalogRX_8 = (int)(v326 * v233);
          else
            Key.AnalogRX_8 = 0x81;
        }
        else
        {
          Key.AnalogRX_8 = 0x7F;
        }
      }
    }
    if ( ((v221 & 0x400000000000LL) != 0 || (v221 & 0x800000000000LL) != 0)
      && ((LODWORD(v221) = 0, (v221 & 0x80000000000LL) != 0)
       || (HIDWORD(v221) = BYTE4(v221) & 0x10, v221)
       || (pG->Flags_STATUS_0_501C[0] & STA_CAM_SHOULDER) != 0) )
    {
      v268 = v248[1];
      v269 = *(float *)(LODWORD(v268) + 4);
      while ( !*(_BYTE *)(LODWORD(v269) + 0x21) )
      {
        if ( *(_QWORD *)(LODWORD(v269) + 0x10) >= 0x4000u )
        {
          v268 = v269;
          v269 = *(float *)LODWORD(v269);
        }
        else
        {
          v269 = *(float *)(LODWORD(v269) + 8);
        }
      }
      v270 = (int *)*((_DWORD *)v248 + 1);
      v326 = v268;
      if ( (int *)LODWORD(v268) == v270 || *(_QWORD *)(LODWORD(v268) + 0x10) > 0x4000u )
      {
        v311 = v270;
        v271 = &v311;
      }
      else
      {
        v271 = (int **)&v326;
      }
      v272 = *v271;
      if ( v272 != v270 )
      {
        v326 = (double)ProcessControllerInput(v272[6], v272[7], v327) / v232;
        v273 = (int)(v233 * -v326);
        if ( v273 <= 0x7F )
        {
          if ( v273 < (int)0xFFFFFF81 )
            LOBYTE(v273) = 0x81;
          Joy[0].leftStick_Y_4 = (char)v273;
        }
        else
        {
          Joy[0].leftStick_Y_4 = 0x7F;
        }
      }
    }
    else
    {
      v262 = v248[1];
      v263 = *(float *)(LODWORD(v262) + 4);
      while ( !*(_BYTE *)(LODWORD(v263) + 0x21) )
      {
        if ( *(_QWORD *)(LODWORD(v263) + 0x10) >= 0x4000u )
        {
          v262 = v263;
          v263 = *(float *)LODWORD(v263);
        }
        else
        {
          v263 = *(float *)(LODWORD(v263) + 8);
        }
      }
      v264 = (JOY *)*((_DWORD *)v248 + 1);
      v326 = v262;
      if ( (JOY *)LODWORD(v262) == v264 || *(_QWORD *)(LODWORD(v262) + 0x10) > 0x4000u )
      {
        v324 = v264;
        v265 = &v324;
      }
      else
      {
        v265 = (JOY **)&v326;
      }
      v266 = *v265;
      if ( v266 != v264 )
      {
        v326 = (double)ProcessControllerInput(v266->trg_18, v266->rel_1C, v327) / v232;
        v267 = (int)(v233 * -v326);
        if ( v267 <= 0x7F )
        {
          if ( v267 >= (int)0xFFFFFF81 )
            Key.AnalogRY_9 = (int)(v233 * -v326);
          else
            Key.AnalogRY_9 = 0x81;
        }
        else
        {
          Key.AnalogRY_9 = 0x7F;
        }
      }
    }
LABEL_825:
    prev_on += 0x1C;
    if ( (void **)prev_on != v306 )
    {
      v203 = prev_on;
      continue;
    }
    break;
  }
LABEL_826:
  v274 = (void **)v305;
  if ( v305 )
  {
    v275 = v306;
    if ( v305 != v306 )
    {
      do
      {
        if ( (unsigned int)v274[5] >= 0x10 )
          free(*v274);
        v274[5] = (void *)0xF;
        v274[4] = 0;
        *(_BYTE *)v274 = 0;
        v274 += 7;
      }
      while ( v274 != v275 );
      v274 = (void **)v305;
    }
    operator delete(v274);
  }
LABEL_833:
  p_on_14 = &Joy[0].on_14;
  do
  {
    v277 = *p_on_14 ^ *((_DWORD *)p_on_14 + 0xFFFFFFFF);
    v278 = p_on_14[0xFFFFFFFF] & v277;
    v279 = *p_on_14 & v277;
    *((_DWORD *)p_on_14 + 2) = v278;
    *((_DWORD *)p_on_14 + 1) = v279;
    v280 = 1;
    *((_DWORD *)p_on_14 + 3) = 0;
    *((_DWORD *)p_on_14 + 4) = 0;
    v281 = (char *)(p_on_14 + 0xD);
    p_flag_0 = (_DWORD *)0x20;
    do
    {
      if ( (v280 & *p_on_14) != 0 )
      {
        if ( (v280 & p_on_14[1]) != 0 )
        {
          *((_DWORD *)p_on_14 + 3) |= v280;
          *((_DWORD *)p_on_14 + 4) |= v280;
          v281[0xFFFFFFE0] -= GetSystemVcnt();
          *v281 -= GetSystemVcnt();
        }
        else
        {
          if ( v281[0xFFFFFFE0] <= 0 )
          {
            *((_DWORD *)p_on_14 + 3) |= v280;
            v281[0xFFFFFFE0] = 6;
          }
          if ( *v281 <= 0 )
          {
            *((_DWORD *)p_on_14 + 4) |= v280;
            *v281 = 3;
          }
          v281[0xFFFFFFE0] -= GetSystemVcnt();
          *v281 -= GetSystemVcnt();
        }
      }
      else
      {
        v281[0xFFFFFFE0] = 0x18;
        *v281 = 0x12;
      }
      v280 *= 2;
      ++v281;
      p_flag_0 = (_DWORD *)((char *)p_flag_0 + 0xFFFFFFFF);
    }
    while ( *(float *)&p_flag_0 != 0.0 );
    p_on_14 += 0x9C;
  }
  while ( (int)p_on_14 < (int)&flt_8639DC );
  v302 = pSys->pad_type_B;
  v282 = (char *)Data_Handler_2A5810();
  *(float *)&v283 = COERCE_FLOAT(cEm_GetElement(v282, v302));
  v284 = Key.btn_on_18.hi;
  v285 = Key.btn_on_18.lo;
  mouse_lX_low = v283;
  v286 = HIDWORD(v321);
  p_flag_0 = (_DWORD *)0x40;
  do
  {
    v287 = (int *)mouse_lX_low[1];
    v288 = (int *)v287[1];
    while ( !*((_BYTE *)v288 + 0x21) )
    {
      if ( v288[5] > v286 || v288[5] >= v286 && (v286 = HIDWORD(v321), v288[4] >= (unsigned int)v321) )
      {
        v287 = v288;
        v288 = (int *)*v288;
      }
      else
      {
        v288 = (int *)v288[2];
      }
    }
    v289 = *((float *)mouse_lX_low + 1);
    v311 = v287;
    if ( v287 == (int *)LODWORD(v289) || __PAIR64__(v286, v321) < *((_QWORD *)v287 + 2) )
    {
      v326 = v289;
      v290 = (int **)&v326;
    }
    else
    {
      v290 = &v311;
    }
    if ( *v290 == (int *)LODWORD(v289) || ((*v290)[6] & Joy[0].on_14) == 0 )
    {
      v291 = v321;
    }
    else
    {
      v291 = v321;
      v285 |= v321;
      v284 |= v286;
      Key.btn_on_18.lo = v285;
      Key.btn_on_18.hi = v284;
      if ( (_DWORD)v321 == 1 && !v286
        || (_DWORD)v321 == 2 && !v286
        || (_DWORD)v321 == 8 && !v286
        || (_DWORD)v321 == 4 && !v286
        || (_DWORD)v321 == 0x10 && !v286
        || (_DWORD)v321 == 0x800 && !v286 )
      {
        flt_E22930 = 0.0;
        flt_E22934 = 0.0;
      }
    }
    v286 = __PAIR64__(v286, v291) >> 0x1F;
    v12 = p_flag_0 == (_DWORD *)1;
    p_flag_0 = (_DWORD *)((char *)p_flag_0 + 0xFFFFFFFF);
    v321 = __PAIR64__(v286, 2 * v291);
  }
  while ( !v12 );
  if ( (v285 & 0x10) != 0 )
  {
    if ( (v285 & 0x1000000) != 0 )
    {
      v285 |= 1u;
      Key.btn_on_18.lo = v285;
      Key.btn_on_18.hi = v284;
    }
    if ( (v285 & 0x2000000) != 0 )
    {
      v285 |= 2u;
      Key.btn_on_18.lo = v285;
      Key.btn_on_18.hi = v284;
    }
    if ( (v285 & 0x8000000) != 0 )
    {
      v285 |= 8u;
      Key.btn_on_18.lo = v285;
      Key.btn_on_18.hi = v284;
    }
    if ( (v285 & 0x4000000) != 0 )
    {
      v285 |= 4u;
      Key.btn_on_18.lo = v285;
      Key.btn_on_18.hi = v284;
    }
  }
  if ( (v285 & 1) != 0 && (v285 & 2) != 0 )
  {
    v285 &= 0xFFFFFFFC;
    Key.btn_on_18.lo = v285;
    Key.btn_on_18.hi = v284;
  }
  if ( (v285 & 4) != 0 && (v285 & 8) != 0 )
  {
    v285 &= 0xFFFFFFF3;
    Key.btn_on_18.lo = v285;
    Key.btn_on_18.hi = v284;
  }
  if ( (v285 & 0x1000000) != 0 && (v285 & 0x2000000) != 0 )
  {
    v285 &= 0xFCFFFFFF;
    Key.btn_on_18.lo = v285;
    Key.btn_on_18.hi = v284;
  }
  if ( (v285 & 0x8000000) != 0 && (v285 & 0x4000000) != 0 )
  {
    v285 &= 0xF3FFFFFF;
    Key.btn_on_18.lo = v285;
    Key.btn_on_18.hi = v284;
  }
  if ( (v284 & 8) != 0 && (v284 & 4) != 0 )
  {
    v284 &= 0xFFFFFFF3;
    Key.btn_on_18.lo = v285;
    Key.btn_on_18.hi = v284;
  }
  if ( (v284 & 1) != 0 && (v284 & 2) != 0 )
  {
    v284 &= 0xFFFFFFFC;
    Key.btn_on_18.lo = v285;
    Key.btn_on_18.hi = v284;
  }
  if ( (v285 & 0x4000) != 0 && (v285 & 0x8000) != 0 )
  {
    v285 &= 0xFFFF3FFF;
    Key.btn_on_18.lo = v285;
    Key.btn_on_18.hi = v284;
  }
  if ( (v284 & 0x20) != 0 && (v284 & 0x10) != 0 )
  {
    v284 &= 0xFFFFFFCF;
    Key.btn_on_18.lo = v285;
    Key.btn_on_18.hi = v284;
  }
  Key.btn_trg_20.lo = v285 & (v285 ^ Key.btn_old_14.lo);
  v292 = 0;
  Key.btn_trg_20.hi = v284 & (v284 ^ Key.btn_old_14.hi);
  Key.btn_rel_28.lo = Key.btn_old_14.lo & (v285 ^ Key.btn_old_14.lo);
  Key.btn_rel_28.hi = Key.btn_old_14.hi & (v284 ^ Key.btn_old_14.hi);
  Key.btn_old_14.lo = v285;
  Key.btn_old_14.hi = v284;
  v293 = 1;
  Key.btn_rep_30.lo = 0;
  Key.btn_rep_30.hi = 0;
  Key.btn_rep2_38.lo = 0;
  Key.btn_rep2_38.hi = 0;
  v324 = 0;
  while ( 1 )
  {
    if ( v292 & v284 | v293 & v285 )
    {
      if ( v292 & Key.btn_trg_20.hi | v293 & Key.btn_trg_20.lo )
      {
        Key.btn_rep_30.lo |= v293;
        Key.btn_rep_30.hi |= v292;
        Key.btn_rep2_38.lo |= v293;
        Key.btn_rep2_38.hi |= v292;
      }
      else if ( Key.rep_timer_40[(_DWORD)v324] <= 0 )
      {
        if ( (pG->Flags_STATUS_2_5024[0] & STA_INTO_SHOP) == 0 && (v293 & 0xF000000) != 0 )
        {
          Key.btn_trg_20.lo |= v293;
          Key.btn_trg_20.hi |= v292;
        }
        Key.btn_rep_30.lo |= v293;
        Key.btn_rep_30.hi |= v292;
        if ( QTEactive )
          Key.rep_timer_40[(_DWORD)v324] = 0x78;
        else
          Key.rep_timer_40[(_DWORD)v324] = 0xFFFFFFFA * (ConfigGetVariableFramerate() == 0x1E) != 0 ? 0xA : 0x14;
      }
      SystemVcnt = GetSystemVcnt();
      v295 = v324;
      Key.rep_timer_40[(_DWORD)v324] -= SystemVcnt;
      Key.rep2_timer_80[(_DWORD)v295] -= GetSystemVcnt();
    }
    else
    {
      Key.rep_timer_40[(_DWORD)v324] = QTEactive
                                     ? 0xD0
                                     : 0xFFFFFFE8 * (ConfigGetVariableFramerate() == 0x1E) != 0
                                     ? 15
                                     : 0x1E;
      v296 = v324;
      Key.rep2_timer_80[(_DWORD)v324] = 0x36;
      v295 = v296;
    }
    v292 = __PAIR64__(v292, v293) >> 0x1F;
    v293 *= 2;
    v324 = (JOY *)((char *)&v295->leftStick_X_0 + 1);
    if ( (int)&v295->leftStick_X_0 + 1 >= 0x40 )
      break;
    v284 = Key.btn_on_18.hi;
    v285 = Key.btn_on_18.lo;
  }
  if ( v325 )
  {
    v297 = cQloc::GetQloc()->mouse_0;
    if ( v297 )
      cQlocMouse::CopyState(v297, &v328);
    if ( v328.mouse_lZ < 0.0 )
    {
      Key.btn_trg_20.lo |= 0x2000000u;
      Key.btn_on_18.lo |= 0x2000000u;
      Key.btn_rep_30.lo |= 0x2000000u;
      Key.btn_rep2_38.lo |= 0x2000000u;
    }
    if ( v328.mouse_lZ > 0.0 )
    {
      Key.btn_trg_20.lo |= 0x1000000u;
      Key.btn_on_18.lo |= 0x1000000u;
      Key.btn_rep_30.lo |= 0x1000000u;
      Key.btn_rep2_38.lo |= 0x1000000u;
    }
  }
  v298 = pG;
  if ( (pG->Flags_STOP_0_170 & SPF_KEY) != 0 )
  {
    pG->Flags_STOP_0_170 |= SPF_KEY;
    KeyClear(0);
    v298 = pG;
  }
  else if ( iLastUsedController == ControllerType_XInput )
  {
    Key.AnalogLX_0 = Joy[0].leftStick_X_0;
    Key.AnalogLY_4 = Joy[0].leftStick_Y_4;
    Key.AnalogRX_8 = Joy[0].rightStick_X_8;
    Key.AnalogRY_9 = Joy[0].rightStick_Y_9;
    Key.triggerLeft_A = Joy[0].triggerLeft_A;
    Key.triggerRight_B = Joy[0].triggerRight_B;
    Key.wpad_rightStick_X_C0 = Joy[0].wpad_rightStick_X_26C;
    Key.wpad_rightStick_Y_C4 = Joy[0].wpad_rightStick_Y_26D;
  }
  *(_WORD *)&Key.analogA_C = 0;
  if ( (v298->Flags_STOP_0_170 & SPF_PL) != 0 )
  {
    v298->Flags_STATUS_0_501C[0] &= ~STA_PL_ACTION;
    pG->Flags_STATUS_0_501C[0] &= ~STA_PL_CHECK;
    pG->Flags_STATUS_0_501C[0] &= ~STA_PL_CHECK2;
  }
  VibControl();
}
// 568346: conditional instruction was optimized away because ecx.4==0
// 56834E: conditional instruction was optimized away because ebx.4<100u
// 568787: conditional instruction was optimized away because edi.4==0
// 568797: conditional instruction was optimized away because edi.4==0
// 5687A7: conditional instruction was optimized away because edi.4==0
// 5687B7: conditional instruction was optimized away because edi.4==0
// 5687D3: conditional instruction was optimized away because edx.4==0
// 568CD6: conditional instruction was optimized away because ebx.4==0
// 568FD9: conditional instruction was optimized away because %var_518.8 is in (1..2|==4|==8)
// 806F39: using guessed type char uiActive;
// 806F3A: using guessed type char pzzlActive;
// 82CA29: using guessed type char g_MOUSE_SENS;
// 82CA2C: using guessed type float flt_82CA2C;
// 82CA30: using guessed type float flt_82CA30;
// 82CA34: using guessed type float flt_82CA34;
// 82CA38: using guessed type float flt_82CA38;
// 82CA3C: using guessed type float flt_82CA3C;
// 82CA48: using guessed type int dword_82CA48[];
// 82CA4C: using guessed type int dword_82CA4C[];
// 8639DC: using guessed type float flt_8639DC;
// 863A55: using guessed type char ProfileChangeReset_maybe;
// 863A58: using guessed type char QTEactive;
// 863A5A: using guessed type char isBottleCap;
// 863A5C: using guessed type int lastUsedControllerID;
// CECB40: using guessed type char g_SubMenuActive;
// CED6DC: using guessed type int flagInMap;
// E22808: using guessed type int dword_E22808;
// E22868: using guessed type char g_QlocMosueAiming;
// E2286B: using guessed type char byte_E2286B;
// E22878: using guessed type int dword_E22878;
// E22880: using guessed type __int16 g_QlocPad0_BtnsOn;
// E22930: using guessed type float flt_E22930;
// E22934: using guessed type float flt_E22934;
// E22A48: using guessed type __int64 qword_E22A48;

//======================================================================
// dynInit_flt_E22928_plusPi_702430
// FO: 0x00701830 | RVA: 0x00702430 | VA: 0x00B02430 | address: VERIFIED
// 1.1.0 FO: 0x00702B80 | RVA: 0x00703780 | VA: 0x00B03780 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E22928_plusPi_702430()
{
  flt_E22928 = flt_82CDE4 + 3.141592741012573;
}
// 82CDE4: using guessed type float flt_82CDE4;
// E22928: using guessed type float flt_E22928;

//======================================================================
// dynInit_flt_E2292C_702450
// FO: 0x00701850 | RVA: 0x00702450 | VA: 0x00B02450 | address: VERIFIED
// 1.1.0 FO: 0x00702BA0 | RVA: 0x007037A0 | VA: 0x00B037A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E2292C_702450()
{
  flt_E2292C = flt_82CE00;
}
// 82CE00: using guessed type float flt_82CE00;
// E2292C: using guessed type float flt_E2292C;

//======================================================================
// dynInit_flt_E22924_702460
// FO: 0x00701860 | RVA: 0x00702460 | VA: 0x00B02460 | address: VERIFIED
// 1.1.0 FO: 0x00702BB0 | RVA: 0x007037B0 | VA: 0x00B037B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E22924_702460()
{
  flt_E22924 = flt_82CDFC;
}
// 82CDFC: using guessed type float flt_82CDFC;
// E22924: using guessed type float flt_E22924;

//======================================================================
// dynInit_flt_E22920_702470
// FO: 0x00701870 | RVA: 0x00702470 | VA: 0x00B02470 | address: VERIFIED
// 1.1.0 FO: 0x00702BC0 | RVA: 0x007037C0 | VA: 0x00B037C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E22920_702470()
{
  flt_E22920 = flt_82CE08;
}
// 82CE08: using guessed type float flt_82CE08;
// E22920: using guessed type float flt_E22920;

//======================================================================
// dynInit_flt_E22930_702480
// FO: 0x00701880 | RVA: 0x00702480 | VA: 0x00B02480 | address: VERIFIED
// 1.1.0 FO: 0x00702BD0 | RVA: 0x007037D0 | VA: 0x00B037D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int dynInit_flt_E22930_702480()
{
  flt_E22930 = 0.0;
  flt_E22934 = 0.0;
  dword_E22938 = 0;
  return 0;
}
// E22930: using guessed type float flt_E22930;
// E22934: using guessed type float flt_E22934;
// E22938: using guessed type int dword_E22938;

