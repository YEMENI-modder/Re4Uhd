// Functions of src/game/id_sys.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/id_sys.cpp

//==============================================================================
// IDSystem::set
// FO: 0x00244490 | RVA: 0x00245090 | VA: 0x00645090 | version: 1.0.6
// 1.1.0 code: src/game/id_sys.cpp
//==============================================================================
void IDSystem::set(int param_1,uint8_t param_2,int param_3,undefined4 param_4,undefined4 param_5,
                  int param_6)

{
  float fVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  float fVar5;
  undefined1 *puVar6;
  uint8_t uVar7;
  uint8_t uVar8;
  uint8_t uVar9;
  ID_UNIT *pIVar10;
  char *pcVar11;
  uint32_t *puVar12;
  int *piVar13;
  int **ppiVar14;
  ID_UNIT *pIVar15;
  IDSystem *in_ECX;
  int iVar16;
  int iVar17;
  uint8_t *puVar18;
  uint unaff_EDI;
  int *piVar19;
  uint8_t *puVar20;
  int iVar21;
  bool bVar22;
  bool bVar23;
  float10 fVar24;
  int local_a9c [7];
  int local_a80 [7];
  int local_a64 [7];
  int local_a48 [7];
  int local_a2c [7];
  int local_a10 [7];
  int local_9f4 [7];
  int local_9d8 [7];
  int local_9bc [7];
  int local_9a0 [7];
  int local_984 [7];
  int local_968 [7];
  int local_94c [7];
  int local_930 [7];
  int local_914 [7];
  int local_8f8 [7];
  int local_8dc [7];
  int local_8c0 [7];
  int local_8a4 [7];
  int local_888 [7];
  int local_86c [7];
  int local_850 [7];
  int local_834 [7];
  int local_818 [7];
  int local_7fc [7];
  int local_7e0 [7];
  int local_7c4 [7];
  int local_7a8 [7];
  int local_78c [7];
  int local_770 [7];
  int local_754 [7];
  int local_738 [7];
  int local_71c [7];
  int local_700 [7];
  int local_6e4 [7];
  int local_6c8 [7];
  int local_6ac [7];
  int local_690 [7];
  int local_674 [7];
  int local_658 [7];
  int local_63c [7];
  int local_620 [7];
  int local_604 [7];
  int local_5e8 [7];
  int local_5cc [7];
  int local_5b0 [7];
  int local_594 [7];
  int local_578 [7];
  int local_55c [7];
  int local_540 [7];
  int local_524 [7];
  int local_508 [7];
  int local_4ec [7];
  int local_4d0 [7];
  int local_4b4 [7];
  int local_498 [7];
  int local_47c [7];
  int local_460 [7];
  int local_444 [7];
  int local_428 [7];
  int local_40c [7];
  int local_3f0 [7];
  int local_3d4 [7];
  int local_3b8 [7];
  int local_39c [7];
  int local_380 [7];
  int local_364 [7];
  int local_348 [7];
  int local_32c [7];
  int local_310 [7];
  int local_2f4 [7];
  int local_2d8 [7];
  int local_2bc [7];
  int local_2a0 [7];
  int local_284 [7];
  int local_268 [7];
  int local_24c [7];
  int local_230 [7];
  int *local_214;
  int *local_210;
  int local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  int *local_1f0;
  int local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  int *local_1d0;
  int *local_1cc;
  int *local_1c8;
  int *local_1c4;
  int *local_1c0;
  int *local_1bc;
  int *local_1b8;
  int *local_1b4;
  int *local_1b0;
  int *local_1ac;
  int *local_1a8;
  int *local_1a4;
  int *local_1a0;
  int *local_19c;
  int *local_198;
  int *local_194;
  int *local_190;
  int *local_18c;
  int *local_188;
  int *local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  int local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  int local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  int local_c8;
  float local_c4;
  int local_c0;
  IDSystem *local_bc;
  char local_b5;
  undefined1 *local_b4;
  int local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  uint8_t *local_94;
  uint8_t *local_90;
  float local_8c;
  char local_88 [128];
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  local_b4 = &DAT_3f19999a;
  puVar18 = (uint8_t *)(param_1 + 8);
  (&in_ECX->m_set_flag_C)[(byte)param_3 >> 5] =
       (void *)((uint)(&in_ECX->m_set_flag_C)[(byte)param_3 >> 5] |
               0x80000000U >> ((byte)param_3 & 0x1f));
  local_c0 = param_1;
  local_bc = in_ECX;
  local_94 = puVar18;
  local_90 = puVar18;
  fVar24 = (float10)FUN_00a6e550(param_1,0);
  local_c4 = (float)fVar24;
  local_c8 = FUN_00a6d840();
  FUN_00a6e550(&DAT_00b1b010,0);
  local_c4 = 0.0;
  puVar20 = puVar18;
  if (*(char *)(param_1 + 5) != '\0') {
    do {
      if (local_c8 == 1) {
        if ((param_2 == 0xff) || (puVar20[4] == param_2)) {
          pIVar10 = unitPull(local_bc);
          if (pIVar10 == (ID_UNIT *)0x0) {
            thunk_FUN_00972cb0(0,0,"IDSystem::set() work full (0x%02x miss)",
                               (uint)*(byte *)(local_c0 + 5) - (int)local_c4);
          }
          else {
            pIVar10->be_flag_0 = *puVar20;
            pIVar10->markNo_3 = puVar20[4];
            pIVar10->unitNo_1 = puVar20[5];
            pIVar10->levelNo_5 = puVar20[6];
            pIVar10->parentNo_6 = puVar20[7];
            pIVar10->rowNo_7 = puVar20[8];
            pIVar10->type_4 = puVar20[9];
            pIVar10->texId_78 = puVar20[0xb];
            pIVar10->pos_flag_86 = puVar20[0xc];
            pIVar10->loop_flag_87 = puVar20[0xd];
            pIVar10->size_flag_88 = puVar20[0xe];
            pIVar10->rot_flag_89 = puVar20[0xf];
            pIVar10->rev_flag_8A = puVar20[0x10];
            uVar9 = puVar20[0x15];
            uVar7 = puVar20[0x16];
            uVar8 = puVar20[0x17];
            pIVar10->pos0_94 = (Vec)puVar20[0x14];
            pIVar10->field_0x95 = uVar9;
            pIVar10->field_0x96 = uVar7;
            pIVar10->field_0x97 = uVar8;
            uVar9 = puVar20[0x19];
            uVar7 = puVar20[0x1a];
            uVar8 = puVar20[0x1b];
            pIVar10->field_0x98 = puVar20[0x18];
            pIVar10->field_0x99 = uVar9;
            pIVar10->field_0x9a = uVar7;
            pIVar10->field_0x9b = uVar8;
            uVar9 = puVar20[0x1d];
            uVar7 = puVar20[0x1e];
            uVar8 = puVar20[0x1f];
            pIVar10->field_0x9c = puVar20[0x1c];
            pIVar10->field_0x9d = uVar9;
            pIVar10->field_0x9e = uVar7;
            pIVar10->field_0x9f = uVar8;
            *(undefined4 *)pIVar10->ver_AC = *(undefined4 *)(puVar20 + 0x20);
            uVar9 = puVar20[0x25];
            uVar7 = puVar20[0x26];
            uVar8 = puVar20[0x27];
            pIVar10->field_0xb0 = puVar20[0x24];
            pIVar10->field_0xb1 = uVar9;
            pIVar10->field_0xb2 = uVar7;
            pIVar10->field_0xb3 = uVar8;
            uVar9 = puVar20[0x29];
            uVar7 = puVar20[0x2a];
            uVar8 = puVar20[0x2b];
            pIVar10->field_0xb4 = puVar20[0x28];
            pIVar10->field_0xb5 = uVar9;
            pIVar10->field_0xb6 = uVar7;
            pIVar10->field_0xb7 = uVar8;
            uVar9 = puVar20[0x2d];
            uVar7 = puVar20[0x2e];
            uVar8 = puVar20[0x2f];
            pIVar10->field_0xb8 = puVar20[0x2c];
            pIVar10->field_0xb9 = uVar9;
            pIVar10->field_0xba = uVar7;
            pIVar10->field_0xbb = uVar8;
            uVar9 = puVar20[0x31];
            uVar7 = puVar20[0x32];
            uVar8 = puVar20[0x33];
            pIVar10->field_0xbc = puVar20[0x30];
            pIVar10->field_0xbd = uVar9;
            pIVar10->field_0xbe = uVar7;
            pIVar10->field_0xbf = uVar8;
            uVar9 = puVar20[0x35];
            uVar7 = puVar20[0x36];
            uVar8 = puVar20[0x37];
            pIVar10->field_0xc0 = puVar20[0x34];
            pIVar10->field_0xc1 = uVar9;
            pIVar10->field_0xc2 = uVar7;
            pIVar10->field_0xc3 = uVar8;
            uVar9 = puVar20[0x39];
            uVar7 = puVar20[0x3a];
            uVar8 = puVar20[0x3b];
            pIVar10->field_0xc4 = puVar20[0x38];
            pIVar10->field_0xc5 = uVar9;
            pIVar10->field_0xc6 = uVar7;
            pIVar10->field_0xc7 = uVar8;
            uVar9 = puVar20[0x3d];
            uVar7 = puVar20[0x3e];
            uVar8 = puVar20[0x3f];
            pIVar10->field_0xc8 = puVar20[0x3c];
            pIVar10->field_0xc9 = uVar9;
            pIVar10->field_0xca = uVar7;
            pIVar10->field_0xcb = uVar8;
            uVar9 = puVar20[0x41];
            uVar7 = puVar20[0x42];
            uVar8 = puVar20[0x43];
            pIVar10->field_0xcc = puVar20[0x40];
            pIVar10->field_0xcd = uVar9;
            pIVar10->field_0xce = uVar7;
            pIVar10->field_0xcf = uVar8;
            uVar9 = puVar20[0x45];
            uVar7 = puVar20[0x46];
            uVar8 = puVar20[0x47];
            pIVar10->field_0xd0 = puVar20[0x44];
            pIVar10->field_0xd1 = uVar9;
            pIVar10->field_0xd2 = uVar7;
            pIVar10->field_0xd3 = uVar8;
            uVar9 = puVar20[0x49];
            uVar7 = puVar20[0x4a];
            uVar8 = puVar20[0x4b];
            pIVar10->field_0xd4 = puVar20[0x48];
            pIVar10->field_0xd5 = uVar9;
            pIVar10->field_0xd6 = uVar7;
            pIVar10->field_0xd7 = uVar8;
            uVar9 = puVar20[0x4d];
            uVar7 = puVar20[0x4e];
            uVar8 = puVar20[0x4f];
            pIVar10->field_0xd8 = puVar20[0x4c];
            pIVar10->field_0xd9 = uVar9;
            pIVar10->field_0xda = uVar7;
            pIVar10->field_0xdb = uVar8;
            pIVar10->size0_W_DC = *(float *)(puVar20 + 0x50);
            pIVar10->size0_H_E0 = *(float *)(puVar20 + 0x54);
            pIVar10->col0_R_EC = puVar20[0x58];
            pIVar10->col0_G_ED = puVar20[0x59];
            pIVar10->col0_B_EE = puVar20[0x5a];
            pIVar10->col0_A_EF = puVar20[0x5b];
            pIVar10->col1_R_F0 = 0;
            pIVar10->col1_G_F1 = 0;
            pIVar10->col1_B_F2 = 0;
            pIVar10->col1_A_F3 = 0;
            uVar9 = puVar20[0x5d];
            uVar7 = puVar20[0x5e];
            uVar8 = puVar20[0x5f];
            pIVar10->rot0_104 = (Vec)puVar20[0x5c];
            pIVar10->field_0x105 = uVar9;
            pIVar10->field_0x106 = uVar7;
            pIVar10->field_0x107 = uVar8;
            uVar9 = puVar20[0x61];
            uVar7 = puVar20[0x62];
            uVar8 = puVar20[99];
            pIVar10->field_0x108 = puVar20[0x60];
            pIVar10->field_0x109 = uVar9;
            pIVar10->field_0x10a = uVar7;
            pIVar10->field_0x10b = uVar8;
            uVar9 = puVar20[0x65];
            uVar7 = puVar20[0x66];
            uVar8 = puVar20[0x67];
            pIVar10->field_0x10c = puVar20[100];
            pIVar10->field_0x10d = uVar9;
            pIVar10->field_0x10e = uVar7;
            pIVar10->field_0x10f = uVar8;
            pIVar10->blend_type_90 = puVar20[0x68];
            pIVar10->trans_type_8E = puVar20[0x69];
            pIVar10->maskId_79 = puVar20[0x6a];
            pIVar10->tex_flag_8B = puVar20[0x6b];
            pIVar10->pow_8F = puVar20[0x6c];
            if (*(int *)(puVar20 + 0x70) == 0) {
              pIVar10->pPath_12C = (FUNC_PATH_PTR *)0x0;
            }
            else {
              pIVar10->pPath_12C = (FUNC_PATH_PTR *)(*(int *)(puVar20 + 0x70) + local_c0);
            }
            if (*(int *)(puVar20 + 0x74) == 0) {
              pIVar10->pBSpline_130 = (B_SPLINE_3_PTR *)0x0;
            }
            else {
              pIVar10->pBSpline_130 = (B_SPLINE_3_PTR *)(*(int *)(puVar20 + 0x74) + local_c0);
            }
            if (*(int *)(puVar20 + 0x78) == 0) {
              pIVar10->pScurve_134 = (HERMITE_1_PTR *)0x0;
            }
            else {
              pIVar10->pScurve_134 = (HERMITE_1_PTR *)(*(int *)(puVar20 + 0x78) + local_c0);
            }
            if (*(int *)(puVar20 + 0x7c) == 0) {
              pIVar10->pSizeCurve_138 = (HERMITE_1_PTR *)0x0;
            }
            else {
              pIVar10->pSizeCurve_138 = (HERMITE_1_PTR *)(*(int *)(puVar20 + 0x7c) + local_c0);
            }
            if (*(int *)(puVar20 + 0x80) == 0) {
              pIVar10->pAlphaCurve_13C = (HERMITE_1_PTR *)0x0;
            }
            else {
              pIVar10->pAlphaCurve_13C = (HERMITE_1_PTR *)(*(int *)(puVar20 + 0x80) + local_c0);
            }
            if (*(int *)(puVar20 + 0x84) == 0) {
              pIVar10->pRotCurve_140 = (HERMITE_1_PTR *)0x0;
            }
            else {
              pIVar10->pRotCurve_140 = (HERMITE_1_PTR *)(*(int *)(puVar20 + 0x84) + local_c0);
            }
            pIVar10->be_flag_0 = pIVar10->be_flag_0 | 0xf;
            if (puVar20[7] == 0xff) {
              pIVar10->pParent_68 = (ID_UNIT *)0x0;
            }
            else {
              iVar17 = 0;
              if (0 < local_bc->m_maxId_0) {
                pIVar15 = local_bc->m_IdUnit_50;
                do {
                  if (((pIVar15->be_flag_0 != 0xff) && ((pIVar15->be_flag_0 & 2) != 0)) &&
                     (puVar20[7] == pIVar15->unitNo_1)) {
                    pIVar10->pParent_68 = pIVar15;
                    break;
                  }
                  iVar17 = iVar17 + 1;
                  pIVar15 = pIVar15 + 1;
                } while (iVar17 < local_bc->m_maxId_0);
              }
            }
            if ((pIVar10->pPath_12C != (FUNC_PATH_PTR *)0x0) &&
               (bVar23 = FuncPathParametrize(pIVar10->pPath_12C,pIVar10->pBSpline_130), !bVar23)) {
              pIVar10->pPath_12C = (FUNC_PATH_PTR *)0x0;
            }
            pIVar10->otType_8C = (uint8_t)param_4;
            pIVar10->classNo_2 = (byte)param_3;
            pIVar10->otNo_8D = (uint8_t)param_5;
            if ((int)local_bc->m_levelMax_8 < (int)(uint)puVar20[6]) {
              local_bc->m_levelMax_8 = (uint)puVar20[6];
            }
          }
        }
        puVar20 = puVar20 + 0x88;
        param_1 = local_c0;
        puVar18 = local_90;
        local_94 = puVar20;
        goto LAB_00648b75;
      }
      if (local_c8 != 2) goto LAB_00648b75;
      bVar23 = true;
      if (param_3 == 0xa0) {
        uVar9 = pSys->language_8;
        bVar23 = false;
        if (uVar9 == 0) {
          uVar9 = puVar18[5];
          if ((uVar9 != 0x25) && (uVar9 != 0x24)) {
            bVar22 = uVar9 == 0x32;
LAB_00645185:
            if ((!bVar22) && (uVar9 != 0x13)) goto LAB_0064518d;
          }
        }
        else {
          if ((uVar9 == 1) || (uVar9 == 2)) {
            uVar9 = puVar18[5];
            bVar22 = uVar9 == 2;
          }
          else {
            uVar9 = puVar18[5];
            bVar22 = uVar9 == 0xe;
          }
          if (!bVar22) {
            bVar22 = uVar9 == 0x70;
            goto LAB_00645185;
          }
        }
        bVar23 = true;
      }
LAB_0064518d:
      if (param_2 != 0xff) {
        if (param_6 == 1) {
          uVar9 = puVar18[7];
        }
        else {
          uVar9 = puVar18[4];
        }
        if (uVar9 == param_2) goto LAB_006451ab;
        goto LAB_0064885a;
      }
LAB_006451ab:
      if (!bVar23) goto LAB_0064885a;
      pIVar10 = unitPull(local_bc);
      if (pIVar10 == (ID_UNIT *)0x0) {
        thunk_FUN_00972cb0(0,0,"IDSystem::set() work full (0x%02x miss)",
                           (uint)*(byte *)(local_c0 + 5) - (int)local_c4);
        local_90 = puVar18 + 0x8c;
        param_1 = local_c0;
        puVar18 = local_90;
        goto LAB_00648b75;
      }
      pIVar10->be_flag_0 = *puVar18;
      pIVar10->markNo_3 = puVar18[4];
      pIVar10->unitNo_1 = puVar18[5];
      pIVar10->levelNo_5 = puVar18[6];
      pIVar10->parentNo_6 = puVar18[7];
      pIVar10->rowNo_7 = puVar18[8];
      pIVar10->type_4 = puVar18[9];
      pIVar10->texId_78 = puVar18[0xb];
      pIVar10->pos_flag_86 = puVar18[0xc];
      pIVar10->loop_flag_87 = puVar18[0xd];
      pIVar10->size_flag_88 = puVar18[0xe];
      pIVar10->rot_flag_89 = puVar18[0xf];
      pIVar10->rev_flag_8A = puVar18[0x10];
      uVar9 = puVar18[0x15];
      uVar7 = puVar18[0x16];
      uVar8 = puVar18[0x17];
      pIVar10->pos0_94 = (Vec)puVar18[0x14];
      pIVar10->field_0x95 = uVar9;
      pIVar10->field_0x96 = uVar7;
      pIVar10->field_0x97 = uVar8;
      uVar9 = puVar18[0x19];
      uVar7 = puVar18[0x1a];
      uVar8 = puVar18[0x1b];
      pIVar10->field_0x98 = puVar18[0x18];
      pIVar10->field_0x99 = uVar9;
      pIVar10->field_0x9a = uVar7;
      pIVar10->field_0x9b = uVar8;
      uVar9 = puVar18[0x1d];
      uVar7 = puVar18[0x1e];
      uVar8 = puVar18[0x1f];
      pIVar10->field_0x9c = puVar18[0x1c];
      pIVar10->field_0x9d = uVar9;
      pIVar10->field_0x9e = uVar7;
      pIVar10->field_0x9f = uVar8;
      *(undefined4 *)pIVar10->ver_AC = *(undefined4 *)(puVar18 + 0x20);
      uVar9 = puVar18[0x25];
      uVar7 = puVar18[0x26];
      uVar8 = puVar18[0x27];
      pIVar10->field_0xb0 = puVar18[0x24];
      pIVar10->field_0xb1 = uVar9;
      pIVar10->field_0xb2 = uVar7;
      pIVar10->field_0xb3 = uVar8;
      uVar9 = puVar18[0x29];
      uVar7 = puVar18[0x2a];
      uVar8 = puVar18[0x2b];
      pIVar10->field_0xb4 = puVar18[0x28];
      pIVar10->field_0xb5 = uVar9;
      pIVar10->field_0xb6 = uVar7;
      pIVar10->field_0xb7 = uVar8;
      uVar9 = puVar18[0x2d];
      uVar7 = puVar18[0x2e];
      uVar8 = puVar18[0x2f];
      pIVar10->field_0xb8 = puVar18[0x2c];
      pIVar10->field_0xb9 = uVar9;
      pIVar10->field_0xba = uVar7;
      pIVar10->field_0xbb = uVar8;
      uVar9 = puVar18[0x31];
      uVar7 = puVar18[0x32];
      uVar8 = puVar18[0x33];
      pIVar10->field_0xbc = puVar18[0x30];
      pIVar10->field_0xbd = uVar9;
      pIVar10->field_0xbe = uVar7;
      pIVar10->field_0xbf = uVar8;
      uVar9 = puVar18[0x35];
      uVar7 = puVar18[0x36];
      uVar8 = puVar18[0x37];
      pIVar10->field_0xc0 = puVar18[0x34];
      pIVar10->field_0xc1 = uVar9;
      pIVar10->field_0xc2 = uVar7;
      pIVar10->field_0xc3 = uVar8;
      uVar9 = puVar18[0x39];
      uVar7 = puVar18[0x3a];
      uVar8 = puVar18[0x3b];
      pIVar10->field_0xc4 = puVar18[0x38];
      pIVar10->field_0xc5 = uVar9;
      pIVar10->field_0xc6 = uVar7;
      pIVar10->field_0xc7 = uVar8;
      uVar9 = puVar18[0x3d];
      uVar7 = puVar18[0x3e];
      uVar8 = puVar18[0x3f];
      pIVar10->field_0xc8 = puVar18[0x3c];
      pIVar10->field_0xc9 = uVar9;
      pIVar10->field_0xca = uVar7;
      pIVar10->field_0xcb = uVar8;
      uVar9 = puVar18[0x41];
      uVar7 = puVar18[0x42];
      uVar8 = puVar18[0x43];
      pIVar10->field_0xcc = puVar18[0x40];
      pIVar10->field_0xcd = uVar9;
      pIVar10->field_0xce = uVar7;
      pIVar10->field_0xcf = uVar8;
      uVar9 = puVar18[0x45];
      uVar7 = puVar18[0x46];
      uVar8 = puVar18[0x47];
      pIVar10->field_0xd0 = puVar18[0x44];
      pIVar10->field_0xd1 = uVar9;
      pIVar10->field_0xd2 = uVar7;
      pIVar10->field_0xd3 = uVar8;
      uVar9 = puVar18[0x49];
      uVar7 = puVar18[0x4a];
      uVar8 = puVar18[0x4b];
      pIVar10->field_0xd4 = puVar18[0x48];
      pIVar10->field_0xd5 = uVar9;
      pIVar10->field_0xd6 = uVar7;
      pIVar10->field_0xd7 = uVar8;
      uVar9 = puVar18[0x4d];
      uVar7 = puVar18[0x4e];
      uVar8 = puVar18[0x4f];
      pIVar10->field_0xd8 = puVar18[0x4c];
      pIVar10->field_0xd9 = uVar9;
      pIVar10->field_0xda = uVar7;
      pIVar10->field_0xdb = uVar8;
      pIVar10->size0_W_DC = *(float *)(puVar18 + 0x50);
      pIVar10->size0_H_E0 = *(float *)(puVar18 + 0x54);
      pIVar10->col0_R_EC = puVar18[0x58];
      pIVar10->col0_G_ED = puVar18[0x59];
      pIVar10->col0_B_EE = puVar18[0x5a];
      pIVar10->col0_A_EF = puVar18[0x5b];
      pIVar10->col1_R_F0 = puVar18[0x5c];
      pIVar10->col1_G_F1 = puVar18[0x5d];
      pIVar10->col1_B_F2 = puVar18[0x5e];
      pIVar10->col1_A_F3 = puVar18[0x5f];
      uVar9 = puVar18[0x61];
      uVar7 = puVar18[0x62];
      uVar8 = puVar18[99];
      pIVar10->rot0_104 = (Vec)puVar18[0x60];
      pIVar10->field_0x105 = uVar9;
      pIVar10->field_0x106 = uVar7;
      pIVar10->field_0x107 = uVar8;
      uVar9 = puVar18[0x65];
      uVar7 = puVar18[0x66];
      uVar8 = puVar18[0x67];
      pIVar10->field_0x108 = puVar18[100];
      pIVar10->field_0x109 = uVar9;
      pIVar10->field_0x10a = uVar7;
      pIVar10->field_0x10b = uVar8;
      uVar9 = puVar18[0x69];
      uVar7 = puVar18[0x6a];
      uVar8 = puVar18[0x6b];
      pIVar10->field_0x10c = puVar18[0x68];
      pIVar10->field_0x10d = uVar9;
      pIVar10->field_0x10e = uVar7;
      pIVar10->field_0x10f = uVar8;
      pIVar10->blend_type_90 = puVar18[0x6c];
      pIVar10->trans_type_8E = puVar18[0x6d];
      pIVar10->maskId_79 = puVar18[0x6e];
      pIVar10->tex_flag_8B = puVar18[0x6f];
      pIVar10->pow_8F = puVar18[0x70];
      if (param_3 != 0x25) {
        if (((param_3 == 0x24) && ((uint8_t)param_4 == 0x13)) && ((uint8_t)param_5 == 5)) {
          if (puVar18[0xb] == 0x49) {
            if (iLastUsedController < 2) goto switchD_00645436_caseD_15;
          }
          else if (puVar18[0xb] == 0x89) {
            if (iLastUsedController < 2) {
              pIVar10->u0_11C = 0.0;
              pIVar10->u1_120 = 1.0;
              pIVar10->v0_124 = 0.5;
              pIVar10->v1_128 = 1.0;
            }
            else {
              pIVar10->u0_11C = 0.0;
              pIVar10->u1_120 = 1.0;
              pIVar10->v0_124 = 0.0;
              pIVar10->v1_128 = 0.5;
            }
          }
        }
        goto switchD_00645436_caseD_16;
      }
      if (((uint8_t)param_4 != 0x13) || ((uint8_t)param_5 != 6)) goto switchD_00645436_caseD_16;
      if (1 < iLastUsedController) {
        if ((pSys->pad_type_B == 2) || (iLastUsedController == 3)) {
          uVar9 = puVar18[0xb];
          if (uVar9 == 0x31) {
            puVar6 = &DAT_42200000;
            pIVar10->texId_78 = 0x14;
            goto LAB_00645766;
          }
          if (uVar9 == 0x14) {
            pIVar10->texId_78 = 0x31;
            pIVar10->size0_W_DC = 48.0;
            puVar6 = &DAT_41f80000;
            goto LAB_0064576c;
          }
          if (uVar9 == 0x30) {
            *(undefined4 *)&pIVar10->field_0x98 = 0xc3740000;
          }
        }
        goto switchD_00645436_caseD_16;
      }
      switch(puVar18[0xb]) {
      case 0x14:
        pIVar10->texId_78 = 0xa5;
        piVar13 = KeyCodeMappingTable(local_a9c,(ulonglong)unaff_EDI << 0x20);
        piVar19 = &dword_859B68;
        for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
          *piVar19 = *piVar13;
          piVar13 = piVar13 + 1;
          piVar19 = piVar19 + 1;
        }
        pIVar10->u0_11C = flt_859B6C;
        pIVar10->u1_120 = flt_859B74;
        pIVar10->v0_124 = flt_859B70;
        pIVar10->v1_128 = flt_859B78;
        *(float *)&pIVar10->field_0x98 = *(float *)&pIVar10->field_0x98 + 4.0;
        goto LAB_00645492;
      case 0x15:
      case 0x30:
      case 0x93:
switchD_00645436_caseD_15:
        puVar6 = (undefined1 *)0x0;
LAB_00645766:
        pIVar10->size0_W_DC = (float)puVar6;
        goto LAB_0064576c;
      case 0x31:
        pIVar10->texId_78 = 0xa5;
        piVar13 = KeyCodeMappingTable(local_348,(ulonglong)unaff_EDI << 0x20);
        piVar19 = &dword_859B68;
        for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
          *piVar19 = *piVar13;
          piVar13 = piVar13 + 1;
          piVar19 = piVar19 + 1;
        }
        pIVar10->u0_11C = flt_859B6C;
        pIVar10->u1_120 = flt_859B74;
        pIVar10->v0_124 = flt_859B70;
        pIVar10->v1_128 = flt_859B78;
LAB_00645492:
        pIVar10->size0_W_DC = flt_859B7C * 0.5;
        puVar6 = (undefined1 *)(flt_859B80 * 0.5);
        puVar18 = local_90;
        puVar20 = local_94;
LAB_0064576c:
        pIVar10->size0_H_E0 = (float)puVar6;
        break;
      case 0xf2:
        if ((*(float *)&pIVar10->pos0_94 == 1.0) && (*(float *)&pIVar10->field_0x98 == 14.0)) {
          pIVar10->texId_78 = 0xa5;
          piVar13 = KeyCodeMappingTable(local_268,CONCAT44(unaff_EDI,0x100000));
          piVar19 = &dword_859B68;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = flt_859B6C;
          pIVar10->u1_120 = flt_859B74;
          pIVar10->v0_124 = flt_859B70;
          pIVar10->v1_128 = flt_859B78;
          pIVar10->size0_W_DC = flt_859B7C * 0.6;
          pIVar10->size0_H_E0 = flt_859B80 * (float)local_b4;
          *(undefined4 *)&pIVar10->pos0_94 = 0;
          *(undefined4 *)&pIVar10->field_0x98 = 0xc1900000;
          puVar18 = local_90;
          puVar20 = local_94;
        }
        else if ((*(float *)&pIVar10->pos0_94 == 1.0) && (*(float *)&pIVar10->field_0x98 == -18.0))
        {
          pIVar10->texId_78 = 0xa5;
          piVar13 = KeyCodeMappingTable(local_690,CONCAT44(unaff_EDI,0x100000));
          piVar19 = &dword_859B68;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = flt_859B6C;
          pIVar10->u1_120 = flt_859B74;
          pIVar10->v0_124 = flt_859B70;
          pIVar10->v1_128 = flt_859B78;
          pIVar10->size0_W_DC = flt_859B7C * 0.6;
          pIVar10->size0_H_E0 = flt_859B80 * (float)local_b4;
          *(undefined4 *)&pIVar10->pos0_94 = 0;
          *(undefined4 *)&pIVar10->field_0x98 = 0xc1900000;
          puVar18 = local_90;
          puVar20 = local_94;
        }
        else if (-10.0 < *(float *)&pIVar10->pos0_94) goto switchD_00645436_caseD_15;
      }
switchD_00645436_caseD_16:
      if (g_IDSystemSetException == 1) {
        if (pIVar10->texId_78 == 0xb4) {
LAB_0064578f:
          pIVar10->texId_78 = 0xb5;
          pIVar10->size0_W_DC = 64.0;
          *(float *)&pIVar10->pos0_94 = *(float *)&pIVar10->pos0_94 - 2.0;
          *(float *)&pIVar10->field_0x98 = *(float *)&pIVar10->field_0x98 - 1.0;
        }
      }
      else if ((g_IDSystemSetException == 2) && (pIVar10->texId_78 == 0xa5)) goto LAB_0064578f;
      FUN_00a6b870(local_88,0,0x80);
      if (iLastUsedController == 3) {
        pcVar11 = (char *)lastUsedControllerID;
        do {
          cVar2 = *pcVar11;
          pcVar11[(int)(local_88 + -lastUsedControllerID)] = cVar2;
          pcVar11 = pcVar11 + 1;
        } while (cVar2 != '\0');
      }
      else {
        builtin_strncpy(local_88,"def",4);
      }
      if (byte_859814 == '\x01') {
        if (iLastUsedController == 2) {
          if ((dword_859818 == 1) && (pIVar10->texId_78 == 0xa5)) {
            piVar13 = KeyCodeMappingTable(local_460,CONCAT44(unaff_EDI,0x100000));
            piVar19 = &dword_859B68;
            for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
              *piVar19 = *piVar13;
              piVar13 = piVar13 + 1;
              piVar19 = piVar19 + 1;
            }
            pIVar10->u0_11C = flt_859B6C;
            pIVar10->u1_120 = flt_859B74;
            pIVar10->v0_124 = flt_859B70;
            pIVar10->v1_128 = flt_859B78;
            puVar18 = local_90;
            puVar20 = local_94;
          }
          if ((*(float *)&pIVar10->pos0_94 == 0.0) && (*(float *)&pIVar10->field_0x98 == -28.0)) {
            *(undefined4 *)&pIVar10->pos0_94 = 0xc2340000;
          }
          else if ((*(float *)&pIVar10->pos0_94 == -45.0) &&
                  (*(float *)&pIVar10->field_0x98 == -60.0)) {
            *(undefined4 *)&pIVar10->pos0_94 = 0;
          }
          else if ((*(float *)&pIVar10->pos0_94 == -15.0) &&
                  (*(float *)&pIVar10->field_0x98 == -8.0)) {
            *(undefined1 **)&pIVar10->pos0_94 = &DAT_41f80000;
          }
          else if ((*(float *)&pIVar10->pos0_94 == 31.0) && (*(float *)&pIVar10->field_0x98 == 24.0)
                  ) {
            *(undefined4 *)&pIVar10->pos0_94 = 0xc1700000;
          }
          else if ((*(float *)&pIVar10->pos0_94 == 6.0) && (*(float *)&pIVar10->field_0x98 == 13.0))
          {
            *(undefined4 *)&pIVar10->field_0x10c = 0xc1f00000;
          }
          goto LAB_0064830e;
        }
        if (iLastUsedController == 3) {
          pcVar11 = local_88;
          puVar12 = Data_Handler_2A5810();
          puVar12 = FindResourceByName(puVar12,pcVar11);
        }
        else {
          puVar12 = Data_Handler_2A5810();
          puVar12 = GetConditionalPointer(puVar12);
        }
        if (dword_859818 == 2) {
          if (param_2 == 6) {
            uVar9 = pIVar10->texId_78;
            if (uVar9 == 0xb5) {
              pIVar10->texId_78 = 0xa5;
              if (iLastUsedController == 3) {
                local_180 = 0x10;
                local_17c = 0;
                ppiVar14 = FindLowerBoundInTree(puVar12,&local_1c4,(uint64_t *)&local_180);
                piVar13 = ConvertValueToDataBlock(local_8c0,CONCAT44(unaff_EDI,(*ppiVar14)[7]));
              }
              else {
                piVar13 = KeyCodeMappingTable(local_230,(ulonglong)unaff_EDI << 0x20);
              }
              piVar19 = &dword_859B68;
              for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
                *piVar19 = *piVar13;
                piVar13 = piVar13 + 1;
                piVar19 = piVar19 + 1;
              }
              pIVar10->u0_11C = flt_859B6C;
              pIVar10->u1_120 = flt_859B74;
              pIVar10->v0_124 = flt_859B70;
              pIVar10->v1_128 = flt_859B78;
              if (pIVar10->size0_W_DC < flt_859B7C * 0.5) {
                local_8c = flt_859B7C * 0.5 - pIVar10->size0_W_DC;
                *(float *)&pIVar10->pos0_94 = *(float *)&pIVar10->pos0_94 - local_8c * 0.5;
              }
              if (pIVar10->size0_H_E0 < flt_859B80 * 0.5) {
                local_8c = flt_859B80 * 0.5 - pIVar10->size0_H_E0;
                *(float *)&pIVar10->field_0x98 = *(float *)&pIVar10->field_0x98 - local_8c * 0.5;
              }
            }
            else {
              if (uVar9 != 0xb6) {
                if (uVar9 == 0xf2) {
                  pIVar10->texId_78 = 0xa5;
                  if (dword_859B68 - 0xafU < 0xf) {
                    piVar13 = local_2a0;
                  }
                  else if (dword_859B68 < 0x101) {
                    piVar13 = local_9a0;
                  }
                  else {
                    piVar13 = local_2d8;
                  }
                  piVar13 = KeyCodeMappingTable(piVar13,CONCAT44(unaff_EDI,0x100000));
                  piVar19 = &dword_859B68;
                  for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
                    *piVar19 = *piVar13;
                    piVar13 = piVar13 + 1;
                    piVar19 = piVar19 + 1;
                  }
                  pIVar10->u0_11C = flt_859B6C;
                  pIVar10->u1_120 = flt_859B74;
                  pIVar10->v0_124 = flt_859B70;
                  pIVar10->v1_128 = flt_859B78;
                  puVar18 = local_90;
                  puVar20 = local_94;
                }
                goto switchD_00645ba6_caseD_97;
              }
              pIVar10->texId_78 = 0xa5;
              if (iLastUsedController == 3) {
                local_178 = 0x800;
                local_174 = 0;
                ppiVar14 = FindLowerBoundInTree(puVar12,&local_1ac,(uint64_t *)&local_178);
                piVar13 = ConvertValueToDataBlock(local_6c8,CONCAT44(unaff_EDI,(*ppiVar14)[7]));
              }
              else {
                piVar13 = KeyCodeMappingTable(local_310,(ulonglong)unaff_EDI << 0x20);
              }
              piVar19 = &dword_859B68;
              for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
                *piVar19 = *piVar13;
                piVar13 = piVar13 + 1;
                piVar19 = piVar19 + 1;
              }
              pIVar10->u0_11C = flt_859B6C;
              pIVar10->u1_120 = flt_859B74;
              pIVar10->v0_124 = flt_859B70;
              pIVar10->v1_128 = flt_859B78;
              if (pIVar10->size0_W_DC < flt_859B7C * 0.5) {
                local_8c = flt_859B7C * 0.5 - pIVar10->size0_W_DC;
                *(float *)&pIVar10->pos0_94 = *(float *)&pIVar10->pos0_94 - local_8c * 0.5;
              }
              if (pIVar10->size0_H_E0 < flt_859B80 * 0.5) {
                local_8c = flt_859B80 * 0.5 - pIVar10->size0_H_E0;
                *(float *)&pIVar10->field_0x98 = *(float *)&pIVar10->field_0x98 - local_8c * 0.5;
              }
            }
            goto LAB_00645a33;
          }
          goto switchD_00645ba6_caseD_97;
        }
        if (dword_859818 != 1) {
          if (iLastUsedController == 3) {
            local_138 = 0x40000;
            local_134 = 0;
            ppiVar14 = FindLowerBoundInTree(puVar12,&local_1b8,(uint64_t *)&local_138);
            piVar13 = ConvertValueToDataBlock(local_428,CONCAT44(unaff_EDI,(*ppiVar14)[7]));
          }
          else {
            piVar13 = KeyCodeMappingTable(local_770,(ulonglong)unaff_EDI << 0x20);
          }
          piVar19 = &dword_859B68;
          for (iVar17 = 7; puVar18 = local_90, puVar20 = local_94, iVar17 != 0; iVar17 = iVar17 + -1
              ) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          goto switchD_00645ba6_caseD_97;
        }
        switch(pIVar10->texId_78) {
        case 0x96:
          pIVar10->texId_78 = 0xa5;
          if (iLastUsedController == 3) {
            local_158 = 0x40000;
            local_154 = 0;
            ppiVar14 = FindLowerBoundInTree(puVar12,&local_1cc,(uint64_t *)&local_158);
            piVar13 = ConvertValueToDataBlock(local_700,CONCAT44(unaff_EDI,(*ppiVar14)[7]));
          }
          else {
            piVar13 = KeyCodeMappingTable(local_380,(ulonglong)unaff_EDI << 0x20);
          }
          piVar19 = &dword_859B68;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = flt_859B6C;
          pIVar10->u1_120 = flt_859B74;
          pIVar10->v0_124 = flt_859B70;
          pIVar10->v1_128 = flt_859B78;
          if (QTEactive == '\0') {
            if (pIVar10->size0_W_DC < flt_859B7C * 0.5) {
              local_8c = flt_859B7C * 0.5 - pIVar10->size0_W_DC;
              *(float *)&pIVar10->pos0_94 = *(float *)&pIVar10->pos0_94 - local_8c * 0.5;
            }
            if (pIVar10->size0_H_E0 < flt_859B80 * 0.5) {
              local_8c = flt_859B80 * 0.5 - pIVar10->size0_H_E0;
              *(float *)&pIVar10->field_0x98 = *(float *)&pIVar10->field_0x98 - local_8c * 0.5;
            }
          }
          goto LAB_00645a33;
        case 0xa5:
          pIVar10->texId_78 = 0xa5;
          if (iLastUsedController == 3) {
            local_e8 = 0x400;
            local_e4 = 0;
            ppiVar14 = FindLowerBoundInTree(puVar12,&local_214,(uint64_t *)&local_e8);
            piVar13 = ConvertValueToDataBlock(local_a80,CONCAT44(unaff_EDI,(*ppiVar14)[7]));
          }
          else {
            piVar13 = KeyCodeMappingTable(local_3b8,(ulonglong)unaff_EDI << 0x20);
          }
          piVar19 = &dword_859B68;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = flt_859B6C;
          pIVar10->u1_120 = flt_859B74;
          pIVar10->v0_124 = flt_859B70;
          pIVar10->v1_128 = flt_859B78;
          if (QTEactive == '\0') {
            if (pIVar10->size0_W_DC < flt_859B7C * 0.5) {
              local_8c = flt_859B7C * 0.5 - pIVar10->size0_W_DC;
              *(float *)&pIVar10->pos0_94 = *(float *)&pIVar10->pos0_94 - local_8c * 0.5;
            }
            if (pIVar10->size0_H_E0 < flt_859B80 * 0.5) {
              local_8c = flt_859B80 * 0.5 - pIVar10->size0_H_E0;
              *(float *)&pIVar10->field_0x98 = *(float *)&pIVar10->field_0x98 - local_8c * 0.5;
            }
          }
LAB_00645a33:
          pIVar10->size0_H_E0 = flt_859B80 * 0.5;
          pIVar10->size0_W_DC = flt_859B7C * 0.5;
          puVar18 = local_90;
          puVar20 = local_94;
          break;
        case 0xe4:
          pIVar10->size0_H_E0 = pIVar10->size0_H_E0 * 1.5;
          pIVar10->size0_W_DC = pIVar10->size0_W_DC * 1.5;
          break;
        case 0xf2:
          pIVar10->texId_78 = 0xa5;
          if (iLastUsedController == 3) {
            piVar13 = local_738;
          }
          else if (dword_859B68 - 0xafU < 0xf) {
            piVar13 = local_3f0;
          }
          else {
            piVar13 = local_8f8;
          }
          piVar13 = KeyCodeMappingTable(piVar13,CONCAT44(unaff_EDI,0x100000));
          piVar19 = &dword_859B68;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = flt_859B6C;
          pIVar10->u1_120 = flt_859B74;
          pIVar10->v0_124 = flt_859B70;
          pIVar10->v1_128 = flt_859B78;
          if (pIVar10->size0_W_DC < flt_859B7C * 0.5) {
            local_8c = flt_859B7C * 0.5 - pIVar10->size0_W_DC;
            *(float *)&pIVar10->pos0_94 = *(float *)&pIVar10->pos0_94 - local_8c;
          }
          if (pIVar10->size0_H_E0 < flt_859B80 * 0.5) {
            local_8c = flt_859B80 * 0.5 - pIVar10->size0_H_E0;
            *(float *)&pIVar10->field_0x98 = *(float *)&pIVar10->field_0x98 - local_8c * 0.5;
          }
          pIVar10->size0_H_E0 = flt_859B80 * (float)local_b4;
          pIVar10->size0_W_DC = flt_859B7C * 0.6;
          puVar18 = local_90;
          puVar20 = local_94;
        }
switchD_00645ba6_caseD_97:
        if ((*(float *)&pIVar10->pos0_94 == 0.0) && (*(float *)&pIVar10->field_0x98 == -28.0)) {
          *(undefined4 *)&pIVar10->pos0_94 = 0xc2480000;
          *(undefined4 *)&pIVar10->field_0x98 = 0xc2700000;
        }
        else if ((*(float *)&pIVar10->pos0_94 == -45.0) && (*(float *)&pIVar10->field_0x98 == -60.0)
                ) {
          *(undefined4 *)&pIVar10->pos0_94 = 0x41700000;
        }
        else {
          if ((*(float *)&pIVar10->pos0_94 == -15.0) && (*(float *)&pIVar10->field_0x98 == -8.0)) {
            uVar4 = 0x42340000;
          }
          else {
            if ((*(float *)&pIVar10->pos0_94 != 31.0) || (*(float *)&pIVar10->field_0x98 != 24.0)) {
              if ((*(float *)&pIVar10->pos0_94 == 6.0) && (*(float *)&pIVar10->field_0x98 == 13.0))
              {
                *(undefined4 *)&pIVar10->field_0x10c = 0;
                *(undefined4 *)&pIVar10->field_0x108 = 0xc0400000;
              }
              goto LAB_0064830e;
            }
            uVar4 = 0xc1a00000;
          }
          *(undefined4 *)&pIVar10->pos0_94 = uVar4;
          *(undefined4 *)&pIVar10->field_0x98 = 0xc0c00000;
        }
        goto LAB_0064830e;
      }
      if (iLastUsedController == 2) {
        if ((dword_859818 != 0) && (pIVar10->texId_78 == 0xa5)) {
          piVar13 = KeyCodeMappingTable(local_a64,CONCAT44(unaff_EDI,0x100000));
          piVar19 = &dword_859B68;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = flt_859B6C;
          pIVar10->u1_120 = flt_859B74;
          pIVar10->v0_124 = flt_859B70;
          pIVar10->v1_128 = flt_859B78;
          puVar18 = local_90;
          puVar20 = local_94;
        }
        goto switchD_00646300_caseD_2;
      }
      local_b5 = '\0';
      switch(dword_859818) {
      case 1:
        switch(pIVar10->texId_78) {
        case 0x96:
          pIVar10->texId_78 = 0xa5;
          if (iLastUsedController == 3) {
            pcVar11 = local_88;
            puVar12 = Data_Handler_2A5810();
            puVar12 = FindResourceByName(puVar12,pcVar11);
            local_f8 = 0x40000;
            local_f4 = 0;
            ppiVar14 = FindLowerBoundInTree(puVar12,&local_190,(uint64_t *)&local_f8);
            piVar13 = ConvertValueToDataBlock(local_9d8,CONCAT44(unaff_EDI,(*ppiVar14)[7]));
          }
          else {
            piVar13 = KeyCodeMappingTable(local_498,(ulonglong)unaff_EDI << 0x20);
          }
          piVar19 = &local_b0;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = local_ac;
          pIVar10->u1_120 = local_a4;
          pIVar10->v0_124 = local_a8;
          pIVar10->v1_128 = local_a0;
          if (QTEactive == '\0') {
            if (pIVar10->size0_W_DC < local_9c * 0.5) {
              local_8c = local_9c * 0.5 - pIVar10->size0_W_DC;
              *(float *)&pIVar10->pos0_94 = *(float *)&pIVar10->pos0_94 - local_8c * 0.5;
            }
            if (pIVar10->size0_H_E0 < local_98 * 0.5) {
              local_8c = local_98 * 0.5 - pIVar10->size0_H_E0;
              *(float *)&pIVar10->field_0x98 = *(float *)&pIVar10->field_0x98 - local_8c * 0.5;
            }
          }
          goto LAB_0064647d;
        case 0xa5:
          pIVar10->texId_78 = 0xa5;
          if (iLastUsedController == 3) {
            pcVar11 = local_88;
            puVar12 = Data_Handler_2A5810();
            puVar12 = FindResourceByName(puVar12,pcVar11);
            local_d0 = 0x400;
            local_cc = 0;
            ppiVar14 = FindLowerBoundInTree(puVar12,&local_1d0,(uint64_t *)&local_d0);
            piVar13 = ConvertValueToDataBlock(local_7a8,CONCAT44(unaff_EDI,(*ppiVar14)[7]));
          }
          else {
            piVar13 = KeyCodeMappingTable(local_4d0,(ulonglong)unaff_EDI << 0x20);
          }
          piVar19 = &local_b0;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = local_ac;
          pIVar10->u1_120 = local_a4;
          pIVar10->v0_124 = local_a8;
          pIVar10->v1_128 = local_a0;
          if (QTEactive == '\0') {
            if (pIVar10->size0_W_DC < local_9c * 0.5) {
              local_8c = local_9c * 0.5 - pIVar10->size0_W_DC;
              *(float *)&pIVar10->pos0_94 = *(float *)&pIVar10->pos0_94 - local_8c * 0.5;
            }
            if (pIVar10->size0_H_E0 < local_98 * 0.5) {
              local_8c = local_98 * 0.5 - pIVar10->size0_H_E0;
              *(float *)&pIVar10->field_0x98 = *(float *)&pIVar10->field_0x98 - local_8c * 0.5;
            }
          }
LAB_0064647d:
          pIVar10->size0_H_E0 = local_98 * 0.5;
          pIVar10->size0_W_DC = local_9c * 0.5;
          puVar18 = local_90;
          puVar20 = local_94;
          break;
        case 0xe4:
          pIVar10->size0_H_E0 = pIVar10->size0_H_E0 * 1.5;
          pIVar10->size0_W_DC = pIVar10->size0_W_DC * 1.5;
          break;
        case 0xf2:
          pIVar10->texId_78 = 0xa5;
          if (local_b0 - 0xafU < 0xf) {
            piVar13 = local_930;
          }
          else if (local_b0 < 0x101) {
            piVar13 = local_508;
          }
          else {
            piVar13 = local_7e0;
          }
          piVar13 = KeyCodeMappingTable(piVar13,CONCAT44(unaff_EDI,0x100000));
          piVar19 = &local_b0;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = local_ac;
          pIVar10->u1_120 = local_a4;
          pIVar10->v0_124 = local_a8;
          pIVar10->v1_128 = local_a0;
          *(undefined4 *)&pIVar10->pos0_94 = 0;
          *(undefined4 *)&pIVar10->field_0x98 = 0;
          if (pIVar10->size0_W_DC < local_9c * 0.5) {
            local_8c = local_9c * 0.5 - pIVar10->size0_W_DC;
            *(float *)&pIVar10->pos0_94 = 0.0 - local_8c;
          }
          if (pIVar10->size0_H_E0 < local_98 * 0.5) {
            local_8c = local_98 * 0.5 - pIVar10->size0_H_E0;
            *(float *)&pIVar10->field_0x98 = 0.0 - local_8c * 0.5;
          }
LAB_0064802f:
          pIVar10->size0_H_E0 = local_98 * (float)local_b4;
          pIVar10->size0_W_DC = local_9c * 0.6;
          puVar18 = local_90;
          puVar20 = local_94;
          goto LAB_0064830e;
        }
        break;
      case 3:
        switch(pIVar10->texId_78) {
        case 0xb4:
          local_b5 = '\x01';
        case 0xb5:
          pIVar10->texId_78 = 0xa5;
        case 0xa5:
          if (iLastUsedController == 3) {
            pcVar11 = local_88;
            puVar12 = Data_Handler_2A5810();
            puVar12 = FindResourceByName(puVar12,pcVar11);
          }
          else {
            puVar12 = Data_Handler_2A5810();
            puVar12 = GetConditionalPointer(puVar12);
          }
          iVar17 = STA_CK(0x28);
          if (iLastUsedController == 3) {
            if ((iVar17 == 0) && (HapLanternBtn == 0)) {
              if (local_b5 == (char)iVar17) {
                local_148 = 0x400;
                local_144 = 0;
                ppiVar14 = FindLowerBoundInTree(puVar12,&local_1c0,(uint64_t *)&local_148);
                piVar13 = ConvertValueToDataBlock(local_a48,CONCAT44(unaff_EDI,(*ppiVar14)[7]));
              }
              else {
                local_108 = 0x200;
                local_104 = iVar17;
                ppiVar14 = FindLowerBoundInTree(puVar12,&local_198,(uint64_t *)&local_108);
                piVar13 = ConvertValueToDataBlock(local_540,CONCAT44(unaff_EDI,(*ppiVar14)[7]));
              }
            }
            else {
              local_118 = 0x80;
              local_114 = 0;
              ppiVar14 = FindLowerBoundInTree(puVar12,&local_1a0,(uint64_t *)&local_118);
              piVar13 = ConvertValueToDataBlock(local_578,CONCAT44(unaff_EDI,(*ppiVar14)[7]));
            }
          }
          else {
            if ((iVar17 == 0) && (HapLanternBtn == 0)) {
              if (local_b5 == (char)iVar17) {
                local_128 = 0x400;
                local_124 = 0;
                ppiVar14 = FindLowerBoundInTree(puVar12,&local_1a8,(uint64_t *)&local_128);
                iVar17 = (*ppiVar14)[7];
                piVar13 = local_5b0;
              }
              else {
                local_168 = 0x200;
                local_164 = iVar17;
                ppiVar14 = FindLowerBoundInTree(puVar12,&local_210,(uint64_t *)&local_168);
                iVar17 = (*ppiVar14)[7];
                piVar13 = local_818;
              }
            }
            else {
              local_d8 = 0x80;
              local_d4 = 0;
              ppiVar14 = FindLowerBoundInTree(puVar12,&local_1c8,(uint64_t *)&local_d8);
              iVar17 = (*ppiVar14)[7];
              piVar13 = local_968;
            }
            piVar13 = KeyCodeMappingTable(piVar13,CONCAT44(unaff_EDI,iVar17));
          }
          piVar19 = &local_b0;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = local_ac;
          pIVar10->u1_120 = local_a4;
          pIVar10->v0_124 = local_a8;
          pIVar10->v1_128 = local_a0;
          fVar1 = local_9c * 0.5;
          if (pIVar10->size0_W_DC < fVar1) {
            local_8c = fVar1 - pIVar10->size0_W_DC;
            *(float *)&pIVar10->pos0_94 = *(float *)&pIVar10->pos0_94 - local_8c * 0.5;
          }
          fVar5 = local_98 * 0.5;
          if (pIVar10->size0_H_E0 < fVar5) {
            local_8c = fVar5 - pIVar10->size0_H_E0;
            *(float *)&pIVar10->field_0x98 = *(float *)&pIVar10->field_0x98 - local_8c * 0.5;
          }
          pIVar10->size0_H_E0 = fVar5;
          pIVar10->size0_W_DC = fVar1;
          if (iLastUsedController == 3) {
            *(float *)&pIVar10->field_0x98 = *(float *)&pIVar10->field_0x98 + 3.0;
          }
          flt_859B58 = *(float *)&pIVar10->pos0_94;
          flt_859B5C = *(float *)&pIVar10->field_0x98;
          puVar18 = local_90;
          puVar20 = local_94;
          break;
        case 0xf2:
          pIVar10->texId_78 = 0xa5;
          if (local_b0 - 0xafU < 0xf) {
            piVar13 = KeyCodeMappingTable(local_5e8,CONCAT44(unaff_EDI,0x100000));
            local_b4 = (undefined1 *)0x3ee66666;
            flt_859B5C = flt_859B5C + 1.0;
          }
          else {
            if (local_b0 < 0x101) {
              piVar13 = local_850;
            }
            else {
              piVar13 = local_620;
            }
            piVar13 = KeyCodeMappingTable(piVar13,CONCAT44(unaff_EDI,0x100000));
          }
          piVar19 = &local_1ec;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = local_1e8;
          pIVar10->u1_120 = local_1e0;
          pIVar10->v0_124 = local_1e4;
          fVar1 = local_1dc;
LAB_00646ae8:
          pIVar10->v1_128 = fVar1;
          *(float *)&pIVar10->pos0_94 = flt_859B58;
          *(float *)&pIVar10->field_0x98 = flt_859B5C + 1.0;
          pIVar10->size0_H_E0 = local_98 * (float)local_b4;
          pIVar10->size0_W_DC = local_9c * 0.6;
          puVar18 = local_90;
          puVar20 = local_94;
        }
        break;
      case 4:
        uVar9 = pIVar10->texId_78;
        if (uVar9 == 0x96) {
          pIVar10->texId_78 = 0xa5;
          if (iLastUsedController == 3) {
            pcVar11 = local_88;
            puVar12 = Data_Handler_2A5810();
            puVar12 = FindResourceByName(puVar12,pcVar11);
            local_f0 = 0x40000;
            local_ec = 0;
            ppiVar14 = FindLowerBoundInTree(puVar12,&local_1f0,(uint64_t *)&local_f0);
            piVar13 = ConvertValueToDataBlock(local_2bc,CONCAT44(unaff_EDI,(*ppiVar14)[7]));
          }
          else {
            piVar13 = KeyCodeMappingTable(local_2f4,(ulonglong)unaff_EDI << 0x20);
          }
          piVar19 = &local_b0;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = local_ac;
          pIVar10->u1_120 = local_a4;
          pIVar10->v0_124 = local_a8;
          pIVar10->v1_128 = local_a0;
          fVar1 = local_9c * 0.5;
          if (pIVar10->size0_W_DC < fVar1) {
            local_8c = fVar1 - pIVar10->size0_W_DC;
            *(float *)&pIVar10->pos0_94 = *(float *)&pIVar10->pos0_94 - local_8c * 0.5;
          }
          fVar5 = local_98 * 0.5;
          if (fVar5 <= pIVar10->size0_H_E0) {
LAB_00647719:
            pIVar10->size0_H_E0 = fVar5;
            pIVar10->size0_W_DC = fVar1;
            puVar18 = local_90;
            puVar20 = local_94;
          }
          else {
            local_8c = fVar5 - pIVar10->size0_H_E0;
            *(float *)&pIVar10->field_0x98 = *(float *)&pIVar10->field_0x98 - local_8c * 0.5;
            pIVar10->size0_H_E0 = fVar5;
            pIVar10->size0_W_DC = fVar1;
            puVar18 = local_90;
            puVar20 = local_94;
          }
        }
        else if (uVar9 == 0xa5) {
          pIVar10->texId_78 = 0xa5;
          if (iLastUsedController == 3) {
            pcVar11 = local_88;
            puVar12 = Data_Handler_2A5810();
            puVar12 = FindResourceByName(puVar12,pcVar11);
            local_e0 = 0x400;
            local_dc = 0;
            ppiVar14 = FindLowerBoundInTree(puVar12,&local_1b0,(uint64_t *)&local_e0);
            piVar13 = ConvertValueToDataBlock(local_24c,CONCAT44(unaff_EDI,(*ppiVar14)[7]));
          }
          else {
            piVar13 = KeyCodeMappingTable(local_284,(ulonglong)unaff_EDI << 0x20);
          }
          piVar19 = &local_b0;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = local_ac;
          pIVar10->u1_120 = local_a4;
          pIVar10->v0_124 = local_a8;
          pIVar10->v1_128 = local_a0;
          fVar1 = local_9c * 0.5;
          if (pIVar10->size0_W_DC < fVar1) {
            local_8c = fVar1 - pIVar10->size0_W_DC;
            *(float *)&pIVar10->pos0_94 = *(float *)&pIVar10->pos0_94 - local_8c * 0.5;
          }
          fVar5 = local_98 * 0.5;
          if (fVar5 <= pIVar10->size0_H_E0) goto LAB_00647719;
          local_8c = fVar5 - pIVar10->size0_H_E0;
          *(float *)&pIVar10->field_0x98 = *(float *)&pIVar10->field_0x98 - local_8c * 0.5;
          pIVar10->size0_H_E0 = fVar5;
          pIVar10->size0_W_DC = fVar1;
          puVar18 = local_90;
          puVar20 = local_94;
        }
        else if (uVar9 == 0xf2) {
          pIVar10->texId_78 = 0xa5;
          if (local_b0 - 0xafU < 0xf) {
            piVar13 = local_a10;
          }
          else if (local_b0 < 0x101) {
            piVar13 = local_658;
          }
          else {
            piVar13 = local_888;
          }
          piVar13 = KeyCodeMappingTable(piVar13,CONCAT44(unaff_EDI,0x100000));
          piVar19 = &local_b0;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = local_ac;
          pIVar10->u1_120 = local_a4;
          pIVar10->v0_124 = local_a8;
          pIVar10->v1_128 = local_a0;
          fVar1 = *(float *)&pIVar10->field_0x98 + 4.0;
          *(float *)&pIVar10->field_0x98 = fVar1;
          local_8c = fVar1;
          if (pIVar10->size0_W_DC < local_9c * 0.5) {
            local_8c = local_9c * 0.5 - pIVar10->size0_W_DC;
            *(float *)&pIVar10->pos0_94 = *(float *)&pIVar10->pos0_94 - local_8c;
          }
          if (pIVar10->size0_H_E0 < local_98 * 0.5) {
            local_8c = local_98 * 0.5 - pIVar10->size0_H_E0;
            *(float *)&pIVar10->field_0x98 = fVar1 - local_8c * 0.5;
          }
          fVar1 = (float)local_b4 * local_98;
          goto LAB_00646c90;
        }
        break;
      case 5:
        if (pIVar10->texId_78 == 0xa5) {
          if (iLastUsedController == 3) {
            pcVar11 = local_88;
            puVar12 = Data_Handler_2A5810();
            puVar12 = FindResourceByName(puVar12,pcVar11);
            local_100 = 0x400;
            local_fc = 0;
            ppiVar14 = FindLowerBoundInTree(puVar12,&local_188,(uint64_t *)&local_100);
            piVar13 = ConvertValueToDataBlock(local_3d4,CONCAT44(unaff_EDI,(*ppiVar14)[7]));
          }
          else {
            puVar12 = Data_Handler_2A5810();
            puVar12 = GetConditionalPointer(puVar12);
            local_110 = 0x400;
            local_10c = 0;
            ppiVar14 = FindLowerBoundInTree(puVar12,&local_18c,(uint64_t *)&local_110);
            piVar13 = KeyCodeMappingTable(local_40c,CONCAT44(unaff_EDI,(*ppiVar14)[7]));
          }
          piVar19 = &local_b0;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = local_ac;
          pIVar10->u1_120 = local_a4;
          pIVar10->v0_124 = local_a8;
          pIVar10->v1_128 = local_a0;
          fVar1 = local_9c * 0.5;
          if (pIVar10->size0_W_DC < fVar1) {
            local_8c = fVar1 - pIVar10->size0_W_DC;
            *(float *)&pIVar10->pos0_94 = *(float *)&pIVar10->pos0_94 - local_8c * 0.5;
          }
          fVar5 = local_98 * 0.5;
          if (fVar5 <= pIVar10->size0_H_E0) goto LAB_00647719;
          local_8c = fVar5 - pIVar10->size0_H_E0;
          *(float *)&pIVar10->field_0x98 = *(float *)&pIVar10->field_0x98 - local_8c * 0.5;
          pIVar10->size0_H_E0 = fVar5;
          pIVar10->size0_W_DC = fVar1;
          puVar18 = local_90;
          puVar20 = local_94;
        }
        else if (pIVar10->texId_78 == 0xf2) {
          pIVar10->texId_78 = 0xa5;
          if (local_b0 - 0xafU < 0xf) {
            piVar13 = local_32c;
          }
          else if (local_b0 < 0x101) {
            piVar13 = local_364;
          }
          else {
            piVar13 = local_39c;
          }
          piVar13 = KeyCodeMappingTable(piVar13,CONCAT44(unaff_EDI,0x100000));
          piVar19 = &local_b0;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = local_ac;
          pIVar10->u1_120 = local_a4;
          pIVar10->v0_124 = local_a8;
          pIVar10->v1_128 = local_a0;
          if (pIVar10->size0_W_DC < local_9c * 0.5) {
            local_8c = local_9c * 0.5 - pIVar10->size0_W_DC;
            *(float *)&pIVar10->pos0_94 = *(float *)&pIVar10->pos0_94 - local_8c;
          }
          if (local_98 * 0.5 <= pIVar10->size0_H_E0) {
            fVar1 = local_98 * (float)local_b4;
          }
          else {
            local_8c = local_98 * 0.5 - pIVar10->size0_H_E0;
            *(float *)&pIVar10->field_0x98 = *(float *)&pIVar10->field_0x98 - local_8c * 0.5;
            fVar1 = local_98 * (float)local_b4;
          }
LAB_00646c90:
          pIVar10->size0_H_E0 = fVar1;
          pIVar10->size0_W_DC = local_9c * 0.6;
          puVar18 = local_90;
          puVar20 = local_94;
        }
        break;
      case 6:
        switch(pIVar10->texId_78) {
        case 0x30:
switchD_00647208_caseD_30:
          pIVar10->texId_78 = 0;
          pIVar10->size0_H_E0 = 0.0;
          pIVar10->size0_W_DC = 0.0;
          goto LAB_0064830e;
        case 0x31:
          pIVar10->texId_78 = 0xa5;
          if (iLastUsedController == 3) {
            pcVar11 = local_88;
            puVar12 = Data_Handler_2A5810();
            puVar12 = FindResourceByName(puVar12,pcVar11);
            local_130 = 1;
            local_12c = 0;
            ppiVar14 = FindLowerBoundInTree(puVar12,&local_19c,(uint64_t *)&local_130);
            piVar13 = ConvertValueToDataBlock(local_4b4,CONCAT44(unaff_EDI,(*ppiVar14)[7]));
          }
          else {
            piVar13 = KeyCodeMappingTable(local_4ec,(ulonglong)unaff_EDI << 0x20);
          }
          piVar19 = &local_b0;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = local_ac;
          pIVar10->u1_120 = local_a4;
          pIVar10->v0_124 = local_a8;
          pIVar10->v1_128 = local_a0;
          fVar1 = local_9c * 0.5;
          if (pIVar10->size0_W_DC < fVar1) {
            local_8c = fVar1 - pIVar10->size0_W_DC;
            *(float *)&pIVar10->pos0_94 = *(float *)&pIVar10->pos0_94 - local_8c * 0.5;
          }
          fVar5 = local_98 * 0.5;
          if (pIVar10->size0_H_E0 < fVar5) {
            local_8c = fVar5 - pIVar10->size0_H_E0;
            *(float *)&pIVar10->field_0x98 = *(float *)&pIVar10->field_0x98 - local_8c * 0.5;
          }
          goto LAB_00647353;
        case 0x93:
          if (iLastUsedController != 3) goto switchD_00647208_caseD_30;
          break;
        case 0xb5:
          pIVar10->texId_78 = 0xa5;
        case 0xa5:
          if (iLastUsedController == 3) {
            pcVar11 = local_88;
            puVar12 = Data_Handler_2A5810();
            puVar12 = FindResourceByName(puVar12,pcVar11);
            local_120 = 0x80;
            local_11c = 0;
            ppiVar14 = FindLowerBoundInTree(puVar12,&local_194,(uint64_t *)&local_120);
            piVar13 = ConvertValueToDataBlock(local_444,CONCAT44(unaff_EDI,(*ppiVar14)[7]));
          }
          else {
            puVar12 = Data_Handler_2A5810();
            GetConditionalPointer(puVar12);
            piVar13 = KeyCodeMappingTable(local_47c,(ulonglong)unaff_EDI << 0x20);
          }
          piVar19 = &local_b0;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = local_ac;
          pIVar10->u1_120 = local_a4;
          pIVar10->v0_124 = local_a8;
          pIVar10->v1_128 = local_a0;
          fVar1 = local_9c * 0.5;
          if (pIVar10->size0_W_DC < fVar1) {
            local_8c = fVar1 - pIVar10->size0_W_DC;
            *(float *)&pIVar10->pos0_94 = *(float *)&pIVar10->pos0_94 - local_8c * 0.5;
          }
          fVar5 = local_98 * 0.5;
          if (pIVar10->size0_H_E0 < fVar5) {
            local_8c = fVar5 - pIVar10->size0_H_E0;
            *(float *)&pIVar10->field_0x98 = *(float *)&pIVar10->field_0x98 - local_8c * 0.5;
          }
LAB_00647353:
          flt_859B58 = *(float *)&pIVar10->pos0_94;
          flt_859B5C = *(float *)&pIVar10->field_0x98;
          pIVar10->size0_H_E0 = fVar5;
          pIVar10->size0_W_DC = fVar1;
          puVar18 = local_90;
          puVar20 = local_94;
          break;
        case 0xf2:
          pIVar10->texId_78 = 0xa5;
          if (local_b0 - 0xafU < 0xf) {
            piVar13 = KeyCodeMappingTable(local_524,CONCAT44(unaff_EDI,0x100000));
            local_b4 = (undefined1 *)0x3ee66666;
            flt_859B5C = flt_859B5C + 1.0;
          }
          else {
            if (local_b0 < 0x101) {
              piVar13 = local_55c;
            }
            else {
              piVar13 = local_594;
            }
            piVar13 = KeyCodeMappingTable(piVar13,CONCAT44(unaff_EDI,0x100000));
          }
          piVar19 = &local_20c;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = local_208;
          pIVar10->u1_120 = local_200;
          pIVar10->v0_124 = local_204;
          fVar1 = local_1fc;
          goto LAB_00646ae8;
        }
        break;
      case 7:
        uVar9 = pIVar10->texId_78;
        if (uVar9 == 0x30) goto switchD_00647208_caseD_30;
        if (uVar9 == 0x31) {
          if (iLastUsedController == 3) {
            pcVar11 = local_88;
            puVar12 = Data_Handler_2A5810();
            puVar12 = FindResourceByName(puVar12,pcVar11);
            local_140 = 1;
            local_13c = 0;
            ppiVar14 = FindLowerBoundInTree(puVar12,&local_1a4,(uint64_t *)&local_140);
            piVar13 = ConvertValueToDataBlock(local_5cc,CONCAT44(unaff_EDI,(*ppiVar14)[7]));
          }
          else {
            puVar12 = Data_Handler_2A5810();
            puVar12 = GetConditionalPointer(puVar12);
            local_150 = 1;
            local_14c = 0;
            ppiVar14 = FindLowerBoundInTree(puVar12,&local_184,(uint64_t *)&local_150);
            piVar13 = KeyCodeMappingTable(local_604,CONCAT44(unaff_EDI,(*ppiVar14)[7]));
          }
          piVar19 = &local_b0;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = local_ac;
          pIVar10->u1_120 = local_a4;
          pIVar10->v0_124 = local_a8;
          pIVar10->v1_128 = local_a0;
          fVar1 = local_9c * 0.5;
          pIVar10->texId_78 = 0xa5;
          if (pIVar10->size0_W_DC < fVar1) {
            local_8c = fVar1 - pIVar10->size0_W_DC;
            *(float *)&pIVar10->pos0_94 = *(float *)&pIVar10->pos0_94 - local_8c * 0.5;
          }
          fVar5 = local_98 * 0.5;
          if (fVar5 <= pIVar10->size0_H_E0) goto LAB_00647719;
          local_8c = fVar5 - pIVar10->size0_H_E0;
          *(float *)&pIVar10->field_0x98 = *(float *)&pIVar10->field_0x98 - local_8c * 0.5;
          pIVar10->size0_H_E0 = fVar5;
          pIVar10->size0_W_DC = fVar1;
          puVar18 = local_90;
          puVar20 = local_94;
        }
        else if (uVar9 == 0x93) {
          pIVar10->texId_78 = 0;
        }
        break;
      case 8:
        uVar9 = pIVar10->texId_78;
        if (uVar9 == 0x30) {
          pIVar10->texId_78 = 0xa5;
          if (iLastUsedController == 3) {
            pcVar11 = local_88;
            puVar12 = Data_Handler_2A5810();
            FindResourceByName(puVar12,pcVar11);
            piVar13 = ConvertValueToDataBlock(local_71c,CONCAT44(unaff_EDI,0x100000));
          }
          else {
            piVar13 = KeyCodeMappingTable(local_754,(ulonglong)unaff_EDI << 0x20);
          }
          piVar19 = &local_b0;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = local_ac;
          pIVar10->u1_120 = local_a4;
          pIVar10->v0_124 = local_a8;
          pIVar10->v1_128 = local_a0;
          fVar1 = local_9c * 0.5;
          if (pIVar10->size0_W_DC < fVar1) {
            local_8c = fVar1 - pIVar10->size0_W_DC;
            *(float *)&pIVar10->pos0_94 = *(float *)&pIVar10->pos0_94 - local_8c * 0.5;
          }
          fVar5 = local_98 * 0.5;
          if (pIVar10->size0_H_E0 < fVar5) {
            local_8c = *(float *)&pIVar10->field_0x98 - (fVar5 - pIVar10->size0_H_E0) * 0.5;
            *(float *)&pIVar10->field_0x98 = local_8c + 4.0;
          }
LAB_00647aac:
          puVar18 = local_90;
          puVar20 = local_94;
          if (iLastUsedController == 3) {
            pIVar10->size0_H_E0 = local_98 * 0.6;
            pIVar10->size0_W_DC = local_9c * 0.6;
          }
          else {
            pIVar10->size0_H_E0 = fVar5;
            pIVar10->size0_W_DC = fVar1;
          }
        }
        else if (uVar9 == 0x31) {
          if ((iLastUsedController == 1) || (iLastUsedController == 0)) {
LAB_00648157:
            pIVar10->u0_11C = 0.0;
            pIVar10->u1_120 = 0.0;
            pIVar10->v0_124 = 0.0;
            pIVar10->v1_128 = 0.0;
            goto LAB_0064830e;
          }
          pIVar10->texId_78 = 0xa5;
          piVar13 = ConvertValueToDataBlock(local_6e4,CONCAT44(unaff_EDI,0x100000));
          piVar19 = &local_b0;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = local_ac;
          pIVar10->u1_120 = local_a4;
          pIVar10->v0_124 = local_a8;
          pIVar10->v1_128 = local_a0;
          if (pIVar10->size0_W_DC < local_9c * 0.5) {
            local_8c = local_9c * 0.5 - pIVar10->size0_W_DC;
            *(float *)&pIVar10->pos0_94 = *(float *)&pIVar10->pos0_94 - local_8c * 0.5;
          }
          if (pIVar10->size0_H_E0 < local_98 * 0.5) {
            local_8c = local_98 * 0.5 - pIVar10->size0_H_E0;
            *(float *)&pIVar10->field_0x98 = *(float *)&pIVar10->field_0x98 - local_8c * 0.5;
          }
LAB_00647961:
          *(undefined4 *)&pIVar10->field_0x98 = 0x41700000;
          pIVar10->size0_H_E0 = local_98 * (float)local_b4;
          pIVar10->size0_W_DC = local_9c * 0.6;
          puVar18 = local_90;
          puVar20 = local_94;
        }
        else if (uVar9 == 0xf2) {
          pIVar10->texId_78 = 0xa5;
          if (local_b0 - 0xafU < 0xf) {
            piVar13 = local_63c;
          }
          else if (local_b0 < 0x101) {
            piVar13 = local_674;
          }
          else {
            piVar13 = local_6ac;
          }
          piVar13 = KeyCodeMappingTable(piVar13,CONCAT44(unaff_EDI,0x100000));
          piVar19 = &local_b0;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = local_ac;
          pIVar10->u1_120 = local_a4;
          pIVar10->v0_124 = local_a8;
          pIVar10->v1_128 = local_a0;
          *(undefined4 *)&pIVar10->pos0_94 = 0;
          *(undefined4 *)&pIVar10->field_0x98 = 0;
          if (pIVar10->size0_W_DC < local_9c * 0.5) {
            local_8c = local_9c * 0.5 - pIVar10->size0_W_DC;
            *(float *)&pIVar10->pos0_94 = 0.0 - local_8c;
          }
          if (pIVar10->size0_H_E0 < local_98 * 0.5) {
            local_8c = local_98 * 0.5 - pIVar10->size0_H_E0;
            *(float *)&pIVar10->field_0x98 = 0.0 - local_8c * 0.5;
          }
          goto LAB_0064802f;
        }
        break;
      case 9:
        uVar9 = pIVar10->texId_78;
        if (uVar9 == 0xb5) {
          pIVar10->texId_78 = 0xa5;
          if (iLastUsedController == 3) {
            pcVar11 = local_88;
            puVar12 = Data_Handler_2A5810();
            puVar12 = FindResourceByName(puVar12,pcVar11);
            local_170 = 0x10;
            local_16c = 0;
            ppiVar14 = FindLowerBoundInTree(puVar12,&local_1bc,(uint64_t *)&local_170);
            piVar13 = ConvertValueToDataBlock(local_8a4,CONCAT44(unaff_EDI,(*ppiVar14)[7]));
          }
          else {
            piVar13 = KeyCodeMappingTable(local_8dc,(ulonglong)unaff_EDI << 0x20);
          }
          piVar19 = &local_b0;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = local_ac;
          pIVar10->u1_120 = local_a4;
          pIVar10->v0_124 = local_a8;
          pIVar10->v1_128 = local_a0;
          fVar1 = local_9c * 0.5;
          if (pIVar10->size0_W_DC < fVar1) {
            local_8c = fVar1 - pIVar10->size0_W_DC;
            *(float *)&pIVar10->pos0_94 = *(float *)&pIVar10->pos0_94 - local_8c * 0.5;
          }
          fVar5 = local_98 * 0.5;
          if (fVar5 <= pIVar10->size0_H_E0) goto LAB_00647719;
          local_8c = fVar5 - pIVar10->size0_H_E0;
          *(float *)&pIVar10->field_0x98 = *(float *)&pIVar10->field_0x98 - local_8c * 0.5;
          pIVar10->size0_H_E0 = fVar5;
          pIVar10->size0_W_DC = fVar1;
          puVar18 = local_90;
          puVar20 = local_94;
        }
        else if (uVar9 == 0xb6) {
          pIVar10->texId_78 = 0xa5;
          if (iLastUsedController == 3) {
            pcVar11 = local_88;
            puVar12 = Data_Handler_2A5810();
            puVar12 = FindResourceByName(puVar12,pcVar11);
            local_160 = 0x800;
            local_15c = 0;
            ppiVar14 = FindLowerBoundInTree(puVar12,&local_1b4,(uint64_t *)&local_160);
            piVar13 = ConvertValueToDataBlock(local_834,CONCAT44(unaff_EDI,(*ppiVar14)[7]));
          }
          else {
            piVar13 = KeyCodeMappingTable(local_86c,(ulonglong)unaff_EDI << 0x20);
          }
          piVar19 = &local_b0;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = local_ac;
          pIVar10->u1_120 = local_a4;
          pIVar10->v0_124 = local_a8;
          pIVar10->v1_128 = local_a0;
          fVar1 = local_9c * 0.5;
          if (pIVar10->size0_W_DC < fVar1) {
            local_8c = fVar1 - pIVar10->size0_W_DC;
            *(float *)&pIVar10->pos0_94 = *(float *)&pIVar10->pos0_94 - local_8c * 0.5;
          }
          fVar5 = local_98 * 0.5;
          if (fVar5 <= pIVar10->size0_H_E0) goto LAB_00647719;
          local_8c = fVar5 - pIVar10->size0_H_E0;
          *(float *)&pIVar10->field_0x98 = *(float *)&pIVar10->field_0x98 - local_8c * 0.5;
          pIVar10->size0_H_E0 = fVar5;
          pIVar10->size0_W_DC = fVar1;
          puVar18 = local_90;
          puVar20 = local_94;
        }
        else if (uVar9 == 0xf2) {
          pIVar10->texId_78 = 0xa5;
          if (local_b0 - 0xafU < 0xf) {
            piVar13 = local_78c;
          }
          else if (local_b0 < 0x101) {
            piVar13 = local_7c4;
          }
          else {
            piVar13 = local_7fc;
          }
          piVar13 = KeyCodeMappingTable(piVar13,CONCAT44(unaff_EDI,0x100000));
          piVar19 = &local_b0;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = local_ac;
          pIVar10->u1_120 = local_a4;
          pIVar10->v0_124 = local_a8;
          pIVar10->v1_128 = local_a0;
          if (pIVar10->size0_W_DC < local_9c * 0.5) {
            local_8c = local_9c * 0.5 - pIVar10->size0_W_DC;
            *(float *)&pIVar10->pos0_94 = *(float *)&pIVar10->pos0_94 - local_8c;
          }
          puVar18 = local_90;
          puVar20 = local_94;
          if (local_98 * 0.5 <= pIVar10->size0_H_E0) {
            pIVar10->size0_H_E0 = local_98 * (float)local_b4;
            pIVar10->size0_W_DC = local_9c * 0.6;
          }
          else {
            local_8c = local_98 * 0.5 - pIVar10->size0_H_E0;
            *(float *)&pIVar10->field_0x98 = *(float *)&pIVar10->field_0x98 - local_8c * 0.5;
            pIVar10->size0_H_E0 = local_98 * (float)local_b4;
            pIVar10->size0_W_DC = local_9c * 0.6;
          }
        }
        break;
      case 10:
        uVar9 = pIVar10->texId_78;
        if (uVar9 == 0x30) {
          pIVar10->texId_78 = 0xa5;
          if (iLastUsedController == 3) {
            pcVar11 = local_88;
            puVar12 = Data_Handler_2A5810();
            FindResourceByName(puVar12,pcVar11);
            piVar13 = ConvertValueToDataBlock(local_9f4,CONCAT44(unaff_EDI,0x100000));
          }
          else {
            piVar13 = KeyCodeMappingTable(local_a2c,(ulonglong)unaff_EDI << 0x20);
          }
          piVar19 = &local_b0;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = local_ac;
          pIVar10->u1_120 = local_a4;
          pIVar10->v0_124 = local_a8;
          pIVar10->v1_128 = local_a0;
          fVar1 = local_9c * 0.5;
          if (pIVar10->size0_W_DC < fVar1) {
            local_8c = fVar1 - pIVar10->size0_W_DC;
            *(float *)&pIVar10->pos0_94 = *(float *)&pIVar10->pos0_94 - local_8c * 0.5;
          }
          fVar5 = local_98 * 0.5;
          if (pIVar10->size0_H_E0 < fVar5) {
            local_8c = *(float *)&pIVar10->field_0x98 - (fVar5 - pIVar10->size0_H_E0) * 0.5;
            *(float *)&pIVar10->field_0x98 = local_8c + 4.0;
          }
          goto LAB_00647aac;
        }
        if (uVar9 == 0x31) {
          if ((iLastUsedController == 1) || (iLastUsedController == 0)) goto LAB_00648157;
          pIVar10->texId_78 = 0xa5;
          piVar13 = ConvertValueToDataBlock(local_9bc,CONCAT44(unaff_EDI,0x100000));
          piVar19 = &local_b0;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = local_ac;
          pIVar10->u1_120 = local_a4;
          pIVar10->v0_124 = local_a8;
          pIVar10->v1_128 = local_a0;
          if (pIVar10->size0_W_DC < local_9c * 0.5) {
            local_8c = local_9c * 0.5 - pIVar10->size0_W_DC;
            *(float *)&pIVar10->pos0_94 = *(float *)&pIVar10->pos0_94 - local_8c * 0.5;
          }
          if (pIVar10->size0_H_E0 < local_98 * 0.5) {
            local_8c = local_98 * 0.5 - pIVar10->size0_H_E0;
            *(float *)&pIVar10->field_0x98 = *(float *)&pIVar10->field_0x98 - local_8c * 0.5;
          }
          goto LAB_00647961;
        }
        if (uVar9 == 0xf2) {
          pIVar10->texId_78 = 0xa5;
          if (local_b0 - 0xafU < 0xf) {
            piVar13 = local_914;
          }
          else if (local_b0 < 0x101) {
            piVar13 = local_94c;
          }
          else {
            piVar13 = local_984;
          }
          piVar13 = KeyCodeMappingTable(piVar13,CONCAT44(unaff_EDI,0x100000));
          piVar19 = &local_b0;
          for (iVar17 = 7; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar19 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar19 = piVar19 + 1;
          }
          pIVar10->u0_11C = local_ac;
          pIVar10->u1_120 = local_a4;
          pIVar10->v0_124 = local_a8;
          pIVar10->v1_128 = local_a0;
          *(undefined4 *)&pIVar10->pos0_94 = 0;
          *(undefined4 *)&pIVar10->field_0x98 = 0;
          if (pIVar10->size0_W_DC < local_9c * 0.5) {
            local_8c = local_9c * 0.5 - pIVar10->size0_W_DC;
            *(float *)&pIVar10->pos0_94 = 0.0 - local_8c;
          }
          if (pIVar10->size0_H_E0 < local_98 * 0.5) {
            local_8c = local_98 * 0.5 - pIVar10->size0_H_E0;
            *(float *)&pIVar10->field_0x98 = 0.0 - local_8c * 0.5;
          }
          goto LAB_0064802f;
        }
      }
switchD_00646300_caseD_2:
LAB_0064830e:
      if (byte_859816 != '\0') {
        if ((iLastUsedController == 0) || (iLastUsedController == 1)) {
          bVar3 = pIVar10->texId_78;
          if ((0x79 < bVar3) && ((bVar3 < 0x7c || (bVar3 == 0x8f)))) {
            pIVar10->u0_11C = 0.0;
            pIVar10->v0_124 = 0.5;
            pIVar10->u1_120 = 1.0;
            pIVar10->v1_128 = 1.0;
          }
        }
        else {
          bVar3 = pIVar10->texId_78;
          if ((0x79 < bVar3) && ((bVar3 < 0x7c || (bVar3 == 0x8f)))) {
            pIVar10->u0_11C = 0.0;
            pIVar10->v0_124 = 0.0;
            pIVar10->u1_120 = 1.0;
            pIVar10->v1_128 = 0.5;
          }
        }
      }
      if (param_3 == 0x1e) {
        if ((iLastUsedController == 0) || (iLastUsedController == 1)) {
          if (pIVar10->texId_78 == 2) {
            pIVar10->u0_11C = 0.0;
            pIVar10->v0_124 = 0.5;
            pIVar10->u1_120 = 1.0;
            pIVar10->v1_128 = 1.0;
          }
        }
        else if (pIVar10->texId_78 == 2) {
          pIVar10->u0_11C = 0.0;
          pIVar10->v0_124 = 0.0;
          pIVar10->u1_120 = 1.0;
          pIVar10->v1_128 = 0.5;
        }
      }
      else if (param_3 == 0x14) {
        if ((iLastUsedController == 0) || (iLastUsedController == 1)) {
          if ((byte)(pIVar10->texId_78 + 0x44) < 2) {
LAB_0064842c:
            pIVar10->u0_11C = 0.0;
            pIVar10->v0_124 = 0.5;
            pIVar10->u1_120 = 1.0;
            pIVar10->v1_128 = 1.0;
          }
        }
        else if ((byte)(pIVar10->texId_78 + 0x44) < 2) {
LAB_00648463:
          pIVar10->u0_11C = 0.0;
          pIVar10->v0_124 = 0.0;
          pIVar10->u1_120 = 1.0;
          pIVar10->v1_128 = 0.5;
        }
      }
      else if (param_3 == 0x27) {
        if ((iLastUsedController == 0) || (iLastUsedController == 1)) {
          if (pIVar10->texId_78 == 0xbc) goto LAB_0064842c;
        }
        else if (pIVar10->texId_78 == 0xbc) goto LAB_00648463;
      }
      if ((((param_2 == 0x20) || (param_2 == 0x11)) && (param_3 == 0x20)) && (dword_859818 == 0)) {
        dword_859818 = 3;
      }
      if (param_2 == 0x21) {
LAB_006484cc:
        if (dword_859818 == 0) {
          dword_859818 = 4;
        }
LAB_006484da:
        if (param_2 != 0x22) {
          if (param_2 == 0x25) {
            if (param_3 == 0x20) {
              if (dword_859818 == 0) {
                dword_859818 = 6;
              }
              goto LAB_006485d7;
            }
          }
          else if (param_2 == 0xe) {
            if (param_3 == 0x20) {
              if (dword_859818 == 0) {
                dword_859818 = 7;
              }
              goto LAB_006485d7;
            }
          }
          else if (param_2 == 6) {
            if (param_3 == 0x20) {
              if (dword_859818 == 0) {
                dword_859818 = 8;
              }
              goto LAB_006485d7;
            }
          }
          else {
            if (((param_2 == 10) || (param_2 == 0xb)) && (param_3 == 0x20)) {
              dword_859818 = 9;
            }
            if ((param_2 == 5) && (dword_859818 == 0)) {
              dword_859818 = 10;
            }
          }
          goto LAB_0064858f;
        }
        if (param_3 != 0x20) goto LAB_0064858f;
        if (dword_859818 == 0) {
          dword_859818 = 5;
        }
      }
      else {
        if (param_2 != 0xc) goto LAB_006484da;
        if (param_3 == 0x20) goto LAB_006484cc;
LAB_0064858f:
        if (param_3 == 0x1d) {
          byte_859816 = '\x01';
        }
        if ((param_2 == 9) && (param_3 == 0x20)) {
          *(float *)&pIVar10->pos0_94 = *(float *)&pIVar10->pos0_94 - 15.0;
          *(float *)&pIVar10->field_0x98 = *(float *)&pIVar10->field_0x98 - 3.0;
          pIVar10->size0_W_DC = pIVar10->size0_W_DC + pIVar10->size0_W_DC;
        }
      }
LAB_006485d7:
      if (byte_859814 == '\x02') {
        pIVar10->size0_W_DC = pIVar10->size0_W_DC + pIVar10->size0_W_DC;
      }
      else if (byte_859814 == '\x03') {
        fVar1 = *(float *)&pIVar10->pos0_94;
        if (byte_859815 == '\t') {
          pIVar10->texId_78 = 0xb;
          *(float *)&pIVar10->pos0_94 = fVar1 - 10.0;
          pIVar10->size0_W_DC = pIVar10->size0_W_DC + pIVar10->size0_W_DC;
        }
        else if (byte_859815 == '\n') {
          *(float *)&pIVar10->pos0_94 = fVar1 - 10.0;
          pIVar10->size0_W_DC = pIVar10->size0_W_DC + pIVar10->size0_W_DC;
        }
        else {
          *(float *)&pIVar10->pos0_94 = fVar1 - 30.0;
        }
      }
      if ((param_2 == 0x25) && (param_3 == 0x20)) {
        *(float *)&pIVar10->field_0x98 = *(float *)&pIVar10->field_0x98 - 13.0;
      }
      if ((g_EngControllerSetup != '\0') && (local_c4 == 9.80909e-45)) {
        *(undefined4 *)&pIVar10->pos0_94 = 0xc2780000;
        *(undefined4 *)&pIVar10->field_0x98 = 0x41d00000;
        *(undefined4 *)&pIVar10->field_0x9c = 0;
        pIVar10->size0_W_DC = 129.0;
        pIVar10->size0_H_E0 = 26.0;
      }
      if (*(int *)(puVar18 + 0x74) == 0) {
        pIVar10->pPath_12C = (FUNC_PATH_PTR *)0x0;
      }
      else {
        pIVar10->pPath_12C = (FUNC_PATH_PTR *)(*(int *)(puVar18 + 0x74) + local_c0);
      }
      if (*(int *)(puVar18 + 0x78) == 0) {
        pIVar10->pBSpline_130 = (B_SPLINE_3_PTR *)0x0;
      }
      else {
        pIVar10->pBSpline_130 = (B_SPLINE_3_PTR *)(*(int *)(puVar18 + 0x78) + local_c0);
      }
      if (*(int *)(puVar18 + 0x7c) == 0) {
        pIVar10->pScurve_134 = (HERMITE_1_PTR *)0x0;
      }
      else {
        pIVar10->pScurve_134 = (HERMITE_1_PTR *)(*(int *)(puVar18 + 0x7c) + local_c0);
      }
      if (*(int *)(puVar18 + 0x80) == 0) {
        pIVar10->pSizeCurve_138 = (HERMITE_1_PTR *)0x0;
      }
      else {
        pIVar10->pSizeCurve_138 = (HERMITE_1_PTR *)(*(int *)(puVar18 + 0x80) + local_c0);
      }
      if (*(int *)(puVar18 + 0x84) == 0) {
        pIVar10->pAlphaCurve_13C = (HERMITE_1_PTR *)0x0;
      }
      else {
        pIVar10->pAlphaCurve_13C = (HERMITE_1_PTR *)(*(int *)(puVar18 + 0x84) + local_c0);
      }
      if (*(int *)(puVar18 + 0x88) == 0) {
        pIVar10->pRotCurve_140 = (HERMITE_1_PTR *)0x0;
      }
      else {
        pIVar10->pRotCurve_140 = (HERMITE_1_PTR *)(*(int *)(puVar18 + 0x88) + local_c0);
      }
      pIVar10->be_flag_0 = pIVar10->be_flag_0 | 0xf;
      if (puVar18[7] == 0xff) {
        pIVar10->pParent_68 = (ID_UNIT *)0x0;
      }
      else {
        iVar17 = 0;
        if (0 < local_bc->m_maxId_0) {
          pIVar15 = local_bc->m_IdUnit_50;
          do {
            if (((pIVar15->be_flag_0 != 0xff) && ((pIVar15->be_flag_0 & 2) != 0)) &&
               (puVar18[7] == pIVar15->unitNo_1)) {
              pIVar10->pParent_68 = pIVar15;
              break;
            }
            iVar17 = iVar17 + 1;
            pIVar15 = pIVar15 + 1;
          } while (iVar17 < local_bc->m_maxId_0);
        }
      }
      if ((pIVar10->pPath_12C != (FUNC_PATH_PTR *)0x0) &&
         (bVar23 = FuncPathParametrize(pIVar10->pPath_12C,pIVar10->pBSpline_130), !bVar23)) {
        pIVar10->pPath_12C = (FUNC_PATH_PTR *)0x0;
      }
      pIVar10->otNo_8D = (uint8_t)param_5;
      pIVar10->classNo_2 = (byte)param_3;
      pIVar10->otType_8C = (uint8_t)param_4;
      if ((int)local_bc->m_levelMax_8 < (int)(uint)puVar18[6]) {
        local_bc->m_levelMax_8 = (uint)puVar18[6];
      }
      if (((param_2 == 0x24) || (param_2 == 3)) && (param_3 == 0x20)) {
        byte_859814 = '\x01';
        if (param_2 == 0x24) {
          dword_859818 = 1;
        }
        else {
          if (param_2 != 3) goto LAB_0064881f;
          dword_859818 = 2;
        }
LAB_00648835:
        set(local_c0,puVar18[5],param_3,param_4,param_5,1);
      }
      else {
LAB_0064881f:
        if (param_2 == 9) {
          if (param_3 == 0x20) {
            byte_859814 = '\x02';
          }
          goto LAB_00648835;
        }
        if (param_2 != 0xff) goto LAB_00648835;
      }
LAB_0064885a:
      local_90 = puVar18 + 0x8c;
      param_1 = local_c0;
      puVar18 = local_90;
LAB_00648b75:
      local_c4 = (float)((int)local_c4 + 1);
    } while ((int)local_c4 < (int)(uint)*(byte *)(param_1 + 5));
  }
  iVar17 = dword_859818;
  iVar21 = 0;
  if ((param_6 != 1) && (0 < local_bc->m_maxId_0)) {
    iVar16 = 0;
    do {
      bVar3 = *(byte *)((int)(local_bc->m_IdUnit_50->mat_8 + -1) + 8 + iVar16);
      if ((bVar3 != 0xff) && ((bVar3 & 2) != 0)) {
        *(byte *)((int)(local_bc->m_IdUnit_50->mat_8 + -1) + 8 + iVar16) = bVar3 & 0xfd;
      }
      iVar21 = iVar21 + 1;
      iVar16 = iVar16 + 0x144;
    } while (iVar21 < local_bc->m_maxId_0);
  }
  if (((param_2 == 0x24) || (param_2 == 3)) && (byte_859814 == '\x01')) {
    byte_859814 = '\0';
  }
  if (param_2 == 9) {
    if (byte_859814 == '\x02') {
      byte_859814 = '\0';
    }
    goto LAB_00648d63;
  }
  if (param_2 == 0x25) {
    if (byte_859814 == '\x03') {
      byte_859814 = '\0';
      byte_859815 = '\0';
    }
    bVar23 = iVar17 == 6;
  }
  else if (param_2 == 0x24) {
    bVar23 = iVar17 == 1;
  }
  else if (param_2 == 3) {
    bVar23 = iVar17 == 2;
  }
  else {
    if (((param_2 == 0x20) || (param_2 == 0x11)) && ((param_3 == 0x20 && (iVar17 == 3)))) {
      iVar17 = 0;
      dword_859818 = 0;
      dword_859B68 = 0;
      flt_859B6C = 0.0;
      flt_859B70 = 0.0;
      flt_859B74 = 0.0;
      flt_859B78 = 0.0;
      flt_859B7C = 0.0;
      flt_859B80 = 0.0;
    }
    if (param_2 == 0x21) {
LAB_00648ca3:
      iVar17 = 0;
      dword_859818 = 0;
      dword_859B68 = 0;
      flt_859B6C = 0.0;
      flt_859B70 = 0.0;
      flt_859B74 = 0.0;
      flt_859B78 = 0.0;
      flt_859B7C = 0.0;
      flt_859B80 = 0.0;
    }
    else if (param_2 == 0xc) {
      if (iVar17 != 4) goto LAB_00648d63;
      goto LAB_00648ca3;
    }
    if (param_2 == 0x22) {
      bVar23 = iVar17 == 5;
    }
    else if (param_2 == 0xe) {
      bVar23 = iVar17 == 7;
    }
    else if (param_2 == 6) {
      bVar23 = iVar17 == 8;
    }
    else {
      if (((param_2 == 10) || (param_2 == 0xb)) && (iVar17 == 9)) {
        iVar17 = 0;
        dword_859818 = 0;
        dword_859B68 = 0;
        flt_859B6C = 0.0;
        flt_859B70 = 0.0;
        flt_859B74 = 0.0;
        flt_859B78 = 0.0;
        flt_859B7C = 0.0;
        flt_859B80 = 0.0;
      }
      if (param_2 != 5) goto LAB_00648d63;
      bVar23 = iVar17 == 10;
    }
  }
  if (bVar23) {
    dword_859818 = 0;
    dword_859B68 = 0;
    flt_859B6C = 0.0;
    flt_859B70 = 0.0;
    flt_859B74 = 0.0;
    flt_859B78 = 0.0;
    flt_859B7C = 0.0;
    flt_859B80 = 0.0;
  }
LAB_00648d63:
  if ((param_3 == 0x1d) && (byte_859816 != '\0')) {
    byte_859816 = '\0';
  }
  FUN_00a6b8ea();
  return;
}
