// Functions of src/game/pl_npc.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/pl_npc.cpp

//==============================================================================
// cSubChar::checkAnotherRoute
// FO: 0x00355BB0 | RVA: 0x003567B0 | VA: 0x007567B0 | version: 1.0.6
// 1.1.0 code: src/game/pl_npc.cpp
//==============================================================================
int __thiscall cSubChar::checkAnotherRoute(cSubChar *this)

{
  EMINFO_DATA *pEVar1;
  uint32_t uVar2;
  float fVar3;
  float fVar4;
  EMINFO_WK *pEVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  float fVar9;
  int local_8;
  
  this->pAnotherRoute_598 = (EMINFO_WK *)0x0;
  if (pG->pEmi_4F30 != (EMINFO_DATA *)0x0) {
    pEVar1 = pG->pEmi_4F30;
    uVar2 = pEVar1->Num_0;
    if (uVar2 != 0) {
      local_8 = 0;
      if (0 < (int)uVar2) {
        pcVar6 = (char *)((int)&pEVar1->Data_8 + 2);
        do {
          if ((((pcVar6[-2] == '\v') && (*pcVar6 == '\0')) && ((byte)pcVar6[1] < 2)) &&
             (fVar9 = *(float *)&this->field_0x98 - *(float *)(pcVar6 + 6),
             fVar4 = *(float *)&this->pos_94 - *(float *)(pcVar6 + 2),
             fVar3 = *(float *)&this->field_0x9c - *(float *)(pcVar6 + 10),
             fVar3 * fVar3 + fVar4 * fVar4 + fVar9 * fVar9 <= 4e+06)) {
            if (pcVar6[1] == 1) {
              iVar8 = 0;
              if (0 < (int)uVar2) {
                pcVar7 = (char *)((int)&pEVar1->Data_8 + 2);
                do {
                  if ((((pcVar7[-2] == '\v') && (pcVar7[-1] == pcVar6[-1])) &&
                      ((*pcVar7 == '\0' &&
                       ((pcVar7[1] == '\x02' &&
                        (fVar9 = *(float *)&pPL->field_0x9c - *(float *)(pcVar7 + 10),
                        fVar3 = *(float *)&pPL->pos_94 - *(float *)(pcVar7 + 2),
                        fVar3 * fVar3 + fVar9 * fVar9 <= 1.6e+07)))))) &&
                     (fVar9 = fabsf(*(float *)&pPL->field_0x98 - *(float *)(pcVar7 + 6)),
                     fVar9 <= 500.0)) goto LAB_00756940;
                  iVar8 = iVar8 + 1;
                  pcVar7 = pcVar7 + 0x40;
                } while (iVar8 < (int)uVar2);
              }
            }
            else if (*(float *)&pPL->field_0x98 + 500.0 <= *(float *)&this->field_0x98) {
LAB_00756940:
              if (local_8 == -1) {
                return 0;
              }
              iVar8 = 0;
              if ((int)uVar2 < 1) {
                return 0;
              }
              pEVar5 = (EMINFO_WK *)&pEVar1->Data_8;
              while (((pEVar5->WorkType_0 != '\v' || (pEVar5->Work1_2 != 1)) ||
                     (pEVar5->Work0_1 != pcVar6[-1]))) {
                iVar8 = iVar8 + 1;
                pEVar5 = pEVar5 + 1;
                if ((int)uVar2 <= iVar8) {
                  return 0;
                }
              }
              if (iVar8 == -1) {
                return 0;
              }
              this->pAnotherRoute_598 = pEVar5;
              return 1;
            }
          }
          local_8 = local_8 + 1;
          pcVar6 = pcVar6 + 0x40;
        } while (local_8 < (int)uVar2);
      }
      return 0;
    }
  }
  return 0;
}
