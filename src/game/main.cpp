// game/main.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 81 | FO 0x00251460 .. 0x007017F0

#include "bio4.h"

// ---- Globals used only by this file ----
int dword_806F7C = 1; // weak | EXE VA 0x00C05F7C (1.1.0: 0x00C06F7C) VERIFIED
int g_NowLoadingStartTick; // weak | EXE VA 0x00C56D38 (1.1.0: 0x00C5A5B8) VERIFIED
float ORTHO_R; // EXE VA 0x00C56D3C (1.1.0: 0x00C5A5BC) LIKELY
int8_t system_vcnt; // EXE VA 0x00C56DF0 (1.1.0: 0x00C5A670) LIKELY
char byte_85A671; // weak | EXE VA 0x00C56DF1 (1.1.0: 0x00C5A671) VERIFIED
char g_IsNoLoading; // weak | EXE VA 0x00C56DF2 (1.1.0: 0x00C5A672) VERIFIED
char g_IsNowLoading; // weak | EXE VA 0x00C56DF3 (1.1.0: 0x00C5A673) VERIFIED
HANDLE hVsyncEvent; // idb | EXE VA 0x00C56DF8 (1.1.0: 0x00C5A678) LIKELY
int dword_85A67C; // weak | EXE VA 0x00C56DFC (1.1.0: 0x00C5A67C) VERIFIED
float ORTHO_L; // EXE VA 0x00C56E04 (1.1.0: 0x00C5A684) LIKELY
D3DTextureLoadData_mb g_NowLoadingTextures[6]; // EXE VA 0x00C56E08 (1.1.0: 0x00C5A688) LIKELY
_UNKNOWN unk_862ED0; // weak | EXE VA 0x00C5F650 (1.1.0: 0x00C62ED0) VERIFIED
char *pUser_name; // EXE VA 0x00C5F73C (1.1.0: 0x00C62FBC) LIKELY
char byte_862FD4; // weak | EXE VA 0x00C5F754 (1.1.0: 0x00C62FD4) VERIFIED
int dword_862FD8[12]; // weak | EXE VA 0x00C5F758 (1.1.0: 0x00C62FD8) VERIFIED
float flt_8639C8; // weak | EXE VA 0x00C60148 (1.1.0: 0x00C639C8) VERIFIED
float flt_8639CC; // weak | EXE VA 0x00C6014C (1.1.0: 0x00C639CC) VERIFIED
float flt_8639D4; // weak | EXE VA 0x00C60154 (1.1.0: 0x00C639D4) VERIFIED
float flt_8639D8; // weak | EXE VA 0x00C60158 (1.1.0: 0x00C639D8) VERIFIED
float flt_8639E0; // weak | EXE VA 0x00C60160 (1.1.0: 0x00C639E0) VERIFIED
char byte_8639EC; // weak | EXE VA 0x00C6016C (1.1.0: 0x00C639EC) VERIFIED
__int16 word_8639ED; // weak | EXE VA 0x00C6016D (1.1.0: 0x00C639ED) VERIFIED
char byte_8639EF; // weak | EXE VA 0x00C6016F (1.1.0: 0x00C639EF) VERIFIED
int dword_8639F8; // weak | EXE VA 0x00C60178 (1.1.0: 0x00C639F8) VERIFIED
float ORTHO_B; // EXE VA 0x00C601A8 (1.1.0: 0x00C63A28) LIKELY
float ORTHO_T; // EXE VA 0x00C601AC (1.1.0: 0x00C63A2C) LIKELY
float flt_863A34; // weak | EXE VA 0x00C601B4 (1.1.0: 0x00C63A34) VERIFIED
int dword_863A38; // weak | EXE VA 0x00C601B8 (1.1.0: 0x00C63A38) VERIFIED
char RK_head_check[16]; // EXE VA 0x00C601C4 (1.1.0: 0x00C63A44) LIKELY
char g_SoftResetEnable; // weak | EXE VA 0x00C601D4 (1.1.0: 0x00C63A54) VERIFIED
char g_IsNotLoading; // weak | EXE VA 0x00C601E6 (1.1.0: 0x00C63A66) VERIFIED
StopWatch g_CommonStopWatch; // idb | EXE VA 0x01210BF8 (1.1.0: 0x01214478) LIKELY

//======================================================================
// SetSystemVcnt
// FO: 0x00251460 | RVA: 0x00252060 | VA: 0x00652060 | address: VERIFIED
// 1.1.0 FO: 0x00251590 | RVA: 0x00252190 | VA: 0x00652190 | code: same
// called by: cSofdec::DispReset, tvModePC_Startup_maybe
//======================================================================
void __cdecl SetSystemVcnt(int v_cnt)
{
  system_vcnt = v_cnt;
  if ( v_cnt <= 0 )
    system_vcnt = 1;
}

//======================================================================
// GetSystemVcnt
// FO: 0x00251480 | RVA: 0x00252080 | VA: 0x00652080 | address: VERIFIED
// 1.1.0 FO: 0x002515B0 | RVA: 0x002521B0 | VA: 0x006521B0 | code: same
// called by: GXCopyDisp_Impl, PadRead, cDvd::ErrCheck, cSofdec::initSync
//======================================================================
int __cdecl GetSystemVcnt()
{
  return system_vcnt;
}

//======================================================================
// SetSoftResetEnable
// FO: 0x00251490 | RVA: 0x00252090 | VA: 0x00652090 | address: VERIFIED
// 1.1.0 FO: 0x002515C0 | RVA: 0x002521C0 | VA: 0x006521C0 | code: same
// called by: titleWait
//======================================================================
int SetSoftResetEnable()
{
  g_SoftResetEnable = 1;
  return nullfunc_51();
}
// 863A54: using guessed type char g_SoftResetEnable;

//======================================================================
// GetSoftResetEnable
// FO: 0x002514C0 | RVA: 0x002520C0 | VA: 0x006520C0 | address: VERIFIED
// 1.1.0 FO: 0x002515F0 | RVA: 0x002521F0 | VA: 0x006521F0 | code: same
// called by: nobody found
//======================================================================
char GetSoftResetEnable()
{
  return g_SoftResetEnable;
}
// 863A54: using guessed type char g_SoftResetEnable;

//======================================================================
// setLanguage
// FO: 0x002514D0 | RVA: 0x002520D0 | VA: 0x006520D0 | address: VERIFIED
// 1.1.0 FO: 0x00251600 | RVA: 0x00252200 | VA: 0x00652200 | code: changed
// called by: systemStartInit
//======================================================================
void __cdecl setLanguage()
{
  pSys->eff_country_9 = 2;
  switch ( GameLangId() )
  {
    case 2:
      pSys->language_8 = 3;
      break;
    case 3:
      pSys->language_8 = 4;
      break;
    case 4:
      pSys->language_8 = 5;
      break;
    case 5:
      pSys->language_8 = 8;
      break;
    case 7:
      pSys->language_8 = 7;
      break;
    case 8:
      pSys->language_8 = 6;
      break;
    default:
      pSys->language_8 = 2;
      break;
  }
  pG->languageId_4FA3 = pSys->language_8;
}

//======================================================================
// NowLoadingCreate
// FO: 0x00251570 | RVA: 0x00252170 | VA: 0x00652170 | address: VERIFIED
// 1.1.0 FO: 0x002516D0 | RVA: 0x002522D0 | VA: 0x006522D0 | code: same
// called by: systemStartInit
//======================================================================
uint32_t NowLoadingCreate()
{
  uint32_t result; // eax

  g_IsNowLoading = 0;
  g_NowLoadingTextures[0].texturePtr_0 = 0;
  g_NowLoadingTextures[0].unkAllocedMem_20 = 0;
  g_NowLoadingTextures[1].texturePtr_0 = 0;
  g_NowLoadingTextures[1].unkAllocedMem_20 = 0;
  g_NowLoadingTextures[2].texturePtr_0 = 0;
  g_NowLoadingTextures[2].unkAllocedMem_20 = 0;
  g_NowLoadingTextures[3].texturePtr_0 = 0;
  g_NowLoadingTextures[3].unkAllocedMem_20 = 0;
  g_NowLoadingTextures[4].texturePtr_0 = 0;
  g_NowLoadingTextures[4].unkAllocedMem_20 = 0;
  g_NowLoadingTextures[5].texturePtr_0 = 0;
  g_NowLoadingTextures[5].unkAllocedMem_20 = 0;
  result = D3DTextureLoad(
             "SS\\cmn\\NowLoading.fix",
             1,
             6,
             (char *)&flt_8639C8,
             (int)&dword_863A38,
             g_NowLoadingTextures,
             (int **)&unk_862ED0);
  if ( !result )
    g_IsNotLoading = 1;
  return result;
}
// 85A673: using guessed type char g_IsNowLoading;
// 8639C8: using guessed type float flt_8639C8;
// 863A38: using guessed type int dword_863A38;
// 863A66: using guessed type char g_IsNotLoading;

//======================================================================
// NowLoadingRelease_maybe
// FO: 0x00251610 | RVA: 0x00252210 | VA: 0x00652210 | address: VERIFIED
// 1.1.0 FO: 0x00251770 | RVA: 0x00252370 | VA: 0x00652370 | code: same
// called by: nobody found
//======================================================================
void NowLoadingRelease_maybe()
{
  g_IsNotLoading = 0;
  D3DTextureReleaseSet(6, g_NowLoadingTextures);
}
// 863A66: using guessed type char g_IsNotLoading;

//======================================================================
// NowLoadingOn
// FO: 0x00251630 | RVA: 0x00252230 | VA: 0x00652230 | address: VERIFIED
// 1.1.0 FO: 0x00251790 | RVA: 0x00252390 | VA: 0x00652390 | code: same
// called by: AdasReport::move, R120Event, SceMissionEnd, Title_task, gameDiedemo, gameDoordemo, gameStageInit, retry_load_menu (+3 more)
//======================================================================
char __cdecl NowLoadingOn(int a1, char a2)
{
  DWORD v2; // eax

  if ( !g_IsNotLoading || g_IsNowLoading )
  {
    LOBYTE(v2) = a2;
    if ( a2 && !g_IsNoLoading )
      g_IsNoLoading = a2;
  }
  else
  {
    g_IsNoLoading = a2;
    dword_85A67C = a1;
    v2 = OSGetTick();
    flt_863A34 = 0.0;
    g_NowLoadingStartTick = v2;
    byte_862FD4 = 0;
    byte_85A671 = 0;
    g_IsNowLoading = 1;
  }
  return v2;
}
// 85A5B8: using guessed type int g_NowLoadingStartTick;
// 85A671: using guessed type char byte_85A671;
// 85A672: using guessed type char g_IsNoLoading;
// 85A673: using guessed type char g_IsNowLoading;
// 85A67C: using guessed type int dword_85A67C;
// 862FD4: using guessed type char byte_862FD4;
// 863A34: using guessed type float flt_863A34;
// 863A66: using guessed type char g_IsNotLoading;

//======================================================================
// NowLoadingOff
// FO: 0x002516B0 | RVA: 0x002522B0 | VA: 0x006522B0 | address: VERIFIED
// 1.1.0 FO: 0x00251810 | RVA: 0x00252410 | VA: 0x00652410 | code: same
// called by: AdasReport::init, AdasReport::room_init, MercResult::move, gameRoomInit, gameStageInit, titleAda, titleInit, titleSub (+2 more)
//======================================================================
void NowLoadingOff()
{
  g_IsNowLoading = 0;
}
// 85A673: using guessed type char g_IsNowLoading;

//======================================================================
// NowLoadingTrans
// FO: 0x002516C0 | RVA: 0x002522C0 | VA: 0x006522C0 | address: VERIFIED
// 1.1.0 FO: 0x00251820 | RVA: 0x00252420 | VA: 0x00652420 | code: changed
// called by: WinMain
//======================================================================
void NowLoadingTrans()
{
  int State; // eax
  double v1; // st7
  char v2; // bl
  DWORD v3; // ecx
  double v4; // st7
  unsigned __int8 v5; // al
  D3DTextureLoadData_mb *v6; // ecx
  double textureHeight_8; // st6
  float v8; // [esp+0h] [ebp-8h]
  float v9; // [esp+4h] [ebp-4h]

  if ( g_IsNowLoading )
  {
    if ( dword_85A67C <= 0 || (--dword_85A67C, dword_85A67C <= 0) )
    {
      State = Fade_GetState(4);
      if ( !byte_85A671 )
      {
        if ( g_IsNoLoading )
        {
          if ( State == 1 || State == 2 )
            return;
        }
        else if ( State < 3 )
        {
          return;
        }
      }
      byte_85A671 = 1;
      v1 = flt_863A34;
      if ( flt_863A34 > 0.5 )
        v2 = (int)((v1 - 0.5 + v1 - 0.5) * 128.0) + 0x7F;
      else
        v2 = 0xFF - (int)((v1 + v1) * 128.0);
      v3 = OSGetTick();
      v8 = (double)(v3 - g_NowLoadingStartTick) / 1000.0;
      v4 = 0.06666667;
      if ( v8 < 0.06666667 )
        v4 = v8;
      v9 = v4;
      flt_863A34 = v9 + flt_863A34;
      if ( flt_863A34 >= 1.0 )
        flt_863A34 = flt_863A34 - 1.0;
      g_NowLoadingStartTick = v3;
      v5 = 0;
      switch ( pSys->language_8 )
      {
        case 0u:
          v5 = 4;
          break;
        case 3u:
          v5 = 2;
          break;
        case 4u:
          v5 = 1;
          break;
        case 5u:
          v5 = 5;
          break;
        case 8u:
          v5 = 3;
          break;
        default:
          break;
      }
      v6 = &g_NowLoadingTextures[v5];
      dword_863A38 = (int)v6;
      dword_8639F8 = v5 + 0x6D;
      flt_8639C8 = 1184.0 - (double)v6->textureWidth_4;
      textureHeight_8 = (double)v6->textureHeight_8;
      word_8639ED = 0xFFFF;
      byte_8639EC = 0xFF;
      flt_8639CC = 666.0 - textureHeight_8;
      byte_8639EF = v2;
      flt_8639D8 = 0.0;
      flt_8639D4 = 0.0;
      flt_8639E0 = 1.0;
      flt_8639DC = 1.0;
      Process_Function_5E6BC0(&flt_8639C8);
      byte_862FD4 = v2;
    }
  }
}
// 85A5B8: using guessed type int g_NowLoadingStartTick;
// 85A671: using guessed type char byte_85A671;
// 85A672: using guessed type char g_IsNoLoading;
// 85A673: using guessed type char g_IsNowLoading;
// 85A67C: using guessed type int dword_85A67C;
// 862FD4: using guessed type char byte_862FD4;
// 8639C8: using guessed type float flt_8639C8;
// 8639CC: using guessed type float flt_8639CC;
// 8639D4: using guessed type float flt_8639D4;
// 8639D8: using guessed type float flt_8639D8;
// 8639DC: using guessed type float flt_8639DC;
// 8639E0: using guessed type float flt_8639E0;
// 8639EC: using guessed type char byte_8639EC;
// 8639ED: using guessed type __int16 word_8639ED;
// 8639EF: using guessed type char byte_8639EF;
// 8639F8: using guessed type int dword_8639F8;
// 863A34: using guessed type float flt_863A34;
// 863A38: using guessed type int dword_863A38;

//======================================================================
// NowLoadingDisp_Maybe
// FO: 0x00251980 | RVA: 0x00252580 | VA: 0x00652580 | address: VERIFIED
// 1.1.0 FO: 0x00251AF0 | RVA: 0x002526F0 | VA: 0x006526F0 | code: same
// called by: D3D_Shader6D, D3D_Shader6E, D3D_Shader6F, D3D_Shader70, D3D_Shader71, D3D_Shader72
//======================================================================
LPDIRECT3DTEXTURE9 __cdecl NowLoadingDisp_Maybe(int a1)
{
  return g_NowLoadingTextures[a1].texturePtr_0;
}

//======================================================================
// StartAddress
// FO: 0x002519B0 | RVA: 0x002525B0 | VA: 0x006525B0 | address: VERIFIED
// 1.1.0 FO: 0x00251B20 | RVA: 0x00252720 | VA: 0x00652720 | code: same
// address taken by: CreateMainLoopThread
//======================================================================
DWORD __stdcall StartAddress(LPVOID lpThreadParameter)
{
  return 0;
}

//======================================================================
// CreateMainLoopThread
// FO: 0x002519C0 | RVA: 0x002525C0 | VA: 0x006525C0 | address: VERIFIED
// 1.1.0 FO: 0x00251B30 | RVA: 0x00252730 | VA: 0x00652730 | code: changed
// called by: WinMain
//======================================================================
// 创建主循环线程 - 启动游戏主线程并进入无限循环
void __noreturn CreateMainLoopThread()
{
  HANDLE Thread; // eax
  void *h; // esi

  Thread = CreateThread(0, 0, StartAddress, 0, 4u, 0);
  h = Thread;
  if ( Thread )
  {
    SetThreadPriority(Thread, 0);
    ResumeThread(h);
  }
  while ( 1 )
  {
    ThreadSleep(0x21u);
    FrameRateControl_xref();
  }
}

//======================================================================
// iterator_eq_252620
// FO: 0x00251A20 | RVA: 0x00252620 | VA: 0x00652620 | address: VERIFIED
// 1.1.0 FO: 0x00251B90 | RVA: 0x00252790 | VA: 0x00652790 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall iterator_eq_252620(_DWORD *this, _DWORD *a2)
{
  return *this == *a2;
}

//======================================================================
// field_get_0_252690
// FO: 0x00251A90 | RVA: 0x00252690 | VA: 0x00652690 | address: VERIFIED
// 1.1.0 FO: 0x00251C00 | RVA: 0x00252800 | VA: 0x00652800 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_get_0_252690(void *this)
{
  return *(_DWORD *)this;
}

//======================================================================
// allocator_deallocate_2526A0
// FO: 0x00251AA0 | RVA: 0x002526A0 | VA: 0x006526A0 | address: VERIFIED
// 1.1.0 FO: 0x00251C10 | RVA: 0x00252810 | VA: 0x00652810 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __stdcall allocator_deallocate_2526A0(void *Block, int a2)
{
  free(Block);
}

//======================================================================
// allocator_deallocate_2526C0
// FO: 0x00251AC0 | RVA: 0x002526C0 | VA: 0x006526C0 | address: VERIFIED
// 1.1.0 FO: 0x00251C30 | RVA: 0x00252830 | VA: 0x00652830 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __stdcall allocator_deallocate_2526C0(void *Block, int a2)
{
  free(Block);
}

//======================================================================
// allocator_deallocate_2526E0
// FO: 0x00251AE0 | RVA: 0x002526E0 | VA: 0x006526E0 | address: VERIFIED
// 1.1.0 FO: 0x00251C50 | RVA: 0x00252850 | VA: 0x00652850 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __stdcall allocator_deallocate_2526E0(void *Block, int a2)
{
  free(Block);
}

//======================================================================
// ptr_plus_0x15_252700
// FO: 0x00251B00 | RVA: 0x00252700 | VA: 0x00652700 | address: VERIFIED
// 1.1.0 FO: 0x00251C70 | RVA: 0x00252870 | VA: 0x00652870 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl ptr_plus_0x15_252700(int a1)
{
  return a1 + 0x15;
}

//======================================================================
// ptr_plus_4_252720
// FO: 0x00251B20 | RVA: 0x00252720 | VA: 0x00652720 | address: VERIFIED
// 1.1.0 FO: 0x00251C90 | RVA: 0x00252890 | VA: 0x00652890 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl ptr_plus_4_252720(int a1)
{
  return a1 + 4;
}

//======================================================================
// ptr_plus_8_252730
// FO: 0x00251B30 | RVA: 0x00252730 | VA: 0x00652730 | address: VERIFIED
// 1.1.0 FO: 0x00251CA0 | RVA: 0x002528A0 | VA: 0x006528A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl ptr_plus_8_252730(int a1)
{
  return a1 + 8;
}

//======================================================================
// ptr_plus_0xC_252740
// FO: 0x00251B40 | RVA: 0x00252740 | VA: 0x00652740 | address: VERIFIED
// 1.1.0 FO: 0x00251CB0 | RVA: 0x002528B0 | VA: 0x006528B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl ptr_plus_0xC_252740(int a1)
{
  return a1 + 0xC;
}

//======================================================================
// allocator_deallocate_252760
// FO: 0x00251B60 | RVA: 0x00252760 | VA: 0x00652760 | address: VERIFIED
// 1.1.0 FO: 0x00251CD0 | RVA: 0x002528D0 | VA: 0x006528D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __stdcall allocator_deallocate_252760(void *Block, int a2)
{
  free(Block);
}

//======================================================================
// allocator_deallocate_252780
// FO: 0x00251B80 | RVA: 0x00252780 | VA: 0x00652780 | address: VERIFIED
// 1.1.0 FO: 0x00251CF0 | RVA: 0x002528F0 | VA: 0x006528F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __stdcall allocator_deallocate_252780(void *Block, int a2)
{
  free(Block);
}

//======================================================================
// iterator_ne_2527B0
// FO: 0x00251BB0 | RVA: 0x002527B0 | VA: 0x006527B0 | address: VERIFIED
// 1.1.0 FO: 0x00251D20 | RVA: 0x00252920 | VA: 0x00652920 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall iterator_ne_2527B0(_DWORD *this, _DWORD *a2)
{
  return *this != *a2;
}

//======================================================================
// field_set_0_2527D0
// FO: 0x00251BD0 | RVA: 0x002527D0 | VA: 0x006527D0 | address: VERIFIED
// 1.1.0 FO: 0x00251D40 | RVA: 0x00252940 | VA: 0x00652940 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall field_set_0_2527D0(_DWORD *this, int a2, int a3)
{
  *this = a2;
  return this;
}

//======================================================================
// std::_Tree_val::_Max
// FO: 0x00251BF0 | RVA: 0x002527F0 | VA: 0x006527F0 | address: VERIFIED
// 1.1.0 FO: 0x00251D60 | RVA: 0x00252960 | VA: 0x00652960 | code: same
// called by: std::_Tree::erase
//======================================================================
int __cdecl std::_Tree_val<std::_Tmap_traits<unsigned long,Mapping::LevelMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::LevelMap *>>,0>>::_Max(
        int a1)
{
  int result; // eax
  int i; // ecx

  result = a1;
  for ( i = *(_DWORD *)(a1 + 8); !*(_BYTE *)(i + 0x15); i = *(_DWORD *)(i + 8) )
    result = i;
  return result;
}

//======================================================================
// std::_Tree_val::_Min
// FO: 0x00251C20 | RVA: 0x00252820 | VA: 0x00652820 | address: VERIFIED
// 1.1.0 FO: 0x00251D90 | RVA: 0x00252990 | VA: 0x00652990 | code: same
// called by: std::_Tree::erase
//======================================================================
_DWORD *__cdecl std::_Tree_val<std::_Tmap_traits<unsigned long,Mapping::LevelMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::LevelMap *>>,0>>::_Min(
        _DWORD *a1)
{
  _DWORD *result; // eax
  int *v2; // ecx

  result = a1;
  v2 = (int *)*a1;
  if ( !*(_BYTE *)(*a1 + 0x15) )
  {
    do
    {
      result = v2;
      v2 = (int *)*v2;
    }
    while ( !*((_BYTE *)v2 + 0x15) );
  }
  return result;
}

//======================================================================
// _DWORD *__thiscall std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tmap_traits<unsigned int,CellFile *,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,CellFile *>>,0>>,std::_Iterator_base0>::operator++(
// FO: 0x00251C50 | RVA: 0x00252850 | VA: 0x00652850 | address: VERIFIED
// 1.1.0 FO: 0x00251DC0 | RVA: 0x002529C0 | VA: 0x006529C0 | code: same
// called by: copy1Fields_253CA0, std::_Tree::erase, sub_2532E0
//======================================================================
_DWORD *__thiscall std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tmap_traits<unsigned int,CellFile *,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,CellFile *>>,0>>,std::_Iterator_base0>::operator++(
        _DWORD *this)
{
  _DWORD *result; // eax
  int v2; // edx
  int **v3; // ecx
  int *j; // edx
  int i; // edx

  result = this;
  v2 = *this;
  if ( !*(_BYTE *)(*this + 0x15) )
  {
    v3 = *(int ***)(v2 + 8);
    if ( *((_BYTE *)v3 + 0x15) )
    {
      for ( i = *(_DWORD *)(v2 + 4); !*(_BYTE *)(i + 0x15); i = *(_DWORD *)(i + 4) )
      {
        if ( *result != *(_DWORD *)(i + 8) )
          break;
        *result = i;
      }
      *result = i;
    }
    else
    {
      for ( j = *v3; !*((_BYTE *)j + 0x15); j = (int *)*j )
        v3 = (int **)j;
      *result = v3;
    }
  }
  return result;
}

//======================================================================
// sub_252950
// FO: 0x00251D50 | RVA: 0x00252950 | VA: 0x00652950 | address: VERIFIED
// 1.1.0 FO: 0x00251EC0 | RVA: 0x00252AC0 | VA: 0x00652AC0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__thiscall sub_252950(_DWORD *this, char a2)
{
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// call_free_pBlock_252980
// FO: 0x00251D80 | RVA: 0x00252980 | VA: 0x00652980 | address: VERIFIED
// 1.1.0 FO: 0x00251EF0 | RVA: 0x00252AF0 | VA: 0x00652AF0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void call_free_pBlock_252980()
{
  cQlocLocalisedText *v0; // esi

  if ( pBlock )
  {
    v0 = pBlock;
    free_pBlock((void **)&pBlock->ptr_0);
    free(v0);
    pBlock = 0;
  }
}

//======================================================================
// postVSyncCallback_1
// FO: 0x00251DB0 | RVA: 0x002529B0 | VA: 0x006529B0 | address: VERIFIED
// 1.1.0 FO: 0x00251F20 | RVA: 0x00252B20 | VA: 0x00652B20 | code: same
// GameCube name: postVSyncCallback
// called by: nobody found
//======================================================================
int postVSyncCallback_1()
{
  int result; // eax

  ++vsync_cnt;
  result = system_vcnt;
  if ( vsync_cnt >= system_vcnt )
  {
    iTaskSuspend();
    return SetEvent(hVsyncEvent);
  }
  return result;
}

//======================================================================
// postVSyncCallback_0
// FO: 0x00251DF0 | RVA: 0x002529F0 | VA: 0x006529F0 | address: VERIFIED
// 1.1.0 FO: 0x00251F60 | RVA: 0x00252B60 | VA: 0x00652B60 | code: same
// GameCube name: postVSyncCallback
// address taken by: restartVSyncTimer_252A70
//======================================================================
int postVSyncCallback_0()
{
  int result; // eax

  ++vsync_cnt;
  result = system_vcnt;
  if ( vsync_cnt >= system_vcnt )
  {
    iTaskSuspend();
    return SetEvent(hVsyncEvent);
  }
  return result;
}

//======================================================================
// postVSyncCallback
// FO: 0x00251E30 | RVA: 0x00252A30 | VA: 0x00652A30 | address: VERIFIED
// 1.1.0 FO: 0x00251FA0 | RVA: 0x00252BA0 | VA: 0x00652BA0 | code: same
// address taken by: restartVSyncTimer_252A70, systemStartInit
//======================================================================
int __cdecl postVSyncCallback()
{
  int result; // eax

  ++vsync_cnt;
  result = system_vcnt;
  if ( vsync_cnt >= system_vcnt )
  {
    iTaskSuspend();
    return SetEvent(hVsyncEvent);
  }
  return result;
}

//======================================================================
// restartVSyncTimer_252A70
// FO: 0x00251E70 | RVA: 0x00252A70 | VA: 0x00652A70 | address: VERIFIED
// 1.1.0 FO: 0x00251FE0 | RVA: 0x00252BE0 | VA: 0x00652BE0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl restartVSyncTimer_252A70(int a1)
{
  DWORD v2; // eax

  setVSyncCallback(0);
  ReleaseObjectPtr(dword_862FD8);
  if ( a1 )
  {
    setVSyncCallback(0);
    VISetPostRetraceCallback(0, 0);
    v2 = OSGetTick();
    return CreateTimerThread(dword_862FD8, v2, 0x10, 0, (int)postVSyncCallback_0);
  }
  else
  {
    VISetPostRetraceCallback(postVSyncCallback, 0);
    return ReleaseObjectPtr(dword_862FD8);
  }
}
// 862FD8: using guessed type int dword_862FD8[12];

//======================================================================
// systemScreenInit
// FO: 0x00251F00 | RVA: 0x00252B00 | VA: 0x00652B00 | address: VERIFIED
// 1.1.0 FO: 0x00252070 | RVA: 0x00252C70 | VA: 0x00652C70 | code: same
// called by: systemStartInit, systemWorkInit
//======================================================================
void __cdecl systemScreenInit()
{
  ZNEAR = 100.0;
  ZFAR = 1000000.0;
  ORTHO_T = 240.0;
  system_vcnt = 2;
  ORTHO_B = -240.0;
  ORTHO_L = -320.0;
  ORTHO_R = 320.0;
  Screen.xOrig = 0.0;
  Screen.yOrig = 0.0;
  Screen.width = (float)Rmode.fbWidth;
  Screen.height = (float)Rmode.efbHeight;
  pSys->brightness_A = 0x40;
}

//======================================================================
// systemWorkInit
// FO: 0x00251FC0 | RVA: 0x00252BC0 | VA: 0x00652BC0 | address: VERIFIED
// 1.1.0 FO: 0x00252130 | RVA: 0x00252D30 | VA: 0x00652D30 | code: same
// called by: systemRestartInit
//======================================================================
void __cdecl systemWorkInit()
{
  systemScreenInit();
  pG->PrintNo_8688 = 1;
  pG->PrintNo_bak_8689 = 0xFF;
  pG->curRoomId_4FAC = 0x120;
  pG->RoomNo_next = pG->curRoomId_4FAC;
  pG->curPlType_4FC8 = PlayerType_Leon;
  pG->gameDifficulty_847C = DIFFICULTY_MEDIUM;
  pSys->brightness_A = 0x40;
  if ( dword_806F7C )
  {
    SetVolumeLevel(0);
    pSys->field_E = Get_Global_Value_Plus_100();
    SetVolumeLevel(pSys->field_E);
    dword_806F7C = 0;
  }
  pG->glunk_field_16 = Sound_Control_Function_575E20();
  pG->wideMode_17 = systemIsWideMode();
  if ( pG->wideMode_17 )
    pSys->flags_CONFIG_0[0] |= CFG_WIDE_MODE;
  else
    pSys->flags_CONFIG_0[0] &= ~CFG_WIDE_MODE;
  pG->subCostume_4FCB = 0;
  pG->plCostume_4FC9 = 0;
  pUser_name = (char *)mem_calloc(0x40u, 0, 0, 1, 0xDu);
  pG->languageId_4FA3 = pSys->language_8;
  pSys->flags_CONFIG_0[0] |= CFG_VIBRATION;
}
// 806F7C: using guessed type int dword_806F7C;

//======================================================================
// systemResetCommon
// FO: 0x00252130 | RVA: 0x00252D30 | VA: 0x00652D30 | address: VERIFIED
// 1.1.0 FO: 0x002522A0 | RVA: 0x00252EA0 | VA: 0x00652EA0 | code: same
// called by: WiiMenuReturn, WinMain, checkHardReset, systemHardReset_maybe, systemQuitCheck_unused, systemSoftReset
//======================================================================
void __cdecl systemResetCommon()
{
  int i; // eax
  bool v1; // zf

  if ( !strcmp(RK_head_check, "_reset_keep_") )
  {
    pRK->flags_CONFIG_1C = pSys->flags_CONFIG_0[0];
    pRK->language_15 = pSys->language_8;
    pRK->eff_country_16 = pSys->eff_country_9;
    pRK->game_country_17 = pG->languageId_4FA3;
    pRK->flags_EXTRA_24 = pSys->flags_EXTRA_4[0];
    pRK->flags_SYSTEM_20 = pG->Flags_SYSTEM_0_54;
    pRK->keyConfigType_92 = pSys->pad_type_B;
    pRK->field_14 = pSys->field_E;
    pRK->base_brightness_13 = pSys->brightness_A;
    pRK->field_78 = pSys->field_10;
    pRK->field_7C = pSys->field_14;
    pRK->field_80 = pSys->field_18;
    pRK->field_84 = pSys->field_1C;
    pRK->field_88 = pSys->field_20;
    pRK->field_8C = pSys->field_24;
    for ( i = 0xA; i < 0x1E; ++i )
      *(_DWORD *)&pRK->head_0[i * 4] = pSys->flags_EXTRA_4[i];
    v1 = g_SoftResetEnable == 0;
    pRK->SndMode_91 = pSys->SndMode_C;
    pRK->field_94 = pSys->SystemSave_flags_28;
    pRK->adasReportNo_93 = pSys->adasReportNo_D;
    pRK->field_B0 = pSys->field_F;
    pRK->field_98 = pSys->field_7C;
    pRK->field_9C = pSys->field_80;
    pRK->field_A0 = pSys->field_84;
    pRK->field_A4 = pSys->field_88;
    pRK->field_A8 = pSys->field_8C;
    pRK->field_AC = pSys->field_90;
    if ( !v1 )
      pRK->reset_flag_10 = 1;
  }
}
// 863A54: using guessed type char g_SoftResetEnable;

//======================================================================
// systemHardReset_maybe
// FO: 0x00252440 | RVA: 0x00253040 | VA: 0x00653040 | address: VERIFIED
// 1.1.0 FO: 0x002525B0 | RVA: 0x002531B0 | VA: 0x006531B0 | code: same
// GameCube name: systemHardReset
// called by: nobody found
//======================================================================
void __cdecl systemHardReset_maybe()
{
  systemVISetBlack(1);
  VIFlush_nullsub();
  VIWaitForRetrace();
  GXDrawDone_nullsub();
  systemResetCommon();
}

//======================================================================
// systemSoftReset
// FO: 0x00252470 | RVA: 0x00253070 | VA: 0x00653070 | address: VERIFIED
// 1.1.0 FO: 0x002525E0 | RVA: 0x002531E0 | VA: 0x006531E0 | code: same
// called by: WinMain, systemResetCheck_unused
//======================================================================
void __cdecl systemSoftReset()
{
  systemVISetBlack(1);
  VIFlush_nullsub();
  VIWaitForRetrace();
  GXDrawDone_nullsub();
  CardUsedMemFree();
  SubScreenExitCore(&SubScreenWk);
  FALSE_575340_xref();
  VibSetClear();
  cDataCtrl::initDataUnit(&DC);
  cDvd::ReadCancelAll(&Dvd);
  cAram::DmaCancelAll(&Aram);
  cSofdec::ResetPlayCancel(&Sofdec);
  TaskAllClear();
  EmReadInit();
  ReleasePlData();
  ReleaseWepData();
  cRoomData::stopRelData(&RoomData);
  SndSoftReset();
  ResetDebugAlloc();
  MemClearAllHeap();
  SndSystemReset();
  systemResetCommon();
  pG->IsMessageInit_14 = 0;
  pG->glunk_field_15 = 0;
  ScreenReSize(0x200, 0x1C0);
}

//======================================================================
// field_get_1_253190
// FO: 0x00252590 | RVA: 0x00253190 | VA: 0x00653190 | address: VERIFIED
// 1.1.0 FO: 0x00252700 | RVA: 0x00253300 | VA: 0x00653300 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_get_1_253190(_DWORD *this)
{
  return *(this + 1);
}

//======================================================================
// sub_2531A0
// FO: 0x002525A0 | RVA: 0x002531A0 | VA: 0x006531A0 | address: VERIFIED
// 1.1.0 FO: 0x00252710 | RVA: 0x00253310 | VA: 0x00653310 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_2531A0(_DWORD *this)
{
  return this[1] + 8;
}

//======================================================================
// sub_2531B0
// FO: 0x002525B0 | RVA: 0x002531B0 | VA: 0x006531B0 | address: VERIFIED
// 1.1.0 FO: 0x00252720 | RVA: 0x00253320 | VA: 0x00653320 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_2531B0(_DWORD *this)
{
  return *(this + 1) + 4;
}

//======================================================================
// field_set_0_2531E0
// FO: 0x002525E0 | RVA: 0x002531E0 | VA: 0x006531E0 | address: VERIFIED
// 1.1.0 FO: 0x00252750 | RVA: 0x00253350 | VA: 0x00653350 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall field_set_0_2531E0(_DWORD *this, int a2, int a3)
{
  *this = a2;
  return this;
}

//======================================================================
// std::_Tree::_Lrotate
// FO: 0x00252600 | RVA: 0x00253200 | VA: 0x00653200 | address: VERIFIED
// 1.1.0 FO: 0x00252770 | RVA: 0x00253370 | VA: 0x00653370 | code: same
//======================================================================
_DWORD *__thiscall std::_Tree<std::_Tset_traits<std::pair<int,int>,std::less<std::pair<int,int>>,std::allocator<std::pair<int,int>>,0>>::_Lrotate(
        _DWORD *this,
        int a2)
{
  _DWORD *result; // eax
  int v3; // ecx
  _DWORD *v4; // ecx

  result = *(_DWORD **)(a2 + 8);
  *(_DWORD *)(a2 + 8) = *result;
  if ( !*(_BYTE *)(*result + 0x15) )
    *(_DWORD *)(*result + 4) = a2;
  result[1] = *(_DWORD *)(a2 + 4);
  v3 = *(this + 1);
  if ( a2 == *(_DWORD *)(v3 + 4) )
  {
    *(_DWORD *)(v3 + 4) = result;
    *result = a2;
    *(_DWORD *)(a2 + 4) = result;
  }
  else
  {
    v4 = *(_DWORD **)(a2 + 4);
    if ( a2 == *v4 )
      *v4 = result;
    else
      v4[2] = result;
    *result = a2;
    *(_DWORD *)(a2 + 4) = result;
  }
  return result;
}

//======================================================================
// std::_Tree::_Rrotate
// FO: 0x00252670 | RVA: 0x00253270 | VA: 0x00653270 | address: VERIFIED
// 1.1.0 FO: 0x002527E0 | RVA: 0x002533E0 | VA: 0x006533E0 | code: same
//======================================================================
int __thiscall std::_Tree<std::_Tmap_traits<unsigned long,Mapping::LevelMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::LevelMap *>>,0>>::_Rrotate(
        _DWORD *this,
        _DWORD *a2)
{
  int result; // eax
  int v3; // esi
  int v4; // ecx
  _DWORD *v5; // ecx

  result = *a2;
  *a2 = *(_DWORD *)(*a2 + 8);
  v3 = *(_DWORD *)(result + 8);
  if ( !*(_BYTE *)(v3 + 0x15) )
    *(_DWORD *)(v3 + 4) = a2;
  *(_DWORD *)(result + 4) = a2[1];
  v4 = *(this + 1);
  if ( a2 == *(_DWORD **)(v4 + 4) )
  {
    *(_DWORD *)(v4 + 4) = result;
    *(_DWORD *)(result + 8) = a2;
    a2[1] = result;
  }
  else
  {
    v5 = (_DWORD *)a2[1];
    if ( a2 == (_DWORD *)v5[2] )
      v5[2] = result;
    else
      *v5 = result;
    *(_DWORD *)(result + 8) = a2;
    a2[1] = result;
  }
  return result;
}

//======================================================================
// sub_2532E0
// FO: 0x002526E0 | RVA: 0x002532E0 | VA: 0x006532E0 | address: VERIFIED
// 1.1.0 FO: 0x00252850 | RVA: 0x00253450 | VA: 0x00653450 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__thiscall sub_2532E0(_DWORD *this)
{
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tmap_traits<unsigned int,CellFile *,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,CellFile *>>,0>>,std::_Iterator_base0>::operator++(this);
  return this;
}

//======================================================================
// sub_253320
// FO: 0x00252720 | RVA: 0x00253320 | VA: 0x00653320 | address: VERIFIED
// 1.1.0 FO: 0x00252890 | RVA: 0x00253490 | VA: 0x00653490 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_BYTE *__cdecl sub_253320(_BYTE *a1, _BYTE *a2)
{
  char v3; // cl

  v3 = *a1;
  *a1 = *a2;
  *a2 = v3;
  return a1;
}

//======================================================================
// systemStartInit
// FO: 0x00252760 | RVA: 0x00253360 | VA: 0x00653360 | address: VERIFIED
// 1.1.0 FO: 0x002528D0 | RVA: 0x002534D0 | VA: 0x006534D0 | code: same
// called by: WinMain
//======================================================================
void __cdecl systemStartInit()
{
  bzero(pG, 0x8690u);
  hVsyncEvent = CreateEventA(0, 0, 0, "VsyncEvent");
  MemAlloc();
  ThunkTo55A960();
  setLanguage();
  RomFontSetting();
  if ( (OSGetConsoleType() & 0xF0000000) != 0 )
    pG->IsDevConsole_0 = 1;
  VIInit_nullsub();
  systemVISetBlack(1);
  LCEnable();
  VIWaitForRetrace();
  setVSyncCallback(0);
  ReleaseObjectPtr(dword_862FD8);
  VISetPostRetraceCallback(postVSyncCallback, 0);
  ReleaseObjectPtr(dword_862FD8);
  PadInit();
  WPadInit_nullsub();
  SystemMemInit();
  GXInit_0(0, 0);
  cDvd::Init(&Dvd);
  CardInit();
  nullfunc_109();
  TaskSchedulerInit();
  systemScreenInit();
  Render_init();
  LightSetInit();
  RndInit(0xD37u);
  InitOt();
  SndInit();
  ADXPC_Init();
  usrScrShaderInit::CreateVertexShader();
  XAudio2_Init();
  InitializeGameState();
  LoadJapaneseUITextures();
  SofdecInit();
  IDSystem::gameInit(&IdSys, 0xA0);
  IdTexGameInit();
  MessageControl::init(&cMesCtrl);
  IconDataRead_nullsub_maybe();
  reset_check_2133 = 0;
  FALSE_573F40_xref();
  bGameWaitPlay = 0;
  nullf_573F50((int)setGameWaitPlay);
  NowLoadingCreate();
}
// 62F8: using guessed type int j_LCEnable(void);
// 862FD8: using guessed type int dword_862FD8[12];
// 863A64: using guessed type char bGameWaitPlay;
// 863A65: using guessed type char reset_check_2133;

//======================================================================
// systemRestartInit
// FO: 0x00252910 | RVA: 0x00253510 | VA: 0x00653510 | address: VERIFIED
// 1.1.0 FO: 0x00252A80 | RVA: 0x00253680 | VA: 0x00653680 | code: same
// called by: WinMain
//======================================================================
void __cdecl systemRestartInit()
{
  int i; // esi

  InitArrayStructure();
  PadInit();
  removed_release_func();
  bzero(&pG->glunk_field_1C, 0x8674u);
  MemReplaceHeap(0, 1u);
  MemSetCurrentHeap(1u);
  MemReplaceHeap(5u, 6u);
  MemSetCurrentDbgHeap(6u);
  systemWorkInit();
  InitOt();
  FadeInit();
  CinescoInit();
  IDSystem::roomInit(&IdSys);
  for ( i = 0; i < 0x10; ++i )
    MessageControl::Delete(&cMesCtrl, i);
  cDataCtrl::init(&DC);
  AllocDrawTmpBuf();
  EmMgr.m_Array_4 = 0;
  EmMgr.m_nArray_8 = 0;
  EmMgr.m_pAlive_14 = 0;
  ObjMgr.m_Array_4 = 0;
  ObjMgr.m_nArray_8 = 0;
  ObjMgr.m_pAlive_14 = 0;
  cLightMgr::init(&LightMgr, 0);
  EspInit();
  RoomTexInit();
  EspgenInit();
  CtrlMgr.m_Array_4 = 0;
  CtrlMgr.m_nArray_8 = 0;
  CtrlMgr.m_pAlive_14 = 0;
  ShadowInit();
  FilterInit();
  ClothInit();
  Cockpit::gameInit(&Cckpt);
  cRoomData::init(&RoomData);
  TexRenderMgrInit();
  ItemModelInit();
  EtcModelInit();
  EventMgr::init(&EvtMgr);
  CameraGameInit();
  VIEW::gameInit(&View, &pG->Camera_74);
  SndInit2();
  SetMemoryCardRange(0, 4u, 0);
  if ( pG->wideMode_17 )
    pSys->flags_CONFIG_0[0] |= CFG_WIDE_MODE;
  else
    pSys->flags_CONFIG_0[0] &= ~CFG_WIDE_MODE;
  bio4_GXSetCopyClear(g_sysBgColor, 0xFFFFFFu);
  if ( !g_IsStartErrorHandling )
    GXCopyDisp(pCurrent_buff, 1);
  pG->Flags_DEBUG_3_6C |= DBG_FOG_FAR_GREEN;
}
// 863A60: using guessed type int g_IsStartErrorHandling;

//======================================================================
// checkHardReset
// FO: 0x00252B20 | RVA: 0x00253720 | VA: 0x00653720 | address: VERIFIED
// 1.1.0 FO: 0x00252C90 | RVA: 0x00253890 | VA: 0x00653890 | code: same
// called by: cDvd::ErrCheck, cDvd::readProcMain
//======================================================================
bool __cdecl checkHardReset()
{
  if ( reset_check_2133 != 1 )
    return 0;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_CARD_ACCESS) != 0 )
  {
    reset_check_2133 = 0;
    FALSE_573F40_xref();
  }
  else
  {
    systemVISetBlack(1);
    VIFlush_nullsub();
    VIWaitForRetrace();
    GXDrawDone_nullsub();
    systemResetCommon();
    TaskAllClear();
    SndDriverQuit();
    ADXM_ShutdownFramework();
    nullfunc_79();
  }
  reset_check_2133 = 0;
  return 1;
}
// 863A65: using guessed type char reset_check_2133;

//======================================================================
// systemQuitCheck_unused
// FO: 0x00252BC0 | RVA: 0x002537C0 | VA: 0x006537C0 | address: VERIFIED
// 1.1.0 FO: 0x00252D30 | RVA: 0x00253930 | VA: 0x00653930 | code: same
// called by: nobody found
//======================================================================
char systemQuitCheck_unused()
{
  if ( reset_check_2133 != 1 )
    return 0;
  systemVISetBlack(1);
  VIFlush_nullsub();
  VIWaitForRetrace();
  GXDrawDone_nullsub();
  systemResetCommon();
  TaskAllClear();
  SndDriverQuit();
  ADXM_ShutdownFramework();
  nullfunc_79();
  gGameState->ExitState_C = 1;
  PostQuitMessage(0);
  reset_check_2133 = 0;
  return 1;
}
// 863A65: using guessed type char reset_check_2133;

//======================================================================
// systemResetCheck_unused
// FO: 0x00252C30 | RVA: 0x00253830 | VA: 0x00653830 | address: VERIFIED
// 1.1.0 FO: 0x00252DA0 | RVA: 0x002539A0 | VA: 0x006539A0 | code: same
// GameCube name: systemResetCheck
// called by: nobody found
//======================================================================
bool __cdecl systemResetCheck_unused()
{
  if ( (pG->Flags_SYSTEM_0_54 & SYS_SOFT_RESET) != 0 )
  {
    StopWatch::Start(&g_CommonStopWatch);
    if ( (pG->Flags_SYSTEM_0_54 & (SYS_CARD_ACCESS|SYS_SSCRN_EXEC)) == 0 )
    {
      systemSoftReset();
      setE7C4FCTo1_nullsub();
      GXProcessQueueCheck();
      R10bGameOver();
      MovDemoSet(0);
      return 1;
    }
    bGameWaitPlay = 0;
    nullf_573F50((int)setGameWaitPlay);
  }
  return 0;
}
// 863A64: using guessed type char bGameWaitPlay;

//======================================================================
// WiiMenuReturn
// FO: 0x00252CB0 | RVA: 0x002538B0 | VA: 0x006538B0 | address: VERIFIED
// 1.1.0 FO: 0x00252E20 | RVA: 0x00253A20 | VA: 0x00653A20 | code: same
// called by: nobody found
//======================================================================
void WiiMenuReturn()
{
  SndAllStop();
  systemVISetBlack(1);
  VIFlush_nullsub();
  VIWaitForRetrace();
  GXDrawDone_nullsub();
  systemResetCommon();
  TaskAllClear();
  SndDriverQuit();
  ADXM_ShutdownFramework();
  OSResetSystem_nullsub_maybe();
}

//======================================================================
// std::_Tree::_Erase
// FO: 0x00252D00 | RVA: 0x00253900 | VA: 0x00653900 | address: VERIFIED
// 1.1.0 FO: 0x00252E70 | RVA: 0x00253A70 | VA: 0x00653A70 | code: same
// called by: std::_Tree::clear
//======================================================================
void __stdcall std::_Tree<std::_Tmap_traits<unsigned long,Mapping::ActMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::ActMap *>>,0>>::_Erase(
        void **Block)
{
  void **v1; // edi
  void **i; // esi

  v1 = Block;
  for ( i = Block; !*((_BYTE *)i + 0x15); v1 = i )
  {
    std::_Tree<std::_Tmap_traits<unsigned long,Mapping::ActMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::ActMap *>>,0>>::_Erase((void **)i[2]);
    i = (void **)*i;
    free(v1);
  }
}

//======================================================================
// wrap_free_253950
// FO: 0x00252D50 | RVA: 0x00253950 | VA: 0x00653950 | address: VERIFIED
// 1.1.0 FO: 0x00252EC0 | RVA: 0x00253AC0 | VA: 0x00653AC0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall wrap_free_253950(void **this)
{
  free(*(this + 1));
}

//======================================================================
// field_set_0_253960
// FO: 0x00252D60 | RVA: 0x00253960 | VA: 0x00653960 | address: VERIFIED
// 1.1.0 FO: 0x00252ED0 | RVA: 0x00253AD0 | VA: 0x00653AD0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall field_set_0_253960(_DWORD *this, int a2, int a3)
{
  *this = a2;
  return this;
}

//======================================================================
// sub_253990
// FO: 0x00252D90 | RVA: 0x00253990 | VA: 0x00653990 | address: VERIFIED
// 1.1.0 FO: 0x00252F00 | RVA: 0x00253B00 | VA: 0x00653B00 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__thiscall sub_253990(_DWORD **this, _DWORD *a2)
{
  _DWORD *result; // eax

  result = a2;
  *a2 = *this[1];
  return result;
}

//======================================================================
// std::_Tree::erase
// FO: 0x00252DC0 | RVA: 0x002539C0 | VA: 0x006539C0 | address: VERIFIED
// 1.1.0 FO: 0x00252F30 | RVA: 0x00253B30 | VA: 0x00653B30 | code: same
//======================================================================
int *__thiscall std::_Tree<std::_Tmap_traits<unsigned int,TriggerSystem::CTrigger *,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,TriggerSystem::CTrigger *>>,0>>::erase(
        _DWORD *this,
        int *a2,
        int a3)
{
  int *v3; // ebx
  int v4; // edi
  int v5; // eax
  int v6; // esi
  _DWORD *v7; // ecx
  int v8; // eax
  _DWORD *v9; // eax
  int v10; // ecx
  int v11; // ecx
  int *v12; // ecx
  char v13; // cl
  _DWORD *i; // ecx
  _BYTE *v15; // eax
  int v16; // eax
  _BYTE *Block; // [esp+10h] [ebp-8h]

  v3 = (int *)a3;
  if ( *(_BYTE *)(a3 + 0x15) )
    std::_Xout_of_range("invalid map/set<T> iterator");
  Block = (_BYTE *)a3;
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tmap_traits<unsigned int,CellFile *,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,CellFile *>>,0>>,std::_Iterator_base0>::operator++(&a3);
  if ( *(_BYTE *)(*v3 + 0x15) )
  {
    v4 = v3[2];
LABEL_8:
    v6 = v3[1];
    if ( !*(_BYTE *)(v4 + 0x15) )
      *(_DWORD *)(v4 + 4) = v6;
    v7 = this;
    v8 = *(this + 1);
    if ( *(int **)(v8 + 4) == v3 )
    {
      *(_DWORD *)(v8 + 4) = v4;
    }
    else if ( *(int **)v6 == v3 )
    {
      *(_DWORD *)v6 = v4;
    }
    else
    {
      *(_DWORD *)(v6 + 8) = v4;
    }
    if ( *(int **)*(this + 1) == v3 )
    {
      if ( *(_BYTE *)(v4 + 0x15) )
      {
        v9 = (_DWORD *)v6;
      }
      else
      {
        v9 = std::_Tree_val<std::_Tmap_traits<unsigned long,Mapping::LevelMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::LevelMap *>>,0>>::_Min((_DWORD *)v4);
        v7 = this;
      }
      *(_DWORD *)v7[1] = v9;
    }
    v10 = v7[1];
    if ( *(int **)(v10 + 8) == v3 )
    {
      if ( *(_BYTE *)(v4 + 0x15) )
        *(_DWORD *)(v10 + 8) = v6;
      else
        *(_DWORD *)(v10 + 8) = std::_Tree_val<std::_Tmap_traits<unsigned long,Mapping::LevelMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::LevelMap *>>,0>>::_Max(v4);
    }
    goto LABEL_35;
  }
  if ( *(_BYTE *)(v3[2] + 0x15) )
  {
    v4 = *v3;
    goto LABEL_8;
  }
  v5 = a3;
  v4 = *(_DWORD *)(a3 + 8);
  if ( (int *)a3 == v3 )
    goto LABEL_8;
  *(_DWORD *)(*v3 + 4) = a3;
  *(_DWORD *)v5 = *v3;
  if ( v5 == v3[2] )
  {
    v6 = v5;
  }
  else
  {
    v6 = *(_DWORD *)(v5 + 4);
    if ( !*(_BYTE *)(v4 + 0x15) )
      *(_DWORD *)(v4 + 4) = v6;
    *(_DWORD *)v6 = v4;
    *(_DWORD *)(v5 + 8) = v3[2];
    *(_DWORD *)(v3[2] + 4) = v5;
  }
  v11 = *(this + 1);
  if ( *(int **)(v11 + 4) == v3 )
  {
    *(_DWORD *)(v11 + 4) = v5;
  }
  else
  {
    v12 = (int *)v3[1];
    if ( (int *)*v12 == v3 )
      *v12 = v5;
    else
      v12[2] = v5;
  }
  *(_DWORD *)(v5 + 4) = v3[1];
  v13 = *(_BYTE *)(v5 + 0x14);
  *(_BYTE *)(v5 + 0x14) = *((_BYTE *)v3 + 0x14);
  *((_BYTE *)v3 + 0x14) = v13;
LABEL_35:
  if ( Block[0x14] == 1 )
  {
    for ( i = this; v4 != *(_DWORD *)(i[1] + 4); v6 = *(_DWORD *)(v6 + 4) )
    {
      if ( *(_BYTE *)(v4 + 0x14) != 1 )
        break;
      v15 = *(_BYTE **)v6;
      if ( v4 == *(_DWORD *)v6 )
      {
        v15 = *(_BYTE **)(v6 + 8);
        if ( !v15[0x14] )
        {
          v15[0x14] = 1;
          *(_BYTE *)(v6 + 0x14) = 0;
          std::_Tree<std::_Tset_traits<std::pair<int,int>,std::less<std::pair<int,int>>,std::allocator<std::pair<int,int>>,0>>::_Lrotate(
            i,
            v6);
          v15 = *(_BYTE **)(v6 + 8);
          i = this;
        }
        if ( v15[0x15] )
          goto LABEL_53;
        if ( *(_BYTE *)(*(_DWORD *)v15 + 0x14) != 1 || *(_BYTE *)(*((_DWORD *)v15 + 2) + 0x14) != 1 )
        {
          if ( *(_BYTE *)(*((_DWORD *)v15 + 2) + 0x14) == 1 )
          {
            *(_BYTE *)(*(_DWORD *)v15 + 0x14) = 1;
            v15[0x14] = 0;
            std::_Tree<std::_Tmap_traits<unsigned long,Mapping::LevelMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::LevelMap *>>,0>>::_Rrotate(
              i,
              v15);
            v15 = *(_BYTE **)(v6 + 8);
            i = this;
          }
          v15[0x14] = *(_BYTE *)(v6 + 0x14);
          *(_BYTE *)(v6 + 0x14) = 1;
          *(_BYTE *)(*((_DWORD *)v15 + 2) + 0x14) = 1;
          std::_Tree<std::_Tset_traits<std::pair<int,int>,std::less<std::pair<int,int>>,std::allocator<std::pair<int,int>>,0>>::_Lrotate(
            i,
            v6);
          break;
        }
      }
      else
      {
        if ( !v15[0x14] )
        {
          v15[0x14] = 1;
          *(_BYTE *)(v6 + 0x14) = 0;
          std::_Tree<std::_Tmap_traits<unsigned long,Mapping::LevelMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::LevelMap *>>,0>>::_Rrotate(
            i,
            (_DWORD *)v6);
          v15 = *(_BYTE **)v6;
          i = this;
        }
        if ( v15[0x15] )
          goto LABEL_53;
        if ( *(_BYTE *)(*((_DWORD *)v15 + 2) + 0x14) != 1 || *(_BYTE *)(*(_DWORD *)v15 + 0x14) != 1 )
        {
          if ( *(_BYTE *)(*(_DWORD *)v15 + 0x14) == 1 )
          {
            *(_BYTE *)(*((_DWORD *)v15 + 2) + 0x14) = 1;
            v15[0x14] = 0;
            std::_Tree<std::_Tset_traits<std::pair<int,int>,std::less<std::pair<int,int>>,std::allocator<std::pair<int,int>>,0>>::_Lrotate(
              i,
              (int)v15);
            v15 = *(_BYTE **)v6;
            i = this;
          }
          v15[0x14] = *(_BYTE *)(v6 + 0x14);
          *(_BYTE *)(v6 + 0x14) = 1;
          *(_BYTE *)(*(_DWORD *)v15 + 0x14) = 1;
          std::_Tree<std::_Tmap_traits<unsigned long,Mapping::LevelMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::LevelMap *>>,0>>::_Rrotate(
            i,
            (_DWORD *)v6);
          break;
        }
      }
      v15[0x14] = 0;
LABEL_53:
      v4 = v6;
    }
    *(_BYTE *)(v4 + 0x14) = 1;
  }
  free(Block);
  v16 = *(this + 2);
  if ( v16 )
    *(this + 2) = v16 - 1;
  *a2 = a3;
  return a2;
}

//======================================================================
// copy1Fields_253CA0
// FO: 0x002530A0 | RVA: 0x00253CA0 | VA: 0x00653CA0 | address: VERIFIED
// 1.1.0 FO: 0x00253210 | RVA: 0x00253E10 | VA: 0x00653E10 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// STL tree iterator post-increment operation
_DWORD *__thiscall copy1Fields_253CA0(_DWORD *this, _DWORD *a2, int a3)
{
  *a2 = *this;
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tmap_traits<unsigned int,CellFile *,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,CellFile *>>,0>>,std::_Iterator_base0>::operator++(this);
  return a2;
}

//======================================================================
// copy1Fields_253CE0
// FO: 0x002530E0 | RVA: 0x00253CE0 | VA: 0x00653CE0 | address: VERIFIED
// 1.1.0 FO: 0x00253250 | RVA: 0x00253E50 | VA: 0x00653E50 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy1Fields_253CE0(_DWORD *this, _DWORD *a2)
{
  *a2 = *(this + 1);
  return a2;
}

//======================================================================
// std::_Tree::clear
// FO: 0x00253100 | RVA: 0x00253D00 | VA: 0x00653D00 | address: VERIFIED
// 1.1.0 FO: 0x00253270 | RVA: 0x00253E70 | VA: 0x00653E70 | code: same
// called by: ReleaseBlock0, std::_Tree::erase
//======================================================================
int __thiscall std::_Tree<std::_Tmap_traits<unsigned long,Mapping::ActMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::ActMap *>>,0>>::clear(
        _DWORD *this)
{
  _DWORD *v2; // ebx
  _DWORD *i; // esi
  int result; // eax

  v2 = *(_DWORD **)(*(this + 1) + 4);
  for ( i = v2; !*((_BYTE *)i + 0x15); v2 = i )
  {
    std::_Tree<std::_Tmap_traits<unsigned long,Mapping::ActMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::ActMap *>>,0>>::_Erase((void **)i[2]);
    i = (_DWORD *)*i;
    free(v2);
  }
  *(_DWORD *)(*(this + 1) + 4) = *(this + 1);
  *(_DWORD *)*(this + 1) = *(this + 1);
  result = *(this + 1);
  *(_DWORD *)(result + 8) = result;
  *(this + 2) = 0;
  return result;
}

//======================================================================
// vector_tidy_253D60
// FO: 0x00253160 | RVA: 0x00253D60 | VA: 0x00653D60 | address: VERIFIED
// 1.1.0 FO: 0x002532D0 | RVA: 0x00253ED0 | VA: 0x00653ED0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall vector_tidy_253D60(int this)
{
  if ( *(_DWORD *)this )
    free(*(void **)this);
  *(_DWORD *)this = 0;
  *(_DWORD *)(this + 4) = 0;
  *(_DWORD *)(this + 8) = 0;
}

//======================================================================
// vector_tidy_253DA0
// FO: 0x002531A0 | RVA: 0x00253DA0 | VA: 0x00653DA0 | address: VERIFIED
// 1.1.0 FO: 0x00253310 | RVA: 0x00253F10 | VA: 0x00653F10 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall vector_tidy_253DA0(int this)
{
  if ( *(_DWORD *)this )
    free(*(void **)this);
  *(_DWORD *)this = 0;
  *(_DWORD *)(this + 4) = 0;
  *(_DWORD *)(this + 8) = 0;
}

//======================================================================
// std::_Tree::erase
// FO: 0x002531E0 | RVA: 0x00253DE0 | VA: 0x00653DE0 | address: VERIFIED
// 1.1.0 FO: 0x00253350 | RVA: 0x00253F50 | VA: 0x00653F50 | code: same
//======================================================================
int *__thiscall std::_Tree<std::_Tmap_traits<unsigned long,Mapping::LevelMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::LevelMap *>>,0>>::erase(
        _DWORD *this,
        int *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  _DWORD *v5; // eax
  _DWORD *v6; // ecx
  int v8; // edx
  int **v9; // eax
  _DWORD *v10; // ecx
  int *j; // eax
  int i; // eax
  int v13; // [esp+4h] [ebp-4h] BYREF

  v5 = (_DWORD *)*(this + 1);
  v6 = a3;
  if ( a3 == (_DWORD *)*v5 && a4 == v5 )
  {
    std::_Tree<std::_Tmap_traits<unsigned long,Mapping::ActMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::ActMap *>>,0>>::clear(this);
    *a2 = *(_DWORD *)*(this + 1);
    return a2;
  }
  else
  {
    for ( ; a3 != a4; v6 = a3 )
    {
      v8 = (int)v6;
      if ( !*((_BYTE *)v6 + 0x15) )
      {
        v9 = (int **)v6[2];
        if ( *((_BYTE *)v9 + 0x15) )
        {
          for ( i = v6[1]; !*(_BYTE *)(i + 0x15); i = *(_DWORD *)(i + 4) )
          {
            if ( v6 != *(_DWORD **)(i + 8) )
              break;
            v6 = (_DWORD *)i;
          }
          a3 = (_DWORD *)i;
        }
        else
        {
          v10 = (_DWORD *)v6[2];
          for ( j = *v9; !*((_BYTE *)j + 0x15); j = (int *)*j )
            v10 = j;
          a3 = v10;
        }
      }
      std::_Tree<std::_Tmap_traits<unsigned int,TriggerSystem::CTrigger *,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,TriggerSystem::CTrigger *>>,0>>::erase(
        this,
        &v13,
        v8);
    }
    *a2 = (int)v6;
    return a2;
  }
}

//======================================================================
// vector_tidy_253ED0
// FO: 0x002532D0 | RVA: 0x00253ED0 | VA: 0x00653ED0 | address: VERIFIED
// 1.1.0 FO: 0x00253440 | RVA: 0x00254040 | VA: 0x00654040 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall vector_tidy_253ED0(int this)
{
  if ( *(_DWORD *)this )
    free(*(void **)this);
  *(_DWORD *)this = 0;
  *(_DWORD *)(this + 4) = 0;
  *(_DWORD *)(this + 8) = 0;
}

//======================================================================
// vector_tidy_253F10
// FO: 0x00253310 | RVA: 0x00253F10 | VA: 0x00653F10 | address: VERIFIED
// 1.1.0 FO: 0x00253480 | RVA: 0x00254080 | VA: 0x00654080 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall vector_tidy_253F10(int this)
{
  if ( *(_DWORD *)this )
    free(*(void **)this);
  *(_DWORD *)this = 0;
  *(_DWORD *)(this + 4) = 0;
  *(_DWORD *)(this + 8) = 0;
}

//======================================================================
// sub_253F50
// FO: 0x00253350 | RVA: 0x00253F50 | VA: 0x00653F50 | address: VERIFIED
// 1.1.0 FO: 0x002534C0 | RVA: 0x002540C0 | VA: 0x006540C0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int *__thiscall sub_253F50(int this)
{
  int v2; // [esp+0h] [ebp-4h] BYREF

  v2 = this;
  return std::_Tree<std::_Tmap_traits<unsigned long,Mapping::LevelMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::LevelMap *>>,0>>::erase(
           (_DWORD *)this,
           &v2,
           **(_DWORD ***)(this + 4),
           *(_DWORD **)(this + 4));
}

//======================================================================
// sub_253F90
// FO: 0x00253390 | RVA: 0x00253F90 | VA: 0x00653F90 | address: VERIFIED
// 1.1.0 FO: 0x00253500 | RVA: 0x00254100 | VA: 0x00654100 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void __thiscall sub_253F90(int this)
{
  int v2; // [esp+4h] [ebp-4h] BYREF

  std::_Tree<std::_Tmap_traits<unsigned long,Mapping::LevelMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::LevelMap *>>,0>>::erase(
    (_DWORD *)this,
    &v2,
    **(_DWORD ***)(this + 4),
    *(_DWORD **)(this + 4));
  free(*(void **)(this + 4));
}

//======================================================================
// vector_tidy_253FD0
// FO: 0x002533D0 | RVA: 0x00253FD0 | VA: 0x00653FD0 | address: VERIFIED
// 1.1.0 FO: 0x00253540 | RVA: 0x00254140 | VA: 0x00654140 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall vector_tidy_253FD0(int this)
{
  if ( *(_DWORD *)this )
    free(*(void **)this);
  *(_DWORD *)this = 0;
  *(_DWORD *)(this + 4) = 0;
  *(_DWORD *)(this + 8) = 0;
}

//======================================================================
// sub_254020
// FO: 0x00253420 | RVA: 0x00254020 | VA: 0x00654020 | address: VERIFIED
// 1.1.0 FO: 0x00253590 | RVA: 0x00254190 | VA: 0x00654190 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// Erase STL map entries and free memory
void __thiscall sub_254020(int this)
{
  int v2; // [esp+4h] [ebp-4h] BYREF

  std::_Tree<std::_Tmap_traits<unsigned long,Mapping::LevelMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::LevelMap *>>,0>>::erase(
    (_DWORD *)this,
    &v2,
    **(_DWORD ***)(this + 4),
    *(_DWORD **)(this + 4));
  free(*(void **)(this + 4));
}

//======================================================================
// vector_tidy_254060
// FO: 0x00253460 | RVA: 0x00254060 | VA: 0x00654060 | address: VERIFIED
// 1.1.0 FO: 0x002535D0 | RVA: 0x002541D0 | VA: 0x006541D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall vector_tidy_254060(int this)
{
  if ( *(_DWORD *)this )
    free(*(void **)this);
  *(_DWORD *)this = 0;
  *(_DWORD *)(this + 4) = 0;
  *(_DWORD *)(this + 8) = 0;
}

//======================================================================
// vector_tidy_2540A0
// FO: 0x002534A0 | RVA: 0x002540A0 | VA: 0x006540A0 | address: VERIFIED
// 1.1.0 FO: 0x00253610 | RVA: 0x00254210 | VA: 0x00654210 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall vector_tidy_2540A0(int this)
{
  if ( *(_DWORD *)this )
    free(*(void **)this);
  *(_DWORD *)this = 0;
  *(_DWORD *)(this + 4) = 0;
  *(_DWORD *)(this + 8) = 0;
}

//======================================================================
// vector_tidy_2540E0
// FO: 0x002534E0 | RVA: 0x002540E0 | VA: 0x006540E0 | address: VERIFIED
// 1.1.0 FO: 0x00253650 | RVA: 0x00254250 | VA: 0x00654250 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall vector_tidy_2540E0(int this)
{                                               // 释放内存并清零结构体前12字节
  if ( *(_DWORD *)this )
    free(*(void **)this);
  *(_DWORD *)this = 0;
  *(_DWORD *)(this + 4) = 0;
  *(_DWORD *)(this + 8) = 0;
}

//======================================================================
// ReleaseBlock0
// FO: 0x00253520 | RVA: 0x00254120 | VA: 0x00654120 | address: VERIFIED
// 1.1.0 FO: 0x00253690 | RVA: 0x00254290 | VA: 0x00654290 | code: same
// called by: WinMain, call_ReleaseBlock0_2542E0, call_ReleaseBlock0_254310
//======================================================================
void __thiscall ReleaseBlock0(int this)
{
  int v2; // [esp+Ch] [ebp-4h] BYREF

  std::_Tree<std::_Tmap_traits<unsigned long,Mapping::ActMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::ActMap *>>,0>>::clear((_DWORD *)(this + 0x180));
  std::_Tree<std::_Tmap_traits<unsigned long,Mapping::ActMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::ActMap *>>,0>>::clear((_DWORD *)(this + 0x190));
  if ( *(_DWORD *)(this + 0x1A0) )
    free(*(void **)(this + 0x1A0));
  *(_DWORD *)(this + 0x1A0) = 0;
  *(_DWORD *)(this + 0x1A4) = 0;
  *(_DWORD *)(this + 0x1A8) = 0;
  std::_Tree<std::_Tmap_traits<unsigned long,Mapping::LevelMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::LevelMap *>>,0>>::erase(
    (_DWORD *)(this + 0x190),
    &v2,
    **(_DWORD ***)(this + 0x194),
    *(_DWORD **)(this + 0x194));
  free(*(void **)(this + 0x194));
  std::_Tree<std::_Tmap_traits<unsigned long,Mapping::LevelMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::LevelMap *>>,0>>::erase(
    (_DWORD *)(this + 0x180),
    &v2,
    **(_DWORD ***)(this + 0x184),
    *(_DWORD **)(this + 0x184));
  free(*(void **)(this + 0x184));
  if ( *(_DWORD *)(this + 0x70) )
    free(*(void **)(this + 0x70));
  *(_DWORD *)(this + 0x70) = 0;
  *(_DWORD *)(this + 0x74) = 0;
  *(_DWORD *)(this + 0x78) = 0;
  if ( *(_DWORD *)(this + 0x60) )
    free(*(void **)(this + 0x60));
  *(_DWORD *)(this + 0x60) = 0;
  *(_DWORD *)(this + 0x64) = 0;
  *(_DWORD *)(this + 0x68) = 0;
  if ( *(_DWORD *)(this + 0x50) )
    free(*(void **)(this + 0x50));
  *(_DWORD *)(this + 0x50) = 0;
  *(_DWORD *)(this + 0x54) = 0;
  *(_DWORD *)(this + 0x58) = 0;
  if ( *(_DWORD *)(this + 0x40) )
    free(*(void **)(this + 0x40));
  *(_DWORD *)(this + 0x40) = 0;
  *(_DWORD *)(this + 0x44) = 0;
  *(_DWORD *)(this + 0x48) = 0;
  if ( *(_DWORD *)(this + 0x30) )
    free(*(void **)(this + 0x30));
  *(_DWORD *)(this + 0x30) = 0;
  *(_DWORD *)(this + 0x34) = 0;
  *(_DWORD *)(this + 0x38) = 0;
  if ( *(_DWORD *)(this + 0x20) )
    free(*(void **)(this + 0x20));
  *(_DWORD *)(this + 0x20) = 0;
  *(_DWORD *)(this + 0x24) = 0;
  *(_DWORD *)(this + 0x28) = 0;
  if ( *(_DWORD *)(this + 0x10) )
    free(*(void **)(this + 0x10));
  *(_DWORD *)(this + 0x10) = 0;
  *(_DWORD *)(this + 0x14) = 0;
  *(_DWORD *)(this + 0x18) = 0;
  if ( *(_DWORD *)this )
    free(*(void **)this);
  *(_DWORD *)this = 0;
  *(_DWORD *)(this + 4) = 0;
  *(_DWORD *)(this + 8) = 0;
}

//======================================================================
// call_ReleaseBlock0_2542E0
// FO: 0x002536E0 | RVA: 0x002542E0 | VA: 0x006542E0 | address: VERIFIED
// 1.1.0 FO: 0x00253850 | RVA: 0x00254450 | VA: 0x00654450 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void *__thiscall call_ReleaseBlock0_2542E0(void *Block, char a2)
{
  ReleaseBlock0((int)Block);
  if ( (a2 & 1) != 0 )
    free(Block);
  return Block;
}

//======================================================================
// call_ReleaseBlock0_254310
// FO: 0x00253710 | RVA: 0x00254310 | VA: 0x00654310 | address: VERIFIED
// 1.1.0 FO: 0x00253880 | RVA: 0x00254480 | VA: 0x00654480 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void call_ReleaseBlock0_254310()
{
  cQlocMessageText *v0; // esi

  if ( gQlocText )
  {
    v0 = gQlocText;
    ReleaseBlock0((int)gQlocText);
    free(v0);
    gQlocText = 0;
  }
}

//======================================================================
// WinMain
// FO: 0x00253740 | RVA: 0x00254340 | VA: 0x00654340 | address: VERIFIED
// 1.1.0 FO: 0x002538B0 | RVA: 0x002544B0 | VA: 0x006544B0 | code: same
// called by: sub_670F90
//======================================================================
int __userpurge WinMain@<eax>(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nShowCmd)
{
  DWORD v5; // eax
  int i; // eax
  HANDLE CurrentThread; // eax
  DWORD_PTR v8; // esi
  HANDLE v9; // eax
  HANDLE v10; // eax
  DWORD_PTR v11; // esi
  double v12; // st7
  double v13; // st7
  double v14; // st6
  HANDLE v15; // eax
  Flags_STATUS_3 state; // eax
  GLOBAL_WK *v17; // eax
  cQlocMessageText *v18; // esi
  cQloc *Qloc; // eax
  cQlocLocalisedText *v20; // esi
  _BYTE v21[8]; // [esp+24h] [ebp-1CCh] BYREF
  LARGE_INTEGER v22; // [esp+2Ch] [ebp-1C4h] BYREF
  LARGE_INTEGER l; // [esp+34h] [ebp-1BCh] BYREF
  LARGE_INTEGER v24; // [esp+3Ch] [ebp-1B4h] BYREF
  LARGE_INTEGER v25; // [esp+44h] [ebp-1ACh] BYREF
  LARGE_INTEGER v26; // [esp+4Ch] [ebp-1A4h] BYREF
  LARGE_INTEGER PerformanceCount; // [esp+54h] [ebp-19Ch] BYREF
  double v28; // [esp+5Ch] [ebp-194h]
  double targetFrameTime_; // [esp+64h] [ebp-18Ch]
  Bio4Module m; // [esp+6Ch] [ebp-184h] BYREF
  GXTexObj v31; // [esp+15Ch] [ebp-94h] BYREF
  float v32[4][4]; // [esp+17Ch] [ebp-74h] BYREF
  float mm[3][4]; // [esp+1BCh] [ebp-34h] BYREF

  InitializeCriticalSection(&CriticalSection);
  InitSteamService_Callback(&m);
  if ( InitCurrentDirAndSteam(&m, 0, 0, 0, 0, hInstance) )
  {
    InitProcessEvent();
    systemStartInit();
    Init_KeyIconUVData();
    Init_KeyIconMapping();
    qmemcpy(&pSys_backup, pSys, 0xA0u);
LABEL_4:
    bzero(RK_head_check, 0x10u);
    systemRestartInit();
    if ( !g_IsNotLoading || g_IsNowLoading )
    {
      if ( !g_IsNoLoading )
        g_IsNoLoading = 1;
    }
    else
    {
      g_IsNoLoading = 1;
      dword_85A67C = 0;
      v5 = OSGetTick();
      flt_863A34 = 0.0;
      g_NowLoadingStartTick = v5;
      byte_862FD4 = 0;
      byte_85A671 = 0;
      g_IsNowLoading = 1;
    }
    qmemcpy(pSys, &pSys_backup, 0xA0u);
    if ( pRK->reset_flag_10 )
    {
      pSys->flags_CONFIG_0[0] = pRK->flags_CONFIG_1C;
      pSys->language_8 = pRK->language_15;
      pSys->eff_country_9 = pRK->eff_country_16;
      pG->languageId_4FA3 = pRK->game_country_17;
      pSys->flags_EXTRA_4[0] = pRK->flags_EXTRA_24;
      pSys->brightness_A = pRK->base_brightness_13;
      pSys->pad_type_B = pRK->keyConfigType_92;
      pSys->field_E = pRK->field_14;
      pSys->SystemSave_flags_28 = pRK->field_94;
      pSys->adasReportNo_D = pRK->adasReportNo_93;
      pSys->field_F = pRK->field_B0;
      pSys->field_7C = pRK->field_98;
      pSys->field_80 = pRK->field_9C;
      pSys->field_84 = pRK->field_A0;
      pSys->field_88 = pRK->field_A4;
      pSys->field_8C = pRK->field_A8;
      pSys->field_90 = pRK->field_AC;
      pSys->field_10 = pRK->field_78;
      pSys->field_14 = pRK->field_7C;
      pSys->field_18 = pRK->field_80;
      pSys->field_1C = pRK->field_84;
      pSys->field_20 = pRK->field_88;
      pSys->field_24 = pRK->field_8C;
      for ( i = 0xB; i < 0x1F; ++i )
        pSys->flags_CONFIG_0[i] = *(_DWORD *)&pRK->head_0[i * 4 - 4];
      if ( (pRK->flags_SYSTEM_20 & 0x80000000) != 0 )
        pG->Flags_SYSTEM_0_54 |= SYS_OMAKE_ADA_GAME;
      if ( (pRK->flags_SYSTEM_20 & 0x40000000) != 0 )
        pG->Flags_SYSTEM_0_54 |= SYS_OMAKE_ETC_GAME;
      if ( (pRK->flags_SYSTEM_20 & 0x1000) != 0 )
        pG->Flags_SYSTEM_0_54 |= SYS_PS2_ADA_GAME;
      if ( (pRK->flags_SYSTEM_20 & 0x4000) != 0 )
        pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_SHOT;
      if ( (pRK->flags_SYSTEM_20 & 0x800000) != 0 )
        pG->Flags_SYSTEM_0_54 |= SYS_INVISIBLE;
      if ( (pRK->flags_SYSTEM_20 & 4) != 0 )
        pG->Flags_SYSTEM_0_54 |= SYS_SAVEDATA_EXIST;
    }
    bzero(RK_head_check, 0x10u);
    strcpy(RK_head_check, "_reset_keep_");
    MessageControl::setLanguage(&cMesCtrl, pSys->language_8);
    if ( (pG->Flags_SYSTEM_0_54 & SYS_PUBLICITY_VER) != 0 )
    {
      pG->curRoomId_4FAC = 0x120;
      pG->JumpPoint_4FAF = 0;
      pSys->language_8 = 1;
      pG->PrintNo_8688 = 0;
      pG->curPlType_4FC8 = PlayerType_Leon;
      pG->Flags_DEBUG_3_6C &= ~DBG_FOG_FAR_GREEN;
    }
    ThreadPoolReset();
    TaskExec(0, (TASK_FUNC)Title_task, 0);
    QueryPerformanceFrequency(&Frequency);
    gFrequencyTick = (double)Frequency.QuadPart / 60.0;
    CurrentThread = GetCurrentThread();
    v8 = SetThreadAffinityMask(CurrentThread, 0);
    QueryPerformanceFrequency(&PerformanceFrequency);
    QueryPerformanceCounter(&::PerformanceCount);
    v9 = GetCurrentThread();
    SetThreadAffinityMask(v9, v8);
    while ( sKeepRunning )
    {
      if ( gGameState->ExitState_C )
      {
        sKeepRunning = 0;
        break;
      }
      Steam_Update_maybe();                   // bool PersonaState_D2;
      ProcessTickInit();
      GXExt_ScreenFlipBuffers();
      if ( (dword_865A3C & 1) == 0 )
      {
        dword_865A3C |= 1u;
        PerformanceCurTicks = ::PerformanceCount.QuadPart;
      }
      v10 = GetCurrentThread();
      v11 = SetThreadAffinityMask(v10, 0);
      QueryPerformanceCounter(&PerformanceCount);
      if ( ConfigGetVariableFramerate() )
      {
        HIDWORD(targetFrameTime_) = ConfigGetVariableFramerate();
        v12 = 1.0 / (double)HIDWORD(targetFrameTime_);
      }
      else
      {
        v12 = 0.0;
      }
      targetFrameTime_ = v12;
      if ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal)
        && ConfigGetVariableFramerate() != 30 )
      {
        targetFrameTime_ = 0.0;
      }
      do
      {
        QueryPerformanceCounter(&PerformanceCount);
        v13 = ((double)PerformanceCount.QuadPart - (double)PerformanceCurTicks) / (double)PerformanceFrequency.QuadPart;
        v28 = v13;
        v14 = targetFrameTime_;
        if ( targetFrameTime_ > v13 || v13 < 0.01666666753590107 )
        {
          Sleep(0);
          v13 = v28;
          v14 = targetFrameTime_;
        }
      }
      while ( v14 > v13 || v13 < 0.01666666753590107 );
      if ( 0.0 == v14 )
      {
        if ( v13 > 0.03333333507180214 )
          v13 = 0.03333333507180214;
      }
      else
      {
        v13 = v14;
      }
      pG->deltaTime_70 = v13 * 30.0;
      v15 = GetCurrentThread();
      SetThreadAffinityMask(v15, v11);
      PerformanceCurTicks = PerformanceCount.QuadPart;
      nullfunc_83();
      QueryPerformanceCounter(&l);
      g_GPUUsage = (double)l.QuadPart / gFrequencyTick - dbl_85A5C8;
      QueryPerformanceCounter(&v22);
      dbl_85A5C8 = (double)v22.QuadPart / gFrequencyTick;
      dbl_862EE8 = 0.0;
      cBlock::checkCondition_MoveOnly(&Block, dword_865A2C);
      bzero(&pG->Flags_DEBUG_0_60, 0x10u);
      Render_before();
      ClearOTagR(MainOt, 5);
      PadRead();
      Render();
      ProcessTickGet(4u, "RENDER SETUP");
      SetPrimBuffPtr();
      ClearOt();
      ++pG->frameCounter_530C;
      state = pG->Flags_STATUS_3_5028[0];
      if ( (state & STA_SCREEN_STOP_RESERVE) != 0 && (state & 0x400) == 0 )
      {
        pG->Flags_STATUS_3_5028[0] &= ~STA_SCREEN_STOP_RESERVE;
        pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
      }
      TaskScheduler();
      ProcessTickGet(5u, "TaskScheduler");
      v17 = pG;
      if ( (pG->Flags_SYSTEM_0_54 & SYS_TRANS_STOP) == 0 || (pG->Flags_STATUS_0_501C[0] & STA_SUB_SCRN) != 0 )
      {
        IDSystem::move(&IdSys);
        v17 = pG;
      }
      if ( (v17->Flags_SYSTEM_0_54 & SYS_TRANS_STOP) == 0 || (v17->Flags_STATUS_0_501C[0] & STA_SUB_SCRN) != 0 )
        IDSystem::trans(&IdSys);
      QueryPerformanceCounter(&v25);
      dbl_862FC0 = (double)v25.QuadPart / gFrequencyTick;
      if ( (pG->Flags_SYSTEM_0_54 & SYS_TRANS_STOP) == 0 )
        Trans();
      QueryPerformanceCounter(&v26);
      dbl_862EE8 = (double)v26.QuadPart / gFrequencyTick - dbl_862FC0;
      cDvd::Watcher(&Dvd);
      SndWatcher();
      ProcessTickGet(5u, "SndWatcher");
      FadeControl(0);
      MessageControl::Move(&cMesCtrl);
      MessageControl::Trans(&cMesCtrl);
      CinescoMove();
      if ( (pG->Flags_DEBUG_0_60 & DBG_CINESCO_OFF) == 0 )
        Draw_cinesco();
      FadeControl(1u);
      NowLoadingTrans();
      DrawOTag(&MainOt[4]);
      iTaskScheduler();
      ThreadPoolCleanup_xref();
      ProcessTickGet(2u, "PROCESS CPU");
      cBlock::checkCommand(&Block);
      cDataCtrl::check(&DC);
      if ( cBlock::checkCondition_WithoutMove(&Block, &dword_865A2C) )
      {
        GXSetCopyFilter_nullsub(0, 0, 0, 0);
        HIDWORD(targetFrameTime_) = (int)Screen.width;
        GXSetTexCopySrc(0, 0, WORD2(targetFrameTime_), (int)Screen.height);
        HIDWORD(targetFrameTime_) = (int)Screen.width;
        GXSetTexCopyDst(WORD2(targetFrameTime_), (int)Screen.height, (GXTexFmt)6, 1);
        j_j___GXCopyTex(v21, 0);
        Render_done();
        GXExt_ScreenFlipBuffers();
        HIDWORD(targetFrameTime_) = (int)Screen.width;
        j_j_GXInitTexObj(&v31, v21, SWORD2(targetFrameTime_), (int)Screen.height, (GXTexFmt)6, 8, 0, 0, 0, 0x64);
        GXLoadTexObj(&v31, (GXTexMapID)0);
        C_MTXOrtho(v32, 0.0, Screen.height, 0.0, Screen.width, 1.0, 10000.0);
        GXSetProjection(v32, (GXProjectionType)1);
        PSMTXTrans(mm, 0.0, 0.0, -4.0);
        GXLoadPosMtxImm(mm, 0);
        GXSetCurrentMtx(0);
        GXClearVtxDesc();
        GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
        GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
        GXSetCullMode((GXCullMode)0);
        GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
        GXSetNumTexGens(1u);
        GXSetColorUpdate(1);
        GXSetAlphaUpdate(0);
        GXSetBlendMode(GX_BM_NONE, GX_BL_ONE, GX_BL_ZERO, GX_LO_CLEAR);
        *((float *)&targetFrameTime_ + 1) = Screen.width;
        *((float *)&v28 + 1) = Screen.height - 112.0;
        GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT0, 4u);
        GXPosition3f32(0.0, 56.0, -1.0);
        GXTexCoord2f32(0.0, 0.0);
        *((float *)&targetFrameTime_ + 1) = *((float *)&targetFrameTime_ + 1) + 0.0;
        GXPosition3f32(*((float *)&targetFrameTime_ + 1), 56.0, -1.0);
        GXTexCoord2f32(1.0, 0.0);
        *((float *)&v28 + 1) = *((float *)&v28 + 1) + 56.0;
        GXPosition3f32(0.0, *((float *)&v28 + 1), -1.0);
        GXTexCoord2f32(0.0, 1.0);
        GXPosition3f32(*((float *)&targetFrameTime_ + 1), *((float *)&v28 + 1), -1.0);
        GXTexCoord2f32(1.0, 1.0);
        GXEnd(0);
      }
      Render_done();
      ProcessTickGet(3u, "DRAW REMAIN");
      Render_swap();
      nullfunc_92();
      QueryPerformanceCounter(&v24);
      pr_vsync_cnt = vsync_cnt;
      g_CPUUsage = (double)v24.QuadPart / gFrequencyTick - dbl_85A5C8;
      vsync_cnt = 0;
      pG->Flags_SYSTEM_0_54 &= ~SYS_RENDER_END;
      ProcessTickGet(0, "PROCESS TOTAL");
      systemVSyncPost_nullsub();
      if ( JoyButtonOnCheck_mb(1, JOY_LS) )
        OSReport(byte_71D0F4, (int)(100.0 * g_CPUUsage), (int)(g_GPUUsage * 100.0));
      if ( (pG->Flags_SYSTEM_0_54 & SYS_SOFT_RESET) != 0 )
      {
        StopWatch::Start(&g_CommonStopWatch);
        if ( (pG->Flags_SYSTEM_0_54 & (SYS_CARD_ACCESS|SYS_SSCRN_EXEC)) == 0 )
        {
          systemSoftReset();
          setE7C4FCTo1_nullsub();
          GXProcessQueueCheck();
          R10bGameOver();
          MovDemoSet(0);
          goto LABEL_4;
        }
        bGameWaitPlay = 0;
        nullf_573F50((int)setGameWaitPlay);
      }
      if ( reset_check_2133 == 1 )
      {
        systemVISetBlack(1);
        VIFlush_nullsub();
        VIWaitForRetrace();
        GXDrawDone_nullsub();
        systemResetCommon();
        TaskAllClear();
        SndDriverQuit();
        ADXM_ShutdownFramework();
        nullfunc_79();
        gGameState->ExitState_C = 1;
        PostQuitMessage(0);
        reset_check_2133 = 0;
        sKeepRunning = 0;
      }
    }
    if ( gQlocText )
    {
      v18 = gQlocText;
      ReleaseBlock0((int)gQlocText);
      free(v18);
      gQlocText = 0;
    }
    FreeBlock130();
    Qloc = cQloc::GetQloc();
    cQloc::PadRelease(Qloc);
    rdReadFileCheck();
    if ( !gGameState->ExitState_C )
      CreateMainLoopThread();
    if ( pBlock )
    {
      v20 = pBlock;
      free_pBlock((void **)&pBlock->ptr_0);
      free(v20);
      pBlock = 0;
    }
    ExitSteamFunction((SteamLeaderboard *)&m);
    return 0;
  }
  else
  {
    ExitSteamFunction((SteamLeaderboard *)&m);
    return 0xFFFFFFFF;
  }
}
// 9CFA: using guessed type int j_Init_KeyIconMapping(void);
// 806F38: using guessed type char sKeepRunning;
// 85A5B0: using guessed type double g_GPUUsage;
// 85A5B8: using guessed type int g_NowLoadingStartTick;
// 85A5C8: using guessed type double dbl_85A5C8;
// 85A671: using guessed type char byte_85A671;
// 85A672: using guessed type char g_IsNoLoading;
// 85A673: using guessed type char g_IsNowLoading;
// 85A67C: using guessed type int dword_85A67C;
// 862EE8: using guessed type double dbl_862EE8;
// 862FC0: using guessed type double dbl_862FC0;
// 862FC8: using guessed type double gFrequencyTick;
// 862FD4: using guessed type char byte_862FD4;
// 863A20: using guessed type double g_CPUUsage;
// 863A34: using guessed type float flt_863A34;
// 863A40: using guessed type int pr_vsync_cnt;
// 863A64: using guessed type char bGameWaitPlay;
// 863A65: using guessed type char reset_check_2133;
// 863A66: using guessed type char g_IsNotLoading;
// 865A30: using guessed type __int64 PerformanceCurTicks;
// 865A3C: using guessed type int dword_865A3C;

//======================================================================
// strrchr
// FO: 0x00254920 | RVA: 0x00255520 | VA: 0x00655520 | address: VERIFIED
// 1.1.0 FO: 0x00254A90 | RVA: 0x00255690 | VA: 0x00655690 | code: same
// called by: SubScreenAramRead, SubScreenExit, mem_alloc, sscrnDataFilename
//======================================================================
char *__cdecl strrchr(const char *Str, int Ch)
{
  return strrchr(Str, Ch);
}

//======================================================================
// noxref_2556A0
// FO: 0x00254930 | RVA: 0x00255530 | VA: 0x00655530 | address: VERIFIED
// 1.1.0 FO: 0x00254AA0 | RVA: 0x002556A0 | VA: 0x006556A0 | code: same
// called by: nobody found
//======================================================================
_DWORD *__usercall noxref_2556A0@<eax>(int a1@<eax>, int a2@<ecx>)
{
  return Memory_AllocateAligned(a2, a1, 0);
}

//======================================================================
// g_CommonStopWatch_initializer
// FO: 0x007017F0 | RVA: 0x007023F0 | VA: 0x00B023F0 | address: VERIFIED
// 1.1.0 FO: 0x00702B40 | RVA: 0x00703740 | VA: 0x00B03740 | code: same
// called by: nobody found
//======================================================================
StopWatch *g_CommonStopWatch_initializer()
{
  return StopWatch::StopWatch(&g_CommonStopWatch, "Common");
}

