// Functions of src/st2/r212.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/st2/r212.cpp

//==============================================================================
// r212_AshleyPointTo
// FO: 0x00462770 | RVA: 0x00463370 | VA: 0x00863370 | version: 1.0.6
// 1.1.0 code: src/st2/r212.cpp
//==============================================================================
void __cdecl r212_AshleyPointTo(cSubChar *pMod)

{
  cObjScr *pcVar1;
  uint32_t uVar2;
  int no;
  float fVar3;
  
  pcVar1 = SmdGetObjPtr(0x15);
  switch(pMod->r_no_2_FE) {
  case 0:
    if (pG->subCostume_4FCB == 2) {
      cDmgInfo::set(&pMod->m_DmgInfo_328,0,0x80);
    }
    cModel::motionSet(pG->pRoom_40[0x25] + (int)pG->pRoom_40,10,0,1,0);
    pMod->r_no_2_FE = pMod->r_no_2_FE + 1;
  case 1:
    uVar2 = cModel::motionMove((cModel *)pMod);
    if (uVar2 != 0) {
      cModel::motionSet(pG->pRoom_40[0x26] + (int)pG->pRoom_40,10,0,1,0);
      pMod->r_no_2_FE = pMod->r_no_2_FE + 1;
      MessageControl::MesSet
                (&cMesCtrl,g_R212_work->ashleyPointTo_msg_no_5C,100,
                 (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
                 (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,0x1000052,0,0,4);
      RoomSeCall(0x13,&pMod->pos_94,0,0,(cModel *)pMod);
    }
    break;
  case 2:
    uVar2 = cModel::motionMove((cModel *)pMod);
    if (uVar2 != 0) {
      cModel::motionSet(pG->pRoom_40[0x27] + (int)pG->pRoom_40,10,0,1,0);
      pMod->r_no_2_FE = pMod->r_no_2_FE + 1;
      no = 0;
      do {
        MessageControl::Delete(&cMesCtrl,no);
        no = no + 1;
      } while (no < 0x10);
    }
    break;
  case 3:
    uVar2 = cModel::motionMove((cModel *)pMod);
    if (uVar2 != 0) {
      if (pG->subCostume_4FCB == 2) {
        cDmgInfo::clear(&pSUB->m_DmgInfo_328);
      }
      pMod->r_no_0_FC = 0;
      pMod->r_no_1_FD = 0;
      pMod->r_no_2_FE = 0;
      pMod->r_no_3_FF = 0;
    }
  }
  fVar3 = Muku(&pMod->pos_94,&pcVar1->pos_94,*(float *)&pMod->field_0xa4,0.3926991);
  *(float *)&pMod->field_0xa4 = fVar3 + *(float *)&pMod->field_0xa4;
  return;
}
