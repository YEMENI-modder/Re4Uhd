// Functions of src/em3d/em3d.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/em3d/em3d.cpp

//==============================================================================
// em3dDmCk
// FO: 0x0016A0F0 | RVA: 0x0016ACF0 | VA: 0x0056ACF0 | version: 1.0.6
// 1.1.0 code: src/em3d/em3d.cpp
//==============================================================================
void __cdecl em3dDmCk(cEm3d *a1)

{
  uint8_t uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint32_t uVar5;
  int py;
  
  if (((a1->m_DmgInfo_328).m_Flag_4 != 0) &&
     ((a1->m_DmgInfo_328).m_Flag_4 = 0, a1->Se_wait_6D0 <= 0.0)) {
    fVar2 = *(float *)&(a1->m_DmgInfo_328).field_0xc - *(float *)&pPL->field_0x98;
    fVar4 = *(float *)&(a1->m_DmgInfo_328).m_PosFrom_8 - *(float *)&pPL->pos_94;
    fVar3 = *(float *)&(a1->m_DmgInfo_328).field_0x10 - *(float *)&pPL->field_0x9c;
    uVar1 = (a1->m_DmgInfo_328).m_Wep_6;
    if ((uVar1 == 0x13) ||
       (uVar1 == 0x12 || (uVar1 == 0xd || fVar3 * fVar3 + fVar4 * fVar4 + fVar2 * fVar2 < 9e+06))) {
      SndStop(a1->Se_id_6CC,0);
      uVar5 = SndCall(6,0x6d,&a1->pos_94,0,0,(cModel *)a1);
      a1->Se_id_6CC = uVar5;
      py = (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
           (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D;
      uVar5 = 3;
    }
    else {
      SndStop(a1->Se_id_6CC,0);
      uVar5 = SndCall(6,0x6c,&a1->pos_94,0,0,(cModel *)a1);
      a1->Se_id_6CC = uVar5;
      py = (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
           (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D;
      uVar5 = 2;
    }
    MessageControl::MesSet(&cMesCtrl,uVar5,100,py,0x2000052,0,0,4);
    a1->Se_wait_6D0 = 90.0;
    a1->Se_wait_6D0 = (1.0 - pG->deltaTime_70) + 90.0;
  }
  return;
}

//==============================================================================
// cEm3d::move
// FO: 0x0016B590 | RVA: 0x0016C190 | VA: 0x0056C190 | version: 1.0.6
// 1.1.0 code: src/em3d/em3d.cpp
//==============================================================================
void __thiscall cEm3d::move(cEm3d *this)

{
  uint32_t uVar1;
  
  if (this->r_no_0_FC != 0) {
    em3dDmCk(this);
  }
  this->Be_flg_408 = this->Be_flg_408 & 0xffffffb8;
  if (0.0 < this->Se_wait_6D0) {
    this->Se_wait_6D0 = this->Se_wait_6D0 - pG->deltaTime_70;
  }
  (*(code *)(&em3d_R0_move_tbl)[this->r_no_0_FC])(this);
  if (this->r_no_0_FC == 0xff) {
    cEmMgr::destroy(&EmMgr,(cEm *)this);
    return;
  }
  em3dTargetEmUpdate(this);
  em3dHeliPitchMove(this);
  em3dRoterMove(this);
  cModel::partsWorldCalc((cModel *)this);
  this->hp_324 = 0;
  em3dChainGunMove(this);
  this->hp_324 = 1;
  cAtariInfo::move(&this->atari_2B4);
  cSatMgr::check((cSatMgr *)&SatMgr,(cModel *)this,0);
  if ((this->Be_flg_408 & 8) != 0) {
    SndStop(this->Se_id_6CC,0);
    uVar1 = SndCall(6,0x6c,&this->pos_94,0,0,(cModel *)this);
    this->Se_id_6CC = uVar1;
    MessageControl::MesSet
              (&cMesCtrl,2,100,
               (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
               (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,0x2000052,0,0,4);
    this->Se_wait_6D0 = 90.0;
    this->Se_wait_6D0 = (1.0 - pG->deltaTime_70) + 90.0;
  }
  this->Be_flg_408 = this->Be_flg_408 & 0xfffffff7;
  return;
}

//==============================================================================
// em3d_R1_Atk
// FO: 0x0016CBA0 | RVA: 0x0016D7A0 | VA: 0x0056D7A0 | version: 1.0.6
// 1.1.0 code: src/em3d/em3d.cpp
//==============================================================================
void __cdecl em3d_R1_Atk(cEm3d *pMod)

{
  float (*pafVar1) [4];
  Vec *pVVar2;
  float fVar3;
  float fVar4;
  float m [3] [4];
  float m_00 [3] [4];
  float m_01 [3] [4];
  Vec *pVVar5;
  undefined4 uVar6;
  int iVar7;
  uint32_t uVar8;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float (*pafVar12) [4];
  Vec *pVVar13;
  float (*pafVar14) [4];
  Vec *pVVar15;
  float in_stack_ffffffdc;
  Vec *pVVar16;
  float fVar17;
  Vec *vec;
  Vec *vec_00;
  
  pVVar5 = (Vec *)(DAT_00c325a0 ^ (uint)&stack0xfffffffc);
  uVar8 = pMod->Target_area_6BC;
  pVVar13 = (&em3d_target_pos)[uVar8 * 3];
  vec_00 = *(Vec **)(&DAT_00bf818c + uVar8 * 0xc);
  fVar11 = *(float *)(&DAT_00bf8190 + uVar8 * 0xc);
  pVVar16 = (&em3d_move_pos)[uVar8 * 3];
  fVar17 = (float)(&DAT_00bf812c)[uVar8 * 3];
  vec = (Vec *)(&DAT_00bf8130)[uVar8 * 3];
  switch(pMod->r_no_2_FE) {
  case 0:
    pMod->Timer_40C = 240.0;
    pMod->Timer_40C = (1.0 - pG->deltaTime_70) + 240.0;
    pMod->Timer2_410 = 0.0;
    pMod->TmpU32_418 = 0;
    pMod->r_no_2_FE = pMod->r_no_2_FE + 1;
  case 1:
    if (fVar17 + 500.0 < *(float *)&pMod->field_0x98) {
      *(undefined4 *)&pMod->field_0x690 = 0xc1700000;
    }
    if (*(float *)&pMod->field_0x98 < fVar17 - 500.0) {
      *(undefined4 *)&pMod->field_0x690 = 0x41700000;
    }
    pVVar15 = &pMod->Spd_68C;
    PSVECScale(pVVar15,(Vec *)&stack0xffffffe0,pG->deltaTime_70);
    pVVar2 = &pMod->pos_94;
    PSVECAdd(pVVar2,(Vec *)&stack0xffffffe0,pVVar2);
    fVar9 = (float10)FUN_00a6d400();
    PSVECScale(pVVar15,pVVar15,(float)fVar9);
    em3dVibMove(pMod);
    fVar10 = Muku(pVVar2,(Vec *)&stack0xffffffec,*(float *)&pMod->field_0xa4,3.1415927);
    fVar10 = fVar10 * 0.05;
    if (0.034906585 < fVar10) {
      fVar10 = 0.034906585;
    }
    if (fVar10 < -0.034906585) {
      fVar10 = -0.034906585;
    }
    in_stack_ffffffdc = pG->deltaTime_70 * fVar10 + *(float *)&pMod->field_0xa4;
    *(float *)&pMod->field_0xa4 = in_stack_ffffffdc;
    fVar10 = LIMIT_ANGLE(in_stack_ffffffdc);
    *(float *)&pMod->field_0xa4 = fVar10;
    if ((pMod->pTargetEm_6C8 == (cEm *)0x0) &&
       (em3dGetTargetEm(pMod), pMod->pTargetEm_6C8 != (cEm *)0x0)) {
      pMod->Timer2_410 = pG->deltaTime_70 + pMod->Timer2_410;
    }
    if (pMod->Timer_40C <= 0.0) {
      em3dRocketFire(pMod);
      pMod->r_no_2_FE = pMod->r_no_2_FE + 1;
    }
    else {
      pMod->Timer_40C = pMod->Timer_40C - pG->deltaTime_70;
      if ((pMod->Se_wait_6D0 <= 0.0) &&
         (fVar10 = *(float *)&pPL->field_0x98 - (float)vec_00,
         fVar4 = *(float *)&pPL->pos_94 - (float)pVVar13,
         fVar3 = *(float *)&pPL->field_0x9c - fVar11,
         in_stack_ffffffdc = fVar3 * fVar3 + fVar4 * fVar4 + fVar10 * fVar10,
         in_stack_ffffffdc < 6.4e+07)) {
        uVar8 = SndCall(6,0x6e,pVVar2,0,0,(cModel *)pMod);
        pMod->Se_id_6CC = uVar8;
        MessageControl::MesSet
                  (&cMesCtrl,4,100,
                   (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
                   (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,0x2000052,0,0,4);
        pMod->Se_wait_6D0 = 90.0;
        pMod->Se_wait_6D0 = (1.0 - pG->deltaTime_70) + 90.0;
        if (pMod->TmpU32_418 == 0) {
          pMod->TmpU32_418 = 1;
          uVar6 = BOOL___thiscall_FixedFrame::operator__float__this__int_a2_
                            ((BOOL___thiscall_FixedFrame *)&pMod->Timer_40C,0xf0);
          if (((char)uVar6 != '\0') &&
             (iVar7 = FixedFrame::operator_((FixedFrame *)&pMod->Timer_40C,0x1e),
             (char)iVar7 != '\0')) {
            pMod->Timer_40C = 240.0;
            pMod->Timer_40C = (1.0 - pG->deltaTime_70) + 240.0;
          }
        }
      }
      if (pMod->Timer_40C < 30.0) {
        pMod->Be_flg_408 = pMod->Be_flg_408 | 4;
      }
    }
    break;
  case 2:
    pMod->Timer_40C = 45.0;
    pMod->Timer_40C = (1.0 - pG->deltaTime_70) + 45.0;
    pMod->r_no_2_FE = pMod->r_no_2_FE + 1;
  case 3:
    if (fVar17 + 500.0 < *(float *)&pMod->field_0x98) {
      *(undefined4 *)&pMod->field_0x690 = 0xc1f00000;
    }
    if (*(float *)&pMod->field_0x98 < fVar17 - 500.0) {
      *(undefined1 **)&pMod->field_0x690 = &DAT_41f00000;
    }
    pVVar15 = &pMod->Spd_68C;
    PSVECScale(pVVar15,(Vec *)&stack0xffffffe0,pG->deltaTime_70);
    pVVar2 = &pMod->pos_94;
    PSVECAdd(pVVar2,(Vec *)&stack0xffffffe0,pVVar2);
    fVar9 = (float10)FUN_00a6d400();
    PSVECScale(pVVar15,pVVar15,(float)fVar9);
    em3dVibMove(pMod);
    fVar10 = Muku(pVVar2,(Vec *)&stack0xffffffec,*(float *)&pMod->field_0xa4,3.1415927);
    fVar10 = fVar10 * 0.1;
    if (0.20943952 < fVar10) {
      fVar10 = 0.20943952;
    }
    if (fVar10 < -0.20943952) {
      fVar10 = -0.20943952;
    }
    in_stack_ffffffdc = pG->deltaTime_70 * fVar10 + *(float *)&pMod->field_0xa4;
    *(float *)&pMod->field_0xa4 = in_stack_ffffffdc;
    fVar10 = LIMIT_ANGLE(in_stack_ffffffdc);
    *(float *)&pMod->field_0xa4 = fVar10;
    if (pMod->Timer_40C <= 0.0) {
      pMod->Target_area_6BC = pMod->Target_area_6BC + 1;
      if (7 < pMod->Target_area_6BC) {
        pMod->Target_area_6BC = 0;
      }
      if ((0 < pG->playerHpCur_4FB4) && (pMod->Se_wait_6D0 <= 0.0)) {
        iVar7 = FixedFrame::operator_((FixedFrame *)&pMod->Timer2_410,2);
        if ((char)iVar7 == '\0') {
          uVar8 = SndCall(6,0x71,pVVar2,0,0,(cModel *)pMod);
          pMod->Se_id_6CC = uVar8;
          MessageControl::MesSet
                    (&cMesCtrl,5,100,
                     (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
                     (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,0x2000052,0,0,4);
          pMod->Se_wait_6D0 = 90.0;
          fVar10 = pG->deltaTime_70;
        }
        else {
          uVar8 = SndCall(6,0x72,pVVar2,0,0,(cModel *)pMod);
          pMod->Se_id_6CC = uVar8;
          MessageControl::MesSet
                    (&cMesCtrl,6,100,
                     (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
                     (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,0x2000052,0,0,4);
          pMod->Se_wait_6D0 = 90.0;
          fVar10 = pG->deltaTime_70;
        }
        pMod->Se_wait_6D0 = (1.0 - fVar10) + 90.0;
      }
      *(undefined **)&pMod->r_no_0_FC = &DAT_01000001;
    }
    else {
      pMod->Timer_40C = pMod->Timer_40C - pG->deltaTime_70;
    }
  }
  pVVar15 = &pMod->ang_A0;
  pafVar1 = pMod->mat_C;
  m_01[0][1] = (float)pVVar15;
  m_01[0][0] = (float)pafVar1;
  m_01[0][2] = (float)unaff_EDI;
  m_01[0][3] = (float)unaff_ESI;
  m_01[1][0] = (float)unaff_EBX;
  m_01[1][1] = in_stack_ffffffdc;
  m_01[1][2] = (float)pVVar16;
  m_01[1][3] = fVar17;
  m_01[2][0] = (float)vec;
  m_01[2][1] = (float)pVVar13;
  m_01[2][2] = (float)vec_00;
  m_01[2][3] = fVar11;
  pafVar14 = pafVar1;
  RotMatrix(m_01,pVVar5);
  pVVar5 = &pMod->pos_94;
  m_00[0][1] = (float)pVVar5;
  m_00[0][0] = (float)pafVar1;
  m_00[0][2] = (float)pafVar14;
  m_00[0][3] = (float)pVVar15;
  m_00[1][0] = (float)unaff_EDI;
  m_00[1][1] = (float)unaff_ESI;
  m_00[1][2] = (float)unaff_EBX;
  m_00[1][3] = in_stack_ffffffdc;
  m_00[2][0] = (float)pVVar16;
  m_00[2][1] = fVar17;
  m_00[2][2] = (float)vec;
  m_00[2][3] = (float)pVVar13;
  pafVar12 = pafVar1;
  pVVar13 = pVVar5;
  TransMatrix(m_00,vec_00);
  m[0][1]._0_2_ = (short)&pMod->scale_AC;
  m[0][0] = (float)pafVar1;
  m[0][1]._2_2_ = (short)((uint)&pMod->scale_AC >> 0x10);
  m[0][2] = (float)pafVar12;
  m[0][3] = (float)pVVar13;
  m[1][0] = (float)pafVar14;
  m[1][1] = (float)pVVar15;
  m[1][2] = (float)unaff_EDI;
  m[1][3] = (float)unaff_ESI;
  m[2][0] = (float)unaff_EBX;
  m[2][1] = in_stack_ffffffdc;
  m[2][2] = (float)pVVar16;
  m[2][3] = fVar17;
  ScaleMatrix(m,vec);
  cModel::partsMatCalc((cModel *)pMod);
  fVar11 = Muku(pVVar5,(Vec *)&stack0xffffffec,*(float *)&pMod->field_0xa4,3.1415927);
  if (fVar11 < 0.0) {
    fVar11 = -fVar11;
  }
  if (fVar11 < 0.5235988) {
    pMod->Be_flg_408 = pMod->Be_flg_408 | 1;
  }
  FUN_00a6b8ea();
  return;
}
