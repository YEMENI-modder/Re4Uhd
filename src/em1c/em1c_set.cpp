// em1c/em1c_set.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x00084930 .. 0x006FB4D0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_7F4740 = 1.5707964; // weak | EXE VA 0x00BF3740 (1.1.0: 0x00BF4740) VERIFIED
float flt_8501B8; // weak | EXE VA 0x00C4C938 (1.1.0: 0x00C501B8) VERIFIED

//======================================================================
// Em1cWeaponSet
// FO: 0x00084930 | RVA: 0x00085530 | VA: 0x00485530 | address: VERIFIED
// 1.1.0 FO: 0x000849F0 | RVA: 0x000855F0 | VA: 0x004855F0 | code: same
// called by: Em1cSet
//======================================================================
uint32_t *Em1cWeaponSet(uint32_t *em10)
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
  ((cEm10 *)em10)->Wmd_578[22] = 0;
  ((cEm10 *)em10)->Wmd_578[23] = 0;
  ((cEm10 *)em10)->Wmd_578[24] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9D8);
  v2 = result[0xE0] + *(uint32_t *)(result[0xE0] + 0x9DC);
  ((cEm10 *)em10)->Wmd_578[26] = 0;
  ((cEm10 *)em10)->Wmd_578[25] = v2;
  ((cEm10 *)em10)->Wmd_578[27] = 0;
  ((cEm10 *)em10)->Wmd_578[28] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9B8);
  ((cEm10 *)em10)->Wmd_578[29] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9BC);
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
// Em1cSet
// FO: 0x00084B40 | RVA: 0x00085740 | VA: 0x00485740 | address: VERIFIED
// 1.1.0 FO: 0x00084C00 | RVA: 0x00085800 | VA: 0x00485800 | code: same
// address taken by: prologEm1cset
//======================================================================
uint32_t *Em1cSet(cEm10 *em10)
{
  uint32_t *pFile;

  if ( em10->type_101 == 9 )
  {
    em10->Md_4D4[0] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x21E));
    em10->Md_4D4[1] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x21D));
    em10->Md_4D4[2] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x21F));
    em10->Md_4D4[3] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1FF));
    em10->Md_4D4[4] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x200));
    em10->Md_4D4[5] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x201));
    em10->Md_4D4[6] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x204));
    em10->Md_4D4[7] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x205));
    em10->Md_4D4[8] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x206));
    em10->Md_4D4[9] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x207));
    em10->Md_4D4[0xA] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x207));
    em10->Md_4D4[0xB] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x208));
    em10->Md_4D4[0xC] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x209));
    em10->Md_4D4[0xD] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x20A));
    em10->Md_4D4[0xE] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x20B));
    em10->Md_4D4[0xF] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x20C));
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
    em10->Md_4D4[0x1A] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x202));
    em10->Md_4D4[0x1B] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x203));
    em10->Md_4D4[0x1C] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x20D));
    em10->Md_4D4[0x1D] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x20E));
    em10->Md_4D4[0x1E] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x20F));
    em10->Md_4D4[0x1F] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x210));
    em10->Md_4D4[0x20] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x211));
    em10->Md_4D4[0x21] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x212));
    em10->Md_4D4[0x22] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x213));
    em10->Md_4D4[0x23] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x214));
    em10->Md_4D4[0x24] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x215));
    em10->Md_4D4[0x25] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x216));
    em10->Md_4D4[0x26] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x217));
    em10->Md_4D4[0x27] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x218));
    em10->Md_4D4[0x28] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x219));
    if ( (em10->emListIndex_3A0 & 1) != 0 )
      goto LABEL_5;
LABEL_9:
    Em10SetSeTbl(em10, 2);
    goto LABEL_10;
  }
  if ( em10->type_101 == 0xA )
  {
    em10->Md_4D4[0] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x222));
    em10->Md_4D4[1] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x221));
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
    em10->Md_4D4[0x1A] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x202));
    em10->Md_4D4[0x1B] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x203));
    em10->Md_4D4[0x1C] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x20D));
    em10->Md_4D4[0x1D] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x20E));
    em10->Md_4D4[0x1E] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x20F));
    em10->Md_4D4[0x1F] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x210));
    em10->Md_4D4[0x20] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x211));
    em10->Md_4D4[0x21] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x212));
    em10->Md_4D4[0x22] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x213));
    em10->Md_4D4[0x23] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x214));
    em10->Md_4D4[0x24] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x215));
    em10->Md_4D4[0x25] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x216));
    em10->Md_4D4[0x26] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x217));
    em10->Md_4D4[0x27] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x218));
    em10->Md_4D4[0x28] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x219));
    Em10SetSeTbl(em10, 1);
    goto LABEL_10;
  }
  pFile = em10->pFile_380;
  if ( em10->type_101 == 0xD )
  {
    em10->Md_4D4[0] = (cModelData *)((char *)pFile + pFile[0x224]);
    em10->Md_4D4[1] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x223));
    em10->Md_4D4[2] = 0;
    em10->Md_4D4[3] = 0;
    em10->Md_4D4[4] = 0;
    em10->Md_4D4[5] = 0;
    em10->Md_4D4[6] = 0;
    em10->Md_4D4[7] = 0;
    em10->Md_4D4[8] = 0;
    em10->Md_4D4[9] = 0;
    em10->Md_4D4[0xB] = 0;
    em10->Md_4D4[0xC] = 0;
    em10->Md_4D4[0xD] = 0;
    em10->Md_4D4[0xE] = 0;
    em10->Md_4D4[0xF] = 0;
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
    em10->Md_4D4[0x1A] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x202));
    em10->Md_4D4[0x1B] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x203));
    em10->Md_4D4[0x1C] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x20D));
    em10->Md_4D4[0x1D] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x20E));
    em10->Md_4D4[0x1E] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x20F));
    em10->Md_4D4[0x1F] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x210));
    em10->Md_4D4[0x20] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x211));
    em10->Md_4D4[0x21] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x212));
    em10->Md_4D4[0x22] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x213));
    em10->Md_4D4[0x23] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x214));
    em10->Md_4D4[0x24] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x215));
    em10->Md_4D4[0x25] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x216));
    em10->Md_4D4[0x26] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x217));
    em10->Md_4D4[0x27] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x218));
    em10->Md_4D4[0x28] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x219));
    Em10SetSeTbl(em10, 1);
    goto LABEL_10;
  }
  em10->type_101 = 7;
  em10->Md_4D4[0] = (cModelData *)((char *)pFile + pFile[0x1FD]);
  em10->Md_4D4[1] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1FC));
  em10->Md_4D4[2] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1FE));
  em10->Md_4D4[3] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1FF));
  em10->Md_4D4[4] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x200));
  em10->Md_4D4[5] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x201));
  em10->Md_4D4[6] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x204));
  em10->Md_4D4[7] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x205));
  em10->Md_4D4[8] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x206));
  em10->Md_4D4[9] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x207));
  em10->Md_4D4[0xA] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x207));
  em10->Md_4D4[0xB] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x208));
  em10->Md_4D4[0xC] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x209));
  em10->Md_4D4[0xD] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x20A));
  em10->Md_4D4[0xE] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x20B));
  em10->Md_4D4[0xF] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x20C));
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
  em10->Md_4D4[0x1A] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x202));
  em10->Md_4D4[0x1B] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x203));
  em10->Md_4D4[0x1C] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x20D));
  em10->Md_4D4[0x1D] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x20E));
  em10->Md_4D4[0x1E] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x20F));
  em10->Md_4D4[0x1F] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x210));
  em10->Md_4D4[0x20] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x211));
  em10->Md_4D4[0x21] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x212));
  em10->Md_4D4[0x22] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x213));
  em10->Md_4D4[0x23] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x214));
  em10->Md_4D4[0x24] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x215));
  em10->Md_4D4[0x25] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x216));
  em10->Md_4D4[0x26] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x217));
  em10->Md_4D4[0x27] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x218));
  em10->Md_4D4[0x28] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x219));
  if ( (em10->emListIndex_3A0 & 1) == 0 )
    goto LABEL_9;
LABEL_5:
  Em10SetSeTbl(em10, 0);
LABEL_10:
  em10->Ganado_81C = 1;
  return Em1cWeaponSet(em10);
}

//======================================================================
// Em1cInit
// FO: 0x00085730 | RVA: 0x00086330 | VA: 0x00486330 | address: VERIFIED
// 1.1.0 FO: 0x000857F0 | RVA: 0x000863F0 | VA: 0x004863F0 | code: same
// address taken by: prologEm1cset
//======================================================================
cEm *Em1cInit(cEm *em)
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
// prologEm1cset
// FO: 0x00085760 | RVA: 0x00086360 | VA: 0x00486360 | address: VERIFIED
// 1.1.0 FO: 0x00085820 | RVA: 0x00086420 | VA: 0x00486420 | code: same
// called by: nobody found
//======================================================================
void prologEm1cset()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em1cInit;
  EmSetFunc = (int (__cdecl *)(uint32_t))Em1cSet;
}

//======================================================================
// dynInit_flt_8501B8_plusPi_6FC070
// FO: 0x006FB4D0 | RVA: 0x006FC0D0 | VA: 0x00AFC0D0 | address: VERIFIED
// 1.1.0 FO: 0x006FC820 | RVA: 0x006FD420 | VA: 0x00AFD420 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8501B8_plusPi_6FC070()
{
  flt_8501B8 = flt_7F4740 + 3.141592741012573;
}

