// game/TexRender.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 20 | FO 0x002D2620 .. 0x006FD8B0

#include "bio4.h"

// ---- Globals used only by this file ----
u8 vfilter_1623 = 32u; // idb | EXE VA 0x00C11E40 (1.1.0: 0x00C15620) LIKELY
_UNKNOWN unk_86D158; // weak | EXE VA 0x00C698D8 (1.1.0: 0x00C6D158) WEAK
uint32_t g_RndMgrNum; // EXE VA 0x00C69900 (1.1.0: 0x00C6D180) LIKELY
bool g_draw; // EXE VA 0x00C69904 (1.1.0: 0x00C6D184) LIKELY
TexRenderMng g_RndMgr[8]; // EXE VA 0x00C69910 (1.1.0: 0x00C6D190) LIKELY

//======================================================================
// GetTexRenderMgrAddr
// FO: 0x002D2620 | RVA: 0x002D3220 | VA: 0x006D3220 | address: VERIFIED
// 1.1.0 FO: 0x002D2D80 | RVA: 0x002D3980 | VA: 0x006D3980 | code: same
// called by: EfmSetObj05, RefractShaderSetup, TextureBlend, TextureBlend2, TextureBlend3, alphaSetup, bumpSetup, materialSetup (+5 more)
//======================================================================
TexRenderMng *GetTexRenderMgrAddr(uint32_t no)
{
  return &g_RndMgr[no];
}

//======================================================================
// RenderTexRenderMgr
// FO: 0x002D2640 | RVA: 0x002D3240 | VA: 0x006D3240 | address: VERIFIED
// 1.1.0 FO: 0x002D2DA0 | RVA: 0x002D39A0 | VA: 0x006D39A0 | code: same
// address taken by: TransTexRenderMgr
//======================================================================
void RenderTexRenderMgr(TexRenderMng *texRenderMng)
{
  uint32_t W_size;
  uint32_t v2;
  uint32_t width;
  uint32_t H_size;

  W_size = texRenderMng->m_W_size_2C;
  if ( W_size == 0xE0 )
    v2 = (int64_t)(((double)texRenderMng->m_H_size_30 + (double)texRenderMng->m_H_size_30) / 0.875 - 448.0);
  else
    v2 = (W_size >> 2) + (W_size >> 4);
  width = v2 + 2 * W_size;
  H_size = 2 * texRenderMng->m_H_size_30;
  if ( width > 0x280 )
  {
    cLog::err_nullsubver(0, 0, "RenderTexRenderMgr:: Invalid SX[%d]", v2 + 2 * W_size);
    width = 0x280;
  }
  if ( H_size > 0x210 )
  {
    cLog::err_nullsubver(0, 0, "RenderTexRenderMgr:: Invalid SY[%d]", H_size);
    H_size = 0x210;
  }
  EFBReSize(width, H_size);
  GXSetScissor(v2 >> 1, 0, 2 * texRenderMng->m_W_size_2C, 2 * texRenderMng->m_H_size_30);
}

//======================================================================
// CopyTexRenderMgr
// FO: 0x002D2750 | RVA: 0x002D3350 | VA: 0x006D3350 | address: VERIFIED
// 1.1.0 FO: 0x002D2EB0 | RVA: 0x002D3AB0 | VA: 0x006D3AB0 | code: same
// address taken by: TransTexRenderMgr
//======================================================================
void CopyTexRenderMgr(TexRenderMng *texRenderMng)
{
  GLOBAL_WK *game;
  uint32_t W_size;
  uint32_t v4;
  u16 wd2;
  uint32_t H_size;
  RTX_REPTYPE Rep_type;
  int32_t v8;
  int v9;
  GXTexObj *p_m_Tex_obj;
  uint8_t *Texture_buffer;
  int16_t W_size2;
  int16_t H_size2;
  int16_t a1a;

  game = pG;
  if ( (pG->Flags_STATUS_1_5020[0] & STA_TEX_RENDER) == 0 )
    goto LABEL_23;
  GXSetCopyFilter_nullsub(0, Rmode.sample_pattern, 0, &vfilter_1623);
  GXSetAlphaUpdate(1);
  W_size = texRenderMng->m_W_size_2C;
  if ( W_size == 0xE0 )
    v4 = (int64_t)(((double)texRenderMng->m_H_size_30 + (double)texRenderMng->m_H_size_30) / 0.875 - 448.0);
  else
    v4 = (W_size >> 2) + (W_size >> 4);
  wd2 = 2 * W_size;
  H_size = 2 * texRenderMng->m_H_size_30;
  a1a = 2 * W_size;
  if ( 2 * W_size > 0x280 )
  {
    cLog::err_nullsubver(0, 0, "CopyTexRenderMgr:: Invalid SX[%d]", 2 * W_size);
    a1a = 0x280;
    wd2 = 0x280;
  }
  if ( H_size > 0x210 )
  {
    cLog::err_nullsubver(0, 0, "CopyTexRenderMgr:: Invalid SY[%d]", H_size);
    wd2 = a1a;
    LOWORD(H_size) = 0x210;
  }
  GXSetTexCopySrc(v4 >> 1, 0, wd2, H_size);
  GXSetTexCopyDst(texRenderMng->m_W_size_2C, texRenderMng->m_H_size_30, (GXTexFmt)6, 1);
  if ( pG->curRoomId_4FAC == ROOM_R31B )
    j_j___GXCopyTex(texRenderMng->m_Texture_buffer_24, 1);
  else
    j_j_GXCopyTex(texRenderMng->m_Texture_buffer_24, 1, 7);
  GXSetAlphaUpdate(0);
  GXSetCopyFilter_nullsub(Rmode.aa, Rmode.sample_pattern, 1u, Rmode.vfilter);
  GXPixModeSync_nullsub();
  GXInvalidateTexAll_nullsub();
  Rep_type = texRenderMng->m_Rep_type_34;
  if ( Rep_type )
  {
    v8 = Rep_type - 1;
    if ( !v8 )
    {
      v9 = 1;
      goto LABEL_17;
    }
    if ( v8 == 1 )
    {
      v9 = 0;
      goto LABEL_17;
    }
    cLog::err_nullsubver(0, 0, "TexRenderMng:: Invalid REPTYPE[%d]", texRenderMng->m_Rep_type_34);
  }
  v9 = 2;
LABEL_17:
  H_size2 = texRenderMng->m_H_size_30;
  W_size2 = texRenderMng->m_W_size_2C;
  Texture_buffer = texRenderMng->m_Texture_buffer_24;
  p_m_Tex_obj = &texRenderMng->m_Tex_obj_4;
  if ( pG->curRoomId_4FAC == ROOM_R31B )
    j_j__GXInitCopyTexObj(p_m_Tex_obj, (int)Texture_buffer, W_size2, H_size2, 6, 8, v9, v9, 0, 0x64);
  else
    j_j_GXInitTexObj(p_m_Tex_obj, Texture_buffer, W_size2, H_size2, (GXTexFmt)6, 8, v9, v9, 0, 0x64);
  GXInitTexObjLOD_nullsub(&texRenderMng->m_Tex_obj_4, (GXTexFilter)1, (GXTexFilter)1, 0.0, 0.0, 0.0, 0, 0, GX_ANISO_1);
  game = pG;
  *(uint32_t *)&g_draw = 1;
LABEL_23:
  if ( texRenderMng == (TexRenderMng *)((char *)&unk_86D158 + 0x38 * g_RndMgrNum) )
  {
    game->Flags_STATUS_1_5020[0] &= ~STA_TEX_RENDER;
    ScreenReSize(0x200, 0x1C0);
    SetScissorState();
  }
}

//======================================================================
// TransTexRenderMgr
// FO: 0x002D2A30 | RVA: 0x002D3630 | VA: 0x006D3630 | address: VERIFIED
// 1.1.0 FO: 0x002D3190 | RVA: 0x002D3D90 | VA: 0x006D3D90 | code: same
// called by: Trans
//======================================================================
void TransTexRenderMgr()
{
  uint32_t v0;
  TexRenderMng *data2;

  v0 = 0;
  if ( g_RndMgrNum )
  {
    data2 = g_RndMgr;
    do
    {
      if ( data2->m_Be_flg_0 )
      {
        AddOtDirect((OT_TYPE)v0, data2, (OT_FUNC *)RenderTexRenderMgr, 9u, 0x800u, 0.0, 0);
        AddOtDirect((OT_TYPE)v0, data2, (OT_FUNC *)CopyTexRenderMgr, 0, 0x800u, 0.0, 0);
      }
      ++v0;
      ++data2;
    }
    while ( v0 < g_RndMgrNum );
  }
}

//======================================================================
// TexRenderMng::Init
// FO: 0x002D2AB0 | RVA: 0x002D36B0 | VA: 0x006D36B0 | address: VERIFIED
// 1.1.0 FO: 0x002D3210 | RVA: 0x002D3E10 | VA: 0x006D3E10 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void TexRenderMng::Init(TexRenderMng *this)
{
  this->m_Be_flg_0 = 0;
  this->m_Texture_buffer_24 = 0;
  *(uint32_t *)&this->m_Tex_no_28 = 0;
  this->m_H_size_30 = 0xD0;
  this->m_W_size_2C = 0xD0;
  this->m_Rep_type_34 = 0;
}

//======================================================================
// TexRenderMng::AllocBuf
// FO: 0x002D2AD0 | RVA: 0x002D36D0 | VA: 0x006D36D0 | address: VERIFIED
// 1.1.0 FO: 0x002D3230 | RVA: 0x002D3E30 | VA: 0x006D3E30 | code: same
// called by: GetTexRenderMgr, TexRenderInit, TexRenderMng::ReAllocBuf
// call: __thiscall
//======================================================================
BOOL TexRenderMng::AllocBuf(TexRenderMng *this)
{
  uint8_t *memAllocRet;

  memAllocRet = (uint8_t *)mem_alloc(8u, 0, 0, 1, 0xDu);
  this->m_Texture_buffer_24 = memAllocRet;
  if ( memAllocRet )
  {
    *(uint32_t *)memAllocRet = 0;
    *((uint32_t *)memAllocRet + 1) = 0;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "TexRenderMng::AllocBuf() : not enough memory");
    return 0;
  }
}

//======================================================================
// TexRenderMng::ReAllocBuf
// FO: 0x002D2B20 | RVA: 0x002D3720 | VA: 0x006D3720 | address: VERIFIED
// 1.1.0 FO: 0x002D3280 | RVA: 0x002D3E80 | VA: 0x006D3E80 | code: same
// called by: EffEm2d_setTexRender
// call: __thiscall
//======================================================================
BOOL TexRenderMng::ReAllocBuf(TexRenderMng *this)
{
  uint8_t *memAllocRet;

  if ( this->m_Texture_buffer_24 )
    Mem_free(this->m_Texture_buffer_24);
  memAllocRet = (uint8_t *)mem_alloc(8u, 0, 0, 1, 0xDu);
  this->m_Texture_buffer_24 = memAllocRet;
  if ( memAllocRet )
  {
    *(uint32_t *)memAllocRet = 0;
    *((uint32_t *)memAllocRet + 1) = 0;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "TexRenderMng::AllocBuf() : not enough memory");
    return 0;
  }
}

//======================================================================
// TexRenderModSet
// FO: 0x002D2B80 | RVA: 0x002D3780 | VA: 0x006D3780 | address: VERIFIED
// 1.1.0 FO: 0x002D32E0 | RVA: 0x002D3EE0 | VA: 0x006D3EE0 | code: same
// called by: Evt_R11BS00_Func, Evt_R11CS20_Func, Evt_R11CS20_Func_R135, Evt_R11CS20_Func_R136, Evt_R130S00_Func, Evt_R206S00_Func, Evt_R206S00_Func_R234, Evt_R206S00_Func_R235 (+15 more)
//======================================================================
void TexRenderModSet(
        cModel *pMod,
        uint32_t modelInfoNo,
        TEXBLEND_TBL *pBlendTbl,
        TexRenderMng *pMgr,
        int alphaFlag,
        int refractFlag,
        int blendAddFlag,
        int zModeFlag,
        float invisibleFactor)
{
  cModelInfo *ModelInfoAddr;
  cModelInfo *modelInfo;

  if ( pMgr )
  {
    if ( pMod )
    {
      *(uint16_t *)&pBlendTbl->num_0 = 1;
      pBlendTbl->ptn_4[0].src_0 = 0xF7;
      pBlendTbl->ptn_4[0].dest_1 = pMgr->m_Tex_no_28;
      ModelInfoAddr = GetModelInfoAddr(pMod->pModelInfo_15C, modelInfoNo);
      modelInfo = ModelInfoAddr;
      if ( ModelInfoAddr )
      {
        ModelInfoAddr->be_flag_4 |= 8u;
        cModelInfo::setTexBlendTbl(ModelInfoAddr, pBlendTbl);
        cModelInfo::setBlendRatio(modelInfo, 0xFFu);
        if ( !alphaFlag )
          cModelInfo::setBlendType(modelInfo, TEXANM_BLND_ALPHA);
        if ( !blendAddFlag )
          modelInfo->blendSetNum_E0 = 1;
      }
      if ( !refractFlag )
      {
        *(uint16_t *)&pMod->Shader_type_136 = 0x1002;
        pMod->Refract_ratio_138 = 0x90;
        ModelInfoRefrectOffAll(pMod);
        ModelInfoRefrectOn(pMod, modelInfoNo);
      }
      if ( !zModeFlag )
        pMod->z_mode_12C = 2;
      pMod->invisible_factor_154 = invisibleFactor;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "TexRenderModSet() : failed!!");
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "TexRenderModSet() : Manager alloc failed!!");
  }
}

//======================================================================
// TexRenderModRes
// FO: 0x002D2C90 | RVA: 0x002D3890 | VA: 0x006D3890 | address: VERIFIED
// 1.1.0 FO: 0x002D33F0 | RVA: 0x002D3FF0 | VA: 0x006D3FF0 | code: same
// called by: Evt_R11BS00_Func, Evt_R130S00_Func, Evt_R206S00_Func, Evt_R206S00_Func_R234, Evt_R206S00_Func_R235, Evt_R206S00_Func_R236, Evt_R20BS00_Func, Evt_R20BS00_Func_R233 (+7 more)
//======================================================================
void TexRenderModRes(cModel *pMod, uint32_t modelInfoNo)
{
  cModelInfo *ModelInfoAddr;
  cModelInfo *modelInfo;

  if ( pMod )
  {
    ModelInfoAddr = GetModelInfoAddr(pMod->pModelInfo_15C, modelInfoNo);
    modelInfo = ModelInfoAddr;
    if ( ModelInfoAddr )
    {
      ModelInfoAddr->be_flag_4 &= ~8u;
      cModelInfo::setBlendRatio(ModelInfoAddr, 0);
      cModelInfo::resetTexBlendTbl(modelInfo);
    }
    *(uint16_t *)&pMod->Shader_type_136 = 0x1000;
    pMod->Refract_ratio_138 = 0x90;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "TexRenderModRes() : failed!!");
  }
}

//======================================================================
// TexRenderModAddOt
// FO: 0x002D2D10 | RVA: 0x002D3910 | VA: 0x006D3910 | address: VERIFIED
// 1.1.0 FO: 0x002D3470 | RVA: 0x002D4070 | VA: 0x006D4070 | code: same
// called by: EvtTexRenderCamTrans, EvtTexRenderCamTrans_0, EvtTexRenderCamTrans_1, Evt_R40ES00_Func, r20b_EvtTexRenderCamTrans, r233_EvtTexRenderCamTrans_mb, r304_EvtTexRenderCamTrans, r330_EvtTexRenderCamTrans (+2 more)
//======================================================================
void TexRenderModAddOt(uint16_t otType, cModel *pMod)
{
  pG->Flags_STATUS_1_5020[0] |= STA_TEX_RENDER;
  if ( pMod )
  {
    if ( commonScreenMat(pMod) )
    {
      lightSetEm((cEm *)pMod);
      AddOtDirect((OT_TYPE)otType, pMod, (OT_FUNC *)ModelRender, 3u, 1u, 0.0, 0);
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "TexRenderModSet() : failed!!");
  }
}

//======================================================================
// TexRenderModAddOtMirror
// FO: 0x002D2D90 | RVA: 0x002D3990 | VA: 0x006D3990 | address: VERIFIED
// 1.1.0 FO: 0x002D34F0 | RVA: 0x002D40F0 | VA: 0x006D40F0 | code: same
// called by: EvtTexRenderCamTrans, EvtTexRenderCamTrans_0
//======================================================================
void TexRenderModAddOtMirror(int a1, cModel *data2)
{
  pG->Flags_STATUS_1_5020[0] |= STA_TEX_RENDER;
  if ( data2 )
  {
    if ( commonScreenMat(data2) )
      AddOtDirect(OT_TYPE_EFFECT, data2, MirrorDraw2, 0, 0x400u, 0.0, 0);
    data2->be_flag_4 |= 8u;
    data2->invisible_factor_154 = 0.40000001;
    *(uint16_t *)&data2->AddAmb_r_139 = 0xFFFF;
    data2->AddAmb_b_13B = 0xFF;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "TexRenderModSet() : failed!!");
  }
}

//======================================================================
// CamRenderPrev
// FO: 0x002D2E30 | RVA: 0x002D3A30 | VA: 0x006D3A30 | address: VERIFIED
// 1.1.0 FO: 0x002D3590 | RVA: 0x002D4190 | VA: 0x006D4190 | code: same
// address taken by: TexRenderCamAddOt
//======================================================================
void CamRenderPrev(TexRenderEvtCamStruct *pWk)
{
  Event *pEvt;
  CameraMotion *cameraMotion;
  CAMERA *p_CameraBak;
  CameraMotion *pProc;
  CAMERA *p_camData;
  float f;
  TexRenderEvtCamStruct *pWka;

  pEvt = pWk->pEvt_37C;
  pWka = (TexRenderEvtCamStruct *)(int)pEvt->NowFrame_98;
  if ( (pEvt->StatusFlag_44 & 0x8000000) != 0 )
    pWka = (TexRenderEvtCamStruct *)(pEvt->MaxFrame_9C - 1);
  f = (float)(int)pWka;
  cameraMotion = CameraMotion::CameraMotion(&pWk->CamMotion_0, pWk->pDat_380, 0, 0, f);
  pWk->pProc_280 = cameraMotion;
  cameraMotion->move(cameraMotion);
  p_CameraBak = &pWk->CameraBak_284;
  pProc = pWk->pProc_280;
  qmemcpy(p_CameraBak, &pG->Camera_74, sizeof(CAMERA));
  if ( pProc )
    p_camData = &pProc->camData_4;
  else
    p_camData = 0;
  qmemcpy(&pG->Camera_74, p_camData, sizeof(pG->Camera_74));
  C_MTXPerspective(pG->Camera_74.ProjMat_64, pG->Camera_74.CamPoint_A4.Fovy_1C, 1.3333334, ZNEAR, ZFAR);
  C_MTXLookAt(
    pG->Camera_74.v_mat_30,
    &pG->Camera_74.CamPoint_A4.Campos_0,
    &pG->Camera_74.Up_C4,
    &pG->Camera_74.CamPoint_A4.Target_C);
}

//======================================================================
// CamRenderAfter
// FO: 0x002D2F70 | RVA: 0x002D3B70 | VA: 0x006D3B70 | address: VERIFIED
// 1.1.0 FO: 0x002D36D0 | RVA: 0x002D42D0 | VA: 0x006D42D0 | code: same
// address taken by: TexRenderCamAddOt
//======================================================================
void CamRenderAfter(TexRenderEvtCamStruct *pWk)
{
  qmemcpy(&pG->Camera_74, &pWk->CameraBak_284, sizeof(pG->Camera_74));
}

//======================================================================
// TexRenderMgrInit
// FO: 0x002D2FA0 | RVA: 0x002D3BA0 | VA: 0x006D3BA0 | address: VERIFIED
// 1.1.0 FO: 0x002D3700 | RVA: 0x002D4300 | VA: 0x006D4300 | code: same
// called by: systemRestartInit
//======================================================================
void TexRenderMgrInit()
{
  g_RndMgrNum = 0;
  g_RndMgr[0].m_Be_flg_0 = 0;
  g_RndMgr[0].m_Texture_buffer_24 = 0;
  *(uint32_t *)&g_RndMgr[0].m_Tex_no_28 = 0;
  g_RndMgr[0].m_H_size_30 = 0xD0;
  g_RndMgr[0].m_W_size_2C = 0xD0;
  g_RndMgr[0].m_Rep_type_34 = 0;
  g_RndMgr[1].m_Be_flg_0 = 0;
  g_RndMgr[1].m_Texture_buffer_24 = 0;
  *(uint32_t *)&g_RndMgr[1].m_Tex_no_28 = 0;
  g_RndMgr[1].m_H_size_30 = 0xD0;
  g_RndMgr[1].m_W_size_2C = 0xD0;
  g_RndMgr[1].m_Rep_type_34 = 0;
  g_RndMgr[2].m_Be_flg_0 = 0;
  g_RndMgr[2].m_Texture_buffer_24 = 0;
  *(uint32_t *)&g_RndMgr[2].m_Tex_no_28 = 0;
  g_RndMgr[2].m_H_size_30 = 0xD0;
  g_RndMgr[2].m_W_size_2C = 0xD0;
  g_RndMgr[2].m_Rep_type_34 = 0;
  g_RndMgr[3].m_Be_flg_0 = 0;
  g_RndMgr[3].m_Texture_buffer_24 = 0;
  *(uint32_t *)&g_RndMgr[3].m_Tex_no_28 = 0;
  g_RndMgr[3].m_H_size_30 = 0xD0;
  g_RndMgr[3].m_W_size_2C = 0xD0;
  g_RndMgr[3].m_Rep_type_34 = 0;
  g_RndMgr[4].m_Be_flg_0 = 0;
  g_RndMgr[4].m_Texture_buffer_24 = 0;
  *(uint32_t *)&g_RndMgr[4].m_Tex_no_28 = 0;
  g_RndMgr[4].m_H_size_30 = 0xD0;
  g_RndMgr[4].m_W_size_2C = 0xD0;
  g_RndMgr[4].m_Rep_type_34 = 0;
  g_RndMgr[5].m_Be_flg_0 = 0;
  g_RndMgr[5].m_Texture_buffer_24 = 0;
  *(uint32_t *)&g_RndMgr[5].m_Tex_no_28 = 0;
  g_RndMgr[5].m_H_size_30 = 0xD0;
  g_RndMgr[5].m_W_size_2C = 0xD0;
  g_RndMgr[5].m_Rep_type_34 = 0;
  g_RndMgr[6].m_Be_flg_0 = 0;
  g_RndMgr[6].m_Texture_buffer_24 = 0;
  *(uint32_t *)&g_RndMgr[6].m_Tex_no_28 = 0;
  g_RndMgr[6].m_H_size_30 = 0xD0;
  g_RndMgr[6].m_W_size_2C = 0xD0;
  g_RndMgr[6].m_Rep_type_34 = 0;
  g_RndMgr[7].m_Be_flg_0 = 0;
  g_RndMgr[7].m_Texture_buffer_24 = 0;
  *(uint32_t *)&g_RndMgr[7].m_Tex_no_28 = 0;
  g_RndMgr[7].m_H_size_30 = 0xD0;
  g_RndMgr[7].m_W_size_2C = 0xD0;
  g_RndMgr[7].m_Rep_type_34 = 0;
  *(uint32_t *)&g_draw = 0;
}

//======================================================================
// TexRenderMgrRoomInit
// FO: 0x002D3100 | RVA: 0x002D3D00 | VA: 0x006D3D00 | address: VERIFIED
// 1.1.0 FO: 0x002D3860 | RVA: 0x002D4460 | VA: 0x006D4460 | code: same
// called by: gameRoomInit
//======================================================================
void TexRenderMgrRoomInit()
{
  g_RndMgrNum = 0;
  g_RndMgr[0].m_Be_flg_0 = 0;
  g_RndMgr[0].m_Texture_buffer_24 = 0;
  *(uint32_t *)&g_RndMgr[0].m_Tex_no_28 = 0;
  g_RndMgr[0].m_H_size_30 = 0xD0;
  g_RndMgr[0].m_W_size_2C = 0xD0;
  g_RndMgr[0].m_Rep_type_34 = 0;
  g_RndMgr[1].m_Be_flg_0 = 0;
  g_RndMgr[1].m_Texture_buffer_24 = 0;
  *(uint32_t *)&g_RndMgr[1].m_Tex_no_28 = 0;
  g_RndMgr[1].m_H_size_30 = 0xD0;
  g_RndMgr[1].m_W_size_2C = 0xD0;
  g_RndMgr[1].m_Rep_type_34 = 0;
  g_RndMgr[2].m_Be_flg_0 = 0;
  g_RndMgr[2].m_Texture_buffer_24 = 0;
  *(uint32_t *)&g_RndMgr[2].m_Tex_no_28 = 0;
  g_RndMgr[2].m_H_size_30 = 0xD0;
  g_RndMgr[2].m_W_size_2C = 0xD0;
  g_RndMgr[2].m_Rep_type_34 = 0;
  g_RndMgr[3].m_Be_flg_0 = 0;
  g_RndMgr[3].m_Texture_buffer_24 = 0;
  *(uint32_t *)&g_RndMgr[3].m_Tex_no_28 = 0;
  g_RndMgr[3].m_H_size_30 = 0xD0;
  g_RndMgr[3].m_W_size_2C = 0xD0;
  g_RndMgr[3].m_Rep_type_34 = 0;
  g_RndMgr[4].m_Be_flg_0 = 0;
  g_RndMgr[4].m_Texture_buffer_24 = 0;
  *(uint32_t *)&g_RndMgr[4].m_Tex_no_28 = 0;
  g_RndMgr[4].m_H_size_30 = 0xD0;
  g_RndMgr[4].m_W_size_2C = 0xD0;
  g_RndMgr[4].m_Rep_type_34 = 0;
  g_RndMgr[5].m_Be_flg_0 = 0;
  g_RndMgr[5].m_Texture_buffer_24 = 0;
  *(uint32_t *)&g_RndMgr[5].m_Tex_no_28 = 0;
  g_RndMgr[5].m_H_size_30 = 0xD0;
  g_RndMgr[5].m_W_size_2C = 0xD0;
  g_RndMgr[5].m_Rep_type_34 = 0;
  g_RndMgr[6].m_Be_flg_0 = 0;
  g_RndMgr[6].m_Texture_buffer_24 = 0;
  *(uint32_t *)&g_RndMgr[6].m_Tex_no_28 = 0;
  g_RndMgr[6].m_H_size_30 = 0xD0;
  g_RndMgr[6].m_W_size_2C = 0xD0;
  g_RndMgr[6].m_Rep_type_34 = 0;
  g_RndMgr[7].m_Be_flg_0 = 0;
  g_RndMgr[7].m_Texture_buffer_24 = 0;
  *(uint32_t *)&g_RndMgr[7].m_Tex_no_28 = 0;
  g_RndMgr[7].m_H_size_30 = 0xD0;
  g_RndMgr[7].m_W_size_2C = 0xD0;
  g_RndMgr[7].m_Rep_type_34 = 0;
  *(uint32_t *)&g_draw = 0;
}

//======================================================================
// GetTexRenderMgr
// FO: 0x002D3260 | RVA: 0x002D3E60 | VA: 0x006D3E60 | address: VERIFIED
// 1.1.0 FO: 0x002D39C0 | RVA: 0x002D45C0 | VA: 0x006D45C0 | code: same
// called by: Ctrl12GetTexRenderEm2b, Ctrl12GetTexRenderEm2c, Ctrl12GetTexRenderEm32, EffEm2d_setTexRender, R213SuInit, R238SuInit, TexRenderInit, pl0a_setTexRender (+38 more)
//======================================================================
BOOL GetTexRenderMgr(TexRenderMng **ppMgr)
{
  TexRenderMng *texRenderMng;
  TexRenderMng *texRenderMng2;
  uint8_t *memAllocRet;
  uint32_t v5;
  TexRenderMng *texRenderMng3;

  if ( g_RndMgrNum == 8 )
  {
    cLog::err_nullsubver(0, 0, "GetTexRenderMgr() : Manager full!!");
    return 0;
  }
  else
  {
    texRenderMng = &g_RndMgr[g_RndMgrNum];
    *ppMgr = texRenderMng;
    texRenderMng->m_Be_flg_0 = 0;
    texRenderMng->m_Texture_buffer_24 = 0;
    *(uint32_t *)&texRenderMng->m_Tex_no_28 = 0;
    texRenderMng->m_H_size_30 = 0xD0;
    texRenderMng->m_W_size_2C = 0xD0;
    texRenderMng->m_Rep_type_34 = 0;
    texRenderMng2 = *ppMgr;
    memAllocRet = (uint8_t *)mem_alloc(8u, 0, 0, 1, 0xDu);
    texRenderMng2->m_Texture_buffer_24 = memAllocRet;
    if ( memAllocRet )
    {
      v5 = g_RndMgrNum;
      *(uint32_t *)memAllocRet = 0;
      *((uint32_t *)memAllocRet + 1) = 0;
      (*ppMgr)->m_Tex_no_28 = v5 - 8;
      texRenderMng3 = *ppMgr;
      g_RndMgrNum = v5 + 1;
      texRenderMng3->m_Core_flg_2A = 8 << v5;
      (*ppMgr)->m_Be_flg_0 = 1;
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "TexRenderMng::AllocBuf() : not enough memory");
      return 0;
    }
  }
}

//======================================================================
// TexRenderMng::TexRenderMng
// FO: 0x002D3350 | RVA: 0x002D3F50 | VA: 0x006D3F50 | address: VERIFIED
// 1.1.0 FO: 0x002D3AB0 | RVA: 0x002D46B0 | VA: 0x006D46B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
TexRenderMng *TexRenderMng::TexRenderMng(TexRenderMng *this)
{
  this->m_Be_flg_0 = 0;
  this->m_Texture_buffer_24 = 0;
  *(uint32_t *)&this->m_Tex_no_28 = 0;
  this->m_H_size_30 = 0xD0;
  this->m_W_size_2C = 0xD0;
  this->m_Rep_type_34 = 0;
  return this;
}

//======================================================================
// TexRenderInit
// FO: 0x002D3380 | RVA: 0x002D3F80 | VA: 0x006D3F80 | address: VERIFIED
// 1.1.0 FO: 0x002D3AE0 | RVA: 0x002D46E0 | VA: 0x006D46E0 | code: same
// called by: R11bInit, R11cInit, R120Init, R121Init, R130Init, R135Init, R206Init, R20bInit (+12 more)
//======================================================================
void TexRenderInit(TexRenderMng **ppMgr, uint32_t size, RTX_REPTYPE repType)
{
  TexRenderMng *texRenderMng;
  TexRenderMng *texRenderMng2;
  uint8_t *memAllocRet;

  if ( !GetTexRenderMgr(ppMgr) )
    cLog::err_nullsubver(0, 0, "TexRenderInit() : Manager alloc failed!!");
  if ( size )
  {
    texRenderMng = *ppMgr;
    texRenderMng->m_H_size_30 = 0xD0;
    texRenderMng->m_W_size_2C = 0xD0;
    texRenderMng2 = *ppMgr;
    if ( (*ppMgr)->m_Texture_buffer_24 )
      Mem_free((*ppMgr)->m_Texture_buffer_24);
    memAllocRet = (uint8_t *)mem_alloc(8u, 0, 0, 1, 0xDu);
    texRenderMng2->m_Texture_buffer_24 = memAllocRet;
    if ( memAllocRet )
    {
      *(uint32_t *)memAllocRet = 0;
      *((uint32_t *)memAllocRet + 1) = 0;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "TexRenderMng::AllocBuf() : not enough memory");
    }
    (*ppMgr)->m_Rep_type_34 = repType;
  }
  else
  {
    (*ppMgr)->m_Rep_type_34 = repType;
  }
}

//======================================================================
// TexRenderCamAddOt
// FO: 0x002D3440 | RVA: 0x002D4040 | VA: 0x006D4040 | address: VERIFIED
// 1.1.0 FO: 0x002D3BA0 | RVA: 0x002D47A0 | VA: 0x006D47A0 | code: same
// called by: EvtTexRenderCamTrans_1, Evt_R40ES00_Func, r20b_EvtTexRenderCamTrans, r233_EvtTexRenderCamTrans_mb, r304_EvtTexRenderCamTrans, r330_EvtTexRenderCamTrans, r336_EvtTexRenderCamTrans_mb, r352_EvtTexRenderCamTrans
//======================================================================
void TexRenderCamAddOt(uint16_t otType, TexRenderEvtCamStruct *pWk, struct Event *pEvt, uint32_t *pDat)
{
  pWk->pEvt_37C = pEvt;
  pWk->pDat_380 = pDat;
  AddOtDirect((OT_TYPE)otType, pWk, (OT_FUNC *)CamRenderPrev, 4u, 1u, 0.0, 0);
  AddOtDirect((OT_TYPE)otType, pWk, (OT_FUNC *)CamRenderAfter, 2u, 1u, 0.0, 0);
}

//======================================================================
// g_RndMgr::initializer
// FO: 0x006FD8B0 | RVA: 0x006FE4B0 | VA: 0x00AFE4B0 | address: VERIFIED
// 1.1.0 FO: 0x006FEC00 | RVA: 0x006FF800 | VA: 0x00AFF800 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
void g_RndMgr::initializer()
{
  g_RndMgr[0].m_Be_flg_0 = 0;
  g_RndMgr[0].m_Texture_buffer_24 = 0;
  *(uint32_t *)&g_RndMgr[0].m_Tex_no_28 = 0;
  g_RndMgr[0].m_H_size_30 = 0xD0;
  g_RndMgr[0].m_W_size_2C = 0xD0;
  g_RndMgr[0].m_Rep_type_34 = 0;
  g_RndMgr[1].m_Be_flg_0 = 0;
  g_RndMgr[1].m_Texture_buffer_24 = 0;
  *(uint32_t *)&g_RndMgr[1].m_Tex_no_28 = 0;
  g_RndMgr[1].m_H_size_30 = 0xD0;
  g_RndMgr[1].m_W_size_2C = 0xD0;
  g_RndMgr[1].m_Rep_type_34 = 0;
  g_RndMgr[2].m_Be_flg_0 = 0;
  g_RndMgr[2].m_Texture_buffer_24 = 0;
  *(uint32_t *)&g_RndMgr[2].m_Tex_no_28 = 0;
  g_RndMgr[2].m_H_size_30 = 0xD0;
  g_RndMgr[2].m_W_size_2C = 0xD0;
  g_RndMgr[2].m_Rep_type_34 = 0;
  g_RndMgr[3].m_Be_flg_0 = 0;
  g_RndMgr[3].m_Texture_buffer_24 = 0;
  *(uint32_t *)&g_RndMgr[3].m_Tex_no_28 = 0;
  g_RndMgr[3].m_H_size_30 = 0xD0;
  g_RndMgr[3].m_W_size_2C = 0xD0;
  g_RndMgr[3].m_Rep_type_34 = 0;
  g_RndMgr[4].m_Be_flg_0 = 0;
  g_RndMgr[4].m_Texture_buffer_24 = 0;
  *(uint32_t *)&g_RndMgr[4].m_Tex_no_28 = 0;
  g_RndMgr[4].m_H_size_30 = 0xD0;
  g_RndMgr[4].m_W_size_2C = 0xD0;
  g_RndMgr[4].m_Rep_type_34 = 0;
  g_RndMgr[5].m_Be_flg_0 = 0;
  g_RndMgr[5].m_Texture_buffer_24 = 0;
  *(uint32_t *)&g_RndMgr[5].m_Tex_no_28 = 0;
  g_RndMgr[5].m_H_size_30 = 0xD0;
  g_RndMgr[5].m_W_size_2C = 0xD0;
  g_RndMgr[5].m_Rep_type_34 = 0;
  g_RndMgr[6].m_Be_flg_0 = 0;
  g_RndMgr[6].m_Texture_buffer_24 = 0;
  *(uint32_t *)&g_RndMgr[6].m_Tex_no_28 = 0;
  g_RndMgr[6].m_H_size_30 = 0xD0;
  g_RndMgr[6].m_W_size_2C = 0xD0;
  g_RndMgr[6].m_Rep_type_34 = 0;
  g_RndMgr[7].m_Be_flg_0 = 0;
  g_RndMgr[7].m_Texture_buffer_24 = 0;
  *(uint32_t *)&g_RndMgr[7].m_Tex_no_28 = 0;
  g_RndMgr[7].m_H_size_30 = 0xD0;
  g_RndMgr[7].m_W_size_2C = 0xD0;
  g_RndMgr[7].m_Rep_type_34 = 0;
}

