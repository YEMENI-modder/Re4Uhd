// em1f/em1f_set.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x00087040 .. 0x006FB530

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_7F47AC = 1.5707964; // weak | EXE VA 0x00BF37AC (1.1.0: 0x00BF47AC) VERIFIED
float flt_8501C4; // weak | EXE VA 0x00C4C944 (1.1.0: 0x00C501C4) VERIFIED

//======================================================================
// Em1fWeaponSet
// FO: 0x00087040 | RVA: 0x00087C40 | VA: 0x00487C40 | address: VERIFIED
// 1.1.0 FO: 0x00087100 | RVA: 0x00087D00 | VA: 0x00487D00 | code: same
// called by: Em1fSet
//======================================================================
_DWORD *__cdecl Em1fWeaponSet(_DWORD *a1)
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
  a1[0x174] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9B0);
  a1[0x175] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9B4);
  a1[0x176] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9D8);
  v2 = result[0xE0] + *(_DWORD *)(result[0xE0] + 0x9DC);
  a1[0x178] = 0;
  a1[0x177] = v2;
  a1[0x179] = 0;
  a1[0x17A] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9A8);
  a1[0x17B] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9AC);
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
// Em1fSet
// FO: 0x00087280 | RVA: 0x00087E80 | VA: 0x00487E80 | address: VERIFIED
// 1.1.0 FO: 0x00087340 | RVA: 0x00087F40 | VA: 0x00487F40 | code: same
// address taken by: prologEm1fset
//======================================================================
BOOL __cdecl Em1fSet(cEm10 *a1)
{
  _DWORD *v1; // eax
  _DWORD *v2; // eax
  cModelData *v3; // edx
  _DWORD *pFile_380; // eax
  int v5; // edx
  int v7; // [esp-4h] [ebp-Ch]

  if ( a1->type_101 == 0xF )
  {
    a1->Md_4D4[0] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x230));
    a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x22F));
    a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x249));
    a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x233));
    a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x233));
    pFile_380 = a1->pFile_380;
    v5 = pFile_380[0x24A];
    goto LABEL_8;
  }
  if ( a1->type_101 == 0x10 )
  {
    a1->Md_4D4[0] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x230));
    a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x22F));
    a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x24B));
    a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x233));
    a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x233));
    pFile_380 = a1->pFile_380;
    v5 = pFile_380[0x24C];
    v7 = 3;
LABEL_9:
    a1->Md_4D4[5] = (cModelData *)((char *)pFile_380 + v5);
    a1->Md_4D4[6] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x234));
    a1->Md_4D4[7] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x235));
    a1->Md_4D4[8] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x236));
    a1->Md_4D4[9] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x237));
    a1->Md_4D4[0xA] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x237));
    a1->Md_4D4[0xB] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x238));
    a1->Md_4D4[0xC] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x239));
    a1->Md_4D4[0xD] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23A));
    a1->Md_4D4[0xE] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23B));
    v3 = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23C));
    goto LABEL_10;
  }
  v1 = a1->pFile_380;
  if ( a1->type_101 == 0x18 )
  {
    a1->Md_4D4[0] = (cModelData *)((char *)v1 + v1[0x248]);
    a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x247));
    a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x24D));
    a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x233));
    a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x233));
    pFile_380 = a1->pFile_380;
    v5 = pFile_380[0x24E];
LABEL_8:
    v7 = 2;
    goto LABEL_9;
  }
  a1->Md_4D4[0] = (cModelData *)((char *)v1 + v1[0x230]);
  a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x22F));
  v2 = a1->pFile_380;
  a1->type_101 = 0xE;
  a1->Md_4D4[2] = (cModelData *)((char *)v2 + v2[0x231]);
  a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x233));
  a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x233));
  a1->Md_4D4[5] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x232));
  a1->Md_4D4[6] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x234));
  a1->Md_4D4[7] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x235));
  a1->Md_4D4[8] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x236));
  a1->Md_4D4[9] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x237));
  a1->Md_4D4[0xA] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x237));
  a1->Md_4D4[0xB] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x238));
  a1->Md_4D4[0xC] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x239));
  a1->Md_4D4[0xD] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23A));
  a1->Md_4D4[0xE] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23B));
  v3 = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23C));
  v7 = 0;
LABEL_10:
  a1->Md_4D4[0xF] = v3;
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
  Em10SetSeTbl(a1, v7);
  a1->Ganado_81C = 2;
  Em1fWeaponSet(a1);
  return EspDataLoad((uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x278), 0xD1u, ESP_DATALOAD_MULTI_OK);
}

//======================================================================
// Em1fInit
// FO: 0x00087800 | RVA: 0x00088400 | VA: 0x00488400 | address: VERIFIED
// 1.1.0 FO: 0x000878C0 | RVA: 0x000884C0 | VA: 0x004884C0 | code: same
// address taken by: prologEm1fset
//======================================================================
cEm *__cdecl Em1fInit(cEm *a1)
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
// prologEm1fset
// FO: 0x00087830 | RVA: 0x00088430 | VA: 0x00488430 | address: VERIFIED
// 1.1.0 FO: 0x000878F0 | RVA: 0x000884F0 | VA: 0x004884F0 | code: same
// called by: nobody found
//======================================================================
void prologEm1fset()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em1fInit;
  EmSetFunc = (int (__cdecl *)(_DWORD))Em1fSet;
}
// 85017C: using guessed type int (__cdecl *EmSetFunc)(_DWORD);

//======================================================================
// dynInit_flt_8501C4_plusPi_6FC0D0
// FO: 0x006FB530 | RVA: 0x006FC130 | VA: 0x00AFC130 | address: VERIFIED
// 1.1.0 FO: 0x006FC880 | RVA: 0x006FD480 | VA: 0x00AFD480 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8501C4_plusPi_6FC0D0()
{
  flt_8501C4 = flt_7F47AC + 3.141592741012573;
}
// 7F47AC: using guessed type float flt_7F47AC;
// 8501C4: using guessed type float flt_8501C4;

