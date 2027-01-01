// Hap/OSInterrupt.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x00571EE0 .. 0x00571FC0

#include "bio4.h"

//======================================================================
// OSDisableInterrupts
// FO: 0x00571EE0 | RVA: 0x00572AE0 | VA: 0x00972AE0 | address: VERIFIED
// 1.1.0 FO: 0x00573270 | RVA: 0x00573E70 | VA: 0x00973E70 | code: same
// called by: SndBlkStop, SndSeAbsFadeOutAll_sec, SndSetOutputMode, Snd_se_end_check, Snd_se_fade_out_all, Snd_se_pause_off2, Snd_se_pause_off3_mb, Snd_se_pause_on2 (+17 more)
//======================================================================
int OSDisableInterrupts()
{
  return 0;
}

//======================================================================
// OSRestoreInterrupts
// FO: 0x00571EF0 | RVA: 0x00572AF0 | VA: 0x00972AF0 | address: VERIFIED
// 1.1.0 FO: 0x00573280 | RVA: 0x00573E80 | VA: 0x00973E80 | code: same
// called by: SndBlkStop, SndSeAbsFadeOutAll_sec, SndSetOutputMode, Snd_se_end_check, Snd_se_fade_out_all, Snd_se_pause_off2, Snd_se_pause_off3_mb, Snd_se_pause_on2 (+17 more)
//======================================================================
int OSRestoreInterrupts()
{
  return 0;
}

//======================================================================
// return_0_572B00
// FO: 0x00571F00 | RVA: 0x00572B00 | VA: 0x00972B00 | address: VERIFIED
// 1.1.0 FO: 0x00573290 | RVA: 0x00573E90 | VA: 0x00973E90 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_0_572B00()
{
  return 0;
}

//======================================================================
// sub_572B20
// FO: 0x00571F20 | RVA: 0x00572B20 | VA: 0x00972B20 | address: VERIFIED
// 1.1.0 FO: 0x005732B0 | RVA: 0x00573EB0 | VA: 0x00973EB0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __cdecl sub_572B20(float *a1, _WORD *a2)
{
  int result; // eax

  result = (int)*a1;
  *a2 = result;
  return result;
}

//======================================================================
// Short2Float
// FO: 0x00571F40 | RVA: 0x00572B40 | VA: 0x00972B40 | address: VERIFIED
// 1.1.0 FO: 0x005732D0 | RVA: 0x00573ED0 | VA: 0x00973ED0 | code: same
// called by: CalculateShape_new
//======================================================================
__int16 *__cdecl Short2Float(__int16 *a1, float *a2)
{
  *a2 = (float)*a1;
  return a1;
}

//======================================================================
// Byte2Float
// FO: 0x00571F60 | RVA: 0x00572B60 | VA: 0x00972B60 | address: VERIFIED
// 1.1.0 FO: 0x005732F0 | RVA: 0x00573EF0 | VA: 0x00973EF0 | code: same
// called by: MakeWeightPalette, MakeWeightPaletteExt
//======================================================================
unsigned __int8 *__cdecl Byte2Float(unsigned __int8 *a1, float *a2)
{
  *a2 = (float)*a1;
  return a1;
}

//======================================================================
// FALSE_573F10
// FO: 0x00571F80 | RVA: 0x00572B80 | VA: 0x00972B80 | address: VERIFIED
// 1.1.0 FO: 0x00573310 | RVA: 0x00573F10 | VA: 0x00973F10 | code: same
// called by: nobody found
//======================================================================
int FALSE_573F10()
{
  return 0;
}

//======================================================================
// FALSE_573F40
// FO: 0x00571FB0 | RVA: 0x00572BB0 | VA: 0x00972BB0 | address: VERIFIED
// 1.1.0 FO: 0x00573340 | RVA: 0x00573F40 | VA: 0x00973F40 | code: same
// called by: SetPowerCallback, checkHardReset, systemStartInit
//======================================================================
int FALSE_573F40()
{
  return 0;
}

//======================================================================
// nullf_573F50
// FO: 0x00571FC0 | RVA: 0x00572BC0 | VA: 0x00972BC0 | address: VERIFIED
// 1.1.0 FO: 0x00573350 | RVA: 0x00573F50 | VA: 0x00973F50 | code: same
// called by: SetResetCallback, WinMain, systemResetCheck_unused, systemStartInit
//======================================================================
int __cdecl nullf_573F50(int a1)
{
  return 0;
}

