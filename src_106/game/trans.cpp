// Functions of src/game/trans.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/trans.cpp

//==============================================================================
// MakeWeightPalette
// FO: 0x002E0C80 | RVA: 0x002E1880 | VA: 0x006E1880 | version: 1.0.6
// 1.1.0 code: src/game/trans.cpp
//==============================================================================
int __cdecl MakeWeightPalette(WEIGHT *weight,uint32_t a2)

{
  uint32_t *puVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint8_t *puVar5;
  float local_5c;
  float local_58;
  uint32_t *local_54;
  float local_50;
  float local_4c;
  int local_48;
  float local_44;
  int local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  local_54 = &pG->Trans_184;
  iVar3 = LCGetBase();
  local_40 = 0;
  fVar2 = (float)(a2 >> 2);
  iVar4 = iVar3;
  if (a2 >> 2 != 0) {
    do {
      local_48 = iVar4;
      local_50 = fVar2;
      bzero(&local_38,0x30);
      local_3c = 0.0;
      iVar4 = 0;
      if (weight->num_3 != 0) {
        do {
          Byte2Float(&weight->wht_4 + iVar4,&local_58);
          local_58 = local_58 * 0.01;
          if (iVar4 == weight->num_3 - 1) {
            local_58 = 1.0 - local_3c;
          }
          local_3c = local_58 + local_3c;
          puVar1 = local_54 + (uint)(byte)(&weight->field_0x0)[iVar4] * 0xc + 3;
          iVar4 = iVar4 + 1;
          local_38 = (float)*puVar1 * local_58 + local_38;
          local_34 = (float)puVar1[1] * local_58 + local_34;
          local_30 = (float)puVar1[2] * local_58 + local_30;
          local_2c = (float)puVar1[3] * local_58 + local_2c;
          local_28 = (float)puVar1[4] * local_58 + local_28;
          local_24 = (float)puVar1[5] * local_58 + local_24;
          local_20 = (float)puVar1[6] * local_58 + local_20;
          local_1c = (float)puVar1[7] * local_58 + local_1c;
          local_18 = (float)puVar1[8] * local_58 + local_18;
          local_14 = (float)puVar1[9] * local_58 + local_14;
          local_10 = (float)puVar1[10] * local_58 + local_10;
          local_c = local_58 * (float)puVar1[0xb] + local_c;
        } while (iVar4 < (int)(uint)weight->num_3);
      }
      iVar4 = local_48;
      PSMTXReorder(&local_38,local_48);
      local_40 = local_40 + 1;
      local_48 = iVar4 + 0x30;
      bzero(&local_38,0x30);
      local_3c = 0.0;
      iVar4 = 0;
      if (weight->unk_B != 0) {
        do {
          Byte2Float(&weight->field_0xc + iVar4,&local_5c);
          local_5c = local_5c * 0.01;
          if (iVar4 == weight->unk_B - 1) {
            local_5c = 1.0 - local_3c;
          }
          local_3c = local_5c + local_3c;
          puVar1 = local_54 + (uint)(byte)(&weight->field_0x8)[iVar4] * 0xc + 3;
          iVar4 = iVar4 + 1;
          local_38 = local_5c * (float)*puVar1 + local_38;
          local_34 = local_5c * (float)puVar1[1] + local_34;
          local_30 = local_5c * (float)puVar1[2] + local_30;
          local_2c = local_5c * (float)puVar1[3] + local_2c;
          local_28 = local_5c * (float)puVar1[4] + local_28;
          local_24 = local_5c * (float)puVar1[5] + local_24;
          local_20 = local_5c * (float)puVar1[6] + local_20;
          local_1c = local_5c * (float)puVar1[7] + local_1c;
          local_18 = local_5c * (float)puVar1[8] + local_18;
          local_14 = local_5c * (float)puVar1[9] + local_14;
          local_10 = local_5c * (float)puVar1[10] + local_10;
          local_c = local_5c * (float)puVar1[0xb] + local_c;
        } while (iVar4 < (int)(uint)weight->unk_B);
      }
      iVar4 = local_48;
      PSMTXReorder(&local_38,local_48);
      local_40 = local_40 + 1;
      local_48 = iVar4 + 0x30;
      bzero(&local_38,0x30);
      local_3c = 0.0;
      iVar4 = 0;
      if (weight->unk_13 != 0) {
        do {
          Byte2Float(&weight->field_0x14 + iVar4,&local_4c);
          local_4c = local_4c * 0.01;
          if (iVar4 == weight->unk_13 - 1) {
            local_4c = 1.0 - local_3c;
          }
          local_3c = local_4c + local_3c;
          puVar1 = local_54 + (uint)(byte)(&weight->field_0x10)[iVar4] * 0xc + 3;
          iVar4 = iVar4 + 1;
          local_38 = (float)*puVar1 * local_4c + local_38;
          local_34 = (float)puVar1[1] * local_4c + local_34;
          local_30 = (float)puVar1[2] * local_4c + local_30;
          local_2c = (float)puVar1[3] * local_4c + local_2c;
          local_28 = (float)puVar1[4] * local_4c + local_28;
          local_24 = (float)puVar1[5] * local_4c + local_24;
          local_20 = (float)puVar1[6] * local_4c + local_20;
          local_1c = (float)puVar1[7] * local_4c + local_1c;
          local_18 = (float)puVar1[8] * local_4c + local_18;
          local_14 = (float)puVar1[9] * local_4c + local_14;
          local_10 = (float)puVar1[10] * local_4c + local_10;
          local_c = local_4c * (float)puVar1[0xb] + local_c;
        } while (iVar4 < (int)(uint)weight->unk_13);
      }
      iVar4 = local_48;
      PSMTXReorder(&local_38,local_48);
      local_40 = local_40 + 1;
      local_48 = iVar4 + 0x30;
      bzero(&local_38,0x30);
      local_3c = 0.0;
      iVar4 = 0;
      if (weight->unk_1B != 0) {
        do {
          Byte2Float(&weight[1].field_0x0 + iVar4,&local_44);
          local_44 = local_44 * 0.01;
          if (iVar4 == weight->unk_1B - 1) {
            local_44 = 1.0 - local_3c;
          }
          local_3c = local_44 + local_3c;
          puVar1 = local_54 + (uint)(byte)(&weight->field_0x18)[iVar4] * 0xc + 3;
          iVar4 = iVar4 + 1;
          local_38 = (float)*puVar1 * local_44 + local_38;
          local_34 = (float)puVar1[1] * local_44 + local_34;
          local_30 = (float)puVar1[2] * local_44 + local_30;
          local_2c = (float)puVar1[3] * local_44 + local_2c;
          local_28 = (float)puVar1[4] * local_44 + local_28;
          local_24 = (float)puVar1[5] * local_44 + local_24;
          local_20 = (float)puVar1[6] * local_44 + local_20;
          local_1c = (float)puVar1[7] * local_44 + local_1c;
          local_18 = (float)puVar1[8] * local_44 + local_18;
          local_14 = (float)puVar1[9] * local_44 + local_14;
          local_10 = (float)puVar1[10] * local_44 + local_10;
          local_c = local_44 * (float)puVar1[0xb] + local_c;
        } while (iVar4 < (int)(uint)weight->unk_1B);
      }
      iVar4 = local_48;
      PSMTXReorder(&local_38,local_48);
      local_40 = local_40 + 1;
      local_48 = iVar4 + 0x30;
      weight = (WEIGHT *)&weight[1].wht_4;
      fVar2 = (float)((int)local_50 - 1U);
      iVar4 = local_48;
    } while ((int)local_50 - 1U != 0);
    local_50 = 0.0;
  }
  if (local_40 < (int)a2) {
    local_3c = (float)(local_40 * 0x30 + iVar3);
    local_4c = (float)(a2 - local_40);
    puVar5 = &weight->num_3;
    do {
      bzero(&local_38,0x30);
      local_50 = 0.0;
      iVar4 = 0;
      if (*puVar5 != 0) {
        do {
          Byte2Float(puVar5 + iVar4 + 1,&local_44);
          local_44 = local_44 * 0.01;
          if (iVar4 == *puVar5 - 1) {
            local_44 = 1.0 - local_50;
          }
          local_50 = local_44 + local_50;
          puVar1 = local_54 + (uint)puVar5[iVar4 + -3] * 0xc + 3;
          iVar4 = iVar4 + 1;
          local_38 = (float)*puVar1 * local_44 + local_38;
          local_34 = (float)puVar1[1] * local_44 + local_34;
          local_30 = (float)puVar1[2] * local_44 + local_30;
          local_2c = (float)puVar1[3] * local_44 + local_2c;
          local_28 = (float)puVar1[4] * local_44 + local_28;
          local_24 = (float)puVar1[5] * local_44 + local_24;
          local_20 = (float)puVar1[6] * local_44 + local_20;
          local_1c = (float)puVar1[7] * local_44 + local_1c;
          local_18 = (float)puVar1[8] * local_44 + local_18;
          local_14 = (float)puVar1[9] * local_44 + local_14;
          local_10 = (float)puVar1[10] * local_44 + local_10;
          local_c = local_44 * (float)puVar1[0xb] + local_c;
        } while (iVar4 < (int)(uint)*puVar5);
      }
      fVar2 = local_3c;
      PSMTXReorder(&local_38,local_3c);
      local_3c = (float)((int)fVar2 + 0x30);
      puVar5 = puVar5 + 8;
      local_4c = (float)((int)local_4c + -1);
    } while (local_4c != 0.0);
  }
  iVar4 = FUN_00a6b8ea();
  return iVar4;
}
