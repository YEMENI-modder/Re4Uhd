// game/main_sub.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 29 | FO 0x00255A40 .. 0x00257080

#include "bio4.h"

// ---- Globals used only by this file ----
void *pFrame_buff[2]; // EXE VA 0x00C5F610 (1.1.0: 0x00C62E90) LIKELY
GXFifoObj *DefaultFifo; // EXE VA 0x00C624DC (1.1.0: 0x00C65D5C) LIKELY
GXFifoObj *DefaultFifoObj; // EXE VA 0x00C6251C (1.1.0: 0x00C65D9C) LIKELY
uint32_t flag_render_after; // EXE VA 0x00C62520 (1.1.0: 0x00C65DA0) LIKELY

//======================================================================
// Render_swap
// FO: 0x00255A40 | RVA: 0x00256640 | VA: 0x00656640 | address: VERIFIED
// 1.1.0 FO: 0x00255BB0 | RVA: 0x002567B0 | VA: 0x006567B0 | code: same
// called by: WinMain, cDvd::ErrCheck
//======================================================================
void __cdecl Render_swap()
{
  if ( (pG->Flags_SYSTEM_0_54 & SYS_SCREEN_STOP) == 0 )
  {
    VISetNextFrameBuffer_nullsub(pCurrent_buff);
    if ( pCurrent_buff == pFrame_buff[0] )
      pCurrent_buff = pFrame_buff[1];
    else
      pCurrent_buff = pFrame_buff[0];
  }
  VIFlush_nullsub();
}

//======================================================================
// UpdateNearClipDist
// FO: 0x00255AA0 | RVA: 0x002566A0 | VA: 0x006566A0 | address: VERIFIED
// 1.1.0 FO: 0x00255C10 | RVA: 0x00256810 | VA: 0x00656810 | code: same
// called by: gameMainLoop
//======================================================================
void __cdecl UpdateNearClipDist()
{
  if ( (pG->Flags_STATUS_1_5020[0] & STA_NEARCLIP_TOUCH) == 0 )
    ZNEAR = 100.0;
  pG->Flags_STATUS_1_5020[0] &= ~STA_NEARCLIP_TOUCH;
}

//======================================================================
// SetNearClipDist
// FO: 0x00255AE0 | RVA: 0x002566E0 | VA: 0x006566E0 | address: VERIFIED
// 1.1.0 FO: 0x00255C50 | RVA: 0x00256850 | VA: 0x00656850 | code: same
// called by: Evt_R11BS00_Func, Evt_R130S00_Func, Evt_R20BS00_Func, Evt_R20BS00_Func_R233, Evt_R213S00_Func, Evt_R213S00_Func_R238, Filter02Render
//======================================================================
void __cdecl SetNearClipDist(float dist)
{
  ZNEAR = dist;
  pG->Flags_STATUS_1_5020[0] |= STA_NEARCLIP_TOUCH;
}

//======================================================================
// Render_checkBlurPermission
// FO: 0x00255B10 | RVA: 0x00256710 | VA: 0x00656710 | address: VERIFIED
// 1.1.0 FO: 0x00255C80 | RVA: 0x00256880 | VA: 0x00656880 | code: same
// called by: Filter00Trans, Filter01Trans, Filter02Trans, Filter03Trans, Filter04Trans, Filter06Trans, Filter07Trans, Filter08Trans (+7 more)
//======================================================================
BOOL __cdecl Render_checkBlurPermission()
{
  BYTE Rno0_20; // al

  Rno0_20 = pG->Rno0_20;
  return Rno0_20 == 3 || Rno0_20 == 4 || Rno0_20 == 6;
}

//======================================================================
// Render_checkDoorDemo
// FO: 0x00255B40 | RVA: 0x00256740 | VA: 0x00656740 | address: VERIFIED
// 1.1.0 FO: 0x00255CB0 | RVA: 0x002568B0 | VA: 0x006568B0 | code: same
// called by: GXCopyDisp_Impl, GXDoPostProcess_Impl
//======================================================================
BOOL Render_checkDoorDemo()
{
  return pG->Rno0_20 == 4;
}

//======================================================================
// Render_DrawSyncCallback
// FO: 0x00255B60 | RVA: 0x00256760 | VA: 0x00656760 | address: VERIFIED
// 1.1.0 FO: 0x00255CD0 | RVA: 0x002568D0 | VA: 0x006568D0 | code: same
// address taken by: Render
//======================================================================
void __cdecl Render_DrawSyncCallback(uint16_t token)
{
  if ( token == 0xADEB )
  {
    ProcessTickGet(1u, "RENDER END");
    pG->Flags_SYSTEM_0_54 |= SYS_RENDER_END;
  }
}

//======================================================================
// systemVISetBlack
// FO: 0x00255BA0 | RVA: 0x002567A0 | VA: 0x006567A0 | address: VERIFIED
// 1.1.0 FO: 0x00255D10 | RVA: 0x00256910 | VA: 0x00656910 | code: same
// called by: CardLoad, EyeOfAdaResult, R214_elevatorPrompt_46B4F0, R239_elevatorPrompt_5BC510, SubScreenExec, SubScreenExit, WiiMenuReturn, WinMain (+25 more)
//======================================================================
void __cdecl systemVISetBlack(BOOL sw)
{
  if ( sw )
  {
    VISetBlack(1);
    pG->Flags_SYSTEM_0_54 |= SYS_SET_BLACK;
  }
  else
  {
    VISetBlack(0);
    pG->Flags_SYSTEM_0_54 &= ~SYS_SET_BLACK;
  }
}

//======================================================================
// SetNoScissor
// FO: 0x00255BF0 | RVA: 0x002567F0 | VA: 0x006567F0 | address: VERIFIED
// 1.1.0 FO: 0x00255D60 | RVA: 0x00256960 | VA: 0x00656960 | code: same
// called by: Filter02Render, Filter03Render, Filter07Render, Filter08Render, Filter0aDrawBuffer, MakeSoftShadow, SetScissorState
//======================================================================
void __cdecl SetNoScissor()
{
  GXSetScissor((__int64)Screen.xOrig, (__int64)Screen.yOrig, (__int64)Screen.width, (__int64)Screen.height);
}

//======================================================================
// ScreenInit
// FO: 0x00255CB0 | RVA: 0x002568B0 | VA: 0x006568B0 | address: VERIFIED
// 1.1.0 FO: 0x00255E20 | RVA: 0x00256A20 | VA: 0x00656A20 | code: same
// called by: nobody found
//======================================================================
void __cdecl ScreenInit()
{
  Screen.xOrig = 0.0;
  Screen.yOrig = 0.0;
  Screen.width = (float)Rmode.fbWidth;
  Screen.height = (float)Rmode.efbHeight;
}

//======================================================================
// GXSetDispCopy
// FO: 0x00255D00 | RVA: 0x00256900 | VA: 0x00656900 | address: VERIFIED
// 1.1.0 FO: 0x00255E70 | RVA: 0x00256A70 | VA: 0x00656A70 | code: same
// called by: Render_init, ScreenReSize, cDvd::ErrCheck
//======================================================================
void GXSetDispCopy()
{
  f32 vscale; // [esp+4h] [ebp-4h]
  f32 v1; // [esp+4h] [ebp-4h]

  if ( (pSys->flags_CONFIG_0[0] & CFG_WIDE_MODE) != 0 )
  {
    vscale = (double)Rmode.xfbHeight / 336.0;
    GXSetDispCopyYScale_nullsub(vscale);
    GXSetDispCopySrc_nullsub(0, 0x38u, Rmode.fbWidth, 336u);
  }
  else
  {
    v1 = (double)Rmode.xfbHeight / (double)Rmode.efbHeight;
    GXSetDispCopyYScale_nullsub(v1);
    GXSetDispCopySrc_nullsub(0, 0, Rmode.fbWidth, Rmode.efbHeight);
  }
  GXSetDispCopyDst_nullsub(Rmode.fbWidth, Rmode.xfbHeight);
}

//======================================================================
// EFBReSize
// FO: 0x00255DD0 | RVA: 0x002569D0 | VA: 0x006569D0 | address: VERIFIED
// 1.1.0 FO: 0x00255F40 | RVA: 0x00256B40 | VA: 0x00656B40 | code: same
// called by: RenderTexRenderMgr
//======================================================================
void __cdecl EFBReSize(int width, int height)
{
  Screen.width = (float)width;
  Screen.height = (float)height;
  GXSetViewport(Screen.xOrig, Screen.yOrig, Screen.width, Screen.height, 0.0, 1.0);
  GXSetScissor((__int64)Screen.xOrig, (__int64)Screen.yOrig, (__int64)Screen.width, (__int64)Screen.height);
}

//======================================================================
// SecToTime
// FO: 0x00255EF0 | RVA: 0x00256AF0 | VA: 0x00656AF0 | address: VERIFIED
// 1.1.0 FO: 0x00256060 | RVA: 0x00256C60 | VA: 0x00656C60 | code: same
// called by: GameResult::move, IDAdaResult::move, dispSaveInfo
//======================================================================
void __cdecl SecToTime(uint32_t sec, uint32_t *ret_time, uint32_t *ret_min, uint32_t *ret_sec)
{
  if ( ret_time )
    *ret_time = sec / 0xE10;
  if ( ret_min )
    *ret_min = sec % 0xE10 / 0x3C;
  if ( ret_sec )
    *ret_sec = sec % 0x3C;
}

//======================================================================
// InitGameTime
// FO: 0x00255F70 | RVA: 0x00256B70 | VA: 0x00656B70 | address: VERIFIED
// 1.1.0 FO: 0x002560E0 | RVA: 0x00256CE0 | VA: 0x00656CE0 | code: same
// called by: clearGlobalSaveData, gameInit, gameOption, retry_load_menu
//======================================================================
void __cdecl InitGameTime()
{
  pG->curGameTime_5C = OSGetTime();
}

//======================================================================
// GetGameTime
// FO: 0x00255F90 | RVA: 0x00256B90 | VA: 0x00656B90 | address: VERIFIED
// 1.1.0 FO: 0x00256100 | RVA: 0x00256D00 | VA: 0x00656D00 | code: same
// called by: GameTask, move
//======================================================================
uint32_t __cdecl GetGameTime(uint32_t *ret_time, uint32_t *ret_min, uint32_t *ret_sec)
{
  uint32_t v3; // ecx

  v3 = pG->playTime_4FA4 - pG->curGameTime_5C + OSGetTime();
  if ( v3 > 0x57E3F )
    v3 = 0x57E3F;
  if ( ret_time )
    *ret_time = v3 / 0xE10;
  if ( ret_min )
    *ret_min = v3 % 0xE10 / 0x3C;
  if ( ret_sec )
    *ret_sec = v3 % 0x3C;
  return v3;
}

//======================================================================
// SetGameTime
// FO: 0x00256040 | RVA: 0x00256C40 | VA: 0x00656C40 | address: VERIFIED
// 1.1.0 FO: 0x002561B0 | RVA: 0x00256DB0 | VA: 0x00656DB0 | code: same
// called by: R333EventS10, R51eEventS10_mb, SceSetChapterEnd, SceSetMissionEnd, cCard::makeSaveData, gameOption, gameStageInit
//======================================================================
void __cdecl SetGameTime()
{
  GLOBAL_WK *v0; // esi

  v0 = pG;
  v0->playTime_4FA4 += OSGetTime() - pG->curGameTime_5C;
  pG->curGameTime_5C = OSGetTime();
  if ( pG->playTime_4FA4 > 0x57E3Fu )
    pG->playTime_4FA4 = 0x57E3F;
}

//======================================================================
// after_render_proc
// FO: 0x002560A0 | RVA: 0x00256CA0 | VA: 0x00656CA0 | address: VERIFIED
// 1.1.0 FO: 0x00256210 | RVA: 0x00256E10 | VA: 0x00656E10 | code: same
// called by: nobody found
//======================================================================
void __cdecl after_render_proc()
{
  flag_render_after = 1;
  ExecOt(0x16);
  SetDrawTmpBufType(0);
  flag_render_after = 0;
}

//======================================================================
// Bg_brightness_set
// FO: 0x002560D0 | RVA: 0x00256CD0 | VA: 0x00656CD0 | address: VERIFIED
// 1.1.0 FO: 0x00256240 | RVA: 0x00256E40 | VA: 0x00656E40 | code: same
// called by: Render_before, Render_done
//======================================================================
void __cdecl Bg_brightness_set(float bright)
{
  int i; // ecx
  uint8_t v2; // al
  int v3; // ecx
  double v4; // st6
  double v5; // st5
  int j; // eax
  int v7; // eax
  double v8; // rt1
  double v9; // st5
  double v10; // st6
  float v11; // [esp+4h] [ebp-18h]
  int v12; // [esp+8h] [ebp-14h]
  __int16 v13; // [esp+Ch] [ebp-10h]
  char v14; // [esp+Eh] [ebp-Eh]
  int v15; // [esp+10h] [ebp-Ch]
  __int16 v16; // [esp+14h] [ebp-8h]
  char v17; // [esp+16h] [ebp-6h]
  float brighta; // [esp+24h] [ebp+8h]

  v15 = 0xC0A0808;
  v16 = 0x80A;
  v17 = 8;
  v11 = bright * 0.015625;
  v12 = 0x30105;
  v13 = 0x204;
  v14 = 6;
  for ( i = 0; i < 7; ++i )
  {
    v2 = (int)((double)*((unsigned __int8 *)&v15 + i) * v11);
    Rmode.vfilter[i] = v2;
    bright = bright - (double)v2;
  }
  v3 = 0;
  v4 = bright;
  if ( bright >= 1.0 )
  {
    v5 = 1.0;
    while ( 1 )
    {
      for ( j = 0; j < 7; ++j )
      {
        if ( *((unsigned __int8 *)&v12 + j) == v3 )
          break;
      }
      ++Rmode.vfilter[j];
      v7 = v3;
      v8 = v5;
      v9 = v4 - v5;
      v10 = v8;
      ++v3;
      brighta = v9;
      if ( v7 >= 7 )
        v3 = 0;
      if ( brighta < 1.0 )
        break;
      v5 = v10;
      v4 = brighta;
    }
  }
  GXSetCopyFilter_nullsub(Rmode.aa, Rmode.sample_pattern, 1u, Rmode.vfilter);
}

//======================================================================
// DrawTexture
// FO: 0x00256230 | RVA: 0x00256E30 | VA: 0x00656E30 | address: VERIFIED
// 1.1.0 FO: 0x002563A0 | RVA: 0x00256FA0 | VA: 0x00656FA0 | code: changed
// called by: DrawTpl, ss_Draw_tpl_local
//======================================================================
void __cdecl DrawTexture(GXTexObj *texobj, int16_t x, int16_t y, int16_t z, int16_t w, int16_t h, int a7)
{
  unsigned int v7; // esi
  char v8; // al
  int v9; // eax
  double v10; // st7
  double v11; // st7
  float r; // [esp+Ch] [ebp-D8h]
  float v13; // [esp+28h] [ebp-BCh]
  float amb_color; // [esp+2Ch] [ebp-B8h]
  float v15[3][4]; // [esp+30h] [ebp-B4h] BYREF
  float v16[8][4]; // [esp+60h] [ebp-84h] BYREF

  GXSetNumChans(1u);
  GXSetChanCtrl((GXChannelID)0, 0, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)0, (GXAttnFn)2);
  GXSetChanAmbColor((GXChannelID)0, (GXColor)0xFFFFFFFF);
  GXSetChanMatColor((GXChannelID)0, (GXColor)0xFFFFFFFF);
  PSMTXIdentity(v15);
  GXLoadTexObj(texobj, (GXTexMapID)0);
  GXLoadTexMtxImm(v15[0], 0x1Eu, (GXTexMtxType)1);
  GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)1, (GXTexGenSrc)4, 0x1Eu);
  GXSetNumTexGens(1u);
  GXSetNumTevStages(1u);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0, (GXTexMapID)0, (GXChannelID)4);
  GXSetTevOp((GXTevStageID)0, (GXTevMode)3);
  GXSetAlphaCompare((GXCompare)4, 1u, (GXAlphaOp)1, (GXCompare)4, 1u);
  r = (float)Rmode.fbWidth;
  C_MTXOrtho((float (*)[4])v16[4], 0.0, 448.0, 0.0, r, 0.0, -100.0);
  GXSetProjection((const f32 (*)[4])v16[4], (GXProjectionType)1);
  PSMTXIdentity(v15);
  GXLoadPosMtxImm(v15, 0);
  GXSetCurrentMtx(0);
  GXSetBlendMode(GX_BM_NONE, GX_BL_ONE, GX_BL_ZERO, GX_LO_CLEAR);
  GXSetCullMode((GXCullMode)0);
  GXSetZMode(1, (GXCompare)7, 0);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
  v13 = 0.0;
  v7 = 0;
  amb_color = 1.0;
  memset(v16, 0, sizeof(v16));
  v8 = Steam_GameLanguage();
  switch ( v8 )
  {
    case 1:
      *(_QWORD *)&v16[0][0] = 0x3F0001B13F0001A1LL;
      *(_QWORD *)&v16[0][2] = 0x3F0001D13F0001C1LL;
      *(_QWORD *)&v16[1][0] = 0x3F0003A13F0001E1LL;
      *(_QWORD *)&v16[1][2] = 0x3F0003C13F0003B1LL;
      *(_QWORD *)&v16[2][0] = 0x3F0009A13F0003D1LL;
      *(_QWORD *)&v16[2][2] = 0x3F0009C13F0009B1LL;
      *(_QWORD *)&v16[3][0] = 0x3F0009E13F0009D1LL;
LABEL_15:
      v7 = 0xE;
      break;
    case 4:
      *(_QWORD *)&v16[0][0] = 0x3F0001B23F0001A2LL;
      *(_QWORD *)&v16[0][2] = 0x3F0001D23F0001C2LL;
      *(_QWORD *)&v16[1][0] = 0x3F0003A23F0001E2LL;
      *(_QWORD *)&v16[1][2] = 0x3F0003C23F0003B2LL;
      *(_QWORD *)&v16[2][0] = 0x3F0009A23F0003D2LL;
      *(_QWORD *)&v16[2][2] = 0x3F0009C23F0009B2LL;
      *(_QWORD *)&v16[3][0] = 0x3F0009E23F0009D2LL;
      goto LABEL_15;
    case 3:
      *(_QWORD *)&v16[0][0] = 0x3F0001B33F0001A3LL;
      *(_QWORD *)&v16[0][2] = 0x3F0001D33F0001C3LL;
      *(_QWORD *)&v16[1][0] = 0x3F0003A33F0001E3LL;
      *(_QWORD *)&v16[1][2] = 0x3F0003C33F0003B3LL;
      *(_QWORD *)&v16[2][0] = 0x3F0009A33F0003D3LL;
      *(_QWORD *)&v16[2][2] = 0x3F0009C33F0009B3LL;
      *(_QWORD *)&v16[3][0] = 0x3F0009E33F0009D3LL;
      goto LABEL_15;
    case 6:
      *(_QWORD *)&v16[0][0] = 0x3F0001B43F0001A4LL;
      *(_QWORD *)&v16[0][2] = 0x3F0001D43F0001C4LL;
      *(_QWORD *)&v16[1][0] = 0x3F0003A43F0001E4LL;
      *(_QWORD *)&v16[1][2] = 0x3F0003C43F0003B4LL;
      *(_QWORD *)&v16[2][0] = 0x3F0009A43F0003D4LL;
      *(_QWORD *)&v16[2][2] = 0x3F0009C43F0009B4LL;
      *(_QWORD *)&v16[3][0] = 0x3F0009E43F0009D4LL;
      goto LABEL_15;
    case 5:
      *(_QWORD *)&v16[0][0] = 0x3F0001B53F0001A5LL;
      *(_QWORD *)&v16[0][2] = 0x3F0001D53F0001C5LL;
      *(_QWORD *)&v16[1][0] = 0x3F0003A53F0001E5LL;
      *(_QWORD *)&v16[1][2] = 0x3F0003C53F0003B5LL;
      *(_QWORD *)&v16[2][0] = 0x3F0009A53F0003D5LL;
      *(_QWORD *)&v16[2][2] = 0x3F0009C53F0009B5LL;
      *(_QWORD *)&v16[3][0] = 0x3F0009E53F0009D5LL;
      goto LABEL_15;
    case 7:
      *(_QWORD *)&v16[0][0] = 0x3F0001B63F0001A6LL;
      *(_QWORD *)&v16[0][2] = 0x3F0001D63F0001C6LL;
      *(_QWORD *)&v16[1][0] = 0x3F0003A63F0001E6LL;
      *(_QWORD *)&v16[1][2] = 0x3F0003C63F0003B6LL;
      *(_QWORD *)&v16[2][0] = 0x3F0009A63F0003D6LL;
      *(_QWORD *)&v16[2][2] = 0x3F0009C63F0009B6LL;
      *(_QWORD *)&v16[3][0] = 0x3F0009E63F0009D6LL;
      goto LABEL_15;
    case 8:
      *(_QWORD *)&v16[0][0] = 0x3F0001B93F0001A9LL;
      *(_QWORD *)&v16[0][2] = 0x3F0001D93F0001C9LL;
      *(_QWORD *)&v16[1][0] = 0x3F0003A93F0001E9LL;
      *(_QWORD *)&v16[1][2] = 0x3F0003C93F0003B9LL;
      *(_QWORD *)&v16[2][0] = 0x3F0009A93F0003D9LL;
      *(_QWORD *)&v16[2][2] = 0x3F0009C93F0009B9LL;
      *(_QWORD *)&v16[3][0] = 0x3F0009E93F0009D9LL;
      goto LABEL_15;
  }
  if ( texobj )
  {
    if ( a7 )
    {
      v9 = 0;
      if ( v7 )
      {
        while ( a7 != LODWORD(v16[0][v9]) )
        {
          if ( ++v9 >= v7 )
            goto LABEL_39;
        }
        if ( (unsigned int)iLastUsedController >= ControllerType_XInput )
        {
          if ( a7 == 0x3F0001B0 )
          {
LABEL_24:
            v13 = 0.0;
            v10 = 0.25;
LABEL_38:
            amb_color = v10;
            goto LABEL_39;
          }
          if ( a7 != 0x3F0001B1 )
          {
            if ( a7 == 0x3F0001B2 )
              goto LABEL_24;
            if ( a7 != 0x3F0001B3 )
            {
              v13 = 0.0;
              v10 = 0.5;
              goto LABEL_38;
            }
          }
          v13 = 0.5;
          v10 = 0.75;
          goto LABEL_38;
        }
        switch ( a7 )
        {
          case 0x3F0001B0:
LABEL_31:
            v13 = 0.25;
            v10 = 0.5;
            goto LABEL_38;
          case 0x3F0001B1:
            goto LABEL_33;
          case 0x3F0001B2:
            goto LABEL_31;
          case 0x3F0001B3:
LABEL_33:
            v11 = 0.75;
            break;
          default:
            v11 = 0.5;
            break;
        }
        v13 = v11;
        v10 = 1.0;
        goto LABEL_38;
      }
    }
  }
LABEL_39:
  GXBegin(GX_TRIANGLEFAN, GX_VTXFMT0, 4u);
  GXPosition3s16(x, y, z);
  GXTexCoord2f32(0.0, v13);
  GXPosition3s16(x + w, y, z);
  GXTexCoord2f32(1.0, v13);
  GXPosition3s16(x + w, h + y, z);
  GXTexCoord2f32(1.0, amb_color);
  GXPosition3s16(x, h + y, z);
  GXTexCoord2f32(0.0, amb_color);
  GXEnd(0x2D);
}

//======================================================================
// DLL_Unlink
// FO: 0x00256920 | RVA: 0x00257520 | VA: 0x00657520 | address: VERIFIED
// 1.1.0 FO: 0x00256BA0 | RVA: 0x002577A0 | VA: 0x006577A0 | code: same
// called by: DbmenuModuleInit, EmReadInit, InitModule, SubScreenExitCore, cRoomData::stopRelData, cRoomData::unlinkRelData
//======================================================================
void __cdecl DLL_Unlink(OSModuleHeader *pModule)
{
  void (*epilog_38)(void); // eax

  epilog_38 = pModule->epilog_38;
  if ( epilog_38 )
    epilog_38();
  OSUnlink(pModule);
}

//======================================================================
// DLL_Link
// FO: 0x00256950 | RVA: 0x00257550 | VA: 0x00657550 | address: VERIFIED
// 1.1.0 FO: 0x00256BD0 | RVA: 0x002577D0 | VA: 0x006577D0 | code: same
// called by: ReadPlayerData, ReadWepData, SubScreenExec, cRoomData::linkRelData, cRoomData::restartRelData, setEmModule
//======================================================================
void __cdecl DLL_Link(OSModuleHeader *pModule, uint32_t *pBss, int relCategory, int relNo)
{
  OSLink(pModule, pBss, relCategory, relNo);
}

//======================================================================
// Render_before
// FO: 0x00256960 | RVA: 0x00257560 | VA: 0x00657560 | address: VERIFIED
// 1.1.0 FO: 0x00256BE0 | RVA: 0x002577E0 | VA: 0x006577E0 | code: same
// called by: WinMain, cDvd::ErrCheck
//======================================================================
void __cdecl Render_before()
{
  uint32_t Field; // eax

  if ( Rmode.field_rendering )
  {
    Field = VIGetNextField();
    GXSetViewportJitter(0.0, 0.0, Screen.width, Screen.height, 0.0, 1.0, Field);
  }
  else
  {
    GXSetViewport(0.0, 0.0, Screen.width, Screen.height, 0.0, 1.0);
  }
  GXInvalidateVtxCache_nullsub();
  GXInvalidateTexAll_nullsub();
  Bg_brightness_set(64.0);
}

//======================================================================
// Render_done
// FO: 0x00256A20 | RVA: 0x00257620 | VA: 0x00657620 | address: VERIFIED
// 1.1.0 FO: 0x00256CA0 | RVA: 0x002578A0 | VA: 0x006578A0 | code: same
// called by: WinMain, cDvd::ErrCheck
//======================================================================
void __cdecl Render_done()
{
  float bright; // [esp+0h] [ebp-8h]

  GXSetZMode(1, (GXCompare)3, 1);
  GXSetColorUpdate(1);
  if ( cSceSys::checkCTaskRange(&SceSys) )
  {
    SceSys.m_draw_done_0 = 1;
    SceSleep(1u);
  }
  else
  {
    GXDrawDone_nullsub();
  }
  flag_render_after = 1;
  ExecOt(0x16);
  SetDrawTmpBufType(0);
  flag_render_after = 0;
  bright = (float)pSys->brightness_A;
  Bg_brightness_set(bright);
  if ( (pG->Flags_DEBUG_2_68 & DBG_SLOW_MODE) != 0 )
  {
    GXCopyDisp(pCurrent_buff, 0);
  }
  else
  {
    GXSetAlphaUpdate(1);
    GXCopyDisp(pCurrent_buff, 1);
    GXSetAlphaUpdate(0);
  }
  if ( cSceSys::checkCTaskRange(&SceSys) )
  {
    SceSys.m_draw_done_0 = 1;
    SceSleep(1u);
  }
  else
  {
    GXDrawDone_nullsub();
  }
}

//======================================================================
// SetScissorState
// FO: 0x00256B50 | RVA: 0x00257750 | VA: 0x00657750 | address: VERIFIED
// 1.1.0 FO: 0x00256DD0 | RVA: 0x002579D0 | VA: 0x006579D0 | code: same
// called by: CopyTexRenderMgr, Filter02Render, Filter03DrawBuffer, Filter03Render, Filter07Render, Filter08Render, Filter09Render, Filter0aDrawBuffer (+7 more)
//======================================================================
void __cdecl SetScissorState()
{
  if ( (pG->Flags_STATUS_3_5028[0] & STA_SCISSOR) != 0 )
    GXSetScissor(0, 0, (__int64)Screen.width, (__int64)Screen.height + 1);
  else
    SetNoScissor();
}

//======================================================================
// ScreenGXSet
// FO: 0x00256BF0 | RVA: 0x002577F0 | VA: 0x006577F0 | address: VERIFIED
// 1.1.0 FO: 0x00256E70 | RVA: 0x00257A70 | VA: 0x00657A70 | code: same
// called by: nobody found
//======================================================================
void __cdecl ScreenGXSet()
{
  GXSetViewport(Screen.xOrig, Screen.yOrig, Screen.width, Screen.height, 0.0, 1.0);
  SetScissorState();
}

//======================================================================
// ScreenReSize
// FO: 0x00256C50 | RVA: 0x00257850 | VA: 0x00657850 | address: VERIFIED
// 1.1.0 FO: 0x00256ED0 | RVA: 0x00257AD0 | VA: 0x00657AD0 | code: same
// called by: CopyTexRenderMgr, EyeOfAdaResult, Render_init, SubScreenExec, SubScreenExit, cCard::exit, cCard::initialize, cSofdec::DispReset (+9 more)
//======================================================================
void __cdecl ScreenReSize(int width, int height)
{
  unsigned __int16 v2; // cx
  unsigned __int16 v3; // ax
  float r; // [esp+Ch] [ebp-54h]
  float m[4][4]; // [esp+1Ch] [ebp-44h] BYREF

  if ( Rmode.viTVmode == VI_TVMODE_PAL_INT )
  {
    v2 = 512;
    v3 = 448;
  }
  else
  {
    v3 = height;
    v2 = width;
  }
  Screen.width = (float)v2;
  Rmode.fbWidth = v2;
  Rmode.efbHeight = v3;
  Screen.height = (float)v3;
  GX_VIConfigure(v2, v3);
  VIFlush_nullsub();
  GXSetViewport(Screen.xOrig, Screen.yOrig, Screen.width, Screen.height, 0.0, 1.0);
  SetScissorState();
  GXSetDispCopy();
  r = (float)Rmode.fbWidth;
  C_MTXOrtho(m, 0.0, 448.0, 0.0, r, 0.0, -10000.0);
  GXSetProjection(m, (GXProjectionType)1);
}

//======================================================================
// DrawTpl
// FO: 0x00256D90 | RVA: 0x00257990 | VA: 0x00657990 | address: VERIFIED
// 1.1.0 FO: 0x00257010 | RVA: 0x00257C10 | VA: 0x00657C10 | code: same
// called by: gameEnding, titleCreditsShow_mb, tvModePC_Startup_maybe
//======================================================================
void __cdecl DrawTpl(uint32_t pTpl, int x, int y, int w, int h)
{
  int *v5; // esi
  bool v6; // zf
  int v7; // ecx
  int v8; // eax
  GXTexFmt v9; // ecx
  int v10; // esi
  GXTexObj texobj; // [esp+0h] [ebp-30h] BYREF
  GXTlutObj tlut_obj; // [esp+20h] [ebp-10h] BYREF

  if ( pTpl )
  {
    v5 = (int *)(pTpl + 0xC);
    if ( pTpl != 0xFFFFFFF4 )
    {
      if ( *(_DWORD *)pTpl )
      {
        *(_DWORD *)pTpl = 0;
        v6 = pTpl + *v5 == 0;
        *v5 += pTpl;
        v7 = *v5;
        if ( v6 )
          return;
        *(_DWORD *)(pTpl + 0x10) += pTpl;
        *(_DWORD *)(v7 + 8) += pTpl;
        *(_DWORD *)(*(_DWORD *)(pTpl + 0x10) + 8) += pTpl;
      }
      v8 = *v5;
      if ( *v5 )
      {
        v9 = *(_DWORD *)(v8 + 4);
        if ( v9 == 8 || v9 == 9 )
        {
          GXInitTexObjCI(
            &texobj,
            *(void **)(v8 + 8),
            *(_WORD *)(v8 + 2),
            *(_WORD *)v8,
            v9,
            (GXTexWrapMode)0,
            (GXTexWrapMode)0,
            0,
            0);
          v10 = *(_DWORD *)(pTpl + 0x10);
          if ( !v10 )
            return;
          GXInitTlutObj_nullsub(&tlut_obj, *(void **)(v10 + 8), *(GXTlutFmt *)(v10 + 4), *(_WORD *)v10);
          GXLoadTlut_nullsub(&tlut_obj, 0);
        }
        else
        {
          GXInitTexObj_0(
            &texobj,
            *(void **)(v8 + 8),
            *(_WORD *)(v8 + 2),
            *(_WORD *)v8,
            v9,
            (GXTexWrapMode)0,
            (GXTexWrapMode)0,
            0);
        }
        DrawTexture(&texobj, x, y, 1, w, h, 0);
      }
    }
  }
}

//======================================================================
// Render_init
// FO: 0x00256ED0 | RVA: 0x00257AD0 | VA: 0x00657AD0 | address: VERIFIED
// 1.1.0 FO: 0x00257150 | RVA: 0x00257D50 | VA: 0x00657D50 | code: same
// called by: systemStartInit
//======================================================================
void __cdecl Render_init()
{
  qmemcpy(&Rmode, &Rmode_pal, sizeof(Rmode));
  SetTvMode(&Rmode);
  pFrame_buff[0] = 0;
  pFrame_buff[1] = (void *)1;
  pCurrent_buff = (void *)1;
  DefaultFifo = (GXFifoObj *)FIFO_ADDR;
  GX_VIConfigure(Rmode.fbWidth, Rmode.efbHeight);
  DefaultFifoObj = (GXFifoObj *)GXInit_0((int)DefaultFifo, 0x90000);
  GXSetViewport(Screen.xOrig, Screen.yOrig, Screen.width, Screen.height, 0.0, 1.0);
  SetScissorState();
  GXSetDispCopy();
  GXSetCopyFilter_nullsub(Rmode.aa, Rmode.sample_pattern, 1u, Rmode.vfilter);
  if ( Rmode.aa )
    GXSetPixelFmt_nullsub((GXPixelFmt)2, (GXZFmt16)0);
  else
    GXSetPixelFmt_nullsub((GXPixelFmt)0, (GXZFmt16)0);
  GXSetPixelFmt_nullsub((GXPixelFmt)1, (GXZFmt16)0);
  GXSetZCompLoc_nullsub(0);
  GXCopyDisp(pCurrent_buff, 1);
  GXSetDispCopyGamma_nullsub((GXGamma)0);
  VISetNextFrameBuffer_nullsub(pFrame_buff[0]);
  pCurrent_buff = pFrame_buff[1];
  VIFlush_nullsub();
  VIWaitForRetrace();
  ScreenReSize(0x200, 0x1C0);
}
// 865C58: using guessed type int FIFO_ADDR;

//======================================================================
// cosf
// FO: 0x00257060 | RVA: 0x00257C60 | VA: 0x00657C60 | address: VERIFIED
// 1.1.0 FO: 0x002572E0 | RVA: 0x00257EE0 | VA: 0x00657EE0 | code: same
// called by: nobody found
//======================================================================
float __cdecl cosf(float x)
{
  return cos(x);
}

//======================================================================
// sinf
// FO: 0x00257080 | RVA: 0x00257C80 | VA: 0x00657C80 | address: VERIFIED
// 1.1.0 FO: 0x00257300 | RVA: 0x00257F00 | VA: 0x00657F00 | code: same
// called by: nobody found
//======================================================================
float __cdecl sinf(float x)
{
  return sin(x);
}

