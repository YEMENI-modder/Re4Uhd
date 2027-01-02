// Functions of src/st2/r234.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/st2/r234.cpp

//==============================================================================
// r234_checkDoorToR20c_mb
// FO: 0x005B7140 | RVA: 0x005B7D40 | VA: 0x009B7D40 | version: 1.0.6
// 1.1.0 code: src/st2/r234.cpp
//==============================================================================
void __cdecl r234_checkDoorToR20c_mb(void)

{
  MessageControl::MesSet
            (&cMesCtrl,0x76,100,
             (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
             (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,1,0,0,4);
  return;
}
