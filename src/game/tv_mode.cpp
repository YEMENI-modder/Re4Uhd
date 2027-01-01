// game/tv_mode.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x002ED450 .. 0x002ED4D0

#include "bio4.h"

// ---- Globals used only by this file ----
GXRenderModeObj Rmode_ntsc = // EXE VA 0x00C05FC4 (1.1.0: 0x00C06FC4) LIKELY
{
  VI_TVMODE_NTSC_INT,
  512u,
  448u,
  448u,
  40u,
  16u,
  640u,
  448u,
  VI_XFBMODE_DF,
  0u,
  0u,
  {
    { 6u, 6u },
    { 6u, 6u },
    { 6u, 6u },
    { 6u, 6u },
    { 6u, 6u },
    { 6u, 6u },
    { 6u, 6u },
    { 6u, 6u },
    { 6u, 6u },
    { 6u, 6u },
    { 6u, 6u },
    { 6u, 6u }
  },
  { 8u, 8u, 10u, 12u, 10u, 8u, 8u }
};
GXRenderModeObj Rmode_prog = // EXE VA 0x00C06000 (1.1.0: 0x00C07000) LIKELY
{
  VI_TVMODE_NTSC_PROG,
  512u,
  448u,
  448u,
  40u,
  16u,
  640u,
  448u,
  VI_XFBMODE_SF,
  0u,
  0u,
  {
    { 6u, 6u },
    { 6u, 6u },
    { 6u, 6u },
    { 6u, 6u },
    { 6u, 6u },
    { 6u, 6u },
    { 6u, 6u },
    { 6u, 6u },
    { 6u, 6u },
    { 6u, 6u },
    { 6u, 6u },
    { 6u, 6u }
  },
  { 0u, 0u, 21u, 22u, 21u, 0u, 0u }
};
int (*tvModeFuncTbl_1071[4])() = // EXE VA 0x00C1232C (1.1.0: 0x00C15B0C) VERIFIED
{
  &tvModeTrigger_nullsub,
  &tvModeMenu_progressive_nullsub,
  &tvModeExit_nullsub,
  &tvModePC_Startup_maybe
}; // weak
char tv_mode_cnt; // weak | EXE VA 0x00C6AD2C (1.1.0: 0x00C6E5AC) VERIFIED

//======================================================================
// tvModeCheckTask
// FO: 0x002ED450 | RVA: 0x002EE050 | VA: 0x006EE050 | address: VERIFIED
// 1.1.0 FO: 0x002EDDB0 | RVA: 0x002EE9B0 | VA: 0x006EE9B0 | code: same
// address taken by: SetTvMode
//======================================================================
void __cdecl __noreturn tvModeCheckTask()
{
  unsigned __int8 *v0; // eax

  FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 0, 0, 0);
  v0 = (unsigned __int8 *)pTv;
  tv_mode_cnt = 0;
  *(_WORD *)pTv = 3;
  while ( 1 )
  {
    ((void (__cdecl *)(unsigned __int8 *))tvModeFuncTbl_1071[*v0])(v0);
    TaskSleep(1u);
    v0 = (unsigned __int8 *)pTv;
  }
}
// 2EE5B0: using guessed type int __cdecl tvModeTrigger_nullsub(_DWORD);
// 815B0C: using guessed type int (*tvModeFuncTbl_1071[4])();
// 86E5A8: using guessed type int pTv;
// 86E5AC: using guessed type char tv_mode_cnt;

//======================================================================
// SetTvMode
// FO: 0x002ED4D0 | RVA: 0x002EE0D0 | VA: 0x006EE0D0 | address: VERIFIED
// 1.1.0 FO: 0x002EDE30 | RVA: 0x002EEA30 | VA: 0x006EEA30 | code: same
// called by: Render_init
//======================================================================
TASK *__cdecl SetTvMode(_DWORD *a1)
{
  char v2; // [esp+1h] [ebp-1h]

  if ( !ReturnFalse() || (v2 = 1, !FALSE_576850_xref()) )
    v2 = 0;
  pTv = (int)mem_calloc(0xCu, 0, 0, 1, 0xDu);
  *(_DWORD *)(pTv + 8) = a1;
  switch ( VIGetTvFormat() )
  {
    case 0u:
    case 2u:
      if ( v2 )
      {
        qmemcpy(a1, &Rmode_prog, 0x3Cu);
        OSReport("TV-format is NTSC(PROG)\n");
      }
      else
      {
        qmemcpy(a1, &Rmode_ntsc, 0x3Cu);
        OSReport("TV-format is NTSC\n");
      }
      break;
    case 1u:
      qmemcpy(a1, &Rmode_pal, 0x3Cu);
      OSReport("TV-format is PAL\n");
      break;
    case 5u:
      if ( v2 )
      {
        qmemcpy(a1, &Rmode_prog, 0x3Cu);
        *a1 = 0x16;
        OSReport("TV-format is EURGB60\n");
      }
      else
      {
        qmemcpy(a1, &Rmode_ntsc, 0x3Cu);
        *a1 = 0x14;
        OSReport("TV-format is EURGB60(PROG)\n");
      }
      break;
    default:
      OSPanic_nullsub("src\\tv_mode.cpp", 0x62, "invalid TV format\n");
      break;
  }
  *(_BYTE *)(pTv + 2) = 1;
  return TaskExec(1u, (TASK_FUNC)tvModeCheckTask, 0);
}
// C842: using guessed type int j_OSPanic_nullsub(_DWORD, _DWORD, const char *, ...);
// 86E5A8: using guessed type int pTv;

