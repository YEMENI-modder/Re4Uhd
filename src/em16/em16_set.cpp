// em16/em16_set.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x0007FAD0 .. 0x006FB410

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_7F4568 = 1.5707964; // weak | EXE VA 0x00BF3568 (1.1.0: 0x00BF4568) VERIFIED
float flt_8501A0; // weak | EXE VA 0x00C4C920 (1.1.0: 0x00C501A0) VERIFIED

//======================================================================
// Em16WeaponSet
// FO: 0x0007FAD0 | RVA: 0x000806D0 | VA: 0x004806D0 | address: VERIFIED
// 1.1.0 FO: 0x0007FB90 | RVA: 0x00080790 | VA: 0x00480790 | code: same
// called by: Em16Set
//======================================================================
int __cdecl Em16WeaponSet(int a1)
{
  int result; // eax
  int v2; // edx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx

  result = a1;
  *(_DWORD *)(a1 + 0x578) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x950);
  *(_DWORD *)(a1 + 0x57C) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x954);
  *(_DWORD *)(a1 + 0x580) = 0;
  *(_DWORD *)(a1 + 0x584) = 0;
  *(_DWORD *)(a1 + 0x588) = 0;
  *(_DWORD *)(a1 + 0x58C) = 0;
  *(_DWORD *)(a1 + 0x590) = 0;
  *(_DWORD *)(a1 + 0x594) = 0;
  *(_DWORD *)(a1 + 0x598) = 0;
  *(_DWORD *)(a1 + 0x59C) = 0;
  *(_DWORD *)(a1 + 0x5A0) = 0;
  *(_DWORD *)(a1 + 0x5A4) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x97C);
  *(_DWORD *)(a1 + 0x5A8) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x980);
  v2 = *(_DWORD *)(result + 0x380) + *(_DWORD *)(*(_DWORD *)(result + 0x380) + 0x984);
  *(_DWORD *)(a1 + 0x5B0) = 0;
  *(_DWORD *)(a1 + 0x5AC) = v2;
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
  v3 = *(_DWORD *)(a1 + 0x380);
  if ( *(_BYTE *)(a1 + 0x101) == 4 )
  {
    *(_DWORD *)(a1 + 0x5E0) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(v3 + 0x410);
    v4 = *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x414);
  }
  else
  {
    *(_DWORD *)(a1 + 0x5E0) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(v3 + 0x418);
    v4 = *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x41C);
  }
  v5 = *(_DWORD *)(a1 + 0x380) + v4;
  *(_DWORD *)(a1 + 0x5E8) = 0;
  *(_DWORD *)(a1 + 0x5E4) = v5;
  *(_DWORD *)(a1 + 0x5EC) = 0;
  *(_DWORD *)(a1 + 0x5F0) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x9C0);
  v6 = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x9C4);
  *(_DWORD *)(a1 + 0x5F8) = 0;
  *(_DWORD *)(a1 + 0x5F4) = v6;
  *(_DWORD *)(a1 + 0x5FC) = 0;
  *(_DWORD *)(a1 + 0x600) = 0;
  *(_DWORD *)(a1 + 0x604) = 0;
  *(_DWORD *)(a1 + 0x608) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x758);
  *(_DWORD *)(a1 + 0x60C) = *(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x75C);
  return result;
}

//======================================================================
// Em16Set
// FO: 0x0007FDE0 | RVA: 0x000809E0 | VA: 0x004809E0 | address: VERIFIED
// 1.1.0 FO: 0x0007FEA0 | RVA: 0x00080AA0 | VA: 0x00480AA0 | code: same
// address taken by: prologEm16set
//======================================================================
int __cdecl Em16Set(cEm10 *a1)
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
    a1->Md_4D4[0x10] = 0;
    a1->Md_4D4[0x11] = 0;
    a1->Md_4D4[0x12] = 0;
    a1->Md_4D4[0x13] = 0;
    a1->Md_4D4[0x14] = 0;
    a1->Md_4D4[0x15] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E4));
    pFile_380 = a1->pFile_380;
    v3 = pFile_380[0x1E6];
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
    a1->Md_4D4[0x15] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D1));
    pFile_380 = a1->pFile_380;
    v3 = pFile_380[0x1D2];
    v5 = 1;
LABEL_8:
    a1->Md_4D4[0x16] = (cModelData *)((char *)pFile_380 + v3);
    a1->Md_4D4[0x17] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D3));
    a1->Md_4D4[0x18] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D4));
    a1->Md_4D4[0x19] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D5));
    goto LABEL_9;
  }
  a1->type_101 = 0xC;
  a1->Md_4D4[0] = (cModelData *)((char *)v1 + v1[0x1CE]);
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
  a1->Md_4D4[0x15] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D1));
  a1->Md_4D4[0x16] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D2));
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
  return Em16WeaponSet((int)a1);
}

//======================================================================
// Em16Init
// FO: 0x00080750 | RVA: 0x00081350 | VA: 0x00481350 | address: VERIFIED
// 1.1.0 FO: 0x00080810 | RVA: 0x00081410 | VA: 0x00481410 | code: same
// address taken by: prologEm16set
//======================================================================
cEm *__cdecl Em16Init(cEm *a1)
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
// prologEm16set
// FO: 0x00080780 | RVA: 0x00081380 | VA: 0x00481380 | address: VERIFIED
// 1.1.0 FO: 0x00080840 | RVA: 0x00081440 | VA: 0x00481440 | code: same
// called by: nobody found
//======================================================================
void prologEm16set()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em16Init;
  EmSetFunc = (int (__cdecl *)(_DWORD))Em16Set;
}
// 85017C: using guessed type int (__cdecl *EmSetFunc)(_DWORD);

//======================================================================
// dynInit_flt_8501A0_plusPi_6FBFB0
// FO: 0x006FB410 | RVA: 0x006FC010 | VA: 0x00AFC010 | address: VERIFIED
// 1.1.0 FO: 0x006FC760 | RVA: 0x006FD360 | VA: 0x00AFD360 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8501A0_plusPi_6FBFB0()
{
  flt_8501A0 = flt_7F4568 + 3.141592741012573;
}
// 7F4568: using guessed type float flt_7F4568;
// 8501A0: using guessed type float flt_8501A0;

