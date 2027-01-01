// Hap/StopWatch.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x005ECC70 .. 0x005ECE00

#include "bio4.h"

//======================================================================
// StopWatch::Init_mb
// FO: 0x005ECC70 | RVA: 0x005ED870 | VA: 0x009ED870 | address: VERIFIED
// 1.1.0 FO: 0x005EE120 | RVA: 0x005EED20 | VA: 0x009EED20 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall StopWatch::Init_mb(StopWatch *this)
{
  BOOL result; // eax
  LARGE_INTEGER Frequency; // [esp+4h] [ebp-8h] BYREF

  this->startTime_10.QuadPart = 0;
  this->duration_18.QuadPart = 0;
  this->field_20 = 0;
  this->name_24[0] = 0;
  result = QueryPerformanceFrequency(&Frequency);
  this->frequency_8 = (double)Frequency.QuadPart;
  return result;
}

//======================================================================
// StopWatch::Start
// FO: 0x005ECCB0 | RVA: 0x005ED8B0 | VA: 0x009ED8B0 | address: VERIFIED
// 1.1.0 FO: 0x005EE160 | RVA: 0x005EED60 | VA: 0x009EED60 | code: same
// called by: WinMain, systemResetCheck_unused
//======================================================================
void __thiscall StopWatch::Start(StopWatch *this)
{
  QueryPerformanceCounter(&this->startTime_10);
  printf("StopWatch::Start()\n");
}

//======================================================================
// StopWatch::Stop
// FO: 0x005ECCD0 | RVA: 0x005ED8D0 | VA: 0x009ED8D0 | address: VERIFIED
// 1.1.0 FO: 0x005EE180 | RVA: 0x005EED80 | VA: 0x009EED80 | code: same
// called by: nobody found
//======================================================================
void __thiscall StopWatch::Stop(StopWatch *this)
{
  LARGE_INTEGER PerformanceCount; // [esp+4h] [ebp-8h] BYREF

  QueryPerformanceCounter(&PerformanceCount);
  this->duration_18.QuadPart = PerformanceCount.QuadPart - this->startTime_10.QuadPart;
  printf("StopWatch::Stop()\n");
}

//======================================================================
// StopWatch::GetDuration_mb
// FO: 0x005ECD20 | RVA: 0x005ED920 | VA: 0x009ED920 | address: VERIFIED
// 1.1.0 FO: 0x005EE1D0 | RVA: 0x005EEDD0 | VA: 0x009EEDD0 | code: same
// called by: nobody found
//======================================================================
LARGE_INTEGER __thiscall StopWatch::GetDuration_mb(StopWatch *this)
{
  return this->duration_18;
}

//======================================================================
// StopWatch::GetSeconds_mb
// FO: 0x005ECD30 | RVA: 0x005ED930 | VA: 0x009ED930 | address: VERIFIED
// 1.1.0 FO: 0x005EE1E0 | RVA: 0x005EEDE0 | VA: 0x009EEDE0 | code: same
// called by: nobody found
//======================================================================
double __thiscall StopWatch::GetSeconds_mb(StopWatch *this)
{
  return (double)this->duration_18.QuadPart / this->frequency_8;
}

//======================================================================
// StopWatch::StopWatch_0
// FO: 0x005ECD50 | RVA: 0x005ED950 | VA: 0x009ED950 | address: VERIFIED
// 1.1.0 FO: 0x005EE200 | RVA: 0x005EEE00 | VA: 0x009EEE00 | code: same
// called by: nobody found
//======================================================================
StopWatch *__thiscall StopWatch::StopWatch_0(StopWatch *this)
{
  LARGE_INTEGER Frequency; // [esp+4h] [ebp-8h] BYREF

  this->startTime_10.QuadPart = 0;
  this->duration_18.QuadPart = 0;
  this->field_20 = 0;
  this->name_24[0] = 0;
  QueryPerformanceFrequency(&Frequency);
  this->frequency_8 = (double)Frequency.QuadPart;
  return this;
}

//======================================================================
// StopWatch::StopWatch
// FO: 0x005ECDA0 | RVA: 0x005ED9A0 | VA: 0x009ED9A0 | address: VERIFIED
// 1.1.0 FO: 0x005EE250 | RVA: 0x005EEE50 | VA: 0x009EEE50 | code: same
// called by: g_CommonStopWatch_initializer
//======================================================================
StopWatch *__thiscall StopWatch::StopWatch(StopWatch *this, const char *name)
{
  LARGE_INTEGER Frequency; // [esp+Ch] [ebp-8h] BYREF

  this->startTime_10.QuadPart = 0;
  this->duration_18.QuadPart = 0;
  this->field_20 = 0;
  this->name_24[0] = 0;
  QueryPerformanceFrequency(&Frequency);
  this->frequency_8 = (double)Frequency.QuadPart;
  strcpy(this->name_24, name);
  return this;
}

//======================================================================
// StopWatch::GetSecondsFloat_mb
// FO: 0x005ECE00 | RVA: 0x005EDA00 | VA: 0x009EDA00 | address: VERIFIED
// 1.1.0 FO: 0x005EE2B0 | RVA: 0x005EEEB0 | VA: 0x009EEEB0 | code: same
// called by: nobody found
//======================================================================
float __thiscall StopWatch::GetSecondsFloat_mb(StopWatch *this)
{
  return (double)this->duration_18.QuadPart / this->frequency_8;
}

