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
TexRenderMng *__cdecl GetTexRenderMgrAddr(uint32_t no)
{
  return &g_RndMgr[no];
}

//======================================================================
// RenderTexRenderMgr
// FO: 0x002D2640 | RVA: 0x002D3240 | VA: 0x006D3240 | address: VERIFIED
// 1.1.0 FO: 0x002D2DA0 | RVA: 0x002D39A0 | VA: 0x006D39A0 | code: same
// address taken by: TransTexRenderMgr
//======================================================================
void __cdecl RenderTexRenderMgr(TexRenderMng *a1)
{
  uint32_t m_W_size_2C; // edx
  unsigned int v2; // edi
  unsigned int v3; // ebx
  unsigned int v4; // esi

  m_W_size_2C = a1->m_W_size_2C;
  if ( m_W_size_2C == 0xE0 )
    v2 = (__int64)(((double)a1->m_H_size_30 + (double)a1->m_H_size_30) / 0.875 - 448.0);
  else
    v2 = (m_W_size_2C >> 2) + (m_W_size_2C >> 4);
  v3 = v2 + 2 * m_W_size_2C;
  v4 = 2 * a1->m_H_size_30;
  if ( v3 > 0x280 )
  {
    cLog::err_nullsubver(0, 0, "RenderTexRenderMgr:: Invalid SX[%d]", v2 + 2 * m_W_size_2C);
    v3 = 0x280;
  }
  if ( v4 > 0x210 )
  {
    cLog::err_nullsubver(0, 0, "RenderTexRenderMgr:: Invalid SY[%d]", v4);
    v4 = 0x210;
  }
  EFBReSize(v3, v4);
  GXSetScissor(v2 >> 1, 0, 2 * a1->m_W_size_2C, 2 * a1->m_H_size_30);
}

//======================================================================
// CopyTexRenderMgr
// FO: 0x002D2750 | RVA: 0x002D3350 | VA: 0x006D3350 | address: VERIFIED
// 1.1.0 FO: 0x002D2EB0 | RVA: 0x002D3AB0 | VA: 0x006D3AB0 | code: same
// address taken by: TransTexRenderMgr
//======================================================================
void __cdecl CopyTexRenderMgr(TexRenderMng *a1)
{
  GLOBAL_WK *v1; // ecx
  uint32_t m_W_size_2C; // ecx
  unsigned int v4; // edi
  u16 v5; // ax
  uint32_t v6; // ebx
  RTX_REPTYPE m_Rep_type_34; // eax
  __int32 v8; // eax
  int v9; // eax
  GXTexObj *p_m_Tex_obj_4; // [esp-10h] [ebp-38h]
  uint8_t *m_Texture_buffer_24; // [esp-Ch] [ebp-34h]
  __int16 v12; // [esp-8h] [ebp-30h]
  __int16 m_H_size_30; // [esp-4h] [ebp-2Ch]
  __int16 a1a; // [esp+30h] [ebp+8h]

  v1 = pG;
  if ( (pG->Flags_STATUS_1_5020[0] & STA_TEX_RENDER) == 0 )
    goto LABEL_23;
  GXSetCopyFilter_nullsub(0, Rmode.sample_pattern, 0, &vfilter_1623);
  GXSetAlphaUpdate(1);
  m_W_size_2C = a1->m_W_size_2C;
  if ( m_W_size_2C == 0xE0 )
    v4 = (__int64)(((double)a1->m_H_size_30 + (double)a1->m_H_size_30) / 0.875 - 448.0);
  else
    v4 = (m_W_size_2C >> 2) + (m_W_size_2C >> 4);
  v5 = 2 * m_W_size_2C;
  v6 = 2 * a1->m_H_size_30;
  a1a = 2 * m_W_size_2C;
  if ( 2 * m_W_size_2C > 0x280 )
  {
    cLog::err_nullsubver(0, 0, "CopyTexRenderMgr:: Invalid SX[%d]", 2 * m_W_size_2C);
    a1a = 0x280;
    v5 = 0x280;
  }
  if ( v6 > 0x210 )
  {
    cLog::err_nullsubver(0, 0, "CopyTexRenderMgr:: Invalid SY[%d]", v6);
    v5 = a1a;
    LOWORD(v6) = 0x210;
  }
  GXSetTexCopySrc(v4 >> 1, 0, v5, v6);
  GXSetTexCopyDst(a1->m_W_size_2C, a1->m_H_size_30, (GXTexFmt)6, 1);
  if ( pG->curRoomId_4FAC == 0x31B )
    j_j___GXCopyTex(a1->m_Texture_buffer_24, 1);
  else
    j_j_GXCopyTex(a1->m_Texture_buffer_24, 1, 7);
  GXSetAlphaUpdate(0);
  GXSetCopyFilter_nullsub(Rmode.aa, Rmode.sample_pattern, 1u, Rmode.vfilter);
  GXPixModeSync_nullsub();
  GXInvalidateTexAll_nullsub();
  m_Rep_type_34 = a1->m_Rep_type_34;
  if ( m_Rep_type_34 )
  {
    v8 = m_Rep_type_34 - 1;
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
    cLog::err_nullsubver(0, 0, "TexRenderMng:: Invalid REPTYPE[%d]", a1->m_Rep_type_34);
  }
  v9 = 2;
LABEL_17:
  m_H_size_30 = a1->m_H_size_30;
  v12 = a1->m_W_size_2C;
  m_Texture_buffer_24 = a1->m_Texture_buffer_24;
  p_m_Tex_obj_4 = &a1->m_Tex_obj_4;
  if ( pG->curRoomId_4FAC == 0x31B )
    j_j__GXInitCopyTexObj(p_m_Tex_obj_4, (int)m_Texture_buffer_24, v12, m_H_size_30, 6, 8, v9, v9, 0, 0x64);
  else
    j_j_GXInitTexObj(p_m_Tex_obj_4, m_Texture_buffer_24, v12, m_H_size_30, (GXTexFmt)6, 8, v9, v9, 0, 0x64);
  GXInitTexObjLOD_nullsub(&a1->m_Tex_obj_4, (GXTexFilter)1, (GXTexFilter)1, 0.0, 0.0, 0.0, 0, 0, GX_ANISO_1);
  v1 = pG;
  *(_DWORD *)&g_draw = 1;
LABEL_23:
  if ( a1 == (TexRenderMng *)((char *)&unk_86D158 + 0x38 * g_RndMgrNum) )
  {
    v1->Flags_STATUS_1_5020[0] &= ~STA_TEX_RENDER;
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
void __cdecl TransTexRenderMgr()
{
  uint32_t v0; // ebx
  TexRenderMng *v1; // edi

  v0 = 0;
  if ( g_RndMgrNum )
  {
    v1 = g_RndMgr;
    do
    {
      if ( v1->m_Be_flg_0 )
      {
        AddOtDirect((OT_TYPE)v0, v1, (OT_FUNC *)RenderTexRenderMgr, 9u, 0x800u, 0.0, 0);
        AddOtDirect((OT_TYPE)v0, v1, (OT_FUNC *)CopyTexRenderMgr, 0, 0x800u, 0.0, 0);
      }
      ++v0;
      ++v1;
    }
    while ( v0 < g_RndMgrNum );
  }
}

//======================================================================
// TexRenderMng::Init
// FO: 0x002D2AB0 | RVA: 0x002D36B0 | VA: 0x006D36B0 | address: VERIFIED
// 1.1.0 FO: 0x002D3210 | RVA: 0x002D3E10 | VA: 0x006D3E10 | code: same
// called by: nobody found
//======================================================================
void __thiscall TexRenderMng::Init(TexRenderMng *this)
{
  this->m_Be_flg_0 = 0;
  this->m_Texture_buffer_24 = 0;
  *(_DWORD *)&this->m_Tex_no_28 = 0;
  this->m_H_size_30 = 0xD0;
  this->m_W_size_2C = 0xD0;
  this->m_Rep_type_34 = 0;
}

//======================================================================
// TexRenderMng::AllocBuf
// FO: 0x002D2AD0 | RVA: 0x002D36D0 | VA: 0x006D36D0 | address: VERIFIED
// 1.1.0 FO: 0x002D3230 | RVA: 0x002D3E30 | VA: 0x006D3E30 | code: same
// called by: GetTexRenderMgr, TexRenderInit, TexRenderMng::ReAllocBuf
//======================================================================
BOOL __thiscall TexRenderMng::AllocBuf(TexRenderMng *this)
{
  uint8_t *v2; // eax

  v2 = (uint8_t *)mem_alloc(8u, 0, 0, 1, 0xDu);
  this->m_Texture_buffer_24 = v2;
  if ( v2 )
  {
    *(_DWORD *)v2 = 0;
    *((_DWORD *)v2 + 1) = 0;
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
//======================================================================
BOOL __thiscall TexRenderMng::ReAllocBuf(TexRenderMng *this)
{
  uint8_t *v2; // eax

  if ( this->m_Texture_buffer_24 )
    Mem_free(this->m_Texture_buffer_24);
  v2 = (uint8_t *)mem_alloc(8u, 0, 0, 1, 0xDu);
  this->m_Texture_buffer_24 = v2;
  if ( v2 )
  {
    *(_DWORD *)v2 = 0;
    *((_DWORD *)v2 + 1) = 0;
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
void __cdecl TexRenderModSet(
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
  cModelInfo *ModelInfoAddr; // eax
  cModelInfo *v10; // edi

  if ( pMgr )
  {
    if ( pMod )
    {
      *(_WORD *)&pBlendTbl->num_0 = 1;
      pBlendTbl->ptn_4[0].src_0 = 0xF7;
      pBlendTbl->ptn_4[0].dest_1 = pMgr->m_Tex_no_28;
      ModelInfoAddr = GetModelInfoAddr(pMod->pModelInfo_15C, modelInfoNo);
      v10 = ModelInfoAddr;
      if ( ModelInfoAddr )
      {
        ModelInfoAddr->be_flag_4 |= 8u;
        cModelInfo::setTexBlendTbl(ModelInfoAddr, pBlendTbl);
        cModelInfo::setBlendRatio(v10, 0xFFu);
        if ( !alphaFlag )
          cModelInfo::setBlendType(v10, TEXANM_BLND_ALPHA);
        if ( !blendAddFlag )
          v10->blendSetNum_E0 = 1;
      }
      if ( !refractFlag )
      {
        *(_WORD *)&pMod->Shader_type_136 = 0x1002;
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
void __cdecl TexRenderModRes(cModel *pMod, uint32_t modelInfoNo)
{
  cModelInfo *ModelInfoAddr; // eax
  cModelInfo *v3; // esi

  if ( pMod )
  {
    ModelInfoAddr = GetModelInfoAddr(pMod->pModelInfo_15C, modelInfoNo);
    v3 = ModelInfoAddr;
    if ( ModelInfoAddr )
    {
      ModelInfoAddr->be_flag_4 &= ~8u;
      cModelInfo::setBlendRatio(ModelInfoAddr, 0);
      cModelInfo::resetTexBlendTbl(v3);
    }
    *(_WORD *)&pMod->Shader_type_136 = 0x1000;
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
void __cdecl TexRenderModAddOt(uint16_t otType, cModel *pMod)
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
void __cdecl TexRenderModAddOtMirror(int a1, cModel *a2)
{
  pG->Flags_STATUS_1_5020[0] |= STA_TEX_RENDER;
  if ( a2 )
  {
    if ( commonScreenMat(a2) )
      AddOtDirect(OT_TYPE_EFFECT, a2, MirrorDraw2, 0, 0x400u, 0.0, 0);
    a2->be_flag_4 |= 8u;
    a2->invisible_factor_154 = 0.40000001;
    *(_WORD *)&a2->AddAmb_r_139 = 0xFFFF;
    a2->AddAmb_b_13B = 0xFF;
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
void __cdecl CamRenderPrev(TexRenderEvtCamStruct *pWk)
{
  Event *pEvt_37C; // esi
  CameraMotion *v3; // eax
  CAMERA *p_CameraBak_284; // edi
  CameraMotion *pProc_280; // ebx
  CAMERA *p_camData_4; // esi
  float f; // [esp+Ch] [ebp-10h]
  TexRenderEvtCamStruct *pWka; // [esp+24h] [ebp+8h]

  pEvt_37C = pWk->pEvt_37C;
  pWka = (TexRenderEvtCamStruct *)(int)pEvt_37C->NowFrame_98;
  if ( (pEvt_37C->StatusFlag_44 & 0x8000000) != 0 )
    pWka = (TexRenderEvtCamStruct *)(pEvt_37C->MaxFrame_9C - 1);
  f = (float)(int)pWka;
  v3 = CameraMotion::CameraMotion(&pWk->CamMotion_0, pWk->pDat_380, 0, 0, f);
  pWk->pProc_280 = v3;
  v3->move(v3);
  p_CameraBak_284 = &pWk->CameraBak_284;
  pProc_280 = pWk->pProc_280;
  qmemcpy(p_CameraBak_284, &pG->Camera_74, sizeof(CAMERA));
  if ( pProc_280 )
    p_camData_4 = &pProc_280->camData_4;
  else
    p_camData_4 = 0;
  qmemcpy(&pG->Camera_74, p_camData_4, sizeof(pG->Camera_74));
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
void __cdecl CamRenderAfter(TexRenderEvtCamStruct *pWk)
{
  qmemcpy(&pG->Camera_74, &pWk->CameraBak_284, sizeof(pG->Camera_74));
}

//======================================================================
// TexRenderMgrInit
// FO: 0x002D2FA0 | RVA: 0x002D3BA0 | VA: 0x006D3BA0 | address: VERIFIED
// 1.1.0 FO: 0x002D3700 | RVA: 0x002D4300 | VA: 0x006D4300 | code: same
// called by: systemRestartInit
//======================================================================
void __cdecl TexRenderMgrInit()
{
  g_RndMgrNum = 0;
  g_RndMgr[0].m_Be_flg_0 = 0;
  g_RndMgr[0].m_Texture_buffer_24 = 0;
  *(_DWORD *)&g_RndMgr[0].m_Tex_no_28 = 0;
  g_RndMgr[0].m_H_size_30 = 0xD0;
  g_RndMgr[0].m_W_size_2C = 0xD0;
  g_RndMgr[0].m_Rep_type_34 = 0;
  g_RndMgr[1].m_Be_flg_0 = 0;
  g_RndMgr[1].m_Texture_buffer_24 = 0;
  *(_DWORD *)&g_RndMgr[1].m_Tex_no_28 = 0;
  g_RndMgr[1].m_H_size_30 = 0xD0;
  g_RndMgr[1].m_W_size_2C = 0xD0;
  g_RndMgr[1].m_Rep_type_34 = 0;
  g_RndMgr[2].m_Be_flg_0 = 0;
  g_RndMgr[2].m_Texture_buffer_24 = 0;
  *(_DWORD *)&g_RndMgr[2].m_Tex_no_28 = 0;
  g_RndMgr[2].m_H_size_30 = 0xD0;
  g_RndMgr[2].m_W_size_2C = 0xD0;
  g_RndMgr[2].m_Rep_type_34 = 0;
  g_RndMgr[3].m_Be_flg_0 = 0;
  g_RndMgr[3].m_Texture_buffer_24 = 0;
  *(_DWORD *)&g_RndMgr[3].m_Tex_no_28 = 0;
  g_RndMgr[3].m_H_size_30 = 0xD0;
  g_RndMgr[3].m_W_size_2C = 0xD0;
  g_RndMgr[3].m_Rep_type_34 = 0;
  g_RndMgr[4].m_Be_flg_0 = 0;
  g_RndMgr[4].m_Texture_buffer_24 = 0;
  *(_DWORD *)&g_RndMgr[4].m_Tex_no_28 = 0;
  g_RndMgr[4].m_H_size_30 = 0xD0;
  g_RndMgr[4].m_W_size_2C = 0xD0;
  g_RndMgr[4].m_Rep_type_34 = 0;
  g_RndMgr[5].m_Be_flg_0 = 0;
  g_RndMgr[5].m_Texture_buffer_24 = 0;
  *(_DWORD *)&g_RndMgr[5].m_Tex_no_28 = 0;
  g_RndMgr[5].m_H_size_30 = 0xD0;
  g_RndMgr[5].m_W_size_2C = 0xD0;
  g_RndMgr[5].m_Rep_type_34 = 0;
  g_RndMgr[6].m_Be_flg_0 = 0;
  g_RndMgr[6].m_Texture_buffer_24 = 0;
  *(_DWORD *)&g_RndMgr[6].m_Tex_no_28 = 0;
  g_RndMgr[6].m_H_size_30 = 0xD0;
  g_RndMgr[6].m_W_size_2C = 0xD0;
  g_RndMgr[6].m_Rep_type_34 = 0;
  g_RndMgr[7].m_Be_flg_0 = 0;
  g_RndMgr[7].m_Texture_buffer_24 = 0;
  *(_DWORD *)&g_RndMgr[7].m_Tex_no_28 = 0;
  g_RndMgr[7].m_H_size_30 = 0xD0;
  g_RndMgr[7].m_W_size_2C = 0xD0;
  g_RndMgr[7].m_Rep_type_34 = 0;
  *(_DWORD *)&g_draw = 0;
}

//======================================================================
// TexRenderMgrRoomInit
// FO: 0x002D3100 | RVA: 0x002D3D00 | VA: 0x006D3D00 | address: VERIFIED
// 1.1.0 FO: 0x002D3860 | RVA: 0x002D4460 | VA: 0x006D4460 | code: same
// called by: gameRoomInit
//======================================================================
void __cdecl TexRenderMgrRoomInit()
{
  g_RndMgrNum = 0;
  g_RndMgr[0].m_Be_flg_0 = 0;
  g_RndMgr[0].m_Texture_buffer_24 = 0;
  *(_DWORD *)&g_RndMgr[0].m_Tex_no_28 = 0;
  g_RndMgr[0].m_H_size_30 = 0xD0;
  g_RndMgr[0].m_W_size_2C = 0xD0;
  g_RndMgr[0].m_Rep_type_34 = 0;
  g_RndMgr[1].m_Be_flg_0 = 0;
  g_RndMgr[1].m_Texture_buffer_24 = 0;
  *(_DWORD *)&g_RndMgr[1].m_Tex_no_28 = 0;
  g_RndMgr[1].m_H_size_30 = 0xD0;
  g_RndMgr[1].m_W_size_2C = 0xD0;
  g_RndMgr[1].m_Rep_type_34 = 0;
  g_RndMgr[2].m_Be_flg_0 = 0;
  g_RndMgr[2].m_Texture_buffer_24 = 0;
  *(_DWORD *)&g_RndMgr[2].m_Tex_no_28 = 0;
  g_RndMgr[2].m_H_size_30 = 0xD0;
  g_RndMgr[2].m_W_size_2C = 0xD0;
  g_RndMgr[2].m_Rep_type_34 = 0;
  g_RndMgr[3].m_Be_flg_0 = 0;
  g_RndMgr[3].m_Texture_buffer_24 = 0;
  *(_DWORD *)&g_RndMgr[3].m_Tex_no_28 = 0;
  g_RndMgr[3].m_H_size_30 = 0xD0;
  g_RndMgr[3].m_W_size_2C = 0xD0;
  g_RndMgr[3].m_Rep_type_34 = 0;
  g_RndMgr[4].m_Be_flg_0 = 0;
  g_RndMgr[4].m_Texture_buffer_24 = 0;
  *(_DWORD *)&g_RndMgr[4].m_Tex_no_28 = 0;
  g_RndMgr[4].m_H_size_30 = 0xD0;
  g_RndMgr[4].m_W_size_2C = 0xD0;
  g_RndMgr[4].m_Rep_type_34 = 0;
  g_RndMgr[5].m_Be_flg_0 = 0;
  g_RndMgr[5].m_Texture_buffer_24 = 0;
  *(_DWORD *)&g_RndMgr[5].m_Tex_no_28 = 0;
  g_RndMgr[5].m_H_size_30 = 0xD0;
  g_RndMgr[5].m_W_size_2C = 0xD0;
  g_RndMgr[5].m_Rep_type_34 = 0;
  g_RndMgr[6].m_Be_flg_0 = 0;
  g_RndMgr[6].m_Texture_buffer_24 = 0;
  *(_DWORD *)&g_RndMgr[6].m_Tex_no_28 = 0;
  g_RndMgr[6].m_H_size_30 = 0xD0;
  g_RndMgr[6].m_W_size_2C = 0xD0;
  g_RndMgr[6].m_Rep_type_34 = 0;
  g_RndMgr[7].m_Be_flg_0 = 0;
  g_RndMgr[7].m_Texture_buffer_24 = 0;
  *(_DWORD *)&g_RndMgr[7].m_Tex_no_28 = 0;
  g_RndMgr[7].m_H_size_30 = 0xD0;
  g_RndMgr[7].m_W_size_2C = 0xD0;
  g_RndMgr[7].m_Rep_type_34 = 0;
  *(_DWORD *)&g_draw = 0;
}

//======================================================================
// GetTexRenderMgr
// FO: 0x002D3260 | RVA: 0x002D3E60 | VA: 0x006D3E60 | address: VERIFIED
// 1.1.0 FO: 0x002D39C0 | RVA: 0x002D45C0 | VA: 0x006D45C0 | code: same
// called by: Ctrl12GetTexRenderEm2b, Ctrl12GetTexRenderEm2c, Ctrl12GetTexRenderEm32, EffEm2d_setTexRender, R213SuInit, R238SuInit, TexRenderInit, pl0a_setTexRender (+38 more)
//======================================================================
BOOL __cdecl GetTexRenderMgr(TexRenderMng **ppMgr)
{
  TexRenderMng *v2; // eax
  TexRenderMng *v3; // edi
  uint8_t *v4; // eax
  uint32_t v5; // ecx
  TexRenderMng *v6; // edx

  if ( g_RndMgrNum == 8 )
  {
    cLog::err_nullsubver(0, 0, "GetTexRenderMgr() : Manager full!!");
    return 0;
  }
  else
  {
    v2 = &g_RndMgr[g_RndMgrNum];
    *ppMgr = v2;
    v2->m_Be_flg_0 = 0;
    v2->m_Texture_buffer_24 = 0;
    *(_DWORD *)&v2->m_Tex_no_28 = 0;
    v2->m_H_size_30 = 0xD0;
    v2->m_W_size_2C = 0xD0;
    v2->m_Rep_type_34 = 0;
    v3 = *ppMgr;
    v4 = (uint8_t *)mem_alloc(8u, 0, 0, 1, 0xDu);
    v3->m_Texture_buffer_24 = v4;
    if ( v4 )
    {
      v5 = g_RndMgrNum;
      *(_DWORD *)v4 = 0;
      *((_DWORD *)v4 + 1) = 0;
      (*ppMgr)->m_Tex_no_28 = v5 - 8;
      v6 = *ppMgr;
      g_RndMgrNum = v5 + 1;
      v6->m_Core_flg_2A = 8 << v5;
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
//======================================================================
TexRenderMng *__thiscall TexRenderMng::TexRenderMng(TexRenderMng *this)
{
  this->m_Be_flg_0 = 0;
  this->m_Texture_buffer_24 = 0;
  *(_DWORD *)&this->m_Tex_no_28 = 0;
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
void __cdecl TexRenderInit(TexRenderMng **ppMgr, uint32_t size, RTX_REPTYPE repType)
{
  TexRenderMng *v3; // eax
  TexRenderMng *v4; // edi
  uint8_t *v5; // eax

  if ( !GetTexRenderMgr(ppMgr) )
    cLog::err_nullsubver(0, 0, "TexRenderInit() : Manager alloc failed!!");
  if ( size )
  {
    v3 = *ppMgr;
    v3->m_H_size_30 = 0xD0;
    v3->m_W_size_2C = 0xD0;
    v4 = *ppMgr;
    if ( (*ppMgr)->m_Texture_buffer_24 )
      Mem_free((*ppMgr)->m_Texture_buffer_24);
    v5 = (uint8_t *)mem_alloc(8u, 0, 0, 1, 0xDu);
    v4->m_Texture_buffer_24 = v5;
    if ( v5 )
    {
      *(_DWORD *)v5 = 0;
      *((_DWORD *)v5 + 1) = 0;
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
void __cdecl TexRenderCamAddOt(uint16_t otType, TexRenderEvtCamStruct *pWk, struct Event *pEvt, uint32_t *pDat)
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
//======================================================================
void __stdcall g_RndMgr::initializer()
{
  g_RndMgr[0].m_Be_flg_0 = 0;
  g_RndMgr[0].m_Texture_buffer_24 = 0;
  *(_DWORD *)&g_RndMgr[0].m_Tex_no_28 = 0;
  g_RndMgr[0].m_H_size_30 = 0xD0;
  g_RndMgr[0].m_W_size_2C = 0xD0;
  g_RndMgr[0].m_Rep_type_34 = 0;
  g_RndMgr[1].m_Be_flg_0 = 0;
  g_RndMgr[1].m_Texture_buffer_24 = 0;
  *(_DWORD *)&g_RndMgr[1].m_Tex_no_28 = 0;
  g_RndMgr[1].m_H_size_30 = 0xD0;
  g_RndMgr[1].m_W_size_2C = 0xD0;
  g_RndMgr[1].m_Rep_type_34 = 0;
  g_RndMgr[2].m_Be_flg_0 = 0;
  g_RndMgr[2].m_Texture_buffer_24 = 0;
  *(_DWORD *)&g_RndMgr[2].m_Tex_no_28 = 0;
  g_RndMgr[2].m_H_size_30 = 0xD0;
  g_RndMgr[2].m_W_size_2C = 0xD0;
  g_RndMgr[2].m_Rep_type_34 = 0;
  g_RndMgr[3].m_Be_flg_0 = 0;
  g_RndMgr[3].m_Texture_buffer_24 = 0;
  *(_DWORD *)&g_RndMgr[3].m_Tex_no_28 = 0;
  g_RndMgr[3].m_H_size_30 = 0xD0;
  g_RndMgr[3].m_W_size_2C = 0xD0;
  g_RndMgr[3].m_Rep_type_34 = 0;
  g_RndMgr[4].m_Be_flg_0 = 0;
  g_RndMgr[4].m_Texture_buffer_24 = 0;
  *(_DWORD *)&g_RndMgr[4].m_Tex_no_28 = 0;
  g_RndMgr[4].m_H_size_30 = 0xD0;
  g_RndMgr[4].m_W_size_2C = 0xD0;
  g_RndMgr[4].m_Rep_type_34 = 0;
  g_RndMgr[5].m_Be_flg_0 = 0;
  g_RndMgr[5].m_Texture_buffer_24 = 0;
  *(_DWORD *)&g_RndMgr[5].m_Tex_no_28 = 0;
  g_RndMgr[5].m_H_size_30 = 0xD0;
  g_RndMgr[5].m_W_size_2C = 0xD0;
  g_RndMgr[5].m_Rep_type_34 = 0;
  g_RndMgr[6].m_Be_flg_0 = 0;
  g_RndMgr[6].m_Texture_buffer_24 = 0;
  *(_DWORD *)&g_RndMgr[6].m_Tex_no_28 = 0;
  g_RndMgr[6].m_H_size_30 = 0xD0;
  g_RndMgr[6].m_W_size_2C = 0xD0;
  g_RndMgr[6].m_Rep_type_34 = 0;
  g_RndMgr[7].m_Be_flg_0 = 0;
  g_RndMgr[7].m_Texture_buffer_24 = 0;
  *(_DWORD *)&g_RndMgr[7].m_Tex_no_28 = 0;
  g_RndMgr[7].m_H_size_30 = 0xD0;
  g_RndMgr[7].m_W_size_2C = 0xD0;
  g_RndMgr[7].m_Rep_type_34 = 0;
}

