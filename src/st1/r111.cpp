// st1/r111.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 3 | FO 0x004ABFC0 .. 0x006FFC30

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_827674 = 1.5707964; // weak | EXE VA 0x00C23E0C (1.1.0: 0x00C27674) VERIFIED
int g_R111_work; // weak | EXE VA 0x00C79794 (1.1.0: 0x00C7D014) VERIFIED
float flt_87D018; // weak | EXE VA 0x00C79798 (1.1.0: 0x00C7D018) VERIFIED

//======================================================================
// r111_ThunderMove
// FO: 0x004ABFC0 | RVA: 0x004ACBC0 | VA: 0x008ACBC0 | address: VERIFIED
// 1.1.0 FO: 0x004AD230 | RVA: 0x004ADE30 | VA: 0x008ADE30 | code: same
// address taken by: R111Init
//======================================================================
void __cdecl __noreturn r111_ThunderMove()
{
  uint8_t v0; // al
  GLOBAL_WK *v1; // ecx
  int v2; // eax
  double v3; // st7
  float v4; // [esp+0h] [ebp-8h]
  float v5; // [esp+0h] [ebp-8h]
  int v6; // [esp+0h] [ebp-8h]
  float v7; // [esp+4h] [ebp-4h]
  float v8; // [esp+4h] [ebp-4h]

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
    if ( v4 <= (double)v7 )
    {
      v3 = v7;
    }
    else
    {
      v3 = v7;
      v5 = 0.0 - v1->deltaTime_70;
      if ( v5 < (double)v7 )
      {
        if ( (v1->Flags_STATUS_1_5020[0] & STA_CAMERA_IN_ROOM) != 0 )
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
        else
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
        if ( EffGetAreaState(0) )
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        if ( EffGetAreaState(1u) )
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 6u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        if ( EffGetAreaState(2u) )
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        if ( EffGetAreaState(3u) )
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NONE, 0, 0, 0);
        if ( EffGetAreaState(4u) )
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xCu, ESP_CORE_FLAG_NONE, 0, 0, 0);
        if ( EffGetAreaState(5u) )
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_NONE, 0, 0, 0);
        v6 = 5 * (Rnd() % 0x1E) + 0x5A;
        v8 = (float)v6;
        if ( v6 > 1 )
          v8 = 1.0 - pG->deltaTime_70 + v8;
        SceSndCallThunder();
        v3 = v8;
        v1 = pG;
      }
    }
    v7 = v3 - v1->deltaTime_70;
    SceSleep(1u);
    v1 = pG;
  }
}

//======================================================================
// R111Init
// FO: 0x004AC250 | RVA: 0x004ACE50 | VA: 0x008ACE50 | address: VERIFIED
// 1.1.0 FO: 0x004AD4C0 | RVA: 0x004AE0C0 | VA: 0x008AE0C0 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R111Init()
{
  GLOBAL_WK *v0; // eax
  cEmWindow *v1; // [esp+10h] [ebp-8h] BYREF
  cEm *ppEm; // [esp+14h] [ebp-4h] BYREF

  g_R111_work = (int)mem_calloc(0x1Cu, 0, 0, 1, 0xDu);
  if ( getRoomEtcRack(0xDu, (cEmRack **)&ppEm, 1) )
    cEmRack::setRange((cEmRack *)ppEm, 0.0, 1000.0, 0.0, 2000.0);
  if ( getRoomEtcRack(0xFu, (cEmRack **)&ppEm, 1) )
    cEmRack::setRange((cEmRack *)ppEm, 2000.0, 2000.0, 0.0, 2600.0);
  if ( getRoomEtcRack(0x11u, (cEmRack **)&ppEm, 1) )
  {
    ppEm->pos_94.x = 6656.0;
    ppEm->pos_94.y = 902.0;
    ppEm->pos_94.z = 8925.0;
    cEmRack::setRange((cEmRack *)ppEm, 2000.0, 800.0, 0.0, 4400.0);
  }
  SceExec(0x14u, r111_ThunderMove, 0, 0, SCE_PRIO_2, 0);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 3u, 1u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
  v0 = pG;
  if ( pG->plCostume_4FC9 != 4 )
  {
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0, 0x23u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
    v0 = pG;
  }
  v0->Flags_STATUS_1_5020[0] |= STA_ROOM_RAIN;
  if ( getRoomEtcWindow(0, &v1, 1) )
    cEmWindow::SetBreakModel(v1);
  if ( getRoomEtcWindow(0x13u, &v1, 1) )
    cEmWindow::SetBreakModel(v1);
  FlrAtSetDefVal(0, 0, 3u);
}
// 87D014: using guessed type int g_R111_work;

//======================================================================
// dynInit_flt_87D018_plusPi_700830
// FO: 0x006FFC30 | RVA: 0x00700830 | VA: 0x00B00830 | address: VERIFIED
// 1.1.0 FO: 0x00700F80 | RVA: 0x00701B80 | VA: 0x00B01B80 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D018_plusPi_700830()
{
  flt_87D018 = flt_827674 + 3.141592741012573;
}
// 827674: using guessed type float flt_827674;
// 87D018: using guessed type float flt_87D018;

