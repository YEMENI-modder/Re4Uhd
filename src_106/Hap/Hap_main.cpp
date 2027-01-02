// Functions of src/Hap/Hap_main.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/Hap/Hap_main.cpp

//==============================================================================
// mapSteamLanguageToGame_245D0
// FO: 0x000239C0 | RVA: 0x000245C0 | VA: 0x004245C0 | version: 1.0.6
// 1.1.0 code: src/Hap/Hap_main.cpp
//==============================================================================
char __cdecl mapSteamLanguageToGame_245D0(void)

{
  char cVar1;
  
  if ((gGameState != (Bio4Module *)0x0) && (gSteam != (GSteam *)0x0)) {
    cVar1 = Steam_GameLanguage();
    switch(cVar1) {
    case '\x03':
      return '\x03';
    case '\x04':
      return '\x04';
    case '\x05':
      return '\x05';
    case '\x06':
      return '\x06';
    }
  }
  return '\x02';
}

//==============================================================================
// sub_24EB0
// FO: 0x000242B0 | RVA: 0x00024EB0 | VA: 0x00424EB0 | version: 1.0.6
// 1.1.0 code: src/Hap/Hap_main.cpp
//==============================================================================
int __thiscall sub_24EB0(void *this,int a2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)a2 % *(uint *)((int)this + 0x10);
  iVar1 = *(int *)((int)this + 0xc);
  iVar2 = *(int *)(iVar1 + 4 + uVar3 * 8);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + uVar3 * 8) == a2) break;
    uVar3 = (int)(uVar3 + 1) % (int)*(uint *)((int)this + 0x10);
    iVar2 = *(int *)(iVar1 + 4 + uVar3 * 8);
  }
  return *(int *)(iVar1 + 4 + uVar3 * 8);
}
