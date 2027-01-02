// Functions of src/em39/em39.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/em39/em39.cpp

//==============================================================================
// em39JumpUpCk3
// FO: 0x00144530 | RVA: 0x00145130 | VA: 0x00545130 | version: 1.0.6
// 1.1.0 code: src/em39/em39.cpp
//==============================================================================
int __cdecl em39JumpUpCk3(cEm39 *em39)

{
  EMINFO_DATA *pEVar1;
  cEm39 *pcVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  cEm39 *pcVar8;
  char *pcVar9;
  cEm39 *pcVar10;
  char *pcVar11;
  float fVar12;
  
  pcVar8 = em39;
  if (pG->pEmi_4F30 == (EMINFO_DATA *)0x0) {
    return 0;
  }
  pEVar1 = pG->pEmi_4F30;
  pcVar2 = (cEm39 *)pEVar1->Num_0;
  em39 = (cEm39 *)0x0;
  if (pcVar2 != (cEm39 *)0x0) {
    pcVar11 = (char *)((int)&pEVar1->Data_8 + 1);
    do {
      if ((((pcVar11[-1] == '\x11') && (*pcVar11 == '\x01')) && (pcVar11[1] == '\0')) &&
         ((fVar12 = *(float *)&pcVar8->field_0x98 - *(float *)(pcVar11 + 7),
          fVar4 = *(float *)&pcVar8->pos_94 - *(float *)(pcVar11 + 3),
          fVar3 = *(float *)&pcVar8->field_0x9c - *(float *)(pcVar11 + 0xb),
          fVar3 * fVar3 + fVar4 * fVar4 + fVar12 * fVar12 <= 1e+06 &&
          (pcVar10 = (cEm39 *)0x0, pcVar2 != (cEm39 *)0x0)))) {
        pcVar9 = (char *)((int)&pEVar1->Data_8 + 2);
        do {
          if (((pcVar9[-2] == '\x11') && (pcVar9[-1] == '\x01')) &&
             ((*pcVar9 == '\x01' && (pcVar11[2] == pcVar9[1])))) {
            fVar12 = GetXZAngle(&pcVar8->pos_94,(Vec *)(pcVar9 + 2));
            pcVar8->Target_dir_ABC = fVar12;
            *(undefined4 *)&pcVar8->Target_pos_AB0 = *(undefined4 *)(pcVar9 + 2);
            cVar5 = pcVar9[7];
            cVar6 = pcVar9[8];
            cVar7 = pcVar9[9];
            pcVar8->field_0xab4 = pcVar9[6];
            pcVar8->field_0xab5 = cVar5;
            pcVar8->field_0xab6 = cVar6;
            pcVar8->field_0xab7 = cVar7;
            cVar5 = pcVar9[0xb];
            cVar6 = pcVar9[0xc];
            cVar7 = pcVar9[0xd];
            pcVar8->field_0xab8 = pcVar9[10];
            pcVar8->field_0xab9 = cVar5;
            pcVar8->field_0xaba = cVar6;
            pcVar8->field_0xabb = cVar7;
            pcVar8->r_no_0_FC = 1;
            pcVar8->r_no_1_FD = 0x16;
            pcVar8->r_no_2_FE = 0;
            pcVar8->r_no_3_FF = 0;
            return 1;
          }
          pcVar10 = (cEm39 *)((int)&pcVar10->setHead_0 + 1);
          pcVar9 = pcVar9 + 0x40;
        } while (pcVar10 < pcVar2);
      }
      em39 = (cEm39 *)((int)&em39->setHead_0 + 1);
      pcVar11 = pcVar11 + 0x40;
    } while (em39 < pcVar2);
  }
  return 0;
}
