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
void r112_ThunderMove()
{
  uint8_t rndRet;
  GLOBAL_WK *game;
  int v2;
  uint8_t rndRet2;
  float v4;
  float deltaTime;
  int v6;
  float v7;

  SceSleep(1u);
  rndRet = Rnd();
  game = pG;
  v2 = 5 * (rndRet % 0x1E) + 0x5A;
  v7 = (float)v2;
  if ( v2 > 1 )
    v7 = 1.0 - pG->deltaTime_70 + v7;
  while ( 1 )
  {
    v4 = game->deltaTime_70 + 0.0;
    if ( v4 > (double)v7 )
    {
      deltaTime = 0.0 - game->deltaTime_70;
      if ( deltaTime < (double)v7 )
      {
        if ( (game->Flags_STATUS_1_5020[0] & STA_CAMERA_IN_ROOM) != 0 )
        {
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
          SceSndCallThunder();
        }
        rndRet2 = Rnd();
        game = pG;
        v6 = 5 * (rndRet2 % 0x1E) + 0x5A;
        v7 = (float)v6;
        if ( v6 > 1 )
          v7 = 1.0 - pG->deltaTime_70 + v7;
      }
    }
    v7 = v7 - game->deltaTime_70;
    SceSleep(1u);
    game = pG;
  }
}

//======================================================================
// R112Init
// FO: 0x004AC610 | RVA: 0x004AD210 | VA: 0x008AD210 | address: VERIFIED
// 1.1.0 FO: 0x004AD880 | RVA: 0x004AE480 | VA: 0x008AE480 | code: same
// address taken by: prologSt1
//======================================================================
void R112Init()
{
  g_R112_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  Espgen42SetNoWater(1);
  SceExec(0x14u, r112_ThunderMove, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r102_checkBgm, 0, 0, SCE_PRIO_2, 0);
}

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

