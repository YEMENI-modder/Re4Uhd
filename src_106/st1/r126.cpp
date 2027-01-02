// Functions of src/st1/r126.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/st1/r126.cpp

//==============================================================================
// noxref_590670
// FO: 0x0058E650 | RVA: 0x0058F250 | VA: 0x0098F250 | version: 1.0.6
// 1.1.0 code: src/st1/r126.cpp
//==============================================================================
void __cdecl noxref_590670(void)

{
  char cVar1;
  int no;
  
  SceSleep(0x1e);
  no = 0;
  FadeSet(2,0xff000000,0,0x78,0,0x80000001);
  Message::setNumber(cMesCtrl.m_Msg_8,pG->goldAmount_4FA8,0,0);
  MessageControl::MesSet(&cMesCtrl,0x78,100,0x8c,0x1000051,0,0,4);
  if ((pSys->flags_CONFIG_0 & 0x10000000) == 0) {
    if (pG->goldAmount_4FA8 < 30000) {
      Message::setNumber(cMesCtrl.m_Msg_8 + 1,30000,0,0);
      MessageControl::MesSet(&cMesCtrl,0x79,100,0xf0,0x1000051,1,0,4);
    }
    else {
      MessageControl::MesSet(&cMesCtrl,0x7a,100,0xf0,0x1000051,1,0,4);
      pSys->flags_CONFIG_0 = pSys->flags_CONFIG_0 | 0x10000000;
    }
  }
  cVar1 = KeyTrgCheck_0(0x80000000,0);
  while (cVar1 == '\0') {
    SceSleep(1);
    cVar1 = KeyTrgCheck_0(0x80000000,0);
  }
  pG->game_cnt_4F9E = pG->game_cnt_4F9E + 1;
  FadeSet(2,0,0xff000000,0xf,0,1);
  while ((DAT_00c55758 & 1) != 0) {
    SceSleep(1);
  }
  do {
    MessageControl::Delete(&cMesCtrl,no);
    no = no + 1;
  } while (no < 0x10);
  FadeKill(2);
  return;
}
