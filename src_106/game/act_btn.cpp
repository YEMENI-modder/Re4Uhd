// Functions of src/game/act_btn.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/act_btn.cpp

//==============================================================================
// cActionButton::disp
// FO: 0x00189420 | RVA: 0x0018A020 | VA: 0x0058A020 | version: 1.0.6
// 1.1.0 code: src/game/act_btn.cpp
//==============================================================================
void __thiscall cActionButton::disp(cActionButton *this,ACT_WORK *work)

{
  uint8_t uVar1;
  byte bVar2;
  short sVar3;
  int py;
  uint32_t attr;
  int wk;
  int font_no;
  
  uVar1 = work->dispFlag_F;
  bVar2 = work->buttonTextId_C;
  if ((char)*(uint *)&work->ctrl_flag_14 < '\0') {
    work._0_1_ = 7;
  }
  else {
    work._0_1_ = -((*(uint *)&work->ctrl_flag_14 & 0x100) != 0) & 0xb;
  }
  MessageControl::setLayout(1,1);
  switch(uVar1) {
  case 1:
  case 6:
  case 0xc:
  case 0xf:
  case 0x10:
    IDSystem::unitPtr(1,0x20);
    font_no = 4;
    wk = 1;
    attr = 0x200f1;
    FUN_00a6d840();
    sVar3 = FUN_00a6d840();
    py = (int)(short)(-sVar3 - (short)(char)cMesCtrl.m_Msg_8[1].m_font_h_1D / 2);
    FUN_00a6d840();
    break;
  default:
    IDSystem::unitPtr(0xf0,0x20);
    font_no = 4;
    wk = 1;
    attr = 0xf1;
    FUN_00a6d840();
    sVar3 = FUN_00a6d840();
    py = (int)(short)(-sVar3 - (short)(char)cMesCtrl.m_Msg_8[1].m_font_h_1D / 2);
    FUN_00a6d840();
  }
  sVar3 = FUN_00a6d840();
  MessageControl::MesSet(&cMesCtrl,bVar2 + 0x16,(int)sVar3,py,attr,wk,(byte)work,font_no);
  Cckpt.m_ActBttn_BD.byte_2 = bVar2;
  Cckpt.m_ActBttn_BD.m_disp_flag_0 = uVar1;
  Cckpt.m_ActBttn_BD.byte_4 = pSys->pad_type_B;
  return;
}
