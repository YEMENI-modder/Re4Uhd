// Functions of src/pl14/pl14.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/pl14/pl14.cpp

//==============================================================================
// cVoice::set
// FO: 0x004E36D0 | RVA: 0x004E42D0 | VA: 0x008E42D0 | version: 1.0.6
// 1.1.0 code: src/pl14/pl14.cpp
//==============================================================================
void __thiscall cVoice::set(cVoice *this,int num2,uint16_t call_no,int a4)

{
  uint32_t uVar1;
  int no;
  
  if (this->seId_8 != 0xf0f0f0f0) {
    SndStop(this->seId_8,0);
  }
  if (this->time_4 < 2) {
    this->time_4 = 0;
    this->rno0_0 = 0;
    no = 0;
    do {
      MessageControl::Delete(&cMesCtrl,no);
      no = no + 1;
    } while (no < 0x10);
  }
  if (pG->playerHpCur_4FB4 < 1) {
    this->time_4 = a4;
    this->rno0_0 = 1;
    return;
  }
  uVar1 = SndCall(8,call_no,&pSUB->childParts_F4->world_70,pSUB->id_100,0,(cModel *)0x0);
  this->seId_8 = uVar1;
  MessageControl::MesSet
            (&cMesCtrl,num2,100,
             (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
             (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,0x1000051,0,0,4);
  this->time_4 = a4;
  this->rno0_0 = 1;
  return;
}
