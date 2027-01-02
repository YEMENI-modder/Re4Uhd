// Functions of src/Hap/cQlocMouse.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/Hap/cQlocMouse.cpp

//==============================================================================
// vector_insertN_2A7C30
// FO: 0x002A7030 | RVA: 0x002A7C30 | VA: 0x006A7C30 | version: 1.0.6
// 1.1.0 code: src/Hap/cQlocMouse.cpp
//==============================================================================
int16_t __thiscall vector_insertN_2A7C30(void *this,int *a2,int a3)

{
  char cVar1;
  uint32_t uVar2;
  uint32_t *puVar3;
  int *piVar4;
  int *piVar5;
  int **ppiVar6;
  int *piVar7;
  int *piVar8;
  ushort uVar9;
  bool bVar10;
  undefined1 local_18 [8];
  undefined **local_10;
  char *local_c;
  
  if (*(int *)((int)this + 0x188) == 0) {
    uVar9 = 0;
    if (pSys->language_8 != 0) goto LAB_006a7d6f;
    dword_80CDA0 = 7;
    do {
      uVar2 = (&DAT_00c0c688)[uVar9];
      puVar3 = (uint32_t *)FUN_00a6d151(0x18);
      if (puVar3 == (uint32_t *)0x0) {
        local_c = "bad allocation";
        local_10 = &PTR_LAB_00b0d1d0;
        __CxxThrowException_8(&local_10,&_TI2_AVbad_alloc_stdext__);
        goto LAB_006a7d53;
      }
      *puVar3 = *(uint32_t *)((int)this + 0x184);
      puVar3[1] = *(uint32_t *)((int)this + 0x184);
      puVar3[2] = *(uint32_t *)((int)this + 0x184);
      *(undefined2 *)(puVar3 + 5) = 0;
      if (puVar3 + 3 != (uint32_t *)0x0) {
        puVar3[3] = uVar2;
        *(ushort *)(puVar3 + 4) = uVar9;
      }
      Insert_Or_Find_RedBlack_Tree_Node
                ((void *)((int)this + 0x180),(int)local_18,puVar3,(uint32_t *)0x0);
      uVar9 = uVar9 + 1;
    } while (uVar9 < 0xfe0);
    uVar9 = 0;
    do {
      uVar2 = (&DAT_00c0c2f8)[uVar9];
      puVar3 = (uint32_t *)FUN_00a6d151(0x18);
      if (puVar3 == (uint32_t *)0x0) {
LAB_006a7d53:
        do {
          local_c = "bad allocation";
          local_10 = &PTR_LAB_00b0d1d0;
          __CxxThrowException_8(&local_10,&_TI2_AVbad_alloc_stdext__);
LAB_006a7d6f:
          dword_80CDA0 = 0x10;
          while( true ) {
            uVar2 = (&DAT_00c0be18)[uVar9];
            puVar3 = (uint32_t *)FUN_00a6d151(0x18);
            if (puVar3 == (uint32_t *)0x0) break;
            *puVar3 = *(uint32_t *)((int)this + 0x184);
            puVar3[1] = *(uint32_t *)((int)this + 0x184);
            puVar3[2] = *(uint32_t *)((int)this + 0x184);
            *(undefined2 *)(puVar3 + 5) = 0;
            if (puVar3 + 3 != (uint32_t *)0x0) {
              puVar3[3] = uVar2;
              *(ushort *)(puVar3 + 4) = uVar9;
            }
            Insert_Or_Find_RedBlack_Tree_Node
                      ((void *)((int)this + 0x180),(int)local_18,puVar3,(uint32_t *)0x0);
            uVar9 = uVar9 + 1;
            if (0x40f < uVar9) goto LAB_006a7de4;
          }
        } while( true );
      }
      *puVar3 = *(uint32_t *)((int)this + 0x194);
      puVar3[1] = *(uint32_t *)((int)this + 0x194);
      puVar3[2] = *(uint32_t *)((int)this + 0x194);
      *(undefined2 *)(puVar3 + 5) = 0;
      if (puVar3 + 3 != (uint32_t *)0x0) {
        puVar3[3] = uVar2;
        *(ushort *)(puVar3 + 4) = uVar9;
      }
      Insert_Or_Find_RedBlack_Tree_Node
                ((void *)((int)this + 400),(int)local_18,puVar3,(uint32_t *)0x0);
      uVar9 = uVar9 + 1;
    } while (uVar9 < 0x2f4);
  }
LAB_006a7de4:
  piVar7 = a2;
  if ((a3 == 1) && (pSys->language_8 == 0)) {
    piVar7 = (int *)(*(int **)((int)this + 0x194))[1];
    cVar1 = *(char *)((int)piVar7 + 0x15);
    piVar8 = *(int **)((int)this + 0x194);
    while (cVar1 == '\0') {
      if ((int *)piVar7[3] < a2) {
        piVar4 = (int *)piVar7[2];
        piVar7 = piVar8;
      }
      else {
        piVar4 = (int *)*piVar7;
      }
      piVar8 = piVar7;
      piVar7 = piVar4;
      cVar1 = *(char *)((int)piVar4 + 0x15);
    }
    piVar7 = *(int **)((int)this + 0x194);
    if ((piVar8 == piVar7) || (a2 < (int *)piVar8[3])) {
      bVar10 = piVar7 == *(int **)((int)this + 0x194);
    }
    else {
      bVar10 = piVar8 == *(int **)((int)this + 0x194);
      piVar7 = piVar8;
    }
  }
  else {
    piVar8 = (int *)(*(int **)((int)this + 0x184))[1];
    cVar1 = *(char *)((int)piVar8 + 0x15);
    piVar4 = *(int **)((int)this + 0x184);
    while (cVar1 == '\0') {
      if ((int *)piVar8[3] < a2) {
        piVar5 = (int *)piVar8[2];
        piVar8 = piVar4;
      }
      else {
        piVar5 = (int *)*piVar8;
      }
      piVar4 = piVar8;
      piVar8 = piVar5;
      cVar1 = *(char *)((int)piVar5 + 0x15);
    }
    a2 = piVar4;
    if ((piVar4 == *(int **)((int)this + 0x184)) || (piVar7 < (int *)piVar4[3])) {
      a3 = (int)*(int **)((int)this + 0x184);
      ppiVar6 = (int **)&a3;
    }
    else {
      ppiVar6 = &a2;
    }
    piVar7 = *ppiVar6;
    bVar10 = piVar7 == *(int **)((int)this + 0x184);
  }
  if (!bVar10) {
    return (int16_t)piVar7[4];
  }
  return 0;
}
