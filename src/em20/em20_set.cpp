// em20/em20_set.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x00087870 .. 0x006FB550

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_7F47D0 = 1.5707964; // weak | EXE VA 0x00BF37D0 (1.1.0: 0x00BF47D0) VERIFIED
float flt_8501C8; // weak | EXE VA 0x00C4C948 (1.1.0: 0x00C501C8) VERIFIED

//======================================================================
// Em20WeaponSet
// FO: 0x00087870 | RVA: 0x00088470 | VA: 0x00488470 | address: VERIFIED
// 1.1.0 FO: 0x00087930 | RVA: 0x00088530 | VA: 0x00488530 | code: same
// called by: Em20Set
//======================================================================
uint32_t *Em20WeaponSet(uint32_t *em10)
{
  int v2;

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
  ((cEm10 *)em10)->Wmd_578[25] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9DC);
  ((cEm10 *)em10)->Wmd_578[26] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x410);
  ((cEm10 *)em10)->Wmd_578[27] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x414);
  ((cEm10 *)em10)->Wmd_578[28] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9A8);
  ((cEm10 *)em10)->Wmd_578[29] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9AC);
  ((cEm10 *)em10)->Wmd_578[30] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9C0);
  ((cEm10 *)em10)->Wmd_578[31] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9C4);
  ((cEm10 *)em10)->Wmd_578[32] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9C8);
  ((cEm10 *)em10)->Wmd_578[33] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9CC);
  ((cEm10 *)em10)->Wmd_578[34] = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9D0);
  v2 = em10[0xE0] + *(uint32_t *)(em10[0xE0] + 0x9D4);
  ((cEm10 *)em10)->Wmd_578[36] = 0;
  ((cEm10 *)em10)->Wmd_578[35] = v2;
  ((cEm10 *)em10)->Wmd_578[37] = 0;
  return em10;
}

//======================================================================
// Em20Set
// FO: 0x00087AE0 | RVA: 0x000886E0 | VA: 0x004886E0 | address: VERIFIED
// 1.1.0 FO: 0x00087BA0 | RVA: 0x000887A0 | VA: 0x004887A0 | code: same
// address taken by: prologEm20set
//======================================================================
BOOL Em20Set(cEm10 *em10)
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
    case 0x16:
      em10->Md_4D4[0] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1E1));
      em10->Md_4D4[1] = (cModelData *)((char *)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x1E0));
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
      em10->flag_3D0 |= 0x10000000u;
      Em10SetSeTbl(em10, 1);
      goto LABEL_20;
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
LABEL_20:
      em10->Ganado_81C = 2;
      Em20WeaponSet(em10);
      return EspDataLoad((uint32_t)em10->pFile_380 + *((uint32_t *)em10->pFile_380 + 0x278), 0xD1u, ESP_DATALOAD_MULTI_OK);
  }
}

//======================================================================
// Em20Init
// FO: 0x000884B0 | RVA: 0x000890B0 | VA: 0x004890B0 | address: VERIFIED
// 1.1.0 FO: 0x00088570 | RVA: 0x00089170 | VA: 0x00489170 | code: same
// address taken by: prologEm20set
//======================================================================
cEm *Em20Init(cEm *em)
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
// prologEm20set
// FO: 0x000884E0 | RVA: 0x000890E0 | VA: 0x004890E0 | address: VERIFIED
// 1.1.0 FO: 0x000885A0 | RVA: 0x000891A0 | VA: 0x004891A0 | code: same
// called by: nobody found
//======================================================================
void prologEm20set()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em20Init;
  EmSetFunc = (int (__cdecl *)(uint32_t))Em20Set;
}

//======================================================================
// Snd_requestWithFlags
// FO: 0x00088500 | RVA: 0x00089100 | VA: 0x00489100 | address: VERIFIED
// 1.1.0 FO: 0x000885C0 | RVA: 0x000891C0 | VA: 0x004891C0 | code: same
// called by: nobody found
//======================================================================
int Snd_requestWithFlags(int blk, int no, char a3)
{
  uint32_t flags;

  flags = 3;
  if ( a3 == 1 )
    flags = 0x80000003;
  return SndStrReq(blk, no, flags, 0, 0, 0.0);
}

//======================================================================
// Flags_SCENARIO_SetBit
// FO: 0x00088540 | RVA: 0x00089140 | VA: 0x00489140 | address: VERIFIED
// 1.1.0 FO: 0x00088600 | RVA: 0x00089200 | VA: 0x00489200 | code: same
// called by: getGreetMsg
//======================================================================
void Flags_SCENARIO_SetBit(SCENARIO_FLAG a1)
{
  pG->Flags_SCENARIO_0_52CC[a1 >> 5] |= 0x80000000 >> (a1 & 0x1F);
}

//======================================================================
// dynInit_flt_8501C8_plusPi_6FC0F0
// FO: 0x006FB550 | RVA: 0x006FC150 | VA: 0x00AFC150 | address: VERIFIED
// 1.1.0 FO: 0x006FC8A0 | RVA: 0x006FD4A0 | VA: 0x00AFD4A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8501C8_plusPi_6FC0F0()
{
  flt_8501C8 = flt_7F47D0 + 3.141592741012573;
}

