// em44/em44_set.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x0017B810 .. 0x0017C530

#include "bio4.h"

//======================================================================
// Em44WeaponSet
// FO: 0x0017B810 | RVA: 0x0017C410 | VA: 0x0057C410 | address: VERIFIED
// 1.1.0 FO: 0x0017B8F0 | RVA: 0x0017C4F0 | VA: 0x0057C4F0 | code: same
// called by: Em44Set
//======================================================================
int Em44WeaponSet(int em10)
{
  int result;
  int v2;
  int v3;
  int v4;
  int v5;

  result = em10;
  ((cEm10 *)em10)->Wmd_578[0] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x950);
  ((cEm10 *)em10)->Wmd_578[1] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x954);
  ((cEm10 *)em10)->Wmd_578[2] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x958);
  ((cEm10 *)em10)->Wmd_578[3] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x95C);
  ((cEm10 *)em10)->Wmd_578[4] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x960);
  ((cEm10 *)em10)->Wmd_578[5] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x964);
  ((cEm10 *)em10)->Wmd_578[6] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x968);
  ((cEm10 *)em10)->Wmd_578[7] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x96C);
  ((cEm10 *)em10)->Wmd_578[8] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x970);
  ((cEm10 *)em10)->Wmd_578[9] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x974);
  ((cEm10 *)em10)->Wmd_578[10] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x978);
  ((cEm10 *)em10)->Wmd_578[11] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x97C);
  ((cEm10 *)em10)->Wmd_578[12] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x980);
  ((cEm10 *)em10)->Wmd_578[13] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x984);
  ((cEm10 *)em10)->Wmd_578[14] = 0;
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
  v2 = *(uint32_t *)(em10 + 0x380);
  if ( ((cEm10 *)em10)->type_101 == 4 )
    v3 = *(uint32_t *)(v2 + 0x410);
  else
    v3 = *(uint32_t *)(v2 + 0x418);
  ((cEm10 *)em10)->Wmd_578[26] = v2 + v3;
  v4 = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x414);
  ((cEm10 *)em10)->Wmd_578[28] = 0;
  ((cEm10 *)em10)->Wmd_578[27] = v4;
  ((cEm10 *)em10)->Wmd_578[29] = 0;
  ((cEm10 *)em10)->Wmd_578[30] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x9C0);
  v5 = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x9C4);
  ((cEm10 *)em10)->Wmd_578[32] = 0;
  ((cEm10 *)em10)->Wmd_578[31] = v5;
  ((cEm10 *)em10)->Wmd_578[33] = 0;
  ((cEm10 *)em10)->Wmd_578[34] = 0;
  ((cEm10 *)em10)->Wmd_578[35] = 0;
  ((cEm10 *)em10)->Wmd_578[36] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x758);
  ((cEm10 *)em10)->Wmd_578[37] = *(uint32_t *)(em10 + 0x380) + *(uint32_t *)(*(uint32_t *)(em10 + 0x380) + 0x75C);
  return result;
}

//======================================================================
// Em44Set
// FO: 0x0017BB90 | RVA: 0x0017C790 | VA: 0x0057C790 | address: VERIFIED
// 1.1.0 FO: 0x0017BC70 | RVA: 0x0017C870 | VA: 0x0057C870 | code: same
// address taken by: prologEm44set
//======================================================================
int Em44Set(cEm10 *em10)
{
  uint8_t type2;
  bool flag;
  uint32_t *pFile;
  uint32_t *pFile2;
  int v5;
  uint32_t *pFile3;
  int v8;

  type2 = em10->type_101;
  if ( type2 == 4 )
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
    pFile2 = em10->pFile_380;
    v5 = pFile2[0x1E5];
    v8 = 3;
    goto LABEL_8;
  }
  if ( type2 == 0xB )
  {
    pFile3 = em10->pFile_380;
    em10->type_101 = 0xB;
    em10->Md_4D4[0] = (cModelData *)((char *)pFile3 + pFile3[0x1CA]);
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
    em10->Md_4D4[0x15] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1E4));
    em10->Md_4D4[0x16] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1E6));
    em10->Md_4D4[0x17] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D3));
    em10->Md_4D4[0x18] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D4));
    em10->Md_4D4[0x19] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D5));
    v8 = 1;
    goto LABEL_9;
  }
  flag = type2 == 0x1A;
  pFile = em10->pFile_380;
  if ( flag )
  {
    em10->Md_4D4[0] = (cModelData *)((char *)pFile + pFile[0x1D9]);
    em10->Md_4D4[1] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D8));
    em10->Md_4D4[2] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DA));
    em10->Md_4D4[3] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DB));
    em10->Md_4D4[4] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1DB));
    em10->Md_4D4[5] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x2BE));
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
    v5 = pFile2[0x1E6];
    v8 = 2;
LABEL_8:
    em10->Md_4D4[0x16] = (cModelData *)((char *)pFile2 + v5);
    em10->Md_4D4[0x17] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D3));
    em10->Md_4D4[0x18] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D4));
    em10->Md_4D4[0x19] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D5));
    goto LABEL_9;
  }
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
  em10->Md_4D4[0x10] = 0;
  em10->Md_4D4[0x11] = 0;
  em10->Md_4D4[0x12] = 0;
  em10->Md_4D4[0x13] = 0;
  em10->Md_4D4[0x14] = 0;
  em10->Md_4D4[0x15] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1E4));
  em10->Md_4D4[0x16] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1E6));
  em10->Md_4D4[0x17] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D3));
  em10->Md_4D4[0x18] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D4));
  em10->Md_4D4[0x19] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1D5));
  v8 = 0;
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
  Em10SetSeTbl(em10, v8);
  em10->Ganado_81C = 0;
  return Em44WeaponSet((int)em10);
}

//======================================================================
// Em44Init
// FO: 0x0017C500 | RVA: 0x0017D100 | VA: 0x0057D100 | address: VERIFIED
// 1.1.0 FO: 0x0017C5E0 | RVA: 0x0017D1E0 | VA: 0x0057D1E0 | code: same
// address taken by: prologEm44set
//======================================================================
cEm *Em44Init(cEm *em)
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
// prologEm44set
// FO: 0x0017C530 | RVA: 0x0017D130 | VA: 0x0057D130 | address: VERIFIED
// 1.1.0 FO: 0x0017C610 | RVA: 0x0017D210 | VA: 0x0057D210 | code: same
// called by: nobody found
//======================================================================
void prologEm44set()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em44Init;
  EmSetFunc = (int (__cdecl *)(uint32_t))Em44Set;
}

