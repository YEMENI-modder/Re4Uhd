// Functions of src/Hap/HapOS.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/Hap/HapOS.cpp

//==============================================================================
// GameLangId
// FO: 0x00573E20 | RVA: 0x00574A20 | VA: 0x00974A20 | version: 1.0.6
// 1.1.0 code: src/Hap/HapOS.cpp
//==============================================================================
char __cdecl GameLangId(void)

{
  g_SteamLanguage = mapSteamLanguageToGame_245D0();
  switch(g_SteamLanguage) {
  default:
    return '\x01';
  case '\x03':
    return '\x02';
  case '\x04':
    return '\x03';
  case '\x05':
    return '\x04';
  case '\x06':
    return '\x05';
  }
}
