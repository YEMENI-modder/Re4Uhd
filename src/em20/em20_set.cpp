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
_DWORD *__cdecl Em20WeaponSet(_DWORD *a1)
{
  int v2; // edx

  a1[0x15E] = 0;
  a1[0x15F] = 0;
  a1[0x160] = 0;
  a1[0x161] = 0;
  a1[0x162] = 0;
  a1[0x163] = 0;
  a1[0x164] = 0;
  a1[0x165] = 0;
  a1[0x166] = 0;
  a1[0x167] = 0;
  a1[0x168] = 0;
  a1[0x169] = 0;
  a1[0x16A] = 0;
  a1[0x16B] = 0;
  a1[0x16C] = 0;
  a1[0x16D] = 0;
  a1[0x16E] = 0;
  a1[0x16F] = 0;
  a1[0x170] = 0;
  a1[0x171] = 0;
  a1[0x172] = 0;
  a1[0x173] = 0;
  a1[0x174] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9B0);
  a1[0x175] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9B4);
  a1[0x176] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9D8);
  a1[0x177] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9DC);
  a1[0x178] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x410);
  a1[0x179] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x414);
  a1[0x17A] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9A8);
  a1[0x17B] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9AC);
  a1[0x17C] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9C0);
  a1[0x17D] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9C4);
  a1[0x17E] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9C8);
  a1[0x17F] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9CC);
  a1[0x180] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9D0);
  v2 = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9D4);
  a1[0x182] = 0;
  a1[0x181] = v2;
  a1[0x183] = 0;
  return a1;
}

//======================================================================
// Em20Set
// FO: 0x00087AE0 | RVA: 0x000886E0 | VA: 0x004886E0 | address: VERIFIED
// 1.1.0 FO: 0x00087BA0 | RVA: 0x000887A0 | VA: 0x004887A0 | code: same
// address taken by: prologEm20set
//======================================================================
BOOL __cdecl Em20Set(cEm10 *a1)
{
  uint8_t type_101; // al
  bool v2; // zf
  _DWORD *pFile_380; // eax
  _DWORD *v4; // eax
  int v5; // edx
  cModelData *v6; // edx
  _DWORD *v7; // eax
  _DWORD *v8; // eax
  int v9; // edx
  _DWORD *v10; // eax
  _DWORD *v11; // eax
  int v12; // edx
  _DWORD *v13; // eax
  int v15; // [esp-4h] [ebp-Ch]

  type_101 = a1->type_101;
  switch ( type_101 )
  {
    case 0xFu:
    case 0x13u:
      v2 = type_101 == 0xF;
      pFile_380 = a1->pFile_380;
      if ( v2 )
      {
        a1->Md_4D4[0] = (cModelData *)((char *)pFile_380 + pFile_380[0x230]);
        v4 = a1->pFile_380;
        v5 = v4[0x22F];
      }
      else
      {
        a1->Md_4D4[0] = (cModelData *)((char *)pFile_380 + pFile_380[0x248]);
        v4 = a1->pFile_380;
        v5 = v4[0x247];
      }
      a1->Md_4D4[1] = (cModelData *)((char *)v4 + v5);
      a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x249));
      a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x233));
      a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x233));
      a1->Md_4D4[5] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x24A));
      a1->Md_4D4[6] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x234));
      a1->Md_4D4[7] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x235));
      a1->Md_4D4[8] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x236));
      a1->Md_4D4[9] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x237));
      a1->Md_4D4[0xA] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x237));
      a1->Md_4D4[0xB] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x238));
      a1->Md_4D4[0xC] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x239));
      a1->Md_4D4[0xD] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23A));
      a1->Md_4D4[0xE] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23B));
      v6 = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23C));
      v15 = 2;
      goto LABEL_19;
    case 0x10u:
    case 0x14u:
      v2 = type_101 == 0x10;
      v7 = a1->pFile_380;
      if ( v2 )
      {
        a1->Md_4D4[0] = (cModelData *)((char *)v7 + v7[0x230]);
        v8 = a1->pFile_380;
        v9 = v8[0x22F];
      }
      else
      {
        a1->Md_4D4[0] = (cModelData *)((char *)v7 + v7[0x248]);
        v8 = a1->pFile_380;
        v9 = v8[0x247];
      }
      a1->Md_4D4[1] = (cModelData *)((char *)v8 + v9);
      a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x24B));
      a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x233));
      a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x233));
      a1->Md_4D4[5] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x24C));
      a1->Md_4D4[6] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x234));
      a1->Md_4D4[7] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x235));
      a1->Md_4D4[8] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x236));
      a1->Md_4D4[9] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x237));
      a1->Md_4D4[0xA] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x237));
      a1->Md_4D4[0xB] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x238));
      a1->Md_4D4[0xC] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x239));
      a1->Md_4D4[0xD] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23A));
      a1->Md_4D4[0xE] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23B));
      v6 = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23C));
      v15 = 3;
      goto LABEL_19;
    case 0x11u:
    case 0x15u:
      v2 = type_101 == 0x11;
      v10 = a1->pFile_380;
      if ( v2 )
      {
        a1->Md_4D4[0] = (cModelData *)((char *)v10 + v10[0x230]);
        v11 = a1->pFile_380;
        v12 = v11[0x22F];
      }
      else
      {
        a1->Md_4D4[0] = (cModelData *)((char *)v10 + v10[0x248]);
        v11 = a1->pFile_380;
        v12 = v11[0x247];
      }
      a1->Md_4D4[1] = (cModelData *)((char *)v11 + v12);
      a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x24D));
      a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x233));
      a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x233));
      a1->Md_4D4[5] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x24E));
      a1->Md_4D4[6] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x234));
      a1->Md_4D4[7] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x235));
      a1->Md_4D4[8] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x236));
      a1->Md_4D4[9] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x237));
      a1->Md_4D4[0xA] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x237));
      a1->Md_4D4[0xB] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x238));
      a1->Md_4D4[0xC] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x239));
      a1->Md_4D4[0xD] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23A));
      a1->Md_4D4[0xE] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23B));
      v6 = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23C));
      v15 = 2;
      goto LABEL_19;
    case 0x16u:
      a1->Md_4D4[0] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E1));
      a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E0));
      a1->Md_4D4[2] = 0;
      a1->Md_4D4[3] = 0;
      a1->Md_4D4[4] = 0;
      a1->Md_4D4[5] = 0;
      a1->Md_4D4[6] = 0;
      a1->Md_4D4[7] = 0;
      a1->Md_4D4[8] = 0;
      a1->Md_4D4[9] = 0;
      a1->Md_4D4[0xA] = 0;
      a1->Md_4D4[0xB] = 0;
      a1->Md_4D4[0xC] = 0;
      a1->Md_4D4[0xD] = 0;
      a1->Md_4D4[0xE] = 0;
      a1->Md_4D4[0xF] = 0;
      a1->Md_4D4[0x10] = 0;
      a1->Md_4D4[0x11] = 0;
      a1->Md_4D4[0x12] = 0;
      a1->Md_4D4[0x13] = 0;
      a1->Md_4D4[0x14] = 0;
      a1->Md_4D4[0x15] = 0;
      a1->Md_4D4[0x16] = 0;
      a1->Md_4D4[0x17] = 0;
      a1->Md_4D4[0x18] = 0;
      a1->Md_4D4[0x19] = 0;
      a1->Md_4D4[0x1A] = 0;
      a1->Md_4D4[0x1B] = 0;
      a1->Md_4D4[0x1C] = 0;
      a1->Md_4D4[0x1D] = 0;
      a1->Md_4D4[0x1E] = 0;
      a1->Md_4D4[0x1F] = 0;
      a1->Md_4D4[0x20] = 0;
      a1->Md_4D4[0x21] = 0;
      a1->Md_4D4[0x22] = 0;
      a1->Md_4D4[0x23] = 0;
      a1->Md_4D4[0x24] = 0;
      a1->Md_4D4[0x25] = 0;
      a1->Md_4D4[0x26] = 0;
      a1->Md_4D4[0x27] = 0;
      a1->Md_4D4[0x28] = 0;
      a1->flag_3D0 |= 0x10000000u;
      Em10SetSeTbl(a1, 1);
      goto LABEL_20;
    default:
      v2 = type_101 == 0x12;
      v13 = a1->pFile_380;
      if ( v2 )
      {
        a1->Md_4D4[0] = (cModelData *)((char *)v13 + v13[0x248]);
        a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x247));
      }
      else
      {
        a1->Md_4D4[0] = (cModelData *)((char *)v13 + v13[0x230]);
        a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x22F));
        a1->type_101 = 0xE;
      }
      a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x231));
      a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x233));
      a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x233));
      a1->Md_4D4[5] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x232));
      a1->Md_4D4[6] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x234));
      a1->Md_4D4[7] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x235));
      a1->Md_4D4[8] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x236));
      a1->Md_4D4[9] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x237));
      a1->Md_4D4[0xA] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x237));
      a1->Md_4D4[0xB] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x238));
      a1->Md_4D4[0xC] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x239));
      a1->Md_4D4[0xD] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23A));
      a1->Md_4D4[0xE] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23B));
      v6 = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23C));
      v15 = 0;
LABEL_19:
      a1->Md_4D4[0xF] = v6;
      a1->Md_4D4[0x10] = 0;
      a1->Md_4D4[0x11] = 0;
      a1->Md_4D4[0x12] = 0;
      a1->Md_4D4[0x13] = 0;
      a1->Md_4D4[0x14] = 0;
      a1->Md_4D4[0x15] = 0;
      a1->Md_4D4[0x16] = 0;
      a1->Md_4D4[0x17] = 0;
      a1->Md_4D4[0x18] = 0;
      a1->Md_4D4[0x19] = 0;
      a1->Md_4D4[0x1A] = 0;
      a1->Md_4D4[0x1B] = 0;
      a1->Md_4D4[0x1C] = 0;
      a1->Md_4D4[0x1D] = 0;
      a1->Md_4D4[0x1E] = 0;
      a1->Md_4D4[0x1F] = 0;
      a1->Md_4D4[0x20] = 0;
      a1->Md_4D4[0x21] = 0;
      a1->Md_4D4[0x22] = 0;
      a1->Md_4D4[0x23] = 0;
      a1->Md_4D4[0x24] = 0;
      a1->Md_4D4[0x25] = 0;
      a1->Md_4D4[0x26] = 0;
      a1->Md_4D4[0x27] = 0;
      a1->Md_4D4[0x28] = 0;
      Em10SetSeTbl(a1, v15);
LABEL_20:
      a1->Ganado_81C = 2;
      Em20WeaponSet(a1);
      return EspDataLoad((uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x278), 0xD1u, ESP_DATALOAD_MULTI_OK);
  }
}

//======================================================================
// Em20Init
// FO: 0x000884B0 | RVA: 0x000890B0 | VA: 0x004890B0 | address: VERIFIED
// 1.1.0 FO: 0x00088570 | RVA: 0x00089170 | VA: 0x00489170 | code: same
// address taken by: prologEm20set
//======================================================================
cEm *__cdecl Em20Init(cEm *a1)
{
  cEm *result; // eax

  if ( a1 )
  {
    result = cEm::cEm(a1);
    a1->__vftable = &cEm10::`vftable';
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
  EmSetFunc = (int (__cdecl *)(_DWORD))Em20Set;
}
// 85017C: using guessed type int (__cdecl *EmSetFunc)(_DWORD);

//======================================================================
// Snd_requestWithFlags
// FO: 0x00088500 | RVA: 0x00089100 | VA: 0x00489100 | address: VERIFIED
// 1.1.0 FO: 0x000885C0 | RVA: 0x000891C0 | VA: 0x004891C0 | code: same
// called by: nobody found
//======================================================================
int __cdecl Snd_requestWithFlags(int blk, int no, char a3)
{
  uint32_t flags; // eax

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
void __cdecl Flags_SCENARIO_SetBit(SCENARIO_FLAG a1)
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
// 7F47D0: using guessed type float flt_7F47D0;
// 8501C8: using guessed type float flt_8501C8;

