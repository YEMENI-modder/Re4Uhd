// Functions of src/game/embox.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/embox.cpp

//==============================================================================
// emBoxAction
// FO: 0x001C2060 | RVA: 0x001C2C60 | VA: 0x005C2C60 | version: 1.0.6
// 1.1.0 code: src/game/embox.cpp
//==============================================================================
void __cdecl emBoxAction(cEmBox *ptr)

{
  bool bVar1;
  
  if ((ptr->type_101 != 3) && (ptr->type_101 != 5)) {
    if (pG->curPlType_4FC8 == 2) {
      MessageControl::MesSet
                (&cMesCtrl,0xad,100,
                 (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
                 (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,1,0,0,4);
      return;
    }
    MessageControl::MesSet
              (&cMesCtrl,3,100,
               (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
               (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,1,0,0,4);
    return;
  }
  bVar1 = checkNearOtherBarrel((cEm *)ptr);
  if (!bVar1) {
    if (pG->curPlType_4FC8 == 2) {
      MessageControl::MesSet
                (&cMesCtrl,0xae,100,
                 (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
                 (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,1,0,0,4);
      return;
    }
    MessageControl::MesSet
              (&cMesCtrl,4,100,
               (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
               (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,1,0,0,4);
    return;
  }
  if (pG->curPlType_4FC8 == 2) {
    MessageControl::MesSet
              (&cMesCtrl,0xaf,100,
               (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
               (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,1,0,0,4);
    return;
  }
  MessageControl::MesSet
            (&cMesCtrl,5,100,
             (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
             (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,1,0,0,4);
  return;
}
