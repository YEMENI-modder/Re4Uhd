// em14/em14_set.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x0007DEF0 .. 0x006FB3D0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_7F4520 = 1.5707964; // weak | EXE VA 0x00BF3520 (1.1.0: 0x00BF4520) VERIFIED
float flt_850198; // weak | EXE VA 0x00C4C918 (1.1.0: 0x00C50198) VERIFIED

//======================================================================
// Em14WeaponSet
// FO: 0x0007DEF0 | RVA: 0x0007EAF0 | VA: 0x0047EAF0 | address: VERIFIED
// 1.1.0 FO: 0x0007DFB0 | RVA: 0x0007EBB0 | VA: 0x0047EBB0 | code: same
// called by: Em14Set
//======================================================================
_DWORD *__cdecl Em14WeaponSet(_DWORD *a1)
{
  _DWORD *result; // eax
  int v2; // edx
  int v3; // edx

  result = a1;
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
  a1[0x174] = 0;
  a1[0x175] = 0;
  a1[0x176] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9D8);
  v2 = result[0xE0] + *(_DWORD *)(result[0xE0] + 0x9DC);
  a1[0x178] = 0;
  a1[0x177] = v2;
  a1[0x179] = 0;
  a1[0x17A] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9B8);
  a1[0x17B] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9BC);
  a1[0x17C] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9C0);
  a1[0x17D] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9C4);
  a1[0x17E] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9C8);
  a1[0x17F] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9CC);
  a1[0x180] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9D0);
  v3 = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9D4);
  a1[0x182] = 0;
  a1[0x181] = v3;
  a1[0x183] = 0;
  return result;
}

//======================================================================
// Em14Set
// FO: 0x0007E100 | RVA: 0x0007ED00 | VA: 0x0047ED00 | address: VERIFIED
// 1.1.0 FO: 0x0007E1C0 | RVA: 0x0007EDC0 | VA: 0x0047EDC0 | code: same
// address taken by: prologEm14set
//======================================================================
_DWORD *__cdecl Em14Set(cEm10 *a1)
{
  _DWORD *v1; // eax
  _DWORD *pFile_380; // eax

  if ( a1->type_101 == 6 )
  {
    a1->Md_4D4[0] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E8));
    a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E7));
    a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E9));
    a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E9));
    a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E9));
    a1->Md_4D4[0x10] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1F0));
    a1->Md_4D4[5] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1EA));
    a1->Md_4D4[0x11] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1F1));
    a1->Md_4D4[6] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1F4));
    a1->Md_4D4[7] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1F5));
    a1->Md_4D4[8] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1F6));
    a1->Md_4D4[9] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1F7));
    a1->Md_4D4[0xA] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1F7));
    a1->Md_4D4[0xB] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1F8));
    a1->Md_4D4[0xC] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1F9));
    a1->Md_4D4[0xD] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1FA));
    a1->Md_4D4[0xE] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1FB));
    a1->Md_4D4[0xF] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1FB));
    a1->Md_4D4[0x12] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1ED));
    a1->Md_4D4[0x13] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1EE));
    a1->Md_4D4[0x14] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1EF));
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
    goto LABEL_10;
  }
  if ( a1->type_101 == 8 )
  {
    pFile_380 = a1->pFile_380;
    a1->type_101 = 8;
    a1->Md_4D4[0] = (cModelData *)((char *)pFile_380 + pFile_380[0x21A]);
    a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1FC));
    a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x21B));
    a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1FF));
    a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x200));
    a1->Md_4D4[5] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x21C));
    a1->Md_4D4[6] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x204));
    a1->Md_4D4[7] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x205));
    a1->Md_4D4[8] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x206));
    a1->Md_4D4[9] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x207));
    a1->Md_4D4[0xA] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x207));
    a1->Md_4D4[0xB] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x208));
    a1->Md_4D4[0xC] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x209));
    a1->Md_4D4[0xD] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20A));
    a1->Md_4D4[0xE] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20B));
    a1->Md_4D4[0xF] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20C));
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
    a1->Md_4D4[0x1A] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x202));
    a1->Md_4D4[0x1B] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x203));
    a1->Md_4D4[0x1C] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20D));
    a1->Md_4D4[0x1D] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20E));
    a1->Md_4D4[0x1E] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20F));
    a1->Md_4D4[0x1F] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x210));
    a1->Md_4D4[0x20] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x211));
    a1->Md_4D4[0x21] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x212));
    a1->Md_4D4[0x22] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x213));
    a1->Md_4D4[0x23] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x214));
    a1->Md_4D4[0x24] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x215));
    a1->Md_4D4[0x25] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x216));
    a1->Md_4D4[0x26] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x217));
    a1->Md_4D4[0x27] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x218));
    a1->Md_4D4[0x28] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x219));
    Em10SetSeTbl(a1, 3);
    goto LABEL_11;
  }
  v1 = a1->pFile_380;
  if ( a1->type_101 == 9 )
  {
    a1->Md_4D4[0] = (cModelData *)((char *)v1 + v1[0x21E]);
    a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x21D));
    a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x21F));
    a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1FF));
    a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x200));
    a1->Md_4D4[5] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x201));
    a1->Md_4D4[6] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x204));
    a1->Md_4D4[7] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x205));
    a1->Md_4D4[8] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x206));
    a1->Md_4D4[9] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x207));
    a1->Md_4D4[0xA] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x207));
    a1->Md_4D4[0xB] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x208));
    a1->Md_4D4[0xC] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x209));
    a1->Md_4D4[0xD] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20A));
    a1->Md_4D4[0xE] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20B));
    a1->Md_4D4[0xF] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20C));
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
    a1->Md_4D4[0x1A] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x202));
    a1->Md_4D4[0x1B] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x203));
    a1->Md_4D4[0x1C] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20D));
    a1->Md_4D4[0x1D] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20E));
    a1->Md_4D4[0x1E] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20F));
    a1->Md_4D4[0x1F] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x210));
    a1->Md_4D4[0x20] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x211));
    a1->Md_4D4[0x21] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x212));
    a1->Md_4D4[0x22] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x213));
    a1->Md_4D4[0x23] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x214));
    a1->Md_4D4[0x24] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x215));
    a1->Md_4D4[0x25] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x216));
    a1->Md_4D4[0x26] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x217));
    a1->Md_4D4[0x27] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x218));
    a1->Md_4D4[0x28] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x219));
    if ( (a1->emListIndex_3A0 & 1) == 0 )
      goto LABEL_5;
LABEL_10:
    Em10SetSeTbl(a1, 0);
    goto LABEL_11;
  }
  a1->type_101 = 7;
  a1->Md_4D4[0] = (cModelData *)((char *)v1 + v1[0x1FD]);
  a1->Md_4D4[1] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1FC));
  a1->Md_4D4[2] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1FE));
  a1->Md_4D4[3] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1FF));
  a1->Md_4D4[4] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x200));
  a1->Md_4D4[5] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x201));
  a1->Md_4D4[6] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x204));
  a1->Md_4D4[7] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x205));
  a1->Md_4D4[8] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x206));
  a1->Md_4D4[9] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x207));
  a1->Md_4D4[0xA] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x207));
  a1->Md_4D4[0xB] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x208));
  a1->Md_4D4[0xC] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x209));
  a1->Md_4D4[0xD] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20A));
  a1->Md_4D4[0xE] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20B));
  a1->Md_4D4[0xF] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20C));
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
  a1->Md_4D4[0x1A] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x202));
  a1->Md_4D4[0x1B] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x203));
  a1->Md_4D4[0x1C] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20D));
  a1->Md_4D4[0x1D] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20E));
  a1->Md_4D4[0x1E] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20F));
  a1->Md_4D4[0x1F] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x210));
  a1->Md_4D4[0x20] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x211));
  a1->Md_4D4[0x21] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x212));
  a1->Md_4D4[0x22] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x213));
  a1->Md_4D4[0x23] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x214));
  a1->Md_4D4[0x24] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x215));
  a1->Md_4D4[0x25] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x216));
  a1->Md_4D4[0x26] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x217));
  a1->Md_4D4[0x27] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x218));
  a1->Md_4D4[0x28] = (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x219));
  if ( (a1->emListIndex_3A0 & 1) != 0 )
    goto LABEL_10;
LABEL_5:
  Em10SetSeTbl(a1, 2);
LABEL_11:
  a1->Ganado_81C = a1->type_101 != 6;
  return Em14WeaponSet(a1);
}

//======================================================================
// Em14Init
// FO: 0x0007EE50 | RVA: 0x0007FA50 | VA: 0x0047FA50 | address: VERIFIED
// 1.1.0 FO: 0x0007EF10 | RVA: 0x0007FB10 | VA: 0x0047FB10 | code: same
// address taken by: prologEm14set
//======================================================================
cEm *__cdecl Em14Init(cEm *a1)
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
// prologEm14set
// FO: 0x0007EE80 | RVA: 0x0007FA80 | VA: 0x0047FA80 | address: VERIFIED
// 1.1.0 FO: 0x0007EF40 | RVA: 0x0007FB40 | VA: 0x0047FB40 | code: same
// called by: nobody found
//======================================================================
void prologEm14set()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em14Init;
  EmSetFunc = (int (__cdecl *)(_DWORD))Em14Set;
}
// 85017C: using guessed type int (__cdecl *EmSetFunc)(_DWORD);

//======================================================================
// dynInit_flt_850198_plusPi_6FBF70
// FO: 0x006FB3D0 | RVA: 0x006FBFD0 | VA: 0x00AFBFD0 | address: VERIFIED
// 1.1.0 FO: 0x006FC720 | RVA: 0x006FD320 | VA: 0x00AFD320 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_850198_plusPi_6FBF70()
{
  flt_850198 = flt_7F4520 + 3.141592741012573;
}
// 7F4520: using guessed type float flt_7F4520;
// 850198: using guessed type float flt_850198;

