// em13/em13_set.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x0007D1B0 .. 0x006FB3B0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_7F44FC = 1.5707964; // weak | EXE VA 0x00BF34FC (1.1.0: 0x00BF44FC) VERIFIED
float flt_850194; // weak | EXE VA 0x00C4C914 (1.1.0: 0x00C50194) VERIFIED

//======================================================================
// Em13WeaponSet
// FO: 0x0007D1B0 | RVA: 0x0007DDB0 | VA: 0x0047DDB0 | address: VERIFIED
// 1.1.0 FO: 0x0007D270 | RVA: 0x0007DE70 | VA: 0x0047DE70 | code: same
// called by: Em13Set
//======================================================================
uint32_t *Em13WeaponSet(uint32_t *em10)
{
  int v2;

  ((cEm10 *)em10)->Wmd_578[0] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x950);
  ((cEm10 *)em10)->Wmd_578[1] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x954);
  ((cEm10 *)em10)->Wmd_578[2] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x958);
  ((cEm10 *)em10)->Wmd_578[3] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x95C);
  ((cEm10 *)em10)->Wmd_578[4] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x960);
  ((cEm10 *)em10)->Wmd_578[5] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x964);
  ((cEm10 *)em10)->Wmd_578[6] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x968);
  ((cEm10 *)em10)->Wmd_578[7] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x96C);
  ((cEm10 *)em10)->Wmd_578[8] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x970);
  ((cEm10 *)em10)->Wmd_578[9] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x974);
  ((cEm10 *)em10)->Wmd_578[10] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x978);
  ((cEm10 *)em10)->Wmd_578[11] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x97C);
  ((cEm10 *)em10)->Wmd_578[12] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x980);
  ((cEm10 *)em10)->Wmd_578[13] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x984);
  ((cEm10 *)em10)->Wmd_578[14] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x988);
  ((cEm10 *)em10)->Wmd_578[15] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x98C);
  ((cEm10 *)em10)->Wmd_578[16] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x990);
  ((cEm10 *)em10)->Wmd_578[17] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x994);
  ((cEm10 *)em10)->Wmd_578[18] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x998);
  ((cEm10 *)em10)->Wmd_578[19] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x99C);
  ((cEm10 *)em10)->Wmd_578[20] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9A0);
  ((cEm10 *)em10)->Wmd_578[21] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9A4);
  ((cEm10 *)em10)->Wmd_578[22] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9A8);
  ((cEm10 *)em10)->Wmd_578[23] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9AC);
  ((cEm10 *)em10)->Wmd_578[24] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9B0);
  ((cEm10 *)em10)->Wmd_578[25] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9B4);
  ((cEm10 *)em10)->Wmd_578[26] = 0;
  ((cEm10 *)em10)->Wmd_578[27] = 0;
  ((cEm10 *)em10)->Wmd_578[28] = 0;
  ((cEm10 *)em10)->Wmd_578[29] = 0;
  ((cEm10 *)em10)->Wmd_578[30] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9C0);
  v2 = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9C4);
  ((cEm10 *)em10)->Wmd_578[32] = 0;
  ((cEm10 *)em10)->Wmd_578[31] = v2;
  ((cEm10 *)em10)->Wmd_578[33] = 0;
  ((cEm10 *)em10)->Wmd_578[34] = 0;
  ((cEm10 *)em10)->Wmd_578[35] = 0;
  ((cEm10 *)em10)->Wmd_578[36] = 0;
  ((cEm10 *)em10)->Wmd_578[37] = 0;
  return em10;
}

//======================================================================
// Em13Set
// FO: 0x0007D4D0 | RVA: 0x0007E0D0 | VA: 0x0047E0D0 | address: VERIFIED
// 1.1.0 FO: 0x0007D590 | RVA: 0x0007E190 | VA: 0x0047E190 | code: same
// address taken by: prologEm13set
//======================================================================
uint32_t *Em13Set(cEm10 *em10)
{
  uint32_t *pFile;
  int v3;

  switch ( em10->type_101 )
  {
    case 1:
      em10->Md_4D4[0] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D9));
      em10->Md_4D4[1] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D8));
      em10->Md_4D4[2] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DA));
      em10->Md_4D4[3] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DB));
      em10->Md_4D4[4] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DB));
      em10->Md_4D4[5] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D9));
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
      v3 = 1;
      goto LABEL_7;
    case 3:
      em10->Md_4D4[0] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DD));
      em10->Md_4D4[1] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DC));
      em10->Md_4D4[2] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DE));
      em10->Md_4D4[3] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DF));
      em10->Md_4D4[4] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DF));
      em10->Md_4D4[5] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DD));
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
      v3 = 2;
      goto LABEL_7;
    case 4:
      em10->Md_4D4[0] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1E1));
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
      v3 = 3;
      goto LABEL_7;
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
      v3 = 3;
      goto LABEL_8;
    default:
      pFile = em10->pFile_380;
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
      em10->Ganado_81C = 0;
      return Em13WeaponSet(em10);
  }
}

//======================================================================
// Em13Init
// FO: 0x0007DE80 | RVA: 0x0007EA80 | VA: 0x0047EA80 | address: VERIFIED
// 1.1.0 FO: 0x0007DF40 | RVA: 0x0007EB40 | VA: 0x0047EB40 | code: same
// address taken by: prologEm13set
//======================================================================
cEm *Em13Init(cEm *em)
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
// prologEm13set
// FO: 0x0007DEB0 | RVA: 0x0007EAB0 | VA: 0x0047EAB0 | address: VERIFIED
// 1.1.0 FO: 0x0007DF70 | RVA: 0x0007EB70 | VA: 0x0047EB70 | code: same
// called by: nobody found
//======================================================================
void prologEm13set()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em13Init;
  EmSetFunc = (int (__cdecl *)(uint32_t))Em13Set;
}

//======================================================================
// dynInit_flt_850194_plusPi_6FBF50
// FO: 0x006FB3B0 | RVA: 0x006FBFB0 | VA: 0x00AFBFB0 | address: VERIFIED
// 1.1.0 FO: 0x006FC700 | RVA: 0x006FD300 | VA: 0x00AFD300 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_850194_plusPi_6FBF50()
{
  flt_850194 = flt_7F44FC + 3.141592741012573;
}

