// Functions of src/game/cam_extra.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/cam_extra.cpp

//==============================================================================
// IdScope::move
// FO: 0x001979A0 | RVA: 0x001985A0 | VA: 0x005985A0 | version: 1.0.6
// 1.1.0 code: src/game/cam_extra.cpp
//==============================================================================
void __thiscall IdScope::move(IdScope *this,void *arg)

{
  float fVar1;
  float fVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  uint32_t uVar11;
  uint8_t uVar12;
  
  if (pG->weapon_no_4FC0 == 0xe) {
    uVar8 = pG->frameCounter_530C % (uint)spdA_1327;
    fVar1 = (float)(int)uVar8;
    if ((int)uVar8 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar9 = SINF((fVar1 * 6.2831855) / (float)spdA_1327);
    fVar9 = fVar9 * ampA_1326;
    uVar8 = pG->frameCounter_530C % (uint)spdB_1331;
                    /* WARNING: Load size is inaccurate */
    fVar1 = *arg;
    fVar2 = (float)(int)uVar8;
    if ((int)uVar8 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar10 = COSF((fVar2 * 6.2831855) / (float)spdB_1331);
    fVar10 = fVar10 * ampB_1330;
                    /* WARNING: Load size is inaccurate */
    fVar2 = *arg;
    iVar5 = IDSystem::unitPtr(1,0x25);
    iVar6 = IDSystem::unitPtr(2,0x25);
    *(undefined4 *)(iVar5 + 0x140) = 0;
    *(undefined4 *)(iVar6 + 0x140) = 0;
    *(undefined4 *)(iVar5 + 0x108) = 0;
    *(undefined4 *)(iVar5 + 0x104) = 0;
    *(float *)(iVar5 + 0x10c) = minA_1324 + (fVar9 + fVar1) * (maxA_1325 - minA_1324);
    *(undefined4 *)(iVar6 + 0x108) = 0;
    *(undefined4 *)(iVar6 + 0x104) = 0;
    *(float *)(iVar6 + 0x10c) = minB_1328 + (fVar10 + fVar2) * (maxB_1329 - minB_1328);
  }
  if (this->m_zoom_disp_C != 0) {
    MessageControl::setFontSize(&cMesCtrl,2,word_7F9ED8,word_7F9EDC);
    cMesCtrl.m_Msg_8[2].m_line_gap_7A = (int16_t)byte_850AA8;
    cMesCtrl.m_Msg_8[2].m_char_gap_7C = (int16_t)byte_850AA4;
    IDSystem::unitPtr(0xfe,0x25);
    FUN_00a6d840();
    sVar3 = FUN_00a6d840();
    iVar6 = 4;
    uVar12 = 0;
    iVar5 = 2;
    uVar11 = 0x200a1;
    FUN_00a6d840();
    sVar4 = FUN_00a6d840();
    MessageControl::MesSet
              (&cMesCtrl,0xab,(int)sVar3,
               (int)(short)(-sVar4 - (short)(char)cMesCtrl.m_Msg_8[2].m_font_h_1D / 2),uVar11,iVar5,
               uVar12,iVar6);
    MessageControl::setFontSize(&cMesCtrl,4,word_7F9ED0,word_7F9ED4);
    cMesCtrl.m_Msg_8[4].m_char_gap_7C = (int16_t)byte_850AA0;
    cMesCtrl.m_Msg_8[4].m_line_gap_7A = (int16_t)byte_850A9C;
    IDSystem::unitPtr(0x21,0x25);
    iVar6 = 4;
    uVar12 = 0;
    iVar5 = 4;
    uVar11 = 0x200a1;
    FUN_00a6d840();
    sVar4 = FUN_00a6d840();
    MessageControl::MesSet
              (&cMesCtrl,0xb9,(int)sVar3,
               (int)(short)(-sVar4 - (short)(char)cMesCtrl.m_Msg_8[2].m_font_h_1D / 2),uVar11,iVar5,
               uVar12,iVar6);
  }
  if (WPadAimStatus == 2) {
    pbVar7 = (byte *)IDSystem::unitPtr(0x22,0x25);
    *pbVar7 = *pbVar7 | 8;
    return;
  }
  pbVar7 = (byte *)IDSystem::unitPtr(0x22,0x25);
  *pbVar7 = *pbVar7 & 0xf7;
  return;
}

//==============================================================================
// IdBinocular::move
// FO: 0x00198970 | RVA: 0x00199570 | VA: 0x00599570 | version: 1.0.6
// 1.1.0 code: src/game/cam_extra.cpp
//==============================================================================
/* WARNING: Removing unreachable block (ram,0x005998f9) */

void __thiscall IdBinocular::move(IdBinocular *this,void *arg)

{
  undefined1 uVar1;
  float fVar2;
  undefined2 uVar3;
  undefined3 uVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined2 in_FPUControlWord;
  float10 fVar12;
  undefined4 uVar13;
  float local_c;
  undefined4 local_8;
  
  fVar12 = (float10)atan2f((undefined1  [10])-(float10)*(float *)((int)arg + 8),
                           (undefined1  [10])-(float10)*(float *)((int)arg + 0x28));
  local_c = (4.712389 - (float)fVar12) / 3.1415927;
  iVar7 = IDSystem::unitPtr(0,0x24);
  *(float *)(iVar7 + 0x11c) = local_c;
  uVar10 = 0;
  *(float *)(iVar7 + 0x120) = local_c + 1.0;
  local_8 = local_c - 0.5;
  local_c = local_c + 0.5;
  if ((local_8 < 0.0 != (local_8 == 0.0)) && (0.0 <= local_c)) {
    pbVar8 = (byte *)IDSystem::unitPtr(1,0x24);
    *pbVar8 = *pbVar8 | 8;
    pbVar8[0x8b] = pbVar8[0x8b] | 2;
    pbVar8[0x7a] = 3;
    uVar10 = 1;
    *(float *)(pbVar8 + 0x94) = this->unk_4 + (0.0 - local_8) * (this->unk_10 - this->unk_4);
  }
  if ((local_8 <= 0.5) && (0.5 <= local_c)) {
    pbVar8 = (byte *)IDSystem::unitPtr(uVar10 + 1,0x24);
    *pbVar8 = *pbVar8 | 8;
    pbVar8[0x8b] = pbVar8[0x8b] | 2;
    pbVar8[0x7a] = 0;
    uVar10 = uVar10 + 1;
    *(float *)(pbVar8 + 0x94) = this->unk_4 + (0.5 - local_8) * (this->unk_10 - this->unk_4);
  }
  if ((local_8 <= 1.0) && (1.0 <= local_c)) {
    pbVar8 = (byte *)IDSystem::unitPtr(uVar10 + 1,0x24);
    *pbVar8 = *pbVar8 | 8;
    pbVar8[0x8b] = pbVar8[0x8b] | 2;
    pbVar8[0x7a] = 1;
    uVar10 = uVar10 + 1;
    *(float *)(pbVar8 + 0x94) = this->unk_4 + (1.0 - local_8) * (this->unk_10 - this->unk_4);
  }
  if ((local_8 <= 1.5) && (1.5 <= local_c)) {
    pbVar8 = (byte *)IDSystem::unitPtr(uVar10 + 1,0x24);
    *pbVar8 = *pbVar8 | 8;
    pbVar8[0x8b] = pbVar8[0x8b] | 2;
    pbVar8[0x7a] = 2;
    uVar10 = uVar10 + 1;
    *(float *)(pbVar8 + 0x94) = this->unk_4 + (1.5 - local_8) * (this->unk_10 - this->unk_4);
  }
  if ((local_8 < 2.0 != (local_8 == 2.0)) && (2.0 <= local_c)) {
    pbVar8 = (byte *)IDSystem::unitPtr(uVar10 + 1,0x24);
    *pbVar8 = *pbVar8 | 8;
    pbVar8[0x8b] = pbVar8[0x8b] | 2;
    pbVar8[0x7a] = 3;
    uVar10 = uVar10 + 1;
    *(float *)(pbVar8 + 0x94) = (2.0 - local_8) * (this->unk_10 - this->unk_4) + this->unk_4;
  }
  if (uVar10 < 3) {
    do {
      pbVar8 = (byte *)IDSystem::unitPtr(uVar10 + 1 & 0xff,0x24);
      *pbVar8 = *pbVar8 & 0xf7;
      uVar10 = uVar10 + 1;
    } while ((int)uVar10 < 3);
  }
  if ((pG->Flags_STATUS_0_501C & 0x1000) == 0) {
    IDSystem::unitPtr(0x36,0x24);
    sVar5 = FUN_00a6d840();
    sVar6 = FUN_00a6d840();
    MessageControl::setLayout(1,1);
    MessageControl::MesSet
              (&cMesCtrl,1,(int)sVar5,
               (int)(short)(sVar6 - (short)(char)cMesCtrl.m_Msg_8[1].m_font_h_1D / 2),0x200a1,1,0,4)
    ;
    iVar7 = IDSystem::unitPtr(0x1b,0x24);
    fVar2 = *(float *)(iVar7 + 0x100) / 255.0;
    local_c._0_1_ =
         (undefined1)(int)ROUND(fVar2 * (float)(cMesCtrl.m_Msg_8[1].m_col_80 >> 0x10 & 0xff));
    uVar1 = local_c._0_1_;
    local_c._0_1_ = (undefined1)(int)ROUND((float)(cMesCtrl.m_Msg_8[1].m_col_80 >> 0x18) * fVar2);
    uVar3 = CONCAT11(local_c._0_1_,uVar1);
    local_c._0_1_ =
         (undefined1)(int)ROUND((float)(cMesCtrl.m_Msg_8[1].m_col_80 >> 8 & 0xff) * fVar2);
    uVar4 = CONCAT21(uVar3,local_c._0_1_);
    local_8 = (float)CONCAT22(in_FPUControlWord,SUB42(fVar2,0));
    local_c = (float)(int)ROUND(fVar2 * (float)(cMesCtrl.m_Msg_8[1].m_col_80 & 0xff));
    cMesCtrl.m_Msg_8[1].m_col_80 = CONCAT31(uVar4,local_c._0_1_);
  }
  local_8 = (float)FUN_00a6d840();
  iVar7 = (int)local_8 * 10;
  iVar9 = 0;
  do {
    iVar11 = iVar9 + 1;
    *(char *)((int)&local_c + iVar9) = (char)iVar7 + (char)(iVar7 / 10) * -10;
    iVar7 = iVar7 / 10;
    iVar9 = iVar11;
  } while (iVar11 < 4);
  iVar7 = 0;
  do {
    iVar9 = IDSystem::unitPtr(iVar7 + 0x20U & 0xff,0x24);
    uVar1 = *(undefined1 *)((int)&local_c + iVar7);
    *(byte *)(iVar9 + 0x8b) = *(byte *)(iVar9 + 0x8b) | 2;
    iVar7 = iVar7 + 1;
    *(undefined1 *)(iVar9 + 0x7a) = uVar1;
  } while (iVar7 < 4);
  ratio_1368 = 1.0 - ((float)(int)local_8 - 1.0) / 15.0;
  iVar7 = IDSystem::unitPtr(0x35,0x24);
  fVar2 = ratio_1368;
  iVar9 = 0;
  *(float *)(iVar7 + 0x124) = ratio_1368;
  *(undefined4 *)(iVar7 + 0x128) = 0x3f800000;
  *(uint32_t *)(iVar7 + 0x94) = this->unk_2C;
  *(uint32_t *)(iVar7 + 0x98) = this->unk_30;
  *(uint32_t *)(iVar7 + 0x9c) = this->unk_34;
  *(float *)(iVar7 + 0x98) = *(float *)(iVar7 + 0x98) - this->unk_38 * fVar2 * m_1369;
  *(float *)(iVar7 + 0xe0) = (1.0 - fVar2) * this->unk_38 * n_1370;
  local_c = this->unk_38 * 0.5 * 0.5 + *(float *)(iVar7 + 0x98);
  local_c = local_c + local_c;
  do {
    pbVar8 = (byte *)IDSystem::unitPtr(iVar9 + 5U & 0xff,0x24);
    if (*(float *)(pbVar8 + 0xa4) <= local_c) {
      *pbVar8 = *pbVar8 | 8;
    }
    else {
      *pbVar8 = *pbVar8 & 0xf7;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 < 4);
  pbVar8 = (byte *)IDSystem::unitPtr(0x1c,0x24);
  *pbVar8 = *pbVar8 & 0xf7;
  pbVar8 = (byte *)IDSystem::unitPtr(0x1d,0x24);
  *pbVar8 = *pbVar8 & 0xf7;
  if (*(float *)((int)arg + 0xc0) <= this->camDist_mb_28) {
    if (this->camDist_mb_28 <= *(float *)((int)arg + 0xc0)) goto LAB_00599b36;
    uVar13 = 0x1c;
  }
  else {
    uVar13 = 0x1d;
  }
  pbVar8 = (byte *)IDSystem::unitPtr(uVar13,0x24);
  *pbVar8 = *pbVar8 | 8;
LAB_00599b36:
  this->camDist_mb_28 = *(float *)((int)arg + 0xc0);
  return;
}
