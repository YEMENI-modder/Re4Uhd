// em17/em17_set.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x000807C0 .. 0x006FB430

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_7F458C = 1.5707964; // weak | EXE VA 0x00BF358C (1.1.0: 0x00BF458C) VERIFIED
float flt_8501A4; // weak | EXE VA 0x00C4C924 (1.1.0: 0x00C501A4) VERIFIED

//======================================================================
// Em17WeaponSet
// FO: 0x000807C0 | RVA: 0x000813C0 | VA: 0x004813C0 | address: VERIFIED
// 1.1.0 FO: 0x00080880 | RVA: 0x00081480 | VA: 0x00481480 | code: same
// called by: Em17Set
//======================================================================
_DWORD *__cdecl Em17WeaponSet(_DWORD *a1)
{
  _DWORD *result; // eax
  int v2; // edx
  int v3; // edx

  result = a1;
  a1[0x15E] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x950);
  a1[0x15F] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x954);
  a1[0x160] = 0;
  a1[0x161] = 0;
  a1[0x162] = 0;
  a1[0x163] = 0;
  a1[0x164] = 0;
  a1[0x165] = 0;
  a1[0x166] = 0;
  a1[0x167] = 0;
  a1[0x168] = 0;
  a1[0x169] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x97C);
  a1[0x16A] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x980);
  v2 = result[0xE0] + *(_DWORD *)(result[0xE0] + 0x984);
  a1[0x16C] = 0;
  a1[0x16B] = v2;
  a1[0x16D] = 0;
  a1[0x16E] = 0;
  a1[0x16F] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x994);
  a1[0x170] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x998);
  a1[0x171] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x99C);
  a1[0x172] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9A0);
  a1[0x173] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9A4);
  a1[0x174] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9A8);
  a1[0x175] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9AC);
  a1[0x176] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9B0);
  v3 = result[0xE0] + *(_DWORD *)(result[0xE0] + 0x9B4);
  a1[0x178] = 0;
  a1[0x177] = v3;
  a1[0x179] = 0;
  a1[0x17A] = 0;
  a1[0x17B] = 0;
  a1[0x17C] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9C0);
  a1[0x17D] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9C4);
  a1[0x17E] = 0;
  a1[0x17F] = 0;
  a1[0x180] = 0;
  a1[0x181] = 0;
  a1[0x182] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x758);
  a1[0x183] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x75C);
  return result;
}

//======================================================================
// Em17Set
// FO: 0x00080A70 | RVA: 0x00081670 | VA: 0x00481670 | address: VERIFIED
// 1.1.0 FO: 0x00080B30 | RVA: 0x00081730 | VA: 0x00481730 | code: same
// address taken by: prologEm17set
//======================================================================
_DWORD *__cdecl Em17Set(cEm10 *a1)
{
  _DWORD *pFile_380; // eax
  int v3; // [esp-4h] [ebp-Ch]

  if ( a1->type_101 == 1 )
  {
    a1->Md_4D4[0] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D9));
    a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D8));
    a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DA));
    a1->Md_4D4[5] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D9));
    a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DB));
    a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DB));
    v3 = 1;
    goto LABEL_8;
  }
  if ( a1->type_101 == 3 )
  {
    a1->Md_4D4[0] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DD));
    a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DC));
    a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DE));
    a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DF));
    a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DF));
    a1->Md_4D4[5] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DD));
    v3 = 2;
LABEL_8:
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
    goto LABEL_9;
  }
  pFile_380 = a1->pFile_380;
  if ( a1->type_101 != 0xC )
  {
    a1->type_101 = 0;
    a1->Md_4D4[0] = (cModelData *)((char *)pFile_380 + pFile_380[0x1BD]);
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
    a1->Md_4D4[0xF] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C8));
    v3 = 0;
LABEL_9:
    a1->Md_4D4[0x19] = 0;
    a1->Md_4D4[0x18] = 0;
    a1->Md_4D4[0x17] = 0;
    a1->Md_4D4[0x16] = 0;
    a1->Md_4D4[0x15] = 0;
    a1->Md_4D4[0x14] = 0;
    a1->Md_4D4[0x13] = 0;
    a1->Md_4D4[0x12] = 0;
    a1->Md_4D4[0x11] = 0;
    a1->Md_4D4[0x10] = 0;
    goto LABEL_10;
  }
  a1->type_101 = 0xC;
  a1->Md_4D4[0] = (cModelData *)((char *)pFile_380 + pFile_380[0x1CE]);
  a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1CD));
  a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1CF));
  a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D0));
  a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D0));
  a1->Md_4D4[5] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1CE));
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
  a1->Md_4D4[0x15] = 0;
  a1->Md_4D4[0x16] = 0;
  a1->Md_4D4[0x17] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D3));
  a1->Md_4D4[0x18] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D4));
  a1->Md_4D4[0x19] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D5));
  v3 = 3;
LABEL_10:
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
  Em10SetSeTbl(a1, v3);
  a1->Ganado_81C = 0;
  return Em17WeaponSet(a1);
}

//======================================================================
// Em17Init
// FO: 0x00081170 | RVA: 0x00081D70 | VA: 0x00481D70 | address: VERIFIED
// 1.1.0 FO: 0x00081230 | RVA: 0x00081E30 | VA: 0x00481E30 | code: same
// address taken by: prologEm17set
//======================================================================
cEm *__cdecl Em17Init(cEm *a1)
{
  cEm *result; // eax

  if ( a1 )
  {
    result = cEm::cEm(a1);
    a1->__vftable = &cEm10::`vftable';
  }
  return result;
}

//======================================================================
// prologEm17set
// FO: 0x000811A0 | RVA: 0x00081DA0 | VA: 0x00481DA0 | address: VERIFIED
// 1.1.0 FO: 0x00081260 | RVA: 0x00081E60 | VA: 0x00481E60 | code: same
// called by: nobody found
//======================================================================
void prologEm17set()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em17Init;
  EmSetFunc = (int (__cdecl *)(_DWORD))Em17Set;
}
// 85017C: using guessed type int (__cdecl *EmSetFunc)(_DWORD);

//======================================================================
// dynInit_flt_8501A4_plusPi_6FBFD0
// FO: 0x006FB430 | RVA: 0x006FC030 | VA: 0x00AFC030 | address: VERIFIED
// 1.1.0 FO: 0x006FC780 | RVA: 0x006FD380 | VA: 0x00AFD380 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8501A4_plusPi_6FBFD0()
{
  flt_8501A4 = flt_7F458C + 3.141592741012573;
}
// 7F458C: using guessed type float flt_7F458C;
// 8501A4: using guessed type float flt_8501A4;

