// Hap/DumyGD.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 106 | FO 0x00529BB0 .. 0x00700AE0

#include "bio4.h"

// ---- Globals used only by this file ----
int (__cdecl *off_733230[5])(int, int) = { &clear1Fields_52A6B0, &clear1Fields_52A6B0, &clear1Fields_52A6B0, &clear1Fields_52A6B0, &clear1Fields_52A6B0 }; // weak | EXE VA 0x00B31DD0 (1.1.0: 0x00B33230) VERIFIED
int dword_7332D0[] = { 0 }; // weak | EXE VA 0x00B31E70 (1.1.0: 0x00B332D0) VERIFIED
int (__cdecl *off_733370[20])(int, int) = // EXE VA 0x00B31F10 (1.1.0: 0x00B33370) VERIFIED
{
  &clear1Fields_52ABD0,
  &clear1Fields_52ABD0,
  &clear1Fields_52ABD0,
  &clear1Fields_52ABD0,
  &clear1Fields_52ABD0,
  &clear1Fields_52ABD0,
  &clear1Fields_52ABD0,
  &clear1Fields_52ABD0,
  &clear1Fields_52ABD0,
  &clear1Fields_52ABD0,
  &clear1Fields_52ABD0,
  &clear1Fields_52ABD0,
  &clear1Fields_52ABD0,
  &clear1Fields_52ABD0,
  &clear1Fields_52ABD0,
  &clear1Fields_52ABD0,
  &clear1Fields_52ABD0,
  &clear1Fields_52ABD0,
  &clear1Fields_52ABD0,
  &clear1Fields_52ABD0
}; // weak
int (__cdecl *off_733460[6])(int, int) = { &clear1Fields_52B1E0, &clear1Fields_52B1E0, &clear1Fields_52B1E0, &clear1Fields_52B1E0, &clear1Fields_52B1E0, &clear1Fields_52B1E0 }; // weak | EXE VA 0x00B32000 (1.1.0: 0x00B33460) VERIFIED
int (__cdecl *off_7334C0[5])(int, int) = { &clear1Fields_52B350, &clear1Fields_52B350, &clear1Fields_52B350, &clear1Fields_52B350, &clear1Fields_52B350 }; // weak | EXE VA 0x00B32060 (1.1.0: 0x00B334C0) VERIFIED
char byte_733604[16] = // EXE VA 0x00B321A4 (1.1.0: 0x00B33604) WEAK
{
  '\xB8',
  '\xD1',
  '\xAA',
  'R',
  '?',
  '\xB0',
  '\xB1',
  '\xA4',
  '\xEE',
  '?',
  '?',
  '?',
  '\n',
  '\0',
  '\0',
  '\0'
}; // weak
char byte_733614[20] = // EXE VA 0x00B321C4 (1.1.0: 0x00B33614) WEAK
{
  '\xA5',
  '\xBC',
  '\xAA',
  '\xBE',
  '?',
  '?',
  '?',
  '?',
  '?',
  '?',
  '[',
  '%',
  'd',
  ']',
  '\n',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0'
}; // weak
const char aXfD[] = "XF-D"; // idb | EXE VA 0x00B321E8 (1.1.0: 0x00B33628) LIKELY
const char aXfC[] = "XF-C"; // idb | EXE VA 0x00B3224C (1.1.0: 0x00B33648) LIKELY
const char aXfB[] = "XF-B"; // idb | EXE VA 0x00B32268 (1.1.0: 0x00B33660) LIKELY
const char aXfA[] = "XF-A"; // idb | EXE VA 0x00B32284 (1.1.0: 0x00B33678) LIKELY
const char aXf[] = "XF"; // idb | EXE VA 0x00B32294 (1.1.0: 0x00B33684) LIKELY
const char aCp[] = "CP"; // idb | EXE VA 0x00B322A4 (1.1.0: 0x00B33690) LIKELY
const char aBp[] = "BP"; // idb | EXE VA 0x00B322B4 (1.1.0: 0x00B3369C) LIKELY
_UNKNOWN unk_82AC78; // weak | EXE VA 0x00C27410 (1.1.0: 0x00C2AC78) VERIFIED
_UNKNOWN unk_82B090; // weak | EXE VA 0x00C27828 (1.1.0: 0x00C2B090) VERIFIED
_UNKNOWN unk_82B0E0; // weak | EXE VA 0x00C27878 (1.1.0: 0x00C2B0E0) VERIFIED
_UNKNOWN unk_82B1B0; // weak | EXE VA 0x00C27948 (1.1.0: 0x00C2B1B0) VERIFIED
int dword_82B1F0 = 0; // weak | EXE VA 0x00C27988 (1.1.0: 0x00C2B1F0) VERIFIED
int dword_82B1F8 = 0; // weak | EXE VA 0x00C27990 (1.1.0: 0x00C2B1F8) VERIFIED
int dword_82B200 = 0; // weak | EXE VA 0x00C27998 (1.1.0: 0x00C2B200) VERIFIED
int dword_82B208 = 0; // weak | EXE VA 0x00C279A0 (1.1.0: 0x00C2B208) VERIFIED
int dword_82B210 = 0; // weak | EXE VA 0x00C279A8 (1.1.0: 0x00C2B210) VERIFIED
int dword_82B218 = 0; // weak | EXE VA 0x00C279B0 (1.1.0: 0x00C2B218) VERIFIED
int dword_82B220 = 0; // weak | EXE VA 0x00C279B8 (1.1.0: 0x00C2B220) VERIFIED
int dword_82B228 = 0; // weak | EXE VA 0x00C279C0 (1.1.0: 0x00C2B228) VERIFIED
int dword_82B230 = 0; // weak | EXE VA 0x00C279C8 (1.1.0: 0x00C2B230) VERIFIED
int dword_82B238 = 0; // weak | EXE VA 0x00C279D0 (1.1.0: 0x00C2B238) VERIFIED
int dword_82B240 = 0; // weak | EXE VA 0x00C279D8 (1.1.0: 0x00C2B240) VERIFIED
int dword_82B248 = 0; // weak | EXE VA 0x00C279E0 (1.1.0: 0x00C2B248) VERIFIED
int dword_82B250 = 0; // weak | EXE VA 0x00C279E8 (1.1.0: 0x00C2B250) VERIFIED
int dword_82B258 = 0; // weak | EXE VA 0x00C279F0 (1.1.0: 0x00C2B258) VERIFIED
int dword_82B260 = 0; // weak | EXE VA 0x00C279F8 (1.1.0: 0x00C2B260) VERIFIED
int dword_82B268 = 0; // weak | EXE VA 0x00C27A00 (1.1.0: 0x00C2B268) VERIFIED
int dword_82B270 = 0; // weak | EXE VA 0x00C27A08 (1.1.0: 0x00C2B270) VERIFIED
int dword_82B278 = 0; // weak | EXE VA 0x00C27A10 (1.1.0: 0x00C2B278) VERIFIED
int dword_82B280 = 0; // weak | EXE VA 0x00C27A18 (1.1.0: 0x00C2B280) VERIFIED
int dword_82B288 = 0; // weak | EXE VA 0x00C27A20 (1.1.0: 0x00C2B288) VERIFIED
int dword_82B290 = 0; // weak | EXE VA 0x00C27A28 (1.1.0: 0x00C2B290) VERIFIED
int dword_82B298 = 0; // weak | EXE VA 0x00C27A30 (1.1.0: 0x00C2B298) VERIFIED
int dword_82B2A0 = 0; // weak | EXE VA 0x00C27A38 (1.1.0: 0x00C2B2A0) VERIFIED
int dword_82B2A8 = 0; // weak | EXE VA 0x00C27A40 (1.1.0: 0x00C2B2A8) VERIFIED
int dword_82B2B0 = 0; // weak | EXE VA 0x00C27A48 (1.1.0: 0x00C2B2B0) VERIFIED
int dword_82B2B8 = 0; // weak | EXE VA 0x00C27A50 (1.1.0: 0x00C2B2B8) VERIFIED
int dword_82B2C0 = 0; // weak | EXE VA 0x00C27A58 (1.1.0: 0x00C2B2C0) VERIFIED
int dword_82B2C8 = 0; // weak | EXE VA 0x00C27A60 (1.1.0: 0x00C2B2C8) VERIFIED
int dword_82B2D0 = 0; // weak | EXE VA 0x00C27A68 (1.1.0: 0x00C2B2D0) VERIFIED
int dword_82B2D8 = 0; // weak | EXE VA 0x00C27A70 (1.1.0: 0x00C2B2D8) VERIFIED
int dword_82B2E0 = 0; // weak | EXE VA 0x00C27A78 (1.1.0: 0x00C2B2E0) VERIFIED
int dword_82B2E8 = 0; // weak | EXE VA 0x00C27A80 (1.1.0: 0x00C2B2E8) VERIFIED
int dword_82B2F0 = 0; // weak | EXE VA 0x00C27A88 (1.1.0: 0x00C2B2F0) VERIFIED
int dword_82B2F8 = 0; // weak | EXE VA 0x00C27A90 (1.1.0: 0x00C2B2F8) VERIFIED
int dword_82B300 = 0; // weak | EXE VA 0x00C27A98 (1.1.0: 0x00C2B300) VERIFIED
int dword_82B308 = 0; // weak | EXE VA 0x00C27AA0 (1.1.0: 0x00C2B308) VERIFIED
int dword_82B310 = 0; // weak | EXE VA 0x00C27AA8 (1.1.0: 0x00C2B310) VERIFIED
int dword_82B318 = 0; // weak | EXE VA 0x00C27AB0 (1.1.0: 0x00C2B318) VERIFIED
int dword_82B320 = 0; // weak | EXE VA 0x00C27AB8 (1.1.0: 0x00C2B320) VERIFIED
int dword_82B328 = 0; // weak | EXE VA 0x00C27AC0 (1.1.0: 0x00C2B328) VERIFIED
_UNKNOWN unk_82B5B0; // weak | EXE VA 0x00C27D48 (1.1.0: 0x00C2B5B0) VERIFIED
int dword_87D5C0; // weak | EXE VA 0x00C79D40 (1.1.0: 0x00C7D5C0) VERIFIED

//======================================================================
// GXClass::GXPosition3u8
// FO: 0x00529BB0 | RVA: 0x0052A7B0 | VA: 0x0092A7B0 | address: VERIFIED
// 1.1.0 FO: 0x0052AE20 | RVA: 0x0052BA20 | VA: 0x0092BA20 | code: same
// called by: nobody found
//======================================================================
u8 *__cdecl GXClass::GXPosition3u8(u8 *z, _DWORD *a2)
{
  u8 v3; // cl
  u8 v4; // al
  u8 za; // [esp+14h] [ebp+8h]

  v3 = z[1];
  v4 = *z;
  za = z[2];
  *a2 = 3;
  GXPosition3u8(v4, v3, za);
  return z + 3;
}

//======================================================================
// GXClass::GXPosition3s8
// FO: 0x00529C00 | RVA: 0x0052A800 | VA: 0x0092A800 | address: VERIFIED
// 1.1.0 FO: 0x0052AE70 | RVA: 0x0052BA70 | VA: 0x0092BA70 | code: same
// called by: nobody found
//======================================================================
char *__cdecl GXClass::GXPosition3s8(char *z, _DWORD *a2)
{
  s8 v3; // cl
  s8 v4; // al
  s8 za; // [esp+14h] [ebp+8h]

  v3 = z[1];
  v4 = *z;
  za = z[2];
  *a2 = 3;
  GXPosition3s8(v4, v3, za);
  return z + 3;
}

//======================================================================
// GXClass::GXPosition3u16
// FO: 0x00529C50 | RVA: 0x0052A850 | VA: 0x0092A850 | address: VERIFIED
// 1.1.0 FO: 0x0052AEC0 | RVA: 0x0052BAC0 | VA: 0x0092BAC0 | code: same
// called by: nobody found
//======================================================================
_BYTE *__cdecl GXClass::GXPosition3u16(_BYTE *z, _DWORD *a2)
{
  char v3; // cl
  char v4; // al
  u16 x; // [esp+4h] [ebp-8h]
  u16 y; // [esp+8h] [ebp-4h]
  u16 za; // [esp+14h] [ebp+8h]

  HIBYTE(x) = z[1];
  v3 = z[4];
  LOBYTE(y) = z[2];
  LOBYTE(x) = *z;
  v4 = z[3];
  HIBYTE(za) = z[5];
  HIBYTE(y) = v4;
  LOBYTE(za) = v3;
  *a2 = 6;
  GXPosition3u16(x, y, za);
  return z + 6;
}

//======================================================================
// GXClass::GXPosition3s16
// FO: 0x00529CC0 | RVA: 0x0052A8C0 | VA: 0x0092A8C0 | address: VERIFIED
// 1.1.0 FO: 0x0052AF30 | RVA: 0x0052BB30 | VA: 0x0092BB30 | code: same
// called by: nobody found
//======================================================================
_BYTE *__cdecl GXClass::GXPosition3s16(_BYTE *z, _DWORD *a2)
{
  char v3; // cl
  char v4; // al
  s16 x; // [esp+4h] [ebp-8h]
  s16 y; // [esp+8h] [ebp-4h]
  s16 za; // [esp+14h] [ebp+8h]

  HIBYTE(x) = z[1];
  v3 = z[4];
  LOBYTE(y) = z[2];
  LOBYTE(x) = *z;
  v4 = z[3];
  HIBYTE(za) = z[5];
  HIBYTE(y) = v4;
  LOBYTE(za) = v3;
  *a2 = 6;
  GXPosition3s16(x, y, za);
  return z + 6;
}

//======================================================================
// GXClass::GXPosition3f32
// FO: 0x00529D30 | RVA: 0x0052A930 | VA: 0x0092A930 | address: VERIFIED
// 1.1.0 FO: 0x0052AFA0 | RVA: 0x0052BBA0 | VA: 0x0092BBA0 | code: same
// called by: nobody found
//======================================================================
int __cdecl GXClass::GXPosition3f32(int a1, _DWORD *a2)
{
  char v3; // al
  char v4; // cl
  float x; // [esp+10h] [ebp-8h]
  float y; // [esp+14h] [ebp-4h]
  float z; // [esp+20h] [ebp+8h]

  x = *(float *)a1;
  y = *(float *)(a1 + 4);
  v3 = *(_BYTE *)(a1 + 9);
  v4 = *(_BYTE *)(a1 + 0xA);
  LOBYTE(z) = *(_BYTE *)(a1 + 8);
  BYTE1(z) = v3;
  BYTE2(z) = v4;
  HIBYTE(z) = *(_BYTE *)(a1 + 0xB);
  *a2 = 0xC;
  GXPosition3f32(x, y, z);
  return a1 + 0xC;
}

//======================================================================
// GXClass::GXPosition2u8
// FO: 0x00529DE0 | RVA: 0x0052A9E0 | VA: 0x0092A9E0 | address: VERIFIED
// 1.1.0 FO: 0x0052B050 | RVA: 0x0052BC50 | VA: 0x0092BC50 | code: same
// called by: nobody found
//======================================================================
u8 *__cdecl GXClass::GXPosition2u8(u8 *y, _DWORD *a2)
{
  u8 v3; // al
  u8 ya; // [esp+10h] [ebp+8h]

  v3 = *y;
  ya = y[1];
  *a2 = 2;
  GXPosition2u8(v3, ya);
  return y + 2;
}

//======================================================================
// GXClass::GXPosition2s8
// FO: 0x00529E30 | RVA: 0x0052AA30 | VA: 0x0092AA30 | address: VERIFIED
// 1.1.0 FO: 0x0052B0A0 | RVA: 0x0052BCA0 | VA: 0x0092BCA0 | code: same
// called by: nobody found
//======================================================================
char *__cdecl GXClass::GXPosition2s8(char *y, _DWORD *a2)
{
  s8 v3; // al
  s8 ya; // [esp+10h] [ebp+8h]

  v3 = *y;
  ya = y[1];
  *a2 = 2;
  GXPosition2s8(v3, ya);
  return y + 2;
}

//======================================================================
// GXClass::GXPosition2u16
// FO: 0x00529E80 | RVA: 0x0052AA80 | VA: 0x0092AA80 | address: VERIFIED
// 1.1.0 FO: 0x0052B0F0 | RVA: 0x0052BCF0 | VA: 0x0092BCF0 | code: same
// called by: nobody found
//======================================================================
_BYTE *__cdecl GXClass::GXPosition2u16(_BYTE *y, _DWORD *a2)
{
  char v3; // dl
  char v4; // cl
  u16 x; // [esp+4h] [ebp-4h]
  u16 ya; // [esp+10h] [ebp+8h]

  v3 = y[2];
  v4 = y[1];
  LOBYTE(x) = *y;
  HIBYTE(ya) = y[3];
  LOBYTE(ya) = v3;
  HIBYTE(x) = v4;
  *a2 = 4;
  GXPosition2u16(x, ya);
  return y + 4;
}

//======================================================================
// GXClass::GXPosition2s16
// FO: 0x00529EE0 | RVA: 0x0052AAE0 | VA: 0x0092AAE0 | address: VERIFIED
// 1.1.0 FO: 0x0052B150 | RVA: 0x0052BD50 | VA: 0x0092BD50 | code: same
// called by: nobody found
//======================================================================
_BYTE *__cdecl GXClass::GXPosition2s16(_BYTE *y, _DWORD *a2)
{
  char v3; // dl
  char v4; // cl
  s16 x; // [esp+4h] [ebp-4h]
  s16 ya; // [esp+10h] [ebp+8h]

  v3 = y[2];
  v4 = y[1];
  LOBYTE(x) = *y;
  HIBYTE(ya) = y[3];
  LOBYTE(ya) = v3;
  HIBYTE(x) = v4;
  *a2 = 4;
  GXPosition2s16(x, ya);
  return y + 4;
}

//======================================================================
// GXClass::GXPosition2f32
// FO: 0x00529F40 | RVA: 0x0052AB40 | VA: 0x0092AB40 | address: VERIFIED
// 1.1.0 FO: 0x0052B1B0 | RVA: 0x0052BDB0 | VA: 0x0092BDB0 | code: same
// called by: nobody found
//======================================================================
int __cdecl GXClass::GXPosition2f32(int a1, _DWORD *a2)
{
  char v3; // dl
  char v4; // al
  float x; // [esp+Ch] [ebp-4h]
  float y; // [esp+18h] [ebp+8h]

  LOWORD(x) = *(_WORD *)a1;
  BYTE2(x) = *(_BYTE *)(a1 + 2);
  v3 = *(_BYTE *)(a1 + 5);
  HIBYTE(x) = *(_BYTE *)(a1 + 3);
  v4 = *(_BYTE *)(a1 + 6);
  LOBYTE(y) = *(_BYTE *)(a1 + 4);
  BYTE1(y) = v3;
  BYTE2(y) = v4;
  HIBYTE(y) = *(_BYTE *)(a1 + 7);
  *a2 = 8;
  GXPosition2f32(x, y);
  return a1 + 8;
}

//======================================================================
// clear1Fields_52ABD0
// FO: 0x00529FD0 | RVA: 0x0052ABD0 | VA: 0x0092ABD0 | address: VERIFIED
// 1.1.0 FO: 0x0052B240 | RVA: 0x0052BE40 | VA: 0x0092BE40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl clear1Fields_52ABD0(int a1, _DWORD *a2)
{
  *a2 = 0;
  return a1;
}

//======================================================================
// call_GX_Queue_Process_Command_52ABF0
// FO: 0x00529FF0 | RVA: 0x0052ABF0 | VA: 0x0092ABF0 | address: VERIFIED
// 1.1.0 FO: 0x0052B260 | RVA: 0x0052BE60 | VA: 0x0092BE60 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
BYTE *__cdecl call_GX_Queue_Process_Command_52ABF0(BYTE *a1, _DWORD *a2)
{
  BYTE v4; // [esp+Ch] [ebp+8h]

  v4 = *a1;
  *a2 = 1;
  GX_Queue_Process_Command(v4);
  return a1 + 1;
}

//======================================================================
// call_GX_SetShortParameter_52AC20
// FO: 0x0052A020 | RVA: 0x0052AC20 | VA: 0x0092AC20 | address: VERIFIED
// 1.1.0 FO: 0x0052B290 | RVA: 0x0052BE90 | VA: 0x0092BE90 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__cdecl call_GX_SetShortParameter_52AC20(_BYTE *a1, _DWORD *a2)
{
  char v3; // cl
  __int16 v5; // [esp+Ch] [ebp+8h]

  v3 = a1[1];
  LOBYTE(v5) = *a1;
  HIBYTE(v5) = v3;
  *a2 = 2;
  GX_SetShortParameter(v5);
  return a1 + 2;
}

//======================================================================
// call_GXNormal3s8_52AC60
// FO: 0x0052A060 | RVA: 0x0052AC60 | VA: 0x0092AC60 | address: VERIFIED
// 1.1.0 FO: 0x0052B2D0 | RVA: 0x0052BED0 | VA: 0x0092BED0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char *__cdecl call_GXNormal3s8_52AC60(char *z, _DWORD *a2)
{
  s8 v3; // cl
  s8 v4; // al
  s8 za; // [esp+14h] [ebp+8h]

  v3 = z[1];
  v4 = *z;
  za = z[2];
  *a2 = 3;
  GXNormal3s8(v4, v3, za);
  return z + 3;
}

//======================================================================
// call_GXNormal3s16_52ACB0
// FO: 0x0052A0B0 | RVA: 0x0052ACB0 | VA: 0x0092ACB0 | address: VERIFIED
// 1.1.0 FO: 0x0052B320 | RVA: 0x0052BF20 | VA: 0x0092BF20 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__cdecl call_GXNormal3s16_52ACB0(_BYTE *z, _DWORD *a2)
{
  char v3; // cl
  char v4; // al
  s16 x; // [esp+4h] [ebp-8h]
  s16 y; // [esp+8h] [ebp-4h]
  s16 za; // [esp+14h] [ebp+8h]

  HIBYTE(x) = z[1];
  v3 = z[4];
  LOBYTE(y) = z[2];
  LOBYTE(x) = *z;
  v4 = z[3];
  HIBYTE(za) = z[5];
  HIBYTE(y) = v4;
  LOBYTE(za) = v3;
  *a2 = 6;
  GXNormal3s16(x, y, za);
  return z + 6;
}

//======================================================================
// call_GXNormal3f32_52AD20
// FO: 0x0052A120 | RVA: 0x0052AD20 | VA: 0x0092AD20 | address: VERIFIED
// 1.1.0 FO: 0x0052B390 | RVA: 0x0052BF90 | VA: 0x0092BF90 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl call_GXNormal3f32_52AD20(int a1, _DWORD *a2)
{
  char v3; // al
  char v4; // cl
  f32 x; // [esp+10h] [ebp-8h]
  f32 y; // [esp+14h] [ebp-4h]
  f32 z; // [esp+20h] [ebp+8h]

  x = *(float *)a1;
  y = *(float *)(a1 + 4);
  v3 = *(_BYTE *)(a1 + 9);
  v4 = *(_BYTE *)(a1 + 0xA);
  LOBYTE(z) = *(_BYTE *)(a1 + 8);
  BYTE1(z) = v3;
  BYTE2(z) = v4;
  HIBYTE(z) = *(_BYTE *)(a1 + 0xB);
  *a2 = 0xC;
  GXNormal3f32(x, y, z);
  return a1 + 0xC;
}

//======================================================================
// call_GX_Queue_Process_Command_52ADD0
// FO: 0x0052A1D0 | RVA: 0x0052ADD0 | VA: 0x0092ADD0 | address: VERIFIED
// 1.1.0 FO: 0x0052B440 | RVA: 0x0052C040 | VA: 0x0092C040 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
BYTE *__cdecl call_GX_Queue_Process_Command_52ADD0(BYTE *a1, _DWORD *a2)
{
  GX_Queue_Process_Command(*a1);
  GX_Queue_Process_Command(a1[1]);
  GX_Queue_Process_Command(a1[2]);
  *a2 = 3;
  return a1 + 3;
}

//======================================================================
// call_GX_SetShortParameter_52AE20
// FO: 0x0052A220 | RVA: 0x0052AE20 | VA: 0x0092AE20 | address: VERIFIED
// 1.1.0 FO: 0x0052B490 | RVA: 0x0052C090 | VA: 0x0092C090 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl call_GX_SetShortParameter_52AE20(int a1, _DWORD *a2)
{
  char v3; // cl
  __int16 v5; // [esp+Ch] [ebp+8h]

  v3 = *(_BYTE *)(a1 + 1);
  LOBYTE(v5) = *(_BYTE *)a1;
  HIBYTE(v5) = v3;
  GX_SetShortParameter(v5);
  GX_SetShortParameter(*(_WORD *)(a1 + 2));
  GX_SetShortParameter(*(_WORD *)(a1 + 4));
  *a2 = 6;
  return a1 + 6;
}

//======================================================================
// call_GXNormal3s8_52AEA0
// FO: 0x0052A2A0 | RVA: 0x0052AEA0 | VA: 0x0092AEA0 | address: VERIFIED
// 1.1.0 FO: 0x0052B510 | RVA: 0x0052C110 | VA: 0x0092C110 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char *__cdecl call_GXNormal3s8_52AEA0(char *a1, _DWORD *a2)
{
  GXNormal3s8(*a1, a1[1], a1[2]);
  GXNormal3s8(a1[3], a1[4], a1[5]);
  GXNormal3s8(a1[6], a1[7], a1[8]);
  *a2 = 9;
  return a1 + 9;
}

//======================================================================
// uses_GXNormal3s16_52AF10
// FO: 0x0052A310 | RVA: 0x0052AF10 | VA: 0x0092AF10 | address: VERIFIED
// 1.1.0 FO: 0x0052B580 | RVA: 0x0052C180 | VA: 0x0092C180 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl uses_GXNormal3s16_52AF10(int z, _DWORD *a2)
{
  char v3; // dl
  char v4; // al
  s16 x; // [esp+4h] [ebp-8h]
  s16 y; // [esp+8h] [ebp-4h]
  s16 za; // [esp+14h] [ebp+8h]

  HIBYTE(x) = *(_BYTE *)(z + 1);
  LOBYTE(y) = *(_BYTE *)(z + 2);
  v3 = *(_BYTE *)(z + 5);
  LOBYTE(x) = *(_BYTE *)z;
  v4 = *(_BYTE *)(z + 3);
  LOBYTE(za) = *(_BYTE *)(z + 4);
  HIBYTE(za) = v3;
  HIBYTE(y) = v4;
  GXNormal3s16(x, y, za);
  GXNormal3s16(*(_WORD *)(z + 6), *(_WORD *)(z + 8), *(_WORD *)(z + 0xA));
  GXNormal3s16(*(_WORD *)(z + 0xC), *(_WORD *)(z + 0xE), *(_WORD *)(z + 0x10));
  *a2 = 0x12;
  return z + 0x12;
}

//======================================================================
// uses_GXNormal3f32_52B020
// FO: 0x0052A420 | RVA: 0x0052B020 | VA: 0x0092B020 | address: VERIFIED
// 1.1.0 FO: 0x0052B690 | RVA: 0x0052C290 | VA: 0x0092C290 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl uses_GXNormal3f32_52B020(int a1, _DWORD *a2)
{
  char v3; // al
  char v4; // cl
  f32 x; // [esp+10h] [ebp-8h]
  f32 y; // [esp+14h] [ebp-4h]
  f32 z; // [esp+20h] [ebp+8h]

  x = *(float *)a1;
  y = *(float *)(a1 + 4);
  v3 = *(_BYTE *)(a1 + 9);
  v4 = *(_BYTE *)(a1 + 0xA);
  LOBYTE(z) = *(_BYTE *)(a1 + 8);
  BYTE1(z) = v3;
  BYTE2(z) = v4;
  HIBYTE(z) = *(_BYTE *)(a1 + 0xB);
  GXNormal3f32(x, y, z);
  GXNormal3f32(*(float *)(a1 + 0xC), *(float *)(a1 + 0x10), *(f32 *)(a1 + 0x14));
  GXNormal3f32(*(float *)(a1 + 0x18), *(float *)(a1 + 0x1C), *(f32 *)(a1 + 0x20));
  *a2 = 0x24;
  return a1 + 0x24;
}

//======================================================================
// clear1Fields_52B1E0
// FO: 0x0052A5E0 | RVA: 0x0052B1E0 | VA: 0x0092B1E0 | address: VERIFIED
// 1.1.0 FO: 0x0052B850 | RVA: 0x0052C450 | VA: 0x0092C450 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl clear1Fields_52B1E0(int a1, _DWORD *a2)
{
  *a2 = 0;
  return a1;
}

//======================================================================
// GXColorClass::GXColor1x16_0
// FO: 0x0052A600 | RVA: 0x0052B200 | VA: 0x0092B200 | address: VERIFIED
// 1.1.0 FO: 0x0052B870 | RVA: 0x0052C470 | VA: 0x0092C470 | code: same
// called by: nobody found
//======================================================================
u8 *__cdecl GXColorClass::GXColor1x16_0(u8 *idx, _DWORD *a2)
{
  u8 idxa; // [esp+Ch] [ebp+8h]

  idxa = *idx;
  *a2 = 1;
  GXColor1x8(idxa);
  return idx + 1;
}

//======================================================================
// GXColorClass::GXColor1x16
// FO: 0x0052A630 | RVA: 0x0052B230 | VA: 0x0092B230 | address: VERIFIED
// 1.1.0 FO: 0x0052B8A0 | RVA: 0x0052C4A0 | VA: 0x0092C4A0 | code: same
// called by: nobody found
//======================================================================
_BYTE *__cdecl GXColorClass::GXColor1x16(_BYTE *a1, _DWORD *a2)
{
  char v3; // cl
  u16 v5; // [esp+Ch] [ebp+8h]

  v3 = a1[1];
  LOBYTE(v5) = *a1;
  HIBYTE(v5) = v3;
  *a2 = 2;
  GXColor1x16(v5);
  return a1 + 2;
}

//======================================================================
// call_GXColor3u8_52B270
// FO: 0x0052A670 | RVA: 0x0052B270 | VA: 0x0092B270 | address: VERIFIED
// 1.1.0 FO: 0x0052B8E0 | RVA: 0x0052C4E0 | VA: 0x0092C4E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
u8 *__cdecl call_GXColor3u8_52B270(u8 *b, _DWORD *a2)
{
  u8 v3; // cl
  u8 v4; // al
  u8 ba; // [esp+14h] [ebp+8h]

  v3 = b[1];
  v4 = *b;
  ba = b[2];
  *a2 = 3;
  GXColor3u8(v4, v3, ba);
  return b + 3;
}

//======================================================================
// GXColorClass::GXColor1u16
// FO: 0x0052A6C0 | RVA: 0x0052B2C0 | VA: 0x0092B2C0 | address: VERIFIED
// 1.1.0 FO: 0x0052B930 | RVA: 0x0052C530 | VA: 0x0092C530 | code: same
// called by: nobody found
//======================================================================
_BYTE *__cdecl GXColorClass::GXColor1u16(_BYTE *rgba, _DWORD *a2)
{
  char v3; // cl
  u16 rgbaa; // [esp+Ch] [ebp+8h]

  v3 = rgba[1];
  LOBYTE(rgbaa) = *rgba;
  HIBYTE(rgbaa) = v3;
  *a2 = 2;
  GXColor1u16(rgbaa);
  return rgba + 2;
}

//======================================================================
// GXColorClass::GXColor1u32
// FO: 0x0052A700 | RVA: 0x0052B300 | VA: 0x0092B300 | address: VERIFIED
// 1.1.0 FO: 0x0052B970 | RVA: 0x0052C570 | VA: 0x0092C570 | code: same
// called by: nobody found
//======================================================================
_BYTE *__cdecl GXColorClass::GXColor1u32(_BYTE *rgba, _DWORD *a2)
{
  char v3; // cl
  char v4; // dl
  u32 rgbaa; // [esp+Ch] [ebp+8h]

  v3 = rgba[1];
  v4 = rgba[2];
  LOBYTE(rgbaa) = *rgba;
  BYTE1(rgbaa) = v3;
  BYTE2(rgbaa) = v4;
  HIBYTE(rgbaa) = rgba[3];
  *a2 = 4;
  GXColor1u32(rgbaa);
  return rgba + 4;
}

//======================================================================
// clear1Fields_52B350
// FO: 0x0052A750 | RVA: 0x0052B350 | VA: 0x0092B350 | address: VERIFIED
// 1.1.0 FO: 0x0052B9C0 | RVA: 0x0052C5C0 | VA: 0x0092C5C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl clear1Fields_52B350(int a1, _DWORD *a2)
{
  *a2 = 0;
  return a1;
}

//======================================================================
// call_GXTexCoord1x8_52B370
// FO: 0x0052A770 | RVA: 0x0052B370 | VA: 0x0092B370 | address: VERIFIED
// 1.1.0 FO: 0x0052B9E0 | RVA: 0x0052C5E0 | VA: 0x0092C5E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
u8 *__cdecl call_GXTexCoord1x8_52B370(u8 *idx, _DWORD *a2)
{
  u8 idxa; // [esp+Ch] [ebp+8h]

  idxa = *idx;
  *a2 = 1;
  GXTexCoord1x8(idxa);
  return idx + 1;
}

//======================================================================
// call_GXTexCoord1x8_52B3A0
// FO: 0x0052A7A0 | RVA: 0x0052B3A0 | VA: 0x0092B3A0 | address: VERIFIED
// 1.1.0 FO: 0x0052BA10 | RVA: 0x0052C610 | VA: 0x0092C610 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
u8 *__cdecl call_GXTexCoord1x8_52B3A0(u8 *idx, _DWORD *a2)
{
  u8 idxa; // [esp+Ch] [ebp+8h]

  idxa = *idx;
  *a2 = 1;
  GXTexCoord1x8(idxa);
  return idx + 1;
}

//======================================================================
// call_GXTexCoord1x16_52B3D0
// FO: 0x0052A7D0 | RVA: 0x0052B3D0 | VA: 0x0092B3D0 | address: VERIFIED
// 1.1.0 FO: 0x0052BA40 | RVA: 0x0052C640 | VA: 0x0092C640 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__cdecl call_GXTexCoord1x16_52B3D0(_BYTE *idx, _DWORD *a2)
{
  char v3; // cl
  u16 idxa; // [esp+Ch] [ebp+8h]

  v3 = idx[1];
  LOBYTE(idxa) = *idx;
  HIBYTE(idxa) = v3;
  *a2 = 2;
  GXTexCoord1x16(idxa);
  return idx + 2;
}

//======================================================================
// call_GXTexCoord1x16_52B410
// FO: 0x0052A810 | RVA: 0x0052B410 | VA: 0x0092B410 | address: VERIFIED
// 1.1.0 FO: 0x0052BA80 | RVA: 0x0052C680 | VA: 0x0092C680 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__cdecl call_GXTexCoord1x16_52B410(_BYTE *idx, _DWORD *a2)
{
  char v3; // cl
  u16 idxa; // [esp+Ch] [ebp+8h]

  v3 = idx[1];
  LOBYTE(idxa) = *idx;
  HIBYTE(idxa) = v3;
  *a2 = 2;
  GXTexCoord1x16(idxa);
  return idx + 2;
}

//======================================================================
// call_GXTexCoord2u8_52B450
// FO: 0x0052A850 | RVA: 0x0052B450 | VA: 0x0092B450 | address: VERIFIED
// 1.1.0 FO: 0x0052BAC0 | RVA: 0x0052C6C0 | VA: 0x0092C6C0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
u8 *__cdecl call_GXTexCoord2u8_52B450(u8 *t, _DWORD *a2)
{
  u8 v3; // al
  u8 ta; // [esp+10h] [ebp+8h]

  v3 = *t;
  ta = t[1];
  *a2 = 2;
  GXTexCoord2u8(v3, ta);
  return t + 2;
}

//======================================================================
// call_GXTexCoord2s8_52B4A0
// FO: 0x0052A8A0 | RVA: 0x0052B4A0 | VA: 0x0092B4A0 | address: VERIFIED
// 1.1.0 FO: 0x0052BB10 | RVA: 0x0052C710 | VA: 0x0092C710 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char *__cdecl call_GXTexCoord2s8_52B4A0(char *t, _DWORD *a2)
{
  s8 v3; // al
  s8 ta; // [esp+10h] [ebp+8h]

  v3 = *t;
  ta = t[1];
  *a2 = 2;
  GXTexCoord2s8(v3, ta);
  return t + 2;
}

//======================================================================
// GXClass::GXTexCoord2u16
// FO: 0x0052A8F0 | RVA: 0x0052B4F0 | VA: 0x0092B4F0 | address: VERIFIED
// 1.1.0 FO: 0x0052BB60 | RVA: 0x0052C760 | VA: 0x0092C760 | code: same
// called by: nobody found
//======================================================================
_BYTE *__cdecl GXClass::GXTexCoord2u16(_BYTE *t, _DWORD *a2)
{
  char v3; // dl
  char v4; // cl
  u16 s; // [esp+4h] [ebp-4h]
  u16 ta; // [esp+10h] [ebp+8h]

  v3 = t[2];
  v4 = t[1];
  LOBYTE(s) = *t;
  HIBYTE(ta) = t[3];
  LOBYTE(ta) = v3;
  HIBYTE(s) = v4;
  *a2 = 4;
  GXTexCoord2u16(s, ta);
  return t + 4;
}

//======================================================================
// call_GXTexCoord2s16_52B550
// FO: 0x0052A950 | RVA: 0x0052B550 | VA: 0x0092B550 | address: VERIFIED
// 1.1.0 FO: 0x0052BBC0 | RVA: 0x0052C7C0 | VA: 0x0092C7C0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__cdecl call_GXTexCoord2s16_52B550(_BYTE *t, _DWORD *a2)
{
  char v3; // dl
  char v4; // cl
  s16 s; // [esp+4h] [ebp-4h]
  s16 ta; // [esp+10h] [ebp+8h]

  v3 = t[2];
  v4 = t[1];
  LOBYTE(s) = *t;
  HIBYTE(ta) = t[3];
  LOBYTE(ta) = v3;
  HIBYTE(s) = v4;
  *a2 = 4;
  GXTexCoord2s16(s, ta);
  return t + 4;
}

//======================================================================
// call_GXTexCoord2f32_52B5B0
// FO: 0x0052A9B0 | RVA: 0x0052B5B0 | VA: 0x0092B5B0 | address: VERIFIED
// 1.1.0 FO: 0x0052BC20 | RVA: 0x0052C820 | VA: 0x0092C820 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl call_GXTexCoord2f32_52B5B0(int a1, _DWORD *a2)
{
  char v3; // dl
  char v4; // al
  f32 s; // [esp+Ch] [ebp-4h]
  f32 t; // [esp+18h] [ebp+8h]

  LOWORD(s) = *(_WORD *)a1;
  BYTE2(s) = *(_BYTE *)(a1 + 2);
  v3 = *(_BYTE *)(a1 + 5);
  HIBYTE(s) = *(_BYTE *)(a1 + 3);
  v4 = *(_BYTE *)(a1 + 6);
  LOBYTE(t) = *(_BYTE *)(a1 + 4);
  BYTE1(t) = v3;
  BYTE2(t) = v4;
  HIBYTE(t) = *(_BYTE *)(a1 + 7);
  *a2 = 8;
  GXTexCoord2f32(s, t);
  return a1 + 8;
}

//======================================================================
// GXClass::GXTexCoord1u8
// FO: 0x0052AA40 | RVA: 0x0052B640 | VA: 0x0092B640 | address: VERIFIED
// 1.1.0 FO: 0x0052BCB0 | RVA: 0x0052C8B0 | VA: 0x0092C8B0 | code: same
// called by: nobody found
//======================================================================
u8 *__cdecl GXClass::GXTexCoord1u8(u8 *s, _DWORD *a2)
{
  u8 sa; // [esp+Ch] [ebp+8h]

  sa = *s;
  *a2 = 1;
  GXTexCoord1u8(sa);
  return s + 1;
}

//======================================================================
// GXClass::GXTexCoord1s8
// FO: 0x0052AA70 | RVA: 0x0052B670 | VA: 0x0092B670 | address: VERIFIED
// 1.1.0 FO: 0x0052BCE0 | RVA: 0x0052C8E0 | VA: 0x0092C8E0 | code: same
// called by: nobody found
//======================================================================
char *__cdecl GXClass::GXTexCoord1s8(char *s, _DWORD *a2)
{
  s8 sa; // [esp+Ch] [ebp+8h]

  sa = *s;
  *a2 = 1;
  GXTexCoord1s8(sa);
  return s + 1;
}

//======================================================================
// GXClass::GXTexCoord1u16
// FO: 0x0052AAA0 | RVA: 0x0052B6A0 | VA: 0x0092B6A0 | address: VERIFIED
// 1.1.0 FO: 0x0052BD10 | RVA: 0x0052C910 | VA: 0x0092C910 | code: same
// called by: nobody found
//======================================================================
_BYTE *__cdecl GXClass::GXTexCoord1u16(_BYTE *a1, _DWORD *a2)
{
  char v3; // cl
  u16 v5; // [esp+Ch] [ebp+8h]

  v3 = a1[1];
  LOBYTE(v5) = *a1;
  HIBYTE(v5) = v3;
  *a2 = 2;
  GXTexCoord1u16(v5);
  return a1 + 2;
}

//======================================================================
// GXClass::GXTexCoord1s16
// FO: 0x0052AAE0 | RVA: 0x0052B6E0 | VA: 0x0092B6E0 | address: VERIFIED
// 1.1.0 FO: 0x0052BD50 | RVA: 0x0052C950 | VA: 0x0092C950 | code: same
// called by: nobody found
//======================================================================
_BYTE *__cdecl GXClass::GXTexCoord1s16(_BYTE *s, _DWORD *a2)
{
  char v3; // cl
  s16 sa; // [esp+Ch] [ebp+8h]

  v3 = s[1];
  LOBYTE(sa) = *s;
  HIBYTE(sa) = v3;
  *a2 = 2;
  GXTexCoord1s16(sa);
  return s + 2;
}

//======================================================================
// GXClass::GXTexCoord1f32
// FO: 0x0052AB20 | RVA: 0x0052B720 | VA: 0x0092B720 | address: VERIFIED
// 1.1.0 FO: 0x0052BD90 | RVA: 0x0052C990 | VA: 0x0092C990 | code: same
// called by: nobody found
//======================================================================
_BYTE *__cdecl GXClass::GXTexCoord1f32(_BYTE *a1, _DWORD *a2)
{
  char v3; // cl
  char v4; // dl
  f32 s; // [esp+10h] [ebp+8h]

  v3 = a1[1];
  v4 = a1[2];
  LOBYTE(s) = *a1;
  BYTE1(s) = v3;
  BYTE2(s) = v4;
  HIBYTE(s) = a1[3];
  *a2 = 4;
  GXTexCoord1f32(s);
  return a1 + 4;
}

//======================================================================
// uses_CopyMaterialData_GXBegin_52B770
// FO: 0x0052AB70 | RVA: 0x0052B770 | VA: 0x0092B770 | address: VERIFIED
// 1.1.0 FO: 0x0052BDE0 | RVA: 0x0052C9E0 | VA: 0x0092C9E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: GXDumy_processDisplayList_52C680
//======================================================================
char *__usercall uses_CopyMaterialData_GXBegin_52B770@<eax>(char *a1@<ecx>, _DWORD *a2@<esi>)
{
  unsigned __int8 v2; // al
  char v3; // dl
  int v4; // ebx
  char *v5; // edi
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int (__cdecl *v26)(int, GXVtxFmt *); // [esp+8h] [ebp-9Ch]
  int (__cdecl *v27)(int, GXVtxFmt *); // [esp+Ch] [ebp-98h]
  int (__cdecl *v28)(int, GXVtxFmt *); // [esp+10h] [ebp-94h]
  int (__cdecl *v29)(int, GXVtxFmt *); // [esp+14h] [ebp-90h]
  int (__cdecl *v30)(int, GXVtxFmt *); // [esp+18h] [ebp-8Ch]
  int (__cdecl *v31)(int, GXVtxFmt *); // [esp+1Ch] [ebp-88h]
  int (__cdecl *v32)(int, GXVtxFmt *); // [esp+20h] [ebp-84h]
  int v33; // [esp+24h] [ebp-80h] BYREF
  int (__cdecl *v34)(int, GXVtxFmt *); // [esp+28h] [ebp-7Ch]
  int (__cdecl *v35)(int, GXVtxFmt *); // [esp+2Ch] [ebp-78h]
  int (__cdecl *v36)(int, GXVtxFmt *); // [esp+30h] [ebp-74h]
  int (__cdecl *v37)(int, GXVtxFmt *); // [esp+34h] [ebp-70h]
  int (__cdecl *v38)(char *, GXVtxFmt *); // [esp+38h] [ebp-6Ch]
  int (__cdecl *v39)(int, GXVtxFmt *); // [esp+3Ch] [ebp-68h]
  u16 nverts[2]; // [esp+40h] [ebp-64h]
  GXVtxFmt vtxfmt; // [esp+44h] [ebp-60h] BYREF
  int v42[9]; // [esp+48h] [ebp-5Ch] BYREF
  unsigned __int8 v43; // [esp+6Ch] [ebp-38h]
  unsigned __int8 v44; // [esp+6Dh] [ebp-37h]
  unsigned __int8 v45; // [esp+6Fh] [ebp-35h]
  unsigned __int8 v46; // [esp+70h] [ebp-34h]
  unsigned __int8 v47; // [esp+71h] [ebp-33h]
  unsigned __int8 v48; // [esp+73h] [ebp-31h]
  unsigned __int8 v49; // [esp+75h] [ebp-2Fh]
  unsigned __int8 v50; // [esp+77h] [ebp-2Dh]
  unsigned __int8 v51; // [esp+79h] [ebp-2Bh]
  unsigned __int8 v52; // [esp+7Bh] [ebp-29h]
  unsigned __int8 v53; // [esp+7Ch] [ebp-28h]
  unsigned __int8 v54; // [esp+7Dh] [ebp-27h]
  unsigned __int8 v55; // [esp+7Fh] [ebp-25h]
  unsigned __int8 v56; // [esp+80h] [ebp-24h]
  unsigned __int8 v57; // [esp+81h] [ebp-23h]
  unsigned __int8 v58; // [esp+83h] [ebp-21h]
  unsigned __int8 v59; // [esp+84h] [ebp-20h]
  unsigned __int8 v60; // [esp+85h] [ebp-1Fh]
  unsigned __int8 v61; // [esp+87h] [ebp-1Dh]
  unsigned __int8 v62; // [esp+88h] [ebp-1Ch]
  unsigned __int8 v63; // [esp+89h] [ebp-1Bh]
  unsigned __int8 v64; // [esp+8Bh] [ebp-19h]
  unsigned __int8 v65; // [esp+8Ch] [ebp-18h]
  unsigned __int8 v66; // [esp+8Dh] [ebp-17h]
  unsigned __int8 v67; // [esp+8Fh] [ebp-15h]
  unsigned __int8 v68; // [esp+90h] [ebp-14h]
  unsigned __int8 v69; // [esp+91h] [ebp-13h]
  unsigned __int8 v70; // [esp+93h] [ebp-11h]
  unsigned __int8 v71; // [esp+94h] [ebp-10h]
  unsigned __int8 v72; // [esp+95h] [ebp-Fh]
  unsigned __int8 v73; // [esp+97h] [ebp-Dh]
  unsigned __int8 v74; // [esp+98h] [ebp-Ch]
  unsigned __int8 v75; // [esp+99h] [ebp-Bh]
  unsigned __int8 v76; // [esp+9Bh] [ebp-9h]
  unsigned __int8 v77; // [esp+9Ch] [ebp-8h]
  unsigned __int8 v78; // [esp+9Dh] [ebp-7h]
  unsigned __int8 v79; // [esp+9Fh] [ebp-5h]

  v2 = *a1;
  v3 = a1[2];
  v4 = (unsigned __int8)*a1;
  LOBYTE(nverts[0]) = a1[1];
  HIBYTE(nverts[0]) = v3;
  v5 = a1 + 3;
  *a2 = 3;
  vtxfmt = v2 & 7;
  CopyMaterialData(vtxfmt, (int)v42, &v33);
  v38 = (int (__cdecl *)(char *, GXVtxFmt *))*(&off_733230[0x14 * v43] + 5 * v45 + v44);
  v39 = (int (__cdecl *)(int, GXVtxFmt *))dword_7332D0[0x14 * v46 + 5 * v48 + v47];
  v26 = (int (__cdecl *)(int, GXVtxFmt *))*(&off_733370[0x14 * v77] + 5 * v79 + v78);
  v36 = (int (__cdecl *)(int, GXVtxFmt *))*(&off_733460[6 * v50] + v49);
  v35 = (int (__cdecl *)(int, GXVtxFmt *))*(&off_733460[6 * v52] + v51);
  v37 = (int (__cdecl *)(int, GXVtxFmt *))*(&off_7334C0[0x14 * v53] + 5 * v55 + v54);
  v29 = (int (__cdecl *)(int, GXVtxFmt *))*(&off_7334C0[0x14 * v56] + 5 * v58 + v57);
  v31 = (int (__cdecl *)(int, GXVtxFmt *))*(&off_7334C0[0x14 * v59] + 5 * v61 + v60);
  v27 = (int (__cdecl *)(int, GXVtxFmt *))*(&off_7334C0[0x14 * v62] + 5 * v64 + v63);
  v34 = (int (__cdecl *)(int, GXVtxFmt *))*(&off_7334C0[0x14 * v65] + 5 * v67 + v66);
  v32 = (int (__cdecl *)(int, GXVtxFmt *))*(&off_7334C0[0x14 * v68] + 5 * v70 + v69);
  v30 = (int (__cdecl *)(int, GXVtxFmt *))*(&off_7334C0[0x14 * v71] + 5 * v73 + v72);
  v28 = (int (__cdecl *)(int, GXVtxFmt *))*(&off_7334C0[0x14 * v74] + 5 * v76 + v75);
  GXBegin((GXPrimitive)(v4 & 0xFFFFFFF8), vtxfmt, nverts[0]);
  if ( v33 == 0x2600 )
  {
    do
    {
      v22 = v38(v5, &vtxfmt);
      *a2 += vtxfmt;
      v23 = v39(v22, &vtxfmt);
      *a2 += vtxfmt;
      v24 = v37(v23, &vtxfmt);
      *(_DWORD *)nverts += 0xFFFF;
      v5 = (char *)v24;
      *a2 += vtxfmt;
    }
    while ( nverts[0] );
  }
  else if ( v33 == 0x2E00 )
  {
    do
    {
      v18 = v38(v5, &vtxfmt);
      *a2 += vtxfmt;
      v19 = v39(v18, &vtxfmt);
      *a2 += vtxfmt;
      v20 = v36(v19, &vtxfmt);
      *a2 += vtxfmt;
      v21 = v37(v20, &vtxfmt);
      *(_DWORD *)nverts += 0xFFFF;
      *a2 += vtxfmt;
      v5 = (char *)v21;
    }
    while ( nverts[0] );
  }
  else
  {
    do
    {
      v6 = v38(v5, &vtxfmt);
      *a2 += vtxfmt;
      v7 = v39(v6, &vtxfmt);
      *a2 += vtxfmt;
      v8 = v26(v7, &vtxfmt);
      *a2 += vtxfmt;
      v9 = v36(v8, &vtxfmt);
      *a2 += vtxfmt;
      v10 = v35(v9, &vtxfmt);
      *a2 += vtxfmt;
      v11 = v37(v10, &vtxfmt);
      *a2 += vtxfmt;
      v12 = v29(v11, &vtxfmt);
      *a2 += vtxfmt;
      v13 = v31(v12, &vtxfmt);
      *a2 += vtxfmt;
      v14 = v27(v13, &vtxfmt);
      *a2 += vtxfmt;
      v15 = v34(v14, &vtxfmt);
      *a2 += vtxfmt;
      v16 = v32(v15, &vtxfmt);
      *a2 += vtxfmt;
      v17 = v30(v16, &vtxfmt);
      *a2 += vtxfmt;
      v5 = (char *)v28(v17, &vtxfmt);
      *a2 += vtxfmt;
      *(_DWORD *)nverts += 0xFFFF;
    }
    while ( nverts[0] );
  }
  GXEnd(0);
  return v5;
}
// 733230: using guessed type int (__cdecl *off_733230[5])(int, int);
// 7332D0: using guessed type int dword_7332D0[];
// 733370: using guessed type int (__cdecl *off_733370[20])(int, int);
// 733460: using guessed type int (__cdecl *off_733460[6])(int, int);
// 7334C0: using guessed type int (__cdecl *off_7334C0[5])(int, int);

//======================================================================
// noxref_52CE40
// FO: 0x0052AFD0 | RVA: 0x0052BBD0 | VA: 0x0092BBD0 | address: VERIFIED
// 1.1.0 FO: 0x0052C240 | RVA: 0x0052CE40 | VA: 0x0092CE40 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_52CE40@<eax>(int result@<eax>, int a2)
{
  int (__cdecl **v2)(int, int); // ecx

  v2 = (int (__cdecl **)(int, int))&unk_82AC78;
  while ( *v2 != (int (__cdecl *)(int, int))*(unsigned __int8 *)(result + 1) )
  {
    v2 += 2;
    if ( v2 == (int (__cdecl **)(int, int))&unk_82B090 )
      return result;
  }
  return v2[1](result, a2);
}

//======================================================================
// noxref_52CE80
// FO: 0x0052B010 | RVA: 0x0052BC10 | VA: 0x0092BC10 | address: VERIFIED
// 1.1.0 FO: 0x0052C280 | RVA: 0x0052CE80 | VA: 0x0092CE80 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_52CE80@<eax>(int result@<eax>, int a2)
{
  int (__cdecl **v2)(int, int); // ecx

  v2 = (int (__cdecl **)(int, int))&unk_82B0E0;
  while ( *v2 != (int (__cdecl *)(int, int))*(unsigned __int8 *)(result + 1) )
  {
    v2 += 2;
    if ( v2 == (int (__cdecl **)(int, int))&unk_82B1B0 )
      return result;
  }
  return v2[1](result, a2);
}

//======================================================================
// sub_52BC50
// FO: 0x0052B050 | RVA: 0x0052BC50 | VA: 0x0092BC50 | address: VERIFIED
// 1.1.0 FO: 0x0052C2C0 | RVA: 0x0052CEC0 | VA: 0x0092CEC0 | code: same
// name: UNKNOWN
// called by: GXDumy_processDisplayList_52C680
//======================================================================
int __usercall sub_52BC50@<eax>(int result@<eax>, int a2)
{
  int (__cdecl **v2)(int, int); // ecx

  v2 = (int (__cdecl **)(int, int))&unk_82B1B0;
  while ( *v2 != (int (__cdecl *)(int, int))*(unsigned __int16 *)(result + 3) )
  {
    v2 += 2;
    if ( v2 == (int (__cdecl **)(int, int))&unk_82B5B0 )
      return result;
  }
  return v2[1](result, a2);
}

//======================================================================
// noxref_52CF20
// FO: 0x0052B0B0 | RVA: 0x0052BCB0 | VA: 0x0092BCB0 | address: VERIFIED
// 1.1.0 FO: 0x0052C320 | RVA: 0x0052CF20 | VA: 0x0092CF20 | code: same
// called by: nobody found
//======================================================================
int noxref_52CF20()
{
  return dword_87D5C0;
}
// 87D5C0: using guessed type int dword_87D5C0;

//======================================================================
// sizeOut_0x15_52BCC0
// FO: 0x0052B0C0 | RVA: 0x0052BCC0 | VA: 0x0092BCC0 | address: VERIFIED
// 1.1.0 FO: 0x0052C330 | RVA: 0x0052CF30 | VA: 0x0092CF30 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_0x15_52BCC0(int a1, _DWORD *a2)
{
  *a2 = 0x15;
  return a1 + 0x15;
}

//======================================================================
// sizeOut_0x12_52BCE0
// FO: 0x0052B0E0 | RVA: 0x0052BCE0 | VA: 0x0092BCE0 | address: VERIFIED
// 1.1.0 FO: 0x0052C350 | RVA: 0x0052CF50 | VA: 0x0092CF50 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_0x12_52BCE0(int a1, _DWORD *a2)
{
  *a2 = 0x12;
  return a1 + 0x12;
}

//======================================================================
// sizeOut_0xC_52BD00
// FO: 0x0052B100 | RVA: 0x0052BD00 | VA: 0x0092BD00 | address: VERIFIED
// 1.1.0 FO: 0x0052C370 | RVA: 0x0052CF70 | VA: 0x0092CF70 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_0xC_52BD00(int a1, _DWORD *a2)
{
  *a2 = 0xC;
  return a1 + 0xC;
}

//======================================================================
// sizeOut_0x12_52BD20
// FO: 0x0052B120 | RVA: 0x0052BD20 | VA: 0x0092BD20 | address: VERIFIED
// 1.1.0 FO: 0x0052C390 | RVA: 0x0052CF90 | VA: 0x0092CF90 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_0x12_52BD20(int a1, _DWORD *a2)
{
  *a2 = 0x12;
  return a1 + 0x12;
}

//======================================================================
// sizeOut_0xA_52BD40
// FO: 0x0052B140 | RVA: 0x0052BD40 | VA: 0x0092BD40 | address: VERIFIED
// 1.1.0 FO: 0x0052C3B0 | RVA: 0x0052CFB0 | VA: 0x0092CFB0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_0xA_52BD40(int a1, _DWORD *a2)
{
  *a2 = 0xA;
  return a1 + 0xA;
}

//======================================================================
// sizeOut_0x1C_52BD60
// FO: 0x0052B160 | RVA: 0x0052BD60 | VA: 0x0092BD60 | address: VERIFIED
// 1.1.0 FO: 0x0052C3D0 | RVA: 0x0052CFD0 | VA: 0x0092CFD0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_0x1C_52BD60(int a1, _DWORD *a2)
{
  *a2 = 0x1C;
  return a1 + 0x1C;
}

//======================================================================
// sizeOut_0x1C_52BD80
// FO: 0x0052B180 | RVA: 0x0052BD80 | VA: 0x0092BD80 | address: VERIFIED
// 1.1.0 FO: 0x0052C3F0 | RVA: 0x0052CFF0 | VA: 0x0092CFF0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_0x1C_52BD80(int a1, _DWORD *a2)
{
  *a2 = 0x1C;
  return a1 + 0x1C;
}

//======================================================================
// sizeOut_5_52BDA0
// FO: 0x0052B1A0 | RVA: 0x0052BDA0 | VA: 0x0092BDA0 | address: VERIFIED
// 1.1.0 FO: 0x0052C410 | RVA: 0x0052D010 | VA: 0x0092D010 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_5_52BDA0(int a1, _DWORD *a2)
{
  *a2 = 5;
  return a1 + 5;
}

//======================================================================
// sizeOut_0xA_52BDC0
// FO: 0x0052B1C0 | RVA: 0x0052BDC0 | VA: 0x0092BDC0 | address: VERIFIED
// 1.1.0 FO: 0x0052C430 | RVA: 0x0052D030 | VA: 0x0092D030 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_0xA_52BDC0(int a1, _DWORD *a2)
{
  *a2 = 0xA;
  return a1 + 0xA;
}

//======================================================================
// sizeOut_5_52BDE0
// FO: 0x0052B1E0 | RVA: 0x0052BDE0 | VA: 0x0092BDE0 | address: VERIFIED
// 1.1.0 FO: 0x0052C450 | RVA: 0x0052D050 | VA: 0x0092D050 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_5_52BDE0(int a1, _DWORD *a2)
{
  *a2 = 5;
  return a1 + 5;
}

//======================================================================
// sizeOut_0xF_52BE00
// FO: 0x0052B200 | RVA: 0x0052BE00 | VA: 0x0092BE00 | address: VERIFIED
// 1.1.0 FO: 0x0052C470 | RVA: 0x0052D070 | VA: 0x0092D070 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_0xF_52BE00(int a1, _DWORD *a2)
{
  *a2 = 0xF;
  return a1 + 0xF;
}

//======================================================================
// sizeOut_5_52BE20
// FO: 0x0052B220 | RVA: 0x0052BE20 | VA: 0x0092BE20 | address: VERIFIED
// 1.1.0 FO: 0x0052C490 | RVA: 0x0052D090 | VA: 0x0092D090 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_5_52BE20(int a1, _DWORD *a2)
{
  *a2 = 5;
  return a1 + 5;
}

//======================================================================
// sizeOut_5_52BE40
// FO: 0x0052B240 | RVA: 0x0052BE40 | VA: 0x0092BE40 | address: VERIFIED
// 1.1.0 FO: 0x0052C4B0 | RVA: 0x0052D0B0 | VA: 0x0092D0B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_5_52BE40(int a1, _DWORD *a2)
{
  *a2 = 5;
  return a1 + 5;
}

//======================================================================
// sub_52BE60
// FO: 0x0052B260 | RVA: 0x0052BE60 | VA: 0x0092BE60 | address: VERIFIED
// 1.1.0 FO: 0x0052C4D0 | RVA: 0x0052D0D0 | VA: 0x0092D0D0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __cdecl sub_52BE60(int a1, _DWORD *a2)
{
  char v3; // dl
  __int16 v5; // [esp+8h] [ebp+8h]

  v3 = *(_BYTE *)(a1 + 2);
  LOBYTE(v5) = *(_BYTE *)(a1 + 1);
  HIBYTE(v5) = v3;
  if ( v5 == 6 )
  {
    *a2 = 0x1D;
    return a1 + 0x1D;
  }
  else
  {
    *a2 = 0x11;
    return a1 + 0x11;
  }
}

//======================================================================
// sizeOut_0x11_52BEB0
// FO: 0x0052B2B0 | RVA: 0x0052BEB0 | VA: 0x0092BEB0 | address: VERIFIED
// 1.1.0 FO: 0x0052C520 | RVA: 0x0052D120 | VA: 0x0092D120 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_0x11_52BEB0(int a1, _DWORD *a2)
{
  *a2 = 0x11;
  return a1 + 0x11;
}

//======================================================================
// sizeOut_9_52BED0
// FO: 0x0052B2D0 | RVA: 0x0052BED0 | VA: 0x0092BED0 | address: VERIFIED
// 1.1.0 FO: 0x0052C540 | RVA: 0x0052D140 | VA: 0x0092D140 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_9_52BED0(int a1, _DWORD *a2)
{
  *a2 = 9;
  return a1 + 9;
}

//======================================================================
// sub_52BEF0
// FO: 0x0052B2F0 | RVA: 0x0052BEF0 | VA: 0x0092BEF0 | address: VERIFIED
// 1.1.0 FO: 0x0052C560 | RVA: 0x0052D160 | VA: 0x0092D160 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __cdecl sub_52BEF0(int a1, _DWORD *a2)
{
  char v3; // dl
  __int16 v5; // [esp+8h] [ebp+8h]

  v3 = *(_BYTE *)(a1 + 2);
  LOBYTE(v5) = *(_BYTE *)(a1 + 1);
  HIBYTE(v5) = v3;
  if ( v5 == 6 )
  {
    *a2 = 0x1D;
    return a1 + 0x1D;
  }
  else
  {
    *a2 = 0x11;
    return a1 + 0x11;
  }
}

//======================================================================
// sizeOut_0x11_52BF40
// FO: 0x0052B340 | RVA: 0x0052BF40 | VA: 0x0092BF40 | address: VERIFIED
// 1.1.0 FO: 0x0052C5B0 | RVA: 0x0052D1B0 | VA: 0x0092D1B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_0x11_52BF40(int a1, _DWORD *a2)
{
  *a2 = 0x11;
  return a1 + 0x11;
}

//======================================================================
// sub_52BF60
// FO: 0x0052B360 | RVA: 0x0052BF60 | VA: 0x0092BF60 | address: VERIFIED
// 1.1.0 FO: 0x0052C5D0 | RVA: 0x0052D1D0 | VA: 0x0092D1D0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __usercall sub_52BF60@<eax>(_DWORD *a1@<eax>, int a2)
{
  *a1 = 5;
  return a2 + 5;
}

//======================================================================
// sizeOut_9_52BF80
// FO: 0x0052B380 | RVA: 0x0052BF80 | VA: 0x0092BF80 | address: VERIFIED
// 1.1.0 FO: 0x0052C5F0 | RVA: 0x0052D1F0 | VA: 0x0092D1F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_9_52BF80(int a1, _DWORD *a2)
{
  *a2 = 9;
  return a1 + 9;
}

//======================================================================
// sizeOut_9_52BFA0
// FO: 0x0052B3A0 | RVA: 0x0052BFA0 | VA: 0x0092BFA0 | address: VERIFIED
// 1.1.0 FO: 0x0052C610 | RVA: 0x0052D210 | VA: 0x0092D210 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_9_52BFA0(int a1, _DWORD *a2)
{
  *a2 = 9;
  return a1 + 9;
}

//======================================================================
// sub_52BFC0
// FO: 0x0052B3C0 | RVA: 0x0052BFC0 | VA: 0x0092BFC0 | address: VERIFIED
// 1.1.0 FO: 0x0052C630 | RVA: 0x0052D230 | VA: 0x0092D230 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_BYTE *__cdecl sub_52BFC0(int a1, _DWORD *a2)
{
  _BYTE *result; // eax
  __int16 v3; // [esp+6h] [ebp-6h]

  result = (_BYTE *)(a1 + 9);
  if ( (unsigned int)dword_87D5C0 >= 0x12
    && (v3 = *(_WORD *)(a1 + 0xC), *result == 0x10)
    && (v3 == 0x1010 || v3 == 0x1011) )
  {
    *a2 = 0x12;
    return (_BYTE *)(a1 + 0x12);
  }
  else
  {
    *a2 = 9;
  }
  return result;
}
// 87D5C0: using guessed type int dword_87D5C0;

//======================================================================
// sizeOut_0x19_52C040
// FO: 0x0052B440 | RVA: 0x0052C040 | VA: 0x0092C040 | address: VERIFIED
// 1.1.0 FO: 0x0052C6B0 | RVA: 0x0052D2B0 | VA: 0x0092D2B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_0x19_52C040(int a1, _DWORD *a2)
{
  *a2 = 0x19;
  return a1 + 0x19;
}

//======================================================================
// sizeOut_0xA_52C060
// FO: 0x0052B460 | RVA: 0x0052C060 | VA: 0x0092C060 | address: VERIFIED
// 1.1.0 FO: 0x0052C6D0 | RVA: 0x0052D2D0 | VA: 0x0092D2D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_0xA_52C060(int a1, _DWORD *a2)
{
  *a2 = 0xA;
  return a1 + 0xA;
}

//======================================================================
// sizeOut_5_52C080
// FO: 0x0052B480 | RVA: 0x0052C080 | VA: 0x0092C080 | address: VERIFIED
// 1.1.0 FO: 0x0052C6F0 | RVA: 0x0052D2F0 | VA: 0x0092D2F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_5_52C080(int a1, _DWORD *a2)
{
  *a2 = 5;
  return a1 + 5;
}

//======================================================================
// sizeOut_5_52C0A0
// FO: 0x0052B4A0 | RVA: 0x0052C0A0 | VA: 0x0092C0A0 | address: VERIFIED
// 1.1.0 FO: 0x0052C710 | RVA: 0x0052D310 | VA: 0x0092D310 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_5_52C0A0(int a1, _DWORD *a2)
{
  *a2 = 5;
  return a1 + 5;
}

//======================================================================
// sizeOut_5_52C0C0
// FO: 0x0052B4C0 | RVA: 0x0052C0C0 | VA: 0x0092C0C0 | address: VERIFIED
// 1.1.0 FO: 0x0052C730 | RVA: 0x0052D330 | VA: 0x0092D330 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_5_52C0C0(int a1, _DWORD *a2)
{
  *a2 = 5;
  return a1 + 5;
}

//======================================================================
// sizeOut_0xA_52C0E0
// FO: 0x0052B4E0 | RVA: 0x0052C0E0 | VA: 0x0092C0E0 | address: VERIFIED
// 1.1.0 FO: 0x0052C750 | RVA: 0x0052D350 | VA: 0x0092D350 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_0xA_52C0E0(int a1, _DWORD *a2)
{
  *a2 = 0xA;
  return a1 + 0xA;
}

//======================================================================
// sizeOut_5_52C100
// FO: 0x0052B500 | RVA: 0x0052C100 | VA: 0x0092C100 | address: VERIFIED
// 1.1.0 FO: 0x0052C770 | RVA: 0x0052D370 | VA: 0x0092D370 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_5_52C100(int a1, _DWORD *a2)
{
  *a2 = 5;
  return a1 + 5;
}

//======================================================================
// sizeOut_5_52C120
// FO: 0x0052B520 | RVA: 0x0052C120 | VA: 0x0092C120 | address: VERIFIED
// 1.1.0 FO: 0x0052C790 | RVA: 0x0052D390 | VA: 0x0092D390 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_5_52C120(int a1, _DWORD *a2)
{
  *a2 = 5;
  return a1 + 5;
}

//======================================================================
// sub_52C140
// FO: 0x0052B540 | RVA: 0x0052C140 | VA: 0x0092C140 | address: VERIFIED
// 1.1.0 FO: 0x0052C7B0 | RVA: 0x0052D3B0 | VA: 0x0092D3B0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_BYTE *__cdecl sub_52C140(_BYTE *a1, _DWORD *a2)
{
  char v3; // dl
  char v4; // cl
  char v5; // dl
  _BYTE *result; // eax
  int v7; // [esp+Ch] [ebp+8h]

  v3 = a1[7];
  LOBYTE(v7) = a1[6];
  v4 = a1[8];
  BYTE1(v7) = v3;
  v5 = a1[9];
  result = a1 + 0xA;
  BYTE2(v7) = v4;
  HIBYTE(v7) = v5;
  if ( (unsigned int)dword_87D5C0 >= 0x1B && *result == 0x61 && v7 == *(_DWORD *)(result + 1) )
  {
    *a2 = 0x14;
    result += 0xA;
  }
  else
  {
    *a2 = 0xA;
  }
  return result;
}
// 87D5C0: using guessed type int dword_87D5C0;

//======================================================================
// sizeOut_0xA_52C1E0
// FO: 0x0052B5E0 | RVA: 0x0052C1E0 | VA: 0x0092C1E0 | address: VERIFIED
// 1.1.0 FO: 0x0052C850 | RVA: 0x0052D450 | VA: 0x0092D450 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_0xA_52C1E0(int a1, _DWORD *a2)
{
  *a2 = 0xA;
  return a1 + 0xA;
}

//======================================================================
// sizeOut_0x14_52C200
// FO: 0x0052B600 | RVA: 0x0052C200 | VA: 0x0092C200 | address: VERIFIED
// 1.1.0 FO: 0x0052C870 | RVA: 0x0052D470 | VA: 0x0092D470 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_0x14_52C200(int a1, _DWORD *a2)
{
  *a2 = 0x14;
  return a1 + 0x14;
}

//======================================================================
// sizeOut_5_52C220
// FO: 0x0052B620 | RVA: 0x0052C220 | VA: 0x0092C220 | address: VERIFIED
// 1.1.0 FO: 0x0052C890 | RVA: 0x0052D490 | VA: 0x0092D490 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_5_52C220(int a1, _DWORD *a2)
{
  *a2 = 5;
  return a1 + 5;
}

//======================================================================
// sizeOut_0xA_52C240
// FO: 0x0052B640 | RVA: 0x0052C240 | VA: 0x0092C240 | address: VERIFIED
// 1.1.0 FO: 0x0052C8B0 | RVA: 0x0052D4B0 | VA: 0x0092D4B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_0xA_52C240(int a1, _DWORD *a2)
{
  *a2 = 0xA;
  return a1 + 0xA;
}

//======================================================================
// sizeOut_5_52C260
// FO: 0x0052B660 | RVA: 0x0052C260 | VA: 0x0092C260 | address: VERIFIED
// 1.1.0 FO: 0x0052C8D0 | RVA: 0x0052D4D0 | VA: 0x0092D4D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_5_52C260(int a1, _DWORD *a2)
{
  *a2 = 5;
  return a1 + 5;
}

//======================================================================
// sizeOut_0xA_52C280
// FO: 0x0052B680 | RVA: 0x0052C280 | VA: 0x0092C280 | address: VERIFIED
// 1.1.0 FO: 0x0052C8F0 | RVA: 0x0052D4F0 | VA: 0x0092D4F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_0xA_52C280(int a1, _DWORD *a2)
{
  *a2 = 0xA;
  return a1 + 0xA;
}

//======================================================================
// sizeOut_5_52C2A0
// FO: 0x0052B6A0 | RVA: 0x0052C2A0 | VA: 0x0092C2A0 | address: VERIFIED
// 1.1.0 FO: 0x0052C910 | RVA: 0x0052D510 | VA: 0x0092D510 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_5_52C2A0(int a1, _DWORD *a2)
{
  *a2 = 5;
  return a1 + 5;
}

//======================================================================
// sizeOut_5_52C2C0
// FO: 0x0052B6C0 | RVA: 0x0052C2C0 | VA: 0x0092C2C0 | address: VERIFIED
// 1.1.0 FO: 0x0052C930 | RVA: 0x0052D530 | VA: 0x0092D530 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_5_52C2C0(int a1, _DWORD *a2)
{
  *a2 = 5;
  return a1 + 5;
}

//======================================================================
// sub_52C2E0
// FO: 0x0052B6E0 | RVA: 0x0052C2E0 | VA: 0x0092C2E0 | address: VERIFIED
// 1.1.0 FO: 0x0052C950 | RVA: 0x0052D550 | VA: 0x0092D550 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __cdecl sub_52C2E0(int a1, _DWORD *a2)
{
  int result; // eax
  char v3; // dl
  unsigned int v4; // [esp+8h] [ebp+8h]

  result = a1 + 5;
  if ( (unsigned int)dword_87D5C0 < 0xA )
  {
LABEL_4:
    *a2 = 0xA;
  }
  else
  {
    v3 = *(_BYTE *)(a1 + 7);
    LOBYTE(v4) = *(_BYTE *)(a1 + 6);
    BYTE1(v4) = v3;
    HIWORD(v4) = *(_WORD *)(result + 3);
    switch ( HIBYTE(v4) )
    {
      case 0x90u:
      case 0x91u:
      case 0x92u:
      case 0x93u:
      case 0xB0u:
      case 0xB1u:
      case 0xB2u:
      case 0xB3u:
        *a2 = 5;
        result += 5;
        break;
      default:
        goto LABEL_4;
    }
  }
  return result;
}
// 87D5C0: using guessed type int dword_87D5C0;

//======================================================================
// sizeOut_5_52C3A0
// FO: 0x0052B7A0 | RVA: 0x0052C3A0 | VA: 0x0092C3A0 | address: VERIFIED
// 1.1.0 FO: 0x0052CA10 | RVA: 0x0052D610 | VA: 0x0092D610 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_5_52C3A0(int a1, _DWORD *a2)
{
  *a2 = 5;
  return a1 + 5;
}

//======================================================================
// sizeOut_0x14_52C3C0
// FO: 0x0052B7C0 | RVA: 0x0052C3C0 | VA: 0x0092C3C0 | address: VERIFIED
// 1.1.0 FO: 0x0052CA30 | RVA: 0x0052D630 | VA: 0x0092D630 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_0x14_52C3C0(int a1, _DWORD *a2)
{
  *a2 = 0x14;
  return a1 + 0x14;
}

//======================================================================
// sizeOut_0xF_52C3E0
// FO: 0x0052B7E0 | RVA: 0x0052C3E0 | VA: 0x0092C3E0 | address: VERIFIED
// 1.1.0 FO: 0x0052CA50 | RVA: 0x0052D650 | VA: 0x0092D650 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_0xF_52C3E0(int a1, _DWORD *a2)
{
  *a2 = 0xF;
  return a1 + 0xF;
}

//======================================================================
// sizeOut_0xA_52C400
// FO: 0x0052B800 | RVA: 0x0052C400 | VA: 0x0092C400 | address: VERIFIED
// 1.1.0 FO: 0x0052CA70 | RVA: 0x0052D670 | VA: 0x0092D670 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_0xA_52C400(int a1, _DWORD *a2)
{
  *a2 = 0xA;
  return a1 + 0xA;
}

//======================================================================
// sizeOut_0x1E_52C420
// FO: 0x0052B820 | RVA: 0x0052C420 | VA: 0x0092C420 | address: VERIFIED
// 1.1.0 FO: 0x0052CA90 | RVA: 0x0052D690 | VA: 0x0092D690 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_0x1E_52C420(int a1, _DWORD *a2)
{
  *a2 = 0x1E;
  return a1 + 0x1E;
}

//======================================================================
// sizeOut_0x35_52C440
// FO: 0x0052B840 | RVA: 0x0052C440 | VA: 0x0092C440 | address: VERIFIED
// 1.1.0 FO: 0x0052CAB0 | RVA: 0x0052D6B0 | VA: 0x0092D6B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_0x35_52C440(int a1, _DWORD *a2)
{
  *a2 = 0x35;
  return a1 + 0x35;
}

//======================================================================
// noxref_52D6D0
// FO: 0x0052B860 | RVA: 0x0052C460 | VA: 0x0092C460 | address: VERIFIED
// 1.1.0 FO: 0x0052CAD0 | RVA: 0x0052D6D0 | VA: 0x0092D6D0 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_52D6D0@<eax>(_DWORD *a1@<eax>, int a2)
{
  *a1 = 5;
  return a2 + 5;
}

//======================================================================
// sizeOut_0x29_52C480
// FO: 0x0052B880 | RVA: 0x0052C480 | VA: 0x0092C480 | address: VERIFIED
// 1.1.0 FO: 0x0052CAF0 | RVA: 0x0052D6F0 | VA: 0x0092D6F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_0x29_52C480(int a1, _DWORD *a2)
{
  *a2 = 0x29;
  return a1 + 0x29;
}

//======================================================================
// noxref_52D710
// FO: 0x0052B8A0 | RVA: 0x0052C4A0 | VA: 0x0092C4A0 | address: VERIFIED
// 1.1.0 FO: 0x0052CB10 | RVA: 0x0052D710 | VA: 0x0092D710 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_52D710@<eax>(_DWORD *a1@<eax>, int a2)
{
  *a1 = 5;
  return a2 + 5;
}

//======================================================================
// sub_52C4C0
// FO: 0x0052B8C0 | RVA: 0x0052C4C0 | VA: 0x0092C4C0 | address: VERIFIED
// 1.1.0 FO: 0x0052CB30 | RVA: 0x0052D730 | VA: 0x0092D730 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __cdecl sub_52C4C0(int a1, _DWORD *a2)
{
  char v3; // dl
  __int16 v5; // [esp+8h] [ebp+8h]

  v3 = *(_BYTE *)(a1 + 2);
  LOBYTE(v5) = *(_BYTE *)(a1 + 1);
  HIBYTE(v5) = v3;
  if ( v5 == 0xB )
  {
    *a2 = 0x35;
    return a1 + 0x35;
  }
  else
  {
    *a2 = 0x25;
    return a1 + 0x25;
  }
}

//======================================================================
// noxref_52D780
// FO: 0x0052B910 | RVA: 0x0052C510 | VA: 0x0092C510 | address: VERIFIED
// 1.1.0 FO: 0x0052CB80 | RVA: 0x0052D780 | VA: 0x0092D780 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_52D780@<eax>(_DWORD *a1@<eax>, int a2)
{
  *a1 = 5;
  return a2 + 5;
}

//======================================================================
// sizeOut_0x1D_52C530
// FO: 0x0052B930 | RVA: 0x0052C530 | VA: 0x0092C530 | address: VERIFIED
// 1.1.0 FO: 0x0052CBA0 | RVA: 0x0052D7A0 | VA: 0x0092D7A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl sizeOut_0x1D_52C530(int a1, _DWORD *a2)
{
  *a2 = 0x1D;
  return a1 + 0x11;
}

//======================================================================
// sub_52C550
// FO: 0x0052B950 | RVA: 0x0052C550 | VA: 0x0092C550 | address: VERIFIED
// 1.1.0 FO: 0x0052CBC0 | RVA: 0x0052D7C0 | VA: 0x0092D7C0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __cdecl sub_52C550(int a1, _DWORD *a2)
{
  double v2; // st7
  int v3; // ecx
  float v5; // [esp+4h] [ebp-4Ch]
  float v6[13]; // [esp+18h] [ebp-38h]

  v2 = *(float *)(a1 + 9);
  v5 = *(float *)(a1 + 0x11);
  v3 = -(*(_DWORD *)(a1 + 0x1D) != 1);
  *a2 = 0x21;
  v6[v3] = v2;
  v6[v3 + 4] = v5;
  return a1 + 0x21;
}

//======================================================================
// noxref_52D880
// FO: 0x0052BA10 | RVA: 0x0052C610 | VA: 0x0092C610 | address: VERIFIED
// 1.1.0 FO: 0x0052CC80 | RVA: 0x0052D880 | VA: 0x0092D880 | code: same
// called by: nobody found
//======================================================================
unsigned int __usercall noxref_52D880@<eax>(int a1@<eax>)
{
  int i; // ecx
  unsigned int result; // eax

  for ( i = 0; i < 0x20; ++i )
  {
    if ( ((0x80000000 >> i) & a1) != 0 )
      break;
  }
  result = (unsigned __int16)(0x1F - i);
  if ( result > 7 )
    return 0;
  return result;
}

//======================================================================
// sub_52C640
// FO: 0x0052BA40 | RVA: 0x0052C640 | VA: 0x0092C640 | address: VERIFIED
// 1.1.0 FO: 0x0052CCB0 | RVA: 0x0052D8B0 | VA: 0x0092D8B0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __usercall sub_52C640@<eax>(int a1@<eax>)
{
  int i; // ecx
  unsigned int v2; // eax

  for ( i = 0; i < 0x20; ++i )
  {
    if ( ((0x80000000 >> i) & a1) != 0 )
      break;
  }
  v2 = (unsigned __int16)(0x1F - i);
  if ( v2 > 7 )
    v2 = 0;
  return 0x10 * v2;
}

//======================================================================
// GXDumy_processDisplayList_52C680
// FO: 0x0052BA80 | RVA: 0x0052C680 | VA: 0x0092C680 | address: VERIFIED
// 1.1.0 FO: 0x0052CCF0 | RVA: 0x0052D8F0 | VA: 0x0092D8F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char *__cdecl GXDumy_processDisplayList_52C680(int a1, int a2)
{
  char *v2; // edi
  int v3; // esi
  char *result; // eax
  int (__cdecl **v5)(char *, int *); // ecx

  v2 = (char *)a1;
  a1 = 0;
  dword_87D5C0 = a2;
  do
  {
    v3 = (unsigned __int8)*v2;
    result = (char *)(*v2 & 0xF8);
    switch ( *v2 & 0xF8 )
    {
      case 0:
        a1 = 1;
        ++v2;
        goto LABEL_24;
      case 8:
        OSReport(aCp);
        result = v2;
        v5 = (int (__cdecl **)(char *, int *))&unk_82B0E0;
        do
        {
          if ( *v5 == (int (__cdecl *)(char *, int *))(unsigned __int8)v2[1] )
            goto LABEL_9;
          v5 += 2;
        }
        while ( v5 != (int (__cdecl **)(char *, int *))&unk_82B1B0 );
        goto LABEL_24;
      case 0x10:
        OSReport(aXf);
        result = (char *)sub_52BC50((int)v2, (int)&a1);
        v2 = result;
        goto LABEL_24;
      case 0x20:
        OSReport(aXfA);
        a1 = 5;
        v2 += 5;
        goto LABEL_24;
      case 0x28:
        OSReport(aXfB);
        a1 = 5;
        v2 += 5;
        goto LABEL_24;
      case 0x30:
        OSReport(aXfC);
        a1 = 5;
        v2 += 5;
        goto LABEL_24;
      case 0x38:
        OSReport(aXfD);
        a1 = 5;
        v2 += 5;
        goto LABEL_24;
      case 0x40:
      case 0x48:
        if ( *v2 == 0x40 )
          OSPanic_nullsub("src\\Hap\\XBOX360\\DumyGD.cpp", 0x48F, "GX_CMD_CALL_DL??\n");
        else
          OSPanic_nullsub("src\\Hap\\XBOX360\\DumyGD.cpp", 0x490, "GX_CMD_INVL_VC??\n");
        goto LABEL_23;
      case 0x61:
        OSReport(aBp);
        result = v2;
        v5 = (int (__cdecl **)(char *, int *))&unk_82AC78;
        break;
      case 0x80:
      case 0x90:
      case 0x98:
      case 0xA0:
      case 0xA8:
      case 0xB0:
      case 0xB8:
        result = uses_CopyMaterialData_GXBegin_52B770(v2, &a1);
        v2 = result;
        goto LABEL_24;
      default:
LABEL_23:
        OSReport(byte_733614, v3);
        result = (char *)OSPanic_nullsub("src\\Hap\\XBOX360\\DumyGD.cpp", 0x499, byte_733604);
        goto LABEL_24;
    }
    while ( *v5 != (int (__cdecl *)(char *, int *))(unsigned __int8)v2[1] )
    {
      v5 += 2;
      if ( v5 == (int (__cdecl **)(char *, int *))&unk_82B090 )
        goto LABEL_24;
    }
LABEL_9:
    result = (char *)v5[1](v2, &a1);
    v2 = result;
LABEL_24:
    dword_87D5C0 -= a1;
  }
  while ( dword_87D5C0 );
  return result;
}
// C842: using guessed type int j_OSPanic_nullsub(_DWORD, _DWORD, const char *, ...);
// 87D5C0: using guessed type int dword_87D5C0;

//======================================================================
// sub_52C9D0
// FO: 0x0052BDD0 | RVA: 0x0052C9D0 | VA: 0x0092C9D0 | address: VERIFIED
// 1.1.0 FO: 0x0052D040 | RVA: 0x0052DC40 | VA: 0x0092DC40 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
float *__thiscall sub_52C9D0(float *this, float a2, float a3, float a4, float a5)
{
  *this = a2;
  *(this + 1) = a3;
  *(this + 2) = a4;
  *(this + 3) = a5;
  return this;
}

//======================================================================
// copy4Fields_52CA00
// FO: 0x0052BE00 | RVA: 0x0052CA00 | VA: 0x0092CA00 | address: VERIFIED
// 1.1.0 FO: 0x0052D070 | RVA: 0x0052DC70 | VA: 0x0092DC70 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
float *__thiscall copy4Fields_52CA00(float *this, float *a2)
{
  *this = *a2;
  *(this + 1) = a2[1];
  *(this + 2) = a2[2];
  *(this + 3) = a2[3];
  return this;
}

//======================================================================
// dynInit_v1_7016E0
// FO: 0x00700AE0 | RVA: 0x007016E0 | VA: 0x00B016E0 | address: VERIFIED
// 1.1.0 FO: 0x00701E30 | RVA: 0x00702A30 | VA: 0x00B02A30 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int dynInit_v1_7016E0()
{
  int i; // ecx
  unsigned int v1; // eax
  int j; // ecx
  unsigned int v3; // eax
  int k; // ecx
  unsigned int v5; // eax
  int m; // ecx
  unsigned int v7; // eax
  int n; // ecx
  unsigned int v9; // eax
  int ii; // ecx
  unsigned int v11; // eax
  int jj; // ecx
  unsigned int v13; // eax
  int kk; // ecx
  unsigned int v15; // eax
  int mm; // ecx
  unsigned int v17; // eax
  int nn; // ecx
  unsigned int v19; // eax
  int i1; // ecx
  unsigned int v21; // eax
  int i2; // ecx
  unsigned int v23; // eax
  int i3; // ecx
  unsigned int v25; // eax
  int i4; // ecx
  unsigned int v27; // eax
  int i5; // ecx
  unsigned int v29; // eax
  int i6; // ecx
  unsigned int v31; // eax
  int i7; // ecx
  unsigned int v33; // eax
  int i8; // ecx
  unsigned int v35; // eax
  int i9; // ecx
  unsigned int v37; // eax
  int i10; // ecx
  unsigned int v39; // eax
  int i11; // ecx
  unsigned int v41; // eax
  int i12; // ecx
  unsigned int v43; // eax
  int i13; // ecx
  unsigned int v45; // eax
  int i14; // ecx
  unsigned int v47; // eax
  int i15; // ecx
  unsigned int v49; // eax
  int i16; // ecx
  unsigned int v51; // eax
  int i17; // ecx
  unsigned int v53; // eax
  int i18; // ecx
  unsigned int v55; // eax
  int i19; // ecx
  unsigned int v57; // eax
  int i20; // ecx
  unsigned int v59; // eax
  int i21; // ecx
  unsigned int v61; // eax
  int i22; // ecx
  unsigned int v63; // eax
  int i23; // ecx
  unsigned int v65; // eax
  int i24; // ecx
  unsigned int v67; // eax
  int i25; // ecx
  unsigned int v69; // eax
  int i26; // ecx
  unsigned int v71; // eax
  int i27; // ecx
  unsigned int v73; // eax
  int i28; // ecx
  unsigned int v75; // eax
  int i29; // ecx
  unsigned int v77; // eax
  int i30; // ecx
  unsigned int v79; // eax
  int result; // eax

  for ( i = 0; i < 0x20; ++i )
  {
    if ( ((0x80000000 >> i) & 1) != 0 )
      break;
  }
  v1 = (unsigned __int16)(0x1F - i);
  if ( v1 > 7 )
    LOWORD(v1) = 0;
  dword_82B1F0 = (unsigned __int16)(0x10 * v1) + 0x604;
  for ( j = 0; j < 0x20; ++j )
  {
    if ( ((0x80000000 >> j) & 2) != 0 )
      break;
  }
  v3 = (unsigned __int16)(0x1F - j);
  if ( v3 > 7 )
    LOWORD(v3) = 0;
  dword_82B1F8 = (unsigned __int16)(0x10 * v3) + 0x604;
  for ( k = 0; k < 0x20; ++k )
  {
    if ( ((0x80000000 >> k) & 4) != 0 )
      break;
  }
  v5 = (unsigned __int16)(0x1F - k);
  if ( v5 > 7 )
    LOWORD(v5) = 0;
  dword_82B200 = (unsigned __int16)(0x10 * v5) + 0x604;
  for ( m = 0; m < 0x20; ++m )
  {
    if ( ((0x80000000 >> m) & 8) != 0 )
      break;
  }
  v7 = (unsigned __int16)(0x1F - m);
  if ( v7 > 7 )
    LOWORD(v7) = 0;
  dword_82B208 = (unsigned __int16)(0x10 * v7) + 0x604;
  for ( n = 0; n < 0x20; ++n )
  {
    if ( ((0x80000000 >> n) & 0x10) != 0 )
      break;
  }
  v9 = (unsigned __int16)(0x1F - n);
  if ( v9 > 7 )
    LOWORD(v9) = 0;
  dword_82B210 = (unsigned __int16)(0x10 * v9) + 0x604;
  for ( ii = 0; ii < 0x20; ++ii )
  {
    if ( ((0x80000000 >> ii) & 0x20) != 0 )
      break;
  }
  v11 = (unsigned __int16)(0x1F - ii);
  if ( v11 > 7 )
    LOWORD(v11) = 0;
  dword_82B218 = (unsigned __int16)(0x10 * v11) + 0x604;
  for ( jj = 0; jj < 0x20; ++jj )
  {
    if ( ((0x80000000 >> jj) & 0x40) != 0 )
      break;
  }
  v13 = (unsigned __int16)(0x1F - jj);
  if ( v13 > 7 )
    LOWORD(v13) = 0;
  dword_82B220 = (unsigned __int16)(0x10 * v13) + 0x604;
  for ( kk = 0; kk < 0x20; ++kk )
  {
    if ( ((0x80000000 >> kk) & 0x80u) != 0 )
      break;
  }
  v15 = (unsigned __int16)(0x1F - kk);
  if ( v15 > 7 )
    LOWORD(v15) = 0;
  dword_82B228 = (unsigned __int16)(0x10 * v15) + 0x604;
  for ( mm = 0; mm < 0x20; ++mm )
  {
    if ( ((0x80000000 >> mm) & 1) != 0 )
      break;
  }
  v17 = (unsigned __int16)(0x1F - mm);
  if ( v17 > 7 )
    LOWORD(v17) = 0;
  dword_82B230 = (unsigned __int16)(0x10 * v17) + 0x607;
  for ( nn = 0; nn < 0x20; ++nn )
  {
    if ( ((0x80000000 >> nn) & 2) != 0 )
      break;
  }
  v19 = (unsigned __int16)(0x1F - nn);
  if ( v19 > 7 )
    LOWORD(v19) = 0;
  dword_82B238 = (unsigned __int16)(0x10 * v19) + 0x607;
  for ( i1 = 0; i1 < 0x20; ++i1 )
  {
    if ( ((0x80000000 >> i1) & 4) != 0 )
      break;
  }
  v21 = (unsigned __int16)(0x1F - i1);
  if ( v21 > 7 )
    LOWORD(v21) = 0;
  dword_82B240 = (unsigned __int16)(0x10 * v21) + 0x607;
  for ( i2 = 0; i2 < 0x20; ++i2 )
  {
    if ( ((0x80000000 >> i2) & 8) != 0 )
      break;
  }
  v23 = (unsigned __int16)(0x1F - i2);
  if ( v23 > 7 )
    LOWORD(v23) = 0;
  dword_82B248 = (unsigned __int16)(0x10 * v23) + 0x607;
  for ( i3 = 0; i3 < 0x20; ++i3 )
  {
    if ( ((0x80000000 >> i3) & 0x10) != 0 )
      break;
  }
  v25 = (unsigned __int16)(0x1F - i3);
  if ( v25 > 7 )
    LOWORD(v25) = 0;
  dword_82B250 = (unsigned __int16)(0x10 * v25) + 0x607;
  for ( i4 = 0; i4 < 0x20; ++i4 )
  {
    if ( ((0x80000000 >> i4) & 0x20) != 0 )
      break;
  }
  v27 = (unsigned __int16)(0x1F - i4);
  if ( v27 > 7 )
    LOWORD(v27) = 0;
  dword_82B258 = (unsigned __int16)(0x10 * v27) + 0x607;
  for ( i5 = 0; i5 < 0x20; ++i5 )
  {
    if ( ((0x80000000 >> i5) & 0x40) != 0 )
      break;
  }
  v29 = (unsigned __int16)(0x1F - i5);
  if ( v29 > 7 )
    LOWORD(v29) = 0;
  dword_82B260 = (unsigned __int16)(0x10 * v29) + 0x607;
  for ( i6 = 0; i6 < 0x20; ++i6 )
  {
    if ( ((0x80000000 >> i6) & 0x80u) != 0 )
      break;
  }
  v31 = (unsigned __int16)(0x1F - i6);
  if ( v31 > 7 )
    LOWORD(v31) = 0;
  dword_82B268 = (unsigned __int16)(0x10 * v31) + 0x607;
  for ( i7 = 0; i7 < 0x20; ++i7 )
  {
    if ( ((0x80000000 >> i7) & 1) != 0 )
      break;
  }
  v33 = (unsigned __int16)(0x1F - i7);
  if ( v33 > 7 )
    LOWORD(v33) = 0;
  dword_82B270 = (unsigned __int16)(0x10 * v33) + 0x603;
  for ( i8 = 0; i8 < 0x20; ++i8 )
  {
    if ( ((0x80000000 >> i8) & 2) != 0 )
      break;
  }
  v35 = (unsigned __int16)(0x1F - i8);
  if ( v35 > 7 )
    LOWORD(v35) = 0;
  dword_82B278 = (unsigned __int16)(0x10 * v35) + 0x603;
  for ( i9 = 0; i9 < 0x20; ++i9 )
  {
    if ( ((0x80000000 >> i9) & 4) != 0 )
      break;
  }
  v37 = (unsigned __int16)(0x1F - i9);
  if ( v37 > 7 )
    LOWORD(v37) = 0;
  dword_82B280 = (unsigned __int16)(0x10 * v37) + 0x603;
  for ( i10 = 0; i10 < 0x20; ++i10 )
  {
    if ( ((0x80000000 >> i10) & 8) != 0 )
      break;
  }
  v39 = (unsigned __int16)(0x1F - i10);
  if ( v39 > 7 )
    LOWORD(v39) = 0;
  dword_82B288 = (unsigned __int16)(0x10 * v39) + 0x603;
  for ( i11 = 0; i11 < 0x20; ++i11 )
  {
    if ( ((0x80000000 >> i11) & 0x10) != 0 )
      break;
  }
  v41 = (unsigned __int16)(0x1F - i11);
  if ( v41 > 7 )
    LOWORD(v41) = 0;
  dword_82B290 = (unsigned __int16)(0x10 * v41) + 0x603;
  for ( i12 = 0; i12 < 0x20; ++i12 )
  {
    if ( ((0x80000000 >> i12) & 0x20) != 0 )
      break;
  }
  v43 = (unsigned __int16)(0x1F - i12);
  if ( v43 > 7 )
    LOWORD(v43) = 0;
  dword_82B298 = (unsigned __int16)(0x10 * v43) + 0x603;
  for ( i13 = 0; i13 < 0x20; ++i13 )
  {
    if ( ((0x80000000 >> i13) & 0x40) != 0 )
      break;
  }
  v45 = (unsigned __int16)(0x1F - i13);
  if ( v45 > 7 )
    LOWORD(v45) = 0;
  dword_82B2A0 = (unsigned __int16)(0x10 * v45) + 0x603;
  for ( i14 = 0; i14 < 0x20; ++i14 )
  {
    if ( ((0x80000000 >> i14) & 0x80u) != 0 )
      break;
  }
  v47 = (unsigned __int16)(0x1F - i14);
  if ( v47 > 7 )
    LOWORD(v47) = 0;
  dword_82B2A8 = (unsigned __int16)(0x10 * v47) + 0x603;
  for ( i15 = 0; i15 < 0x20; ++i15 )
  {
    if ( ((0x80000000 >> i15) & 1) != 0 )
      break;
  }
  v49 = (unsigned __int16)(0x1F - i15);
  if ( v49 > 7 )
    LOWORD(v49) = 0;
  dword_82B2B0 = (unsigned __int16)(0x10 * v49) + 0x60A;
  for ( i16 = 0; i16 < 0x20; ++i16 )
  {
    if ( ((0x80000000 >> i16) & 2) != 0 )
      break;
  }
  v51 = (unsigned __int16)(0x1F - i16);
  if ( v51 > 7 )
    LOWORD(v51) = 0;
  dword_82B2B8 = (unsigned __int16)(0x10 * v51) + 0x60A;
  for ( i17 = 0; i17 < 0x20; ++i17 )
  {
    if ( ((0x80000000 >> i17) & 4) != 0 )
      break;
  }
  v53 = (unsigned __int16)(0x1F - i17);
  if ( v53 > 7 )
    LOWORD(v53) = 0;
  dword_82B2C0 = (unsigned __int16)(0x10 * v53) + 0x60A;
  for ( i18 = 0; i18 < 0x20; ++i18 )
  {
    if ( ((0x80000000 >> i18) & 8) != 0 )
      break;
  }
  v55 = (unsigned __int16)(0x1F - i18);
  if ( v55 > 7 )
    LOWORD(v55) = 0;
  dword_82B2C8 = (unsigned __int16)(0x10 * v55) + 0x60A;
  for ( i19 = 0; i19 < 0x20; ++i19 )
  {
    if ( ((0x80000000 >> i19) & 0x10) != 0 )
      break;
  }
  v57 = (unsigned __int16)(0x1F - i19);
  if ( v57 > 7 )
    LOWORD(v57) = 0;
  dword_82B2D0 = (unsigned __int16)(0x10 * v57) + 0x60A;
  for ( i20 = 0; i20 < 0x20; ++i20 )
  {
    if ( ((0x80000000 >> i20) & 0x20) != 0 )
      break;
  }
  v59 = (unsigned __int16)(0x1F - i20);
  if ( v59 > 7 )
    LOWORD(v59) = 0;
  dword_82B2D8 = (unsigned __int16)(0x10 * v59) + 0x60A;
  for ( i21 = 0; i21 < 0x20; ++i21 )
  {
    if ( ((0x80000000 >> i21) & 0x40) != 0 )
      break;
  }
  v61 = (unsigned __int16)(0x1F - i21);
  if ( v61 > 7 )
    LOWORD(v61) = 0;
  dword_82B2E0 = (unsigned __int16)(0x10 * v61) + 0x60A;
  for ( i22 = 0; i22 < 0x20; ++i22 )
  {
    if ( ((0x80000000 >> i22) & 0x80u) != 0 )
      break;
  }
  v63 = (unsigned __int16)(0x1F - i22);
  if ( v63 > 7 )
    LOWORD(v63) = 0;
  dword_82B2E8 = (unsigned __int16)(0x10 * v63) + 0x60A;
  for ( i23 = 0; i23 < 0x20; ++i23 )
  {
    if ( ((0x80000000 >> i23) & 1) != 0 )
      break;
  }
  v65 = (unsigned __int16)(0x1F - i23);
  if ( v65 > 7 )
    LOWORD(v65) = 0;
  dword_82B2F0 = (unsigned __int16)(0x10 * v65) + 0x60D;
  for ( i24 = 0; i24 < 0x20; ++i24 )
  {
    if ( ((0x80000000 >> i24) & 2) != 0 )
      break;
  }
  v67 = (unsigned __int16)(0x1F - i24);
  if ( v67 > 7 )
    LOWORD(v67) = 0;
  dword_82B2F8 = (unsigned __int16)(0x10 * v67) + 0x60D;
  for ( i25 = 0; i25 < 0x20; ++i25 )
  {
    if ( ((0x80000000 >> i25) & 4) != 0 )
      break;
  }
  v69 = (unsigned __int16)(0x1F - i25);
  if ( v69 > 7 )
    LOWORD(v69) = 0;
  dword_82B300 = (unsigned __int16)(0x10 * v69) + 0x60D;
  for ( i26 = 0; i26 < 0x20; ++i26 )
  {
    if ( ((0x80000000 >> i26) & 8) != 0 )
      break;
  }
  v71 = (unsigned __int16)(0x1F - i26);
  if ( v71 > 7 )
    LOWORD(v71) = 0;
  dword_82B308 = (unsigned __int16)(0x10 * v71) + 0x60D;
  for ( i27 = 0; i27 < 0x20; ++i27 )
  {
    if ( ((0x80000000 >> i27) & 0x10) != 0 )
      break;
  }
  v73 = (unsigned __int16)(0x1F - i27);
  if ( v73 > 7 )
    LOWORD(v73) = 0;
  dword_82B310 = (unsigned __int16)(0x10 * v73) + 0x60D;
  for ( i28 = 0; i28 < 0x20; ++i28 )
  {
    if ( ((0x80000000 >> i28) & 0x20) != 0 )
      break;
  }
  v75 = (unsigned __int16)(0x1F - i28);
  if ( v75 > 7 )
    LOWORD(v75) = 0;
  dword_82B318 = (unsigned __int16)(0x10 * v75) + 0x60D;
  for ( i29 = 0; i29 < 0x20; ++i29 )
  {
    if ( ((0x80000000 >> i29) & 0x40) != 0 )
      break;
  }
  v77 = (unsigned __int16)(0x1F - i29);
  if ( v77 > 7 )
    LOWORD(v77) = 0;
  dword_82B320 = (unsigned __int16)(0x10 * v77) + 0x60D;
  for ( i30 = 0; i30 < 0x20; ++i30 )
  {
    if ( ((0x80000000 >> i30) & 0x80u) != 0 )
      break;
  }
  v79 = (unsigned __int16)(0x1F - i30);
  if ( v79 > 7 )
    v79 = 0;
  result = 0x10 * v79;
  dword_82B328 = (unsigned __int16)result + 0x60D;
  return result;
}
// 82B1F0: using guessed type int dword_82B1F0;
// 82B1F8: using guessed type int dword_82B1F8;
// 82B200: using guessed type int dword_82B200;
// 82B208: using guessed type int dword_82B208;
// 82B210: using guessed type int dword_82B210;
// 82B218: using guessed type int dword_82B218;
// 82B220: using guessed type int dword_82B220;
// 82B228: using guessed type int dword_82B228;
// 82B230: using guessed type int dword_82B230;
// 82B238: using guessed type int dword_82B238;
// 82B240: using guessed type int dword_82B240;
// 82B248: using guessed type int dword_82B248;
// 82B250: using guessed type int dword_82B250;
// 82B258: using guessed type int dword_82B258;
// 82B260: using guessed type int dword_82B260;
// 82B268: using guessed type int dword_82B268;
// 82B270: using guessed type int dword_82B270;
// 82B278: using guessed type int dword_82B278;
// 82B280: using guessed type int dword_82B280;
// 82B288: using guessed type int dword_82B288;
// 82B290: using guessed type int dword_82B290;
// 82B298: using guessed type int dword_82B298;
// 82B2A0: using guessed type int dword_82B2A0;
// 82B2A8: using guessed type int dword_82B2A8;
// 82B2B0: using guessed type int dword_82B2B0;
// 82B2B8: using guessed type int dword_82B2B8;
// 82B2C0: using guessed type int dword_82B2C0;
// 82B2C8: using guessed type int dword_82B2C8;
// 82B2D0: using guessed type int dword_82B2D0;
// 82B2D8: using guessed type int dword_82B2D8;
// 82B2E0: using guessed type int dword_82B2E0;
// 82B2E8: using guessed type int dword_82B2E8;
// 82B2F0: using guessed type int dword_82B2F0;
// 82B2F8: using guessed type int dword_82B2F8;
// 82B300: using guessed type int dword_82B300;
// 82B308: using guessed type int dword_82B308;
// 82B310: using guessed type int dword_82B310;
// 82B318: using guessed type int dword_82B318;
// 82B320: using guessed type int dword_82B320;
// 82B328: using guessed type int dword_82B328;

