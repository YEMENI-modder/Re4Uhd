// em1e/em1e_set.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x00086390 .. 0x006FB510

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_7F4788 = 1.5707964; // weak | EXE VA 0x00BF3788 (1.1.0: 0x00BF4788) VERIFIED
float flt_8501C0; // weak | EXE VA 0x00C4C940 (1.1.0: 0x00C501C0) VERIFIED

//======================================================================
// Em1eWeaponSet
// FO: 0x00086390 | RVA: 0x00086F90 | VA: 0x00486F90 | address: VERIFIED
// 1.1.0 FO: 0x00086450 | RVA: 0x00087050 | VA: 0x00487050 | code: same
// called by: Em1eSet
//======================================================================
_DWORD *__cdecl Em1eWeaponSet(_DWORD *a1)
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
// Em1eSet
// FO: 0x000865D0 | RVA: 0x000871D0 | VA: 0x004871D0 | address: VERIFIED
// 1.1.0 FO: 0x00086690 | RVA: 0x00087290 | VA: 0x00487290 | code: same
// address taken by: prologEm1eset
//======================================================================
BOOL __cdecl Em1eSet(cEm10 *a1)
{
  _DWORD *pFile_380; // eax
  int v3; // [esp-4h] [ebp-Ch]

  switch ( a1->type_101 )
  {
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
      v3 = 0;
      goto LABEL_8;
    case 0xFu:
      a1->Md_4D4[0] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x230));
      a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x22F));
      a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x249));
      a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x233));
      a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x233));
      a1->Md_4D4[5] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x24A));
      a1->Md_4D4[6] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x234));
      a1->Md_4D4[7] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x235));
      a1->Md_4D4[8] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x236));
      a1->Md_4D4[9] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x237));
      a1->Md_4D4[0xA] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x237));
      a1->Md_4D4[0xB] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x238));
      a1->Md_4D4[0xC] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x239));
      a1->Md_4D4[0xD] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23A));
      a1->Md_4D4[0xE] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23B));
      a1->Md_4D4[0xF] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23C));
      v3 = 2;
      goto LABEL_7;
    case 0x17u:
      a1->Md_4D4[0] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x248));
      a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x247));
      a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x24D));
      a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x233));
      a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x233));
      a1->Md_4D4[5] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x24E));
      a1->Md_4D4[6] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x234));
      a1->Md_4D4[7] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x235));
      a1->Md_4D4[8] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x236));
      a1->Md_4D4[9] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x237));
      a1->Md_4D4[0xA] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x237));
      a1->Md_4D4[0xB] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x238));
      a1->Md_4D4[0xC] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x239));
      a1->Md_4D4[0xD] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23A));
      a1->Md_4D4[0xE] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23B));
      a1->Md_4D4[0xF] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23C));
      v3 = 2;
      goto LABEL_7;
    case 0x19u:
      a1->Md_4D4[0] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x248));
      a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x247));
      a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x24B));
      a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x233));
      a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x233));
      a1->Md_4D4[5] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x24C));
      a1->Md_4D4[6] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x234));
      a1->Md_4D4[7] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x235));
      a1->Md_4D4[8] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x236));
      a1->Md_4D4[9] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x237));
      a1->Md_4D4[0xA] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x237));
      a1->Md_4D4[0xB] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x238));
      a1->Md_4D4[0xC] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x239));
      a1->Md_4D4[0xD] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23A));
      a1->Md_4D4[0xE] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23B));
      a1->Md_4D4[0xF] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23C));
      v3 = 2;
      goto LABEL_7;
    default:
      a1->Md_4D4[0] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x230));
      a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x22F));
      pFile_380 = a1->pFile_380;
      a1->type_101 = 0xE;
      a1->Md_4D4[2] = (cModelData *)((char *)pFile_380 + pFile_380[0x231]);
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
      a1->Md_4D4[0xF] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23C));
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
      a1->Ganado_81C = a1->type_101 == 6 ? 0 : 2;
      Em1eWeaponSet(a1);
      return EspDataLoad((uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x278), 0xD1u, ESP_DATALOAD_MULTI_OK);
  }
}

//======================================================================
// Em1eInit
// FO: 0x00086FD0 | RVA: 0x00087BD0 | VA: 0x00487BD0 | address: VERIFIED
// 1.1.0 FO: 0x00087090 | RVA: 0x00087C90 | VA: 0x00487C90 | code: same
// address taken by: prologEm1eset
//======================================================================
cEm *__cdecl Em1eInit(cEm *a1)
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
// prologEm1eset
// FO: 0x00087000 | RVA: 0x00087C00 | VA: 0x00487C00 | address: VERIFIED
// 1.1.0 FO: 0x000870C0 | RVA: 0x00087CC0 | VA: 0x00487CC0 | code: same
// called by: nobody found
//======================================================================
void prologEm1eset()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em1eInit;
  EmSetFunc = (int (__cdecl *)(_DWORD))Em1eSet;
}
// 85017C: using guessed type int (__cdecl *EmSetFunc)(_DWORD);

//======================================================================
// dynInit_flt_8501C0_plusPi_6FC0B0
// FO: 0x006FB510 | RVA: 0x006FC110 | VA: 0x00AFC110 | address: VERIFIED
// 1.1.0 FO: 0x006FC860 | RVA: 0x006FD460 | VA: 0x00AFD460 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8501C0_plusPi_6FC0B0()
{
  flt_8501C0 = flt_7F4788 + 3.141592741012573;
}
// 7F4788: using guessed type float flt_7F4788;
// 8501C0: using guessed type float flt_8501C0;

