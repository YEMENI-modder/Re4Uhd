// Functions of src/Hap/dvd.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/Hap/dvd.cpp

//==============================================================================
// getSaveTitleString_55A810
// FO: 0x00559C10 | RVA: 0x0055A810 | VA: 0x0095A810 | version: 1.0.6
// 1.1.0 code: src/Hap/dvd.cpp
//==============================================================================
uint16_t * __cdecl getSaveTitleString_55A810(void)

{
  if (pSys->language_8 < 7) {
    return (uint16_t *)(&aBiohazard4Save + (uint)pSys->language_8 * 0x40);
  }
  return (uint16_t *)L"resident evil 4 Saved data";
}
