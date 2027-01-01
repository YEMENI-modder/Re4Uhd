// game/filter.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x0022C070 .. 0x006FCB70

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_8061C4 = 1.5707964; // weak | EXE VA 0x00C051C4 (1.1.0: 0x00C061C4) VERIFIED
float flt_859038; // weak | EXE VA 0x00C557B8 (1.1.0: 0x00C59038) VERIFIED

//======================================================================
// FilterInit
// FO: 0x0022C070 | RVA: 0x0022CC70 | VA: 0x0062CC70 | address: VERIFIED
// 1.1.0 FO: 0x0022C1A0 | RVA: 0x0022CDA0 | VA: 0x0062CDA0 | code: same
// called by: systemRestartInit
//======================================================================
bool __cdecl FilterInit()
{
  Filter00Init();
  Filter01Init();
  Filter02Init();
  Filter03Init();
  Filter04Init();
  Filter05Init();
  Filter06Init();
  Filter07Init();
  Filter08Init();
  Filter09Init();
  Filter0aInit();
  Filter0bInit();
  return 1;
}

//======================================================================
// FilterRoomInit
// FO: 0x0022C0D0 | RVA: 0x0022CCD0 | VA: 0x0062CCD0 | address: VERIFIED
// 1.1.0 FO: 0x0022C200 | RVA: 0x0022CE00 | VA: 0x0062CE00 | code: same
// called by: gameRoomInit
//======================================================================
bool __cdecl FilterRoomInit()
{
  Filter00RoomInit();
  Filter01RoomInit();
  Filter02RoomInit();
  Filter03RoomInit();
  Filter04RoomInit();
  Filter05RoomInit();
  Filter06RoomInit();
  Filter07RoomInit();
  Filter08RoomInit();
  Filter09RoomInit();
  Filter0aRoomInit();
  Filter0bRoomInit();
  return 1;
}

//======================================================================
// FilterTrans
// FO: 0x0022C130 | RVA: 0x0022CD30 | VA: 0x0062CD30 | address: VERIFIED
// 1.1.0 FO: 0x0022C260 | RVA: 0x0022CE60 | VA: 0x0062CE60 | code: same
// called by: Trans
//======================================================================
void __cdecl FilterTrans()
{
  if ( Render_checkBlurPermission() && 512.0 == Screen.width && 448.0 == Screen.height && !Filter09GetbUse() )
  {
    Filter00Trans();
    Filter01Trans();
    Filter08Trans();
    Filter02Trans();
    Filter03Trans();
    Filter04Trans();
    Filter05Trans();
    Filter06Trans();
    Filter07Trans();
    Filter0aTrans();
    Filter0bTrans();
  }
}

//======================================================================
// dynInit_flt_859038_plusPi_6FD770
// FO: 0x006FCB70 | RVA: 0x006FD770 | VA: 0x00AFD770 | address: VERIFIED
// 1.1.0 FO: 0x006FDEC0 | RVA: 0x006FEAC0 | VA: 0x00AFEAC0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_859038_plusPi_6FD770()
{
  flt_859038 = flt_8061C4 + 3.141592741012573;
}
// 8061C4: using guessed type float flt_8061C4;
// 859038: using guessed type float flt_859038;

