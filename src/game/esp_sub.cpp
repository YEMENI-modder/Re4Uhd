// game/esp_sub.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 20 | FO 0x00201770 .. 0x006FC8D0

#include "bio4.h"

// ---- Globals used only by this file ----
int dword_718BB0[6] = { 4, 5, 6, 7, 0, 1078530011 }; // weak | EXE VA 0x00B16C18 (1.1.0: 0x00B18BB0) VERIFIED
char byte_803080[] = { '\x01' }; // weak | EXE VA 0x00C02080 (1.1.0: 0x00C03080) VERIFIED
char byte_803084[] = { '\x04' }; // weak | EXE VA 0x00C02084 (1.1.0: 0x00C03084) VERIFIED
char byte_803088[] = { '\x05' }; // weak | EXE VA 0x00C02088 (1.1.0: 0x00C03088) VERIFIED
char byte_80308C[] = { '\0' }; // weak | EXE VA 0x00C0208C (1.1.0: 0x00C0308C) VERIFIED
float prm1_813 = 0.5; // weak | EXE VA 0x00C020F4 (1.1.0: 0x00C030F4) VERIFIED
float flt_8030F8[4] = { 0.001953125, 0.0, 0.0, 0.0 }; // idb | EXE VA 0x00C020F8 (1.1.0: 0x00C030F8) VERIFIED
float flt_803134[3][4] = // EXE VA 0x00C02134 (1.1.0: 0x00C03134) VERIFIED
{
  { 0.001953125, 0.0, 0.0, 0.0 },
  { 0.0, 0.002232143, 0.0, 0.0 },
  { 0.0, 0.0, 1.0, 0.0 }
}; // weak
float flt_803170[4] = { 0.001953125, 0.0, 0.0, 0.0 }; // idb | EXE VA 0x00C02170 (1.1.0: 0x00C03170) VERIFIED
float flt_8031B0 = 1.5707964; // weak | EXE VA 0x00C021B0 (1.1.0: 0x00C031B0) VERIFIED
Vec v2_870; // idb | EXE VA 0x00C548DC (1.1.0: 0x00C5815C) LIKELY
Vec v1_869; // idb | EXE VA 0x00C548EC (1.1.0: 0x00C5816C) LIKELY
Vec v0_868; // idb | EXE VA 0x00C548FC (1.1.0: 0x00C5817C) LIKELY
Vec ret_881; // EXE VA 0x00C5490C (1.1.0: 0x00C5818C) LIKELY
Vec p3_880; // EXE VA 0x00C5491C (1.1.0: 0x00C5819C) LIKELY
Vec p2_879; // EXE VA 0x00C5492C (1.1.0: 0x00C581AC) LIKELY
Vec p1_878; // EXE VA 0x00C5493C (1.1.0: 0x00C581BC) LIKELY
Vec p0_877; // EXE VA 0x00C5494C (1.1.0: 0x00C581CC) LIKELY
float prm3_815; // weak | EXE VA 0x00C5495C (1.1.0: 0x00C581DC) VERIFIED
float prm2_814; // weak | EXE VA 0x00C54960 (1.1.0: 0x00C581E0) VERIFIED
float prm4_816; // weak | EXE VA 0x00C54964 (1.1.0: 0x00C581E4) VERIFIED
int tmp_0_817; // weak | EXE VA 0x00C54968 (1.1.0: 0x00C581E8) VERIFIED
int dword_8581EC; // weak | EXE VA 0x00C5496C (1.1.0: 0x00C581EC) VERIFIED
int dword_8581F0; // weak | EXE VA 0x00C54970 (1.1.0: 0x00C581F0) VERIFIED
cAnm *ppAnm; // EXE VA 0x00C54974 (1.1.0: 0x00C581F4) LIKELY
int dword_8581F8; // weak | EXE VA 0x00C54978 (1.1.0: 0x00C581F8) VERIFIED
float flt_8581FC; // weak | EXE VA 0x00C5497C (1.1.0: 0x00C581FC) VERIFIED

//======================================================================
// cEsp::move
// FO: 0x00201770 | RVA: 0x00202370 | VA: 0x00602370 | address: VERIFIED
// 1.1.0 FO: 0x002018A0 | RVA: 0x002024A0 | VA: 0x006024A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEsp::move(cEsp *this)
{
  cLog::err_nullsubver(0, 0, "ESP : ESP_ID[%x] move() invalid", this->m_Id_15);
}

//======================================================================
// cEsp::ColorUpdate
// FO: 0x00201790 | RVA: 0x00202390 | VA: 0x00602390 | address: VERIFIED
// 1.1.0 FO: 0x002018C0 | RVA: 0x002024C0 | VA: 0x006024C0 | code: same
// called by: cEsp01::move, cEsp02::move, cEsp03::move, cEsp04::move, cEsp::CommonMove, esp06_CommonMove
// call: __thiscall
//======================================================================
BOOL cEsp::ColorUpdate(cEsp *this)
{
  int Col_max_cnt;
  int Life_time;
  double v3;
  double v4;
  double v5;
  double v7;
  int Col_start_b;
  float Col_r;
  float Col_g;
  float Col_b;
  float Col_a;
  float v13;
  int Col_start_g;

  Col_max_cnt = this->m_Col_max_cnt_B0;
  Life_time = this->m_Life_time_BA;
  if ( (uint16_t)Col_max_cnt >= (uint16_t)Life_time )
  {
    if ( (uint16_t)Col_max_cnt )
    {
      v13 = (double)Life_time / (double)Col_max_cnt;
      v7 = v13;
      if ( this->m_Blend_type_FA == 3 )
      {
        Col_start_b = this->m_Col_start_b_8A;
        Col_start_g = this->m_Col_start_g_89;
        this->m_Col_r_8C = (double)this->m_Col_start_r_88 * v7;
        this->m_Col_g_90 = (double)Col_start_g * v7;
        this->m_Col_b_94 = (double)Col_start_b * v7;
      }
      this->m_Col_a_98 = v7 * (double)this->m_Col_start_a_8B;
    }
  }
  else if ( Col_max_cnt + this->m_Col_start_cnt_B2 <= Life_time )
  {
    Col_r = this->m_Col_d_r_9C * this->m_Col_r_8C;
    v3 = Col_r;
    this->m_Col_r_8C = Col_r;
    Col_g = this->m_Col_d_g_A0 * this->m_Col_g_90;
    v4 = Col_g;
    this->m_Col_g_90 = Col_g;
    Col_b = this->m_Col_d_b_A4 * this->m_Col_b_94;
    v5 = Col_b;
    this->m_Col_b_94 = Col_b;
    Col_a = this->m_Col_d_a_A8 * this->m_Col_a_98;
    this->m_Col_a_98 = Col_a;
    if ( v3 > 255.0 )
      this->m_Col_r_8C = 255.0;
    if ( v4 > 255.0 )
      this->m_Col_g_90 = 255.0;
    if ( v5 > 255.0 )
      this->m_Col_b_94 = 255.0;
    if ( Col_a > 255.0 )
      this->m_Col_a_98 = 255.0;
    if ( this->m_Col_a_98 < 4.0 )
    {
      PushEsp(this);
      return 0;
    }
  }
  return 1;
}

//======================================================================
// cEsp::SetFreeWork
// FO: 0x00201990 | RVA: 0x00202590 | VA: 0x00602590 | address: VERIFIED
// 1.1.0 FO: 0x00201AC0 | RVA: 0x002026C0 | VA: 0x006026C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEsp::SetFreeWork(cEsp *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  return 1;
}

//======================================================================
// cEsp::AnmMove
// FO: 0x002019A0 | RVA: 0x002025A0 | VA: 0x006025A0 | address: VERIFIED
// 1.1.0 FO: 0x00201AD0 | RVA: 0x002026D0 | VA: 0x006026D0 | code: same
// called by: cEsp00::move, cEsp01::move, cEsp02::move, cEsp05::move, cEsp07::move, cEsp08::move, cEsp0b::move, cEsp0d::move (+22 more)
// call: __thiscall
//======================================================================
BOOL cEsp::AnmMove(cEsp *this)
{
  cAnm *anm;
  uint8_t Frame_cnt;
  uint16_t v5;
  int16_t v6;
  uint8_t Ptn_no;
  cAnm *anm2;
  uint8_t Frame_cnt2;
  uint16_t v10;
  int16_t v11;
  uint8_t MaskPtn_no;
  cAnm *ppAnm;

  if ( !EspGetAnmAddr(this->m_Tex_id_16, &ppAnm) )
  {
    cLog::err_nullsubver(0, 0, "ESP : TexId[%x] no data", this->m_Tex_id_16);
    return 0;
  }
  anm = ppAnm;
  if ( ppAnm->Data_num_C )
    Frame_cnt = ppAnm->Frame_cnt_10[this->m_Ptn_no_BC + ppAnm->Frames_8];
  else
    Frame_cnt = 1;
  this->m_Anm_cnt_BE += this->m_Anm_rate_BD;
  v5 = Frame_cnt;
  if ( (uint16_t)(this->m_Anm_cnt_BE >> 5) > Frame_cnt )
  {
    v6 = 32 * Frame_cnt;
    do
    {
      Ptn_no = ++this->m_Ptn_no_BC;
      this->m_Anm_cnt_BE -= v6;
      if ( Ptn_no >= (uint32_t)anm->Frames_8 )
      {
        switch ( anm->Loop_B & 3 )
        {
          case 0:
            return 0;
          case 1:
            this->m_Ptn_no_BC = 0;
            break;
          case 2:
            this->m_Ptn_no_BC = LOBYTE(anm->Frames_8) - 1;
            break;
        }
      }
    }
    while ( (uint16_t)(this->m_Anm_cnt_BE >> 5) > v5 );
  }
  if ( (this->m_Tool_flg_20 & 0x4000) == 0 )
    return 1;
  if ( EspGetAnmAddr(this->m_MaskTex_id_F9, &ppAnm) )
  {
    anm2 = ppAnm;
    if ( ppAnm->Data_num_C )
      Frame_cnt2 = ppAnm->Frame_cnt_10[this->m_MaskPtn_no_F8 + ppAnm->Frames_8];
    else
      Frame_cnt2 = 1;
    this->m_MaskAnm_cnt_F6 += this->m_Anm_rate_BD;
    v10 = Frame_cnt2;
    if ( (uint16_t)(this->m_MaskAnm_cnt_F6 >> 5) > Frame_cnt2 )
    {
      v11 = 0x20 * Frame_cnt2;
      do
      {
        MaskPtn_no = ++this->m_MaskPtn_no_F8;
        this->m_MaskAnm_cnt_F6 -= v11;
        if ( MaskPtn_no >= (uint32_t)anm2->Frames_8 )
        {
          switch ( anm2->Loop_B & 3 )
          {
            case 0:
              return 0;
            case 1:
              this->m_MaskPtn_no_F8 = 0;
              break;
            case 2:
              this->m_MaskPtn_no_F8 = LOBYTE(anm2->Frames_8) - 1;
              break;
          }
        }
      }
      while ( (uint16_t)(this->m_MaskAnm_cnt_F6 >> 5) > v10 );
    }
    return 1;
  }
  cLog::err_nullsubver(0, 0, "ESP : MaskTexId[%x] no data", this->m_Tex_id_16);
  return 0;
}

//======================================================================
// cEsp::ChannelSet
// FO: 0x00201BD0 | RVA: 0x002027D0 | VA: 0x006027D0 | address: VERIFIED
// 1.1.0 FO: 0x00201D00 | RVA: 0x00202900 | VA: 0x00602900 | code: same
// called by: Esp03_Trans, Esp04_Trans, Esp08_Trans, Esp08_TransShimmer, Esp0f_Trans, Esp12_Trans, Esp16_Trans, Esp18_Trans (+5 more)
// call: __thiscall
//======================================================================
BOOL cEsp::ChannelSet(cEsp *this)
{
  cEspSystem *espSystem;
  uint16_t Flg;
  uint32_t v4;
  cParts *pParts;
  float y;
  float z;
  CAMERA_POINT *p_CamPoint;
  double Campos_x;
  float *p_y;
  float *p_z;
  double pSVECDotProductRet;
  GXColor Del_near;
  double v14;
  bool flag;
  double Col_r;
  GXColor Ret_col;
  GXColor mat_color;
  int Col_r2;
  Vec b;
  Vec dst;
  Vec a;

  espSystem = g_pEspSys;
  if ( (this->m_Tool_flg_20 & 0x40) != 0 )
  {
    GXSetTevOp((GXTevStageID)0, (GXTevMode)0);
    GXSetTevColorIn_nullsub(
      (GXTevStageID)0,
      (GXTevColorArg)0xF,
      (GXTevColorArg)8,
      (GXTevColorArg)0xA,
      (GXTevColorArg)0xF);
    GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)2, 1u, (GXTevRegID)0);
    commonEspLightSet(&espSystem->EspLightEnv_C5FC, espSystem->EspLightEnv_C5FC.Light_num_20);
  }
  else
  {
    GXSetTevOp((GXTevStageID)0, (GXTevMode)0);
    if ( SLOBYTE(this->m_Tool_flg_20) < 0 )
      GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)2, 1u, (GXTevRegID)0);
    if ( (this->m_Tool_flg_20 & 0x20000) != 0 )
      GXSetTevAlphaOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)2, 1u, (GXTevRegID)0);
    GXSetNumChans(1u);
    GXSetChanCtrl((GXChannelID)4, 0, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)0, (GXAttnFn)2);
  }
  Flg = this->m_Flg_32;
  if ( (Flg & 1) != 0 )
  {
    Ret_col = (GXColor)(int)(this->m_Col_r_8C * this->m_Col_a_98 * 0.003921568859368563);
    mat_color.r = Ret_col.r;
    Col_r2 = (int)(this->m_Col_g_90 * this->m_Col_a_98 * 0.003921568859368563);
    mat_color.g = Col_r2;
    LOBYTE(v4) = 0xFF;
    Col_r2 = (int)(0.003921568859368563 * (this->m_Col_b_94 * this->m_Col_a_98));
    mat_color.b = Col_r2;
  }
  else
  {
    Col_r2 = (int)this->m_Col_r_8C;
    mat_color.r = Col_r2;
    Col_r2 = (int)this->m_Col_g_90;
    mat_color.g = Col_r2;
    Col_r2 = (int)this->m_Col_b_94;
    mat_color.b = Col_r2;
    Col_r2 = (int)this->m_Col_a_98;
    LOBYTE(v4) = Col_r2;
  }
  mat_color.a = v4;
  if ( (Flg & 4) == 0 && EffIsSetFinalCol() )
  {
    EffGetFinalCol(&Ret_col);
    mat_color.r = (uint16_t)(mat_color.r * Ret_col.r) >> 8;
    mat_color.g = (uint16_t)(mat_color.g * Ret_col.g) >> 8;
    v4 = (Ret_col.a * (uint32_t)(uint8_t)v4) >> 8;
    mat_color.b = (uint16_t)(mat_color.b * Ret_col.b) >> 8;
    mat_color.a = v4;
  }
  if ( this->m_Del_far_1E )
  {
    pParts = this->m_pParts_2C;
    if ( pParts == pEffParentWorld )
    {
      y = this->m_Pos_34.y;
      z = this->m_Pos_34.z;
      dst.x = this->m_Pos_34.x;
      dst.y = y;
      dst.z = z;
    }
    else
    {
      PSMTXMultVec(pParts->mat_C, &this->m_Pos_34, &dst);
    }
    p_CamPoint = &pG->Camera_74.CamPoint_A4;
    Campos_x = pG->Camera_74.CamPoint_A4.Target_C.x - pG->Camera_74.CamPoint_A4.Campos_0.x;
    p_y = &pG->Camera_74.CamPoint_A4.Campos_0.y;
    p_z = &pG->Camera_74.CamPoint_A4.Campos_0.z;
    Ret_col = (GXColor)&pG->Camera_74.CamPoint_A4.Campos_0.y;
    a.x = Campos_x;
    Col_r2 = (int)&pG->Camera_74.CamPoint_A4.Campos_0.z;
    a.y = pG->Camera_74.CamPoint_A4.Target_C.y - pG->Camera_74.CamPoint_A4.Campos_0.y;
    a.z = pG->Camera_74.CamPoint_A4.Target_C.z - pG->Camera_74.CamPoint_A4.Campos_0.z;
    if ( 0.0 == a.x && 0.0 == a.y && 0.0 == a.z )
    {
      a.z = 0.0;
      a.y = 0.0;
      a.x = 0.0;
    }
    else
    {
      PSVECNormalize(&a, &a);
      p_z = (float *)Col_r2;
      p_y = (float *)Ret_col;
    }
    b.x = dst.x - p_CamPoint->Campos_0.x;
    b.y = dst.y - *p_y;
    b.z = dst.z - *p_z;
    pSVECDotProductRet = PSVECDotProduct(&a, &b);
    Del_near = (GXColor)this->m_Del_near_1C;
    *(float *)&Col_r2 = pSVECDotProductRet;
    v14 = *(float *)&Col_r2;
    Ret_col = Del_near;
    if ( (double)*(int *)&Del_near * 10.0 < *(float *)&Col_r2 )
    {
      Col_r2 = this->m_Del_far_1E;
      if ( (double)Col_r2 * 10.0 > v14 )
      {
        Col_r2 = this->m_Del_far_1E;
        flag = (this->m_Flg_32 & 1) == 0;
        Col_r = (double)Col_r2;
        Col_r2 -= *(uint32_t *)&Del_near;
        *(float *)&Ret_col = 1.0 - (Col_r * 10.0 - v14) / (10.0 * (double)Col_r2);
        if ( flag )
        {
          Col_r2 = (int)(*(float *)&Ret_col * (double)(uint8_t)v4);
          LOBYTE(v4) = Col_r2;
          mat_color.a = Col_r2;
        }
        else
        {
          mat_color.r = (int)(*(float *)&Ret_col * (double)mat_color.r);
          mat_color.g = (int)(*(float *)&Ret_col * (double)mat_color.g);
          Col_r2 = (int)(*(float *)&Ret_col * (double)mat_color.b);
          mat_color.b = Col_r2;
        }
      }
    }
    else
    {
      LOBYTE(v4) = 0;
      mat_color.a = 0;
    }
  }
  GXSetChanMatColor((GXChannelID)4, mat_color);
  return (uint8_t)v4 != 0;
}

//======================================================================
// cEsp::ApplyMatrix
// FO: 0x00202190 | RVA: 0x00202D90 | VA: 0x00602D90 | address: VERIFIED
// 1.1.0 FO: 0x002022C0 | RVA: 0x00202EC0 | VA: 0x00602EC0 | code: same
// called by: EspSeqSet, cEsp01::move, cEsp03::move, cEsp0c::SetFreeWork, cEsp10::SetFreeWork, cEsp40::SetFreeWork, cEsp::CommonMove, espgen02_Update
// call: __thiscall
//======================================================================
void cEsp::ApplyMatrix(cEsp *this, Mtx pMat)
{
  Vec *p_m_Ang;
  float b[3][4];

  PSMTXMultVec(pMat, &this->m_Pos_34, &this->m_Pos_34);
  PSMTXMultVecSR(pMat, &this->m_Speed_40, &this->m_Speed_40);
  PSMTXMultVecSR(pMat, &this->m_Speed_plus_50, &this->m_Speed_plus_50);
  if ( (this->m_Tool_flg_20 & 1) != 0 )
  {
    p_m_Ang = &this->m_Ang_5C;
    low_RotMatrix(b, p_m_Ang);
    PSMTXConcat(pMat, b, b);
    Matrix2AxisAngle(b, p_m_Ang);
  }
}

//======================================================================
// cEsp::CommonStateSet
// FO: 0x00202230 | RVA: 0x00202E30 | VA: 0x00602E30 | address: VERIFIED
// 1.1.0 FO: 0x00202360 | RVA: 0x00202F60 | VA: 0x00602F60 | code: same
// called by: Esp04_Trans, Esp08_Trans, Esp08_TransShimmer, Esp0f_Trans, Esp12_Trans, Esp16_Trans, EspCommonTrans, EspCommonTransNega (+2 more)
// call: __thiscall
//======================================================================
void cEsp::CommonStateSet(cEsp *this)
{
  GXSetCullMode((GXCullMode)0);
  GXSetAlphaCompare((GXCompare)4, 1u, (GXAlphaOp)1, (GXCompare)4, 1u);
  GXSetZMode(1, (GXCompare)3, 0);
  GXSetNumTevStages(1u);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0, (GXTexMapID)0, (GXChannelID)4);
  GXSetNumTexGens(1u);
  GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)1, (GXTexGenSrc)4, 0x1Eu);
}

//======================================================================
// cEsp::cEsp
// FO: 0x00202290 | RVA: 0x00202E90 | VA: 0x00602E90 | address: VERIFIED
// 1.1.0 FO: 0x002023C0 | RVA: 0x00202FC0 | VA: 0x00602FC0 | code: same
// called by: Esp00_Create, Esp01_Create, Esp02_Create, Esp03_Create, Esp04_Create, Esp05_Create, Esp06_Create, Esp07_Create (+84 more)
// call: __thiscall
//======================================================================
cEsp *cEsp::cEsp(cEsp *this)
{
  this->cEsp_field_100 = -1.0;
  this->__vftable = &cEsp::`vftable';
  this->cEsp_field_104 = -1.0;
  *(uint16_t *)&this->cEsp_field_FB = 0xFF;
  this->cEsp_field_108 = -1.0;
  this->cEsp_field_10C = -1.0;
  return this;
}

//======================================================================
// cEsp::cEsp_dtor_0
// FO: 0x002022D0 | RVA: 0x00202ED0 | VA: 0x00602ED0 | address: VERIFIED
// 1.1.0 FO: 0x00202400 | RVA: 0x00203000 | VA: 0x00603000 | code: same
// GameCube name: cEsp::~cEsp
// called by: Esp0e_Trans, cEsp00::cEsp00, cEsp00::cEsp00_dtor, cEsp01::cEsp01, cEsp01::cEsp01_dtor, cEsp02::cEsp02, cEsp02::cEsp02_dtor, cEsp03::cEsp03 (+84 more)
// call: __thiscall
//======================================================================
void cEsp::cEsp_dtor_0(cEsp *this)
{
  this->__vftable = &cEsp::`vftable';
}

//======================================================================
// EspSeqSet
// FO: 0x002022F0 | RVA: 0x00202EF0 | VA: 0x00602EF0 | address: VERIFIED
// 1.1.0 FO: 0x00202420 | RVA: 0x00203020 | VA: 0x00603020 | code: same
// called by: EspEstSetSelect, EspgenDataSet, SetEsp, SetEstTbl, espgen00_Update, espgen02_Update
//======================================================================
BOOL EspSeqSet(
        cEspSeqTbl *pSeq,
        cEffectCore *pCore,
        uint32_t *pRand_seed,
        cModel *pMod,
        Mtx pMat,
        uint32_t flg,
        float ang,
        cEsp **ppEsp,
        ESPSEQ_CONTROL *pSct,
        Vec *pOffset)
{
  uint8_t Id;
  BOOL result;
  uint8_t Parent_no;
  cEsp *esp2;
  cEsp *esp3;
  cEsp *esp4;
  cEsp *esp5;
  cEsp *esp6;
  cEsp *esp7;
  cEsp *esp8;
  cEsp *esp9;
  cEsp *esp10;
  cEsp *esp11;
  cEsp *esp12;
  cEsp *esp13;
  cEsp *esp14;
  cEsp *esp15;
  float *p_z;
  uint8_t Blend_type;
  cEsp *esp16;
  uint8_t Parts_no;
  uint8_t nParts;
  float *PartsPtr;
  cEsp *esp17;
  cEsp *esp18;
  cEsp *esp19;
  cParts *part;
  double flaga2;
  double v38;
  bool flag2;
  bool flag3;
  double v41;
  double v42;
  double v43;
  double v44;
  float *pMata;
  cObjScr *flag;
  float flaga;
  float flagb;
  float flagc;
  float flagd;
  float flage;
  float flagf;
  float flagg;
  float flagh;
  float R_size_base;
  Vec *p_m_Speed;
  float *p_y;
  float *p_Speed_z;
  cEsp *pEsp;
  Vec dst;
  float m[12];

  Id = pSeq->Id_1;
  flag = (cObjScr *)pMod;
  if ( Id == 0xFF || Id == 0xFE || Id == 0xFD || Id == 0xFC )
  {
    EfmSeqSet(pSeq, pCore, pRand_seed, pMod, pMat, 0, 0.0, pOffset);
    *ppEsp = EspGetDmyPtr();
    return 1;
  }
  else if ( Id == 0x3F )
  {
    cLog::err_nullsubver(0, 0, "ESP : ESP_ID[%x] is invalid.", 0x3F);
    *ppEsp = EspGetDmyPtr();
    return 0;
  }
  else if ( Id == 3 || Id == 9 || Id == 0xC || EspChkTexId(pSeq->Tex_id_2) )
  {
    if ( PullEsp(&pEsp, pSeq->Id_1) )
    {
      pEsp->m_Eff_core_4 = *pCore;
      pEsp->m_Id_15 = pSeq->Id_1;
      pEsp->m_Tex_id_16 = pSeq->Tex_id_2;
      pEsp->m_Type_17 = pSeq->Type_3;
      pEsp->m_Parts_no_30 = pSeq->Parts_no_7;
      if ( (pCore->Core_flg_0 & 0x1000) != 0
        || (Parent_no = pSeq->Parent_no_6) == 0
        || (flag = SmdGetObjPtr(Parent_no - 1)) != 0 )
      {
        pEsp->m_Tool_flg_20 = pSeq->Tool_flg_8;
        if ( (pEsp->m_Tool_flg_20 & 8) != 0 )
        {
          if ( fRandSeed1_1(pRand_seed) <= 0.0 )
            pEsp->m_Tool_flg_20 &= ~2u;
          else
            pEsp->m_Tool_flg_20 |= 2u;
        }
        if ( (pEsp->m_Tool_flg_20 & 0x10) != 0 )
        {
          if ( fRandSeed1_1(pRand_seed) <= 0.0 )
            pEsp->m_Tool_flg_20 &= ~4u;
          else
            pEsp->m_Tool_flg_20 |= 4u;
        }
        pEsp->m_Pos_34 = pSeq->Pos_C;
        esp2 = pEsp;
        esp2->m_Pos_34.x = fRandSeed1_1(pRand_seed) * pSeq->R_pos_18.x + esp2->m_Pos_34.x;
        esp3 = pEsp;
        esp3->m_Pos_34.y = fRandSeed1_1(pRand_seed) * pSeq->R_pos_18.y + esp3->m_Pos_34.y;
        esp4 = pEsp;
        esp4->m_Pos_34.z = fRandSeed1_1(pRand_seed) * pSeq->R_pos_18.z + esp4->m_Pos_34.z;
        pEsp->m_Speed_40 = pSeq->Speed_24;
        esp5 = pEsp;
        esp5->m_Speed_40.x = fRandSeed1_1(pRand_seed) * pSeq->R_speed_34.x + esp5->m_Speed_40.x;
        esp6 = pEsp;
        esp6->m_Speed_40.y = fRandSeed1_1(pRand_seed) * pSeq->R_speed_34.y + esp6->m_Speed_40.y;
        esp7 = pEsp;
        esp7->m_Speed_40.z = fRandSeed1_1(pRand_seed) * pSeq->R_speed_34.z + esp7->m_Speed_40.z;
        if ( flg )
        {
          dst.x = 0.0;
          dst.y = ang;
          dst.z = 0.0;
          RotMatrixZXY((float (*)[4])m, &dst);
          PSMTXMultVecSR((const float (*)[4])m, &pEsp->m_Speed_40, &pEsp->m_Speed_40);
        }
        pEsp->m_D_speed_4C = pSeq->D_speed_30;
        pEsp->m_Speed_plus_50 = pSeq->Speed_plus_40;
        esp8 = pEsp;
        esp8->m_Speed_plus_50.x = fRandSeed1_1(pRand_seed) * pSeq->R_speed_plus_4C.x + esp8->m_Speed_plus_50.x;
        esp9 = pEsp;
        esp9->m_Speed_plus_50.y = fRandSeed1_1(pRand_seed) * pSeq->R_speed_plus_4C.y + esp9->m_Speed_plus_50.y;
        esp10 = pEsp;
        esp10->m_Speed_plus_50.z = fRandSeed1_1(pRand_seed) * pSeq->R_speed_plus_4C.z + esp10->m_Speed_plus_50.z;
        pEsp->m_Ang_5C = pSeq->Ang_58;
        esp11 = pEsp;
        esp11->m_Ang_5C.x = fRandSeed1_1(pRand_seed) * pSeq->R_ang_64.x + esp11->m_Ang_5C.x;
        esp12 = pEsp;
        esp12->m_Ang_5C.y = fRandSeed1_1(pRand_seed) * pSeq->R_ang_64.y + esp12->m_Ang_5C.y;
        esp13 = pEsp;
        esp13->m_Ang_5C.z = fRandSeed1_1(pRand_seed) * pSeq->R_ang_64.z + esp13->m_Ang_5C.z;
        PSVECScale(&pEsp->m_Ang_5C, &pEsp->m_Ang_5C, 0.017444445);
        pEsp->m_Ang_plus_68 = pSeq->Ang_plus_70;
        esp14 = pEsp;
        esp14->m_Ang_plus_68.x = fRandSeed1_1(pRand_seed) * pSeq->R_ang_plus_7C.x + esp14->m_Ang_plus_68.x;
        esp15 = pEsp;
        esp15->m_Ang_plus_68.y = fRandSeed1_1(pRand_seed) * pSeq->R_ang_plus_7C.y + esp15->m_Ang_plus_68.y;
        p_z = &pEsp->m_Ang_plus_68.z;
        *p_z = fRandSeed1_1(pRand_seed) * pSeq->R_ang_plus_7C.z + *p_z;
        PSVECScale(&pEsp->m_Ang_plus_68, &pEsp->m_Ang_plus_68, 0.017444445);
        pEsp->m_Size_base_x_74 = pSeq->Size_base_x_88;
        pEsp->m_Size_base_y_78 = pSeq->Size_base_y_8C;
        pEsp->m_Size_mul_7C = 1.0;
        R_size_base = fRandSeed1_1(pRand_seed) * pSeq->R_size_base_90;
        pEsp->m_Size_base_x_74 = pEsp->m_Size_base_x_74 + R_size_base;
        pEsp->m_Size_base_y_78 = R_size_base + pEsp->m_Size_base_y_78;
        pEsp->m_Size_plus_80 = pSeq->Size_plus_94;
        pEsp->m_D_size_plus_84 = pSeq->D_size_plus_98;
        pEsp->m_Col_start_r_88 = pSeq->Col_start_r_9C;
        pEsp->m_Col_start_g_89 = pSeq->Col_start_g_9D;
        pEsp->m_Col_start_b_8A = pSeq->Col_start_b_9E;
        pEsp->m_Col_start_a_8B = pSeq->Col_start_a_9F;
        pEsp->m_Col_r_8C = (float)pSeq->Col_start_r_9C;
        pEsp->m_Col_g_90 = (float)pSeq->Col_start_g_9D;
        pEsp->m_Col_b_94 = (float)pSeq->Col_start_b_9E;
        pEsp->m_Col_a_98 = (float)pSeq->Col_start_a_9F;
        pEsp->m_Col_d_r_9C = pSeq->Col_d_r_A0;
        pEsp->m_Col_d_g_A0 = pSeq->Col_d_g_A4;
        pEsp->m_Col_d_b_A4 = pSeq->Col_d_b_A8;
        pEsp->m_Col_d_a_A8 = pSeq->Col_d_a_AC;
        Blend_type = pSeq->Blend_type_C2;
        if ( Blend_type <= 5u )
        {
          pEsp->m_Blend_type_FA = pSeq->Blend_type_C2;
          pEsp->gxBlendMode_mb_AC[0] = byte_803080[0x10 * pSeq->Blend_type_C2];
          pEsp->gxBlendMode_mb_AC[1] = byte_803084[0x10 * pSeq->Blend_type_C2];
          pEsp->gxBlendMode_mb_AC[2] = byte_803088[0x10 * pSeq->Blend_type_C2];
          pEsp->gxBlendMode_mb_AC[3] = byte_80308C[0x10 * pSeq->Blend_type_C2];
          if ( pSeq->Blend_type_C2 == 4 )
            pEsp->m_Flg_32 |= 1u;
          pEsp->m_Col_max_cnt_B0 = pSeq->Col_max_cnt_B0;
          pEsp->m_Col_start_cnt_B2 = pSeq->Col_start_cnt_B2;
          pEsp->m_Pos_start_cnt_B4 = pSeq->Pos_start_cnt_B4;
          pEsp->m_Size_start_cnt_B6 = pSeq->Size_start_cnt_B6;
          pEsp->m_Life_max_B8 = pSeq->Life_max_B8;
          pEsp->m_Life_time_BA = pSeq->Life_time_BA;
          pEsp->m_Ptn_no_BC = pSeq->Ptn_no_BC;
          pEsp->m_Anm_rate_BD = pSeq->Anm_rate_BD + 0x20;
          pEsp->m_Anm_cnt_BE = pSeq->Anm_cnt_BE;
          pEsp->m_Release_time_31 = pSeq->Release_time_C0;
          pEsp->m_Shimmer_type_F4 = pSeq->Shimmer_type_C3;
          pEsp->m_Shimmer_pow_F5 = pSeq->Shimmer_pow_C4;
          pEsp->m_MaskTex_id_F9 = pSeq->MaskTex_id_C5;
          pEsp->m_Del_far_1E = 0xA * pSeq->Del_far_C6;
          pEsp->m_Del_near_1C = 0xA * pSeq->Del_near_C7;
          esp16 = pEsp;
          if ( pEsp->m_Shimmer_type_F4 )
          {
            pEsp->m_Flg_32 |= 4u;
            esp16 = pEsp;
          }
          Parts_no = esp16->m_Parts_no_30;
          switch ( Parts_no )
          {
            case 0xF8:
            case 0xF9:
            case 0xFA:
            case 0xFB:
            case 0xFC:
            case 0xFD:
              esp16->m_pParts_2C = (cParts *)pEffParentWorld;
              pEsp->m_Pos_34.x = (*pMat)[3] + pEsp->m_Pos_34.x;
              pEsp->m_Pos_34.y = (*pMat)[7] + pEsp->m_Pos_34.y;
              pEsp->m_Pos_34.z = (*pMat)[0xB] + pEsp->m_Pos_34.z;
              goto LABEL_44;
            case 0xFE:
              esp16->m_pParts_2C = (cParts *)pEffParentWorld;
              goto LABEL_44;
            case 0xFF:
              esp16->m_pParts_2C = (cParts *)pEffParentWorld;
              cEsp::ApplyMatrix(pEsp, pMat);
              goto LABEL_44;
            default:
              if ( !flag )
              {
                cLog::err_nullsubver(0, 0, "ESP : PARTS_NO[%d] but Not on parts.", Parts_no);
                PushEsp(pEsp);
                *ppEsp = EspGetDmyPtr();
                return 0;
              }
              nParts = flag->nParts_102;
              if ( Parts_no >= nParts )
              {
                cLog::err_nullsubver(0, 0, "ESP : PARTS_NO[%d] is invalid(MAX:%d).", Parts_no, nParts);
                PushEsp(pEsp);
                *ppEsp = EspGetDmyPtr();
                return 0;
              }
              if ( (esp16->m_Tool_flg_20 & 0x20) != 0 )
              {
                PartsPtr = (float *)cModel::getPartsPtr(flag, esp16->m_Parts_no_30);
                PSMTXIdentity((float (*)[4])m);
                low_RotMatrix((float (*)[4])m, &flag->ang_A0);
                PSMTXMultVecSR((const float (*)[4])m, &pSeq->Pos_C, &dst);
                m[3] = PartsPtr[6] + dst.x;
                m[7] = PartsPtr[0xA] + dst.y;
                m[0xB] = PartsPtr[0xE] + dst.z;
                pEsp->m_pParts_2C = (cParts *)pEffParentWorld;
                pEsp->m_Pos_34.x = 0.0;
                pEsp->m_Pos_34.y = 0.0;
                pEsp->m_Pos_34.z = 0.0;
                cEsp::ApplyMatrix(pEsp, (float (*)[4])m);
                esp17 = pEsp;
                esp17->m_Pos_34.x = fRandSeed1_1(pRand_seed) * pSeq->R_pos_18.x + esp17->m_Pos_34.x;
                esp18 = pEsp;
                esp18->m_Pos_34.y = fRandSeed1_1(pRand_seed) * pSeq->R_pos_18.y + esp18->m_Pos_34.y;
                esp19 = pEsp;
                esp19->m_Pos_34.z = fRandSeed1_1(pRand_seed) * pSeq->R_pos_18.z + esp19->m_Pos_34.z;
              }
              else
              {
                esp16->m_pMod_24 = flag;
                pEsp->m_Guid_pMod_28 = flag->guid_F8;
                part = cModel::getPartsPtr(flag, pEsp->m_Parts_no_30);
                pEsp->m_pParts_2C = part;
                if ( pOffset )
                  PSVECAdd(&pEsp->m_Pos_34, pOffset, &pEsp->m_Pos_34);
              }
LABEL_44:
              pMata = (float *)pEsp->SetFreeWork(pEsp, pSeq, pRand_seed);
              if ( pSct )
              {
                if ( (pSct->flags_0 & 1) != 0 )
                {
                  pEsp->m_Speed_40 = pSct->field_4;
                  p_m_Speed = &pEsp->m_Speed_40;
                  p_m_Speed->x = fRandSeed1_1(pRand_seed) * pSeq->R_speed_34.x + p_m_Speed->x;
                  p_y = &pEsp->m_Speed_40.y;
                  *p_y = fRandSeed1_1(pRand_seed) * pSeq->R_speed_34.y + *p_y;
                  p_Speed_z = &pEsp->m_Speed_40.z;
                  *p_Speed_z = fRandSeed1_1(pRand_seed) * pSeq->R_speed_34.z + *p_Speed_z;
                }
                if ( (pSct->flags_0 & 2) != 0 )
                {
                  pEsp->m_Size_base_x_74 = pSct->field_10;
                  pEsp->m_Size_base_y_78 = pSct->field_14;
                }
                if ( (pSct->flags_0 & 4) != 0 )
                {
                  pEsp->m_Col_start_r_88 = pSct->color_R_18;
                  pEsp->m_Col_start_g_89 = pSct->color_G_19;
                  pEsp->m_Col_start_b_8A = pSct->color_B_1A;
                  pEsp->m_Col_start_a_8B = pSct->color_A_1B;
                  pEsp->m_Col_r_8C = (float)pSct->color_R_18;
                  pEsp->m_Col_g_90 = (float)pSct->color_G_19;
                  pEsp->m_Col_b_94 = (float)pSct->color_B_1A;
                  pEsp->m_Col_a_98 = (float)pSct->color_A_1B;
                }
                if ( (pSct->flags_0 & 0x100) != 0 )
                {
                  pEsp->m_Speed_40.x = pSct->field_4.x * pEsp->m_Speed_40.x;
                  pEsp->m_Speed_40.y = pSct->field_4.y * pEsp->m_Speed_40.y;
                  pEsp->m_Speed_40.z = pSct->field_4.z * pEsp->m_Speed_40.z;
                }
                if ( (pSct->flags_0 & 0x200) != 0 )
                {
                  pEsp->m_Size_base_x_74 = pSct->field_10 * pEsp->m_Size_base_x_74;
                  pEsp->m_Size_base_y_78 = pSct->field_14 * pEsp->m_Size_base_y_78;
                }
                if ( (pSct->flags_0 & 0x400) != 0 )
                {
                  flaga = (double)pSct->color_R_18 * (double)pEsp->m_Col_start_r_88 * 0.003921568859368563;
                  flaga2 = flaga;
                  if ( flaga <= 255.0 )
                  {
                    flag2 = flaga2 > 0.0;
                    flag3 = 0.0 == flaga2;
                    v38 = 0.0;
                    if ( !flag2 && !flag3 )
                      flaga = 0.0;
                  }
                  else
                  {
                    flaga = 255.0;
                    v38 = 0.0;
                  }
                  pEsp->m_Col_start_r_88 = (int)flaga;
                  flagb = (double)pSct->color_G_19 * (double)pEsp->m_Col_start_g_89 * 0.003921568859368563;
                  if ( flagb <= 255.0 )
                  {
                    if ( flagb < v38 )
                      flagb = v38;
                    v44 = v38;
                    v42 = 255.0;
                    v43 = v44;
                  }
                  else
                  {
                    v41 = v38;
                    v42 = 255.0;
                    v43 = v41;
                    flagb = 255.0;
                  }
                  pEsp->m_Col_start_g_89 = (int)flagb;
                  flagc = (double)pSct->color_B_1A * (double)pEsp->m_Col_start_b_8A * 0.003921568859368563;
                  if ( flagc <= 255.0 )
                  {
                    if ( flagc < v43 )
                      flagc = v43;
                  }
                  else
                  {
                    flagc = v42;
                  }
                  pEsp->m_Col_start_b_8A = (int)flagc;
                  flagd = (double)pSct->color_A_1B * (double)pEsp->m_Col_start_a_8B * 0.003921568859368563;
                  if ( flagd <= 255.0 )
                  {
                    if ( flagd < v43 )
                      flagd = v43;
                  }
                  else
                  {
                    flagd = v42;
                  }
                  pEsp->m_Col_start_a_8B = (int)flagd;
                  pEsp->m_Col_r_8C = (float)pEsp->m_Col_start_r_88;
                  pEsp->m_Col_g_90 = (float)pEsp->m_Col_start_g_89;
                  pEsp->m_Col_b_94 = (float)pEsp->m_Col_start_b_8A;
                  pEsp->m_Col_a_98 = (float)pEsp->m_Col_start_a_8B;
                }
                else
                {
                  v42 = 255.0;
                  v43 = 0.0;
                }
                if ( (pSct->flags_0 & 0x10000) != 0 )
                {
                  pEsp->m_Speed_40.x = pSct->field_4.x + pEsp->m_Speed_40.x;
                  pEsp->m_Speed_40.y = pSct->field_4.y + pEsp->m_Speed_40.y;
                  pEsp->m_Speed_40.z = pSct->field_4.z + pEsp->m_Speed_40.z;
                }
                if ( (pSct->flags_0 & 0x20000) != 0 )
                {
                  pEsp->m_Size_base_x_74 = pSct->field_10 + pEsp->m_Size_base_x_74;
                  pEsp->m_Size_base_y_78 = pSct->field_14 + pEsp->m_Size_base_y_78;
                }
                if ( (pSct->flags_0 & 0x40000) != 0 )
                {
                  flage = (double)pSct->color_R_18 * 0.003921568859368563 + (double)pEsp->m_Col_start_r_88;
                  if ( flage <= 255.0 )
                  {
                    if ( flage < v43 )
                      flage = v43;
                  }
                  else
                  {
                    flage = v42;
                  }
                  pEsp->m_Col_start_r_88 = (int)flage;
                  flagf = (double)pSct->color_G_19 * 0.003921568859368563 + (double)pEsp->m_Col_start_g_89;
                  if ( flagf <= 255.0 )
                  {
                    if ( flagf < v43 )
                      flagf = v43;
                  }
                  else
                  {
                    flagf = v42;
                  }
                  pEsp->m_Col_start_g_89 = (int)flagf;
                  flagg = (double)pSct->color_B_1A * 0.003921568859368563 + (double)pEsp->m_Col_start_b_8A;
                  if ( flagg <= 255.0 )
                  {
                    if ( flagg < v43 )
                      flagg = v43;
                  }
                  else
                  {
                    flagg = v42;
                  }
                  pEsp->m_Col_start_b_8A = (int)flagg;
                  flagh = 0.003921568859368563 * (double)pSct->color_A_1B + (double)pEsp->m_Col_start_a_8B;
                  if ( flagh <= 255.0 )
                  {
                    if ( flagh < v43 )
                      flagh = v43;
                  }
                  else
                  {
                    flagh = v42;
                  }
                  pEsp->m_Col_start_a_8B = (int)flagh;
                  pEsp->m_Col_r_8C = (float)pEsp->m_Col_start_r_88;
                  pEsp->m_Col_g_90 = (float)pEsp->m_Col_start_g_89;
                  pEsp->m_Col_b_94 = (float)pEsp->m_Col_start_b_8A;
                  pEsp->m_Col_a_98 = (float)pEsp->m_Col_start_a_8B;
                }
              }
              if ( !pMata )
                goto LABEL_99;
              *ppEsp = pEsp;
              result = (BOOL)pMata;
              break;
          }
        }
        else
        {
          cLog::err_nullsubver(0, 0, "ESP : BLEND_TYPE[%d] Invalid.", Blend_type);
          PushEsp(pEsp);
          *ppEsp = EspGetDmyPtr();
          return 0;
        }
      }
      else
      {
        cLog::err_nullsubver(0, 0, "ESP : PARENT_NO[%d] Invalid.", pSeq->Parent_no_6);
        PushEsp(pEsp);
        *ppEsp = EspGetDmyPtr();
        return 0;
      }
    }
    else
    {
LABEL_99:
      *ppEsp = EspGetDmyPtr();
      if ( (pEsp->m_Be_flg_14 & 1) != 0 )
        PushEsp(pEsp);
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ESP : TEX_ID[%x] not initialized.", pSeq->Tex_id_2);
    *ppEsp = EspGetDmyPtr();
    return 0;
  }
  return result;
}

//======================================================================
// GetPosXY
// FO: 0x00203680 | RVA: 0x00204280 | VA: 0x00604280 | address: VERIFIED
// 1.1.0 FO: 0x002037B0 | RVA: 0x002043B0 | VA: 0x006043B0 | code: same
// called by: Esp1b_SpTrans
// call: void __usercall GetPosXY(Vec *p0@<edi>, Vec *p1@<eax>, Vec *p2, Vec *p3@<esi>, float u, float v, Vec *ret)
//======================================================================
void GetPosXY(Vec *p0, Vec *p1, Vec *p2, Vec *p3, float u, float v, Vec *ret)
{
  PSVECSubtract(p1, p0, &v0_868);
  PSVECSubtract(p2, p3, &v1_869);
  PSVECScale(&v0_868, &v0_868, u);
  PSVECScale(&v1_869, &v1_869, u);
  PSVECAdd(&v0_868, p0, &v0_868);
  PSVECAdd(&v1_869, p3, &v1_869);
  PSVECSubtract(&v1_869, &v0_868, &v2_870);
  PSVECScale(&v2_870, &v2_870, v);
  PSVECAdd(&v2_870, &v0_868, ret);
}

//======================================================================
// Esp1b_SpTrans
// FO: 0x00203760 | RVA: 0x00204360 | VA: 0x00604360 | address: VERIFIED
// 1.1.0 FO: 0x00203890 | RVA: 0x00204490 | VA: 0x00604490 | code: same
// called by: EspCommonTrans
// call: void __usercall Esp1b_SpTrans(cEsp *pEsp@<eax>, int a2)
//======================================================================
void Esp1b_SpTrans(cEsp *pEsp, int a2)
{
  cEsp_vtbl *v3;
  double v4;
  bool flag;
  cEsp_vtbl *v6;
  float v7;
  cEsp_vtbl *v8;
  float v9;
  float v10;
  f32 v11;
  float v12;
  float v13;
  float v14;
  float v15;
  float v16;
  float v17;
  float v18;

  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_NRM, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)1, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
  v3 = pEsp[1].__vftable;
  p0_877.x = 0.0;
  p0_877.y = 1.0;
  p0_877.z = 1.0;
  p1_878.x = *(float *)&pEsp[1].m_Eff_core_4.Core_flg_0 + 1.0;
  v6 = v3;
  p1_878.y = *(float *)&pEsp[1].m_Eff_core_4.Call_no_4 + 1.0;
  p1_878.z = *(float *)&pEsp[1].m_Eff_core_4.Core_pEm_8 + 1.0;
  p2_879.x = *(float *)&pEsp[1].m_Eff_core_4.cEffectCore_field_C + 1.0;
  p2_879.y = *(float *)&pEsp[1].m_Be_flg_14 + 0.0;
  p2_879.z = *(float *)&pEsp[1].m_Rno0_18 + 1.0;
  p3_880.x = *(float *)&pEsp[1].m_Del_near_1C + 0.0;
  p3_880.y = *(float *)&pEsp[1].m_Tool_flg_20 + 0.0;
  p3_880.z = *(float *)&pEsp[1].m_pMod_24 + 1.0;
  GXBegin(GX_QUADS, GX_VTXFMT0, 4 * (uint16_t)v3 * (uint16_t)v3);
  v4 = 0.0;
  v17 = 0.0;
  v16 = 0.0;
  v7 = 1.0 / (double)(uint32_t)v3;
  v14 = v7;
  v13 = v7;
  if ( v3 )
  {
    v8 = v3;
    while ( 1 )
    {
      v10 = v14 + v17;
      v9 = v13 + v16;
      v15 = v4;
      v18 = v4;
      do
      {
        v12 = v15 + v14;
        v11 = v18 + v13;
        GetPosXY(&p0_877, &p1_878, &p2_879, &p3_880, v15, v17, &ret_881);
        GXPosition3f32(ret_881.x, ret_881.y, ret_881.z);
        GXNormal3s8(0, 1, 0);
        GXTexCoord2f32(v18, v16);
        GetPosXY(&p0_877, &p1_878, &p2_879, &p3_880, v12, v17, &ret_881);
        GXPosition3f32(ret_881.x, ret_881.y, ret_881.z);
        GXNormal3s8(0, 1, 0);
        GXTexCoord2f32(v11, v16);
        GetPosXY(&p0_877, &p1_878, &p2_879, &p3_880, v12, v10, &ret_881);
        GXPosition3f32(ret_881.x, ret_881.y, ret_881.z);
        GXNormal3s8(0, 1, 0);
        GXTexCoord2f32(v11, v9);
        GetPosXY(&p0_877, &p1_878, &p2_879, &p3_880, v15, v10, &ret_881);
        GXPosition3f32(ret_881.x, ret_881.y, ret_881.z);
        GXNormal3s8(0, 1, 0);
        GXTexCoord2f32(v18, v9);
        v3 = (cEsp_vtbl *)((char *)v3 + 0xFFFFFFFF);
        v15 = v12;
        v18 = v11;
      }
      while ( v3 );
      flag = v8 == (cEsp_vtbl *)1;
      v8 = (cEsp_vtbl *)((char *)v8 + 0xFFFFFFFF);
      v17 = v14 + v17;
      v16 = v13 + v16;
      if ( flag )
        break;
      v4 = 0.0;
      v3 = v6;
    }
  }
  GXEnd(a2);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_NRM, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)1, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)1, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)1, 0);
}

//======================================================================
// EspCommonTransShimmer
// FO: 0x00203C40 | RVA: 0x00204840 | VA: 0x00604840 | address: VERIFIED
// 1.1.0 FO: 0x00203D70 | RVA: 0x00204970 | VA: 0x00604970 | code: same
// called by: EspCommonTrans
//======================================================================
void EspCommonTransShimmer(cEsp *pEsp, uint8_t u_pow, uint32_t Blur_type)
{
  char Tool_flg;
  uint8_t Parts_no;
  int Cx;
  double Size_base_y;
  int Cy;
  double v8;
  uint32_t Tool_flg2;
  uint8_t Parts_no2;
  BOOL v11;
  int DrawTmpBufAddr;
  void *DrawTmpBufAddr2;
  double v14;
  double v15;
  uint8_t Parts_no3;
  uint8_t Parts_no4;
  cParts *pParts;
  float y;
  float z;
  CAMERA_POINT *p_CamPoint;
  double Campos_x;
  float *p_y;
  float *p_z;
  u8 nStages;
  TEX_WK *TexWk;
  TEXDescriptor *tEXGetRet;
  TEXHeader *textureHeader;
  GXTexFmt format;
  int v30;
  int v31;
  float *rad;
  cAnm *ppAnm;
  int v34;
  float v35;
  float v36;
  float v37;
  float color2;
  float color3;
  float color4;
  float color5;
  float color6;
  float color7;
  float v44;
  float v45;
  float v46;
  float v47;
  bool signed_offset[4];
  ESP_ID id[4];
  u8 nTexGens[8];
  float color;
  GXTexObj v52;
  GXTexObj v53;
  Vec b;
  Vec dst;
  Vec a;
  float mtx2[4][4];
  float v58[3][4];
  float src[3][4];
  float m[3][4];

  Tool_flg = pEsp->m_Tool_flg_20;
  LODWORD(v45) = u_pow;
  v34 = (Tool_flg & 0x40) != 0 ? 0x38 : 0x26;
  v35 = (double)u_pow * 0.03125 + 1.0;
  if ( cEsp::ChannelSet(pEsp) )
  {
    if ( !EspGetAnmAddr(pEsp->m_Tex_id_16, &ppAnm) )
    {
      cLog::err_nullsubver(0, 0, "ESP : TexId[%x] no data", pEsp->m_Tex_id_16);
      return;
    }
    GXSetCullMode((GXCullMode)0);
    GXSetAlphaCompare((GXCompare)4, 1u, (GXAlphaOp)1, (GXCompare)4, 1u);
    GXSetZMode(1, (GXCompare)3, 0);
    CameraCurrentProjection();
    Parts_no = pEsp->m_Parts_no_30;
    if ( Parts_no > 0xFDu || Parts_no < 0xF8u )
    {
      rad = pEsp->m_Mat_C4[0];
      if ( (pEsp->m_Tool_flg_20 & 1) != 0 )
      {
        PSMTXIdentity((float (*)[4])rad);
        low_RotMatrix(pEsp->m_Mat_C4, &pEsp->m_Ang_5C);
        TransMatrix(pEsp->m_Mat_C4, &pEsp->m_Pos_34);
        PSMTXConcat(pG->Camera_74.v_mat_30, pEsp->m_pParts_2C->mat_C, m);
        PSMTXConcat(m, pEsp->m_Mat_C4, pEsp->m_Mat_C4);
      }
      else
      {
        PSMTXIdentity((float (*)[4])rad);
        PSMTXRotRad(pEsp->m_Mat_C4, 0x7A, pEsp->m_Ang_5C.z);
        PSMTXConcat(pG->Camera_74.v_mat_30, pEsp->m_pParts_2C->mat_C, m);
        PSMTXMultVec(m, &pEsp->m_Pos_34, &dst);
        pEsp->m_Mat_C4[0][3] = dst.x;
        pEsp->m_Mat_C4[1][3] = dst.y;
        pEsp->m_Mat_C4[2][3] = dst.z;
      }
    }
    else
    {
      PSMTXIdentity(pEsp->m_Mat_C4);
      low_RotMatrix(pEsp->m_Mat_C4, &pEsp->m_Ang_5C);
      TransMatrix(pEsp->m_Mat_C4, &pEsp->m_Pos_34);
      C_MTXOrtho(mtx2, 0.0, 448.0, 0.0, 512.0, 0.0, -100.0);
      GXSetProjection(mtx2, (GXProjectionType)1);
    }
    PSMTXInverse(pEsp->m_Mat_C4, src);
    PSMTXTranspose(src, src);
    GXLoadNrmMtxImm(src, 0);
    GXLoadPosMtxImm(pEsp->m_Mat_C4, 0);
    GXSetCurrentMtx(0);
    EspTexSet(pEsp->m_Tex_id_16, pEsp->m_Ptn_no_BC);
    GXSetAlphaCompare((GXCompare)4, 1u, (GXAlphaOp)1, (GXCompare)4, 1u);
    GXSetBlendMode(
      (GXBlendMode)pEsp->gxBlendMode_mb_AC[0],
      (GXBlendFactor)pEsp->gxBlendMode_mb_AC[1],
      (GXBlendFactor)pEsp->gxBlendMode_mb_AC[2],
      (GXLogicOp)pEsp->gxBlendMode_mb_AC[3]);
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
    GXSetVtxDesc(GX_VA_NRM, (GXAttrType)1);
    GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)1, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
    Cx = ppAnm->Cx_4;
    v44 = pEsp->m_Size_base_x_74 * pEsp->m_Size_mul_7C;
    Size_base_y = pEsp->m_Size_base_y_78;
    *(uint32_t *)&nTexGens[4] = -Cx;
    v45 = Size_base_y * pEsp->m_Size_mul_7C;
    Cy = ppAnm->Cy_6;
    v47 = (float)-Cx;
    *(uint32_t *)&nTexGens[4] = Cy;
    v46 = (float)Cy;
    if ( 0.0 == v47 )
    {
      *(uint32_t *)&nTexGens[4] = -ppAnm->Width_0;
      v47 = (double)*(int *)&nTexGens[4] * 0.5;
    }
    if ( 0.0 == v46 )
    {
      *(uint32_t *)&nTexGens[4] = ppAnm->Height_2;
      v46 = 0.5 * (double)*(int *)&nTexGens[4];
    }
    *(uint32_t *)&nTexGens[4] = ppAnm->Width_0;
    v8 = (double)*(int *)&nTexGens[4];
    *(uint32_t *)&nTexGens[4] = ppAnm->Height_2;
    Tool_flg2 = pEsp->m_Tool_flg_20;
    Parts_no2 = pEsp->m_Parts_no_30;
    v37 = v47 * v44 / v8;
    v36 = v46 * v45 / (double)*(int *)&nTexGens[4];
    if ( (Tool_flg2 & 2) != 0 )
    {
      if ( Parts_no2 > 0xFDu )
        goto LABEL_19;
      if ( Parts_no2 >= 0xF8u && (Tool_flg2 & 4) == 0 )
        goto LABEL_20;
      if ( Parts_no2 < 0xF8u )
      {
LABEL_19:
        if ( (Tool_flg2 & 4) != 0 )
        {
LABEL_20:
          color = 1.0 + 0.0;
          color2 = color;
          color4 = color;
          color5 = color;
          v47 = color;
          color3 = 0.0;
          color6 = 0.0;
          color7 = 0.0;
          v46 = 0.0;
          goto LABEL_29;
        }
      }
      color = 1.0 + 0.0;
      color2 = color;
      color7 = color;
      v47 = color;
      v46 = color;
      color4 = 0.0;
      color3 = 0.0;
      color5 = 0.0;
      color6 = 0.0;
LABEL_29:
      color = 0.0;
      GXSetFog((GXFogType)0, 0.0, 0.0, ZNEAR, ZFAR, 0);
      v11 = 1;
      if ( (pEsp->m_Tool_flg_20 & 0x1000) != 0 )
      {
        v11 = GetDrawTmpBufType() != 2;
        DrawTmpBufAddr = GetDrawTmpBufAddr(2);
      }
      else
      {
        DrawTmpBufAddr = GetDrawTmpBufAddr(1);
      }
      *(float *)id = 56.0;
      DrawTmpBufAddr2 = (void *)DrawTmpBufAddr;
      if ( (pG->Flags_STATUS_1_5020[0] & STA_TEX_RENDER) != 0 )
        *(float *)id = 0.0;
      if ( v11 )
      {
        if ( !DrawTmpBufAddr )
          return;
        *(float *)&nTexGens[4] = g_rateHeight * 448.0;
        *(float *)signed_offset = 448.0
                                * (*(float *)&nTexGens[4] - (double)(uint32_t)dwBackBufferHeight)
                                / (*(float *)&nTexGens[4]
                                 * 2.0);
        if ( *(float *)signed_offset > 0.0 )
          *(float *)signed_offset = 0.0;
        *(uint32_t *)&nTexGens[4] = (int)Screen.width;
        GXSetTexCopySrc(0, 0, *(u16 *)&nTexGens[4], (int)(2.0 * *(float *)signed_offset + Screen.height));
        *(uint32_t *)&nTexGens[4] = (uint32_t)(int64_t)Screen.height >> 1;
        v14 = (double)*(int *)&nTexGens[4];
        *(uint64_t *)nTexGens = (int64_t)Screen.width;
        GXSetTexCopyDst(*(uint32_t *)nTexGens >> 1, (int)(v14 - *(float *)id), (GXTexFmt)6, 1);
        j_j_GXCopyTex(DrawTmpBufAddr2, 0, 0);
        GXPixModeSync_nullsub();
        GXInvalidateTexAll_nullsub();
      }
      *(uint32_t *)&nTexGens[4] = (uint32_t)(int64_t)Screen.height >> 1;
      v15 = (double)*(int *)&nTexGens[4];
      *(uint64_t *)nTexGens = (int64_t)Screen.width;
      j_j_GXInitTexObj(&v52, DrawTmpBufAddr2, *(uint32_t *)nTexGens >> 1, (int)(v15 - *(float *)id), (GXTexFmt)6, 8, 0, 0, 0, 0x64);
      GXLoadTexObj(&v52, (GXTexMapID)1);
      qmemcpy(&g_Get_tex_obj, &v52, sizeof(g_Get_tex_obj));
      Parts_no3 = pEsp->m_Parts_no_30;
      if ( Parts_no3 > 0xFDu || Parts_no3 < 0xF8u )
      {
        C_MTXLightPerspective(v58, pG->Camera_74.CamPoint_A4.Fovy_1C, 1.3333334, 0.5, -0.66666669, 0.5, 0.5);
        PSMTXConcat(v58, pEsp->m_Mat_C4, m);
        GXLoadTexMtxImm(m[0], 0x1Eu, (GXTexMtxType)0);
        GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)0, (GXTexGenSrc)0, 0x1Eu);
      }
      else
      {
        if ( (pG->Flags_STATUS_1_5020[0] & STA_TEX_RENDER) != 0 )
          PSMTXConcat(flt_803134, pEsp->m_Mat_C4, m);
        else
          PSMTXConcat((const float (*)[4])flt_8030F8, pEsp->m_Mat_C4, m);
        GXLoadTexMtxImm(m[0], 0x1Eu, (GXTexMtxType)1);
        GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)1, (GXTexGenSrc)0, 0x1Eu);
      }
      GXSetNumIndStages(1u);
      GXSetTexCoordGen2((GXTexCoordID)1, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
      GXSetIndTexOrder((GXIndTexStageID)0, (GXTexCoordID)1, (GXTexMapID)0);
      GXSetIndTexCoordScale_nullsub((GXIndTexStageID)0, (GXIndTexScale)0, (GXIndTexScale)0);
      Parts_no4 = pEsp->m_Parts_no_30;
      *(uint32_t *)&nTexGens[4] = 2;
      if ( Parts_no4 > 0xFDu || Parts_no4 < 0xF8u )
      {
        pParts = pEsp->m_pParts_2C;
        if ( pParts == pEffParentWorld )
        {
          y = pEsp->m_Pos_34.y;
          z = pEsp->m_Pos_34.z;
          dst.x = pEsp->m_Pos_34.x;
          dst.y = y;
          dst.z = z;
        }
        else
        {
          PSMTXMultVec(pParts->mat_C, &pEsp->m_Pos_34, &dst);
        }
        p_CamPoint = &pG->Camera_74.CamPoint_A4;
        Campos_x = pG->Camera_74.CamPoint_A4.Target_C.x - pG->Camera_74.CamPoint_A4.Campos_0.x;
        p_y = &pG->Camera_74.CamPoint_A4.Campos_0.y;
        p_z = &pG->Camera_74.CamPoint_A4.Campos_0.z;
        *(uint32_t *)id = &pG->Camera_74.CamPoint_A4.Campos_0.z;
        a.x = Campos_x;
        a.y = pG->Camera_74.CamPoint_A4.Target_C.y - pG->Camera_74.CamPoint_A4.Campos_0.y;
        a.z = pG->Camera_74.CamPoint_A4.Target_C.z - pG->Camera_74.CamPoint_A4.Campos_0.z;
        if ( 0.0 == a.x && 0.0 == a.y && 0.0 == a.z )
        {
          a.z = 0.0;
          a.y = 0.0;
          a.x = 0.0;
        }
        else
        {
          PSVECNormalize(&a, &a);
          p_z = *(float **)id;
        }
        b.x = dst.x - p_CamPoint->Campos_0.x;
        b.y = dst.y - *p_y;
        b.z = dst.z - *p_z;
        color = PSVECDotProduct(&a, &b);
        if ( color < 1500.0 )
          color = 1500.0;
      }
      else
      {
        color = 2500.0;
      }
      if ( Blur_type == 3 )
      {
        if ( (tmp_0_817 & 1) == 0 )
        {
          tmp_0_817 |= 1u;
          prm4_816 = Screen.height * 0.5 / Screen.width;
        }
        v53.GXTexObj_field_8 = prm1_813;
        v53.GXTexObj_field_C = prm2_814;
        v53.GXTexObj_field_10 = 0.0;
        v53.GXTexObj_field_14 = prm3_815;
        v53.GXTexObj_field_18 = prm4_816;
        v53.GXTexObj_field_1C = 0.0;
      }
      else
      {
        v35 = pEsp->m_Col_a_98 * 0.003921568859368563 * 0.03999999910593033 * 1000.0 / color * v35;
        v53.GXTexObj_field_8 = v35;
        v53.GXTexObj_field_C = 0.0;
        v53.GXTexObj_field_10 = 0.0;
        v53.GXTexObj_field_14 = 0.0;
        v53.GXTexObj_field_1C = 0.0;
        v53.GXTexObj_field_18 = v35;
      }
      GXSetIndTexMtx((GXIndTexMtxID)1, (const f32 (*)[3])&v53.GXTexObj_field_8, 1);
      if ( Blur_type == 1 )
      {
        LOBYTE(color) = 0;
      }
      else
      {
        if ( Blur_type == 2 )
        {
          signed_offset[0] = 1;
          LOBYTE(color) = 0;
LABEL_72:
          GXSetTevIndWarp((GXTevStageID)0, (GXIndTexStageID)0, signed_offset[0], LOBYTE(color), (GXIndTexMtxID)1);
          GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0, (GXTexMapID)1, (GXChannelID)4);
          GXSetTevColorIn_nullsub(
            (GXTevStageID)0,
            (GXTevColorArg)0xF,
            (GXTevColorArg)8,
            (GXTevColorArg)0xA,
            (GXTevColorArg)0xF);
          GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
          GXSetTevAlphaIn_nullsub(
            (GXTevStageID)0,
            (GXTevAlphaArg)7,
            (GXTevAlphaArg)7,
            (GXTevAlphaArg)7,
            (GXTevAlphaArg)5);
          GXSetTevAlphaOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
          nStages = 1;
          if ( (pEsp->m_Tool_flg_20 & 0x4000) != 0 )
          {
            id[0] = pEsp->m_MaskTex_id_F9;
            TexWk = EspGetTexWk(id[0], 1);
            if ( TexWk )
            {
              if ( TexWk->Owner_50 != 0xD6 )
              {
                tEXGetRet = TEXGet((TEXPalette *)TexWk->Tpl_addr_48, pEsp->m_MaskPtn_no_F8);
                textureHeader = tEXGetRet->textureHeader;
                format = tEXGetRet->textureHeader->format_4;
                if ( format == 8 || format == 9 )
                {
                  GXInitTexObjCI(
                    &v53,
                    textureHeader->imgdata_8,
                    textureHeader->w_2,
                    textureHeader->h_0,
                    format,
                    (GXTexWrapMode)0,
                    (GXTexWrapMode)0,
                    0,
                    1u);
                  GXInitTlutObj_nullsub(
                    (GXTlutObj *)&b,
                    tEXGetRet->CLUTHeader->data,
                    tEXGetRet->CLUTHeader->format,
                    tEXGetRet->CLUTHeader->numEntries);
                  GXLoadTlut_nullsub((const GXTlutObj *)&b, 1u);
                }
                else
                {
                  GXInitTexObj_0(
                    &v53,
                    textureHeader->imgdata_8,
                    textureHeader->w_2,
                    textureHeader->h_0,
                    format,
                    (GXTexWrapMode)0,
                    (GXTexWrapMode)0,
                    0);
                }
                GXLoadTexObj(&v53, (GXTexMapID)2);
                GXLoadTexMtxImm(TexWk->_Mtx_18[0], 0x21u, (GXTexMtxType)1);
                GXSetTexCoordGen2((GXTexCoordID)2, (GXTexGenType)1, (GXTexGenSrc)4, 0x21u);
                GXSetTevOrder((GXTevStageID)1, (GXTexCoordID)2, (GXTexMapID)2, (GXChannelID)4);
                GXSetTevColorIn_nullsub(
                  (GXTevStageID)1,
                  (GXTevColorArg)0xF,
                  (GXTevColorArg)0xF,
                  (GXTevColorArg)0xF,
                  (GXTevColorArg)0);
                GXSetTevColorOp((GXTevStageID)1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
                GXSetTevAlphaIn_nullsub(
                  (GXTevStageID)1,
                  (GXTevAlphaArg)7,
                  (GXTevAlphaArg)4,
                  (GXTevAlphaArg)5,
                  (GXTevAlphaArg)7);
                if ( (pEsp->m_Tool_flg_20 & 0x20000) != 0 )
                  GXSetTevAlphaOp((GXTevStageID)1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)2, 1u, (GXTevRegID)0);
                else
                  GXSetTevAlphaOp((GXTevStageID)1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
                v30 = (pEsp->m_Tool_flg_20 & 0x40) != 0 ? 0x12 : 0;
                nStages = 2;
                *(uint32_t *)&nTexGens[4] = 3;
                v31 = v30 + 0x27;
                goto LABEL_85;
              }
              cLog::err_nullsubver(0, 0, "ESP : Mask_TexId[%x] no data", id[0]);
            }
          }
          v31 = v34;
LABEL_85:
          GXSetNumTevStages(nStages);
          GXSetNumTexGens(nTexGens[4]);
          GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
          GXPosition3f32(v37, v36, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(color2, color4);
          v44 = v37 + v44;
          GXPosition3f32(v44, v36, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(color3, color5);
          v45 = v36 - v45;
          GXPosition3f32(v44, v45, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(color6, color7);
          GXPosition3f32(v37, v45, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v47, v46);
          GXEnd(v31);
          GXSetNumTevStages(1u);
          GXSetNumTexGens(0);
          GXSetNumIndStages(0);
          GXSetTevDirect_nullsub((GXTevStageID)0);
          GXSetTevDirect_nullsub((GXTevStageID)1);
          cLightMgr::setFog(&LightMgr);
          return;
        }
        if ( Blur_type != 3 )
          cLog::err_nullsubver(0, 0, "ESP_SHIMMER : BLUR_TYPE[%x] invalid", Blur_type);
        LOBYTE(color) = 1;
      }
      signed_offset[0] = 0;
      goto LABEL_72;
    }
    if ( Parts_no2 > 0xFDu )
      goto LABEL_26;
    if ( Parts_no2 >= 0xF8u && (Tool_flg2 & 4) == 0 )
      goto LABEL_27;
    if ( Parts_no2 < 0xF8u )
    {
LABEL_26:
      if ( (Tool_flg2 & 4) != 0 )
      {
LABEL_27:
        color2 = 0.0;
        color = 1.0 + 0.0;
        color4 = color;
        color3 = color;
        color5 = color;
        color6 = color;
        color7 = 0.0;
        v47 = 0.0;
        v46 = 0.0;
        goto LABEL_29;
      }
    }
    color2 = 0.0;
    color4 = 0.0;
    color = 1.0 + 0.0;
    color3 = color;
    color6 = color;
    color7 = color;
    v46 = color;
    color5 = 0.0;
    v47 = 0.0;
    goto LABEL_29;
  }
}
// 204D50: conditional instruction was optimized away because al.1<FEu
// 204DFC: conditional instruction was optimized away because al.1<FEu

//======================================================================
// EspCommonTransNega
// FO: 0x00205020 | RVA: 0x00205C20 | VA: 0x00605C20 | address: VERIFIED
// 1.1.0 FO: 0x00205150 | RVA: 0x00205D50 | VA: 0x00605D50 | code: same
// called by: EspCommonTrans
// call: void __usercall EspCommonTransNega(cEsp *pEsp@<esi>, int a2)
//======================================================================
void EspCommonTransNega(cEsp *pEsp, int a2)
{
  uint8_t Parts_no;
  float *Mat;
  int Cx;
  int Cy;
  uint32_t Tool_flg;
  uint8_t Parts_no2;
  void *DrawTmpBufAddr;
  double z_low;
  double v10;
  uint8_t Parts_no3;
  float *rad;
  cAnm *ppAnm;
  f32 v14;
  f32 v15;
  f32 v16;
  f32 v17;
  f32 v18;
  f32 v19;
  float v20;
  float v21;
  float v22;
  f32 v23;
  f32 v24;
  int Height;
  GXColor color;
  GXTexObj v27;
  Vec dst;
  float mtx2[4][4];
  float v30[3][4];
  float src[3][4];
  float m[3][4];

  if ( !cEsp::ChannelSet(pEsp) )
    return;
  if ( !EspGetAnmAddr(pEsp->m_Tex_id_16, &ppAnm) )
  {
    cLog::err_nullsubver(0, 0, "ESP : TexId[%x] no data", pEsp->m_Tex_id_16);
    return;
  }
  CameraCurrentProjection();
  Parts_no = pEsp->m_Parts_no_30;
  if ( Parts_no > 0xFDu || Parts_no < 0xF8u )
  {
    Mat = pEsp->m_Mat_C4[0];
    rad = pEsp->m_Mat_C4[0];
    if ( (pEsp->m_Tool_flg_20 & 1) != 0 )
    {
      PSMTXIdentity((float (*)[4])rad);
      low_RotMatrix(pEsp->m_Mat_C4, &pEsp->m_Ang_5C);
      TransMatrix(pEsp->m_Mat_C4, &pEsp->m_Pos_34);
      PSMTXConcat(pG->Camera_74.v_mat_30, pEsp->m_pParts_2C->mat_C, m);
      PSMTXConcat(m, pEsp->m_Mat_C4, pEsp->m_Mat_C4);
    }
    else
    {
      PSMTXIdentity((float (*)[4])rad);
      PSMTXRotRad(pEsp->m_Mat_C4, 0x7A, pEsp->m_Ang_5C.z);
      PSMTXConcat(pG->Camera_74.v_mat_30, pEsp->m_pParts_2C->mat_C, m);
      PSMTXMultVec(m, &pEsp->m_Pos_34, &dst);
      pEsp->m_Mat_C4[0][3] = dst.x;
      pEsp->m_Mat_C4[1][3] = dst.y;
      pEsp->m_Mat_C4[2][3] = dst.z;
    }
  }
  else
  {
    Mat = pEsp->m_Mat_C4[0];
    PSMTXIdentity(pEsp->m_Mat_C4);
    low_RotMatrix(pEsp->m_Mat_C4, &pEsp->m_Ang_5C);
    TransMatrix(pEsp->m_Mat_C4, &pEsp->m_Pos_34);
    C_MTXOrtho(mtx2, 0.0, 448.0, 0.0, 512.0, 0.0, -100.0);
    GXSetProjection(mtx2, (GXProjectionType)1);
  }
  PSMTXInverse((const float (*)[4])Mat, src);
  PSMTXTranspose(src, src);
  GXLoadNrmMtxImm(src, 0);
  GXLoadPosMtxImm((const float (*)[4])Mat, 0);
  GXSetCurrentMtx(0);
  EspTexSet(pEsp->m_Tex_id_16, pEsp->m_Ptn_no_BC);
  GXSetBlendMode(
    (GXBlendMode)pEsp->gxBlendMode_mb_AC[0],
    (GXBlendFactor)pEsp->gxBlendMode_mb_AC[1],
    (GXBlendFactor)pEsp->gxBlendMode_mb_AC[2],
    (GXLogicOp)pEsp->gxBlendMode_mb_AC[3]);
  cEsp::CommonStateSet(pEsp);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_NRM, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)1, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
  Cx = ppAnm->Cx_4;
  Cy = ppAnm->Cy_6;
  v21 = pEsp->m_Size_base_x_74 * pEsp->m_Size_mul_7C;
  v20 = pEsp->m_Size_base_y_78 * pEsp->m_Size_mul_7C;
  Height = Cy;
  v24 = (float)-Cx;
  v23 = (float)Cy;
  if ( 0.0 == v24 )
  {
    Height = -ppAnm->Width_0;
    v24 = (double)Height * 0.5;
  }
  if ( 0.0 == v23 )
  {
    Height = ppAnm->Height_2;
    v23 = 0.5 * (double)Height;
  }
  Height = ppAnm->Width_0;
  LODWORD(v22) = ppAnm->Height_2;
  Tool_flg = pEsp->m_Tool_flg_20;
  Parts_no2 = pEsp->m_Parts_no_30;
  *(float *)&Height = v24 * v21 / (double)Height;
  v22 = v23 * v20 / (double)SLODWORD(v22);
  if ( (Tool_flg & 2) == 0 )
  {
    if ( Parts_no2 > 0xFDu )
      goto LABEL_26;
    if ( Parts_no2 >= 0xF8u && (Tool_flg & 4) == 0 )
      goto LABEL_27;
    if ( Parts_no2 < 0xF8u )
    {
LABEL_26:
      if ( (Tool_flg & 4) != 0 )
      {
LABEL_27:
        v17 = 0.0;
        *(float *)&color = 1.0 + 0.0;
        v18 = *(float *)&color;
        v15 = *(float *)&color;
        v14 = *(float *)&color;
        v19 = *(float *)&color;
        v16 = 0.0;
        v24 = 0.0;
        v23 = 0.0;
        goto LABEL_29;
      }
    }
    v17 = 0.0;
    v18 = 0.0;
    *(float *)&color = 1.0 + 0.0;
    v15 = *(float *)&color;
    v19 = *(float *)&color;
    v16 = *(float *)&color;
    v23 = *(float *)&color;
    v14 = 0.0;
    v24 = 0.0;
    goto LABEL_29;
  }
  if ( Parts_no2 > 0xFDu )
    goto LABEL_19;
  if ( Parts_no2 >= 0xF8u && (Tool_flg & 4) == 0 )
    goto LABEL_20;
  if ( Parts_no2 < 0xF8u )
  {
LABEL_19:
    if ( (Tool_flg & 4) != 0 )
    {
LABEL_20:
      *(float *)&color = 1.0 + 0.0;
      v17 = *(float *)&color;
      v18 = *(float *)&color;
      v14 = *(float *)&color;
      v24 = *(float *)&color;
      v15 = 0.0;
      v19 = 0.0;
      v16 = 0.0;
      v23 = 0.0;
      goto LABEL_29;
    }
  }
  *(float *)&color = 1.0 + 0.0;
  v17 = *(float *)&color;
  v16 = *(float *)&color;
  v24 = *(float *)&color;
  v23 = *(float *)&color;
  v18 = 0.0;
  v15 = 0.0;
  v14 = 0.0;
  v19 = 0.0;
LABEL_29:
  *(float *)&color = 0.0;
  GXSetFog((GXFogType)0, 0.0, 0.0, ZNEAR, ZFAR, 0);
  DrawTmpBufAddr = (void *)GetDrawTmpBufAddr(3);
  if ( DrawTmpBufAddr )
  {
    *(float *)&color = g_rateHeight * 448.0;
    *(float *)&color = 448.0 * (*(float *)&color - (double)(uint32_t)dwBackBufferHeight) / (*(float *)&color * 2.0);
    if ( *(float *)&color > 0.0 )
      *(float *)&color = 0.0;
    LODWORD(dst.z) = (int)Screen.width;
    GXSetTexCopySrc(0, 0, LOWORD(dst.z), (int)(2.0 * *(float *)&color + Screen.height));
    LODWORD(dst.z) = (uint32_t)(int64_t)Screen.height >> 1;
    z_low = (double)SLODWORD(dst.z);
    *(uint64_t *)&dst.y = (int64_t)Screen.width;
    GXSetTexCopyDst(LODWORD(dst.y) >> 1, (int)(z_low - 56.0), (GXTexFmt)6, 1);
    j_j_GXCopyTex(DrawTmpBufAddr, 0, 0);
    GXPixModeSync_nullsub();
    GXInvalidateTexAll_nullsub();
    LODWORD(dst.z) = (uint32_t)(int64_t)Screen.height >> 1;
    v10 = (double)SLODWORD(dst.z);
    *(uint64_t *)&dst.y = (int64_t)Screen.width;
    j_j_GXInitTexObj(&v27, DrawTmpBufAddr, LODWORD(dst.y) >> 1, (int)(v10 - 56.0), (GXTexFmt)6, 8, 0, 0, 0, 0x64);
    GXLoadTexObj(&v27, (GXTexMapID)1);
    Parts_no3 = pEsp->m_Parts_no_30;
    if ( Parts_no3 > 0xFDu || Parts_no3 < 0xF8u )
    {
      C_MTXLightPerspective(v30, pG->Camera_74.CamPoint_A4.Fovy_1C, 1.3333334, 0.5, -0.66666669, 0.5, 0.5);
      PSMTXConcat(v30, (const float (*)[4])Mat, m);
      GXLoadTexMtxImm(m[0], 0x1Eu, (GXTexMtxType)0);
      GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)0, (GXTexGenSrc)0, 0x1Eu);
    }
    else
    {
      PSMTXConcat((const float (*)[4])flt_803170, (const float (*)[4])Mat, m);
      GXLoadTexMtxImm(m[0], 0x1Eu, (GXTexMtxType)1);
      GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)1, (GXTexGenSrc)0, 0x1Eu);
    }
    GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0, (GXTexMapID)1, (GXChannelID)4);
    GXSetTevColorIn_nullsub(
      (GXTevStageID)0,
      (GXTevColorArg)0xF,
      (GXTevColorArg)0xF,
      (GXTevColorArg)0xF,
      (GXTevColorArg)8);
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)1, 1u, (GXTevRegID)0);
      }
      else if ( a2 == 2 )
      {
        GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)2, 1u, (GXTevRegID)0);
      }
    }
    else
    {
      GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    }
    GXSetTevAlphaIn_nullsub((GXTevStageID)0, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
    GXSetTevAlphaOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXSetTevOrder((GXTevStageID)1, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
    GXSetTevColorIn_nullsub(
      (GXTevStageID)1,
      (GXTevColorArg)0xA,
      (GXTevColorArg)0xF,
      (GXTevColorArg)0,
      (GXTevColorArg)0xF);
    GXSetTevColorOp((GXTevStageID)1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXSetTevAlphaIn_nullsub((GXTevStageID)1, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
    GXSetTevAlphaOp((GXTevStageID)1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXSetNumTexGens(2u);
    GXSetTexCoordGen2((GXTexCoordID)1, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
    GXSetNumTevStages(2u);
    GXSetTevOrder((GXTevStageID)2, (GXTexCoordID)1, (GXTexMapID)0, (GXChannelID)4);
    GXSetTevColorIn_nullsub(
      (GXTevStageID)2,
      (GXTevColorArg)0xF,
      (GXTevColorArg)0xF,
      (GXTevColorArg)0xF,
      (GXTevColorArg)0);
    GXSetTevColorOp((GXTevStageID)2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXSetTevAlphaIn_nullsub((GXTevStageID)2, (GXTevAlphaArg)7, (GXTevAlphaArg)0, (GXTevAlphaArg)4, (GXTevAlphaArg)7);
    GXSetTevAlphaOp((GXTevStageID)2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXSetNumTevStages(3u);
    GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
    GXPosition3f32(*(float *)&Height, v22, 1.0);
    GXNormal3s8(0, 1, 0);
    GXTexCoord2f32(v17, v18);
    v21 = *(float *)&Height + v21;
    GXPosition3f32(v21, v22, 1.0);
    GXNormal3s8(0, 1, 0);
    GXTexCoord2f32(v15, v14);
    v20 = v22 - v20;
    GXPosition3f32(v21, v20, 1.0);
    GXNormal3s8(0, 1, 0);
    GXTexCoord2f32(v19, v16);
    GXPosition3f32(*(float *)&Height, v20, 1.0);
    GXNormal3s8(0, 1, 0);
    GXTexCoord2f32(v24, v23);
    GXEnd(0x28);
    GXSetNumTevStages(1u);
    GXSetNumTexGens(0);
    GXSetNumIndStages(0);
    GXSetTevDirect_nullsub((GXTevStageID)0);
    GXSetTevDirect_nullsub((GXTevStageID)1);
    cLightMgr::setFog(&LightMgr);
  }
}
// 2060BC: conditional instruction was optimized away because al.1<FEu
// 206168: conditional instruction was optimized away because al.1<FEu

//======================================================================
// cEsp::CommonMove
// FO: 0x00205E00 | RVA: 0x00206A00 | VA: 0x00606A00 | address: VERIFIED
// 1.1.0 FO: 0x00205F30 | RVA: 0x00206B30 | VA: 0x00606B30 | code: same
// called by: Esp0a_Trans, cEsp00::move, cEsp05::move, cEsp07::move, cEsp08::move, cEsp09::move, cEsp0a::SetFreeWork, cEsp0b::move (+29 more)
// call: __thiscall
//======================================================================
BOOL cEsp::CommonMove(cEsp *this)
{
  cParts *pParts;
  uint8_t Release_time;
  uint16_t Pos_start_cnt;
  uint16_t Size_start_cnt;
  uint16_t Life_max;
  double Size_base_y;
  double sqrtfRet;
  float src;

  pParts = this->m_pParts_2C;
  if ( pParts != pEffParentWorld )
  {
    Release_time = this->m_Release_time_31;
    if ( Release_time != 0xFF && Release_time <= (uint32_t)this->m_Life_time_BA )
    {
      cEsp::ApplyMatrix(this, pParts->mat_C);
      this->m_pParts_2C = (cParts *)pEffParentWorld;
    }
  }
  Pos_start_cnt = this->m_Pos_start_cnt_B4;
  if ( !Pos_start_cnt || Pos_start_cnt <= this->m_Life_time_BA )
  {
    PSVECAdd(&this->m_Pos_34, &this->m_Speed_40, &this->m_Pos_34);
    PSVECAdd(&this->m_Speed_40, &this->m_Speed_plus_50, &this->m_Speed_40);
    PSVECScale(&this->m_Speed_40, &this->m_Speed_40, this->m_D_speed_4C);
  }
  Size_start_cnt = this->m_Size_start_cnt_B6;
  if ( !Size_start_cnt || Size_start_cnt <= this->m_Life_time_BA )
  {
    this->m_Size_mul_7C = this->m_Size_plus_80 + this->m_Size_mul_7C;
    this->m_Size_plus_80 = this->m_D_size_plus_84 * this->m_Size_plus_80;
    if ( this->m_Size_mul_7C <= 0.0 )
      goto LABEL_11;
  }
  PSVECAdd(&this->m_Ang_5C, &this->m_Ang_plus_68, &this->m_Ang_5C);
  if ( !cEsp::ColorUpdate(this) )
    return 0;
  Life_max = this->m_Life_max_B8;
  if ( Life_max )
  {
    if ( Life_max <= this->m_Life_time_BA )
    {
LABEL_11:
      PushEsp(this);
      return 0;
    }
  }
  Size_base_y = this->m_Size_base_y_78;
  ++this->m_Life_time_BA;
  src = Size_base_y * Size_base_y + this->m_Size_base_x_74 * this->m_Size_base_x_74;
  sqrtfRet = SQRTF(src);
  this->m_Radius_C0 = sqrtfRet * this->m_Size_mul_7C;
  return 1;
}

//======================================================================
// cEsp::cEsp_dtor
// FO: 0x00205F90 | RVA: 0x00206B90 | VA: 0x00606B90 | address: VERIFIED
// 1.1.0 FO: 0x002060C0 | RVA: 0x00206CC0 | VA: 0x00606CC0 | code: same
// GameCube name: cEsp::~cEsp
// called by: nobody found
// call: __thiscall
//======================================================================
cEsp *cEsp::cEsp_dtor(cEsp *this, char a2)
{
  this->__vftable = &cEsp::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// EspEstSetSelect
// FO: 0x00205FC0 | RVA: 0x00206BC0 | VA: 0x00606BC0 | address: VERIFIED
// 1.1.0 FO: 0x002060F0 | RVA: 0x00206CF0 | VA: 0x00606CF0 | code: same
// called by: DrawLaserLine, DrawLaserLine_r318, EspDrawLaserLine, EspDrawLaserLine2, EspDrawLaserLine3, EspSetGatling, R513_cameraCut_3BAD30, R513_spawnEnemies_3BEE40 (+12 more)
//======================================================================
BOOL EspEstSetSelect(uint32_t owner, EST_ID id, uint32_t no, cEsp **ppEsp, BOOL bNoSuspend)
{
  uint16_t *EstAddr;
  cEspSeqTbl *pSeq;
  int v8;
  cEffectCore pCore;
  cEsp **ppEsp2;
  EST_ID ida[4];
  float m[3][4];

  ida[0] = id;
  ppEsp2 = ppEsp;
  EstAddr = (uint16_t *)EspGetEstAddr(owner, id, 0);
  if ( EstAddr )
  {
    if ( no < *EstAddr )
    {
      pSeq = (cEspSeqTbl *)&EstAddr[0x96 * no + 0x18];
      *(uint32_t *)ida = 0x12345678;
      v8 = LOBYTE(EstAddr[0x96 * no + 0x9C]);
      if ( pSeq->kind_108 )
      {
        if ( v8 == 1 )
          cLog::err_nullsubver(0, 0, "EspEstSetSelect : can't call Espgen.");
        else
          cLog::err_nullsubver(0, 0, "EspEstSetSelect : KIND[%d] is invalid.", pSeq->kind_108);
        return 0;
      }
      else
      {
        PSMTXIdentity(m);
        bzero(&pCore, 0x10u);
        if ( bNoSuspend )
          pCore.Core_flg_0 |= 1u;
        return EspSeqSet(pSeq, &pCore, (uint32_t *)ida, 0, m, 0, 0.0, ppEsp2, 0, 0);
      }
    }
    else
    {
      cLog::err_nullsubver(0, 0, "EspEstSetSelect() : invalid no[%d] MAX=%d", no, *EstAddr);
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "EspEstSetSelect:[%x/0x%02x] OWNER Invalid", owner, id);
    return 0;
  }
}

//======================================================================
// EspCommonTrans
// FO: 0x00206180 | RVA: 0x00206D80 | VA: 0x00606D80 | address: VERIFIED
// 1.1.0 FO: 0x002062B0 | RVA: 0x00206EB0 | VA: 0x00606EB0 | code: same
// called by: Esp0a_Trans2, Esp0b_Trans, Esp0e_Trans, Esp47_Trans
// address taken by: EffSetId, EspTrans
//======================================================================
void EspCommonTrans(cEsp *pEsp)
{
  uint8_t owner;
  uint8_t cEffectCore_field;
  uint8_t Shimmer_type;
  bool flag;
  uint8_t Parts_no;
  int Tex_id;
  int Tex_id2;
  uint8_t Tex_id3;
  double Cy;
  double v10;
  uint8_t Parts_no2;
  float *Mat;
  uint32_t Tool_flg;
  double v14;
  double id2;
  uint32_t Tool_flg2;
  double v17;
  double id3;
  double v19;
  double id4;
  float *mat;
  TEX_WK *TexWk;
  TEXDescriptor *tEXGetRet;
  TEXHeader *textureHeader;
  GXTexFmt format;
  int v26;
  float Size_mul;
  float id;
  float idb;
  uint8_t ida;
  float v31;
  float v32;
  float v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  Vec dst;
  float src[3][4];
  float mtx2[4][4];
  float m[3][4];

  owner = pEsp->m_Eff_core_4.owner_3;
  if ( owner == 0x2A )
  {
    cEffectCore_field = pEsp->m_Eff_core_4.cEffectCore_field_C;
    if ( (cEffectCore_field == 0x1A || cEffectCore_field == 0x1B || cEffectCore_field == 0x1C)
      && (pEsp->m_Tool_flg_20 & 0x4000) != 0 )
    {
      return;
    }
  }
  if ( Em39_Flash_Flag && pEsp->m_Eff_core_4.cEffectCore_field_C == 6 && owner == 0x2F && pEsp->m_Life_time_BA == 1 )
  {
    pEsp->m_Col_r_8C = 255.0;
    *(uint32_t *)&pEsp->m_Col_start_r_88 = 0xFFFFFFFF;
    pEsp->m_Col_g_90 = 255.0;
    pEsp->m_Col_b_94 = 255.0;
    pEsp->m_Col_a_98 = 255.0;
    pEsp->m_Size_base_x_74 = 800.0;
    pEsp->m_Size_base_y_78 = 800.0;
  }
  Shimmer_type = pEsp->m_Shimmer_type_F4;
  if ( Shimmer_type )
  {
    EspCommonTransShimmer(pEsp, pEsp->m_Shimmer_pow_F5, Shimmer_type);
    return;
  }
  if ( (pEsp->m_Tool_flg_20 & 0x2000) != 0 )
  {
    EspCommonTransNega(pEsp, 2);
    return;
  }
  GXSetBlendMode(
    (GXBlendMode)pEsp->gxBlendMode_mb_AC[0],
    (GXBlendFactor)pEsp->gxBlendMode_mb_AC[1],
    (GXBlendFactor)pEsp->gxBlendMode_mb_AC[2],
    (GXLogicOp)pEsp->gxBlendMode_mb_AC[3]);
  flag = OtGetPrevKind() == 8;
  Parts_no = pEsp->m_Parts_no_30;
  if ( flag )
  {
    if ( Parts_no > 0xFDu || Parts_no < 0xF8u )
    {
      if ( dword_8581F8 != 1 )
      {
        dword_8581F8 = 1;
        CameraCurrentProjection();
      }
    }
    else if ( dword_8581F8 )
    {
      dword_8581F8 = 0;
      C_MTXOrtho(mtx2, 0.0, 448.0, 0.0, 512.0, 0.0, -100.0);
      GXSetProjection(mtx2, (GXProjectionType)1);
    }
    Tex_id2 = pEsp->m_Tex_id_16;
    if ( dword_8581EC == Tex_id2 || EspGetAnmAddr(Tex_id2, &ppAnm) )
    {
      Tex_id3 = pEsp->m_Tex_id_16;
      if ( dword_8581EC != Tex_id3 || dword_8581F0 != pEsp->m_Ptn_no_BC )
      {
        EspTexSet(Tex_id3, pEsp->m_Ptn_no_BC);
        dword_8581F0 = pEsp->m_Ptn_no_BC;
      }
      dword_8581EC = pEsp->m_Tex_id_16;
      goto LABEL_35;
    }
LABEL_30:
    cLog::err_nullsubver(0, 0, "ESP : TexId[%x] no data", pEsp->m_Tex_id_16);
    dword_8581EC = 0xFFFFFFFF;
    return;
  }
  if ( Parts_no > 0xFDu || Parts_no < 0xF8u )
  {
    dword_8581F8 = 1;
    CameraCurrentProjection();
  }
  else
  {
    dword_8581F8 = 0;
    C_MTXOrtho(mtx2, 0.0, 448.0, 0.0, 512.0, 0.0, -100.0);
    GXSetProjection(mtx2, (GXProjectionType)1);
  }
  if ( !EspGetAnmAddr(pEsp->m_Tex_id_16, &ppAnm) )
    goto LABEL_30;
  EspTexSet(pEsp->m_Tex_id_16, pEsp->m_Ptn_no_BC);
  Tex_id = pEsp->m_Tex_id_16;
  dword_8581F0 = pEsp->m_Ptn_no_BC;
  dword_8581EC = Tex_id;
  cEsp::CommonStateSet(pEsp);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_NRM, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)1, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)1, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)1, 0);
LABEL_35:
  if ( cEsp::ChannelSet(pEsp) )
  {
    Size_mul = pEsp->m_Size_base_x_74 * pEsp->m_Size_mul_7C;
    id = pEsp->m_Size_base_y_78 * pEsp->m_Size_mul_7C;
    if ( 0.0 == (double)ppAnm->Cx_4 )
      v32 = -0.5;
    else
      v32 = (double)-ppAnm->Cx_4 / (double)ppAnm->Width_0;
    Cy = (double)ppAnm->Cy_6;
    if ( Cy == 0.0 )
      v10 = -0.5;
    else
      v10 = Cy / (double)ppAnm->Height_2 - 1.0;
    Parts_no2 = pEsp->m_Parts_no_30;
    v31 = v10;
    if ( Parts_no2 > 0xFDu || Parts_no2 < 0xF8u )
    {
      Tool_flg2 = pEsp->m_Tool_flg_20;
      if ( (Tool_flg2 & 1) != 0 || (Tool_flg2 & 0x80000) != 0 )
      {
        Mat = pEsp->m_Mat_C4[0];
        pEsp->m_Mat_C4[0][0] = Size_mul;
        pEsp->m_Mat_C4[0][1] = 0.0;
        pEsp->m_Mat_C4[0][2] = 0.0;
        v37 = v32 * Size_mul;
        pEsp->m_Mat_C4[0][3] = v37;
        v19 = v37;
        pEsp->m_Mat_C4[1][0] = 0.0;
        pEsp->m_Mat_C4[1][1] = id;
        id4 = id;
        pEsp->m_Mat_C4[1][2] = 0.0;
        v38 = v31 * id;
        pEsp->m_Mat_C4[1][3] = v38;
        pEsp->m_Mat_C4[2][0] = 0.0;
        pEsp->m_Mat_C4[2][1] = 0.0;
        pEsp->m_Mat_C4[2][2] = 1.0;
        pEsp->m_Mat_C4[2][3] = 0.0;
        if ( (Tool_flg2 & 2) != 0 )
        {
          *Mat = Size_mul * -1.0;
          pEsp->m_Mat_C4[0][3] = v19 * -1.0;
          if ( (Tool_flg2 & 4) != 0 )
          {
            pEsp->m_Mat_C4[1][1] = id4 * -1.0;
            pEsp->m_Mat_C4[1][3] = -1.0 * v38;
          }
        }
        else if ( (Tool_flg2 & 4) != 0 )
        {
          pEsp->m_Mat_C4[1][1] = id4 * -1.0;
          pEsp->m_Mat_C4[1][3] = v38 * -1.0;
        }
        low_RotMatrix((float (*)[4])mtx2[1], &pEsp->m_Ang_5C);
        PSMTXConcat((const float (*)[4])mtx2[1], pEsp->m_Mat_C4, pEsp->m_Mat_C4);
        if ( (pEsp->m_Tool_flg_20 & 0x80000) != 0 )
        {
          idb = EspGetCameraPan() * 0.01745329238474369;
          PSMTXRotRad(m, 0x79, idb);
          PSMTXConcat(m, pEsp->m_Mat_C4, pEsp->m_Mat_C4);
        }
        mat = pEsp->m_pParts_2C->mat_C[0];
        pEsp->m_Mat_C4[0][3] = pEsp->m_Pos_34.x + pEsp->m_Mat_C4[0][3];
        pEsp->m_Mat_C4[1][3] = pEsp->m_Pos_34.y + pEsp->m_Mat_C4[1][3];
        pEsp->m_Mat_C4[2][3] = pEsp->m_Pos_34.z + pEsp->m_Mat_C4[2][3];
        PSMTXConcat((const float (*)[4])mat, pEsp->m_Mat_C4, pEsp->m_Mat_C4);
        PSMTXConcat(pG->Camera_74.v_mat_30, pEsp->m_Mat_C4, pEsp->m_Mat_C4);
      }
      else
      {
        Mat = pEsp->m_Mat_C4[0];
        pEsp->m_Mat_C4[0][0] = Size_mul;
        pEsp->m_Mat_C4[0][1] = 0.0;
        pEsp->m_Mat_C4[0][2] = 0.0;
        v35 = v32 * Size_mul;
        pEsp->m_Mat_C4[0][3] = v35;
        v17 = v35;
        pEsp->m_Mat_C4[1][0] = 0.0;
        pEsp->m_Mat_C4[1][1] = id;
        id3 = id;
        pEsp->m_Mat_C4[1][2] = 0.0;
        v36 = v31 * id;
        pEsp->m_Mat_C4[1][3] = v36;
        pEsp->m_Mat_C4[2][0] = 0.0;
        pEsp->m_Mat_C4[2][1] = 0.0;
        pEsp->m_Mat_C4[2][2] = 1.0;
        pEsp->m_Mat_C4[2][3] = 0.0;
        if ( (Tool_flg2 & 2) != 0 )
        {
          *Mat = Size_mul * -1.0;
          pEsp->m_Mat_C4[0][3] = v17 * -1.0;
          if ( (Tool_flg2 & 4) != 0 )
          {
            pEsp->m_Mat_C4[1][1] = id3 * -1.0;
            pEsp->m_Mat_C4[1][3] = -1.0 * v36;
          }
        }
        else if ( (Tool_flg2 & 4) != 0 )
        {
          pEsp->m_Mat_C4[1][1] = id3 * -1.0;
          pEsp->m_Mat_C4[1][3] = v36 * -1.0;
        }
        PSMTXRotRad(m, 0x7A, pEsp->m_Ang_5C.z);
        PSMTXConcat(m, pEsp->m_Mat_C4, pEsp->m_Mat_C4);
        PSMTXConcat(pG->Camera_74.v_mat_30, pEsp->m_pParts_2C->mat_C, (float (*)[4])mtx2[1]);
        PSMTXMultVec((const float (*)[4])mtx2[1], &pEsp->m_Pos_34, &dst);
        pEsp->m_Mat_C4[0][3] = pEsp->m_Mat_C4[0][3] + dst.x;
        pEsp->m_Mat_C4[1][3] = pEsp->m_Mat_C4[1][3] + dst.y;
        pEsp->m_Mat_C4[2][3] = pEsp->m_Mat_C4[2][3] + dst.z;
      }
    }
    else
    {
      Mat = pEsp->m_Mat_C4[0];
      pEsp->m_Mat_C4[0][0] = Size_mul;
      Tool_flg = pEsp->m_Tool_flg_20;
      pEsp->m_Mat_C4[0][1] = 0.0;
      pEsp->m_Mat_C4[0][2] = 0.0;
      v33 = v32 * Size_mul;
      pEsp->m_Mat_C4[0][3] = v33;
      v14 = v33;
      pEsp->m_Mat_C4[1][0] = 0.0;
      pEsp->m_Mat_C4[1][1] = id;
      id2 = id;
      pEsp->m_Mat_C4[1][2] = 0.0;
      v34 = v31 * id;
      pEsp->m_Mat_C4[1][3] = v34;
      pEsp->m_Mat_C4[2][0] = 0.0;
      pEsp->m_Mat_C4[2][1] = 0.0;
      pEsp->m_Mat_C4[2][2] = 1.0;
      pEsp->m_Mat_C4[2][3] = 0.0;
      if ( (Tool_flg & 2) != 0 )
      {
        *Mat = Size_mul * -1.0;
        pEsp->m_Mat_C4[0][3] = v14 * -1.0;
        if ( (Tool_flg & 4) == 0 )
        {
          pEsp->m_Mat_C4[1][1] = id2 * -1.0;
          pEsp->m_Mat_C4[1][3] = -1.0 * v34;
        }
      }
      else if ( (Tool_flg & 4) == 0 )
      {
        pEsp->m_Mat_C4[1][1] = id2 * -1.0;
        pEsp->m_Mat_C4[1][3] = v34 * -1.0;
      }
      low_RotMatrix(m, &pEsp->m_Ang_5C);
      PSMTXConcat(m, pEsp->m_Mat_C4, pEsp->m_Mat_C4);
      pEsp->m_Mat_C4[0][3] = pEsp->m_Pos_34.x + pEsp->m_Mat_C4[0][3];
      pEsp->m_Mat_C4[1][3] = pEsp->m_Pos_34.y + pEsp->m_Mat_C4[1][3];
      pEsp->m_Mat_C4[2][3] = pEsp->m_Pos_34.z + pEsp->m_Mat_C4[2][3];
    }
    PSMTXInverse((const float (*)[4])Mat, src);
    PSMTXTranspose(src, src);
    GXLoadNrmMtxImm(src, 0);
    GXLoadPosMtxImm((const float (*)[4])Mat, 0);
    GXSetCurrentMtx(0);
    if ( (pEsp->m_Tool_flg_20 & 0x4000) != 0 )
    {
      ida = pEsp->m_MaskTex_id_F9;
      TexWk = EspGetTexWk(ida, 1);
      if ( TexWk->Owner_50 == 0xD6 )
      {
        cLog::err_nullsubver(0, 0, "ESP : Mask_TexId[%x] no data", ida);
      }
      else
      {
        tEXGetRet = TEXGet((TEXPalette *)TexWk->Tpl_addr_48, pEsp->m_MaskPtn_no_F8);
        textureHeader = tEXGetRet->textureHeader;
        format = tEXGetRet->textureHeader->format_4;
        if ( format == 8 || format == 9 )
        {
          GXInitTexObjCI(
            (GXTexObj *)m[1],
            textureHeader->imgdata_8,
            textureHeader->w_2,
            textureHeader->h_0,
            format,
            (GXTexWrapMode)0,
            (GXTexWrapMode)0,
            0,
            1u);
          GXInitTlutObj_nullsub(
            (GXTlutObj *)&dst,
            tEXGetRet->CLUTHeader->data,
            tEXGetRet->CLUTHeader->format,
            tEXGetRet->CLUTHeader->numEntries);
          GXLoadTlut_nullsub((const GXTlutObj *)&dst, 1u);
        }
        else
        {
          GXInitTexObj_0(
            (GXTexObj *)m[1],
            textureHeader->imgdata_8,
            textureHeader->w_2,
            textureHeader->h_0,
            format,
            (GXTexWrapMode)0,
            (GXTexWrapMode)0,
            0);
        }
        GXLoadTexObj((const GXTexObj *)m[1], (GXTexMapID)1);
        GXLoadTexMtxImm(TexWk->_Mtx_18[0], 0x21u, (GXTexMtxType)1);
        GXSetTexCoordGen2((GXTexCoordID)1, (GXTexGenType)1, (GXTexGenSrc)4, 0x21u);
        GXSetNumTevStages(2u);
        GXSetNumTexGens(2u);
        GXSetTevOrder((GXTevStageID)1, (GXTexCoordID)1, (GXTexMapID)1, (GXChannelID)4);
        GXSetTevColorIn_nullsub(
          (GXTevStageID)1,
          (GXTevColorArg)0xF,
          (GXTevColorArg)0xF,
          (GXTevColorArg)0xF,
          (GXTevColorArg)0);
        GXSetTevColorOp((GXTevStageID)1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        GXSetTevAlphaIn_nullsub(
          (GXTevStageID)1,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)4,
          (GXTevAlphaArg)5,
          (GXTevAlphaArg)7);
        if ( (pEsp->m_Tool_flg_20 & 0x20000) != 0 )
          GXSetTevAlphaOp((GXTevStageID)1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)2, 1u, (GXTevRegID)0);
        else
          GXSetTevAlphaOp((GXTevStageID)1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      }
    }
    if ( (pG->Flags_STATUS_1_5020[0] & STA_ALPHA_DRAW2) == 0 && (pEsp->m_Tool_flg_20 & 0x8000) != 0
      || (pG->Flags_STATUS_1_5020[0] & STA_ALPHA_DRAW2) != 0 && (pEsp->m_Tool_flg_20 & 0x800000) != 0 )
    {
      GXSetAlphaUpdate(1);
    }
    if ( (pEsp->m_Tool_flg_20 & 0x200000) != 0 )
    {
      GXSetZMode(1, (GXCompare)3, 1);
      GXSetDstAlpha(1, 0);
    }
    if ( (pEsp->m_Tool_flg_20 & 0x100000) != 0 )
      GXSetAlphaCompare((GXCompare)4, 0x80u, (GXAlphaOp)1, (GXCompare)4, 0x80u);
    v26 = (pEsp->m_Tool_flg_20 & 0x4000) != 0;
    if ( (pEsp->m_Tool_flg_20 & 0x40) != 0 )
      v26 += 2;
    if ( (pEsp->m_Flg_32 & 0x10) != 0 )
    {
      Esp1b_SpTrans(pEsp, dword_718BB0[v26]);
    }
    else
    {
      if ( pEsp->cEsp_field_FB == 8 )
      {
        GXBeginFlare(0, pEsp->cEsp_field_100, pEsp->cEsp_field_104, pEsp->cEsp_field_108, pEsp->cEsp_field_10C);
        pEsp->cEsp_field_10C = -1.0;
      }
      GXBegin(GX_TRIANGLEFAN, GX_VTXFMT0, 4u);
      GXPosition3s8(0, 1, 1);
      GXNormal3s8(0, 1, 0);
      GXTexCoord2s8(0, 0);
      GXPosition3s8(1, 1, 1);
      GXNormal3s8(0, 1, 0);
      GXTexCoord2s8(1, 0);
      GXPosition3s8(1, 0, 0);
      GXNormal3s8(0, 1, 0);
      GXTexCoord2s8(1, 1);
      GXPosition3s8(0, 0, 1);
      GXNormal3s8(0, 1, 0);
      GXTexCoord2s8(0, 1);
      GXEnd(dword_718BB0[v26]);
      GXEndFlare();
    }
    if ( (pEsp->m_Tool_flg_20 & 0x4000) != 0 )
    {
      GXSetNumTevStages(1u);
      GXSetNumTexGens(1u);
    }
    if ( (pEsp->m_Tool_flg_20 & 0x200000) != 0 )
    {
      GXSetZMode(1, (GXCompare)3, 0);
      GXSetDstAlpha(0, 0);
    }
    if ( (pEsp->m_Tool_flg_20 & 0x100000) != 0 )
      GXSetAlphaCompare((GXCompare)4, 1u, (GXAlphaOp)1, (GXCompare)4, 1u);
    if ( (pEsp->m_Tool_flg_20 & 0x808000) != 0 )
      GXSetAlphaUpdate(0);
  }
}

//======================================================================
// EspIsMovable_207CA0
// FO: 0x002070A0 | RVA: 0x00207CA0 | VA: 0x00607CA0 | address: VERIFIED
// 1.1.0 FO: 0x002071D0 | RVA: 0x00207DD0 | VA: 0x00607DD0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Check object flags and global suspend state
BOOL __cdecl EspIsMovable_207CA0(_BYTE *a1)
{
  char v1; // al

  v1 = a1[0x10];
  return (v1 & 1) != 0 && (v1 & 2) == 0 && ((pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) == 0 || (*a1 & 1) != 0);
}

//======================================================================
// dynInit_flt_8581FC_plusPi_6FD4D0
// FO: 0x006FC8D0 | RVA: 0x006FD4D0 | VA: 0x00AFD4D0 | address: VERIFIED
// 1.1.0 FO: 0x006FDC20 | RVA: 0x006FE820 | VA: 0x00AFE820 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8581FC_plusPi_6FD4D0()
{
  flt_8581FC = flt_8031B0 + 3.141592741012573;
}

