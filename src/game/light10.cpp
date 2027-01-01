// game/light10.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 15 | FO 0x002510C0 .. 0x00251440

#include "bio4.h"

//======================================================================
// Light10_Move
// FO: 0x002510C0 | RVA: 0x00251CC0 | VA: 0x00651CC0 | address: VERIFIED
// 1.1.0 FO: 0x002511F0 | RVA: 0x00251DF0 | VA: 0x00651DF0 | code: same
// called by: nobody found
//======================================================================
void __cdecl Light10_Move(cLight *pLi)
{
  u8 r; // al
  float pLia; // [esp+Ch] [ebp+8h]
  float pLib; // [esp+Ch] [ebp+8h]

  r = pLi->MoveFree_78.Lit01.Col.r;
  if ( r )
  {
    pLi->MoveFree_78.Lit01.Col.r = r - 1;
  }
  else
  {
    pLia = pow(0.300000011920929, pG->deltaTime_70);
    pLib = pLia * pLi->Intensity_24;
    pLi->Intensity_24 = pLib;
    if ( pLib < 0.1000000014901161 )
    {
      pLi->Intensity_24 = 0.0;
      pLi->cUnit_dtor(pLi, 1);
    }
  }
}

//======================================================================
// Fade_GetState
// FO: 0x00251150 | RVA: 0x00251D50 | VA: 0x00651D50 | address: VERIFIED
// 1.1.0 FO: 0x00251280 | RVA: 0x00251E80 | VA: 0x00651E80 | code: same
// called by: NowLoadingTrans
//======================================================================
unsigned int __cdecl Fade_GetState(int fadeIndex)
{
  unsigned int result; // eax
  FADE_BE_FLAG be_flg_18; // dx

  result = 0;
  if ( fadeIndex == 4 )
  {
    if ( (Fade[0].be_flg_18 & 1) != 0 )
    {
      result = (HIBYTE(Fade[0].e_col_4) != 0) + 1;
    }
    else if ( (Fade[0].be_flg_18 & 2) != 0 && HIBYTE(Fade[0].e_col_4) == 0xFF )
    {
      result = 3;
    }
    if ( (Fade[1].be_flg_18 & 1) != 0 )
    {
      if ( HIBYTE(Fade[1].e_col_4) )
      {
        if ( result <= 2 )
          result = 2;
      }
      else if ( result <= 1 )
      {
        result = 1;
      }
    }
    else if ( (Fade[1].be_flg_18 & 2) != 0 && HIBYTE(Fade[1].e_col_4) == 0xFF && result <= 3 )
    {
      result = 3;
    }
    if ( (Fade[2].be_flg_18 & 1) != 0 )
    {
      if ( HIBYTE(Fade[2].e_col_4) )
      {
        if ( result <= 2 )
          result = 2;
      }
      else if ( result <= 1 )
      {
        result = 1;
      }
    }
    else if ( (Fade[2].be_flg_18 & 2) != 0 && HIBYTE(Fade[2].e_col_4) == 0xFF && result <= 3 )
    {
      result = 3;
    }
    if ( (Fade[3].be_flg_18 & 1) != 0 )
    {
      if ( HIBYTE(Fade[3].e_col_4) )
      {
        if ( result <= 2 )
          return 2;
      }
      else if ( result <= 1 )
      {
        return 1;
      }
    }
    else if ( (Fade[3].be_flg_18 & 2) != 0 && HIBYTE(Fade[3].e_col_4) == 0xFF && result <= 3 )
    {
      return 3;
    }
  }
  else
  {
    be_flg_18 = Fade[fadeIndex].be_flg_18;
    if ( (be_flg_18 & 1) != 0 )
    {
      LOBYTE(result) = HIBYTE(Fade[fadeIndex].e_col_4) != 0;
      ++result;
    }
    else if ( (be_flg_18 & 2) != 0 && HIBYTE(Fade[fadeIndex].e_col_4) == 0xFF )
    {
      return 3;
    }
  }
  return result;
}

//======================================================================
// get_bool_this_0C_252030
// FO: 0x00251300 | RVA: 0x00251F00 | VA: 0x00651F00 | address: VERIFIED
// 1.1.0 FO: 0x00251430 | RVA: 0x00252030 | VA: 0x00652030 | code: same
// called by: nobody found
//======================================================================
char __thiscall get_bool_this_0C_252030(_BYTE *this)
{
  return *(this + 0xC);
}

//======================================================================
// field_set_0xC_251F10
// FO: 0x00251310 | RVA: 0x00251F10 | VA: 0x00651F10 | address: VERIFIED
// 1.1.0 FO: 0x00251440 | RVA: 0x00252040 | VA: 0x00652040 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __thiscall field_set_0xC_251F10(_BYTE *this, char a2)
{
  *(this + 0xC) = a2;
  return a2;
}

//======================================================================
// allocator_deallocate_251F20
// FO: 0x00251320 | RVA: 0x00251F20 | VA: 0x00651F20 | address: VERIFIED
// 1.1.0 FO: 0x00251450 | RVA: 0x00252050 | VA: 0x00652050 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl allocator_deallocate_251F20(void *Block)
{
  free(Block);
}

//======================================================================
// call_free_pBlock_251F30
// FO: 0x00251330 | RVA: 0x00251F30 | VA: 0x00651F30 | address: VERIFIED
// 1.1.0 FO: 0x00251460 | RVA: 0x00252060 | VA: 0x00652060 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void **__thiscall call_free_pBlock_251F30(void **Block, char a2)
{
  free_pBlock(Block);
  if ( (a2 & 1) != 0 )
    free(Block);
  return Block;
}

//======================================================================
// allocator_deallocate_251F60
// FO: 0x00251360 | RVA: 0x00251F60 | VA: 0x00651F60 | address: VERIFIED
// 1.1.0 FO: 0x00251490 | RVA: 0x00252090 | VA: 0x00652090 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl allocator_deallocate_251F60(void *Block)
{
  free(Block);
}

//======================================================================
// getTimeSeconds_251F70
// FO: 0x00251370 | RVA: 0x00251F70 | VA: 0x00651F70 | address: VERIFIED
// 1.1.0 FO: 0x002514A0 | RVA: 0x002520A0 | VA: 0x006520A0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: GX_RenderThread
//======================================================================
double getTimeSeconds_251F70()
{
  LARGE_INTEGER PerformanceCount; // [esp+0h] [ebp-8h] BYREF

  QueryPerformanceCounter(&PerformanceCount);
  return (double)PerformanceCount.QuadPart / gFrequencyTick;
}
// 862FC8: using guessed type double gFrequencyTick;

//======================================================================
// get_dbl_806F30_251FA0
// FO: 0x002513A0 | RVA: 0x00251FA0 | VA: 0x00651FA0 | address: VERIFIED
// 1.1.0 FO: 0x002514D0 | RVA: 0x002520D0 | VA: 0x006520D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
double get_dbl_806F30_251FA0()
{
  return dbl_806F30;
}
// 806F30: using guessed type double dbl_806F30;

//======================================================================
// StartErrorHandling
// FO: 0x002513C0 | RVA: 0x00251FC0 | VA: 0x00651FC0 | address: VERIFIED
// 1.1.0 FO: 0x002514F0 | RVA: 0x002520F0 | VA: 0x006520F0 | code: same
// called by: CheckErrorCodeAndHandle, D3DTextureLoadFromPath_mb, GetGameFolder, LFS_ParseDecompressFile, LFS_ReadFile, LFS_performDecode, LFS_readMinimumHeader, LoadTextureFromFile (+12 more)
//======================================================================
void StartErrorHandling()
{
  g_IsStartErrorHandling = 1;
  sKeepRunning = 0;
}
// 806F38: using guessed type char sKeepRunning;
// 863A60: using guessed type int g_IsStartErrorHandling;

//======================================================================
// IsStartErrorHandling
// FO: 0x002513E0 | RVA: 0x00251FE0 | VA: 0x00651FE0 | address: VERIFIED
// 1.1.0 FO: 0x00251510 | RVA: 0x00252110 | VA: 0x00652110 | code: same
// called by: FrameRateControl
//======================================================================
int IsStartErrorHandling()
{
  return g_IsStartErrorHandling;
}
// 863A60: using guessed type int g_IsStartErrorHandling;

//======================================================================
// setGameWaitPlay
// FO: 0x002513F0 | RVA: 0x00251FF0 | VA: 0x00651FF0 | address: VERIFIED
// 1.1.0 FO: 0x00251520 | RVA: 0x00252120 | VA: 0x00652120 | code: same
// address taken by: SetResetCallback, WinMain, systemResetCheck_unused, systemStartInit
//======================================================================
void setGameWaitPlay()
{
  bGameWaitPlay = 1;
}
// 863A64: using guessed type char bGameWaitPlay;

//======================================================================
// PowerCallback
// FO: 0x00251400 | RVA: 0x00252000 | VA: 0x00652000 | address: VERIFIED
// 1.1.0 FO: 0x00251530 | RVA: 0x00252130 | VA: 0x00652130 | code: same
// called by: titleMain
// address taken by: SetPowerCallback, checkHardReset, systemStartInit
//======================================================================
void PowerCallback()
{
  reset_check_2133 = 1;
}
// 863A65: using guessed type char reset_check_2133;

//======================================================================
// SetResetCallback
// FO: 0x00251410 | RVA: 0x00252010 | VA: 0x00652010 | address: VERIFIED
// 1.1.0 FO: 0x00251540 | RVA: 0x00252140 | VA: 0x00652140 | code: same
// called by: cDvd::ErrCheck, titleWait
//======================================================================
int __cdecl SetResetCallback(int a1)
{
  bGameWaitPlay = 0;
  return nullf_573F50(a1 != 0 ? (unsigned int)setGameWaitPlay : 0);
}
// 863A64: using guessed type char bGameWaitPlay;

//======================================================================
// SetPowerCallback
// FO: 0x00251440 | RVA: 0x00252040 | VA: 0x00652040 | address: VERIFIED
// 1.1.0 FO: 0x00251570 | RVA: 0x00252170 | VA: 0x00652170 | code: same
// called by: nobody found
//======================================================================
int SetPowerCallback()
{
  reset_check_2133 = 0;
  return FALSE_573F40_xref();
}
// 863A65: using guessed type char reset_check_2133;

