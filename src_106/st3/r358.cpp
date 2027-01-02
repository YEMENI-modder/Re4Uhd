// Functions of src/st3/r358.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/st3/r358.cpp

//==============================================================================
// r358_useMes
// FO: 0x005E09E0 | RVA: 0x005E15E0 | VA: 0x009E15E0 | version: 1.0.6
// 1.1.0 code: src/st3/r358.cpp
//==============================================================================
void __cdecl r358_useMes(void)

{
  bool bVar1;
  uint16_t uVar2;
  
  bVar1 = CheckDoorJumpWithAshley();
  if (bVar1) {
    uVar2 = cItemMgr::num_0(&ItemMgr,0x88);
    if (uVar2 != 0) {
      SubScreenOpen(0x80,1);
      return;
    }
  }
  else {
    MessageControl::MesSet
              (&cMesCtrl,0x76,100,
               (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
               (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,1,0,0,4);
  }
  return;
}
