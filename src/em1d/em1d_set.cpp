// em1d/em1d_set.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x000857A0 .. 0x006FB4F0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_7F4764 = 1.5707964; // weak | EXE VA 0x00BF3764 (1.1.0: 0x00BF4764) VERIFIED
float flt_8501BC; // weak | EXE VA 0x00C4C93C (1.1.0: 0x00C501BC) VERIFIED

//======================================================================
// Em1dWeaponSet
// FO: 0x000857A0 | RVA: 0x000863A0 | VA: 0x004863A0 | address: VERIFIED
// 1.1.0 FO: 0x00085860 | RVA: 0x00086460 | VA: 0x00486460 | code: same
// called by: Em1dSet
//======================================================================
_DWORD *__cdecl Em1dWeaponSet(_DWORD *a1)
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
// Em1dSet
// FO: 0x000859E0 | RVA: 0x000865E0 | VA: 0x004865E0 | address: VERIFIED
// 1.1.0 FO: 0x00085AA0 | RVA: 0x000866A0 | VA: 0x004866A0 | code: same
// address taken by: prologEm1dset
//======================================================================
BOOL __cdecl Em1dSet(cEm10 *a1)
{
  uint8_t type_101; // al
  bool v2; // zf
  _DWORD *pFile_380; // eax
  _DWORD *v4; // eax
  int v5; // ecx
  cModelData *v6; // ecx
  _DWORD *v7; // eax
  _DWORD *v8; // eax
  int v9; // ecx
  _DWORD *v10; // eax
  _DWORD *v11; // eax
  int v12; // ecx
  _DWORD *v13; // eax
  int v15; // [esp-4h] [ebp-Ch]

  type_101 = a1->type_101;
  switch ( type_101 )
  {
    case 2u:
      a1->Md_4D4[0] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x22C));
      a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x22B));
      a1->Md_4D4[2] = 0;
      a1->Md_4D4[3] = 0;
      a1->Md_4D4[4] = 0;
      a1->Md_4D4[5] = 0;
      a1->Md_4D4[6] = 0;
      a1->Md_4D4[7] = 0;
      a1->Md_4D4[8] = 0;
      a1->Md_4D4[9] = 0;
      a1->Md_4D4[0xA] = 0;
      a1->Md_4D4[0xB] = 0;
      a1->Md_4D4[0xC] = 0;
      a1->Md_4D4[0xD] = 0;
      a1->Md_4D4[0xE] = 0;
      a1->Md_4D4[0xF] = 0;
      v15 = 1;
      goto LABEL_20;
    case 0xFu:
    case 0x13u:
      v2 = type_101 == 0xF;
      pFile_380 = a1->pFile_380;
      if ( v2 )
      {
        a1->Md_4D4[0] = (cModelData *)((char *)pFile_380 + pFile_380[0x230]);
        v4 = a1->pFile_380;
        v5 = v4[0x22F];
      }
      else
      {
        a1->Md_4D4[0] = (cModelData *)((char *)pFile_380 + pFile_380[0x248]);
        v4 = a1->pFile_380;
        v5 = v4[0x247];
      }
      a1->Md_4D4[1] = (cModelData *)((char *)v4 + v5);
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
      v6 = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23C));
      v15 = 2;
      goto LABEL_19;
    case 0x10u:
    case 0x14u:
      v2 = type_101 == 0x10;
      v7 = a1->pFile_380;
      if ( v2 )
      {
        a1->Md_4D4[0] = (cModelData *)((char *)v7 + v7[0x230]);
        v8 = a1->pFile_380;
        v9 = v8[0x22F];
      }
      else
      {
        a1->Md_4D4[0] = (cModelData *)((char *)v7 + v7[0x248]);
        v8 = a1->pFile_380;
        v9 = v8[0x247];
      }
      a1->Md_4D4[1] = (cModelData *)((char *)v8 + v9);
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
      v6 = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23C));
      v15 = 3;
      goto LABEL_19;
    case 0x11u:
    case 0x15u:
      v2 = type_101 == 0x11;
      v10 = a1->pFile_380;
      if ( v2 )
      {
        a1->Md_4D4[0] = (cModelData *)((char *)v10 + v10[0x230]);
        v11 = a1->pFile_380;
        v12 = v11[0x22F];
      }
      else
      {
        a1->Md_4D4[0] = (cModelData *)((char *)v10 + v10[0x248]);
        v11 = a1->pFile_380;
        v12 = v11[0x247];
      }
      a1->Md_4D4[1] = (cModelData *)((char *)v11 + v12);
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
      v6 = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23C));
      v15 = 2;
      goto LABEL_19;
    default:
      v2 = type_101 == 0x12;
      v13 = a1->pFile_380;
      if ( v2 )
      {
        a1->Md_4D4[0] = (cModelData *)((char *)v13 + v13[0x248]);
        a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x247));
      }
      else
      {
        a1->Md_4D4[0] = (cModelData *)((char *)v13 + v13[0x230]);
        a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x22F));
        a1->type_101 = 0xE;
      }
      a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x231));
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
      v6 = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23C));
      v15 = 0;
LABEL_19:
      a1->Md_4D4[0xF] = v6;
LABEL_20:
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
      Em10SetSeTbl(a1, v15);
      a1->Ganado_81C = 2;
      Em1dWeaponSet(a1);
      EspDataLoad((uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1A4), 0xD0u, ESP_DATALOAD_MULTI_OK);
      return EspDataLoad((uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x278), 0xD1u, ESP_DATALOAD_MULTI_OK);
  }
}

//======================================================================
// Em1dInit
// FO: 0x00086320 | RVA: 0x00086F20 | VA: 0x00486F20 | address: VERIFIED
// 1.1.0 FO: 0x000863E0 | RVA: 0x00086FE0 | VA: 0x00486FE0 | code: same
// address taken by: prologEm1dset
//======================================================================
cEm *__cdecl Em1dInit(cEm *a1)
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
// prologEm1dset
// FO: 0x00086350 | RVA: 0x00086F50 | VA: 0x00486F50 | address: VERIFIED
// 1.1.0 FO: 0x00086410 | RVA: 0x00087010 | VA: 0x00487010 | code: same
// called by: nobody found
//======================================================================
void prologEm1dset()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em1dInit;
  EmSetFunc = (int (__cdecl *)(_DWORD))Em1dSet;
}
// 85017C: using guessed type int (__cdecl *EmSetFunc)(_DWORD);

//======================================================================
// dynInit_flt_8501BC_plusPi_6FC090
// FO: 0x006FB4F0 | RVA: 0x006FC0F0 | VA: 0x00AFC0F0 | address: VERIFIED
// 1.1.0 FO: 0x006FC840 | RVA: 0x006FD440 | VA: 0x00AFD440 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8501BC_plusPi_6FC090()
{
  flt_8501BC = flt_7F4764 + 3.141592741012573;
}
// 7F4764: using guessed type float flt_7F4764;
// 8501BC: using guessed type float flt_8501BC;

