// game/fade.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x0022B790 .. 0x006FCAF0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_806150 = 1.5707964; // weak | EXE VA 0x00C05150 (1.1.0: 0x00C06150) VERIFIED
float flt_859010; // weak | EXE VA 0x00C55790 (1.1.0: 0x00C59010) VERIFIED
uint32_t dword_85902C[2]; // weak | EXE VA 0x00C557AC (1.1.0: 0x00C5902C) VERIFIED

//======================================================================
// clear2Fields_22C390
// FO: 0x0022B790 | RVA: 0x0022C390 | VA: 0x0062C390 | address: VERIFIED
// 1.1.0 FO: 0x0022B8C0 | RVA: 0x0022C4C0 | VA: 0x0062C4C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
float *clear2Fields_22C390(float *this)
{
  *(this + 8) = 0.0;
  *(this + 9) = 0.0;
  return this;
}

//======================================================================
// FadeSet
// FO: 0x0022B7A0 | RVA: 0x0022C3A0 | VA: 0x0062C3A0 | address: VERIFIED
// 1.1.0 FO: 0x0022B8D0 | RVA: 0x0022C4D0 | VA: 0x0062C4D0 | code: same
// called by: AdaResult::move, AdasReport_messageState_3041F0, Event::ExePacket_Fade, Event::Run, Event::RunEvtCancel, Event::SetDiedemoExec, EventMgr::DelEvt, EventMgr::EvtReadExec (+251 more)
// does: Starts a screen fade from one color to another.
//======================================================================
void FadeSet(FADE_NO no, uint32_t s_col, uint32_t e_col, uint32_t time, uint32_t z, uint32_t ctrl_flag)
{
  FADE_WORK *fade;
  FADE_BE_FLAG v7;
  GLOBAL_WK *game;
  uint32_t s_col2;

  fade = &Fade[no];
  v7 = FADE_BE_ALIVE;
  if ( (ctrl_flag & 0x80000000) == 0 )
    v7 = FADE_BE_ALIVE|FADE_BE_CONTINUE;
  fade->be_flg_18 = v7;
  if ( (ctrl_flag & 1) != 0 )
    fade->be_flg_18 |= FADE_BE_SUPER;
  if ( (ctrl_flag & 2) != 0 )
  {
    game = pG;
    fade->delay_24 = 2.0;
    fade->delay_24 = 1.0 - game->deltaTime_70 + 2.0;
  }
  else
  {
    fade->delay_24 = 0.0;
  }
  fade->state_1A = 0;
  fade->s_col_0 = s_col;
  fade->e_col_4 = e_col;
  fade->time_1C = time;
  fade->cnt_20 = 0.0;
  s_col2 = fade->s_col_0;
  fade->pos_C.z = (float)z;
  fade->col_8 = s_col2;
}

//======================================================================
// FadeKill
// FO: 0x0022B860 | RVA: 0x0022C460 | VA: 0x0062C460 | address: VERIFIED
// 1.1.0 FO: 0x0022B990 | RVA: 0x0022C590 | VA: 0x0062C590 | code: same
// called by: AdasReport_playState_303D00, Event::RunEvtCancel, Event::SetDiedemoExec, EventMgr::DelEvt, EyeOfAdaResult, MenuTask, MovieBrowser::move, OpeSetOpenTermEnd (+26 more)
// does: Removes a screen fade at once.
//======================================================================
void FadeKill(FADE_NO no)
{
  Fade[no].be_flg_18 = 0;
}

//======================================================================
// FadeInit
// FO: 0x0022B880 | RVA: 0x0022C480 | VA: 0x0062C480 | address: VERIFIED
// 1.1.0 FO: 0x0022B9B0 | RVA: 0x0022C5B0 | VA: 0x0062C5B0 | code: same
// called by: systemRestartInit
//======================================================================
void FadeInit()
{
  bzero(Fade, 0xA0u);
  Fade[0].pos_C.z = 0.0;
  Fade[1].pos_C.z = 0.0;
  Fade[2].pos_C.z = 0.0;
  Fade[3].pos_C.z = 0.0;
}

//======================================================================
// fadeDraw
// FO: 0x0022B8C0 | RVA: 0x0022C4C0 | VA: 0x0062C4C0 | address: VERIFIED
// 1.1.0 FO: 0x0022B9F0 | RVA: 0x0022C5F0 | VA: 0x0062C5F0 | code: same
// called by: FadeControl
// call: void __usercall fadeDraw(FADE_WORK *pF@<esi>)
//======================================================================
void fadeDraw(FADE_WORK *pF)
{
  float b;
  float r;
  float n;
  float v4;
  float v5;
  float v6;
  float v7;
  float v8;
  float v9;
  float v10;
  float m[4][4];
  float mtx2[3][4];

  GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
  GXSetColorUpdate(1);
  r = (float)Rmode.fbWidth;
  b = (float)Rmode.xfbHeight;
  C_MTXOrtho(m, 0.0, b, 0.0, r, 0.0, -10000.0);
  GXSetProjection(m, (GXProjectionType)1);
  PSMTXIdentity(mtx2);
  GXLoadPosMtxImm(mtx2, 0);
  GXSetCurrentMtx(0);
  GXSetCullMode((GXCullMode)0);
  GXSetZMode(1, (GXCompare)7, 0);
  GXSetNumTexGens(0);
  GXSetNumTevStages(1u);
  GXSetTevOp((GXTevStageID)0, (GXTevMode)4);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
  GXSetNumChans(1u);
  GXSetChanCtrl((GXChannelID)4, 0, (GXColorSrc)0, (GXColorSrc)1, 1u, (GXDiffuseFn)0, (GXAttnFn)2);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
  GXBegin(GX_TRIANGLES, GX_VTXFMT0, 6u);
  v4 = 0.0 - 1.0;
  GXPosition3f32(v4, 56.0, pF->pos_C.z);
  GXColor4u8(pF->col_8, BYTE1(pF->col_8), BYTE2(pF->col_8), HIBYTE(pF->col_8));
  v5 = (double)Rmode.fbWidth + 1.0;
  GXPosition3f32(v5, 56.0, pF->pos_C.z);
  GXColor4u8(pF->col_8, BYTE1(pF->col_8), BYTE2(pF->col_8), HIBYTE(pF->col_8));
  v6 = (double)Rmode.xfbHeight - 56.0 + 1.0;
  GXPosition3f32(v4, v6, pF->pos_C.z);
  GXColor4u8(pF->col_8, BYTE1(pF->col_8), BYTE2(pF->col_8), HIBYTE(pF->col_8));
  v7 = (double)Rmode.xfbHeight - 56.0 + 1.0;
  GXPosition3f32(v4, v7, pF->pos_C.z);
  GXColor4u8(pF->col_8, BYTE1(pF->col_8), BYTE2(pF->col_8), HIBYTE(pF->col_8));
  v8 = (double)Rmode.fbWidth + 1.0;
  GXPosition3f32(v8, 56.0, pF->pos_C.z);
  GXColor4u8(pF->col_8, BYTE1(pF->col_8), BYTE2(pF->col_8), HIBYTE(pF->col_8));
  v9 = (double)Rmode.xfbHeight - 56.0 + 1.0;
  n = v9;
  v10 = (double)Rmode.fbWidth + 1.0;
  GXPosition3f32(v10, n, pF->pos_C.z);
  GXColor4u8(pF->col_8, BYTE1(pF->col_8), BYTE2(pF->col_8), HIBYTE(pF->col_8));
  GXEnd(0x2A);
}

//======================================================================
// FadeKillAll
// FO: 0x0022BCC0 | RVA: 0x0022C8C0 | VA: 0x0062C8C0 | address: VERIFIED
// 1.1.0 FO: 0x0022BDF0 | RVA: 0x0022C9F0 | VA: 0x0062C9F0 | code: same
// called by: AdaResult::move, EyeOfAdaResult, MercResult::move, R513_spawnEnemies_3BEE40, SceChapterEnd, SceMissionEnd, SsTermMain::OpeMesMove, cCard::initialize (+7 more)
// does: Removes all screen fades at once.
//======================================================================
void FadeKillAll()
{
  Fade[0].be_flg_18 = 0;
  Fade[1].be_flg_18 = 0;
  Fade[2].be_flg_18 = 0;
  Fade[3].be_flg_18 = 0;
}

//======================================================================
// FadeControl
// FO: 0x0022BCF0 | RVA: 0x0022C8F0 | VA: 0x0062C8F0 | address: VERIFIED
// 1.1.0 FO: 0x0022BE20 | RVA: 0x0022CA20 | VA: 0x0062CA20 | code: same
// called by: WinMain
//======================================================================
void FadeControl(uint32_t flag)
{
  GLOBAL_WK *game;
  uint32_t *p_time;
  int16_t v3;
  double v4;
  int v5;
  double v6;
  int v7;
  double v8;
  double v9;
  int v10;
  double v11;
  int16_t v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  float v18;

  game = pG;
  p_time = &Fade[0].time_1C;
  do
  {
    v3 = *((uint16_t *)p_time + 0xFFFFFFFE);
    if ( flag )
    {
      if ( (v3 & 4) == 0 )
        goto LABEL_17;
    }
    else if ( (v3 & 4) != 0 )
    {
      goto LABEL_17;
    }
    if ( (v3 & 1) != 0 )
    {
      if ( (double)(int)*p_time <= *((float *)p_time + 1) )
      {
        p_time[-5] = p_time[-6];
        if ( (v3 & 2) != 0 )
          v12 = v3 & 0xFFFE;
        else
          v12 = 0;
        *((uint16_t *)p_time + 0xFFFFFFFE) = v12;
      }
      else
      {
        v18 = *((float *)p_time + 1) / (double)*p_time;
        v4 = 1.0 - v18;
        v5 = *((uint8_t *)p_time + 0xFFFFFFE5);
        v13 = *((uint8_t *)p_time + 0xFFFFFFE9);
        *((uint8_t *)p_time + 0xFFFFFFEC) = (int)((double)*((uint8_t *)p_time + 0xFFFFFFE8) * v18
                                                 + (double)*((uint8_t *)p_time + 0xFFFFFFE4) * v4);
        v6 = (double)v13;
        v14 = v5;
        v7 = *((uint8_t *)p_time + 0xFFFFFFE6);
        v8 = (double)v14;
        v15 = *((uint8_t *)p_time + 0xFFFFFFEA);
        *((uint8_t *)p_time + 0xFFFFFFED) = (int)(v6 * v18 + v8 * v4);
        v9 = (double)v15;
        v16 = v7;
        v10 = *((uint8_t *)p_time + 0xFFFFFFE7);
        v11 = (double)v16 * v4;
        v17 = *((uint8_t *)p_time + 0xFFFFFFEB);
        *((uint8_t *)p_time + 0xFFFFFFEE) = (int)(v9 * v18 + v11);
        *((uint8_t *)p_time + 0xFFFFFFEF) = (int)(v18 * (double)v17 + v4 * (double)v10);
        if ( *((float *)p_time + 2) <= 0.0 )
          *((float *)p_time + 1) = game->deltaTime_70 + *((float *)p_time + 1);
        else
          *((float *)p_time + 2) = *((float *)p_time + 2) - game->deltaTime_70;
      }
    }
    if ( (p_time[-1] & 3) != 0 )
    {
      fadeDraw((FADE_WORK *)(p_time - 7));
      game = pG;
    }
LABEL_17:
    p_time += 0xA;
  }
  while ( (int)p_time < (int)dword_85902C );
}

//======================================================================
// dynInit_flt_859010_plusPi_6FD6F0
// FO: 0x006FCAF0 | RVA: 0x006FD6F0 | VA: 0x00AFD6F0 | address: VERIFIED
// 1.1.0 FO: 0x006FDE40 | RVA: 0x006FEA40 | VA: 0x00AFEA40 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_859010_plusPi_6FD6F0()
{
  flt_859010 = flt_806150 + 3.141592741012573;
}

