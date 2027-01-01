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
uint32_t *Em1eWeaponSet(uint32_t *em10)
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
// Em1eSet
// FO: 0x000865D0 | RVA: 0x000871D0 | VA: 0x004871D0 | address: VERIFIED
// 1.1.0 FO: 0x00086690 | RVA: 0x00087290 | VA: 0x00487290 | code: same
// address taken by: prologEm1eset
//======================================================================
BOOL Em1eSet(cEm10 *em10)
{
  uint32_t *pFile;
  int v3;

  switch ( em10->type_101 )
  {
    case 6:
      em10->Md_4D4[0] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1E8));
      em10->Md_4D4[1] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1E7));
      em10->Md_4D4[2] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1E9));
      em10->Md_4D4[3] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1E9));
      em10->Md_4D4[4] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1E9));
      em10->Md_4D4[0x10] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1F0));
      em10->Md_4D4[5] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1EA));
      em10->Md_4D4[0x11] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1F1));
      em10->Md_4D4[6] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1F4));
      em10->Md_4D4[7] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1F5));
      em10->Md_4D4[8] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1F6));
      em10->Md_4D4[9] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1F7));
      em10->Md_4D4[0xA] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1F7));
      em10->Md_4D4[0xB] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1F8));
      em10->Md_4D4[0xC] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1F9));
      em10->Md_4D4[0xD] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1FA));
      em10->Md_4D4[0xE] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1FB));
      em10->Md_4D4[0xF] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1FB));
      em10->Md_4D4[0x12] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1ED));
      em10->Md_4D4[0x13] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1EE));
      em10->Md_4D4[0x14] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1EF));
      v3 = 0;
      goto LABEL_8;
    case 0xF:
      em10->Md_4D4[0] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x230));
      em10->Md_4D4[1] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x22F));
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
      em10->Md_4D4[0xF] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x23C));
      v3 = 2;
      goto LABEL_7;
    case 0x17:
      em10->Md_4D4[0] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x248));
      em10->Md_4D4[1] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x247));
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
      em10->Md_4D4[0xF] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x23C));
      v3 = 2;
      goto LABEL_7;
    case 0x19:
      em10->Md_4D4[0] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x248));
      em10->Md_4D4[1] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x247));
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
      em10->Md_4D4[0xF] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x23C));
      v3 = 2;
      goto LABEL_7;
    default:
      em10->Md_4D4[0] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x230));
      em10->Md_4D4[1] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x22F));
      pFile = em10->pFile_380;
      em10->type_101 = 0xE;
      em10->Md_4D4[2] = (cModelData *)((char *)pFile + pFile[0x231]);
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
      em10->Md_4D4[0xF] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x23C));
      v3 = 0;
LABEL_7:
      em10->Md_4D4[0x10] = 0;
      em10->Md_4D4[0x11] = 0;
      em10->Md_4D4[0x12] = 0;
      em10->Md_4D4[0x13] = 0;
      em10->Md_4D4[0x14] = 0;
LABEL_8:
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
      Em10SetSeTbl(em10, v3);
      em10->Ganado_81C = em10->type_101 == 6 ? 0 : 2;
      Em1eWeaponSet(em10);
      return EspDataLoad((uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x278), 0xD1u, ESP_DATALOAD_MULTI_OK);
  }
}

//======================================================================
// Em1eInit
// FO: 0x00086FD0 | RVA: 0x00087BD0 | VA: 0x00487BD0 | address: VERIFIED
// 1.1.0 FO: 0x00087090 | RVA: 0x00087C90 | VA: 0x00487C90 | code: same
// address taken by: prologEm1eset
//======================================================================
cEm *Em1eInit(cEm *em)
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
// prologEm1eset
// FO: 0x00087000 | RVA: 0x00087C00 | VA: 0x00487C00 | address: VERIFIED
// 1.1.0 FO: 0x000870C0 | RVA: 0x00087CC0 | VA: 0x00487CC0 | code: same
// called by: nobody found
//======================================================================
void prologEm1eset()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em1eInit;
  EmSetFunc = (int (__cdecl *)(uint32_t))Em1eSet;
}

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

