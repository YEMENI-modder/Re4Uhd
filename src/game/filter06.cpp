// game/filter06.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x00232D50 .. 0x006FCC30

#include "bio4.h"

// ---- Globals used only by this file ----
int use_filter6_825 = 1; // weak | EXE VA 0x00C0544C (1.1.0: 0x00C0644C) VERIFIED
float flt_806454 = 1.5707964; // weak | EXE VA 0x00C05454 (1.1.0: 0x00C06454) VERIFIED
Vec cam_vec_LR; // EXE VA 0x00C55B50 (1.1.0: 0x00C593D0) LIKELY
FIL06FREE flt06; // EXE VA 0x00C55B60 (1.1.0: 0x00C593E0) VERIFIED
float flt_859428; // weak | EXE VA 0x00C55BA8 (1.1.0: 0x00C59428) VERIFIED

//======================================================================
// cParticle06::cParticle06
// FO: 0x00232D50 | RVA: 0x00233950 | VA: 0x00633950 | address: VERIFIED
// 1.1.0 FO: 0x00232E80 | RVA: 0x00233A80 | VA: 0x00633A80 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cParticle06 *cParticle06::cParticle06(cParticle06 *this)
{
  return this;
}

//======================================================================
// cParticle06::init
// FO: 0x00232D60 | RVA: 0x00233960 | VA: 0x00633960 | address: VERIFIED
// 1.1.0 FO: 0x00232E90 | RVA: 0x00233A90 | VA: 0x00633A90 | code: same
// called by: Filter06SetParam
// call: __thiscall
//======================================================================
void cParticle06::init(cParticle06 *this, uint32_t i)
{
  double fRand1Ret;
  double v4;
  double v5;

  this->m_Pos_0.x = pG->Camera_74.CamPoint_A4.Campos_0.x;
  this->m_Pos_0.y = pG->Camera_74.CamPoint_A4.Campos_0.y;
  this->m_Pos_0.z = pG->Camera_74.CamPoint_A4.Campos_0.z;
  v5 = (double)i * 500.0;
  this->m_Pos_0.x = fRand1_1() * (flt06.field_30[0] * 10.0) + v5 + this->m_Pos_0.x;
  this->m_Pos_0.y = fRand1_1() * (flt06.field_30[0] * 10.0) + v5 + this->m_Pos_0.y;
  fRand1Ret = fRand1_1();
  v4 = flt06.field_30[0];
  *(uint16_t *)&this->m_Base_alpha_1C = 0x80;
  this->m_Pos_0.z = fRand1Ret * (v4 * 10.0) + v5 + this->m_Pos_0.z;
}

//======================================================================
// cParticle06::move
// FO: 0x00232E40 | RVA: 0x00233A40 | VA: 0x00633A40 | address: VERIFIED
// 1.1.0 FO: 0x00232F70 | RVA: 0x00233B70 | VA: 0x00633B70 | code: same
// called by: Filter06Trans
// call: __thiscall
//======================================================================
void cParticle06::move(cParticle06 *this)
{
  double v2;
  double v3;
  double v4;
  double v5;
  double v6;
  GLOBAL_WK *game;
  double v8;
  double v9;
  double v10;
  double v11;
  double v12;
  double v13;
  int v14;
  int v15;
  uint32_t v16;
  float scale;
  float scalea;
  float scaleb;
  float pSVECDotProductRet;
  float v21;
  float pSVECDotProductRet2;
  float v23;
  float pSVECDotProductRet3;
  float v25;
  float pSVECDotProductRet4;
  float v27;
  Vec dst;
  Vec a;
  Vec b;

  PSVECAdd(&this->m_Pos_0, &this->m_Spd_C, &this->m_Pos_0);
  PSVECSubtract(&this->m_Pos_0, &pG->Camera_74.CamPoint_A4.Campos_0, &a);
  pSVECDotProductRet = PSVECDotProduct(&a, &cam_vec_LR);
  v2 = 0.0;
  v3 = flt06.field_30[1];
  v4 = v3 + v3;
  if ( pSVECDotProductRet < 0.0 )
  {
    v6 = v4;
    v5 = (pSVECDotProductRet - v3) / v4;
  }
  else
  {
    v5 = (pSVECDotProductRet + v3) / v4;
    v6 = v4;
  }
  if ( (int)v5 )
  {
    v21 = v6 * (double)(int)v5;
    scale = -v21;
    PSVECScale(&cam_vec_LR, &b, scale);
    PSVECAdd(&this->m_Pos_0, &b, &this->m_Pos_0);
    v2 = 0.0;
  }
  game = pG;
  if ( v2 == pG->Camera_74.Up_C4.x && v2 == pG->Camera_74.Up_C4.y && v2 == pG->Camera_74.Up_C4.z )
  {
    b.z = v2;
    b.y = v2;
    b.x = v2;
  }
  else
  {
    PSVECNormalize(&pG->Camera_74.Up_C4, &b);
    game = pG;
  }
  PSVECSubtract(&this->m_Pos_0, &game->Camera_74.CamPoint_A4.Campos_0, &a);
  pSVECDotProductRet2 = PSVECDotProduct(&a, &b);
  v8 = flt06.field_30[2];
  v9 = v8 + v8;
  if ( pSVECDotProductRet2 < 0.0 )
  {
    v11 = v9;
    v10 = (pSVECDotProductRet2 - v8) / v9;
  }
  else
  {
    v10 = (pSVECDotProductRet2 + v8) / v9;
    v11 = v9;
  }
  if ( (int)v10 )
  {
    v23 = v11 * (double)(int)v10;
    scalea = -v23;
    PSVECScale(&b, &dst, scalea);
    PSVECAdd(&this->m_Pos_0, &dst, &this->m_Pos_0);
  }
  PSVECSubtract(&pG->Camera_74.CamPoint_A4.Target_C, &pG->Camera_74.CamPoint_A4.Campos_0, &b);
  if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
  {
    b.z = 0.0;
    b.y = 0.0;
    b.x = 0.0;
  }
  else
  {
    PSVECNormalize(&b, &b);
  }
  PSVECSubtract(&this->m_Pos_0, &pG->Camera_74.CamPoint_A4.Campos_0, &a);
  pSVECDotProductRet3 = PSVECDotProduct(&a, &b);
  v12 = pSVECDotProductRet3;
  v13 = pSVECDotProductRet3 / flt06.field_30[3];
  if ( pSVECDotProductRet3 < 0.0 )
    v14 = (int)v13 - 1;
  else
    v14 = (int)v13;
  if ( v14 )
  {
    v25 = flt06.field_30[3] * (double)v14;
    scaleb = -v25;
    PSVECScale(&b, &dst, scaleb);
    PSVECAdd(&this->m_Pos_0, &dst, &this->m_Pos_0);
    PSVECSubtract(&this->m_Pos_0, &pG->Camera_74.CamPoint_A4.Campos_0, &a);
    pSVECDotProductRet4 = PSVECDotProduct(&a, &b);
    v12 = pSVECDotProductRet4;
  }
  v27 = 255.0 / (v12 / 800.0);
  if ( v27 > 255.0 )
    v27 = 255.0;
  v15 = this->m_Base_alpha_1C * (uint8_t)(int)v27;
  this->m_Alpha_1D = v15 / 0x100;
  v16 = (flt06.cur_color_a_1B * (uint32_t)(uint8_t)(v15 / 0x100)) >> 8;
  this->m_Alpha_1D = v16;
  if ( (uint8_t)v16 < flt06.min_44 )
    this->m_Alpha_1D = flt06.min_44;
}

//======================================================================
// Filter06RoomInit
// FO: 0x00233260 | RVA: 0x00233E60 | VA: 0x00633E60 | address: VERIFIED
// 1.1.0 FO: 0x00233390 | RVA: 0x00233F90 | VA: 0x00633F90 | code: same
// called by: Filter06Render, FilterRoomInit
//======================================================================
void Filter06RoomInit()
{
  bzero(&flt06, 0x48u);
  flt06.color_r_floatValue_1C = 0.0;
  flt06.color_g_floatValue_20 = 0.0;
  flt06.color_b_floatValue_24 = 0.0;
  *(uint32_t *)&flt06.color_r_14 = 0;
  flt06.start_a_28 = 0.0;
  *(uint32_t *)&flt06.cur_color_r_18 = 0;
  flt06.particles_ptr_0 = 0;
  flt06.field_30[0] = 5000.0;
  flt06.num_4 = 0;
  flt06.field_30[1] = 2500.0;
  flt06.field_30[2] = 2500.0;
  flt06.field_30[3] = 5000.0;
}

//======================================================================
// Filter06SetParam
// FO: 0x002332E0 | RVA: 0x00233EE0 | VA: 0x00633EE0 | address: VERIFIED
// 1.1.0 FO: 0x00233410 | RVA: 0x00234010 | VA: 0x00634010 | code: same
// called by: Espgen44_Destruct, Espgen44_SetFreeWork
//======================================================================
void Filter06SetParam(
        int num,
        uint8_t r,
        uint8_t g,
        uint8_t b,
        uint8_t a,
        float d_alpha,
        float start_a,
        Vec *spd,
        Vec *r_spd,
        float len,
        uint8_t min)
{
  cParticle06 *particles_ptr;
  uint32_t v12;
  int v13;
  Vec *p_m_Spd;
  float *p_y;
  float *p_z;
  float z;

  flt06.num_4 = num;
  if ( (uint32_t)num > 0x800 )
    flt06.num_4 = 0x800;
  particles_ptr = flt06.particles_ptr_0;
  v12 = 0;
  if ( flt06.particles_ptr_0
    || (particles_ptr = (cParticle06 *)mem_alloc(0x10000u, 0, 0, 1, 0xDu),
        (flt06.particles_ptr_0 = particles_ptr) != 0) )
  {
    if ( flt06.num_4 )
    {
      v13 = 0;
      while ( 1 )
      {
        cParticle06::init(&particles_ptr[v13], v12);
        flt06.particles_ptr_0[v13].m_Spd_C = *spd;
        p_m_Spd = &flt06.particles_ptr_0[v13].m_Spd_C;
        p_m_Spd->x = fRand1_1() * r_spd->x + p_m_Spd->x;
        p_y = &flt06.particles_ptr_0[v13].m_Spd_C.y;
        *p_y = fRand1_1() * r_spd->y + *p_y;
        p_z = &flt06.particles_ptr_0[v13].m_Spd_C.z;
        ++v12;
        ++v13;
        *p_z = fRand1_1() * r_spd->z + *p_z;
        if ( v12 >= flt06.num_4 )
          break;
        particles_ptr = flt06.particles_ptr_0;
      }
    }
    flt06.start_a_28 = start_a;
    flt06.color_r_14 = r;
    flt06.d_alpha_2C = d_alpha;
    flt06.color_g_15 = g;
    flt06.color_b_16 = b;
    flt06.color_a_17 = a;
    flt06.spd_8.x = spd->x;
    flt06.spd_8.y = spd->y;
    z = spd->z;
    flt06.len_40 = len;
    flt06.spd_8.z = z;
    flt06.min_44 = min;
  }
  else
  {
    flt06.num_4 = 0;
    cLog::err_nullsubver(0, 0, "Filter06: not enough memory.");
  }
}

//======================================================================
// Filter06Render
// FO: 0x00233490 | RVA: 0x00234090 | VA: 0x00634090 | address: VERIFIED
// 1.1.0 FO: 0x002335C0 | RVA: 0x002341C0 | VA: 0x006341C0 | code: same
// address taken by: Filter06Trans
//======================================================================
void Filter06Render()
{
  uint32_t v0;
  float *p_z;
  float y;
  float z;
  float v4;
  float v5;
  float x;
  float len;

  GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
  CameraCurrentProjection();
  GXLoadPosMtxImm(pG->Camera_74.v_mat_30, 0);
  GXSetCurrentMtx(0);
  GXSetCullMode((GXCullMode)0);
  GXSetZMode(1, (GXCompare)3, 0);
  GXSetNumChans(1u);
  GXSetChanCtrl((GXChannelID)4, 0, (GXColorSrc)0, (GXColorSrc)1, 0, (GXDiffuseFn)0, (GXAttnFn)2);
  GXSetNumTexGens(0);
  GXSetNumTevStages(1u);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
  GXSetTevColorIn_nullsub(
    (GXTevStageID)0,
    (GXTevColorArg)0xF,
    (GXTevColorArg)0xC,
    (GXTevColorArg)0xA,
    (GXTevColorArg)0xF);
  GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub((GXTevStageID)0, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
  GXSetTevAlphaOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
  GXEnableTexOffsets_nullsub((GXTexCoordID)0, 0, 1);
  v0 = 0;
  len = flt06.len_40;
  if ( flt06.num_4 )
  {
    p_z = &flt06.particles_ptr_0->m_Pos_0.z;
    do
    {
      GXBegin(GX_LINES, GX_VTXFMT0, 2u);
      GXPosition3f32(p_z[-2], p_z[-1], *p_z);
      GXColor4u8(
        flt06.cur_color_r_18 >> 2,
        flt06.cur_color_g_19 >> 2,
        flt06.cur_color_b_1A >> 2,
        *((uint8_t *)p_z + 0x15) >> 2);
      v4 = p_z[3] * len + *p_z;
      z = v4;
      v5 = p_z[2] * len + p_z[-1];
      y = v5;
      x = len * p_z[1] + p_z[-2];
      GXPosition3f32(x, y, z);
      GXColor4u8(flt06.cur_color_r_18, flt06.cur_color_g_19, flt06.cur_color_b_1A, *((uint8_t *)p_z + 0x15));
      GXEnd(0x19);
      ++v0;
      p_z += 8;
    }
    while ( v0 < flt06.num_4 );
  }
  GXEnableTexOffsets_nullsub((GXTexCoordID)0, 0, 0);
}

//======================================================================
// Filter06Trans
// FO: 0x00233750 | RVA: 0x00234350 | VA: 0x00634350 | address: VERIFIED
// 1.1.0 FO: 0x00233880 | RVA: 0x00234480 | VA: 0x00634480 | code: same
// called by: FilterTrans
//======================================================================
void Filter06Trans()
{
  uint32_t v0;
  int v1;

  if ( use_filter6_825 && flt06.num_4 && (pG->Flags_STATUS_1_5020[0] & STA_CAMERA_IN_ROOM) == 0 )
  {
    PSVECSubtract(&pG->Camera_74.CamPoint_A4.Target_C, &pG->Camera_74.CamPoint_A4.Campos_0, &cam_vec_LR);
    PSVECCrossProduct(&cam_vec_LR, &pG->Camera_74.Up_C4, &cam_vec_LR);
    if ( 0.0 == cam_vec_LR.x && 0.0 == cam_vec_LR.y && 0.0 == cam_vec_LR.z )
    {
      cam_vec_LR.z = 0.0;
      cam_vec_LR.y = 0.0;
      cam_vec_LR.x = 0.0;
    }
    else
    {
      PSVECNormalize(&cam_vec_LR, &cam_vec_LR);
    }
    if ( (pG->Flags_STOP_0_170 & SPF_ESP) == 0 )
    {
      v0 = 0;
      if ( flt06.num_4 )
      {
        v1 = 0;
        do
        {
          cParticle06::move(&flt06.particles_ptr_0[v1]);
          ++v0;
          ++v1;
        }
        while ( v0 < flt06.num_4 );
      }
      flt06.color_r_floatValue_1C = (float)flt06.color_r_14;
      flt06.color_g_floatValue_20 = (float)flt06.color_g_15;
      flt06.color_b_floatValue_24 = (float)flt06.color_b_16;
      flt06.start_a_28 = ((double)flt06.color_a_17 - flt06.start_a_28) * flt06.d_alpha_2C + flt06.start_a_28;
      flt06.cur_color_r_18 = (int)flt06.color_r_floatValue_1C;
      flt06.cur_color_g_19 = (int)flt06.color_g_floatValue_20;
      flt06.cur_color_b_1A = (int)flt06.color_b_floatValue_24;
      flt06.cur_color_a_1B = (int)flt06.start_a_28;
    }
    if ( Render_checkBlurPermission() )
      AddOtDirect(OT_TYPE_SCREEN, (void *)0xCDCDCDCD, (OT_FUNC *)Filter06Render, 7u, 0x400u, 0.0, 0);
  }
}

//======================================================================
// dynInit_flt_859428_plusPi_6FD830
// FO: 0x006FCC30 | RVA: 0x006FD830 | VA: 0x00AFD830 | address: VERIFIED
// 1.1.0 FO: 0x006FDF80 | RVA: 0x006FEB80 | VA: 0x00AFEB80 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_859428_plusPi_6FD830()
{
  flt_859428 = flt_806454 + 3.141592741012573;
}

