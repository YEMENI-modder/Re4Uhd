// game/db_menu.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 16 | FO 0x001A6FA0 .. 0x006FBEC0

#include "bio4.h"

// ---- Globals used only by this file ----
_UNKNOWN unk_7FC470; // weak | EXE VA 0x00BFB470 (1.1.0: 0x00BFC470) VERIFIED
float flt_7FC504 = 1.5707964; // weak | EXE VA 0x00BFB504 (1.1.0: 0x00BFC504) VERIFIED
void *pModule_bss; // EXE VA 0x00C4E4D8 (1.1.0: 0x00C51D58) LIKELY
OSModuleHeader *pModule; // EXE VA 0x00C4E4DC (1.1.0: 0x00C51D5C) LIKELY
int DebugMenuSelected; // EXE VA 0x00C4E4E0 (1.1.0: 0x00C51D60) LIKELY
int dword_851D78; // weak | EXE VA 0x00C4E4F8 (1.1.0: 0x00C51D7C) VERIFIED
float flt_851D7C; // weak | EXE VA 0x00C4E4F8 (1.1.0: 0x00C51D7C) VERIFIED
LARGE_INTEGER stru_851E08; // idb | EXE VA 0x00C4E588 (1.1.0: 0x00C51E08) WEAK

//======================================================================
// dbMenuGetMenuNo
// FO: 0x001A6FA0 | RVA: 0x001A7BA0 | VA: 0x005A7BA0 | address: VERIFIED
// 1.1.0 FO: 0x001A7090 | RVA: 0x001A7C90 | VA: 0x005A7C90 | code: same
// called by: MenuTask, init
// call: int __usercall dbMenuGetMenuNo@<eax>(char *menu_name@<edi>)
//======================================================================
int dbMenuGetMenuNo(char *menu_name)
{
  int result;
  MENU *menu2;

  result = 0;
  menu2 = menu;
  while ( strcmp(menu2->name_0, menu_name) )
  {
    ++menu2;
    ++result;
    if ( (int)menu2 >= (int)&unk_7FC470 )
      return 0xFFFFFFFF;
  }
  return result;
}

//======================================================================
// DbMenuSetExecTool
// FO: 0x001A7010 | RVA: 0x001A7C10 | VA: 0x005A7C10 | address: VERIFIED
// 1.1.0 FO: 0x001A7100 | RVA: 0x001A7D00 | VA: 0x005A7D00 | code: same
// called by: nobody found
//======================================================================
void DbMenuSetExecTool(char *exec_tool)
{
  strcpy(test.exec_tool_14, exec_tool);
  test.exec_flag_7 = 1;
}

//======================================================================
// DbMenuActiveCheck
// FO: 0x001A7040 | RVA: 0x001A7C40 | VA: 0x005A7C40 | address: VERIFIED
// 1.1.0 FO: 0x001A7130 | RVA: 0x001A7D30 | VA: 0x005A7D30 | code: same
// called by: nobody found
//======================================================================
BOOL DbMenuActiveCheck()
{
  return test.die_timer_A > 0;
}

//======================================================================
// DbMenuRestoreStopFlag
// FO: 0x001A7050 | RVA: 0x001A7C50 | VA: 0x005A7C50 | address: VERIFIED
// 1.1.0 FO: 0x001A7140 | RVA: 0x001A7D40 | VA: 0x005A7D40 | code: same
// called by: nobody found
//======================================================================
void DbMenuRestoreStopFlag()
{
  if ( test.restore_flag_8 == 1 )
  {
    pG->Flags_STOP_0_170 = test.stop_flag_10;
    pG->Flags_STOP_0_170 &= ~SPF_KEY;
    test.restore_flag_8 = 0;
  }
}

//======================================================================
// DbMenuRestoreStopFlagExt
// FO: 0x001A7090 | RVA: 0x001A7C90 | VA: 0x005A7C90 | address: VERIFIED
// 1.1.0 FO: 0x001A7180 | RVA: 0x001A7D80 | VA: 0x005A7D80 | code: same
// called by: FlagEdit_die
// call: __stdcall
//======================================================================
void DbMenuRestoreStopFlagExt()
{
  pG->Flags_STOP_0_170 = test.stop_flag_10;
  pG->Flags_STOP_0_170 &= ~SPF_KEY;
  *(uint16_t *)&test.exec_flag_7 = 0;
}

//======================================================================
// DbMenuRoomInit
// FO: 0x001A70D0 | RVA: 0x001A7CD0 | VA: 0x005A7CD0 | address: VERIFIED
// 1.1.0 FO: 0x001A71C0 | RVA: 0x001A7DC0 | VA: 0x005A7DC0 | code: same
// called by: nobody found
//======================================================================
void DbMenuRoomInit()
{
  test.die_timer_A = 0;
  test.exec_flag_7 = 0;
}

//======================================================================
// init
// FO: 0x001A70F0 | RVA: 0x001A7CF0 | VA: 0x005A7CF0 | address: VERIFIED
// 1.1.0 FO: 0x001A71E0 | RVA: 0x001A7DE0 | VA: 0x005A7DE0 | code: same
// called by: BuyConfirm::move, BuyItemNum::move, BuyMenuSelect::move, BuyPuzzleEnd::move, CameraBinocular::CameraBinocular, CameraScope::CameraScope, Evt_R10BS00_Func, Evt_R10BS00_Func_R12D (+82 more)
// call: void __usercall init(TEST *pTest@<esi>)
//======================================================================
void init(TEST *pTest)
{
  int MenuNo;

  FadeKill(FADE_NO_SYSTEM);
  FadeKill(FADE_NO_SCENARIO);
  *(uint32_t *)&pTest->x_C = 0x1E0088;
  *(uint32_t *)&pTest->rno0_0 = 0;
  pTest->sel_4 = 0;
  pTest->restore_flag_8 = 0;
  DebugMenuSelected = 0xFFFFFFFF;
  if ( pTest->exec_flag_7 == 1 )
  {
    MenuNo = dbMenuGetMenuNo(pTest->exec_tool_14);
    if ( MenuNo < 0 )
      pTest->exec_flag_7 = 0;
    else
      pTest->sel_4 = MenuNo;
  }
}

//======================================================================
// exit
// FO: 0x001A7150 | RVA: 0x001A7D50 | VA: 0x005A7D50 | address: VERIFIED
// 1.1.0 FO: 0x001A7240 | RVA: 0x001A7E40 | VA: 0x005A7E40 | code: same
// called by: GXInit_Impl, usrScrShaderInit::CreateVertexShader
// call: void __usercall __noreturn exit(TEST *pTest@<eax>)
//======================================================================
void exit(TEST *pTest)
{
  pG->Flags_STOP_0_170 = pTest->stop_flag_10;
  pG->Flags_DEBUG_0_60 &= ~DBG_TEST_MODE;
  TaskExit();
}

//======================================================================
// move
// FO: 0x001A7180 | RVA: 0x001A7D80 | VA: 0x005A7D80 | address: VERIFIED
// 1.1.0 FO: 0x001A7270 | RVA: 0x001A7E70 | VA: 0x005A7E70 | code: changed
// 1.0.6 code: src_106/game/db_menu.cpp
// called by: CamRenderPrev, CameraBinocular::move, CameraControl::Move, CameraScope::move, EfmSetObj04, EfmSetObj05, EfmSetObj09, EmSetEvent (+44 more)
//======================================================================
void move(TEST *pTest)
{
  uint32_t v1;
  MENU *menu2;
  bool flag;
  int8_t sel;
  int8_t sel2;
  char *rel_name;
  char *rel_name2;
  uint32_t v8;
  char *v9;
  int dvdReadNRet;
  uint32_t bssSize;
  uint32_t ret_sec;
  char ArgList[4];
  uint32_t ret_min;
  char fname[9];
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int16_t v22;
  char v23;

  pTest->x_C += Joy[0].rightStick_X_8 / 0x10;
  pTest->y_E += Joy[0].rightStick_Y_9 / (int16_t)0xFFFFFFF0;
  GetGameTime((uint32_t *)ArgList, &ret_min, &ret_sec);
  Hap_eprintf(pTest->x_C, pTest->y_E, 0, 0, "WELCOME TO TOOL MENU");
  v1 = 0;
  menu2 = menu;
  do
  {
    Hap_eprintf(
      0xA0 * (v1 & 1) + pTest->x_C - 0x20,
      pTest->y_E + 0xF * ((v1 >> 1) + 2),
      ((v1 >> 1) & 0x80000001) != 0 ? 0x18 : 0,
      0,
      "[%s]",
      menu2->name_0);
    ++menu2;
    ++v1;
  }
  while ( (int)menu2 < (int)&unk_7FC470 );
  Hap_eprintf(0xA0 * (pTest->sel_4 & 1) + pTest->x_C - 0x28, pTest->y_E + 0xF * (pTest->sel_4 / 2 + 2), 0, 0, ">");
  if ( dword_851D78 != Joy[0].rep_20 )
  {
    dword_851D78 = Joy[0].rep_20;
    if ( (Joy[0].rep_20 & 0x80008) != 0 )
    {
      flag = (char)(pTest->sel_4 - 2) < 0;
      pTest->sel_4 -= 2;
      if ( flag )
        pTest->sel_4 = 0x20 - ((pTest->sel_4 & 1) != 0);
    }
    if ( (Joy[0].rep_20 & 0x40004) != 0 )
    {
      pTest->sel_4 += 2;
      sel = pTest->sel_4;
      if ( sel >= 0x21 )
        pTest->sel_4 = sel & 1;
    }
    if ( (Joy[0].rep_20 & 0x30003) != 0 )
    {
      pTest->sel_4 ^= 1u;
      sel2 = pTest->sel_4;
      if ( sel2 >= 0x21 )
        pTest->sel_4 = sel2 ^ 1;
    }
    if ( (Joy[0].trg_18 & 0x1200) != 0 )
    {
      pG->Flags_STOP_0_170 = pTest->stop_flag_10;
      pG->Flags_DEBUG_0_60 &= ~DBG_TEST_MODE;
      TaskExit();
    }
    if ( (Joy[0].trg_18 & 0x400) != 0 || pTest->exec_flag_7 == 1 )
    {
      *(uint16_t *)&pTest->exec_flag_7 = 0x100;
      pG->Flags_STOP_0_170 &= ~SPF_KEY;
      if ( !menu[pTest->sel_4].func_8 && !menu[pTest->sel_4].rel_name_4 )
      {
        pG->Flags_STOP_0_170 = pTest->stop_flag_10;
        pG->Flags_DEBUG_0_60 &= ~DBG_TEST_MODE;
        TaskExit();
      }
      DebugMenuSelected = menu[pTest->sel_4].id_C;
      rel_name = menu[pTest->sel_4].rel_name_4;
      if ( rel_name )
      {
        *(uint32_t *)&fname[5] = 0;
        v17 = 0;
        v18 = 0;
        v19 = 0;
        v20 = 0;
        v21 = 0;
        v22 = 0;
        v23 = 0;
        strcpy(fname, "rel/");
        rel_name2 = rel_name;
        v8 = strlen(rel_name) + 1;
        v9 = (char *)&ret_min + 3;
        while ( *++v9 )
          ;
        qmemcpy(v9, rel_name2, v8);
        dvdReadNRet = DvdReadN(fname, 0, 0, 0, 0, 5u);
        if ( cDvd::ReadCheck(&Dvd, dvdReadNRet, 0, 0, (uint32_t *)&pModule) >= 0 )
        {
          bssSize = pModule->bssSize_20;
          if ( !bssSize )
          {
            pModule_bss = 0;
            TaskChain((TASK_FUNC)pModule->prolog_34, 0);
          }
          pModule_bss = mem_alloc(bssSize, 0, 0, 1, 0xDu);
          TaskChain((TASK_FUNC)pModule->prolog_34, 0);
        }
        cLog::err_nullsubver(0, 0, "%s FILE NOT FOUND", menu[pTest->sel_4].rel_name_4);
        pG->Flags_STOP_0_170 = pTest->stop_flag_10;
        pG->Flags_DEBUG_0_60 &= ~DBG_TEST_MODE;
        TaskExit();
      }
      TaskChain(menu[pTest->sel_4].func_8, 0);
    }
  }
}

//======================================================================
// DbmenuModuleInit
// FO: 0x001A75B0 | RVA: 0x001A81B0 | VA: 0x005A81B0 | address: VERIFIED
// 1.1.0 FO: 0x001A76C0 | RVA: 0x001A82C0 | VA: 0x005A82C0 | code: same
// called by: DbMenuExitAfterCheck
//======================================================================
void DbmenuModuleInit()
{
  if ( pModule )
  {
    pModule->epilog_38();
    DLL_Unlink(pModule);
    Mem_free(pModule);
    pModule = 0;
    if ( pModule_bss )
    {
      Mem_free(pModule_bss);
      pModule_bss = 0;
    }
  }
}

//======================================================================
// MenuTask
// FO: 0x001A7620 | RVA: 0x001A8220 | VA: 0x005A8220 | address: VERIFIED
// 1.1.0 FO: 0x001A7730 | RVA: 0x001A8330 | VA: 0x005A8330 | code: same
// address taken by: DbMenuExec, roomJumpExit2
//======================================================================
void MenuTask()
{
  int MenuNo;

  FadeKill(FADE_NO_SYSTEM);
  FadeKill(FADE_NO_SCENARIO);
  *(uint32_t *)&test.x_C = 0x1E0088;
  *(uint32_t *)&test.rno0_0 = 0;
  test.sel_4 = 0;
  test.restore_flag_8 = 0;
  DebugMenuSelected = 0xFFFFFFFF;
  if ( test.exec_flag_7 == 1 )
  {
    MenuNo = dbMenuGetMenuNo(test.exec_tool_14);
    if ( MenuNo < 0 )
      test.exec_flag_7 = 0;
    else
      test.sel_4 = MenuNo;
  }
  TaskSleep(1u);
  while ( 1 )
  {
    move(&test);
    TaskSleep(1u);
  }
}

//======================================================================
// DbMenuExec
// FO: 0x001A76D0 | RVA: 0x001A82D0 | VA: 0x005A82D0 | address: VERIFIED
// 1.1.0 FO: 0x001A77E0 | RVA: 0x001A83E0 | VA: 0x005A83E0 | code: same
// called by: DbMenuExitAfterCheck
//======================================================================
void DbMenuExec()
{
  Flags_SYSTEM_0 flagsSystem;

  pG->Flags_DEBUG_0_60 |= DBG_TEST_MODE;
  test.stop_flag_10 = pG->Flags_STOP_0_170;
  pG->Flags_STOP_0_170 |= SPF_ESP_AREA|SPF_ID_SYSTEM|SPF_DATAREAD_AT|SPF_ACTBTN|SPF_BLOCK|SPF_EVT|SPF_SE|SPF_SUBCHAR|SPF_MIST|SPF_VIBRATION|SPF_EARTHQUAKE|SPF_SPECULAR|SPF_WATER|SPF_NOTSUBSCR|SPF_PL_CCHG|SPF_CCHG|SPF_SCE_AT|SPF_SCE|SPF_LIGHT|SPF_CTRL|SPF_OBJ|SPF_ESP|SPF_PL|SPF_EM|SPF_CAMERA|SPF_KEY|(SPF_1b|SPF_1c|SPF_1d|SPF_1e|SPF_1f);
  pG->PrintNo_bak_8689 = pG->PrintNo_8688;
  pG->PrintNo_8688 = 1;
  flagsSystem = pG->Flags_SYSTEM_0_54;
  if ( (flagsSystem & SYS_SN_PC_READ_TOOL) != 0 )
  {
    if ( (flagsSystem & SYS_SN_PC_READ) != 0 )
    {
      test.sn_pc_read_6 = 0;
    }
    else
    {
      pG->Flags_SYSTEM_0_54 |= SYS_SN_PC_READ;
      test.sn_pc_read_6 = 1;
    }
  }
  SetDebugAlloc();
  TaskExec(4u, (TASK_FUNC)MenuTask, 0);
}

//======================================================================
// DbMenuExitAfterCheck
// FO: 0x001A7780 | RVA: 0x001A8380 | VA: 0x005A8380 | address: VERIFIED
// 1.1.0 FO: 0x001A7890 | RVA: 0x001A8490 | VA: 0x005A8490 | code: same
// called by: nobody found
//======================================================================
void DbMenuExitAfterCheck()
{
  GLOBAL_WK *game;
  char PrintNo_bak;

  game = pG;
  if ( (pG->Flags_DEBUG_2_68 & DBG_TEST_MODE_CK) != 0 )
  {
    if ( (pG->Flags_DEBUG_0_60 & DBG_TEST_MODE) == 0 )
    {
      PrintNo_bak = pG->PrintNo_bak_8689;
      if ( PrintNo_bak >= 0 )
      {
        pG->PrintNo_8688 = PrintNo_bak;
        pG->PrintNo_bak_8689 = 0xFF;
        game = pG;
      }
      if ( (game->Flags_SYSTEM_0_54 & SYS_SN_PC_READ_TOOL) != 0 && test.sn_pc_read_6 == 1 )
        game->Flags_SYSTEM_0_54 &= ~SYS_SN_PC_READ;
      DbmenuModuleInit();
      ResetDebugAlloc();
      test.die_timer_A = 0x1E;
      pG->Flags_DEBUG_2_68 &= ~DBG_TEST_MODE_CK;
      if ( test.exec_flag_7 == 1 )
        DbMenuExec();
    }
  }
  else
  {
    if ( (pG->Flags_DEBUG_0_60 & DBG_TEST_MODE) != 0 )
      pG->Flags_DEBUG_2_68 |= DBG_TEST_MODE_CK;
    if ( test.die_timer_A > 0 )
      --test.die_timer_A;
  }
}

//======================================================================
// ProcessTickInitRate
// FO: 0x001A7850 | RVA: 0x001A8450 | VA: 0x005A8450 | address: VERIFIED
// 1.1.0 FO: 0x001A7960 | RVA: 0x001A8560 | VA: 0x005A8560 | code: same
// called by: nobody found
//======================================================================
BOOL ProcessTickInitRate()
{
  BOOL result;

  result = QueryPerformanceFrequency(&stru_851E08);
  tick_rate = (double)stru_851E08.QuadPart / 60.0;
  return result;
}

//======================================================================
// noxref_1A8590
// FO: 0x001A7880 | RVA: 0x001A8480 | VA: 0x005A8480 | address: VERIFIED
// 1.1.0 FO: 0x001A7990 | RVA: 0x001A8590 | VA: 0x005A8590 | code: same
// called by: nobody found
//======================================================================
int noxref_1A8590()
{
  LARGE_INTEGER PerformanceCount;

  QueryPerformanceCounter(&PerformanceCount);
  return (int64_t)((double)PerformanceCount.QuadPart / tick_rate * 10000.0);
}

//======================================================================
// dynInit_flt_851D7C_plusPi_6FCAC0
// FO: 0x006FBEC0 | RVA: 0x006FCAC0 | VA: 0x00AFCAC0 | address: VERIFIED
// 1.1.0 FO: 0x006FD210 | RVA: 0x006FDE10 | VA: 0x00AFDE10 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_851D7C_plusPi_6FCAC0()
{
  flt_851D7C = flt_7FC504 + 3.141592741012573;
}

