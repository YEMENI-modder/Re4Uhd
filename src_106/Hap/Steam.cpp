// Functions of src/Hap/Steam.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/Hap/Steam.cpp

//==============================================================================
// Steam_GameLanguage
// FO: 0x002A9280 | RVA: 0x002A9E80 | VA: 0x006A9E80 | version: 1.0.6
// 1.1.0 code: src/Hap/Steam.cpp
//==============================================================================
char __cdecl Steam_GameLanguage(void)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  char *pcVar6;
  bool bVar7;
  
  if (bSteam != '\0') {
    piVar2 = (int *)SteamApps();
    pbVar3 = (byte *)(**(code **)(*piVar2 + 0x10))();
    pcVar6 = "english";
    pbVar4 = pbVar3;
    do {
      bVar1 = *pbVar4;
      bVar7 = bVar1 < (byte)*pcVar6;
      if (bVar1 != *pcVar6) {
LAB_006a9ec4:
        iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_006a9ec9;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar7 = bVar1 < ((byte *)pcVar6)[1];
      if (bVar1 != ((byte *)pcVar6)[1]) goto LAB_006a9ec4;
      pbVar4 = pbVar4 + 2;
      pcVar6 = (char *)((byte *)pcVar6 + 2);
    } while (bVar1 != 0);
    iVar5 = 0;
LAB_006a9ec9:
    if (iVar5 != 0) {
      pcVar6 = "french";
      pbVar4 = pbVar3;
      do {
        bVar1 = *pbVar4;
        bVar7 = bVar1 < (byte)*pcVar6;
        if (bVar1 != *pcVar6) {
LAB_006a9ef8:
          iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_006a9efd;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar7 = bVar1 < ((byte *)pcVar6)[1];
        if (bVar1 != ((byte *)pcVar6)[1]) goto LAB_006a9ef8;
        pbVar4 = pbVar4 + 2;
        pcVar6 = (char *)((byte *)pcVar6 + 2);
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_006a9efd:
      if (iVar5 == 0) {
        return '\x04';
      }
      pcVar6 = "italian";
      pbVar4 = pbVar3;
      do {
        bVar1 = *pbVar4;
        bVar7 = bVar1 < (byte)*pcVar6;
        if (bVar1 != *pcVar6) {
LAB_006a9f30:
          iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_006a9f35;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar7 = bVar1 < ((byte *)pcVar6)[1];
        if (bVar1 != ((byte *)pcVar6)[1]) goto LAB_006a9f30;
        pbVar4 = pbVar4 + 2;
        pcVar6 = (char *)((byte *)pcVar6 + 2);
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_006a9f35:
      if (iVar5 == 0) {
        return '\x06';
      }
      pcVar6 = "german";
      pbVar4 = pbVar3;
      do {
        bVar1 = *pbVar4;
        bVar7 = bVar1 < (byte)*pcVar6;
        if (bVar1 != *pcVar6) {
LAB_006a9f64:
          iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_006a9f69;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar7 = bVar1 < ((byte *)pcVar6)[1];
        if (bVar1 != ((byte *)pcVar6)[1]) goto LAB_006a9f64;
        pbVar4 = pbVar4 + 2;
        pcVar6 = (char *)((byte *)pcVar6 + 2);
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_006a9f69:
      if (iVar5 == 0) {
        return '\x03';
      }
      pcVar6 = "spanish";
      pbVar4 = pbVar3;
      do {
        bVar1 = *pbVar4;
        bVar7 = bVar1 < (byte)*pcVar6;
        if (bVar1 != *pcVar6) {
LAB_006a9f98:
          iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_006a9f9d;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar7 = bVar1 < ((byte *)pcVar6)[1];
        if (bVar1 != ((byte *)pcVar6)[1]) goto LAB_006a9f98;
        pbVar4 = pbVar4 + 2;
        pcVar6 = (char *)((byte *)pcVar6 + 2);
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_006a9f9d:
      if (iVar5 == 0) {
        return '\x05';
      }
      pcVar6 = "russian";
      pbVar4 = pbVar3;
      do {
        bVar1 = *pbVar4;
        bVar7 = bVar1 < (byte)*pcVar6;
        if (bVar1 != *pcVar6) {
LAB_006a9fd0:
          iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_006a9fd5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar7 = bVar1 < ((byte *)pcVar6)[1];
        if (bVar1 != ((byte *)pcVar6)[1]) goto LAB_006a9fd0;
        pbVar4 = pbVar4 + 2;
        pcVar6 = (char *)((byte *)pcVar6 + 2);
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_006a9fd5:
      if (iVar5 == 0) {
        return '\f';
      }
      pcVar6 = "polish";
      pbVar4 = pbVar3;
      do {
        bVar1 = *pbVar4;
        bVar7 = bVar1 < (byte)*pcVar6;
        if (bVar1 != *pcVar6) {
LAB_006aa004:
          iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_006aa009;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar7 = bVar1 < ((byte *)pcVar6)[1];
        if (bVar1 != ((byte *)pcVar6)[1]) goto LAB_006aa004;
        pbVar4 = pbVar4 + 2;
        pcVar6 = (char *)((byte *)pcVar6 + 2);
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_006aa009:
      if (iVar5 == 0) {
        return '\v';
      }
      pcVar6 = "tchinese";
      pbVar4 = pbVar3;
      do {
        bVar1 = *pbVar4;
        bVar7 = bVar1 < (byte)*pcVar6;
        if (bVar1 != *pcVar6) {
LAB_006aa038:
          iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_006aa03d;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar7 = bVar1 < ((byte *)pcVar6)[1];
        if (bVar1 != ((byte *)pcVar6)[1]) goto LAB_006aa038;
        pbVar4 = pbVar4 + 2;
        pcVar6 = (char *)((byte *)pcVar6 + 2);
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_006aa03d:
      if (iVar5 == 0) {
        return '\b';
      }
      pcVar6 = "I@schinese";
      do {
        pcVar6 = (char *)((byte *)pcVar6 + 2);
        bVar1 = *pbVar3;
        bVar7 = bVar1 < (byte)*pcVar6;
        if (bVar1 != *pcVar6) {
LAB_006aa070:
          iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_006aa075;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar7 = bVar1 < ((byte *)pcVar6)[1];
        if (bVar1 != ((byte *)pcVar6)[1]) goto LAB_006aa070;
        pbVar3 = pbVar3 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_006aa075:
      if (iVar5 == 0) {
        return '\n';
      }
    }
  }
  return '\x01';
}
