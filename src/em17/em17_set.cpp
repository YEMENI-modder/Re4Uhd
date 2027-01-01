// em17/em17_set.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x000807C0 .. 0x006FB430

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_7F458C = 1.5707964; // weak | EXE VA 0x00BF358C (1.1.0: 0x00BF458C) VERIFIED
float flt_8501A4; // weak | EXE VA 0x00C4C924 (1.1.0: 0x00C501A4) VERIFIED

//======================================================================
// Em17WeaponSet
// FO: 0x000807C0 | RVA: 0x000813C0 | VA: 0x004813C0 | address: VERIFIED
// 1.1.0 FO: 0x00080880 | RVA: 0x00081480 | VA: 0x00481480 | code: same
// called by: Em17Set
//======================================================================
uint32_t *Em17WeaponSet(uint32_t *em10)
{
  uint32_t *result;
  int v2;
  int v3;

  result = em10;
  ((cEm10 *)em10)->Wmd_578[0] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x950);
  ((cEm10 *)em10)->Wmd_578[1] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x954);
  ((cEm10 *)em10)->Wmd_578[2] = 0;
  ((cEm10 *)em10)->Wmd_578[3] = 0;
  ((cEm10 *)em10)->Wmd_578[4] = 0;
  ((cEm10 *)em10)->Wmd_578[5] = 0;
  ((cEm10 *)em10)->Wmd_578[6] = 0;
  ((cEm10 *)em10)->Wmd_578[7] = 0;
  ((cEm10 *)em10)->Wmd_578[8] = 0;
  ((cEm10 *)em10)->Wmd_578[9] = 0;
  ((cEm10 *)em10)->Wmd_578[10] = 0;
  ((cEm10 *)em10)->Wmd_578[11] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x97C);
  ((cEm10 *)em10)->Wmd_578[12] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x980);
  v2 = result[0xE0] + *(uint32_t *)(result[0xE0] + 0x984);
  ((cEm10 *)em10)->Wmd_578[14] = 0;
  ((cEm10 *)em10)->Wmd_578[13] = v2;
  ((cEm10 *)em10)->Wmd_578[15] = 0;
  ((cEm10 *)em10)->Wmd_578[16] = 0;
  ((cEm10 *)em10)->Wmd_578[17] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x994);
  ((cEm10 *)em10)->Wmd_578[18] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x998);
  ((cEm10 *)em10)->Wmd_578[19] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x99C);
  ((cEm10 *)em10)->Wmd_578[20] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9A0);
  ((cEm10 *)em10)->Wmd_578[21] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9A4);
  ((cEm10 *)em10)->Wmd_578[22] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9A8);
  ((cEm10 *)em10)->Wmd_578[23] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9AC);
  ((cEm10 *)em10)->Wmd_578[24] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9B0);
  v3 = result[0xE0] + *(uint32_t *)(result[0xE0] + 0x9B4);
  ((cEm10 *)em10)->Wmd_578[26] = 0;
  ((cEm10 *)em10)->Wmd_578[25] = v3;
  ((cEm10 *)em10)->Wmd_578[27] = 0;
  ((cEm10 *)em10)->Wmd_578[28] = 0;
  ((cEm10 *)em10)->Wmd_578[29] = 0;
  ((cEm10 *)em10)->Wmd_578[30] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9C0);
  ((cEm10 *)em10)->Wmd_578[31] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9C4);
  ((cEm10 *)em10)->Wmd_578[32] = 0;
  ((cEm10 *)em10)->Wmd_578[33] = 0;
  ((cEm10 *)em10)->Wmd_578[34] = 0;
  ((cEm10 *)em10)->Wmd_578[35] = 0;
  ((cEm10 *)em10)->Wmd_578[36] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x758);
  ((cEm10 *)em10)->Wmd_578[37] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x75C);
  return result;
}

//======================================================================
// Em17Set
// FO: 0x00080A70 | RVA: 0x00081670 | VA: 0x00481670 | address: VERIFIED
// 1.1.0 FO: 0x00080B30 | RVA: 0x00081730 | VA: 0x00481730 | code: same
// address taken by: prologEm17set
//======================================================================
uint32_t *Em17Set(cEm10 *em10)
{
  uint32_t *pFile;
  int v3;

  if ( em10->type_101 == 1 )
  {
    em10->Md_4D4[0] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D9));
    em10->Md_4D4[1] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D8));
    em10->Md_4D4[2] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DA));
    em10->Md_4D4[5] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D9));
    em10->Md_4D4[3] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DB));
    em10->Md_4D4[4] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DB));
    v3 = 1;
    goto LABEL_8;
  }
  if ( em10->type_101 == 3 )
  {
    em10->Md_4D4[0] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DD));
    em10->Md_4D4[1] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DC));
    em10->Md_4D4[2] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DE));
    em10->Md_4D4[3] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DF));
    em10->Md_4D4[4] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DF));
    em10->Md_4D4[5] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DD));
    v3 = 2;
LABEL_8:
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
    goto LABEL_9;
  }
  pFile = em10->pFile_380;
  if ( em10->type_101 != 0xC )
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
    em10->Md_4D4[0xF] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C8));
    v3 = 0;
LABEL_9:
    em10->Md_4D4[0x19] = 0;
    em10->Md_4D4[0x18] = 0;
    em10->Md_4D4[0x17] = 0;
    em10->Md_4D4[0x16] = 0;
    em10->Md_4D4[0x15] = 0;
    em10->Md_4D4[0x14] = 0;
    em10->Md_4D4[0x13] = 0;
    em10->Md_4D4[0x12] = 0;
    em10->Md_4D4[0x11] = 0;
    em10->Md_4D4[0x10] = 0;
    goto LABEL_10;
  }
  em10->type_101 = 0xC;
  em10->Md_4D4[0] = (cModelData *)((char *)pFile + pFile[0x1CE]);
  em10->Md_4D4[1] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1CD));
  em10->Md_4D4[2] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1CF));
  em10->Md_4D4[3] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D0));
  em10->Md_4D4[4] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D0));
  em10->Md_4D4[5] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1CE));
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
  em10->Md_4D4[0x15] = 0;
  em10->Md_4D4[0x16] = 0;
  em10->Md_4D4[0x17] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D3));
  em10->Md_4D4[0x18] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D4));
  em10->Md_4D4[0x19] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D5));
  v3 = 3;
LABEL_10:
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
  em10->Ganado_81C = 0;
  return Em17WeaponSet(em10);
}

//======================================================================
// Em17Init
// FO: 0x00081170 | RVA: 0x00081D70 | VA: 0x00481D70 | address: VERIFIED
// 1.1.0 FO: 0x00081230 | RVA: 0x00081E30 | VA: 0x00481E30 | code: same
// address taken by: prologEm17set
//======================================================================
cEm *Em17Init(cEm *em)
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
// prologEm17set
// FO: 0x000811A0 | RVA: 0x00081DA0 | VA: 0x00481DA0 | address: VERIFIED
// 1.1.0 FO: 0x00081260 | RVA: 0x00081E60 | VA: 0x00481E60 | code: same
// called by: nobody found
//======================================================================
void prologEm17set()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em17Init;
  EmSetFunc = (int (__cdecl *)(uint32_t))Em17Set;
}

//======================================================================
// dynInit_flt_8501A4_plusPi_6FBFD0
// FO: 0x006FB430 | RVA: 0x006FC030 | VA: 0x00AFC030 | address: VERIFIED
// 1.1.0 FO: 0x006FC780 | RVA: 0x006FD380 | VA: 0x00AFD380 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8501A4_plusPi_6FBFD0()
{
  flt_8501A4 = flt_7F458C + 3.141592741012573;
}

