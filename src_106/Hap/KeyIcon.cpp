// Functions of src/Hap/KeyIcon.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/Hap/KeyIcon.cpp

//==============================================================================
// Stream_Handler_23270
// FO: 0x00022660 | RVA: 0x00023260 | VA: 0x00423260 | version: 1.0.6
// 1.1.0 code: src/Hap/KeyIcon.cpp
//==============================================================================
void __cdecl Stream_Handler_23270(void)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  byte *pbVar9;
  undefined4 unaff_EDI;
  bool bVar10;
  float10 fVar11;
  int local_3e4 [3];
  int aiStack_3d8 [22];
  int local_380;
  undefined **local_37c [18];
  float local_334;
  int *local_330;
  float local_32c;
  float local_328;
  float *local_324;
  undefined4 local_320;
  float *local_31c;
  float local_318;
  int local_314;
  int local_310;
  float local_30c;
  uint8_t local_308 [256];
  uint8_t local_208;
  byte local_207 [255];
  char local_108 [256];
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  local_310 = 0;
  switch(pSys->language_8) {
  case 2:
switchD_00423291_caseD_2:
    FUN_00a6b8ea();
    return;
  case 3:
    local_310 = 0x492;
    FUN_00a6b870(local_108,0,0x100);
    pcVar8 = "BIO4/uvdata_de.t3d";
    break;
  case 4:
    local_310 = 0x38e;
    FUN_00a6b870(local_108,0,0x100);
    pcVar8 = "BIO4/uvdata_fr.t3d";
    break;
  case 5:
    local_310 = 0x28a;
    FUN_00a6b870(local_108,0,0x100);
    pcVar8 = "BIO4/uvdata_es.t3d";
    break;
  case 6:
    local_310 = 0x596;
    FUN_00a6b870(local_108,0,0x100);
    pcVar8 = "BIO4/uvdata_it.t3d";
    break;
  default:
    goto switchD_00423291_default;
  }
  FUN_00a6cecb(local_108,pcVar8);
switchD_00423291_default:
  thunk_FUN_004230c0(1);
  OpenFileStream(local_3e4,local_108,1,0x40);
  local_32c = 0.0;
  local_314 = 0;
  local_318 = 0.0;
  if (local_380 != 0) {
    iVar6 = *(int *)((int)aiStack_3d8 + *(int *)(local_3e4[0] + 4));
    while (iVar6 == 0) {
      FUN_00a6b870(&local_208,0,0x100);
      uVar2 = thunk_FUN_00421340(10);
      ReadStreamData(local_3e4,&local_208,((ulonglong)uVar2 & 0xff) << 0x20,(uint8_t)unaff_EDI);
      iVar6 = local_314;
      local_314 = local_314 + 1;
      pcVar8 = "";
      pbVar3 = &local_208;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < (byte)*pcVar8;
        if (bVar1 != *pcVar8) {
LAB_00423412:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_00423417;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < ((byte *)pcVar8)[1];
        if (bVar1 != ((byte *)pcVar8)[1]) goto LAB_00423412;
        pbVar3 = pbVar3 + 2;
        pcVar8 = (char *)((byte *)pcVar8 + 2);
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_00423417:
      if (((iVar4 != 0) && (2 < local_314)) && ((9 < iVar6 - 4U || (local_314 == 8)))) {
        if ((local_314 == 3) || (local_314 == 4)) {
          local_30c = 0.0;
          pbVar5 = (byte *)FUN_00a6cdeb(&local_208,&DAT_00b0d4c8,&local_30c);
          uVar7 = FUN_00a6cdeb(0,&DAT_00b0d4c8,&local_30c);
          pbVar9 = &DAT_00b0d42c;
          pbVar3 = pbVar5;
          do {
            bVar1 = *pbVar3;
            bVar10 = bVar1 < *pbVar9;
            if (bVar1 != *pbVar9) {
LAB_00423967:
              iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
              goto LAB_0042396c;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar3[1];
            bVar10 = bVar1 < pbVar9[1];
            if (bVar1 != pbVar9[1]) goto LAB_00423967;
            pbVar3 = pbVar3 + 2;
            pbVar9 = pbVar9 + 2;
          } while (bVar1 != 0);
          iVar6 = 0;
LAB_0042396c:
          if (iVar6 == 0) {
            fVar11 = (float10)FUN_00a6cce9(uVar7);
            local_318 = (float)fVar11;
          }
          else {
            pbVar3 = &DAT_00b0d424;
            do {
              bVar1 = *pbVar5;
              bVar10 = bVar1 < *pbVar3;
              if (bVar1 != *pbVar3) {
LAB_004239a5:
                iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                goto LAB_004239aa;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar5[1];
              bVar10 = bVar1 < pbVar3[1];
              if (bVar1 != pbVar3[1]) goto LAB_004239a5;
              pbVar5 = pbVar5 + 2;
              pbVar3 = pbVar3 + 2;
            } while (bVar1 != 0);
            iVar6 = 0;
LAB_004239aa:
            if (iVar6 == 0) {
              fVar11 = (float10)FUN_00a6cce9(uVar7);
              local_32c = (float)fVar11;
            }
          }
        }
        else if (local_314 == 8) {
          local_30c = 0.0;
          pbVar3 = (byte *)FUN_00a6cdeb(&local_208,&DAT_00b0d4c8,&local_30c);
          pbVar5 = (byte *)FUN_00a6cdeb(0,&DAT_00b0d4c8,&local_30c);
          pcVar8 = "NeverStream";
          do {
            bVar1 = *pbVar3;
            bVar10 = bVar1 < (byte)*pcVar8;
            if (bVar1 != *pcVar8) {
LAB_004234c0:
              iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
              goto LAB_004234c5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar3[1];
            bVar10 = bVar1 < ((byte *)pcVar8)[1];
            if (bVar1 != ((byte *)pcVar8)[1]) goto LAB_004234c0;
            pbVar3 = pbVar3 + 2;
            pcVar8 = (char *)((byte *)pcVar8 + 2);
          } while (bVar1 != 0);
          iVar6 = 0;
LAB_004234c5:
          if (iVar6 == 0) {
            pbVar3 = &DAT_00b0d4b0;
            do {
              bVar1 = *pbVar5;
              bVar10 = bVar1 < *pbVar3;
              if (bVar1 != *pbVar3) {
LAB_00423501:
                byte_84F540 = 1 - bVar10 == (uint)(bVar10 != 0);
                goto LAB_004239bd;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar5[1];
              bVar10 = bVar1 < pbVar3[1];
              if (bVar1 != pbVar3[1]) goto LAB_00423501;
              pbVar5 = pbVar5 + 2;
              pbVar3 = pbVar3 + 2;
            } while (bVar1 != 0);
            byte_84F540 = '\x01';
          }
        }
        else {
          local_320 = 0;
          pbVar3 = (byte *)FUN_00a6cdeb(&local_208," =(),",&local_320);
          uVar7 = FUN_00a6cdeb(0," =(),",&local_320);
          do {
            pcVar8 = "Characters";
            pbVar5 = pbVar3;
            do {
              bVar1 = *pbVar5;
              bVar10 = bVar1 < (byte)*pcVar8;
              if (bVar1 != *pcVar8) {
LAB_00423577:
                iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                goto LAB_0042357c;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar5[1];
              bVar10 = bVar1 < ((byte *)pcVar8)[1];
              if (bVar1 != ((byte *)pcVar8)[1]) goto LAB_00423577;
              pbVar5 = pbVar5 + 2;
              pcVar8 = (char *)((byte *)pcVar8 + 2);
            } while (bVar1 != 0);
            iVar6 = 0;
LAB_0042357c:
            if (iVar6 != 0) {
              pcVar8 = "StartU";
              pbVar5 = pbVar3;
              do {
                bVar1 = *pbVar5;
                bVar10 = bVar1 < (byte)*pcVar8;
                if (bVar1 != *pcVar8) {
LAB_004235c0:
                  iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                  goto LAB_004235c5;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar5[1];
                bVar10 = bVar1 < ((byte *)pcVar8)[1];
                if (bVar1 != ((byte *)pcVar8)[1]) goto LAB_004235c0;
                pbVar5 = pbVar5 + 2;
                pcVar8 = (char *)((byte *)pcVar8 + 2);
              } while (bVar1 != 0);
              iVar6 = 0;
LAB_004235c5:
              if (iVar6 == 0) {
                fVar11 = (float10)FUN_00a6cce9(uVar7);
                local_334 = (float)fVar11;
                goto LAB_0042370a;
              }
              pbVar9 = &DAT_00b0d488;
              pbVar5 = pbVar3;
              do {
                bVar1 = *pbVar5;
                bVar10 = bVar1 < *pbVar9;
                if (bVar1 != *pbVar9) {
LAB_00423604:
                  iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                  goto LAB_00423609;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar5[1];
                bVar10 = bVar1 < pbVar9[1];
                if (bVar1 != pbVar9[1]) goto LAB_00423604;
                pbVar5 = pbVar5 + 2;
                pbVar9 = pbVar9 + 2;
              } while (bVar1 != 0);
              iVar6 = 0;
LAB_00423609:
              if (iVar6 == 0) {
                fVar11 = (float10)FUN_00a6cce9(uVar7);
                local_328 = (float)fVar11;
                goto LAB_0042370a;
              }
              pcVar8 = "USize";
              pbVar5 = pbVar3;
              do {
                bVar1 = *pbVar5;
                bVar10 = bVar1 < (byte)*pcVar8;
                if (bVar1 != *pcVar8) {
LAB_00423648:
                  iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                  goto LAB_0042364d;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar5[1];
                bVar10 = bVar1 < ((byte *)pcVar8)[1];
                if (bVar1 != ((byte *)pcVar8)[1]) goto LAB_00423648;
                pbVar5 = pbVar5 + 2;
                pcVar8 = (char *)((byte *)pcVar8 + 2);
              } while (bVar1 != 0);
              iVar6 = 0;
LAB_0042364d:
              if (iVar6 == 0) {
                fVar11 = (float10)FUN_00a6cce9(uVar7);
                local_324 = (float *)(float)fVar11;
                goto LAB_0042370a;
              }
              pcVar8 = "VSize";
              pbVar5 = pbVar3;
              do {
                bVar1 = *pbVar5;
                bVar10 = bVar1 < (byte)*pcVar8;
                if (bVar1 != *pcVar8) {
LAB_00423690:
                  iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                  goto LAB_00423695;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar5[1];
                bVar10 = bVar1 < ((byte *)pcVar8)[1];
                if (bVar1 != ((byte *)pcVar8)[1]) goto LAB_00423690;
                pbVar5 = pbVar5 + 2;
                pcVar8 = (char *)((byte *)pcVar8 + 2);
              } while (bVar1 != 0);
              iVar6 = 0;
LAB_00423695:
              if (iVar6 == 0) {
                fVar11 = (float10)FUN_00a6cce9(uVar7);
                local_31c = (float *)(float)fVar11;
                goto LAB_0042370a;
              }
              pcVar8 = "TextureIndex";
              pbVar5 = pbVar3;
              do {
                bVar1 = *pbVar5;
                bVar10 = bVar1 < (byte)*pcVar8;
                if (bVar1 != *pcVar8) {
LAB_004236d1:
                  iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                  goto LAB_004236d6;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar5[1];
                bVar10 = bVar1 < ((byte *)pcVar8)[1];
                if (bVar1 != ((byte *)pcVar8)[1]) goto LAB_004236d1;
                pbVar5 = pbVar5 + 2;
                pcVar8 = (char *)((byte *)pcVar8 + 2);
              } while (bVar1 != 0);
              iVar6 = 0;
LAB_004236d6:
              if (iVar6 == 0) goto LAB_0042370a;
              pcVar8 = "VerticalOffset";
              pbVar5 = pbVar3;
              do {
                bVar1 = *pbVar5;
                bVar10 = bVar1 < (byte)*pcVar8;
                if (bVar1 != *pcVar8) {
LAB_00423701:
                  iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                  goto LAB_00423706;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar5[1];
                bVar10 = bVar1 < ((byte *)pcVar8)[1];
                if (bVar1 != ((byte *)pcVar8)[1]) goto LAB_00423701;
                pbVar5 = pbVar5 + 2;
                pcVar8 = (char *)((byte *)pcVar8 + 2);
              } while (bVar1 != 0);
              iVar6 = 0;
LAB_00423706:
              if (iVar6 == 0) goto LAB_0042370a;
              if (pbVar3 != (byte *)0x0) {
                iVar6 = *(int *)((int)aiStack_3d8 + *(int *)(local_3e4[0] + 4));
                while (iVar6 == 0) {
                  uVar2 = thunk_FUN_00421340(10);
                  ReadStreamData(local_3e4,local_308,((ulonglong)uVar2 & 0xff) << 0x20,
                                 (uint8_t)unaff_EDI);
                  iVar6 = *(int *)((int)aiStack_3d8 + *(int *)(local_3e4[0] + 4));
                }
                goto LAB_004239bd;
              }
              break;
            }
            local_330 = (int *)FUN_00a6cda6(uVar7);
LAB_0042370a:
            pbVar3 = (byte *)FUN_00a6cdeb(0," =(),",&local_320);
            uVar7 = FUN_00a6cdeb(0," =(),",&local_320);
          } while (pbVar3 != (byte *)0x0);
          if ((int)local_330 < 0x200) {
            if (local_330 + -0x17 < (int *)0x21) {
              iVar6 = local_310 + -0x82;
            }
            else {
              if (0x12 < (int)local_330 - 0x9aU) goto LAB_004239bd;
              iVar6 = local_310 + -0x104;
            }
            (&dword_84BD40)[(int)local_330 * 7] = local_330;
            (&flt_84BD44)[(int)local_330 * 7] = (float *)(local_334 / local_318);
            local_30c = (float)iVar6;
            (&flt_84BD48)[(int)local_330 * 7] = (float *)((local_30c + local_328) / 2015.0);
            (&flt_84BD4C)[(int)local_330 * 7] =
                 (float *)(((float)local_324 + local_334) / local_318);
            (&flt_84BD50)[(int)local_330 * 7] =
                 (float *)(((float)local_31c + local_328 + local_30c) / 2015.0);
            (&flt_84BD54)[(int)local_330 * 7] = local_324;
            (&flt_84BD58)[(int)local_330 * 7] = local_31c;
          }
        }
      }
LAB_004239bd:
      iVar6 = *(int *)((int)aiStack_3d8 + *(int *)(local_3e4[0] + 4));
    }
    Close_File_Stream_Handle_Errors(local_3e4);
  }
  std_ifstream::~ifstream((std_ifstream *)local_37c);
  local_37c[0] = &PTR_LAB_00b0d228;
  FUN_00a6aa78(local_37c);
  goto switchD_00423291_caseD_2;
}
