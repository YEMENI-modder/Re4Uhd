// st1/r112.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 3 | FO 0x004AC4D0 .. 0x006FFC50

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_827698 = 1.5707964; // weak | EXE VA 0x00C23E30 (1.1.0: 0x00C27698) VERIFIED
int g_R112_work; // weak | EXE VA 0x00C797A0 (1.1.0: 0x00C7D020) VERIFIED
float flt_87D024; // weak | EXE VA 0x00C797A4 (1.1.0: 0x00C7D024) VERIFIED

//======================================================================
// r112_ThunderMove
// FO: 0x004AC4D0 | RVA: 0x004AD0D0 | VA: 0x008AD0D0 | address: VERIFIED
// 1.1.0 FO: 0x004AD740 | RVA: 0x004AE340 | VA: 0x008AE340 | code: same
// address taken by: R112Init
//======================================================================
void __cdecl __noreturn r112_ThunderMove()
{
  uint8_t v0; // al
  GLOBAL_WK *v1; // ecx
  int v2; // eax
  uint8_t v3; // al
  float v4; // [esp+0h] [ebp-8h]
  float v5; // [esp+0h] [ebp-8h]
  int v6; // [esp+0h] [ebp-8h]
  float v7; // [esp+4h] [ebp-4h]

  SceSleep(1u);
  v0 = Rnd();
  v1 = pG;
  v2 = 5 * (v0 % 0x1E) + 0x5A;
  v7 = (float)v2;
  if ( v2 > 1 )
    v7 = 1.0 - pG->deltaTime_70 + v7;
  while ( 1 )
  {
    v4 = v1->deltaTime_70 + 0.0;
    if ( v4 > (double)v7 )
    {
      v5 = 0.0 - v1->deltaTime_70;
      if ( v5 < (double)v7 )
      {
        if ( (v1->Flags_STATUS_1_5020[0] & STA_CAMERA_IN_ROOM) != 0 )
        {
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
          SceSndCallThunder();
        }
        v3 = Rnd();
        v1 = pG;
        v6 = 5 * (v3 % 0x1E) + 0x5A;
        v7 = (float)v6;
        if ( v6 > 1 )
          v7 = 1.0 - pG->deltaTime_70 + v7;
      }
    }
    v7 = v7 - v1->deltaTime_70;
    SceSleep(1u);
    v1 = pG;
  }
}

//======================================================================
// R112Init
// FO: 0x004AC610 | RVA: 0x004AD210 | VA: 0x008AD210 | address: VERIFIED
// 1.1.0 FO: 0x004AD880 | RVA: 0x004AE480 | VA: 0x008AE480 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R112Init()
{
  g_R112_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  Espgen42SetNoWater(1);
  SceExec(0x14u, r112_ThunderMove, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r102_checkBgm, 0, 0, SCE_PRIO_2, 0);
}
// 87D020: using guessed type int g_R112_work;

//======================================================================
// dynInit_flt_87D024_plusPi_700850
// FO: 0x006FFC50 | RVA: 0x00700850 | VA: 0x00B00850 | address: VERIFIED
// 1.1.0 FO: 0x00700FA0 | RVA: 0x00701BA0 | VA: 0x00B01BA0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D024_plusPi_700850()
{
  flt_87D024 = flt_827698 + 3.141592741012573;
}
// 827698: using guessed type float flt_827698;
// 87D024: using guessed type float flt_87D024;

