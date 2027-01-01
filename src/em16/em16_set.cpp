// em16/em16_set.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x0007FAD0 .. 0x006FB410

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_7F4568 = 1.5707964; // weak | EXE VA 0x00BF3568 (1.1.0: 0x00BF4568) VERIFIED
float flt_8501A0; // weak | EXE VA 0x00C4C920 (1.1.0: 0x00C501A0) VERIFIED

//======================================================================
// Em16WeaponSet
// FO: 0x0007FAD0 | RVA: 0x000806D0 | VA: 0x004806D0 | address: VERIFIED
// 1.1.0 FO: 0x0007FB90 | RVA: 0x00080790 | VA: 0x00480790 | code: same
// called by: Em16Set
//======================================================================
int Em16WeaponSet(int em10)
{
  int result;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  result = em10;
  ((cEm10 *)em10)->Wmd_578[0] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x950);
  ((cEm10 *)em10)->Wmd_578[1] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x954);
  ((cEm10 *)em10)->Wmd_578[2] = 0;
  ((cEm10 *)em10)->Wmd_578[3] = 0;
  ((cEm10 *)em10)->Wmd_578[4] = 0;
  ((cEm10 *)em10)->Wmd_578[5] = 0;
  ((cEm10 *)em10)->Wmd_578[6] = 0;
  ((cEm10 *)em10)->Wmd_578[7] = 0;
  ((cEm10 *)em10)->Wmd_578[8] = 0;
  ((cEm10 *)em10)->Wmd_578[9] = 0;
  ((cEm10 *)em10)->Wmd_578[10] = 0;
  ((cEm10 *)em10)->Wmd_578[11] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x97C);
  ((cEm10 *)em10)->Wmd_578[12] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x980);
  v2 = *(uint32_t *)(result + 0x380) + *(uint32_t *)(*(uint32_t *)(result + 0x380) + 0x984);
  ((cEm10 *)em10)->Wmd_578[14] = 0;
  ((cEm10 *)em10)->Wmd_578[13] = v2;
  ((cEm10 *)em10)->Wmd_578[15] = 0;
  ((cEm10 *)em10)->Wmd_578[16] = 0;
  ((cEm10 *)em10)->Wmd_578[17] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x994);
  ((cEm10 *)em10)->Wmd_578[18] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x998);
  ((cEm10 *)em10)->Wmd_578[19] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x99C);
  ((cEm10 *)em10)->Wmd_578[20] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x9A0);
  ((cEm10 *)em10)->Wmd_578[21] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x9A4);
  ((cEm10 *)em10)->Wmd_578[22] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x9A8);
  ((cEm10 *)em10)->Wmd_578[23] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x9AC);
  ((cEm10 *)em10)->Wmd_578[24] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x9B0);
  ((cEm10 *)em10)->Wmd_578[25] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x9B4);
  v3 = *(uint32_t *)(em10 + 0x380);
  if ( ((cEm10 *)em10)->type_101 == 4 )
  {
    ((cEm10 *)em10)->Wmd_578[26] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(v3 + 0x410);
    v4 = *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x414);
  }
  else
  {
    ((cEm10 *)em10)->Wmd_578[26] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(v3 + 0x418);
    v4 = *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x41C);
  }
  v5 = *(uint32_t *)(em10 + 0x380) + v4;
  ((cEm10 *)em10)->Wmd_578[28] = 0;
  ((cEm10 *)em10)->Wmd_578[27] = v5;
  ((cEm10 *)em10)->Wmd_578[29] = 0;
  ((cEm10 *)em10)->Wmd_578[30] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x9C0);
  v6 = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x9C4);
  ((cEm10 *)em10)->Wmd_578[32] = 0;
  ((cEm10 *)em10)->Wmd_578[31] = v6;
  ((cEm10 *)em10)->Wmd_578[33] = 0;
  ((cEm10 *)em10)->Wmd_578[34] = 0;
  ((cEm10 *)em10)->Wmd_578[35] = 0;
  ((cEm10 *)em10)->Wmd_578[36] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x758);
  ((cEm10 *)em10)->Wmd_578[37] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x75C);
  return result;
}

//======================================================================
// Em16Set
// FO: 0x0007FDE0 | RVA: 0x000809E0 | VA: 0x004809E0 | address: VERIFIED
// 1.1.0 FO: 0x0007FEA0 | RVA: 0x00080AA0 | VA: 0x00480AA0 | code: same
// address taken by: prologEm16set
//======================================================================
int Em16Set(cEm10 *em10)
{
  uint32_t *pFile;
  uint32_t *pFile2;
  int v3;
  int v5;

  if ( em10->type_101 == 3 )
  {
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
    em10->Md_4D4[0x10] = 0;
    em10->Md_4D4[0x11] = 0;
    em10->Md_4D4[0x12] = 0;
    em10->Md_4D4[0x13] = 0;
    em10->Md_4D4[0x14] = 0;
    em10->Md_4D4[0x15] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1E4));
    pFile2 = em10->pFile_380;
    v3 = pFile2[0x1E6];
    v5 = 2;
    goto LABEL_8;
  }
  if ( em10->type_101 == 4 )
  {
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
    em10->Md_4D4[0x10] = 0;
    em10->Md_4D4[0x11] = 0;
    em10->Md_4D4[0x12] = 0;
    em10->Md_4D4[0x13] = 0;
    em10->Md_4D4[0x14] = 0;
    em10->Md_4D4[0x15] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1E4));
    em10->Md_4D4[0x16] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1E5));
    em10->Md_4D4[0x17] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D3));
    em10->Md_4D4[0x18] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D4));
    em10->Md_4D4[0x19] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D5));
    v5 = 3;
    goto LABEL_9;
  }
  pFile = em10->pFile_380;
  if ( em10->type_101 == 0xB )
  {
    em10->type_101 = 0xB;
    em10->Md_4D4[0] = (cModelData *)((char *)pFile + pFile[0x1CA]);
    em10->Md_4D4[1] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1C9));
    em10->Md_4D4[2] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1CB));
    em10->Md_4D4[3] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1CC));
    em10->Md_4D4[4] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1CC));
    em10->Md_4D4[5] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1CA));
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
    em10->Md_4D4[0x15] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D1));
    pFile2 = em10->pFile_380;
    v3 = pFile2[0x1D2];
    v5 = 1;
LABEL_8:
    em10->Md_4D4[0x16] = (cModelData *)((char *)pFile2 + v3);
    em10->Md_4D4[0x17] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D3));
    em10->Md_4D4[0x18] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D4));
    em10->Md_4D4[0x19] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D5));
    goto LABEL_9;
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
  em10->Md_4D4[0x15] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D1));
  em10->Md_4D4[0x16] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D2));
  em10->Md_4D4[0x17] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D3));
  em10->Md_4D4[0x18] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D4));
  em10->Md_4D4[0x19] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D5));
  v5 = 0;
LABEL_9:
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
  Em10SetSeTbl(em10, v5);
  em10->Ganado_81C = 0;
  return Em16WeaponSet((int)em10);
}

//======================================================================
// Em16Init
// FO: 0x00080750 | RVA: 0x00081350 | VA: 0x00481350 | address: VERIFIED
// 1.1.0 FO: 0x00080810 | RVA: 0x00081410 | VA: 0x00481410 | code: same
// address taken by: prologEm16set
//======================================================================
cEm *Em16Init(cEm *em)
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
// prologEm16set
// FO: 0x00080780 | RVA: 0x00081380 | VA: 0x00481380 | address: VERIFIED
// 1.1.0 FO: 0x00080840 | RVA: 0x00081440 | VA: 0x00481440 | code: same
// called by: nobody found
//======================================================================
void prologEm16set()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em16Init;
  EmSetFunc = (int (__cdecl *)(uint32_t))Em16Set;
}

//======================================================================
// dynInit_flt_8501A0_plusPi_6FBFB0
// FO: 0x006FB410 | RVA: 0x006FC010 | VA: 0x00AFC010 | address: VERIFIED
// 1.1.0 FO: 0x006FC760 | RVA: 0x006FD360 | VA: 0x00AFD360 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8501A0_plusPi_6FBFB0()
{
  flt_8501A0 = flt_7F4568 + 3.141592741012573;
}

