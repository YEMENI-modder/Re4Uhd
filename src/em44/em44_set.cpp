// em44/em44_set.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x0017B810 .. 0x0017C530

#include "bio4.h"

//======================================================================
// Em44WeaponSet
// FO: 0x0017B810 | RVA: 0x0017C410 | VA: 0x0057C410 | address: VERIFIED
// 1.1.0 FO: 0x0017B8F0 | RVA: 0x0017C4F0 | VA: 0x0057C4F0 | code: same
// called by: Em44Set
//======================================================================
int __cdecl Em44WeaponSet(int a1)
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
// Em44Set
// FO: 0x0017BB90 | RVA: 0x0017C790 | VA: 0x0057C790 | address: VERIFIED
// 1.1.0 FO: 0x0017BC70 | RVA: 0x0017C870 | VA: 0x0057C870 | code: same
// address taken by: prologEm44set
//======================================================================
int __cdecl Em44Set(cEm10 *a1)
{
  uint8_t type_101; // al
  bool v2; // zf
  _DWORD *v3; // eax
  _DWORD *pFile_380; // eax
  int v5; // ecx
  _DWORD *v6; // eax
  int v8; // [esp-4h] [ebp-Ch]

  type_101 = a1->type_101;
  if ( type_101 == 4 )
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
    pFile_380 = a1->pFile_380;
    v5 = pFile_380[0x1E5];
    v8 = 3;
    goto LABEL_8;
  }
  if ( type_101 == 0xB )
  {
    v6 = a1->pFile_380;
    a1->type_101 = 0xB;
    a1->Md_4D4[0] = (cModelData *)((char *)v6 + v6[0x1CA]);
    a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C9));
    a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1CB));
    a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1CC));
    a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1CC));
    a1->Md_4D4[5] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1CA));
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
    v8 = 1;
    goto LABEL_9;
  }
  v2 = type_101 == 0x1A;
  v3 = a1->pFile_380;
  if ( v2 )
  {
    a1->Md_4D4[0] = (cModelData *)((char *)v3 + v3[0x1D9]);
    a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D8));
    a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DA));
    a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DB));
    a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1DB));
    a1->Md_4D4[5] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2BE));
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
    pFile_380 = a1->pFile_380;
    v5 = pFile_380[0x1E6];
    v8 = 2;
LABEL_8:
    a1->Md_4D4[0x16] = (cModelData *)((char *)pFile_380 + v5);
    a1->Md_4D4[0x17] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D3));
    a1->Md_4D4[0x18] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D4));
    a1->Md_4D4[0x19] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D5));
    goto LABEL_9;
  }
  a1->type_101 = 0;
  a1->Md_4D4[0] = (cModelData *)((char *)v3 + v3[0x1BD]);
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
  v8 = 0;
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
  Em10SetSeTbl(a1, v8);
  a1->Ganado_81C = 0;
  return Em44WeaponSet((int)a1);
}

//======================================================================
// Em44Init
// FO: 0x0017C500 | RVA: 0x0017D100 | VA: 0x0057D100 | address: VERIFIED
// 1.1.0 FO: 0x0017C5E0 | RVA: 0x0017D1E0 | VA: 0x0057D1E0 | code: same
// address taken by: prologEm44set
//======================================================================
cEm *__cdecl Em44Init(cEm *a1)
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
// prologEm44set
// FO: 0x0017C530 | RVA: 0x0017D130 | VA: 0x0057D130 | address: VERIFIED
// 1.1.0 FO: 0x0017C610 | RVA: 0x0017D210 | VA: 0x0057D210 | code: same
// called by: nobody found
//======================================================================
void prologEm44set()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em44Init;
  EmSetFunc = (int (__cdecl *)(_DWORD))Em44Set;
}
// 85017C: using guessed type int (__cdecl *EmSetFunc)(_DWORD);

