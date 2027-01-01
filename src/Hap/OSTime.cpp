// Hap/OSTime.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x00571E20 .. 0x00571EC0

#include "bio4.h"

//======================================================================
// OSTicksToCalendarTime
// FO: 0x00571E20 | RVA: 0x00572A20 | VA: 0x00972A20 | address: VERIFIED
// 1.1.0 FO: 0x005731B0 | RVA: 0x00573DB0 | VA: 0x00973DB0 | code: same
// called by: HapGetTime, cCard::makeSaveData
//======================================================================
int __cdecl OSTicksToCalendarTime(_DWORD *a1)
{
  int wMonth; // edx
  int wDay; // eax
  int wHour; // ecx
  int wMinute; // edx
  int wMilliseconds; // ecx
  int wSecond; // eax
  int wDayOfWeek; // edx
  struct _SYSTEMTIME SystemTime; // [esp+4h] [ebp-14h] BYREF

  GetLocalTime(&SystemTime);
  wMonth = SystemTime.wMonth;
  wDay = SystemTime.wDay;
  a1[5] = SystemTime.wYear;
  wHour = SystemTime.wHour;
  a1[4] = wMonth;
  wMinute = SystemTime.wMinute;
  a1[2] = wHour;
  wMilliseconds = SystemTime.wMilliseconds;
  a1[3] = wDay;
  wSecond = SystemTime.wSecond;
  a1[1] = wMinute;
  wDayOfWeek = SystemTime.wDayOfWeek;
  a1[8] = wMilliseconds;
  *a1 = wSecond;
  a1[6] = wDayOfWeek;
  a1[9] = 0;
  a1[7] = 0;
  return 0;
}

//======================================================================
// OSGetTime
// FO: 0x00571EC0 | RVA: 0x00572AC0 | VA: 0x00972AC0 | address: VERIFIED
// 1.1.0 FO: 0x00573250 | RVA: 0x00573E50 | VA: 0x00973E50 | code: same
// called by: GetGameTime, InitGameTime, SetGameTime
//======================================================================
DWORD OSGetTime()
{
  return GetTickCount() / 0x3E8;
}

