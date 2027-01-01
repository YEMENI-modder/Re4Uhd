// em10/em10_set.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x0007B0D0 .. 0x006FB350

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_7F4490 = 1.5707964; // weak | EXE VA 0x00BF3490 (1.1.0: 0x00BF4490) VERIFIED
float flt_850188; // weak | EXE VA 0x00C4C908 (1.1.0: 0x00C50188) VERIFIED

//======================================================================
// Em10WeaponSet
// FO: 0x0007B0D0 | RVA: 0x0007BCD0 | VA: 0x0047BCD0 | address: VERIFIED
// 1.1.0 FO: 0x0007B190 | RVA: 0x0007BD90 | VA: 0x0047BD90 | code: same
// called by: Em10Set
//======================================================================
cEm10 *__cdecl Em10WeaponSet(cEm10 *a1)
{
  cEm10 *result; // eax
  _DWORD *pFile_380; // ecx
  int v3; // edx
  char *v4; // edx

  result = a1;
  a1->Wmd_578[0] = (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x254);
  a1->Wmd_578[1] = (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x255);
  a1->Wmd_578[2] = (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x256);
  a1->Wmd_578[3] = (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x257);
  a1->Wmd_578[4] = (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x258);
  a1->Wmd_578[5] = (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x259);
  a1->Wmd_578[6] = (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x25A);
  a1->Wmd_578[7] = (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x25B);
  a1->Wmd_578[8] = (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x25C);
  a1->Wmd_578[9] = (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x25D);
  a1->Wmd_578[0xA] = (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x25E);
  a1->Wmd_578[0xB] = (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x25F);
  a1->Wmd_578[0xC] = (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x260);
  a1->Wmd_578[0xD] = (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x261);
  a1->Wmd_578[0xE] = (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x262);
  a1->Wmd_578[0xF] = (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x263);
  a1->Wmd_578[0x10] = (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x264);
  a1->Wmd_578[0x11] = (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x265);
  a1->Wmd_578[0x12] = (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x266);
  a1->Wmd_578[0x13] = (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x267);
  a1->Wmd_578[0x14] = (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x268);
  a1->Wmd_578[0x15] = (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x269);
  a1->Wmd_578[0x16] = (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x26A);
  a1->Wmd_578[0x17] = (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x26B);
  a1->Wmd_578[0x18] = (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x26C);
  a1->Wmd_578[0x19] = (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x26D);
  pFile_380 = a1->pFile_380;
  if ( a1->type_101 == 4 )
    v3 = pFile_380[0x104];
  else
    v3 = pFile_380[0x106];
  a1->Wmd_578[0x1A] = (uint32_t)pFile_380 + v3;
  a1->Wmd_578[0x1B] = (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x105);
  a1->Wmd_578[0x1C] = 0;
  a1->Wmd_578[0x1D] = 0;
  a1->Wmd_578[0x1E] = (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x270);
  v4 = (char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x271);
  a1->Wmd_578[0x20] = 0;
  a1->Wmd_578[0x1F] = (uint32_t)v4;
  a1->Wmd_578[0x21] = 0;
  a1->Wmd_578[0x22] = 0;
  a1->Wmd_578[0x23] = 0;
  a1->Wmd_578[0x24] = 0;
  a1->Wmd_578[0x25] = 0;
  return result;
}

//======================================================================
// Em10Set
// FO: 0x0007B430 | RVA: 0x0007C030 | VA: 0x0047C030 | address: VERIFIED
// 1.1.0 FO: 0x0007B4F0 | RVA: 0x0007C0F0 | VA: 0x0047C0F0 | code: same
// address taken by: prologEm10set
//======================================================================
cEm10 *__cdecl Em10Set(cEm10 *a1)
{
  _DWORD *v1; // eax
  cModelData *v2; // edx
  _DWORD *v3; // eax
  int v4; // edx
  _DWORD *pFile_380; // eax
  int v6; // edx
  int v8; // [esp-4h] [ebp-Ch]

  if ( a1->type_101 == 1 )
  {
    a1->Md_4D4[0] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D9));
    a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D8));
    a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DA));
    a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DB));
    a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DB));
    pFile_380 = a1->pFile_380;
    v6 = pFile_380[0x1D9];
    v8 = 1;
    goto LABEL_8;
  }
  if ( a1->type_101 == 3 )
  {
    a1->Md_4D4[0] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DD));
    a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DC));
    a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DE));
    a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DF));
    a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DF));
    pFile_380 = a1->pFile_380;
    v6 = pFile_380[0x1DD];
    v8 = 2;
LABEL_8:
    a1->Md_4D4[5] = (cModelData *)((char *)pFile_380 + v6);
    a1->Md_4D4[6] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C0));
    a1->Md_4D4[7] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C1));
    a1->Md_4D4[8] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C2));
    a1->Md_4D4[9] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C3));
    a1->Md_4D4[0xA] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C4));
    a1->Md_4D4[0xB] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C5));
    a1->Md_4D4[0xC] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C6));
    a1->Md_4D4[0xD] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C7));
    a1->Md_4D4[0xE] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C8));
    v2 = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C8));
    goto LABEL_9;
  }
  v1 = a1->pFile_380;
  if ( a1->type_101 != 4 )
  {
    a1->type_101 = 0;
    a1->Md_4D4[0] = (cModelData *)((char *)v1 + v1[0x1BD]);
    a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1BC));
    a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1BE));
    a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1BF));
    a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1BF));
    a1->Md_4D4[5] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1BD));
    a1->Md_4D4[6] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C0));
    a1->Md_4D4[7] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C1));
    a1->Md_4D4[8] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C2));
    a1->Md_4D4[9] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C3));
    a1->Md_4D4[0xA] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C4));
    a1->Md_4D4[0xB] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C5));
    a1->Md_4D4[0xC] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C6));
    a1->Md_4D4[0xD] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C7));
    a1->Md_4D4[0xE] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C8));
    v2 = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C8));
    v8 = 0;
LABEL_9:
    a1->Md_4D4[0xF] = v2;
    a1->Md_4D4[0x10] = 0;
    a1->Md_4D4[0x11] = 0;
    a1->Md_4D4[0x12] = 0;
    a1->Md_4D4[0x13] = 0;
    a1->Md_4D4[0x14] = 0;
    a1->Md_4D4[0x15] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E4));
    v3 = a1->pFile_380;
    v4 = v3[0x1E6];
    goto LABEL_10;
  }
  a1->Md_4D4[0] = (cModelData *)((char *)v1 + v1[0x1E1]);
  a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E0));
  a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E2));
  a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E3));
  a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E3));
  a1->Md_4D4[5] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E1));
  a1->Md_4D4[6] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C0));
  a1->Md_4D4[7] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C1));
  a1->Md_4D4[8] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C2));
  a1->Md_4D4[9] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C3));
  a1->Md_4D4[0xA] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C4));
  a1->Md_4D4[0xB] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C5));
  a1->Md_4D4[0xC] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C6));
  a1->Md_4D4[0xD] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C7));
  a1->Md_4D4[0xE] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C8));
  a1->Md_4D4[0xF] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C8));
  a1->Md_4D4[0x10] = 0;
  a1->Md_4D4[0x11] = 0;
  a1->Md_4D4[0x12] = 0;
  a1->Md_4D4[0x13] = 0;
  a1->Md_4D4[0x14] = 0;
  a1->Md_4D4[0x15] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E4));
  v3 = a1->pFile_380;
  v4 = v3[0x1E5];
  v8 = 3;
LABEL_10:
  a1->Md_4D4[0x16] = (cModelData *)((char *)v3 + v4);
  a1->Md_4D4[0x17] = 0;
  a1->Md_4D4[0x18] = 0;
  a1->Md_4D4[0x19] = 0;
  a1->Md_4D4[0x1A] = 0;
  a1->Md_4D4[0x1B] = 0;
  a1->Md_4D4[0x1C] = 0;
  a1->Md_4D4[0x1D] = 0;
  a1->Md_4D4[0x1E] = 0;
  a1->Md_4D4[0x1F] = 0;
  a1->Md_4D4[0x20] = 0;
  a1->Md_4D4[0x21] = 0;
  a1->Md_4D4[0x22] = 0;
  a1->Md_4D4[0x23] = 0;
  a1->Md_4D4[0x24] = 0;
  a1->Md_4D4[0x25] = 0;
  a1->Md_4D4[0x26] = 0;
  a1->Md_4D4[0x27] = 0;
  a1->Md_4D4[0x28] = 0;
  Em10SetSeTbl(a1, v8);
  a1->Ganado_81C = 0;
  return Em10WeaponSet(a1);
}

//======================================================================
// Em10Init
// FO: 0x0007BB60 | RVA: 0x0007C760 | VA: 0x0047C760 | address: VERIFIED
// 1.1.0 FO: 0x0007BC20 | RVA: 0x0007C820 | VA: 0x0047C820 | code: same
// address taken by: prologEm10set
//======================================================================
cEm10 *__cdecl Em10Init(cEm10 *a1)
{
  cEm10 *result; // eax

  if ( a1 )
  {
    result = (cEm10 *)cEm::cEm(a1);
    a1->__vftable = &cEm10::`vftable';
  }
  return result;
}

//======================================================================
// prologEm10set
// FO: 0x0007BB90 | RVA: 0x0007C790 | VA: 0x0047C790 | address: VERIFIED
// 1.1.0 FO: 0x0007BC50 | RVA: 0x0007C850 | VA: 0x0047C850 | code: same
// called by: nobody found
//======================================================================
void prologEm10set()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em10Init;
  EmSetFunc = (int (__cdecl *)(_DWORD))Em10Set;
}
// 85017C: using guessed type int (__cdecl *EmSetFunc)(_DWORD);

//======================================================================
// dynInit_flt_850188_plusPi_6FBEF0
// FO: 0x006FB350 | RVA: 0x006FBF50 | VA: 0x00AFBF50 | address: VERIFIED
// 1.1.0 FO: 0x006FC6A0 | RVA: 0x006FD2A0 | VA: 0x00AFD2A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_850188_plusPi_6FBEF0()
{
  flt_850188 = flt_7F4490 + 3.141592741012573;
}
// 7F4490: using guessed type float flt_7F4490;
// 850188: using guessed type float flt_850188;

