// game/TmpBuf.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 32 | FO 0x002E02F0 .. 0x002E0870

#include "bio4.h"

// ---- Globals used only by this file ----
int g_Type; // weak | EXE VA 0x00C6A834 (1.1.0: 0x00C6E0B4) VERIFIED
int g_pDrawTmpBuffer; // weak | EXE VA 0x00C6A838 (1.1.0: 0x00C6E0B8) VERIFIED

//======================================================================
// SetDrawTmpBufType
// FO: 0x002E02F0 | RVA: 0x002E0EF0 | VA: 0x006E0EF0 | address: VERIFIED
// 1.1.0 FO: 0x002E0C50 | RVA: 0x002E1850 | VA: 0x006E1850 | code: same
// called by: Render, Render_done, after_render_proc
//======================================================================
int __cdecl SetDrawTmpBufType(int a1)
{
  g_Type = a1;
  return a1;
}
// 86E0B4: using guessed type int g_Type;

//======================================================================
// GetDrawTmpBufType
// FO: 0x002E0300 | RVA: 0x002E0F00 | VA: 0x006E0F00 | address: VERIFIED
// 1.1.0 FO: 0x002E0C60 | RVA: 0x002E1860 | VA: 0x006E1860 | code: same
// called by: Esp18_Trans, EspCommonTransShimmer, Filter09Render, ItemExamine::Ot::render
//======================================================================
int GetDrawTmpBufType()
{
  return g_Type;
}
// 86E0B4: using guessed type int g_Type;

//======================================================================
// AllocDrawTmpBuf
// FO: 0x002E0310 | RVA: 0x002E0F10 | VA: 0x006E0F10 | address: VERIFIED
// 1.1.0 FO: 0x002E0C70 | RVA: 0x002E1870 | VA: 0x006E1870 | code: same
// called by: systemRestartInit
//======================================================================
int AllocDrawTmpBuf()
{
  g_pDrawTmpBuffer = DRTEMP_ADDR;
  g_Type = 0;
  return DRTEMP_ADDR;
}
// 865CB4: using guessed type int DRTEMP_ADDR;
// 86E0B4: using guessed type int g_Type;
// 86E0B8: using guessed type int g_pDrawTmpBuffer;

//======================================================================
// GetDrawTmpBufAddr
// FO: 0x002E0330 | RVA: 0x002E0F30 | VA: 0x006E0F30 | address: VERIFIED
// 1.1.0 FO: 0x002E0C90 | RVA: 0x002E1890 | VA: 0x006E1890 | code: same
// called by: Esp08_TransShimmer, Esp0f_Trans, Esp18_Trans, EspCommonTransNega, EspCommonTransShimmer, Espgen42_TransSub, Espgen45_TransSub, Filter01Render (+12 more)
//======================================================================
int __cdecl GetDrawTmpBufAddr(int a1)
{
  g_Type = a1;
  return g_pDrawTmpBuffer;
}
// 86E0B4: using guessed type int g_Type;
// 86E0B8: using guessed type int g_pDrawTmpBuffer;

//======================================================================
// sub_2E0F70
// FO: 0x002E0350 | RVA: 0x002E0F50 | VA: 0x006E0F50 | address: VERIFIED
// 1.1.0 FO: 0x002E0CB0 | RVA: 0x002E18B0 | VA: 0x006E18B0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_2E0F70(_BYTE *this)
{
  return *(this + 4) & 1;
}

//======================================================================
// compare_2E0F80
// FO: 0x002E0360 | RVA: 0x002E0F60 | VA: 0x006E0F60 | address: VERIFIED
// 1.1.0 FO: 0x002E0CC0 | RVA: 0x002E18C0 | VA: 0x006E18C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall compare_2E0F80(unsigned __int8 *this)
{
  return (*(this + 4) >> 1) & 1;
}

//======================================================================
// field_get_2_2E0F90
// FO: 0x002E0370 | RVA: 0x002E0F70 | VA: 0x006E0F70 | address: VERIFIED
// 1.1.0 FO: 0x002E0CD0 | RVA: 0x002E18D0 | VA: 0x006E18D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_get_2_2E0F90(_DWORD *this)
{
  return *(this + 2);
}

//======================================================================
// field_get_3_2E0FA0
// FO: 0x002E0380 | RVA: 0x002E0F80 | VA: 0x006E0F80 | address: VERIFIED
// 1.1.0 FO: 0x002E0CE0 | RVA: 0x002E18E0 | VA: 0x006E18E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
double __thiscall field_get_3_2E0FA0(float *this)
{
  return *(this + 3);
}

//======================================================================
// get_bool_this_12C_2E18F0
// FO: 0x002E0390 | RVA: 0x002E0F90 | VA: 0x006E0F90 | address: VERIFIED
// 1.1.0 FO: 0x002E0CF0 | RVA: 0x002E18F0 | VA: 0x006E18F0 | code: same
// called by: nobody found
//======================================================================
char __thiscall get_bool_this_12C_2E18F0(_BYTE *this)
{
  return *(this + 0x12C);
}

//======================================================================
// DName::isNoTE
// FO: 0x002E03A0 | RVA: 0x002E0FA0 | VA: 0x006E0FA0 | address: VERIFIED
// 1.1.0 FO: 0x002E0D00 | RVA: 0x002E1900 | VA: 0x006E1900 | code: same
// called by: nobody found
//======================================================================
int __thiscall DName::isNoTE(DName *this)
{
  return (*((_DWORD *)this + 1) >> 0xC) & 1;
}

//======================================================================
// field_set_0_2E0FD0
// FO: 0x002E03B0 | RVA: 0x002E0FB0 | VA: 0x006E0FB0 | address: VERIFIED
// 1.1.0 FO: 0x002E0D10 | RVA: 0x002E1910 | VA: 0x006E1910 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall field_set_0_2E0FD0(_DWORD *this, int a2)
{
  *this = a2;
  return this;
}

//======================================================================
// iterator_inc_2E0FF0
// FO: 0x002E03D0 | RVA: 0x002E0FD0 | VA: 0x006E0FD0 | address: VERIFIED
// 1.1.0 FO: 0x002E0D30 | RVA: 0x002E1930 | VA: 0x006E1930 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall iterator_inc_2E0FF0(_DWORD *this, int a2)
{
  ++*this;
  return this;
}

//======================================================================
// field_get_0_2E1000
// FO: 0x002E03E0 | RVA: 0x002E0FE0 | VA: 0x006E0FE0 | address: VERIFIED
// 1.1.0 FO: 0x002E0D40 | RVA: 0x002E1940 | VA: 0x006E1940 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_get_0_2E1000(void *this)
{
  return *(_DWORD *)this;
}

//======================================================================
// sub_2E1010
// FO: 0x002E03F0 | RVA: 0x002E0FF0 | VA: 0x006E0FF0 | address: VERIFIED
// 1.1.0 FO: 0x002E0D50 | RVA: 0x002E1950 | VA: 0x006E1950 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// Get index from lookup table (0-7 range)
int __thiscall sub_2E1010(int *this)
{
  int v1; // eax
  _DWORD v3[8]; // [esp+0h] [ebp-24h]

  v1 = *this;
  v3[0] = 0;
  v3[1] = 1;
  v3[2] = 2;
  v3[3] = 3;
  v3[4] = 4;
  v3[5] = 5;
  v3[6] = 6;
  v3[7] = 7;
  return v3[v1];
}

//======================================================================
// sub_2E1090
// FO: 0x002E0470 | RVA: 0x002E1070 | VA: 0x006E1070 | address: VERIFIED
// 1.1.0 FO: 0x002E0DD0 | RVA: 0x002E19D0 | VA: 0x006E19D0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_2E1090(int *this)
{
  int v1; // eax
  _DWORD v3[10]; // [esp+0h] [ebp-2Ch]

  v1 = *this;
  v3[0] = 0x1E;
  v3[1] = 0x21;
  v3[2] = 0x24;
  v3[3] = 0x27;
  v3[4] = 0x2A;
  v3[5] = 0x2D;
  v3[6] = 0x30;
  v3[7] = 0x33;
  v3[8] = 0x36;
  v3[9] = 0x39;
  return v3[v1];
}

//======================================================================
// field_set_0_2E1120
// FO: 0x002E0500 | RVA: 0x002E1100 | VA: 0x006E1100 | address: VERIFIED
// 1.1.0 FO: 0x002E0E60 | RVA: 0x002E1A60 | VA: 0x006E1A60 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall field_set_0_2E1120(_DWORD *this, int a2)
{
  *this = a2;
  return this;
}

//======================================================================
// iterator_inc_2E1140
// FO: 0x002E0520 | RVA: 0x002E1120 | VA: 0x006E1120 | address: VERIFIED
// 1.1.0 FO: 0x002E0E80 | RVA: 0x002E1A80 | VA: 0x006E1A80 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall iterator_inc_2E1140(_DWORD *this, int a2)
{
  ++*this;
  return this;
}

//======================================================================
// sub_2E1150
// FO: 0x002E0530 | RVA: 0x002E1130 | VA: 0x006E1130 | address: VERIFIED
// 1.1.0 FO: 0x002E0E90 | RVA: 0x002E1A90 | VA: 0x006E1A90 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_2E1150(int *this)
{
  int v1; // eax
  _DWORD v3[8]; // [esp+0h] [ebp-24h]

  v1 = *this;
  v3[0] = 0;
  v3[1] = 1;
  v3[2] = 2;
  v3[3] = 3;
  v3[4] = 4;
  v3[5] = 5;
  v3[6] = 6;
  v3[7] = 7;
  return v3[v1];
}

//======================================================================
// field_set_0_2E11D0
// FO: 0x002E05B0 | RVA: 0x002E11B0 | VA: 0x006E11B0 | address: VERIFIED
// 1.1.0 FO: 0x002E0F10 | RVA: 0x002E1B10 | VA: 0x006E1B10 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall field_set_0_2E11D0(_DWORD *this, int a2)
{
  *this = a2;
  return this;
}

//======================================================================
// iterator_inc_2E11F0
// FO: 0x002E05D0 | RVA: 0x002E11D0 | VA: 0x006E11D0 | address: VERIFIED
// 1.1.0 FO: 0x002E0F30 | RVA: 0x002E1B30 | VA: 0x006E1B30 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall iterator_inc_2E11F0(_DWORD *this, int a2)
{
  ++*this;
  return this;
}

//======================================================================
// sub_2E1200
// FO: 0x002E05E0 | RVA: 0x002E11E0 | VA: 0x006E11E0 | address: VERIFIED
// 1.1.0 FO: 0x002E0F40 | RVA: 0x002E1B40 | VA: 0x006E1B40 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_2E1200(int *this)
{
  int v1; // eax
  _DWORD v3[4]; // [esp+0h] [ebp-14h]

  v1 = *this;
  v3[0] = 0;
  v3[1] = 1;
  v3[2] = 2;
  v3[3] = 3;
  return v3[v1];
}

//======================================================================
// sub_2E1250
// FO: 0x002E0630 | RVA: 0x002E1230 | VA: 0x006E1230 | address: VERIFIED
// 1.1.0 FO: 0x002E0F90 | RVA: 0x002E1B90 | VA: 0x006E1B90 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_2E1250(int *this)
{
  int v1; // eax
  _DWORD v3[4]; // [esp+0h] [ebp-14h]

  v1 = *this;
  v3[0] = 0xC;
  v3[1] = 0xD;
  v3[2] = 0xE;
  v3[3] = 0xF;
  return v3[v1];
}

//======================================================================
// sub_2E12A0
// FO: 0x002E0680 | RVA: 0x002E1280 | VA: 0x006E1280 | address: VERIFIED
// 1.1.0 FO: 0x002E0FE0 | RVA: 0x002E1BE0 | VA: 0x006E1BE0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_2E12A0(int *this)
{
  int v1; // eax
  _DWORD v3[4]; // [esp+0h] [ebp-14h]

  v1 = *this;
  v3[0] = 0x1C;
  v3[1] = 0x1D;
  v3[2] = 0x1E;
  v3[3] = 0x1F;
  return v3[v1];
}

//======================================================================
// copy1Fields_2E12F0
// FO: 0x002E06D0 | RVA: 0x002E12D0 | VA: 0x006E12D0 | address: VERIFIED
// 1.1.0 FO: 0x002E1030 | RVA: 0x002E1C30 | VA: 0x006E1C30 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy1Fields_2E12F0(_DWORD *this, int a2)
{
  _DWORD *result; // eax

  result = this;
  *this = a2;
  return result;
}

//======================================================================
// iterator_inc_2E1310
// FO: 0x002E06F0 | RVA: 0x002E12F0 | VA: 0x006E12F0 | address: VERIFIED
// 1.1.0 FO: 0x002E1050 | RVA: 0x002E1C50 | VA: 0x006E1C50 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall iterator_inc_2E1310(_DWORD *this, int a2)
{
  ++*this;
  return this;
}

//======================================================================
// sub_2E1320
// FO: 0x002E0700 | RVA: 0x002E1300 | VA: 0x006E1300 | address: VERIFIED
// 1.1.0 FO: 0x002E1060 | RVA: 0x002E1C60 | VA: 0x006E1C60 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_2E1320(int *this)
{
  int v1; // eax
  _DWORD v3[3]; // [esp+0h] [ebp-10h]

  v1 = *this;
  v3[0] = 1;
  v3[1] = 2;
  v3[2] = 3;
  return v3[v1];
}

//======================================================================
// sub_2E1370
// FO: 0x002E0750 | RVA: 0x002E1350 | VA: 0x006E1350 | address: VERIFIED
// 1.1.0 FO: 0x002E10B0 | RVA: 0x002E1CB0 | VA: 0x006E1CB0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_2E1370(int *this)
{
  int v1; // eax
  _DWORD v3[3]; // [esp+0h] [ebp-10h]

  v1 = *this;
  v3[0] = 2;
  v3[1] = 4;
  v3[2] = 6;
  return v3[v1];
}

//======================================================================
// sub_2E13C0
// FO: 0x002E07A0 | RVA: 0x002E13A0 | VA: 0x006E13A0 | address: VERIFIED
// 1.1.0 FO: 0x002E1100 | RVA: 0x002E1D00 | VA: 0x006E1D00 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_2E13C0(int *this)
{
  int v1; // eax
  _DWORD v3[3]; // [esp+0h] [ebp-10h]

  v1 = *this;
  v3[0] = 3;
  v3[1] = 5;
  v3[2] = 7;
  return v3[v1];
}

//======================================================================
// sub_2E1410
// FO: 0x002E07F0 | RVA: 0x002E13F0 | VA: 0x006E13F0 | address: VERIFIED
// 1.1.0 FO: 0x002E1150 | RVA: 0x002E1D50 | VA: 0x006E1D50 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_2E1410(int *this)
{
  int v1; // eax
  _DWORD v3[3]; // [esp+0h] [ebp-10h]

  v1 = *this;
  v3[0] = 1;
  v3[1] = 2;
  v3[2] = 3;
  return v3[v1];
}

//======================================================================
// field_set_0_2E1460
// FO: 0x002E0840 | RVA: 0x002E1440 | VA: 0x006E1440 | address: VERIFIED
// 1.1.0 FO: 0x002E11A0 | RVA: 0x002E1DA0 | VA: 0x006E1DA0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall field_set_0_2E1460(_DWORD *this, int a2)
{
  *this = a2;
  return this;
}

//======================================================================
// iterator_inc_2E1480
// FO: 0x002E0860 | RVA: 0x002E1460 | VA: 0x006E1460 | address: VERIFIED
// 1.1.0 FO: 0x002E11C0 | RVA: 0x002E1DC0 | VA: 0x006E1DC0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall iterator_inc_2E1480(_DWORD *this, int a2)
{
  ++*this;
  return this;
}

//======================================================================
// field_get_0_2E1490
// FO: 0x002E0870 | RVA: 0x002E1470 | VA: 0x006E1470 | address: VERIFIED
// 1.1.0 FO: 0x002E11D0 | RVA: 0x002E1DD0 | VA: 0x006E1DD0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_get_0_2E1490(void *this)
{
  return *(_DWORD *)this;
}

