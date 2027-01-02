// Functions of src/lib/msvc/crt.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../../src/lib/msvc/crt.cpp

//==============================================================================
// sub_6775DF
// FO: 0x006769DF | RVA: 0x006775DF | VA: 0x00A775DF | version: 1.0.6
// 1.1.0 code: src/lib/msvc/crt.cpp
//==============================================================================
int __cdecl sub_6775DF(void)

{
  return __flsindex;
}

//==============================================================================
// set_dword_105C3D8_67D038
// FO: 0x0067C438 | RVA: 0x0067D038 | VA: 0x00A7D038 | version: 1.0.6
// 1.1.0 code: src/lib/msvc/crt.cpp
//==============================================================================
void * __cdecl set_dword_105C3D8_67D038(void *a1)

{
  DAT_01458b58 = a1;
  return a1;
}

//==============================================================================
// std_bad_exception_vf0_6871E7
// FO: 0x006865E7 | RVA: 0x006871E7 | VA: 0x00A871E7 | version: 1.0.6
// 1.1.0 code: src/lib/msvc/crt.cpp
//==============================================================================
void ** __thiscall std_bad_exception_vf0_6871E7(void *this,char a2)

{
  *(undefined ***)this = &PTR_std_bad_exception_vf0_6871E7_00bc6e18;
  std_exception_dtor_67426D(this);
  if ((a2 & 1U) != 0) {
    delete((uint32_t *)this);
  }
  return (void **)this;
}

//==============================================================================
// sub_693D93
// FO: 0x00693193 | RVA: 0x00693D93 | VA: 0x00A93D93 | version: 1.0.6
// 1.1.0 code: src/lib/msvc/crt.cpp
//==============================================================================
int __cdecl sub_693D93(uint16_t *a1,uint32_t *a2)

{
  ushort uVar1;
  ushort uVar2;
  uint32_t uVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  byte bVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  uint uStack_2c;
  uint uStack_24;
  uint uStack_14;
  uint32_t uStack_10;
  uint auStack_c [2];
  
  auStack_c[1] = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  uVar1 = a1[5];
  uVar14 = *(uint *)(a1 + 3);
  uStack_14 = uVar14;
  uVar3 = *(uint32_t *)(a1 + 1);
  uVar2 = *a1;
  uVar11 = uVar1 & 0x7fff;
  iVar12 = uVar11 - 0x3fff;
  uStack_10 = uVar3;
  auStack_c[0] = (uint)uVar2 << 0x10;
  bVar4 = (byte)dword_836EC8;
  if (iVar12 == -0x3fff) {
    iVar13 = 0;
    iVar12 = 0;
    do {
      if ((&uStack_14)[iVar12] != 0) {
        uStack_14 = 0;
        uStack_10 = 0;
        auStack_c[0] = 0;
        break;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < 3);
  }
  else {
    bVar5 = false;
    iVar15 = dword_836EC4 + -1;
    iVar13 = (int)(dword_836EC4 + (dword_836EC4 >> 0x1f & 0x1fU)) >> 5;
    puVar9 = &uStack_14 + iVar13;
    bVar7 = 0x1f - ((byte)dword_836EC4 & 0x1f);
    if ((*puVar9 & 1 << (bVar7 & 0x1f)) != 0) {
      uVar10 = (&uStack_14)[iVar13] & ~(-1 << (bVar7 & 0x1f));
      iVar6 = iVar13;
      while( true ) {
        if (uVar10 != 0) {
          iVar6 = (int)(iVar15 + (iVar15 >> 0x1f & 0x1fU)) >> 5;
          uVar10 = 1 << (0x1f - ((byte)iVar15 & 0x1f) & 0x1f);
          puVar8 = &uStack_14 + iVar6;
          uStack_24 = *puVar8 + uVar10;
          if (uStack_24 < *puVar8) goto LAB_00a93ed7;
          bVar16 = uStack_24 < uVar10;
          do {
            bVar5 = false;
            if (!bVar16) goto LAB_00a93ede;
LAB_00a93ed7:
            do {
              bVar5 = true;
LAB_00a93ede:
              iVar6 = iVar6 + -1;
              *puVar8 = uStack_24;
              if ((iVar6 < 0) || (!bVar5)) goto LAB_00a93eec;
              puVar8 = &uStack_14 + iVar6;
              uStack_24 = *puVar8 + 1;
            } while (uStack_24 < *puVar8);
            bVar16 = uStack_24 == 0;
          } while( true );
        }
        iVar6 = iVar6 + 1;
        if (2 < iVar6) break;
        uVar10 = (&uStack_14)[iVar6];
      }
    }
LAB_00a93eec:
    *puVar9 = *puVar9 & -1 << (bVar7 & 0x1f);
    iVar13 = iVar13 + 1;
    if (iVar13 < 3) {
      puVar9 = &uStack_14 + iVar13;
      for (iVar15 = 3 - iVar13; iVar15 != 0; iVar15 = iVar15 + -1) {
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      }
    }
    iVar13 = iVar12;
    if (bVar5) {
      iVar13 = uVar11 - 0x3ffe;
    }
    if (iVar13 < dword_836EC0 - dword_836EC4) {
      uStack_14 = 0;
      uStack_10 = 0;
      auStack_c[0] = 0;
    }
    else {
      if (dword_836EC0 < iVar13) {
        if (iVar13 < dword_836EBC) {
          iVar13 = iVar13 + dword_836ED0;
          uStack_14 = uStack_14 & 0x7fffffff;
          iVar12 = (int)(dword_836EC8 + (dword_836EC8 >> 0x1f & 0x1fU)) >> 5;
          bVar7 = bVar4 & 0x1f;
          uStack_2c = 0;
          uStack_24 = 0;
          do {
            uVar14 = (&uStack_14)[uStack_24];
            (&uStack_14)[uStack_24] = uVar14 >> bVar7 | uStack_2c;
            uStack_2c = (uVar14 & ~(-1 << bVar7)) << (0x20 - bVar7 & 0x1f);
            uStack_24 = uStack_24 + 1;
          } while ((int)uStack_24 < 3);
          iVar15 = 2;
          puVar9 = auStack_c + -iVar12;
          do {
            if (iVar15 < iVar12) {
              (&uStack_14)[iVar15] = 0;
            }
            else {
              (&uStack_14)[iVar15] = *puVar9;
            }
            puVar9 = puVar9 + -1;
            iVar15 = iVar15 + -1;
          } while (-1 < iVar15);
        }
        else {
          uStack_10 = 0;
          auStack_c[0] = 0;
          uStack_14 = 0x80000000;
          iVar12 = (int)(dword_836EC8 + (dword_836EC8 >> 0x1f & 0x1fU)) >> 5;
          bVar7 = bVar4 & 0x1f;
          uStack_2c = 0;
          uStack_24 = 0;
          do {
            uVar14 = (&uStack_14)[uStack_24];
            (&uStack_14)[uStack_24] = uVar14 >> bVar7 | uStack_2c;
            uStack_2c = (uVar14 & ~(-1 << bVar7)) << (0x20 - bVar7 & 0x1f);
            uStack_24 = uStack_24 + 1;
          } while ((int)uStack_24 < 3);
          iVar13 = 2;
          puVar9 = auStack_c + -iVar12;
          do {
            if (iVar13 < iVar12) {
              (&uStack_14)[iVar13] = 0;
            }
            else {
              (&uStack_14)[iVar13] = *puVar9;
            }
            puVar9 = puVar9 + -1;
            iVar13 = iVar13 + -1;
          } while (-1 < iVar13);
          iVar13 = dword_836ED0 + dword_836EBC;
        }
        goto LAB_00a94297;
      }
      iVar12 = dword_836EC0 - iVar12;
      uStack_14 = uVar14;
      uStack_10 = uVar3;
      iVar13 = (int)(iVar12 + (iVar12 >> 0x1f & 0x1fU)) >> 5;
      bVar7 = (byte)iVar12 & 0x1f;
      auStack_c[0] = (uint)uVar2 << 0x10;
      uStack_2c = 0;
      uStack_24 = 0;
      do {
        uVar14 = (&uStack_14)[uStack_24];
        (&uStack_14)[uStack_24] = uVar14 >> bVar7 | uStack_2c;
        uStack_2c = (uVar14 & ~(-1 << bVar7)) << (0x20 - bVar7 & 0x1f);
        uStack_24 = uStack_24 + 1;
      } while ((int)uStack_24 < 3);
      iVar12 = 2;
      puVar9 = auStack_c + -iVar13;
      do {
        if (iVar12 < iVar13) {
          (&uStack_14)[iVar12] = 0;
        }
        else {
          (&uStack_14)[iVar12] = *puVar9;
        }
        puVar9 = puVar9 + -1;
        iVar12 = iVar12 + -1;
      } while (-1 < iVar12);
      iVar13 = dword_836EC4 + -1;
      iVar12 = (int)(dword_836EC4 + (dword_836EC4 >> 0x1f & 0x1fU)) >> 5;
      bVar7 = 0x1f - ((byte)dword_836EC4 & 0x1f);
      puVar9 = &uStack_14 + iVar12;
      if ((*puVar9 & 1 << (bVar7 & 0x1f)) != 0) {
        uVar14 = (&uStack_14)[iVar12] & ~(-1 << (bVar7 & 0x1f));
        iVar15 = iVar12;
        while (uVar14 == 0) {
          iVar15 = iVar15 + 1;
          if (2 < iVar15) goto LAB_00a9408b;
          uVar14 = (&uStack_14)[iVar15];
        }
        iVar15 = (int)(iVar13 + (iVar13 >> 0x1f & 0x1fU)) >> 5;
        bVar5 = false;
        uVar10 = 1 << (0x1f - ((byte)iVar13 & 0x1f) & 0x1f);
        uVar11 = (&uStack_14)[iVar15];
        uVar14 = uVar11 + uVar10;
        if ((uVar14 < uVar11) || (uVar14 < uVar10)) {
          bVar5 = true;
        }
        (&uStack_14)[iVar15] = uVar14;
        while ((iVar15 = iVar15 + -1, -1 < iVar15 && (bVar5))) {
          uVar11 = (&uStack_14)[iVar15];
          uVar14 = uVar11 + 1;
          bVar5 = false;
          if ((uVar14 < uVar11) || (uVar14 == 0)) {
            bVar5 = true;
          }
          (&uStack_14)[iVar15] = uVar14;
        }
      }
LAB_00a9408b:
      *puVar9 = *puVar9 & -1 << (bVar7 & 0x1f);
      iVar12 = iVar12 + 1;
      if (iVar12 < 3) {
        puVar9 = &uStack_14 + iVar12;
        for (iVar13 = 3 - iVar12; iVar13 != 0; iVar13 = iVar13 + -1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
      }
      iVar12 = (int)(dword_836EC8 + 1 + (dword_836EC8 + 1 >> 0x1f & 0x1fU)) >> 5;
      bVar7 = bVar4 + 1 & 0x1f;
      uStack_2c = 0;
      uStack_24 = 0;
      do {
        uVar14 = (&uStack_14)[uStack_24];
        (&uStack_14)[uStack_24] = uVar14 >> bVar7 | uStack_2c;
        uStack_2c = (uVar14 & ~(-1 << bVar7)) << (0x20 - bVar7 & 0x1f);
        uStack_24 = uStack_24 + 1;
      } while ((int)uStack_24 < 3);
      iVar13 = 2;
      puVar9 = auStack_c + -iVar12;
      do {
        if (iVar13 < iVar12) {
          (&uStack_14)[iVar13] = 0;
        }
        else {
          (&uStack_14)[iVar13] = *puVar9;
        }
        puVar9 = puVar9 + -1;
        iVar13 = iVar13 + -1;
      } while (-1 < iVar13);
    }
    iVar13 = 0;
  }
LAB_00a94297:
  uVar14 = iVar13 << (0x1f - bVar4 & 0x1f) | -(uint)((uVar1 & 0x8000) != 0) & 0x80000000 | uStack_14
  ;
  if (dword_836ECC == 0x40) {
    a2[1] = uVar14;
    *a2 = uStack_10;
  }
  else if (dword_836ECC == 0x20) {
    *a2 = uVar14;
  }
  iVar12 = FUN_00a6b8ea();
  return iVar12;
}
