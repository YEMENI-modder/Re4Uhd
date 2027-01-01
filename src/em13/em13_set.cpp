// em13/em13_set.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x0007D1B0 .. 0x006FB3B0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_7F44FC = 1.5707964; // weak | EXE VA 0x00BF34FC (1.1.0: 0x00BF44FC) VERIFIED
float flt_850194; // weak | EXE VA 0x00C4C914 (1.1.0: 0x00C50194) VERIFIED

//======================================================================
// Em13WeaponSet
// FO: 0x0007D1B0 | RVA: 0x0007DDB0 | VA: 0x0047DDB0 | address: VERIFIED
// 1.1.0 FO: 0x0007D270 | RVA: 0x0007DE70 | VA: 0x0047DE70 | code: same
// called by: Em13Set
//======================================================================
_DWORD *__cdecl Em13WeaponSet(_DWORD *a1)
{
  int v2; // edx

  a1[0x15E] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x950);
  a1[0x15F] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x954);
  a1[0x160] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x958);
  a1[0x161] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x95C);
  a1[0x162] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x960);
  a1[0x163] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x964);
  a1[0x164] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x968);
  a1[0x165] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x96C);
  a1[0x166] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x970);
  a1[0x167] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x974);
  a1[0x168] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x978);
  a1[0x169] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x97C);
  a1[0x16A] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x980);
  a1[0x16B] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x984);
  a1[0x16C] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x988);
  a1[0x16D] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x98C);
  a1[0x16E] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x990);
  a1[0x16F] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x994);
  a1[0x170] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x998);
  a1[0x171] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x99C);
  a1[0x172] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9A0);
  a1[0x173] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9A4);
  a1[0x174] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9A8);
  a1[0x175] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9AC);
  a1[0x176] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9B0);
  a1[0x177] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9B4);
  a1[0x178] = 0;
  a1[0x179] = 0;
  a1[0x17A] = 0;
  a1[0x17B] = 0;
  a1[0x17C] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9C0);
  v2 = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9C4);
  a1[0x17E] = 0;
  a1[0x17D] = v2;
  a1[0x17F] = 0;
  a1[0x180] = 0;
  a1[0x181] = 0;
  a1[0x182] = 0;
  a1[0x183] = 0;
  return a1;
}

//======================================================================
// Em13Set
// FO: 0x0007D4D0 | RVA: 0x0007E0D0 | VA: 0x0047E0D0 | address: VERIFIED
// 1.1.0 FO: 0x0007D590 | RVA: 0x0007E190 | VA: 0x0047E190 | code: same
// address taken by: prologEm13set
//======================================================================
_DWORD *__cdecl Em13Set(cEm10 *a1)
{
  _DWORD *pFile_380; // eax
  int v3; // [esp-4h] [ebp-Ch]

  switch ( a1->type_101 )
  {
    case 1u:
      a1->Md_4D4[0] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D9));
      a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D8));
      a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DA));
      a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DB));
      a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DB));
      a1->Md_4D4[5] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D9));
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
      v3 = 1;
      goto LABEL_7;
    case 3u:
      a1->Md_4D4[0] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DD));
      a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DC));
      a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DE));
      a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DF));
      a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DF));
      a1->Md_4D4[5] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DD));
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
      v3 = 2;
      goto LABEL_7;
    case 4u:
      a1->Md_4D4[0] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E1));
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
      v3 = 3;
      goto LABEL_7;
    case 6u:
      a1->Md_4D4[0] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E8));
      a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E7));
      a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E9));
      a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E9));
      a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E9));
      a1->Md_4D4[0x10] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1F0));
      a1->Md_4D4[5] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1EA));
      a1->Md_4D4[0x11] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1F1));
      a1->Md_4D4[6] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1F4));
      a1->Md_4D4[7] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1F5));
      a1->Md_4D4[8] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1F6));
      a1->Md_4D4[9] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1F7));
      a1->Md_4D4[0xA] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1F7));
      a1->Md_4D4[0xB] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1F8));
      a1->Md_4D4[0xC] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1F9));
      a1->Md_4D4[0xD] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1FA));
      a1->Md_4D4[0xE] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1FB));
      a1->Md_4D4[0xF] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1FB));
      a1->Md_4D4[0x12] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1ED));
      a1->Md_4D4[0x13] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1EE));
      a1->Md_4D4[0x14] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1EF));
      v3 = 3;
      goto LABEL_8;
    default:
      pFile_380 = a1->pFile_380;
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
LABEL_7:
      a1->Md_4D4[0x10] = 0;
      a1->Md_4D4[0x11] = 0;
      a1->Md_4D4[0x12] = 0;
      a1->Md_4D4[0x13] = 0;
      a1->Md_4D4[0x14] = 0;
LABEL_8:
      a1->Md_4D4[0x15] = 0;
      a1->Md_4D4[0x16] = 0;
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
      Em10SetSeTbl(a1, v3);
      a1->Ganado_81C = 0;
      return Em13WeaponSet(a1);
  }
}

//======================================================================
// Em13Init
// FO: 0x0007DE80 | RVA: 0x0007EA80 | VA: 0x0047EA80 | address: VERIFIED
// 1.1.0 FO: 0x0007DF40 | RVA: 0x0007EB40 | VA: 0x0047EB40 | code: same
// address taken by: prologEm13set
//======================================================================
cEm *__cdecl Em13Init(cEm *a1)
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
// prologEm13set
// FO: 0x0007DEB0 | RVA: 0x0007EAB0 | VA: 0x0047EAB0 | address: VERIFIED
// 1.1.0 FO: 0x0007DF70 | RVA: 0x0007EB70 | VA: 0x0047EB70 | code: same
// called by: nobody found
//======================================================================
void prologEm13set()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em13Init;
  EmSetFunc = (int (__cdecl *)(_DWORD))Em13Set;
}
// 85017C: using guessed type int (__cdecl *EmSetFunc)(_DWORD);

//======================================================================
// dynInit_flt_850194_plusPi_6FBF50
// FO: 0x006FB3B0 | RVA: 0x006FBFB0 | VA: 0x00AFBFB0 | address: VERIFIED
// 1.1.0 FO: 0x006FC700 | RVA: 0x006FD300 | VA: 0x00AFD300 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_850194_plusPi_6FBF50()
{
  flt_850194 = flt_7F44FC + 3.141592741012573;
}
// 7F44FC: using guessed type float flt_7F44FC;
// 850194: using guessed type float flt_850194;

