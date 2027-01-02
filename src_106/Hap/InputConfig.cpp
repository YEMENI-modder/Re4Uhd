// Functions of src/Hap/InputConfig.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/Hap/InputConfig.cpp

//==============================================================================
// CopyStringStructArray
// FO: 0x0029F0E0 | RVA: 0x0029FCE0 | VA: 0x0069FCE0 | version: 1.0.6
// 1.1.0 code: src/Hap/InputConfig.cpp
//==============================================================================
uint32_t * __cdecl CopyStringStructArray(uint32_t *a1,uint32_t *a2,uint32_t *a3)

{
  if (a1 == a2) {
    return a3;
  }
  do {
    if (a3 != (uint32_t *)0x0) {
      a3[5] = 0xf;
      a3[4] = 0;
      *(undefined1 *)a3 = 0;
      String_MoveAssign(a3,(void **)a1);
    }
    a1 = (uint32_t *)((void **)a1 + 7);
    a3 = a3 + 7;
  } while (a1 != a2);
  return a3;
}
