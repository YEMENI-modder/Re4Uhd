// em15/em15_set.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x0007EEC0 .. 0x006FB3F0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_7F4544 = 1.5707964; // weak | EXE VA 0x00BF3544 (1.1.0: 0x00BF4544) VERIFIED
float flt_85019C; // weak | EXE VA 0x00C4C91C (1.1.0: 0x00C5019C) VERIFIED

//======================================================================
// Em15WeaponSet
// FO: 0x0007EEC0 | RVA: 0x0007FAC0 | VA: 0x0047FAC0 | address: VERIFIED
// 1.1.0 FO: 0x0007EF80 | RVA: 0x0007FB80 | VA: 0x0047FB80 | code: same
// called by: Em15Set
//======================================================================
int __cdecl Em15WeaponSet(int a1)
{
  int result; // eax
  int v2; // edx
  int v3; // esi
  int v4; // edx
  int v5; // edx

  result = a1;
  *(_DWORD *)(a1 + 0x578) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x950);
  *(_DWORD *)(a1 + 0x57C) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x954);
  *(_DWORD *)(a1 + 0x580) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x958);
  *(_DWORD *)(a1 + 0x584) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x95C);
  *(_DWORD *)(a1 + 0x588) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x960);
  *(_DWORD *)(a1 + 0x58C) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x964);
  *(_DWORD *)(a1 + 0x590) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x968);
  *(_DWORD *)(a1 + 0x594) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x96C);
  *(_DWORD *)(a1 + 0x598) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x970);
  *(_DWORD *)(a1 + 0x59C) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x974);
  *(_DWORD *)(a1 + 0x5A0) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x978);
  *(_DWORD *)(a1 + 0x5A4) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x97C);
  *(_DWORD *)(a1 + 0x5A8) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x980);
  *(_DWORD *)(a1 + 0x5AC) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x984);
  *(_DWORD *)(a1 + 0x5B0) = 0;
  *(_DWORD *)(a1 + 0x5B4) = 0;
  *(_DWORD *)(a1 + 0x5B8) = 0;
  *(_DWORD *)(a1 + 0x5BC) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x994);
  *(_DWORD *)(a1 + 0x5C0) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x998);
  *(_DWORD *)(a1 + 0x5C4) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x99C);
  *(_DWORD *)(a1 + 0x5C8) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x9A0);
  *(_DWORD *)(a1 + 0x5CC) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x9A4);
  *(_DWORD *)(a1 + 0x5D0) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x9A8);
  *(_DWORD *)(a1 + 0x5D4) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x9AC);
  *(_DWORD *)(a1 + 0x5D8) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x9B0);
  *(_DWORD *)(a1 + 0x5DC) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x9B4);
  v2 = *(_DWORD *)(a1 + 0x380);
  if ( *(_BYTE *)(a1 + 0x101) == 4 )
    v3 = *(_DWORD *)(v2 + 0x410);
  else
    v3 = *(_DWORD *)(v2 + 0x418);
  *(_DWORD *)(a1 + 0x5E0) = v2 + v3;
  v4 = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x414);
  *(_DWORD *)(a1 + 0x5E8) = 0;
  *(_DWORD *)(a1 + 0x5E4) = v4;
  *(_DWORD *)(a1 + 0x5EC) = 0;
  *(_DWORD *)(a1 + 0x5F0) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x9C0);
  v5 = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x9C4);
  *(_DWORD *)(a1 + 0x5F8) = 0;
  *(_DWORD *)(a1 + 0x5F4) = v5;
  *(_DWORD *)(a1 + 0x5FC) = 0;
  *(_DWORD *)(a1 + 0x600) = 0;
  *(_DWORD *)(a1 + 0x604) = 0;
  *(_DWORD *)(a1 + 0x608) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x758);
  *(_DWORD *)(a1 + 0x60C) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x75C);
  return result;
}

//======================================================================
// Em15Set
// FO: 0x0007F240 | RVA: 0x0007FE40 | VA: 0x0047FE40 | address: VERIFIED
// 1.1.0 FO: 0x0007F300 | RVA: 0x0007FF00 | VA: 0x0047FF00 | code: same
// address taken by: prologEm15set
//======================================================================
int __cdecl Em15Set(cEm10 *a1)
{
  _DWORD *v1; // eax
  _DWORD *pFile_380; // eax
  int v3; // ecx
  int v5; // [esp-4h] [ebp-Ch]

  if ( a1->type_101 == 3 )
  {
    a1->Md_4D4[0] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DD));
    a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DC));
    a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DE));
    a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DF));
    a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DF));
    pFile_380 = a1->pFile_380;
    v3 = pFile_380[0x1DD];
    v5 = 2;
    goto LABEL_8;
  }
  if ( a1->type_101 == 4 )
  {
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
    a1->Md_4D4[0x10] = 0;
    a1->Md_4D4[0x11] = 0;
    a1->Md_4D4[0x12] = 0;
    a1->Md_4D4[0x13] = 0;
    a1->Md_4D4[0x14] = 0;
    a1->Md_4D4[0x15] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E4));
    a1->Md_4D4[0x16] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E5));
    a1->Md_4D4[0x17] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D3));
    a1->Md_4D4[0x18] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D4));
    a1->Md_4D4[0x19] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D5));
    v5 = 3;
    goto LABEL_9;
  }
  v1 = a1->pFile_380;
  if ( a1->type_101 == 0xB )
  {
    a1->type_101 = 0xB;
    a1->Md_4D4[0] = (cModelData *)((char *)v1 + v1[0x1CA]);
    a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C9));
    a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1CB));
    a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1CC));
    a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1CC));
    pFile_380 = a1->pFile_380;
    v3 = pFile_380[0x1CA];
    v5 = 1;
LABEL_8:
    a1->Md_4D4[5] = (cModelData *)((char *)pFile_380 + v3);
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
    a1->Md_4D4[0x16] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E6));
    a1->Md_4D4[0x17] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D3));
    a1->Md_4D4[0x18] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D4));
    a1->Md_4D4[0x19] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D5));
    goto LABEL_9;
  }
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
  a1->Md_4D4[0xF] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C8));
  a1->Md_4D4[0x10] = 0;
  a1->Md_4D4[0x11] = 0;
  a1->Md_4D4[0x12] = 0;
  a1->Md_4D4[0x13] = 0;
  a1->Md_4D4[0x14] = 0;
  a1->Md_4D4[0x15] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E4));
  a1->Md_4D4[0x16] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E6));
  a1->Md_4D4[0x17] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D3));
  a1->Md_4D4[0x18] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D4));
  a1->Md_4D4[0x19] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D5));
  v5 = 0;
LABEL_9:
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
  Em10SetSeTbl(a1, v5);
  a1->Ganado_81C = 0;
  return Em15WeaponSet((int)a1);
}

//======================================================================
// Em15Init
// FO: 0x0007FA60 | RVA: 0x00080660 | VA: 0x00480660 | address: VERIFIED
// 1.1.0 FO: 0x0007FB20 | RVA: 0x00080720 | VA: 0x00480720 | code: same
// address taken by: prologEm15set
//======================================================================
cEm *__cdecl Em15Init(cEm *a1)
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
// prologEm15set
// FO: 0x0007FA90 | RVA: 0x00080690 | VA: 0x00480690 | address: VERIFIED
// 1.1.0 FO: 0x0007FB50 | RVA: 0x00080750 | VA: 0x00480750 | code: same
// called by: nobody found
//======================================================================
void prologEm15set()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em15Init;
  EmSetFunc = (int (__cdecl *)(_DWORD))Em15Set;
}
// 85017C: using guessed type int (__cdecl *EmSetFunc)(_DWORD);

//======================================================================
// dynInit_flt_85019C_plusPi_6FBF90
// FO: 0x006FB3F0 | RVA: 0x006FBFF0 | VA: 0x00AFBFF0 | address: VERIFIED
// 1.1.0 FO: 0x006FC740 | RVA: 0x006FD340 | VA: 0x00AFD340 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_85019C_plusPi_6FBF90()
{
  flt_85019C = flt_7F4544 + 3.141592741012573;
}
// 7F4544: using guessed type float flt_7F4544;
// 85019C: using guessed type float flt_85019C;

