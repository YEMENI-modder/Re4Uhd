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
uint32_t *Em1fWeaponSet(uint32_t *em10)
{
  uint32_t *result;
  int v2;
  int v3;

  result = em10;
  ((cEm10 *)em10)->Wmd_578[0] = 0;
  ((cEm10 *)em10)->Wmd_578[1] = 0;
  ((cEm10 *)em10)->Wmd_578[2] = 0;
  ((cEm10 *)em10)->Wmd_578[3] = 0;
  ((cEm10 *)em10)->Wmd_578[4] = 0;
  ((cEm10 *)em10)->Wmd_578[5] = 0;
  ((cEm10 *)em10)->Wmd_578[6] = 0;
  ((cEm10 *)em10)->Wmd_578[7] = 0;
  ((cEm10 *)em10)->Wmd_578[8] = 0;
  ((cEm10 *)em10)->Wmd_578[9] = 0;
  ((cEm10 *)em10)->Wmd_578[10] = 0;
  ((cEm10 *)em10)->Wmd_578[11] = 0;
  ((cEm10 *)em10)->Wmd_578[12] = 0;
  ((cEm10 *)em10)->Wmd_578[13] = 0;
  ((cEm10 *)em10)->Wmd_578[14] = 0;
  ((cEm10 *)em10)->Wmd_578[15] = 0;
  ((cEm10 *)em10)->Wmd_578[16] = 0;
  ((cEm10 *)em10)->Wmd_578[17] = 0;
  ((cEm10 *)em10)->Wmd_578[18] = 0;
  ((cEm10 *)em10)->Wmd_578[19] = 0;
  ((cEm10 *)em10)->Wmd_578[20] = 0;
  ((cEm10 *)em10)->Wmd_578[21] = 0;
  ((cEm10 *)em10)->Wmd_578[22] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9B0);
  ((cEm10 *)em10)->Wmd_578[23] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9B4);
  ((cEm10 *)em10)->Wmd_578[24] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9D8);
  v2 = result[0xE0] + *(uint32_t *)(result[0xE0] + 0x9DC);
  ((cEm10 *)em10)->Wmd_578[26] = 0;
  ((cEm10 *)em10)->Wmd_578[25] = v2;
  ((cEm10 *)em10)->Wmd_578[27] = 0;
  ((cEm10 *)em10)->Wmd_578[28] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9A8);
  ((cEm10 *)em10)->Wmd_578[29] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9AC);
  ((cEm10 *)em10)->Wmd_578[30] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9C0);
  ((cEm10 *)em10)->Wmd_578[31] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9C4);
  ((cEm10 *)em10)->Wmd_578[32] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9C8);
  ((cEm10 *)em10)->Wmd_578[33] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9CC);
  ((cEm10 *)em10)->Wmd_578[34] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9D0);
  v3 = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9D4);
  ((cEm10 *)em10)->Wmd_578[36] = 0;
  ((cEm10 *)em10)->Wmd_578[35] = v3;
  ((cEm10 *)em10)->Wmd_578[37] = 0;
  return result;
}

//======================================================================
// Em1fSet
// FO: 0x00087280 | RVA: 0x00087E80 | VA: 0x00487E80 | address: VERIFIED
// 1.1.0 FO: 0x00087340 | RVA: 0x00087F40 | VA: 0x00487F40 | code: same
// address taken by: prologEm1fset
//======================================================================
BOOL Em1fSet(cEm10 *em10)
{
  uint32_t *pFile;
  uint32_t *pFile2;
  cModelData *modelData;
  uint32_t *pFile3;
  int v5;
  int v7;

  if ( em10->type_101 == 0xF )
  {
    em10->Md_4D4[0] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x230));
    em10->Md_4D4[1] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x22F));
    em10->Md_4D4[2] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x249));
    em10->Md_4D4[3] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x233));
    em10->Md_4D4[4] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x233));
    pFile3 = em10->pFile_380;
    v5 = pFile3[0x24A];
    goto LABEL_8;
  }
  if ( em10->type_101 == 0x10 )
  {
    em10->Md_4D4[0] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x230));
    em10->Md_4D4[1] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x22F));
    em10->Md_4D4[2] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x24B));
    em10->Md_4D4[3] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x233));
    em10->Md_4D4[4] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x233));
    pFile3 = em10->pFile_380;
    v5 = pFile3[0x24C];
    v7 = 3;
LABEL_9:
    em10->Md_4D4[5] = (cModelData *)((char *)pFile3 + v5);
    em10->Md_4D4[6] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x234));
    em10->Md_4D4[7] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x235));
    em10->Md_4D4[8] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x236));
    em10->Md_4D4[9] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x237));
    em10->Md_4D4[0xA] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x237));
    em10->Md_4D4[0xB] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x238));
    em10->Md_4D4[0xC] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x239));
    em10->Md_4D4[0xD] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x23A));
    em10->Md_4D4[0xE] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x23B));
    modelData = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x23C));
    goto LABEL_10;
  }
  pFile = em10->pFile_380;
  if ( em10->type_101 == 0x18 )
  {
    em10->Md_4D4[0] = (cModelData *)((char *)pFile + pFile[0x248]);
    em10->Md_4D4[1] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x247));
    em10->Md_4D4[2] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x24D));
    em10->Md_4D4[3] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x233));
    em10->Md_4D4[4] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x233));
    pFile3 = em10->pFile_380;
    v5 = pFile3[0x24E];
LABEL_8:
    v7 = 2;
    goto LABEL_9;
  }
  em10->Md_4D4[0] = (cModelData *)((char *)pFile + pFile[0x230]);
  em10->Md_4D4[1] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x22F));
  pFile2 = em10->pFile_380;
  em10->type_101 = 0xE;
  em10->Md_4D4[2] = (cModelData *)((char *)pFile2 + pFile2[0x231]);
  em10->Md_4D4[3] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x233));
  em10->Md_4D4[4] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x233));
  em10->Md_4D4[5] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x232));
  em10->Md_4D4[6] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x234));
  em10->Md_4D4[7] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x235));
  em10->Md_4D4[8] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x236));
  em10->Md_4D4[9] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x237));
  em10->Md_4D4[0xA] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x237));
  em10->Md_4D4[0xB] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x238));
  em10->Md_4D4[0xC] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x239));
  em10->Md_4D4[0xD] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x23A));
  em10->Md_4D4[0xE] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x23B));
  modelData = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x23C));
  v7 = 0;
LABEL_10:
  em10->Md_4D4[0xF] = modelData;
  em10->Md_4D4[0x10] = 0;
  em10->Md_4D4[0x11] = 0;
  em10->Md_4D4[0x12] = 0;
  em10->Md_4D4[0x13] = 0;
  em10->Md_4D4[0x14] = 0;
  em10->Md_4D4[0x15] = 0;
  em10->Md_4D4[0x16] = 0;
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
  Em10SetSeTbl(em10, v7);
  em10->Ganado_81C = 2;
  Em1fWeaponSet(em10);
  return EspDataLoad((uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x278), 0xD1u, ESP_DATALOAD_MULTI_OK);
}

//======================================================================
// Em1fInit
// FO: 0x00087800 | RVA: 0x00088400 | VA: 0x00488400 | address: VERIFIED
// 1.1.0 FO: 0x000878C0 | RVA: 0x000884C0 | VA: 0x004884C0 | code: same
// address taken by: prologEm1fset
//======================================================================
cEm *Em1fInit(cEm *em)
{
  cEm *result;

  if ( em )
  {
    result = cEm::cEm(em);
    em->__vftable = &cEm10::`vftable';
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
  EmSetFunc = (int (__cdecl *)(uint32_t))Em1fSet;
}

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

