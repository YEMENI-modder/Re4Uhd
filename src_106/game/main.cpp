// Functions of src/game/main.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/main.cpp

//==============================================================================
// setLanguage
// FO: 0x002514D0 | RVA: 0x002520D0 | VA: 0x006520D0 | version: 1.0.6
// 1.1.0 code: src/game/main.cpp
//==============================================================================
void __cdecl setLanguage(void)

{
  char cVar1;
  
  pSys->eff_country_9 = 2;
  cVar1 = GameLangId();
  switch(cVar1) {
  case '\x02':
    pSys->language_8 = 3;
    break;
  case '\x03':
    pSys->language_8 = 4;
    break;
  case '\x04':
    pSys->language_8 = 5;
    break;
  case '\x05':
    pSys->language_8 = 6;
    break;
  default:
    pSys->language_8 = 2;
  }
  pG->languageId_4FA3 = pSys->language_8;
  return;
}

//==============================================================================
// NowLoadingTrans
// FO: 0x002516C0 | RVA: 0x002522C0 | VA: 0x006522C0 | version: 1.0.6
// 1.1.0 code: src/game/main.cpp
//==============================================================================
void __cdecl NowLoadingTrans(void)

{
  float fVar1;
  uint32_t uVar2;
  DWORD DVar3;
  int iVar4;
  char local_c;
  
  if (g_IsNowLoading == '\0') {
    return;
  }
  if ((0 < dword_85A67C) && (dword_85A67C = dword_85A67C + -1, 0 < dword_85A67C)) {
    return;
  }
  uVar2 = Fade_GetState(4);
  if (byte_85A671 == '\0') {
    if (g_IsNoLoading == '\0') {
      if ((int)uVar2 < 3) {
        return;
      }
    }
    else {
      if (uVar2 == 1) {
        return;
      }
      if (uVar2 == 2) {
        return;
      }
    }
  }
  byte_85A671 = '\x01';
  if (flt_863A34 < 0.5 == (flt_863A34 == 0.5)) {
    local_c = (char)(int)ROUND(((flt_863A34 - 0.5) + (flt_863A34 - 0.5)) * 128.0);
    local_c = local_c + '\x7f';
  }
  else {
    local_c = (char)(int)ROUND((flt_863A34 + flt_863A34) * 128.0);
    local_c = -1 - local_c;
  }
  DVar3 = GetTickCount();
  fVar1 = (float)(int)(DVar3 - g_NowLoadingStartTick);
  if ((int)(DVar3 - g_NowLoadingStartTick) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar1 = fVar1 / 1000.0;
  if (0.06666667 <= fVar1) {
    fVar1 = 0.06666667;
  }
  flt_863A34 = fVar1 + flt_863A34;
  flt_8639DC = 1.0;
  if (1.0 <= flt_863A34) {
    flt_863A34 = flt_863A34 - 1.0;
  }
  iVar4 = 0;
  switch(pSys->language_8) {
  case 0:
    iVar4 = 4;
    break;
  case 3:
    iVar4 = 2;
    break;
  case 4:
    iVar4 = 1;
    break;
  case 5:
    iVar4 = 5;
    break;
  case 6:
    iVar4 = 3;
  }
  dword_863A38 = (int)(&g_NowLoadingTextures + iVar4 * 9);
  dword_8639F8 = iVar4 + 0x6d;
  fVar1 = (float)(int)(&DAT_00c56e0c)[iVar4 * 9];
  if ((int)(&DAT_00c56e0c)[iVar4 * 9] < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  flt_8639C8 = 1184.0 - fVar1;
  fVar1 = (float)(int)(&DAT_00c56e10)[iVar4 * 9];
  if ((int)(&DAT_00c56e10)[iVar4 * 9] < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  flt_8639CC = 666.0 - fVar1;
  word_8639ED = -1;
  byte_8639EC = -1;
  flt_8639D8 = 0.0;
  flt_8639D4 = 0.0;
  g_NowLoadingStartTick = DVar3;
  flt_8639E0 = flt_8639DC;
  byte_8639EF = local_c;
  Process_Function_5E6BC0(0xc60148);
  byte_862FD4 = local_c;
  return;
}

//==============================================================================
// CreateMainLoopThread
// FO: 0x002519C0 | RVA: 0x002525C0 | VA: 0x006525C0 | version: 1.0.6
// 1.1.0 code: src/game/main.cpp
//==============================================================================
undefined4 __cdecl CreateMainLoopThread(void)

{
  HANDLE hThread;
  
  hThread = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,StartAddress,(LPVOID)0x0,4,(LPDWORD)0x0);
  if (hThread != (HANDLE)0x0) {
    SetThreadPriority(hThread,0);
    ResumeThread(hThread);
  }
  do {
    ThreadSleep(0x21,0,"D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\main.cpp",
                0xb7e);
    FrameRateControl();
  } while( true );
}
