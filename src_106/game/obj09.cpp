// Functions of src/game/obj09.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/obj09.cpp

//==============================================================================
// lu
// FO: 0x0026B2C0 | RVA: 0x0026BEC0 | VA: 0x0066BEC0 | version: 1.0.6
// 1.1.0 code: src/game/obj09.cpp
//==============================================================================
void __cdecl lu(int a1,int a2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int local_30;
  int local_2c;
  int *local_20;
  float local_1c;
  float local_18 [4];
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  iVar6 = 0;
  iVar10 = 3;
  pfVar3 = (float *)(a2 + 8);
  do {
    local_1c = 0.0;
    *(int *)(in_ECX + iVar6 * 4) = iVar6;
    fVar1 = pfVar3[-2];
    if (fVar1 < 0.0) {
      fVar1 = -fVar1;
    }
    if (0.0 < fVar1) {
      local_1c = fVar1;
    }
    fVar1 = pfVar3[-1];
    if (fVar1 < 0.0) {
      fVar1 = -fVar1;
    }
    if (local_1c < fVar1) {
      local_1c = fVar1;
    }
    local_18[0] = *pfVar3;
    if (local_18[0] < 0.0) {
      local_18[0] = -local_18[0];
    }
    if (local_1c < local_18[0]) {
      local_1c = local_18[0];
    }
    if (local_1c == 0.0) goto LAB_0066c2a3;
    iVar6 = iVar6 + 1;
    pfVar3 = pfVar3 + 3;
    local_18[iVar6] = 1.0 / local_1c;
  } while (iVar6 < 3);
  local_30 = 0;
  local_2c = 3;
  do {
    local_1c = -1.0;
    if (local_30 < 3) {
      iVar6 = local_30;
      if (3 < local_2c) {
        local_20 = (int *)(in_ECX + 8 + local_30 * 4);
        do {
          fVar1 = *(float *)(a2 + local_30 * 4 + local_20[-2] * 0xc);
          if (fVar1 < 0.0) {
            fVar1 = -fVar1;
          }
          if (local_1c < local_18[local_20[-2] + 1] * fVar1) {
            iVar10 = iVar6;
            local_1c = local_18[local_20[-2] + 1] * fVar1;
          }
          fVar1 = *(float *)(a2 + local_30 * 4 + local_20[-1] * 0xc);
          if (fVar1 < 0.0) {
            fVar1 = -fVar1;
          }
          if (local_1c < local_18[local_20[-1] + 1] * fVar1) {
            iVar10 = iVar6 + 1;
            local_1c = local_18[local_20[-1] + 1] * fVar1;
          }
          fVar1 = *(float *)(a2 + local_30 * 4 + *local_20 * 0xc);
          if (fVar1 < 0.0) {
            fVar1 = -fVar1;
          }
          if (local_1c < local_18[*local_20 + 1] * fVar1) {
            iVar10 = iVar6 + 2;
            local_1c = local_18[*local_20 + 1] * fVar1;
          }
          local_18[0] = *(float *)(a2 + local_30 * 4 + local_20[1] * 0xc);
          if (local_18[0] < 0.0) {
            local_18[0] = -local_18[0];
          }
          local_18[0] = local_18[local_20[1] + 1] * local_18[0];
          if (local_1c < local_18[0]) {
            iVar10 = iVar6 + 3;
            local_1c = local_18[0];
          }
          local_20 = local_20 + 4;
          iVar6 = iVar6 + 4;
        } while (iVar6 < 0);
      }
      for (; iVar6 < 3; iVar6 = iVar6 + 1) {
        iVar2 = *(int *)(in_ECX + iVar6 * 4);
        local_18[0] = *(float *)(a2 + local_30 * 4 + iVar2 * 0xc);
        if (local_18[0] < 0.0) {
          local_18[0] = -local_18[0];
        }
        local_18[0] = local_18[iVar2 + 1] * local_18[0];
        if (local_1c < local_18[0]) {
          iVar10 = iVar6;
          local_1c = local_18[0];
        }
      }
    }
    iVar6 = *(int *)(in_ECX + iVar10 * 4);
    if (iVar10 != local_30) {
      *(undefined4 *)(in_ECX + iVar10 * 4) = *(undefined4 *)(in_ECX + local_30 * 4);
      *(int *)(in_ECX + local_30 * 4) = iVar6;
    }
    iVar6 = iVar6 * 3;
    fVar1 = *(float *)(a2 + (iVar6 + local_30) * 4);
    if (fVar1 == 0.0) break;
    iVar2 = local_30 + 1;
    for (iVar5 = iVar2; iVar5 < 3; iVar5 = iVar5 + 1) {
      iVar4 = *(int *)(in_ECX + iVar5 * 4) * 3;
      local_18[0] = *(float *)(a2 + (iVar4 + local_30) * 4) / fVar1;
      *(float *)(a2 + (iVar4 + local_30) * 4) = local_18[0];
      iVar10 = iVar2;
      if (iVar2 < 3) {
        if (3 < local_2c + -1) {
          iVar7 = (-iVar2 - 1U >> 2) + 1;
          iVar10 = iVar2 + iVar7 * 4;
          pfVar3 = (float *)(a2 + 8 + (iVar4 + iVar2) * 4);
          pfVar9 = (float *)(a2 + (iVar6 + iVar2) * 4);
          do {
            iVar7 = iVar7 + -1;
            pfVar3[-2] = pfVar3[-2] - *pfVar9 * local_18[0];
            pfVar3[-1] = pfVar3[-1] - pfVar9[1] * local_18[0];
            *pfVar3 = *pfVar3 - pfVar9[2] * local_18[0];
            pfVar3[1] = pfVar3[1] - pfVar9[3] * local_18[0];
            pfVar3 = pfVar3 + 4;
            pfVar9 = pfVar9 + 4;
          } while (iVar7 != 0);
        }
        if (iVar10 < 3) {
          iVar4 = iVar4 + iVar10;
          iVar8 = iVar6 + iVar10;
          iVar7 = 3 - iVar10;
          iVar10 = iVar10 + iVar7;
          pfVar3 = (float *)(a2 + iVar4 * 4);
          pfVar9 = (float *)(a2 + iVar8 * 4);
          do {
            iVar7 = iVar7 + -1;
            *pfVar3 = *pfVar3 - *pfVar9 * local_18[0];
            pfVar3 = pfVar3 + 1;
            pfVar9 = pfVar9 + 1;
          } while (iVar7 != 0);
        }
      }
    }
    local_2c = local_2c + -1;
    local_30 = iVar2;
  } while (0 < local_2c);
LAB_0066c2a3:
  FUN_00a6b8ea();
  return;
}

//==============================================================================
// LinerEquation3
// FO: 0x0026B9F0 | RVA: 0x0026C5F0 | VA: 0x0066C5F0 | version: 1.0.6
// 1.1.0 code: src/game/obj09.cpp
//==============================================================================
double __cdecl LinerEquation3(int a1,int a2,float *a3)

{
  int in_EDX;
  float10 fVar1;
  undefined1 local_14 [12];
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  fVar1 = (float10)lu(in_EDX,a1);
  if ((float)fVar1 != 0.0) {
    solve((int)local_14,a1,a2,a3);
  }
  fVar1 = (float10)FUN_00a6b8ea();
  return (double)fVar1;
}

//==============================================================================
// calcPointHit
// FO: 0x0026BA60 | RVA: 0x0026C660 | VA: 0x0066C660 | version: 1.0.6
// 1.1.0 code: src/game/obj09.cpp
//==============================================================================
void __cdecl calcPointHit(Vec *a1,Vec *a2,int a3,Vec *a4,Vec *a5,Vec *a6)

{
  float fVar1;
  int a1_00;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float local_90;
  Vec local_8c [12];
  Vec local_80 [12];
  float local_74;
  float local_70;
  float local_6c;
  Vec local_68 [12];
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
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
  PSVECSubtract(a2,a6,(Vec *)&local_38);
  fVar3 = PSVECDotProduct(a1,(Vec *)&local_38);
  if ((local_38 == 0.0) && (local_34 == 0.0)) {
    if (local_30 == 0.0) {
      local_34 = 1.0;
      goto LAB_0066c6fd;
    }
    if (local_30 != 0.0) goto LAB_0066c6fd;
    local_30 = 0.0;
    local_34 = 0.0;
    local_38 = 0.0;
  }
  else {
LAB_0066c6fd:
    PSVECNormalize((Vec *)&local_38,(Vec *)&local_38);
  }
  PSVECScale((Vec *)&local_38,(Vec *)&local_38,fVar3);
  local_90 = PSVECMag((Vec *)&local_38);
  PSVECScale(a1,(Vec *)&local_44,local_90);
  PSVECAdd(a4 + 0x30,(Vec *)&local_44,a4 + 0x30);
  if (max_in_dist < local_90) {
    local_90 = max_in_dist;
  }
  PSVECScale(a1,(Vec *)&local_38,*(float *)(a4 + 0x10) * sprg * local_90);
  PSVECSubtract(a2,(Vec *)(a3 + 0x35c),(Vec *)&local_44);
  PSVECCrossProduct((Vec *)&local_44,(Vec *)&local_38,(Vec *)&local_5c);
  PSVECAdd((Vec *)(a3 + 0x3bc),(Vec *)&local_38,(Vec *)(a3 + 0x3bc));
  PSVECAdd((Vec *)(a3 + 0x3c8),(Vec *)&local_5c,(Vec *)(a3 + 0x3c8));
  PSVECCrossProduct(a4 + 0x78,a5,local_68);
  PSVECAdd(a4 + 0x6c,local_68,local_68);
  fVar3 = PSVECDotProduct(a1,local_68);
  PSVECScale(a1,local_80,fVar3);
  PSVECScale(a1,(Vec *)&local_38,*(float *)(a4 + 0x10) * dmp_ratio * fVar3);
  PSVECSubtract(a2,(Vec *)(a3 + 0x35c),(Vec *)&local_44);
  PSVECCrossProduct((Vec *)&local_44,(Vec *)&local_38,(Vec *)&local_5c);
  PSVECAdd((Vec *)(a3 + 0x3bc),(Vec *)&local_38,(Vec *)(a3 + 0x3bc));
  PSVECAdd((Vec *)(a3 + 0x3c8),(Vec *)&local_5c,(Vec *)(a3 + 0x3c8));
  PSVECSubtract(local_68,local_80,(Vec *)&local_50);
  fVar4 = PSVECMag(local_80);
  fVar3 = *(float *)(a4 + 0x10) * frc_ratio_687;
  if ((local_50 == 0.0) && (local_4c == 0.0)) {
    if (local_48 == 0.0) {
      local_30 = 0.0;
      local_34 = 0.0;
      local_38 = 0.0;
    }
    else {
      if (local_48 != 0.0) goto LAB_0066c93c;
      local_30 = 0.0;
      local_34 = 0.0;
      local_38 = 0.0;
    }
  }
  else {
LAB_0066c93c:
    PSVECNormalize((Vec *)&local_50,(Vec *)&local_38);
  }
  PSVECScale((Vec *)&local_38,(Vec *)&local_38,fVar3 * fVar4);
  PSVECSubtract(a2,a4 + 0x30,(Vec *)&local_74);
  fVar3 = 1.0 / *(float *)(a4 + 0x14);
  fVar4 = 1.0 / *(float *)(a4 + 0x18);
  fVar1 = 1.0 / *(float *)(a4 + 0x1c);
  local_c = 1.0 / *(float *)(a4 + 0x10);
  local_2c = local_c + local_6c * fVar4 * local_6c + local_70 * fVar1 * local_70;
  local_28 = local_70 * local_74 * -fVar1;
  local_24 = -fVar4 * local_74 * local_6c;
  local_1c = local_c + local_6c * fVar3 * local_6c + local_74 * local_74 * fVar1;
  local_18 = -fVar3 * local_70 * local_6c;
  local_c = local_c + local_74 * fVar4 * local_74 + local_70 * local_70 * fVar3;
  local_5c = -local_50 * 2.0;
  local_58 = -local_4c * 2.0;
  local_54 = -local_48 * 2.0;
  local_20 = local_28;
  local_14 = local_24;
  local_10 = local_18;
  fVar2 = (float10)lu(a1_00,(int)&local_2c);
  if ((float)fVar2 != 0.0) {
    solve((int)local_8c,(int)&local_2c,(int)&local_5c,&local_44);
    local_38 = local_44;
    local_34 = (float)local_40;
    local_30 = (float)local_3c;
    fVar4 = PSVECMag((Vec *)&local_38);
    fVar3 = PSVECMag(local_80);
    fVar3 = fVar3 * MUE * *(float *)(a4 + 0x10);
    if (fVar4 <= fVar3) goto LAB_0066cb75;
    if (0.0 < fVar4) {
      fVar3 = SQRTF(fVar3 / fVar4);
      PSVECScale((Vec *)&local_38,(Vec *)&local_38,fVar3);
      goto LAB_0066cb75;
    }
  }
  local_30 = 0.0;
  local_34 = 0.0;
  local_38 = 0.0;
LAB_0066cb75:
  PSVECSubtract(a2,(Vec *)(a3 + 0x35c),local_8c);
  PSVECCrossProduct(local_8c,(Vec *)&local_38,(Vec *)&local_44);
  PSVECAdd((Vec *)(a3 + 0x3bc),(Vec *)&local_38,(Vec *)(a3 + 0x3bc));
  PSVECAdd((Vec *)(a3 + 0x3c8),(Vec *)&local_44,(Vec *)(a3 + 0x3c8));
  FUN_00a6b8ea();
  return;
}
