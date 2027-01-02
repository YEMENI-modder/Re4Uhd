// Functions of src/game/texture.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/texture.cpp

//==============================================================================
// IsAsianLanguage
// FO: 0x002D41E0 | RVA: 0x002D4DE0 | VA: 0x006D4DE0 | version: 1.0.6
// 1.1.0 code: src/game/texture.cpp
//==============================================================================
bool __cdecl IsAsianLanguage(void)

{
  uint8_t uVar1;
  
  uVar1 = pSys->language_8;
  if ((((uVar1 != 2) && (uVar1 != 3)) && (uVar1 != 4)) && ((uVar1 != 5 && (uVar1 != 6)))) {
    return false;
  }
  return true;
}
