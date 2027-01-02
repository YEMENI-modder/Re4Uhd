// Functions of src/game/main_sub.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/main_sub.cpp

//==============================================================================
// DrawTexture
// FO: 0x00256230 | RVA: 0x00256E30 | VA: 0x00656E30 | version: 1.0.6
// 1.1.0 code: src/game/main_sub.cpp
//==============================================================================
void __cdecl DrawTexture(GXTexObj *texobj,int16_t x,int16_t y,int16_t z,int16_t w,int16_t h,int a7)

{
  float m [3] [4];
  float m_00 [3] [4];
  char cVar1;
  uint uVar2;
  float unaff_ESI;
  uint uVar3;
  undefined4 unaff_EDI;
  undefined2 in_stack_0000000a;
  undefined2 in_stack_0000000e;
  undefined2 in_stack_00000012;
  undefined2 in_stack_00000016;
  undefined2 in_stack_0000001a;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 local_b8 [48];
  int local_88 [16];
  undefined1 local_48 [64];
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  GXSetNumChans(1);
  fVar16 = 2.8026e-45;
  uVar15 = 0;
  uVar14 = 0;
  uVar13 = 0;
  uVar12 = 0;
  uVar10 = 0;
  uVar9 = 0;
  GXSetChanCtrl();
  uVar7 = 0xffffffff;
  uVar6 = 0;
  GXSetChanAmbColor();
  uVar5 = 0xffffffff;
  uVar4 = 0;
  GXSetChanMatColor();
  m[0][1] = (float)uVar4;
  m[0][0] = (float)local_b8;
  m[0][2] = (float)uVar5;
  m[0][3] = (float)uVar6;
  m[1][0] = (float)uVar7;
  m[1][1] = (float)uVar9;
  m[1][2] = (float)uVar10;
  m[1][3] = (float)uVar12;
  m[2][0] = (float)uVar13;
  m[2][1] = (float)uVar14;
  m[2][2] = (float)uVar15;
  m[2][3] = fVar16;
  PSMTXIdentity(m);
  GXLoadTexObj(texobj,0);
  GXLoadTexMtxImm(local_b8,0x1e,1);
  GXSetTexCoordGen2(0,1,4,0x1e);
  GXSetNumTexGens(1);
  GXSetNumTevStages(1);
  GXSetTevOrder(0,0,0,4);
  GXSetTevOp(0,3);
  GXSetAlphaCompare(4,1,1,4,1);
  uVar10 = 0xc2c80000;
  puVar11 = local_48;
  uVar9 = 0;
  fVar16 = (float)DAT_00c624e4;
  uVar7 = 0;
  uVar6 = 0x43e00000;
  uVar5 = 0;
  C_MTXOrtho();
  puVar8 = local_48;
  uVar4 = 1;
  GXSetProjection();
  m_00[0][1] = (float)puVar8;
  m_00[0][0] = (float)local_b8;
  m_00[0][2] = (float)uVar4;
  m_00[0][3] = (float)puVar11;
  m_00[1][0] = (float)uVar5;
  m_00[1][1] = (float)uVar6;
  m_00[1][2] = (float)uVar7;
  m_00[1][3] = fVar16;
  m_00[2][0] = (float)uVar9;
  m_00[2][1] = (float)uVar10;
  m_00[2][2] = (float)unaff_EDI;
  m_00[2][3] = unaff_ESI;
  PSMTXIdentity(m_00);
  GXLoadPosMtxImm(local_b8,0);
  GXSetCurrentMtx(0);
  GXSetBlendMode(0,1,0,0);
  GXSetCullMode(0);
  GXSetZMode(1,7,0);
  GXClearVtxDesc();
  GXSetVtxDesc(9,1);
  GXSetVtxDesc(0xd,1);
  GXSetVtxAttrFmt(0,9,1,3,0);
  GXSetVtxAttrFmt(0,0xd,1,4,0);
  local_c0 = 0;
  uVar3 = 0;
  local_bc = 0x3f800000;
  FUN_00a6b870(local_88,0,0x80);
  cVar1 = Steam_GameLanguage();
  if (cVar1 == '\x01') {
    local_88[0] = 0x3f0001a1;
    local_88[1] = 0x3f0001b1;
    local_88[2] = 0x3f0001c1;
    local_88[3] = 0x3f0001d1;
    local_88[4] = 0x3f0001e1;
    local_88[5] = 0x3f0003a1;
    local_88[6] = 0x3f0003b1;
    local_88[7] = 0x3f0003c1;
    local_88[8] = 0x3f0003d1;
    local_88[9] = 0x3f0009a1;
    local_88[10] = 0x3f0009b1;
    local_88[0xb] = 0x3f0009c1;
    local_88[0xc] = 0x3f0009d1;
    local_88[0xd] = 0x3f0009e1;
  }
  else if (cVar1 == '\x04') {
    local_88[0] = 0x3f0001a2;
    local_88[1] = 0x3f0001b2;
    local_88[2] = 0x3f0001c2;
    local_88[3] = 0x3f0001d2;
    local_88[4] = 0x3f0001e2;
    local_88[5] = 0x3f0003a2;
    local_88[6] = 0x3f0003b2;
    local_88[7] = 0x3f0003c2;
    local_88[8] = 0x3f0003d2;
    local_88[9] = 0x3f0009a2;
    local_88[10] = 0x3f0009b2;
    local_88[0xb] = 0x3f0009c2;
    local_88[0xc] = 0x3f0009d2;
    local_88[0xd] = 0x3f0009e2;
  }
  else if (cVar1 == '\x03') {
    local_88[0] = 0x3f0001a3;
    local_88[1] = 0x3f0001b3;
    local_88[2] = 0x3f0001c3;
    local_88[3] = 0x3f0001d3;
    local_88[4] = 0x3f0001e3;
    local_88[5] = 0x3f0003a3;
    local_88[6] = 0x3f0003b3;
    local_88[7] = 0x3f0003c3;
    local_88[8] = 0x3f0003d3;
    local_88[9] = 0x3f0009a3;
    local_88[10] = 0x3f0009b3;
    local_88[0xb] = 0x3f0009c3;
    local_88[0xc] = 0x3f0009d3;
    local_88[0xd] = 0x3f0009e3;
  }
  else if (cVar1 == '\x06') {
    local_88[0] = 0x3f0001a4;
    local_88[1] = 0x3f0001b4;
    local_88[2] = 0x3f0001c4;
    local_88[3] = 0x3f0001d4;
    local_88[4] = 0x3f0001e4;
    local_88[5] = 0x3f0003a4;
    local_88[6] = 0x3f0003b4;
    local_88[7] = 0x3f0003c4;
    local_88[8] = 0x3f0003d4;
    local_88[9] = 0x3f0009a4;
    local_88[10] = 0x3f0009b4;
    local_88[0xb] = 0x3f0009c4;
    local_88[0xc] = 0x3f0009d4;
    local_88[0xd] = 0x3f0009e4;
  }
  else {
    if (cVar1 != '\x05') goto LAB_00657209;
    local_88[0] = 0x3f0001a5;
    local_88[1] = 0x3f0001b5;
    local_88[2] = 0x3f0001c5;
    local_88[3] = 0x3f0001d5;
    local_88[4] = 0x3f0001e5;
    local_88[5] = 0x3f0003a5;
    local_88[6] = 0x3f0003b5;
    local_88[7] = 0x3f0003c5;
    local_88[8] = 0x3f0003d5;
    local_88[9] = 0x3f0009a5;
    local_88[10] = 0x3f0009b5;
    local_88[0xb] = 0x3f0009c5;
    local_88[0xc] = 0x3f0009d5;
    local_88[0xd] = 0x3f0009e5;
  }
  uVar3 = 0xe;
LAB_00657209:
  if (((texobj != (GXTexObj *)0x0) && (a7 != 0)) && (uVar2 = 0, uVar3 != 0)) {
    do {
      if (a7 == local_88[uVar2]) {
        if ((iLastUsedController == 0) || (iLastUsedController == 1)) {
          if (a7 == 0x3f0001b0) {
LAB_006572a6:
            local_c0 = 0x3e800000;
            local_bc = 0x3f000000;
          }
          else {
            if (a7 == 0x3f0001b1) {
LAB_006572c2:
              local_c0 = 0x3f400000;
            }
            else {
              if (a7 == 0x3f0001b2) goto LAB_006572a6;
              if (a7 == 0x3f0001b3) goto LAB_006572c2;
              local_c0 = 0x3f000000;
            }
            local_bc = 0x3f800000;
          }
          break;
        }
        if (a7 == 0x3f0001b0) {
LAB_0065724f:
          local_c0 = 0;
          local_bc = 0x3e800000;
          break;
        }
        if (a7 != 0x3f0001b1) {
          if (a7 == 0x3f0001b2) goto LAB_0065724f;
          if (a7 != 0x3f0001b3) {
            local_c0 = 0;
            local_bc = 0x3f000000;
            break;
          }
        }
        local_c0 = 0x3f000000;
        local_bc = 0x3f400000;
        break;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar3);
  }
  GXBegin(0xa0,0,4);
  GXPosition3s16(_x,_y,_z);
  GXTexCoord2f32(0,local_c0);
  GXPosition3s16(_x + _w,_y,_z);
  GXTexCoord2f32(0x3f800000,local_c0);
  GXPosition3s16(_x + _w,_y + _h,_z);
  GXTexCoord2f32(0x3f800000,local_bc);
  GXPosition3s16(_x,_y + _h,_z);
  GXTexCoord2f32(0,local_bc);
  GXEnd(0x2d);
  FUN_00a6b8ea();
  return;
}
