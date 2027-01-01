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
uint32_t *Em1dWeaponSet(uint32_t *em10)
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
// Em1dSet
// FO: 0x000859E0 | RVA: 0x000865E0 | VA: 0x004865E0 | address: VERIFIED
// 1.1.0 FO: 0x00085AA0 | RVA: 0x000866A0 | VA: 0x004866A0 | code: same
// address taken by: prologEm1dset
//======================================================================
BOOL Em1dSet(cEm10 *em10)
{
  uint8_t type2;
  bool flag;
  uint32_t *pFile;
  uint32_t *pFile2;
  int v5;
  cModelData *modelData;
  uint32_t *pFile3;
  uint32_t *pFile4;
  int v9;
  uint32_t *pFile5;
  uint32_t *pFile6;
  int v12;
  uint32_t *pFile7;
  int v15;

  type2 = em10->type_101;
  switch ( type2 )
  {
    case 2:
      em10->Md_4D4[0] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x22C));
      em10->Md_4D4[1] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x22B));
      em10->Md_4D4[2] = 0;
      em10->Md_4D4[3] = 0;
      em10->Md_4D4[4] = 0;
      em10->Md_4D4[5] = 0;
      em10->Md_4D4[6] = 0;
      em10->Md_4D4[7] = 0;
      em10->Md_4D4[8] = 0;
      em10->Md_4D4[9] = 0;
      em10->Md_4D4[0xA] = 0;
      em10->Md_4D4[0xB] = 0;
      em10->Md_4D4[0xC] = 0;
      em10->Md_4D4[0xD] = 0;
      em10->Md_4D4[0xE] = 0;
      em10->Md_4D4[0xF] = 0;
      v15 = 1;
      goto LABEL_20;
    case 0xF:
    case 0x13:
      flag = type2 == 0xF;
      pFile = em10->pFile_380;
      if ( flag )
      {
        em10->Md_4D4[0] = (cModelData *)((char *)pFile + pFile[0x230]);
        pFile2 = em10->pFile_380;
        v5 = pFile2[0x22F];
      }
      else
      {
        em10->Md_4D4[0] = (cModelData *)((char *)pFile + pFile[0x248]);
        pFile2 = em10->pFile_380;
        v5 = pFile2[0x247];
      }
      em10->Md_4D4[1] = (cModelData *)((char *)pFile2 + v5);
      em10->Md_4D4[2] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x249));
      em10->Md_4D4[3] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x233));
      em10->Md_4D4[4] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x233));
      em10->Md_4D4[5] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x24A));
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
      v15 = 2;
      goto LABEL_19;
    case 0x10:
    case 0x14:
      flag = type2 == 0x10;
      pFile3 = em10->pFile_380;
      if ( flag )
      {
        em10->Md_4D4[0] = (cModelData *)((char *)pFile3 + pFile3[0x230]);
        pFile4 = em10->pFile_380;
        v9 = pFile4[0x22F];
      }
      else
      {
        em10->Md_4D4[0] = (cModelData *)((char *)pFile3 + pFile3[0x248]);
        pFile4 = em10->pFile_380;
        v9 = pFile4[0x247];
      }
      em10->Md_4D4[1] = (cModelData *)((char *)pFile4 + v9);
      em10->Md_4D4[2] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x24B));
      em10->Md_4D4[3] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x233));
      em10->Md_4D4[4] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x233));
      em10->Md_4D4[5] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x24C));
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
      v15 = 3;
      goto LABEL_19;
    case 0x11:
    case 0x15:
      flag = type2 == 0x11;
      pFile5 = em10->pFile_380;
      if ( flag )
      {
        em10->Md_4D4[0] = (cModelData *)((char *)pFile5 + pFile5[0x230]);
        pFile6 = em10->pFile_380;
        v12 = pFile6[0x22F];
      }
      else
      {
        em10->Md_4D4[0] = (cModelData *)((char *)pFile5 + pFile5[0x248]);
        pFile6 = em10->pFile_380;
        v12 = pFile6[0x247];
      }
      em10->Md_4D4[1] = (cModelData *)((char *)pFile6 + v12);
      em10->Md_4D4[2] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x24D));
      em10->Md_4D4[3] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x233));
      em10->Md_4D4[4] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x233));
      em10->Md_4D4[5] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x24E));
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
      v15 = 2;
      goto LABEL_19;
    default:
      flag = type2 == 0x12;
      pFile7 = em10->pFile_380;
      if ( flag )
      {
        em10->Md_4D4[0] = (cModelData *)((char *)pFile7 + pFile7[0x248]);
        em10->Md_4D4[1] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x247));
      }
      else
      {
        em10->Md_4D4[0] = (cModelData *)((char *)pFile7 + pFile7[0x230]);
        em10->Md_4D4[1] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x22F));
        em10->type_101 = 0xE;
      }
      em10->Md_4D4[2] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x231));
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
      v15 = 0;
LABEL_19:
      em10->Md_4D4[0xF] = modelData;
LABEL_20:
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
      Em10SetSeTbl(em10, v15);
      em10->Ganado_81C = 2;
      Em1dWeaponSet(em10);
      EspDataLoad((uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1A4), 0xD0u, ESP_DATALOAD_MULTI_OK);
      return EspDataLoad((uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x278), 0xD1u, ESP_DATALOAD_MULTI_OK);
  }
}

//======================================================================
// Em1dInit
// FO: 0x00086320 | RVA: 0x00086F20 | VA: 0x00486F20 | address: VERIFIED
// 1.1.0 FO: 0x000863E0 | RVA: 0x00086FE0 | VA: 0x00486FE0 | code: same
// address taken by: prologEm1dset
//======================================================================
cEm *Em1dInit(cEm *em)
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
// prologEm1dset
// FO: 0x00086350 | RVA: 0x00086F50 | VA: 0x00486F50 | address: VERIFIED
// 1.1.0 FO: 0x00086410 | RVA: 0x00087010 | VA: 0x00487010 | code: same
// called by: nobody found
//======================================================================
void prologEm1dset()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em1dInit;
  EmSetFunc = (int (__cdecl *)(uint32_t))Em1dSet;
}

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

