// game/rnd.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x002ADD00 .. 0x006FD590

#include "bio4.h"

// ---- Globals used only by this file ----
_UNKNOWN unk_7FFFFF; // weak | EXE VA 0x00BFEFFF (1.1.0: 0x00BFFFFF) LIKELY
float flt_812A7C = 1.5707964; // weak | EXE VA 0x00C0F29C (1.1.0: 0x00C12A7C) VERIFIED
uint16_t Random; // EXE VA 0x00C63BD8 (1.1.0: 0x00C67458) LIKELY
float flt_86751C; // weak | EXE VA 0x00C63C9C (1.1.0: 0x00C6751C) VERIFIED

//======================================================================
// RndInit
// FO: 0x002ADD00 | RVA: 0x002AE900 | VA: 0x006AE900 | address: VERIFIED
// 1.1.0 FO: 0x002AE2B0 | RVA: 0x002AEEB0 | VA: 0x006AEEB0 | code: same
// called by: systemStartInit
//======================================================================
void __cdecl RndInit(uint16_t seed)
{
  Random = seed;
}

//======================================================================
// Rnd
// FO: 0x002ADD20 | RVA: 0x002AE920 | VA: 0x006AE920 | address: VERIFIED
// 1.1.0 FO: 0x002AE2D0 | RVA: 0x002AEED0 | VA: 0x006AEED0 | code: same
// called by: CameraLookAt::CameraLookAt, EmDmBloodSet, EspCallSeType, Espgen00_SetFreeWork, Espgen02_SetFreeWork, EstSet, EventCutEstSet, Evt_R11FS00_Func (+547 more)
//======================================================================
uint8_t __cdecl Rnd()
{
  uint16_t v0; // ax
  unsigned int v3; // [esp+0h] [ebp-4h]

  BYTE1(v3) = (Random >> 1) + HIBYTE(Random);
  LOBYTE(v3) = Random >> 1;
  v0 = v3;
  if ( (_WORD)v3 == Random )
  {
    v0 = v3 + 0x101;
    LOWORD(v3) = v3 + 0x101;
  }
  Random = v0;
  return BYTE1(v3);
}
// 2AEF11: variable 'v3' is possibly undefined

//======================================================================
// fRand0_1
// FO: 0x002ADD80 | RVA: 0x002AE980 | VA: 0x006AE980 | address: VERIFIED
// 1.1.0 FO: 0x002AE330 | RVA: 0x002AEF30 | VA: 0x006AEF30 | code: same
// called by: AreaGetInsidePos, CameraScope::move, EmDmBloodSet, Merchant::study, PenClothMove, PenClothMove2, PenClothMove3, R50a_Event_Function_2070 (+75 more)
//======================================================================
float __cdecl fRand0_1()
{
  unsigned __int16 v0; // ax
  unsigned __int16 v1; // cx
  uint16_t v2; // ax
  unsigned __int16 v5; // [esp+0h] [ebp-8h]
  __int16 v7; // [esp+2h] [ebp-6h]
  unsigned int v8; // [esp+4h] [ebp-4h]
  unsigned __int16 v9; // [esp+4h] [ebp-4h]

  HIBYTE(v5) = (Random >> 1) + HIBYTE(Random);
  LOBYTE(v5) = Random >> 1;
  v0 = v5;
  if ( v5 == Random )
    v0 = v5 + 0x101;
  v7 = HIBYTE(v0);
  HIBYTE(v9) = (v0 >> 1) + HIBYTE(v0);
  LOBYTE(v9) = v0 >> 1;
  v1 = v9;
  if ( v9 == v0 )
    v1 = v9 + 0x101;
  LOBYTE(v8) = v1 >> 1;
  BYTE1(v8) = v8 + HIBYTE(v1);
  v2 = v8;
  if ( (_WORD)v8 == v1 )
  {
    v2 = v8 + 0x101;
    LOWORD(v8) = v8 + 0x101;
  }
  Random = v2;
  return COERCE_FLOAT((unsigned __int8)v7 + ((HIBYTE(v1) + ((((v8 >> 8) & 0x7F) + 0x3F80) << 8)) << 8)) - 1.0;
}
// 2AEFCE: variable 'v8' is possibly undefined

//======================================================================
// fRand1_1
// FO: 0x002ADE90 | RVA: 0x002AEA90 | VA: 0x006AEA90 | address: VERIFIED
// 1.1.0 FO: 0x002AE440 | RVA: 0x002AF040 | VA: 0x006AF040 | code: same
// called by: CameraScope::move, EmDmBloodSet, EmDmBloodSet2, EmDmBloodSet3, EmPlBloodSet, Esp0b_Trans, Filter06SetParam, Filter08Trans (+154 more)
//======================================================================
float __cdecl fRand1_1()
{
  unsigned __int16 v0; // ax
  unsigned __int16 v1; // cx
  uint16_t v2; // ax
  int v3; // eax
  unsigned __int16 v6; // [esp+0h] [ebp-8h]
  __int16 v8; // [esp+2h] [ebp-6h]
  unsigned int v9; // [esp+4h] [ebp-4h]
  unsigned __int16 v10; // [esp+4h] [ebp-4h]

  HIBYTE(v6) = (Random >> 1) + HIBYTE(Random);
  LOBYTE(v6) = Random >> 1;
  v0 = v6;
  if ( v6 == Random )
    v0 = v6 + 0x101;
  v8 = HIBYTE(v0);
  HIBYTE(v10) = (v0 >> 1) + HIBYTE(v0);
  LOBYTE(v10) = v0 >> 1;
  v1 = v10;
  if ( v10 == v0 )
    v1 = v10 + 0x101;
  LOBYTE(v9) = v1 >> 1;
  BYTE1(v9) = v9 + HIBYTE(v1);
  v2 = v9;
  if ( (_WORD)v9 == v1 )
  {
    v2 = v9 + 0x101;
    LOWORD(v9) = v9 + 0x101;
  }
  Random = v2;
  v3 = (HIBYTE(v1) + ((((v9 >> 8) & 0x7F) + 0x3F80) << 8)) << 8;
  return COERCE_FLOAT((unsigned __int8)v8 + v3) + COERCE_FLOAT((unsigned __int8)v8 + v3) - 3.0;
}
// 2AF0DE: variable 'v9' is possibly undefined

//======================================================================
// fRandSeed0_1
// FO: 0x002ADFA0 | RVA: 0x002AEBA0 | VA: 0x006AEBA0 | address: VERIFIED
// 1.1.0 FO: 0x002AE550 | RVA: 0x002AF150 | VA: 0x006AF150 | code: same
// called by: cEsp06::SetFreeWork, cEsp1a::SetFreeWork, espgen02_Update
//======================================================================
float __cdecl fRandSeed0_1(uint32_t *pSeed)
{
  uint32_t v1; // eax

  v1 = 0x19660D * *pSeed + 0x3C6EF35F;
  *pSeed = v1;
  return COERCE_FLOAT((unsigned int)&unk_7FFFFF & v1 | 0x3F800000) - 1.0;
}

//======================================================================
// fRandSeed1_1
// FO: 0x002ADFE0 | RVA: 0x002AEBE0 | VA: 0x006AEBE0 | address: VERIFIED
// 1.1.0 FO: 0x002AE590 | RVA: 0x002AF190 | VA: 0x006AF190 | code: same
// called by: EfmSetObj04, EfmSetObj05, EfmSetObj09, Esp0e_Trans, EspSeqSet, cEsp06::SetFreeWork, cEsp15::SetFreeWork, cEsp48::SetFreeWork (+1 more)
//======================================================================
float __cdecl fRandSeed1_1(uint32_t *pSeed)
{
  uint32_t v1; // eax

  v1 = 0x19660D * *pSeed + 0x3C6EF35F;
  *pSeed = v1;
  return COERCE_FLOAT((unsigned int)&unk_7FFFFF & v1 | 0x3F800000) * 2.0 - 2.0 - 1.0;
}

//======================================================================
// dynInit_flt_86751C_plusPi_6FE190
// FO: 0x006FD590 | RVA: 0x006FE190 | VA: 0x00AFE190 | address: VERIFIED
// 1.1.0 FO: 0x006FE8E0 | RVA: 0x006FF4E0 | VA: 0x00AFF4E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_86751C_plusPi_6FE190()
{
  flt_86751C = flt_812A7C + 3.141592741012573;
}
// 812A7C: using guessed type float flt_812A7C;
// 86751C: using guessed type float flt_86751C;

