// game/debug.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 3 | FO 0x001A78D0 .. 0x006FBEE0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_7FC550 = 1.5707964; // weak | EXE VA 0x00BFB550 (1.1.0: 0x00BFC550) VERIFIED
uint32_t proc_tick_idx_bak; // EXE VA 0x00C4E500 (1.1.0: 0x00C51D80) LIKELY
char *proc_name[32]; // EXE VA 0x00C4E508 (1.1.0: 0x00C51D88) LIKELY
int zero_tick; // weak | EXE VA 0x00C4E590 (1.1.0: 0x00C51E10) VERIFIED
uint32_t proc_tick_idx; // EXE VA 0x00C4E594 (1.1.0: 0x00C51E14) LIKELY
uint32_t proc_tick[32]; // EXE VA 0x00C4E598 (1.1.0: 0x00C51E18) LIKELY
float flt_851EA8; // weak | EXE VA 0x00C4E628 (1.1.0: 0x00C51EA8) VERIFIED

//======================================================================
// ProcessTickGet
// FO: 0x001A78D0 | RVA: 0x001A84D0 | VA: 0x005A84D0 | address: VERIFIED
// 1.1.0 FO: 0x001A79E0 | RVA: 0x001A85E0 | VA: 0x005A85E0 | code: same
// called by: GX_RenderThread, Render_DrawSyncCallback, Trans, WinMain, gameMainLoop
//======================================================================
void __cdecl ProcessTickGet(uint32_t no, char *pProc_name)
{
  double v2; // st7
  uint32_t v3; // ecx
  LARGE_INTEGER PerformanceCount; // [esp+4h] [ebp-8h] BYREF

  QueryPerformanceCounter(&PerformanceCount);
  v2 = (double)PerformanceCount.QuadPart / tick_rate * 10000.0;
  if ( no >= 5 )
  {
    v3 = proc_tick_idx;
    proc_name[proc_tick_idx + 5] = pProc_name;
    proc_tick[++v3 + 4] = (__int64)v2 - zero_tick;
    proc_tick_idx = v3;
  }
  else
  {
    proc_name[no] = pProc_name;
    PerformanceCount.QuadPart = (__int64)v2;
    proc_tick[no] = (__int64)v2 - zero_tick;
  }
}
// 851E10: using guessed type int zero_tick;
// 851EA0: using guessed type double tick_rate;

//======================================================================
// ProcessTickInit
// FO: 0x001A79A0 | RVA: 0x001A85A0 | VA: 0x005A85A0 | address: VERIFIED
// 1.1.0 FO: 0x001A7AB0 | RVA: 0x001A86B0 | VA: 0x005A86B0 | code: same
// called by: WinMain
//======================================================================
void __cdecl ProcessTickInit()
{
  LARGE_INTEGER PerformanceCount; // [esp+0h] [ebp-Ch] BYREF

  QueryPerformanceCounter(&PerformanceCount);
  proc_tick_idx_bak = proc_tick_idx;
  proc_tick_idx = 0;
  zero_tick = (__int64)((double)PerformanceCount.QuadPart / tick_rate * 10000.0);
}
// 851E10: using guessed type int zero_tick;
// 851EA0: using guessed type double tick_rate;

//======================================================================
// dynInit_flt_851EA8_plusPi_6FCAE0
// FO: 0x006FBEE0 | RVA: 0x006FCAE0 | VA: 0x00AFCAE0 | address: VERIFIED
// 1.1.0 FO: 0x006FD230 | RVA: 0x006FDE30 | VA: 0x00AFDE30 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_851EA8_plusPi_6FCAE0()
{
  flt_851EA8 = flt_7FC550 + 3.141592741012573;
}
// 7FC550: using guessed type float flt_7FC550;
// 851EA8: using guessed type float flt_851EA8;

