// static_init/atexit.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 32 | FO 0x00703E80 .. 0x0070418A

#include "bio4.h"

// ---- Globals used only by this file ----
LONG init_ = -1; // idb
void *off_835CD8 = &std::_System_error_category::`vftable'; // weak | EXE VA 0x00C32468 (1.1.0: 0x00C35CD8) VERIFIED
_UNKNOWN unk_866FA0; // weak | EXE VA 0x00C63720 (1.1.0: 0x00C66FA0) VERIFIED
int classic_locale; // idb
_UNKNOWN unk_105B879; // weak | EXE VA 0x01457FF9 (1.1.0: 0x0145B879) VERIFIED

//======================================================================
// SatMgr_destructor
// FO: 0x00703E80 | RVA: 0x00704A80 | VA: 0x00B04A80 | address: VERIFIED
// 1.1.0 FO: 0x007051D0 | RVA: 0x00705DD0 | VA: 0x00B05DD0 | code: same
// address taken by: SatMgr_initializer
//======================================================================
void __cdecl SatMgr_destructor()
{
  SatMgr.__vftable = (cManager_cSat__vtbl *)&cManager<cSat>::`vftable';
}
// 71346C: using guessed type void *cManager<cSat>::`vftable';

//======================================================================
// EatMgr_destructor
// FO: 0x00703E90 | RVA: 0x00704A90 | VA: 0x00B04A90 | address: VERIFIED
// 1.1.0 FO: 0x007051E0 | RVA: 0x00705DE0 | VA: 0x00B05DE0 | code: same
// address taken by: EatMgr_initializer
//======================================================================
void __cdecl EatMgr_destructor()
{
  EatMgr.__vftable = (cManager_cSat__vtbl *)&cManager<cSat>::`vftable';
}
// 71346C: using guessed type void *cManager<cSat>::`vftable';

//======================================================================
// CtrlMgr_destructor
// FO: 0x00703EB0 | RVA: 0x00704AB0 | VA: 0x00B04AB0 | address: VERIFIED
// 1.1.0 FO: 0x00705200 | RVA: 0x00705E00 | VA: 0x00B05E00 | code: same
// address taken by: CtrlMgr_initializer
//======================================================================
void __cdecl CtrlMgr_destructor()
{
  CtrlMgr.__vftable = (cManager_cCtrl__vtbl *)&cManager<cCtrl>::`vftable';
}
// 713850: using guessed type void *cManager<cCtrl>::`vftable';

//======================================================================
// DmgMgr_destructor
// FO: 0x00703ED0 | RVA: 0x00704AD0 | VA: 0x00B04AD0 | address: VERIFIED
// 1.1.0 FO: 0x00705220 | RVA: 0x00705E20 | VA: 0x00B05E20 | code: same
// address taken by: DmgMgr_initializer
//======================================================================
void __cdecl DmgMgr_destructor()
{
  DmgMgr.__vftable = (cManager_cDmg__vtbl *)&cManager<cDmg>::`vftable';
}
// 713DC0: using guessed type void *cManager<cDmg>::`vftable';

//======================================================================
// g_DmyEsp_destructor
// FO: 0x00703EE0 | RVA: 0x00704AE0 | VA: 0x00B04AE0 | address: VERIFIED
// 1.1.0 FO: 0x00705230 | RVA: 0x00705E30 | VA: 0x00B05E30 | code: same
// address taken by: g_DmyEsp_initializer
//======================================================================
void __cdecl g_DmyEsp_destructor()
{
  cEsp::cEsp_dtor_0(&g_DmyEsp);
}

//======================================================================
// g_EffParentWorld_destructor
// FO: 0x00703EF0 | RVA: 0x00704AF0 | VA: 0x00B04AF0 | address: VERIFIED
// 1.1.0 FO: 0x00705240 | RVA: 0x00705E40 | VA: 0x00B05E40 | code: same
// address taken by: g_EffParentWorld_initializer
//======================================================================
void __cdecl g_EffParentWorld_destructor()
{
  g_EffParentWorld.be_flag_4 &= 0xFFFFF9FE;
  g_EffParentWorld.__vftable = (cCoord_vtbl *)&cUnit::`vftable';
}

//======================================================================
// EmMgr_destructor
// FO: 0x00703F10 | RVA: 0x00704B10 | VA: 0x00B04B10 | address: VERIFIED
// 1.1.0 FO: 0x00705260 | RVA: 0x00705E60 | VA: 0x00B05E60 | code: same
// address taken by: EmMgr_initializer
//======================================================================
void __cdecl EmMgr_destructor()
{
  EmMgr.__vftable = (cManager_cEm__vtbl *)&cManager<cEm>::`vftable';
}
// 716DB8: using guessed type void *cManager<cEm>::`vftable';

//======================================================================
// EvtMgr_destructor
// FO: 0x00703F20 | RVA: 0x00704B20 | VA: 0x00B04B20 | address: VERIFIED
// 1.1.0 FO: 0x00705270 | RVA: 0x00705E70 | VA: 0x00B05E70 | code: same
// address taken by: EvtMgr_initializer
//======================================================================
void __cdecl EvtMgr_destructor()
{
  EventMgr::EventMgr_dtor_0_0(&EvtMgr);
}

//======================================================================
// LightMgr_destructor
// FO: 0x00703F30 | RVA: 0x00704B30 | VA: 0x00B04B30 | address: VERIFIED
// 1.1.0 FO: 0x00705280 | RVA: 0x00705E80 | VA: 0x00B05E80 | code: same
// address taken by: LightMgr_initializer
//======================================================================
void __cdecl LightMgr_destructor()
{
  LightMgr.__vftable = (cManager_cLight__vtbl *)&cManager<cLight>::`vftable';
}
// 71CE58: using guessed type void *cManager<cLight>::`vftable';

//======================================================================
// PartsMgr_destructor
// FO: 0x00703F40 | RVA: 0x00704B40 | VA: 0x00B04B40 | address: VERIFIED
// 1.1.0 FO: 0x00705290 | RVA: 0x00705E90 | VA: 0x00B05E90 | code: same
// address taken by: PartsMgr_initializer
//======================================================================
void __cdecl PartsMgr_destructor()
{
  PartsMgr.__vftable = (cManager_cParts__vtbl *)&cManager<cParts>::`vftable';
}
// 71D358: using guessed type void *cManager<cParts>::`vftable';

//======================================================================
// ModInfoMgr_destructor
// FO: 0x00703F50 | RVA: 0x00704B50 | VA: 0x00B04B50 | address: VERIFIED
// 1.1.0 FO: 0x007052A0 | RVA: 0x00705EA0 | VA: 0x00B05EA0 | code: same
// address taken by: ModInfoMgr_initializer
//======================================================================
void __cdecl ModInfoMgr_destructor()
{
  ModInfoMgr.__vftable = (cManager_cModelInfo__vtbl *)&cManager<cModelInfo>::`vftable';
}
// 71D330: using guessed type void *cManager<cModelInfo>::`vftable';

//======================================================================
// ObjMgr_destructor
// FO: 0x00703F60 | RVA: 0x00704B60 | VA: 0x00B04B60 | address: VERIFIED
// 1.1.0 FO: 0x007052B0 | RVA: 0x00705EB0 | VA: 0x00B05EB0 | code: same
// address taken by: ObjMgr_initializer
//======================================================================
void __cdecl ObjMgr_destructor()
{
  ObjMgr.__vftable = (cManager_cObj__vtbl *)&cManager<cObj>::`vftable';
}
// 71D4B8: using guessed type void *cManager<cObj>::`vftable';

//======================================================================
// sub_704B70
// FO: 0x00703F70 | RVA: 0x00704B70 | VA: 0x00B04B70 | address: VERIFIED
// 1.1.0 FO: 0x007052C0 | RVA: 0x00705EC0 | VA: 0x00B05EC0 | code: same
// name: UNKNOWN
// address taken by: dynInit_dword_866F48_6FE0E0
//======================================================================
void __cdecl sub_704B70()
{
  _DWORD *v0; // eax
  int i; // ecx

  v0 = &unk_866FA0;
  for ( i = 1; i >= 0; --i )
  {
    v0 += 0xFFFFFFF5;
    *v0 = &Asynchronizer::`vftable';
  }
}
// 7208F4: using guessed type void *Asynchronizer::`vftable';

//======================================================================
// sub_704BA0
// FO: 0x00703FA0 | RVA: 0x00704BA0 | VA: 0x00B04BA0 | address: VERIFIED
// 1.1.0 FO: 0x007052F0 | RVA: 0x00705EF0 | VA: 0x00B05EF0 | code: same
// name: UNKNOWN
// address taken by: dynInit_dword_866EE0_6FE110
//======================================================================
void __cdecl sub_704BA0()
{
  float *v0; // eax
  int i; // ecx

  v0 = &flt_866F40;
  for ( i = 1; i >= 0; --i )
  {
    v0 += 0xFFFFFFF4;
    *(_DWORD *)v0 = &Asynchronizer::`vftable';
  }
}
// 7208F4: using guessed type void *Asynchronizer::`vftable';
// 866F40: using guessed type float flt_866F40;

//======================================================================
// MapMgr_destructor
// FO: 0x00704000 | RVA: 0x00704C00 | VA: 0x00B04C00 | address: VERIFIED
// 1.1.0 FO: 0x00705350 | RVA: 0x00705F50 | VA: 0x00B05F50 | code: same
// address taken by: MapMgr_initializer
//======================================================================
void __cdecl MapMgr_destructor()
{
  MapMgr.__vftable = (cManager_cMap__vtbl *)&cManager<cMap>::`vftable';
}
// 7252B4: using guessed type void *cManager<cMap>::`vftable';

//======================================================================
// cMes_destructor
// FO: 0x00704020 | RVA: 0x00704C20 | VA: 0x00B04C20 | address: VERIFIED
// 1.1.0 FO: 0x00705370 | RVA: 0x00705F70 | VA: 0x00B05F70 | code: same
// address taken by: cMes_initializer
//======================================================================
void __cdecl cMes_destructor()
{
  uint8_t **m_font_addr_1008; // eax
  int i; // ecx

  cMesCtrl.__vftable = &MessageControl::`vftable';
  m_font_addr_1008 = cMesCtrl.m_font_addr_1008;
  for ( i = 0xF; i >= 0; --i )
  {
    m_font_addr_1008 += 0xFFFFFFC0;
    *m_font_addr_1008 = (uint8_t *)&Message::`vftable';
  }
}
// 725744: using guessed type void *Message::`vftable';
// 725874: using guessed type void *MessageControl::`vftable';

//======================================================================
// sscrnPartsMgr_destructor
// FO: 0x00704060 | RVA: 0x00704C60 | VA: 0x00B04C60 | address: VERIFIED
// 1.1.0 FO: 0x007053B0 | RVA: 0x00705FB0 | VA: 0x00B05FB0 | code: same
// address taken by: sscrnPartsMgr_initializer
//======================================================================
void __cdecl sscrnPartsMgr_destructor()
{
  sscrnPartsMgr.__vftable = (cManager_cParts__vtbl *)&cManager<cParts>::`vftable';
}
// 71D358: using guessed type void *cManager<cParts>::`vftable';

//======================================================================
// sscrnModInfoMgr_destructor
// FO: 0x00704070 | RVA: 0x00704C70 | VA: 0x00B04C70 | address: VERIFIED
// 1.1.0 FO: 0x007053C0 | RVA: 0x00705FC0 | VA: 0x00B05FC0 | code: same
// address taken by: sscrnModInfoMgr_initializer
//======================================================================
void __cdecl sscrnModInfoMgr_destructor()
{
  sscrnModInfoMgr.__vftable = (cManager_cModelInfo__vtbl *)&cManager<cModelInfo>::`vftable';
}
// 71D330: using guessed type void *cManager<cModelInfo>::`vftable';

//======================================================================
// wrap_DeleteCriticalSection_704CC0
// FO: 0x007040C0 | RVA: 0x00704CC0 | VA: 0x00B04CC0 | address: VERIFIED
// 1.1.0 FO: 0x00705410 | RVA: 0x00706010 | VA: 0x00B06010 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: dynInit_gHandleLock_702550
//======================================================================
void __cdecl wrap_DeleteCriticalSection_704CC0()
{
  DeleteCriticalSection(&gHandleLock);
}

//======================================================================
// wrap_DeleteCriticalSection_704CD0
// FO: 0x007040D0 | RVA: 0x00704CD0 | VA: 0x00B04CD0 | address: VERIFIED
// 1.1.0 FO: 0x00705420 | RVA: 0x00706020 | VA: 0x00B06020 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: dynInit_dwEndLock_702570
//======================================================================
void __cdecl wrap_DeleteCriticalSection_704CD0()
{
  DeleteCriticalSection(&dwEndLock);
}

//======================================================================
// wrap_nullfunc_236_704D00
// FO: 0x00704100 | RVA: 0x00704D00 | VA: 0x00B04D00 | address: VERIFIED
// 1.1.0 FO: 0x00705450 | RVA: 0x00706050 | VA: 0x00B06050 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: uses_ZeroStructure_atexit_703030
//======================================================================
void __cdecl wrap_nullfunc_236_704D00()
{
  nullfunc_236(dword_E88A90);
}
// E88A90: using guessed type _DWORD dword_E88A90[8];

//======================================================================
// wrap_GExit_conditional_clear_xref_704D10
// FO: 0x00704110 | RVA: 0x00704D10 | VA: 0x00B04D10 | address: VERIFIED
// 1.1.0 FO: 0x00705460 | RVA: 0x00706060 | VA: 0x00B06060 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: registerAtexit_sub_704D10_703050
//======================================================================
void __cdecl wrap_GExit_conditional_clear_xref_704D10()
{
  GExit_conditional_clear_xref(&stru_E88AF8);
}

//======================================================================
// atexit_fn
// FO: 0x00704120 | RVA: 0x00704D20 | VA: 0x00B04D20 | address: VERIFIED
// 1.1.0 FO: 0x00705470 | RVA: 0x00706070 | VA: 0x00B06070 | code: same
// address taken by: GExitClear
//======================================================================
void __cdecl atexit_fn()
{
  GExit::ClearIfNeed((GExit *)&stru_E88AF8.a_18);
}

//======================================================================
// wrap_GExit_Decreator_704D30
// FO: 0x00704130 | RVA: 0x00704D30 | VA: 0x00B04D30 | address: VERIFIED
// 1.1.0 FO: 0x00705480 | RVA: 0x00706080 | VA: 0x00B06080 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: uses_InitializeStructure_atexit_703080
//======================================================================
void __cdecl wrap_GExit_Decreator_704D30()
{
  GExit::Decreator(&stru_E88AB0);
}

//======================================================================
// uses_InterlockedDecrement_Mtxdst_704D41
// FO: 0x00704141 | RVA: 0x00704D41 | VA: 0x00B04D41 | address: VERIFIED
// 1.1.0 FO: 0x00705491 | RVA: 0x00706091 | VA: 0x00B06091 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: dynInit_initlocks_703100
//======================================================================
void __cdecl uses_InterlockedDecrement_Mtxdst_704D41()
{
  _RTL_CRITICAL_SECTION *v0; // esi

  if ( InterlockedDecrement(&init_) < 0 )
  {
    v0 = mtx;
    do
      _Mtxdst(v0++);
    while ( (int)v0 < (int)&initlocks );
  }
}

//======================================================================
// call_std_locale_locale_704D4B
// FO: 0x0070414B | RVA: 0x00704D4B | VA: 0x00B04D4B | address: VERIFIED
// 1.1.0 FO: 0x0070549B | RVA: 0x0070609B | VA: 0x00B0609B | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: dynInit_sub_704D4B_703122
//======================================================================
void __cdecl call_std_locale_locale_704D4B()
{
  std::locale::~locale(&classic_locale);
}

//======================================================================
// wrap_unknown_libname_122_704D55
// FO: 0x00704155 | RVA: 0x00704D55 | VA: 0x00B04D55 | address: VERIFIED
// 1.1.0 FO: 0x007054A5 | RVA: 0x007060A5 | VA: 0x00B060A5 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: dynInit_global_703116
//======================================================================
void __cdecl wrap_unknown_libname_122_704D55(int a1, int a2)
{
  unknown_libname_122(a1, a2);
}
// 66B94E: using guessed type _DWORD __cdecl unknown_libname_122(_DWORD, _DWORD);

//======================================================================
// sub_704D5F
// FO: 0x0070415F | RVA: 0x00704D5F | VA: 0x00B04D5F | address: VERIFIED
// 1.1.0 FO: 0x007054AF | RVA: 0x007060AF | VA: 0x00B060AF | code: same
// name: UNKNOWN
// address taken by: registerAtexit_sub_704D5F_70312E
//======================================================================
void __cdecl sub_704D5F()
{
  off_835CC8 = &std::error_category::`vftable';
}
// 7BB6D8: using guessed type void *std::error_category::`vftable';
// 835CC8: using guessed type void *off_835CC8;

//======================================================================
// sub_704D6A
// FO: 0x0070416A | RVA: 0x00704D6A | VA: 0x00B04D6A | address: VERIFIED
// 1.1.0 FO: 0x007054BA | RVA: 0x007060BA | VA: 0x00B060BA | code: same
// name: UNKNOWN
// address taken by: registerAtexit_sub_704D6A_70313A
//======================================================================
void __cdecl sub_704D6A()
{
  Iostream_object = &std::error_category::`vftable';
}
// 7BB6D8: using guessed type void *std::error_category::`vftable';
// 835CD0: using guessed type void *Iostream_object;

//======================================================================
// sub_704D75
// FO: 0x00704175 | RVA: 0x00704D75 | VA: 0x00B04D75 | address: VERIFIED
// 1.1.0 FO: 0x007054C5 | RVA: 0x007060C5 | VA: 0x00B060C5 | code: same
// name: UNKNOWN
// address taken by: registerAtexit_sub_704D75_703146
//======================================================================
void __cdecl sub_704D75()
{
  off_835CD8 = &std::error_category::`vftable';
}
// 7BB6D8: using guessed type void *std::error_category::`vftable';
// 835CD8: using guessed type void *off_835CD8;

//======================================================================
// uses_InterlockedDecrement_Mtxdst_704D80
// FO: 0x00704180 | RVA: 0x00704D80 | VA: 0x00B04D80 | address: VERIFIED
// 1.1.0 FO: 0x007054D0 | RVA: 0x007060D0 | VA: 0x00B060D0 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: uses_std__Init_locks__Init_locks_atexit_703152
//======================================================================
void __cdecl uses_InterlockedDecrement_Mtxdst_704D80()
{
  _RTL_CRITICAL_SECTION *v0; // esi

  if ( InterlockedDecrement(&init_) < 0 )
  {
    v0 = mtx;
    do
      _Mtxdst(v0++);
    while ( (int)v0 < (int)&initlocks );
  }
}

//======================================================================
// wrap__Init_atexit__Init_atexit_704D8A
// FO: 0x0070418A | RVA: 0x00704D8A | VA: 0x00B04D8A | address: VERIFIED
// 1.1.0 FO: 0x007054DA | RVA: 0x007060DA | VA: 0x00B060DA | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: dynInit_sub_704D8A_703168
//======================================================================
void __cdecl wrap__Init_atexit__Init_atexit_704D8A()
{
  _Init_atexit::~_Init_atexit((_Init_atexit *)&unk_105B879);
}

