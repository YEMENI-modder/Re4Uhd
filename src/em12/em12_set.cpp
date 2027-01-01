// em12/em12_set.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x0007C8B0 .. 0x006FB390

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_7F44D8 = 1.5707964; // weak | EXE VA 0x00BF34D8 (1.1.0: 0x00BF44D8) VERIFIED
float flt_850190; // weak | EXE VA 0x00C4C910 (1.1.0: 0x00C50190) VERIFIED

//======================================================================
// Em12WeaponSet
// FO: 0x0007C8B0 | RVA: 0x0007D4B0 | VA: 0x0047D4B0 | address: VERIFIED
// 1.1.0 FO: 0x0007C970 | RVA: 0x0007D570 | VA: 0x0047D570 | code: same
// called by: Em12Set
//======================================================================
_DWORD *__cdecl Em12WeaponSet(_DWORD *a1)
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
// Em12Set
// FO: 0x0007CBD0 | RVA: 0x0007D7D0 | VA: 0x0047D7D0 | address: VERIFIED
// 1.1.0 FO: 0x0007CC90 | RVA: 0x0007D890 | VA: 0x0047D890 | code: same
// address taken by: prologEm12set
//======================================================================
_DWORD *__cdecl Em12Set(cEm10 *a1)
{
  _DWORD *pFile_380; // eax
  cModelData *v2; // edx
  int v4; // [esp-4h] [ebp-Ch]

  if ( a1->type_101 == 1 )
  {
    a1->Md_4D4[0] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D9));
    a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D8));
    a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DA));
    a1->Md_4D4[5] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D9));
    a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DB));
    a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DB));
    v4 = 1;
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
    v4 = 2;
    goto LABEL_8;
  }
  pFile_380 = a1->pFile_380;
  if ( a1->type_101 == 4 )
  {
    a1->Md_4D4[0] = (cModelData *)((char *)pFile_380 + pFile_380[0x1E1]);
    a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E0));
    a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E2));
    a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E3));
    a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E3));
    a1->Md_4D4[5] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E1));
    v4 = 3;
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
    v2 = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C8));
    goto LABEL_9;
  }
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
  v2 = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C8));
  v4 = 0;
LABEL_9:
  a1->Md_4D4[0xF] = v2;
  a1->Md_4D4[0x10] = 0;
  a1->Md_4D4[0x11] = 0;
  a1->Md_4D4[0x12] = 0;
  a1->Md_4D4[0x13] = 0;
  a1->Md_4D4[0x14] = 0;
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
  Em10SetSeTbl(a1, v4);
  a1->Ganado_81C = 0;
  return Em12WeaponSet(a1);
}

//======================================================================
// Em12Init
// FO: 0x0007D140 | RVA: 0x0007DD40 | VA: 0x0047DD40 | address: VERIFIED
// 1.1.0 FO: 0x0007D200 | RVA: 0x0007DE00 | VA: 0x0047DE00 | code: same
// address taken by: prologEm12set
//======================================================================
cEm *__cdecl Em12Init(cEm *a1)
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
// prologEm12set
// FO: 0x0007D170 | RVA: 0x0007DD70 | VA: 0x0047DD70 | address: VERIFIED
// 1.1.0 FO: 0x0007D230 | RVA: 0x0007DE30 | VA: 0x0047DE30 | code: same
// called by: nobody found
//======================================================================
void prologEm12set()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em12Init;
  EmSetFunc = (int (__cdecl *)(_DWORD))Em12Set;
}
// 85017C: using guessed type int (__cdecl *EmSetFunc)(_DWORD);

//======================================================================
// dynInit_flt_850190_plusPi_6FBF30
// FO: 0x006FB390 | RVA: 0x006FBF90 | VA: 0x00AFBF90 | address: VERIFIED
// 1.1.0 FO: 0x006FC6E0 | RVA: 0x006FD2E0 | VA: 0x00AFD2E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_850190_plusPi_6FBF30()
{
  flt_850190 = flt_7F44D8 + 3.141592741012573;
}
// 7F44D8: using guessed type float flt_7F44D8;
// 850190: using guessed type float flt_850190;

