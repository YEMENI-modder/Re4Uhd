// em1a/em1a_set.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x00083300 .. 0x006FB490

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_7F46F8 = 1.5707964; // weak | EXE VA 0x00BF36F8 (1.1.0: 0x00BF46F8) VERIFIED
float flt_8501B0; // weak | EXE VA 0x00C4C930 (1.1.0: 0x00C501B0) VERIFIED

//======================================================================
// Em1aWeaponSet
// FO: 0x00083300 | RVA: 0x00083F00 | VA: 0x00483F00 | address: VERIFIED
// 1.1.0 FO: 0x000833C0 | RVA: 0x00083FC0 | VA: 0x00483FC0 | code: same
// called by: Em1aSet
//======================================================================
_DWORD *__cdecl Em1aWeaponSet(_DWORD *a1)
{
  _DWORD *result; // eax
  int v2; // edx
  int v3; // edx

  result = a1;
  a1[0x15E] = 0;
  a1[0x15F] = 0;
  a1[0x160] = 0;
  a1[0x161] = 0;
  a1[0x162] = 0;
  a1[0x163] = 0;
  a1[0x164] = 0;
  a1[0x165] = 0;
  a1[0x166] = 0;
  a1[0x167] = 0;
  a1[0x168] = 0;
  a1[0x169] = 0;
  a1[0x16A] = 0;
  a1[0x16B] = 0;
  a1[0x16C] = 0;
  a1[0x16D] = 0;
  a1[0x16E] = 0;
  a1[0x16F] = 0;
  a1[0x170] = 0;
  a1[0x171] = 0;
  a1[0x172] = 0;
  a1[0x173] = 0;
  a1[0x174] = 0;
  a1[0x175] = 0;
  a1[0x176] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9D8);
  v2 = result[0xE0] + *(_DWORD *)(result[0xE0] + 0x9DC);
  a1[0x178] = 0;
  a1[0x177] = v2;
  a1[0x179] = 0;
  a1[0x17A] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9B8);
  a1[0x17B] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9BC);
  a1[0x17C] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9C0);
  a1[0x17D] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9C4);
  a1[0x17E] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9C8);
  a1[0x17F] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9CC);
  a1[0x180] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9D0);
  v3 = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9D4);
  a1[0x182] = 0;
  a1[0x181] = v3;
  a1[0x183] = 0;
  return result;
}

//======================================================================
// Em1aSet
// FO: 0x00083510 | RVA: 0x00084110 | VA: 0x00484110 | address: VERIFIED
// 1.1.0 FO: 0x000835D0 | RVA: 0x000841D0 | VA: 0x004841D0 | code: same
// address taken by: prologEm1aset
//======================================================================
_DWORD *__cdecl Em1aSet(cEm10 *a1)
{
  _DWORD *v1; // eax
  _DWORD *v2; // eax
  int v3; // ecx
  _DWORD *pFile_380; // eax

  if ( a1->type_101 == 8 )
  {
    pFile_380 = a1->pFile_380;
    a1->type_101 = 8;
    a1->Md_4D4[0] = (cModelData *)((char *)pFile_380 + pFile_380[0x21A]);
    a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1FC));
    a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x21B));
    a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1FF));
    a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x200));
    a1->Md_4D4[5] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x21C));
    a1->Md_4D4[6] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x204));
    a1->Md_4D4[7] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x205));
    a1->Md_4D4[8] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x206));
    a1->Md_4D4[9] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x207));
    a1->Md_4D4[0xA] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x207));
    a1->Md_4D4[0xA] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x207));
    a1->Md_4D4[0xB] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x208));
    a1->Md_4D4[0xC] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x209));
    a1->Md_4D4[0xD] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20A));
    a1->Md_4D4[0xE] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20B));
    a1->Md_4D4[0xF] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20C));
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
    a1->Md_4D4[0x1A] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x202));
    a1->Md_4D4[0x1B] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x203));
    a1->Md_4D4[0x1C] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20D));
    a1->Md_4D4[0x1D] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20E));
    a1->Md_4D4[0x1E] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20F));
    a1->Md_4D4[0x1F] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x210));
    a1->Md_4D4[0x20] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x211));
    a1->Md_4D4[0x21] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x212));
    a1->Md_4D4[0x22] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x213));
    a1->Md_4D4[0x23] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x214));
    a1->Md_4D4[0x24] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x215));
    a1->Md_4D4[0x25] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x216));
    a1->Md_4D4[0x26] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x217));
    a1->Md_4D4[0x27] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x218));
    a1->Md_4D4[0x28] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x219));
    Em10SetSeTbl(a1, 3);
  }
  else
  {
    v1 = a1->pFile_380;
    if ( a1->type_101 == 9 )
    {
      a1->Md_4D4[0] = (cModelData *)((char *)v1 + v1[0x21E]);
      a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x21D));
      v2 = a1->pFile_380;
      v3 = v2[0x21F];
    }
    else
    {
      a1->type_101 = 7;
      a1->Md_4D4[0] = (cModelData *)((char *)v1 + v1[0x1FD]);
      a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1FC));
      v2 = a1->pFile_380;
      v3 = v2[0x1FE];
    }
    a1->Md_4D4[2] = (cModelData *)((char *)v2 + v3);
    a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1FF));
    a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x200));
    a1->Md_4D4[5] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x201));
    a1->Md_4D4[6] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x204));
    a1->Md_4D4[7] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x205));
    a1->Md_4D4[8] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x206));
    a1->Md_4D4[9] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x207));
    a1->Md_4D4[0xA] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x207));
    a1->Md_4D4[0xA] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x207));
    a1->Md_4D4[0xB] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x208));
    a1->Md_4D4[0xC] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x209));
    a1->Md_4D4[0xD] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20A));
    a1->Md_4D4[0xE] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20B));
    a1->Md_4D4[0xF] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20C));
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
    a1->Md_4D4[0x1A] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x202));
    a1->Md_4D4[0x1B] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x203));
    a1->Md_4D4[0x1C] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20D));
    a1->Md_4D4[0x1D] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20E));
    a1->Md_4D4[0x1E] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20F));
    a1->Md_4D4[0x1F] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x210));
    a1->Md_4D4[0x20] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x211));
    a1->Md_4D4[0x21] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x212));
    a1->Md_4D4[0x22] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x213));
    a1->Md_4D4[0x23] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x214));
    a1->Md_4D4[0x24] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x215));
    a1->Md_4D4[0x25] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x216));
    a1->Md_4D4[0x26] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x217));
    a1->Md_4D4[0x27] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x218));
    a1->Md_4D4[0x28] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x219));
    if ( (a1->emListIndex_3A0 & 1) != 0 )
      Em10SetSeTbl(a1, 0);
    else
      Em10SetSeTbl(a1, 2);
  }
  a1->Ganado_81C = 1;
  return Em1aWeaponSet(a1);
}

//======================================================================
// Em1aInit
// FO: 0x00083CB0 | RVA: 0x000848B0 | VA: 0x004848B0 | address: VERIFIED
// 1.1.0 FO: 0x00083D70 | RVA: 0x00084970 | VA: 0x00484970 | code: same
// address taken by: prologEm1aset
//======================================================================
cEm *__cdecl Em1aInit(cEm *a1)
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
// prologEm1aset
// FO: 0x00083CE0 | RVA: 0x000848E0 | VA: 0x004848E0 | address: VERIFIED
// 1.1.0 FO: 0x00083DA0 | RVA: 0x000849A0 | VA: 0x004849A0 | code: same
// called by: nobody found
//======================================================================
void prologEm1aset()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em1aInit;
  EmSetFunc = (int (__cdecl *)(_DWORD))Em1aSet;
}
// 85017C: using guessed type int (__cdecl *EmSetFunc)(_DWORD);

//======================================================================
// dynInit_flt_8501B0_plusPi_6FC030
// FO: 0x006FB490 | RVA: 0x006FC090 | VA: 0x00AFC090 | address: VERIFIED
// 1.1.0 FO: 0x006FC7E0 | RVA: 0x006FD3E0 | VA: 0x00AFD3E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8501B0_plusPi_6FC030()
{
  flt_8501B0 = flt_7F46F8 + 3.141592741012573;
}
// 7F46F8: using guessed type float flt_7F46F8;
// 8501B0: using guessed type float flt_8501B0;

