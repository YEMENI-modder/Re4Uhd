// Functions of src/game/math_sub.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/math_sub.cpp

//==============================================================================
// MtxLUDecomposition
// FO: 0x00258A00 | RVA: 0x00259600 | VA: 0x00659600 | version: 1.0.6
// 1.1.0 code: src/game/math_sub.cpp
//==============================================================================
float __cdecl MtxLUDecomposition(float A [3] [4],int *ip)

{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int local_1c;
  int local_18;
  float local_14;
  int local_10;
  float local_c;
  
  local_14 = 1.0;
  local_10 = 0;
  *(undefined4 *)A[0][1] = 0;
  *(undefined4 *)((int)A[0][1] + 4) = 1;
  *(undefined4 *)((int)A[0][1] + 8) = 2;
  local_18 = 3;
  iVar7 = 0;
  do {
    local_c = -1.0;
    if (iVar7 < 3) {
      iVar9 = iVar7;
      if (3 < local_18) {
        piVar8 = (int *)((int)A[0][1] + 8 + iVar7 * 4);
        do {
          fVar3 = *(float *)((int)A[0][0] + (iVar7 + piVar8[-2] * 4) * 4);
          if (fVar3 < 0.0) {
            fVar3 = -fVar3;
          }
          if (local_c < fVar3) {
            local_10 = iVar9;
            local_c = fVar3;
          }
          fVar3 = *(float *)((int)A[0][0] + (iVar7 + piVar8[-1] * 4) * 4);
          if (fVar3 < 0.0) {
            fVar3 = -fVar3;
          }
          if (local_c < fVar3) {
            local_10 = iVar9 + 1;
            local_c = fVar3;
          }
          fVar3 = *(float *)((int)A[0][0] + (iVar7 + *piVar8 * 4) * 4);
          if (fVar3 < 0.0) {
            fVar3 = -fVar3;
          }
          if (local_c < fVar3) {
            local_10 = iVar9 + 2;
            local_c = fVar3;
          }
          fVar3 = *(float *)((int)A[0][0] + (iVar7 + piVar8[1] * 4) * 4);
          if (fVar3 < 0.0) {
            fVar3 = -fVar3;
          }
          if (local_c < fVar3) {
            local_10 = iVar9 + 3;
            local_c = fVar3;
          }
          piVar8 = piVar8 + 4;
          iVar9 = iVar9 + 4;
        } while (iVar9 < 0);
      }
      for (; iVar9 < 3; iVar9 = iVar9 + 1) {
        fVar3 = *(float *)((int)A[0][0] + (iVar7 + *(int *)((int)A[0][1] + iVar9 * 4) * 4) * 4);
        if (fVar3 < 0.0) {
          fVar3 = -fVar3;
        }
        if (local_c < fVar3) {
          local_10 = iVar9;
          local_c = fVar3;
        }
      }
    }
    if (local_10 != iVar7) {
      local_14 = local_14 * -1.0;
      uVar4 = *(undefined4 *)((int)A[0][1] + local_10 * 4);
      *(undefined4 *)((int)A[0][1] + local_10 * 4) = *(undefined4 *)((int)A[0][1] + iVar7 * 4);
      *(undefined4 *)((int)A[0][1] + iVar7 * 4) = uVar4;
    }
    fVar3 = *(float *)((int)A[0][0] + (iVar7 + *(int *)((int)A[0][1] + iVar7 * 4) * 4) * 4);
    local_14 = fVar3 * local_14;
    if (fVar3 == 0.0) {
      return 0.0;
    }
    iVar9 = iVar7 + 1;
    if (iVar9 < 3) {
      local_1c = 3 - iVar9;
      piVar8 = (int *)((int)A[0][1] + 4 + iVar7 * 4);
      do {
        iVar6 = iVar7 + *piVar8 * 4;
        fVar5 = *(float *)((int)A[0][0] + iVar6 * 4) / fVar3;
        *(float *)((int)A[0][0] + iVar6 * 4) = fVar5;
        if (iVar9 < 3) {
          iVar6 = iVar9;
          if (3 < local_18 + -1) {
            do {
              iVar1 = iVar6 + *piVar8 * 4;
              *(float *)((int)A[0][0] + iVar1 * 4) =
                   *(float *)((int)A[0][0] + iVar1 * 4) -
                   *(float *)((int)A[0][0] + (iVar6 + *(int *)((int)A[0][1] + iVar7 * 4) * 4) * 4) *
                   fVar5;
              iVar1 = iVar6 + *piVar8 * 4;
              *(float *)((int)A[0][0] + 4 + iVar1 * 4) =
                   *(float *)((int)A[0][0] + 4 + iVar1 * 4) -
                   *(float *)((int)A[0][0] + 4 +
                             (iVar6 + *(int *)((int)A[0][1] + iVar7 * 4) * 4) * 4) * fVar5;
              iVar1 = iVar6 + *piVar8 * 4;
              *(float *)((int)A[0][0] + 8 + iVar1 * 4) =
                   *(float *)((int)A[0][0] + 8 + iVar1 * 4) -
                   *(float *)((int)A[0][0] + 8 +
                             (iVar6 + *(int *)((int)A[0][1] + iVar7 * 4) * 4) * 4) * fVar5;
              iVar1 = iVar6 + *piVar8 * 4;
              iVar2 = iVar6 + *(int *)((int)A[0][1] + iVar7 * 4) * 4;
              iVar6 = iVar6 + 4;
              *(float *)((int)A[0][0] + 0xc + iVar1 * 4) =
                   *(float *)((int)A[0][0] + 0xc + iVar1 * 4) -
                   *(float *)((int)A[0][0] + 0xc + iVar2 * 4) * fVar5;
            } while (iVar6 < 0);
          }
          for (; iVar6 < 3; iVar6 = iVar6 + 1) {
            iVar1 = iVar6 + *piVar8 * 4;
            *(float *)((int)A[0][0] + iVar1 * 4) =
                 *(float *)((int)A[0][0] + iVar1 * 4) -
                 *(float *)((int)A[0][0] + (iVar6 + *(int *)((int)A[0][1] + iVar7 * 4) * 4) * 4) *
                 fVar5;
          }
        }
        piVar8 = piVar8 + 1;
        local_1c = local_1c + -1;
      } while (local_1c != 0);
    }
    local_18 = local_18 + -1;
    iVar7 = iVar9;
  } while (0 < local_18);
  return local_14;
}

//==============================================================================
// MtxNNLUDecomposition
// FO: 0x002590C0 | RVA: 0x00259CC0 | VA: 0x00659CC0 | version: 1.0.6
// 1.1.0 code: src/game/math_sub.cpp
//==============================================================================
float __cdecl MtxNNLUDecomposition(int n,float *A,int *ip)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_18;
  int local_14;
  float local_10;
  int local_c;
  float local_8;
  
  iVar3 = 0;
  local_c = 0;
  if (0 < n) {
    do {
      ip[iVar3] = iVar3;
      iVar3 = iVar3 + 1;
    } while (iVar3 < n);
  }
  local_10 = 1.0;
  if (0 < n) {
    local_14 = n;
    iVar3 = 0;
    do {
      local_8 = -1.0;
      if (iVar3 < n) {
        iVar5 = iVar3;
        if (3 < local_14) {
          piVar8 = ip + iVar3 + 2;
          do {
            fVar1 = A[piVar8[-2] * n + iVar3];
            if (fVar1 < 0.0) {
              fVar1 = -fVar1;
            }
            if (local_8 < fVar1) {
              local_c = iVar5;
              local_8 = fVar1;
            }
            fVar1 = A[piVar8[-1] * n + iVar3];
            if (fVar1 < 0.0) {
              fVar1 = -fVar1;
            }
            if (local_8 < fVar1) {
              local_c = iVar5 + 1;
              local_8 = fVar1;
            }
            fVar1 = A[*piVar8 * n + iVar3];
            if (fVar1 < 0.0) {
              fVar1 = -fVar1;
            }
            if (local_8 < fVar1) {
              local_c = iVar5 + 2;
              local_8 = fVar1;
            }
            fVar1 = A[piVar8[1] * n + iVar3];
            if (fVar1 < 0.0) {
              fVar1 = -fVar1;
            }
            if (local_8 < fVar1) {
              local_c = iVar5 + 3;
              local_8 = fVar1;
            }
            iVar5 = iVar5 + 4;
            piVar8 = piVar8 + 4;
          } while (iVar5 < n + -3);
        }
        for (; iVar5 < n; iVar5 = iVar5 + 1) {
          fVar1 = A[ip[iVar5] * n + iVar3];
          if (fVar1 < 0.0) {
            fVar1 = -fVar1;
          }
          if (local_8 < fVar1) {
            local_c = iVar5;
            local_8 = fVar1;
          }
        }
      }
      if (local_c != iVar3) {
        iVar5 = ip[local_c];
        local_10 = local_10 * -1.0;
        ip[local_c] = ip[iVar3];
        ip[iVar3] = iVar5;
      }
      fVar1 = A[ip[iVar3] * n + iVar3];
      local_10 = fVar1 * local_10;
      if (fVar1 == 0.0) {
        return 0.0;
      }
      iVar5 = iVar3 + 1;
      if (iVar5 < n) {
        local_18 = n - iVar5;
        piVar8 = ip + iVar3 + 1;
        do {
          fVar2 = A[*piVar8 * n + iVar3] / fVar1;
          A[*piVar8 * n + iVar3] = fVar2;
          if (iVar5 < n) {
            iVar4 = iVar5;
            if (3 < local_14 + -1) {
              do {
                A[*piVar8 * n + iVar4] = A[*piVar8 * n + iVar4] - A[ip[iVar3] * n + iVar4] * fVar2;
                A[*piVar8 * n + iVar4 + 1] =
                     A[*piVar8 * n + iVar4 + 1] - A[ip[iVar3] * n + iVar4 + 1] * fVar2;
                A[*piVar8 * n + iVar4 + 2] =
                     A[*piVar8 * n + iVar4 + 2] - A[ip[iVar3] * n + iVar4 + 2] * fVar2;
                iVar6 = *piVar8 * n + iVar4;
                iVar7 = ip[iVar3] * n + iVar4;
                iVar4 = iVar4 + 4;
                A[iVar6 + 3] = A[iVar6 + 3] - A[iVar7 + 3] * fVar2;
              } while (iVar4 < n + -3);
            }
            for (; iVar4 < n; iVar4 = iVar4 + 1) {
              A[*piVar8 * n + iVar4] = A[*piVar8 * n + iVar4] - A[ip[iVar3] * n + iVar4] * fVar2;
            }
          }
          piVar8 = piVar8 + 1;
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
      local_14 = local_14 + -1;
      iVar3 = iVar5;
    } while (iVar5 < n);
  }
  return local_10;
}

//==============================================================================
// MtxNNMultVecSR
// FO: 0x002599D0 | RVA: 0x0025A5D0 | VA: 0x0065A5D0 | version: 1.0.6
// 1.1.0 code: src/game/math_sub.cpp
//==============================================================================
void __cdecl MtxNNMultVecSR(int m,int n,float *mat,float *v_src,float *v_dst)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float *local_c;
  int local_8;
  
  iVar2 = 0;
  if (0 < m) {
    local_c = mat;
    local_8 = 0;
    do {
      iVar6 = 0;
      v_dst[iVar2] = 0.0;
      if (3 < n) {
        iVar4 = (n - 4U >> 2) + 1;
        iVar6 = iVar4 * 4;
        pfVar3 = local_c;
        pfVar5 = v_src + 2;
        do {
          iVar4 = iVar4 + -1;
          fVar1 = pfVar5[-2] * *pfVar3 + v_dst[iVar2];
          v_dst[iVar2] = fVar1;
          fVar1 = pfVar3[1] * pfVar5[-1] + fVar1;
          v_dst[iVar2] = fVar1;
          fVar1 = pfVar3[2] * *pfVar5 + fVar1;
          v_dst[iVar2] = fVar1;
          v_dst[iVar2] = pfVar3[3] * pfVar5[1] + fVar1;
          pfVar3 = pfVar3 + 4;
          pfVar5 = pfVar5 + 4;
        } while (iVar4 != 0);
      }
      if (iVar6 < n) {
        pfVar3 = mat + local_8 + iVar6;
        do {
          pfVar5 = v_src + iVar6;
          iVar6 = iVar6 + 1;
          fVar1 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          v_dst[iVar2] = *pfVar5 * fVar1 + v_dst[iVar2];
        } while (iVar6 < n);
      }
      local_8 = local_8 + n;
      local_c = local_c + n;
      iVar2 = iVar2 + 1;
    } while (iVar2 < m);
  }
  return;
}
