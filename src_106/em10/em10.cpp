// Functions of src/em10/em10.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/em10/em10.cpp

//==============================================================================
// em10SetTakeawayPosUpdate
// FO: 0x00036FD0 | RVA: 0x00037BD0 | VA: 0x00437BD0 | version: 1.0.6
// 1.1.0 code: src/em10/em10.cpp
//==============================================================================
void __cdecl em10SetTakeawayPosUpdate(cEm10 *em10)

{
  EMINFO_DATA *pEVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  EMINFO_WK **ppEVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  
  if (pG->pEmi_4F30 != (EMINFO_DATA *)0x0) {
    pEVar1 = pG->pEmi_4F30;
    uVar2 = pEVar1->Num_0;
    uVar11 = 0;
    if (uVar2 != 0) {
      pcVar12 = (char *)((int)&pEVar1->Data_8 + 1);
      do {
        if ((pcVar12[-1] == '\x05') && (*pcVar12 == '\x01')) {
          fVar3 = *(float *)&em10->field_0x9c - *(float *)(pcVar12 + 0xb);
          fVar4 = *(float *)&em10->pos_94 - *(float *)(pcVar12 + 3);
          fVar5 = *(float *)&em10->field_0x98 - *(float *)(pcVar12 + 7);
          if (fVar5 < 0.0) {
            fVar5 = -fVar5;
          }
          if (((fVar4 * fVar4 + fVar3 * fVar3 < 1.6e+07) && (fVar5 < 1000.0)) &&
             (uVar10 = 0, uVar2 != 0)) {
            ppEVar9 = &pEVar1->Data_8;
            do {
              if (((*(char *)ppEVar9 == '\x05') && (*(char *)((int)ppEVar9 + 1) == '\0')) &&
                 (*(char *)((int)ppEVar9 + 2) == pcVar12[1])) {
                pcVar12 = (char *)(ppEVar9 + 1);
                cVar6 = pcVar12[1];
                cVar7 = pcVar12[2];
                cVar8 = pcVar12[3];
                em10->Route_target_42C = (Vec)pcVar12[0];
                em10->field_0x42d = cVar6;
                em10->field_0x42e = cVar7;
                em10->field_0x42f = cVar8;
                pcVar12 = (char *)(ppEVar9 + 2);
                cVar6 = pcVar12[1];
                cVar7 = pcVar12[2];
                cVar8 = pcVar12[3];
                em10->field_0x430 = pcVar12[0];
                em10->field_0x431 = cVar6;
                em10->field_0x432 = cVar7;
                em10->field_0x433 = cVar8;
                pcVar12 = (char *)(ppEVar9 + 3);
                cVar6 = pcVar12[1];
                cVar7 = pcVar12[2];
                cVar8 = pcVar12[3];
                em10->field_0x434 = pcVar12[0];
                em10->field_0x435 = cVar6;
                em10->field_0x436 = cVar7;
                em10->field_0x437 = cVar8;
                return;
              }
              uVar10 = uVar10 + 1;
              ppEVar9 = ppEVar9 + 0x10;
            } while (uVar10 < uVar2);
          }
        }
        uVar11 = uVar11 + 1;
        pcVar12 = pcVar12 + 0x40;
        if (uVar2 <= uVar11) {
          return;
        }
      } while( true );
    }
  }
  return;
}
