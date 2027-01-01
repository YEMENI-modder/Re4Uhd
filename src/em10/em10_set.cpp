// em10/em10_set.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x0007B0D0 .. 0x006FB350

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_7F4490 = 1.5707964; // weak | EXE VA 0x00BF3490 (1.1.0: 0x00BF4490) VERIFIED
float flt_850188; // weak | EXE VA 0x00C4C908 (1.1.0: 0x00C50188) VERIFIED

//======================================================================
// Em10WeaponSet
// FO: 0x0007B0D0 | RVA: 0x0007BCD0 | VA: 0x0047BCD0 | address: VERIFIED
// 1.1.0 FO: 0x0007B190 | RVA: 0x0007BD90 | VA: 0x0047BD90 | code: same
// called by: Em10Set
//======================================================================
cEm10 *Em10WeaponSet(cEm10 *em10)
{
  cEm10 *result;
  uint32_t *pFile;
  int v3;
  char *v4;

  result = em10;
  em10->Wmd_578[0] = (uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x254);
  em10->Wmd_578[1] = (uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x255);
  em10->Wmd_578[2] = (uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x256);
  em10->Wmd_578[3] = (uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x257);
  em10->Wmd_578[4] = (uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x258);
  em10->Wmd_578[5] = (uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x259);
  em10->Wmd_578[6] = (uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x25A);
  em10->Wmd_578[7] = (uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x25B);
  em10->Wmd_578[8] = (uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x25C);
  em10->Wmd_578[9] = (uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x25D);
  em10->Wmd_578[0xA] = (uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x25E);
  em10->Wmd_578[0xB] = (uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x25F);
  em10->Wmd_578[0xC] = (uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x260);
  em10->Wmd_578[0xD] = (uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x261);
  em10->Wmd_578[0xE] = (uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x262);
  em10->Wmd_578[0xF] = (uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x263);
  em10->Wmd_578[0x10] = (uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x264);
  em10->Wmd_578[0x11] = (uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x265);
  em10->Wmd_578[0x12] = (uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x266);
  em10->Wmd_578[0x13] = (uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x267);
  em10->Wmd_578[0x14] = (uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x268);
  em10->Wmd_578[0x15] = (uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x269);
  em10->Wmd_578[0x16] = (uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x26A);
  em10->Wmd_578[0x17] = (uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x26B);
  em10->Wmd_578[0x18] = (uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x26C);
  em10->Wmd_578[0x19] = (uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x26D);
  pFile = em10->pFile_380;
  if ( em10->type_101 == 4 )
    v3 = pFile[0x104];
  else
    v3 = pFile[0x106];
  em10->Wmd_578[0x1A] = (uint32_t)pFile + v3;
  em10->Wmd_578[0x1B] = (uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x105);
  em10->Wmd_578[0x1C] = 0;
  em10->Wmd_578[0x1D] = 0;
  em10->Wmd_578[0x1E] = (uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x270);
  v4 = (char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x271);
  em10->Wmd_578[0x20] = 0;
  em10->Wmd_578[0x1F] = (uint32_t)v4;
  em10->Wmd_578[0x21] = 0;
  em10->Wmd_578[0x22] = 0;
  em10->Wmd_578[0x23] = 0;
  em10->Wmd_578[0x24] = 0;
  em10->Wmd_578[0x25] = 0;
  return result;
}

//======================================================================
// Em10Set
// FO: 0x0007B430 | RVA: 0x0007C030 | VA: 0x0047C030 | address: VERIFIED
// 1.1.0 FO: 0x0007B4F0 | RVA: 0x0007C0F0 | VA: 0x0047C0F0 | code: same
// address taken by: prologEm10set
//======================================================================
cEm10 *Em10Set(cEm10 *em10)
{
  uint32_t *pFile;
  cModelData *modelData;
  uint32_t *pFile2;
  int v4;
  uint32_t *pFile3;
  int v6;
  int v8;

  if ( em10->type_101 == 1 )
  {
    em10->Md_4D4[0] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D9));
    em10->Md_4D4[1] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D8));
    em10->Md_4D4[2] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DA));
    em10->Md_4D4[3] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DB));
    em10->Md_4D4[4] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DB));
    pFile3 = em10->pFile_380;
    v6 = pFile3[0x1D9];
    v8 = 1;
    goto LABEL_8;
  }
  if ( em10->type_101 == 3 )
  {
    em10->Md_4D4[0] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DD));
    em10->Md_4D4[1] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DC));
    em10->Md_4D4[2] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DE));
    em10->Md_4D4[3] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DF));
    em10->Md_4D4[4] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DF));
    pFile3 = em10->pFile_380;
    v6 = pFile3[0x1DD];
    v8 = 2;
LABEL_8:
    em10->Md_4D4[5] = (cModelData *)((char *)pFile3 + v6);
    em10->Md_4D4[6] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C0));
    em10->Md_4D4[7] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C1));
    em10->Md_4D4[8] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C2));
    em10->Md_4D4[9] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C3));
    em10->Md_4D4[0xA] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C4));
    em10->Md_4D4[0xB] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C5));
    em10->Md_4D4[0xC] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C6));
    em10->Md_4D4[0xD] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C7));
    em10->Md_4D4[0xE] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C8));
    modelData = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C8));
    goto LABEL_9;
  }
  pFile = em10->pFile_380;
  if ( em10->type_101 != 4 )
  {
    em10->type_101 = 0;
    em10->Md_4D4[0] = (cModelData *)((char *)pFile + pFile[0x1BD]);
    em10->Md_4D4[1] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1BC));
    em10->Md_4D4[2] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1BE));
    em10->Md_4D4[3] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1BF));
    em10->Md_4D4[4] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1BF));
    em10->Md_4D4[5] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1BD));
    em10->Md_4D4[6] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C0));
    em10->Md_4D4[7] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C1));
    em10->Md_4D4[8] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C2));
    em10->Md_4D4[9] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C3));
    em10->Md_4D4[0xA] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C4));
    em10->Md_4D4[0xB] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C5));
    em10->Md_4D4[0xC] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C6));
    em10->Md_4D4[0xD] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C7));
    em10->Md_4D4[0xE] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C8));
    modelData = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C8));
    v8 = 0;
LABEL_9:
    em10->Md_4D4[0xF] = modelData;
    em10->Md_4D4[0x10] = 0;
    em10->Md_4D4[0x11] = 0;
    em10->Md_4D4[0x12] = 0;
    em10->Md_4D4[0x13] = 0;
    em10->Md_4D4[0x14] = 0;
    em10->Md_4D4[0x15] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1E4));
    pFile2 = em10->pFile_380;
    v4 = pFile2[0x1E6];
    goto LABEL_10;
  }
  em10->Md_4D4[0] = (cModelData *)((char *)pFile + pFile[0x1E1]);
  em10->Md_4D4[1] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1E0));
  em10->Md_4D4[2] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1E2));
  em10->Md_4D4[3] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1E3));
  em10->Md_4D4[4] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1E3));
  em10->Md_4D4[5] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1E1));
  em10->Md_4D4[6] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C0));
  em10->Md_4D4[7] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C1));
  em10->Md_4D4[8] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C2));
  em10->Md_4D4[9] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C3));
  em10->Md_4D4[0xA] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C4));
  em10->Md_4D4[0xB] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C5));
  em10->Md_4D4[0xC] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C6));
  em10->Md_4D4[0xD] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C7));
  em10->Md_4D4[0xE] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C8));
  em10->Md_4D4[0xF] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C8));
  em10->Md_4D4[0x10] = 0;
  em10->Md_4D4[0x11] = 0;
  em10->Md_4D4[0x12] = 0;
  em10->Md_4D4[0x13] = 0;
  em10->Md_4D4[0x14] = 0;
  em10->Md_4D4[0x15] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1E4));
  pFile2 = em10->pFile_380;
  v4 = pFile2[0x1E5];
  v8 = 3;
LABEL_10:
  em10->Md_4D4[0x16] = (cModelData *)((char *)pFile2 + v4);
  em10->Md_4D4[0x17] = 0;
  em10->Md_4D4[0x18] = 0;
  em10->Md_4D4[0x19] = 0;
  em10->Md_4D4[0x1A] = 0;
  em10->Md_4D4[0x1B] = 0;
  em10->Md_4D4[0x1C] = 0;
  em10->Md_4D4[0x1D] = 0;
  em10->Md_4D4[0x1E] = 0;
  em10->Md_4D4[0x1F] = 0;
  em10->Md_4D4[0x20] = 0;
  em10->Md_4D4[0x21] = 0;
  em10->Md_4D4[0x22] = 0;
  em10->Md_4D4[0x23] = 0;
  em10->Md_4D4[0x24] = 0;
  em10->Md_4D4[0x25] = 0;
  em10->Md_4D4[0x26] = 0;
  em10->Md_4D4[0x27] = 0;
  em10->Md_4D4[0x28] = 0;
  Em10SetSeTbl(em10, v8);
  em10->Ganado_81C = 0;
  return Em10WeaponSet(em10);
}

//======================================================================
// Em10Init
// FO: 0x0007BB60 | RVA: 0x0007C760 | VA: 0x0047C760 | address: VERIFIED
// 1.1.0 FO: 0x0007BC20 | RVA: 0x0007C820 | VA: 0x0047C820 | code: same
// address taken by: prologEm10set
//======================================================================
cEm10 *Em10Init(cEm10 *em10)
{
  cEm10 *result;

  if ( em10 )
  {
    result = (cEm10 *)cEm::cEm(em10);
    em10->__vftable = &cEm10::`vftable';
  }
  return result;
}

//======================================================================
// prologEm10set
// FO: 0x0007BB90 | RVA: 0x0007C790 | VA: 0x0047C790 | address: VERIFIED
// 1.1.0 FO: 0x0007BC50 | RVA: 0x0007C850 | VA: 0x0047C850 | code: same
// called by: nobody found
//======================================================================
void prologEm10set()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em10Init;
  EmSetFunc = (int (__cdecl *)(uint32_t))Em10Set;
}

//======================================================================
// dynInit_flt_850188_plusPi_6FBEF0
// FO: 0x006FB350 | RVA: 0x006FBF50 | VA: 0x00AFBF50 | address: VERIFIED
// 1.1.0 FO: 0x006FC6A0 | RVA: 0x006FD2A0 | VA: 0x00AFD2A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_850188_plusPi_6FBEF0()
{
  flt_850188 = flt_7F4490 + 3.141592741012573;
}

