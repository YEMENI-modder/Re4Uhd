// Functions of src/game/objYagura.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/objYagura.cpp

//==============================================================================
// isLanguage_9_33E8F0
// FO: 0x0033DCF0 | RVA: 0x0033E8F0 | VA: 0x0073E8F0 | version: 1.0.6
// 1.1.0 code: src/game/objYagura.cpp
//==============================================================================
void * __cdecl isLanguage_9_33E8F0(void)

{
  return (void *)CONCAT31((int3)((uint)pSys >> 8),pSys->language_8 == 7);
}

//==============================================================================
// uses_IsAsianLanguage_33EEC0
// FO: 0x0033E2C0 | RVA: 0x0033EEC0 | VA: 0x0073EEC0 | version: 1.0.6
// 1.1.0 code: src/game/objYagura.cpp
//==============================================================================
uint8_t __cdecl uses_IsAsianLanguage_33EEC0(uint8_t *a1)

{
  uint8_t uVar1;
  bool bVar2;
  uint8_t *puVar3;
  
  uVar1 = pSys->language_8;
  if (uVar1 == 0) {
    *a1 = 0x6a;
    return 0;
  }
  if (uVar1 == 1) {
LAB_0073ef13:
    *a1 = 0x65;
    return uVar1;
  }
  if (uVar1 != 2) {
    if (uVar1 == 3) {
      *a1 = 0x67;
      return 3;
    }
    if (uVar1 == 4) {
      *a1 = 0x66;
      return 4;
    }
    if (uVar1 == 5) {
      *a1 = 0x73;
      return (uint8_t)a1;
    }
    if (uVar1 == 6) {
      *a1 = 0x69;
      return 6;
    }
    if (uVar1 == 7) goto LAB_0073ef13;
    bVar2 = IsAsianLanguage();
    puVar3 = (uint8_t *)(uint)bVar2;
    if (!bVar2) goto LAB_0073ef2a;
  }
  *a1 = 0x65;
  puVar3 = a1;
LAB_0073ef2a:
  return (uint8_t)puVar3;
}
