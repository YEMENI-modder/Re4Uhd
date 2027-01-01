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
//======================================================================
void __thiscall cEsp::move(cEsp *this)
{
  cLog::err_nullsubver(0, 0, "ESP : ESP_ID[%x] move() invalid", this->m_Id_15);
}

//======================================================================
// cEsp::ColorUpdate
// FO: 0x00201790 | RVA: 0x00202390 | VA: 0x00602390 | address: VERIFIED
// 1.1.0 FO: 0x002018C0 | RVA: 0x002024C0 | VA: 0x006024C0 | code: same
// called by: cEsp01::move, cEsp02::move, cEsp03::move, cEsp04::move, cEsp::CommonMove, esp06_CommonMove
//======================================================================
BOOL __thiscall cEsp::ColorUpdate(cEsp *this)
{
  int m_Col_max_cnt_B0; // eax
  int m_Life_time_BA; // edx
  double v3; // st7
  double v4; // st6
  double v5; // st5
  double v7; // st7
  int m_Col_start_b_8A; // edx
  float v9; // [esp+0h] [ebp-4h]
  float v10; // [esp+0h] [ebp-4h]
  float v11; // [esp+0h] [ebp-4h]
  float v12; // [esp+0h] [ebp-4h]
  float v13; // [esp+0h] [ebp-4h]
  int m_Col_start_g_89; // [esp+0h] [ebp-4h]

  m_Col_max_cnt_B0 = this->m_Col_max_cnt_B0;
  m_Life_time_BA = this->m_Life_time_BA;
  if ( (unsigned __int16)m_Col_max_cnt_B0 >= (unsigned __int16)m_Life_time_BA )
  {
    if ( (_WORD)m_Col_max_cnt_B0 )
    {
      v13 = (double)m_Life_time_BA / (double)m_Col_max_cnt_B0;
      v7 = v13;
      if ( this->m_Blend_type_FA == 3 )
      {
        m_Col_start_b_8A = this->m_Col_start_b_8A;
        m_Col_start_g_89 = this->m_Col_start_g_89;
        this->m_Col_r_8C = (double)this->m_Col_start_r_88 * v7;
        this->m_Col_g_90 = (double)m_Col_start_g_89 * v7;
        this->m_Col_b_94 = (double)m_Col_start_b_8A * v7;
      }
      this->m_Col_a_98 = v7 * (double)this->m_Col_start_a_8B;
    }
  }
  else if ( m_Col_max_cnt_B0 + this->m_Col_start_cnt_B2 <= m_Life_time_BA )
  {
    v9 = this->m_Col_d_r_9C * this->m_Col_r_8C;
    v3 = v9;
    this->m_Col_r_8C = v9;
    v10 = this->m_Col_d_g_A0 * this->m_Col_g_90;
    v4 = v10;
    this->m_Col_g_90 = v10;
    v11 = this->m_Col_d_b_A4 * this->m_Col_b_94;
    v5 = v11;
    this->m_Col_b_94 = v11;
    v12 = this->m_Col_d_a_A8 * this->m_Col_a_98;
    this->m_Col_a_98 = v12;
    if ( v3 > 255.0 )
      this->m_Col_r_8C = 255.0;
    if ( v4 > 255.0 )
      this->m_Col_g_90 = 255.0;
    if ( v5 > 255.0 )
      this->m_Col_b_94 = 255.0;
    if ( v12 > 255.0 )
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
//======================================================================
BOOL __thiscall cEsp::SetFreeWork(cEsp *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  return 1;
}

//======================================================================
// cEsp::AnmMove
// FO: 0x002019A0 | RVA: 0x002025A0 | VA: 0x006025A0 | address: VERIFIED
// 1.1.0 FO: 0x00201AD0 | RVA: 0x002026D0 | VA: 0x006026D0 | code: same
// called by: cEsp00::move, cEsp01::move, cEsp02::move, cEsp05::move, cEsp07::move, cEsp08::move, cEsp0b::move, cEsp0d::move (+22 more)
//======================================================================
BOOL __thiscall cEsp::AnmMove(cEsp *this)
{
  cAnm *v3; // ecx
  uint8_t v4; // dl
  unsigned __int16 v5; // di
  __int16 v6; // dx
  uint8_t v7; // al
  cAnm *v8; // ecx
  uint8_t v9; // dl
  unsigned __int16 v10; // di
  __int16 v11; // dx
  uint8_t v12; // al
  cAnm *ppAnm; // [esp+4h] [ebp-4h] BYREF

  if ( !EspGetAnmAddr(this->m_Tex_id_16, &ppAnm) )
  {
    cLog::err_nullsubver(0, 0, "ESP : TexId[%x] no data", this->m_Tex_id_16);
    return 0;
  }
  v3 = ppAnm;
  if ( ppAnm->Data_num_C )
    v4 = ppAnm->Frame_cnt_10[this->m_Ptn_no_BC + ppAnm->Frames_8];
  else
    v4 = 1;
  this->m_Anm_cnt_BE += this->m_Anm_rate_BD;
  v5 = v4;
  if ( (unsigned __int16)(this->m_Anm_cnt_BE >> 5) > v4 )
  {
    v6 = 32 * v4;
    do
    {
      v7 = ++this->m_Ptn_no_BC;
      this->m_Anm_cnt_BE -= v6;
      if ( v7 >= (unsigned int)v3->Frames_8 )
      {
        switch ( v3->Loop_B & 3 )
        {
          case 0:
            return 0;
          case 1:
            this->m_Ptn_no_BC = 0;
            break;
          case 2:
            this->m_Ptn_no_BC = LOBYTE(v3->Frames_8) - 1;
            break;
        }
      }
    }
    while ( (unsigned __int16)(this->m_Anm_cnt_BE >> 5) > v5 );
  }
  if ( (this->m_Tool_flg_20 & 0x4000) == 0 )
    return 1;
  if ( EspGetAnmAddr(this->m_MaskTex_id_F9, &ppAnm) )
  {
    v8 = ppAnm;
    if ( ppAnm->Data_num_C )
      v9 = ppAnm->Frame_cnt_10[this->m_MaskPtn_no_F8 + ppAnm->Frames_8];
    else
      v9 = 1;
    this->m_MaskAnm_cnt_F6 += this->m_Anm_rate_BD;
    v10 = v9;
    if ( (unsigned __int16)(this->m_MaskAnm_cnt_F6 >> 5) > v9 )
    {
      v11 = 0x20 * v9;
      do
      {
        v12 = ++this->m_MaskPtn_no_F8;
        this->m_MaskAnm_cnt_F6 -= v11;
        if ( v12 >= (unsigned int)v8->Frames_8 )
        {
          switch ( v8->Loop_B & 3 )
          {
            case 0:
              return 0;
            case 1:
              this->m_MaskPtn_no_F8 = 0;
              break;
            case 2:
              this->m_MaskPtn_no_F8 = LOBYTE(v8->Frames_8) - 1;
              break;
          }
        }
      }
      while ( (unsigned __int16)(this->m_MaskAnm_cnt_F6 >> 5) > v10 );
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
//======================================================================
BOOL __thiscall cEsp::ChannelSet(cEsp *this)
{
  cEspSystem *v1; // edi
  uint16_t m_Flg_32; // cx
  unsigned int v4; // ebx
  cParts *m_pParts_2C; // eax
  float y; // eax
  float z; // ecx
  CAMERA_POINT *p_CamPoint_A4; // edi
  double v9; // st7
  float *p_y; // ecx
  float *p_z; // edx
  double v12; // st7
  GXColor m_Del_near_1C; // ecx
  double v14; // st7
  bool v16; // zf
  double v17; // st5
  GXColor Ret_col; // [esp+Ch] [ebp-38h] BYREF
  GXColor mat_color; // [esp+10h] [ebp-34h]
  int m_Col_r_8C; // [esp+14h] [ebp-30h]
  Vec b; // [esp+1Ch] [ebp-28h] BYREF
  Vec dst; // [esp+28h] [ebp-1Ch] BYREF
  Vec a; // [esp+34h] [ebp-10h] BYREF

  v1 = g_pEspSys;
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
    commonEspLightSet(&v1->EspLightEnv_C5FC, v1->EspLightEnv_C5FC.Light_num_20);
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
  m_Flg_32 = this->m_Flg_32;
  if ( (m_Flg_32 & 1) != 0 )
  {
    Ret_col = (GXColor)(int)(this->m_Col_r_8C * this->m_Col_a_98 * 0.003921568859368563);
    mat_color.r = Ret_col.r;
    m_Col_r_8C = (int)(this->m_Col_g_90 * this->m_Col_a_98 * 0.003921568859368563);
    mat_color.g = m_Col_r_8C;
    LOBYTE(v4) = 0xFF;
    m_Col_r_8C = (int)(0.003921568859368563 * (this->m_Col_b_94 * this->m_Col_a_98));
    mat_color.b = m_Col_r_8C;
  }
  else
  {
    m_Col_r_8C = (int)this->m_Col_r_8C;
    mat_color.r = m_Col_r_8C;
    m_Col_r_8C = (int)this->m_Col_g_90;
    mat_color.g = m_Col_r_8C;
    m_Col_r_8C = (int)this->m_Col_b_94;
    mat_color.b = m_Col_r_8C;
    m_Col_r_8C = (int)this->m_Col_a_98;
    LOBYTE(v4) = m_Col_r_8C;
  }
  mat_color.a = v4;
  if ( (m_Flg_32 & 4) == 0 && EffIsSetFinalCol() )
  {
    EffGetFinalCol(&Ret_col);
    mat_color.r = (unsigned __int16)(mat_color.r * Ret_col.r) >> 8;
    mat_color.g = (unsigned __int16)(mat_color.g * Ret_col.g) >> 8;
    v4 = (Ret_col.a * (unsigned int)(unsigned __int8)v4) >> 8;
    mat_color.b = (unsigned __int16)(mat_color.b * Ret_col.b) >> 8;
    mat_color.a = v4;
  }
  if ( this->m_Del_far_1E )
  {
    m_pParts_2C = this->m_pParts_2C;
    if ( m_pParts_2C == pEffParentWorld )
    {
      y = this->m_Pos_34.y;
      z = this->m_Pos_34.z;
      dst.x = this->m_Pos_34.x;
      dst.y = y;
      dst.z = z;
    }
    else
    {
      PSMTXMultVec(m_pParts_2C->mat_C, &this->m_Pos_34, &dst);
    }
    p_CamPoint_A4 = &pG->Camera_74.CamPoint_A4;
    v9 = pG->Camera_74.CamPoint_A4.Target_C.x - pG->Camera_74.CamPoint_A4.Campos_0.x;
    p_y = &pG->Camera_74.CamPoint_A4.Campos_0.y;
    p_z = &pG->Camera_74.CamPoint_A4.Campos_0.z;
    Ret_col = (GXColor)&pG->Camera_74.CamPoint_A4.Campos_0.y;
    a.x = v9;
    m_Col_r_8C = (int)&pG->Camera_74.CamPoint_A4.Campos_0.z;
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
      p_z = (float *)m_Col_r_8C;
      p_y = (float *)Ret_col;
    }
    b.x = dst.x - p_CamPoint_A4->Campos_0.x;
    b.y = dst.y - *p_y;
    b.z = dst.z - *p_z;
    v12 = PSVECDotProduct(&a, &b);
    m_Del_near_1C = (GXColor)this->m_Del_near_1C;
    *(float *)&m_Col_r_8C = v12;
    v14 = *(float *)&m_Col_r_8C;
    Ret_col = m_Del_near_1C;
    if ( (double)*(int *)&m_Del_near_1C * 10.0 < *(float *)&m_Col_r_8C )
    {
      m_Col_r_8C = this->m_Del_far_1E;
      if ( (double)m_Col_r_8C * 10.0 > v14 )
      {
        m_Col_r_8C = this->m_Del_far_1E;
        v16 = (this->m_Flg_32 & 1) == 0;
        v17 = (double)m_Col_r_8C;
        m_Col_r_8C -= *(_DWORD *)&m_Del_near_1C;
        *(float *)&Ret_col = 1.0 - (v17 * 10.0 - v14) / (10.0 * (double)m_Col_r_8C);
        if ( v16 )
        {
          m_Col_r_8C = (int)(*(float *)&Ret_col * (double)(unsigned __int8)v4);
          LOBYTE(v4) = m_Col_r_8C;
          mat_color.a = m_Col_r_8C;
        }
        else
        {
          mat_color.r = (int)(*(float *)&Ret_col * (double)mat_color.r);
          mat_color.g = (int)(*(float *)&Ret_col * (double)mat_color.g);
          m_Col_r_8C = (int)(*(float *)&Ret_col * (double)mat_color.b);
          mat_color.b = m_Col_r_8C;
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
  return (_BYTE)v4 != 0;
}

//======================================================================
// cEsp::ApplyMatrix
// FO: 0x00202190 | RVA: 0x00202D90 | VA: 0x00602D90 | address: VERIFIED
// 1.1.0 FO: 0x002022C0 | RVA: 0x00202EC0 | VA: 0x00602EC0 | code: same
// called by: EspSeqSet, cEsp01::move, cEsp03::move, cEsp0c::SetFreeWork, cEsp10::SetFreeWork, cEsp40::SetFreeWork, cEsp::CommonMove, espgen02_Update
//======================================================================
void __thiscall cEsp::ApplyMatrix(cEsp *this, Mtx pMat)
{
  Vec *p_m_Ang_5C; // esi
  float b[3][4]; // [esp+8h] [ebp-34h] BYREF

  PSMTXMultVec(pMat, &this->m_Pos_34, &this->m_Pos_34);
  PSMTXMultVecSR(pMat, &this->m_Speed_40, &this->m_Speed_40);
  PSMTXMultVecSR(pMat, &this->m_Speed_plus_50, &this->m_Speed_plus_50);
  if ( (this->m_Tool_flg_20 & 1) != 0 )
  {
    p_m_Ang_5C = &this->m_Ang_5C;
    low_RotMatrix(b, p_m_Ang_5C);
    PSMTXConcat(pMat, b, b);
    Matrix2AxisAngle(b, p_m_Ang_5C);
  }
}

//======================================================================
// cEsp::CommonStateSet
// FO: 0x00202230 | RVA: 0x00202E30 | VA: 0x00602E30 | address: VERIFIED
// 1.1.0 FO: 0x00202360 | RVA: 0x00202F60 | VA: 0x00602F60 | code: same
// called by: Esp04_Trans, Esp08_Trans, Esp08_TransShimmer, Esp0f_Trans, Esp12_Trans, Esp16_Trans, EspCommonTrans, EspCommonTransNega (+2 more)
//======================================================================
void __thiscall cEsp::CommonStateSet(cEsp *this)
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
//======================================================================
cEsp *__thiscall cEsp::cEsp(cEsp *this)
{
  this->cEsp_field_100 = -1.0;
  this->__vftable = &cEsp::`vftable';
  this->cEsp_field_104 = -1.0;
  *(_WORD *)&this->cEsp_field_FB = 0xFF;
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
//======================================================================
void __thiscall cEsp::cEsp_dtor_0(cEsp *this)
{
  this->__vftable = &cEsp::`vftable';
}

//======================================================================
// EspSeqSet
// FO: 0x002022F0 | RVA: 0x00202EF0 | VA: 0x00602EF0 | address: VERIFIED
// 1.1.0 FO: 0x00202420 | RVA: 0x00203020 | VA: 0x00603020 | code: same
// called by: EspEstSetSelect, EspgenDataSet, SetEsp, SetEstTbl, espgen00_Update, espgen02_Update
//======================================================================
BOOL __cdecl EspSeqSet(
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
  uint8_t Id_1; // al
  BOOL result; // eax
  uint8_t Parent_no_6; // al
  cEsp *v13; // ebx
  cEsp *v14; // ebx
  cEsp *v15; // ebx
  cEsp *v16; // ebx
  cEsp *v17; // ebx
  cEsp *v18; // ebx
  cEsp *v19; // ebx
  cEsp *v20; // ebx
  cEsp *v21; // ebx
  cEsp *v22; // ebx
  cEsp *v23; // ebx
  cEsp *v24; // ebx
  cEsp *v25; // ebx
  cEsp *v26; // ebx
  float *p_z; // ebx
  uint8_t Blend_type_C2; // al
  cEsp *v29; // eax
  uint8_t m_Parts_no_30; // bl
  uint8_t nParts_102; // dl
  float *PartsPtr; // ebx
  cEsp *v33; // ebx
  cEsp *v34; // ebx
  cEsp *v35; // ebx
  cParts *v36; // eax
  double v37; // st4
  double v38; // st4
  bool v39; // c0
  bool v40; // c3
  double v41; // rt1
  double v42; // st4
  double v43; // st5
  double v44; // rt2
  float *pMata; // [esp+18h] [ebp-54h]
  cObjScr *flag; // [esp+20h] [ebp-4Ch]
  float flaga; // [esp+20h] [ebp-4Ch]
  float flagb; // [esp+20h] [ebp-4Ch]
  float flagc; // [esp+20h] [ebp-4Ch]
  float flagd; // [esp+20h] [ebp-4Ch]
  float flage; // [esp+20h] [ebp-4Ch]
  float flagf; // [esp+20h] [ebp-4Ch]
  float flagg; // [esp+20h] [ebp-4Ch]
  float flagh; // [esp+20h] [ebp-4Ch]
  float v55; // [esp+24h] [ebp-48h]
  Vec *p_m_Speed_40; // [esp+24h] [ebp-48h]
  float *p_y; // [esp+24h] [ebp-48h]
  float *v58; // [esp+24h] [ebp-48h]
  cEsp *pEsp; // [esp+28h] [ebp-44h] BYREF
  Vec dst; // [esp+2Ch] [ebp-40h] BYREF
  float m[12]; // [esp+38h] [ebp-34h] BYREF

  Id_1 = pSeq->Id_1;
  flag = (cObjScr *)pMod;
  if ( Id_1 == 0xFF || Id_1 == 0xFE || Id_1 == 0xFD || Id_1 == 0xFC )
  {
    EfmSeqSet(pSeq, pCore, pRand_seed, pMod, pMat, 0, 0.0, pOffset);
    *ppEsp = EspGetDmyPtr();
    return 1;
  }
  else if ( Id_1 == 0x3F )
  {
    cLog::err_nullsubver(0, 0, "ESP : ESP_ID[%x] is invalid.", 0x3F);
    *ppEsp = EspGetDmyPtr();
    return 0;
  }
  else if ( Id_1 == 3 || Id_1 == 9 || Id_1 == 0xC || EspChkTexId(pSeq->Tex_id_2) )
  {
    if ( PullEsp(&pEsp, pSeq->Id_1) )
    {
      pEsp->m_Eff_core_4 = *pCore;
      pEsp->m_Id_15 = pSeq->Id_1;
      pEsp->m_Tex_id_16 = pSeq->Tex_id_2;
      pEsp->m_Type_17 = pSeq->Type_3;
      pEsp->m_Parts_no_30 = pSeq->Parts_no_7;
      if ( (pCore->Core_flg_0 & 0x1000) != 0
        || (Parent_no_6 = pSeq->Parent_no_6) == 0
        || (flag = SmdGetObjPtr(Parent_no_6 - 1)) != 0 )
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
        v13 = pEsp;
        v13->m_Pos_34.x = fRandSeed1_1(pRand_seed) * pSeq->R_pos_18.x + v13->m_Pos_34.x;
        v14 = pEsp;
        v14->m_Pos_34.y = fRandSeed1_1(pRand_seed) * pSeq->R_pos_18.y + v14->m_Pos_34.y;
        v15 = pEsp;
        v15->m_Pos_34.z = fRandSeed1_1(pRand_seed) * pSeq->R_pos_18.z + v15->m_Pos_34.z;
        pEsp->m_Speed_40 = pSeq->Speed_24;
        v16 = pEsp;
        v16->m_Speed_40.x = fRandSeed1_1(pRand_seed) * pSeq->R_speed_34.x + v16->m_Speed_40.x;
        v17 = pEsp;
        v17->m_Speed_40.y = fRandSeed1_1(pRand_seed) * pSeq->R_speed_34.y + v17->m_Speed_40.y;
        v18 = pEsp;
        v18->m_Speed_40.z = fRandSeed1_1(pRand_seed) * pSeq->R_speed_34.z + v18->m_Speed_40.z;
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
        v19 = pEsp;
        v19->m_Speed_plus_50.x = fRandSeed1_1(pRand_seed) * pSeq->R_speed_plus_4C.x + v19->m_Speed_plus_50.x;
        v20 = pEsp;
        v20->m_Speed_plus_50.y = fRandSeed1_1(pRand_seed) * pSeq->R_speed_plus_4C.y + v20->m_Speed_plus_50.y;
        v21 = pEsp;
        v21->m_Speed_plus_50.z = fRandSeed1_1(pRand_seed) * pSeq->R_speed_plus_4C.z + v21->m_Speed_plus_50.z;
        pEsp->m_Ang_5C = pSeq->Ang_58;
        v22 = pEsp;
        v22->m_Ang_5C.x = fRandSeed1_1(pRand_seed) * pSeq->R_ang_64.x + v22->m_Ang_5C.x;
        v23 = pEsp;
        v23->m_Ang_5C.y = fRandSeed1_1(pRand_seed) * pSeq->R_ang_64.y + v23->m_Ang_5C.y;
        v24 = pEsp;
        v24->m_Ang_5C.z = fRandSeed1_1(pRand_seed) * pSeq->R_ang_64.z + v24->m_Ang_5C.z;
        PSVECScale(&pEsp->m_Ang_5C, &pEsp->m_Ang_5C, 0.017444445);
        pEsp->m_Ang_plus_68 = pSeq->Ang_plus_70;
        v25 = pEsp;
        v25->m_Ang_plus_68.x = fRandSeed1_1(pRand_seed) * pSeq->R_ang_plus_7C.x + v25->m_Ang_plus_68.x;
        v26 = pEsp;
        v26->m_Ang_plus_68.y = fRandSeed1_1(pRand_seed) * pSeq->R_ang_plus_7C.y + v26->m_Ang_plus_68.y;
        p_z = &pEsp->m_Ang_plus_68.z;
        *p_z = fRandSeed1_1(pRand_seed) * pSeq->R_ang_plus_7C.z + *p_z;
        PSVECScale(&pEsp->m_Ang_plus_68, &pEsp->m_Ang_plus_68, 0.017444445);
        pEsp->m_Size_base_x_74 = pSeq->Size_base_x_88;
        pEsp->m_Size_base_y_78 = pSeq->Size_base_y_8C;
        pEsp->m_Size_mul_7C = 1.0;
        v55 = fRandSeed1_1(pRand_seed) * pSeq->R_size_base_90;
        pEsp->m_Size_base_x_74 = pEsp->m_Size_base_x_74 + v55;
        pEsp->m_Size_base_y_78 = v55 + pEsp->m_Size_base_y_78;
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
        Blend_type_C2 = pSeq->Blend_type_C2;
        if ( Blend_type_C2 <= 5u )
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
          v29 = pEsp;
          if ( pEsp->m_Shimmer_type_F4 )
          {
            pEsp->m_Flg_32 |= 4u;
            v29 = pEsp;
          }
          m_Parts_no_30 = v29->m_Parts_no_30;
          switch ( m_Parts_no_30 )
          {
            case 0xF8u:
            case 0xF9u:
            case 0xFAu:
            case 0xFBu:
            case 0xFCu:
            case 0xFDu:
              v29->m_pParts_2C = (cParts *)pEffParentWorld;
              pEsp->m_Pos_34.x = (*pMat)[3] + pEsp->m_Pos_34.x;
              pEsp->m_Pos_34.y = (*pMat)[7] + pEsp->m_Pos_34.y;
              pEsp->m_Pos_34.z = (*pMat)[0xB] + pEsp->m_Pos_34.z;
              goto LABEL_44;
            case 0xFEu:
              v29->m_pParts_2C = (cParts *)pEffParentWorld;
              goto LABEL_44;
            case 0xFFu:
              v29->m_pParts_2C = (cParts *)pEffParentWorld;
              cEsp::ApplyMatrix(pEsp, pMat);
              goto LABEL_44;
            default:
              if ( !flag )
              {
                cLog::err_nullsubver(0, 0, "ESP : PARTS_NO[%d] but Not on parts.", m_Parts_no_30);
                PushEsp(pEsp);
                *ppEsp = EspGetDmyPtr();
                return 0;
              }
              nParts_102 = flag->nParts_102;
              if ( m_Parts_no_30 >= nParts_102 )
              {
                cLog::err_nullsubver(0, 0, "ESP : PARTS_NO[%d] is invalid(MAX:%d).", m_Parts_no_30, nParts_102);
                PushEsp(pEsp);
                *ppEsp = EspGetDmyPtr();
                return 0;
              }
              if ( (v29->m_Tool_flg_20 & 0x20) != 0 )
              {
                PartsPtr = (float *)cModel::getPartsPtr(flag, v29->m_Parts_no_30);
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
                v33 = pEsp;
                v33->m_Pos_34.x = fRandSeed1_1(pRand_seed) * pSeq->R_pos_18.x + v33->m_Pos_34.x;
                v34 = pEsp;
                v34->m_Pos_34.y = fRandSeed1_1(pRand_seed) * pSeq->R_pos_18.y + v34->m_Pos_34.y;
                v35 = pEsp;
                v35->m_Pos_34.z = fRandSeed1_1(pRand_seed) * pSeq->R_pos_18.z + v35->m_Pos_34.z;
              }
              else
              {
                v29->m_pMod_24 = flag;
                pEsp->m_Guid_pMod_28 = flag->guid_F8;
                v36 = cModel::getPartsPtr(flag, pEsp->m_Parts_no_30);
                pEsp->m_pParts_2C = v36;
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
                  p_m_Speed_40 = &pEsp->m_Speed_40;
                  p_m_Speed_40->x = fRandSeed1_1(pRand_seed) * pSeq->R_speed_34.x + p_m_Speed_40->x;
                  p_y = &pEsp->m_Speed_40.y;
                  *p_y = fRandSeed1_1(pRand_seed) * pSeq->R_speed_34.y + *p_y;
                  v58 = &pEsp->m_Speed_40.z;
                  *v58 = fRandSeed1_1(pRand_seed) * pSeq->R_speed_34.z + *v58;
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
                  v37 = flaga;
                  if ( flaga <= 255.0 )
                  {
                    v39 = v37 > 0.0;
                    v40 = 0.0 == v37;
                    v38 = 0.0;
                    if ( !v39 && !v40 )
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
          cLog::err_nullsubver(0, 0, "ESP : BLEND_TYPE[%d] Invalid.", Blend_type_C2);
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
//======================================================================
void __usercall GetPosXY(Vec *p0@<edi>, Vec *p1@<eax>, Vec *p2, Vec *p3@<esi>, float u, float v, Vec *ret)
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
//======================================================================
void __usercall Esp1b_SpTrans(cEsp *pEsp@<eax>, int a2)
{
  cEsp_vtbl *v3; // ebx
  double v4; // st7
  bool v5; // zf
  cEsp_vtbl *v6; // [esp+18h] [ebp-40h]
  float v7; // [esp+1Ch] [ebp-3Ch]
  cEsp_vtbl *v8; // [esp+1Ch] [ebp-3Ch]
  float v9; // [esp+20h] [ebp-38h]
  float v10; // [esp+24h] [ebp-34h]
  f32 v11; // [esp+28h] [ebp-30h]
  float v12; // [esp+2Ch] [ebp-2Ch]
  float v13; // [esp+40h] [ebp-18h]
  float v14; // [esp+44h] [ebp-14h]
  float v15; // [esp+48h] [ebp-10h]
  float v16; // [esp+4Ch] [ebp-Ch]
  float v17; // [esp+50h] [ebp-8h]
  float v18; // [esp+54h] [ebp-4h]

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
  GXBegin(GX_QUADS, GX_VTXFMT0, 4 * (_WORD)v3 * (_WORD)v3);
  v4 = 0.0;
  v17 = 0.0;
  v16 = 0.0;
  v7 = 1.0 / (double)(unsigned int)v3;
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
      v5 = v8 == (cEsp_vtbl *)1;
      v8 = (cEsp_vtbl *)((char *)v8 + 0xFFFFFFFF);
      v17 = v14 + v17;
      v16 = v13 + v16;
      if ( v5 )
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
void __cdecl EspCommonTransShimmer(cEsp *pEsp, uint8_t u_pow, uint32_t Blur_type)
{
  char m_Tool_flg_20; // cl
  uint8_t m_Parts_no_30; // al
  int Cx_4; // edx
  double m_Size_base_y_78; // st7
  int Cy_6; // eax
  double v8; // st5
  uint32_t v9; // ecx
  uint8_t v10; // al
  BOOL v11; // edi
  int DrawTmpBufAddr; // eax
  void *v13; // esi
  double v14; // st7
  double v15; // st7
  uint8_t v16; // al
  uint8_t v17; // al
  cParts *m_pParts_2C; // eax
  float y; // eax
  float z; // ecx
  CAMERA_POINT *p_CamPoint_A4; // esi
  double v22; // st7
  float *p_y; // edi
  float *p_z; // ecx
  u8 v25; // di
  TEX_WK *TexWk; // esi
  TEXDescriptor *v27; // edi
  TEXHeader *textureHeader; // eax
  GXTexFmt format_4; // ecx
  int v30; // esi
  int v31; // esi
  float *rad; // [esp+18h] [ebp-194h]
  cAnm *ppAnm; // [esp+24h] [ebp-188h] BYREF
  int v34; // [esp+28h] [ebp-184h]
  float v35; // [esp+2Ch] [ebp-180h]
  float v36; // [esp+30h] [ebp-17Ch]
  float v37; // [esp+34h] [ebp-178h]
  float v38; // [esp+38h] [ebp-174h]
  float v39; // [esp+3Ch] [ebp-170h]
  float v40; // [esp+40h] [ebp-16Ch]
  float v41; // [esp+44h] [ebp-168h]
  float v42; // [esp+48h] [ebp-164h]
  float v43; // [esp+4Ch] [ebp-160h]
  float v44; // [esp+50h] [ebp-15Ch]
  float v45; // [esp+54h] [ebp-158h]
  float v46; // [esp+58h] [ebp-154h]
  float v47; // [esp+5Ch] [ebp-150h]
  bool signed_offset[4]; // [esp+60h] [ebp-14Ch]
  ESP_ID id[4]; // [esp+64h] [ebp-148h]
  u8 nTexGens[8]; // [esp+68h] [ebp-144h]
  float color; // [esp+70h] [ebp-13Ch]
  GXTexObj v52; // [esp+74h] [ebp-138h] BYREF
  GXTexObj v53; // [esp+94h] [ebp-118h] BYREF
  Vec b; // [esp+B4h] [ebp-F8h] BYREF
  Vec dst; // [esp+C0h] [ebp-ECh] BYREF
  Vec a; // [esp+CCh] [ebp-E0h] BYREF
  float v57[4][4]; // [esp+D8h] [ebp-D4h] BYREF
  float v58[3][4]; // [esp+118h] [ebp-94h] BYREF
  float src[3][4]; // [esp+148h] [ebp-64h] BYREF
  float m[3][4]; // [esp+178h] [ebp-34h] BYREF

  m_Tool_flg_20 = pEsp->m_Tool_flg_20;
  LODWORD(v45) = u_pow;
  v34 = (m_Tool_flg_20 & 0x40) != 0 ? 0x38 : 0x26;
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
    m_Parts_no_30 = pEsp->m_Parts_no_30;
    if ( m_Parts_no_30 > 0xFDu || m_Parts_no_30 < 0xF8u )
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
      C_MTXOrtho(v57, 0.0, 448.0, 0.0, 512.0, 0.0, -100.0);
      GXSetProjection(v57, (GXProjectionType)1);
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
    Cx_4 = ppAnm->Cx_4;
    v44 = pEsp->m_Size_base_x_74 * pEsp->m_Size_mul_7C;
    m_Size_base_y_78 = pEsp->m_Size_base_y_78;
    *(_DWORD *)&nTexGens[4] = -Cx_4;
    v45 = m_Size_base_y_78 * pEsp->m_Size_mul_7C;
    Cy_6 = ppAnm->Cy_6;
    v47 = (float)-Cx_4;
    *(_DWORD *)&nTexGens[4] = Cy_6;
    v46 = (float)Cy_6;
    if ( 0.0 == v47 )
    {
      *(_DWORD *)&nTexGens[4] = -ppAnm->Width_0;
      v47 = (double)*(int *)&nTexGens[4] * 0.5;
    }
    if ( 0.0 == v46 )
    {
      *(_DWORD *)&nTexGens[4] = ppAnm->Height_2;
      v46 = 0.5 * (double)*(int *)&nTexGens[4];
    }
    *(_DWORD *)&nTexGens[4] = ppAnm->Width_0;
    v8 = (double)*(int *)&nTexGens[4];
    *(_DWORD *)&nTexGens[4] = ppAnm->Height_2;
    v9 = pEsp->m_Tool_flg_20;
    v10 = pEsp->m_Parts_no_30;
    v37 = v47 * v44 / v8;
    v36 = v46 * v45 / (double)*(int *)&nTexGens[4];
    if ( (v9 & 2) != 0 )
    {
      if ( v10 > 0xFDu )
        goto LABEL_19;
      if ( v10 >= 0xF8u && (v9 & 4) == 0 )
        goto LABEL_20;
      if ( v10 < 0xF8u )
      {
LABEL_19:
        if ( (v9 & 4) != 0 )
        {
LABEL_20:
          color = 1.0 + 0.0;
          v38 = color;
          v40 = color;
          v41 = color;
          v47 = color;
          v39 = 0.0;
          v42 = 0.0;
          v43 = 0.0;
          v46 = 0.0;
          goto LABEL_29;
        }
      }
      color = 1.0 + 0.0;
      v38 = color;
      v43 = color;
      v47 = color;
      v46 = color;
      v40 = 0.0;
      v39 = 0.0;
      v41 = 0.0;
      v42 = 0.0;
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
      v13 = (void *)DrawTmpBufAddr;
      if ( (pG->Flags_STATUS_1_5020[0] & STA_TEX_RENDER) != 0 )
        *(float *)id = 0.0;
      if ( v11 )
      {
        if ( !DrawTmpBufAddr )
          return;
        *(float *)&nTexGens[4] = g_rateHeight * 448.0;
        *(float *)signed_offset = 448.0
                                * (*(float *)&nTexGens[4] - (double)(unsigned int)dwBackBufferHeight)
                                / (*(float *)&nTexGens[4]
                                 * 2.0);
        if ( *(float *)signed_offset > 0.0 )
          *(float *)signed_offset = 0.0;
        *(_DWORD *)&nTexGens[4] = (int)Screen.width;
        GXSetTexCopySrc(0, 0, *(u16 *)&nTexGens[4], (int)(2.0 * *(float *)signed_offset + Screen.height));
        *(_DWORD *)&nTexGens[4] = (unsigned int)(__int64)Screen.height >> 1;
        v14 = (double)*(int *)&nTexGens[4];
        *(_QWORD *)nTexGens = (__int64)Screen.width;
        GXSetTexCopyDst(*(_DWORD *)nTexGens >> 1, (int)(v14 - *(float *)id), (GXTexFmt)6, 1);
        j_j_GXCopyTex(v13, 0, 0);
        GXPixModeSync_nullsub();
        GXInvalidateTexAll_nullsub();
      }
      *(_DWORD *)&nTexGens[4] = (unsigned int)(__int64)Screen.height >> 1;
      v15 = (double)*(int *)&nTexGens[4];
      *(_QWORD *)nTexGens = (__int64)Screen.width;
      j_j_GXInitTexObj(&v52, v13, *(_DWORD *)nTexGens >> 1, (int)(v15 - *(float *)id), (GXTexFmt)6, 8, 0, 0, 0, 0x64);
      GXLoadTexObj(&v52, (GXTexMapID)1);
      qmemcpy(&g_Get_tex_obj, &v52, sizeof(g_Get_tex_obj));
      v16 = pEsp->m_Parts_no_30;
      if ( v16 > 0xFDu || v16 < 0xF8u )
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
      v17 = pEsp->m_Parts_no_30;
      *(_DWORD *)&nTexGens[4] = 2;
      if ( v17 > 0xFDu || v17 < 0xF8u )
      {
        m_pParts_2C = pEsp->m_pParts_2C;
        if ( m_pParts_2C == pEffParentWorld )
        {
          y = pEsp->m_Pos_34.y;
          z = pEsp->m_Pos_34.z;
          dst.x = pEsp->m_Pos_34.x;
          dst.y = y;
          dst.z = z;
        }
        else
        {
          PSMTXMultVec(m_pParts_2C->mat_C, &pEsp->m_Pos_34, &dst);
        }
        p_CamPoint_A4 = &pG->Camera_74.CamPoint_A4;
        v22 = pG->Camera_74.CamPoint_A4.Target_C.x - pG->Camera_74.CamPoint_A4.Campos_0.x;
        p_y = &pG->Camera_74.CamPoint_A4.Campos_0.y;
        p_z = &pG->Camera_74.CamPoint_A4.Campos_0.z;
        *(_DWORD *)id = &pG->Camera_74.CamPoint_A4.Campos_0.z;
        a.x = v22;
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
        b.x = dst.x - p_CamPoint_A4->Campos_0.x;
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
          v25 = 1;
          if ( (pEsp->m_Tool_flg_20 & 0x4000) != 0 )
          {
            id[0] = pEsp->m_MaskTex_id_F9;
            TexWk = EspGetTexWk(id[0], 1);
            if ( TexWk )
            {
              if ( TexWk->Owner_50 != 0xD6 )
              {
                v27 = TEXGet((TEXPalette *)TexWk->Tpl_addr_48, pEsp->m_MaskPtn_no_F8);
                textureHeader = v27->textureHeader;
                format_4 = v27->textureHeader->format_4;
                if ( format_4 == 8 || format_4 == 9 )
                {
                  GXInitTexObjCI(
                    &v53,
                    textureHeader->imgdata_8,
                    textureHeader->w_2,
                    textureHeader->h_0,
                    format_4,
                    (GXTexWrapMode)0,
                    (GXTexWrapMode)0,
                    0,
                    1u);
                  GXInitTlutObj_nullsub(
                    (GXTlutObj *)&b,
                    v27->CLUTHeader->data,
                    v27->CLUTHeader->format,
                    v27->CLUTHeader->numEntries);
                  GXLoadTlut_nullsub((const GXTlutObj *)&b, 1u);
                }
                else
                {
                  GXInitTexObj_0(
                    &v53,
                    textureHeader->imgdata_8,
                    textureHeader->w_2,
                    textureHeader->h_0,
                    format_4,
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
                v25 = 2;
                *(_DWORD *)&nTexGens[4] = 3;
                v31 = v30 + 0x27;
                goto LABEL_85;
              }
              cLog::err_nullsubver(0, 0, "ESP : Mask_TexId[%x] no data", id[0]);
            }
          }
          v31 = v34;
LABEL_85:
          GXSetNumTevStages(v25);
          GXSetNumTexGens(nTexGens[4]);
          GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
          GXPosition3f32(v37, v36, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v38, v40);
          v44 = v37 + v44;
          GXPosition3f32(v44, v36, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v39, v41);
          v45 = v36 - v45;
          GXPosition3f32(v44, v45, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v42, v43);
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
    if ( v10 > 0xFDu )
      goto LABEL_26;
    if ( v10 >= 0xF8u && (v9 & 4) == 0 )
      goto LABEL_27;
    if ( v10 < 0xF8u )
    {
LABEL_26:
      if ( (v9 & 4) != 0 )
      {
LABEL_27:
        v38 = 0.0;
        color = 1.0 + 0.0;
        v40 = color;
        v39 = color;
        v41 = color;
        v42 = color;
        v43 = 0.0;
        v47 = 0.0;
        v46 = 0.0;
        goto LABEL_29;
      }
    }
    v38 = 0.0;
    v40 = 0.0;
    color = 1.0 + 0.0;
    v39 = color;
    v42 = color;
    v43 = color;
    v46 = color;
    v41 = 0.0;
    v47 = 0.0;
    goto LABEL_29;
  }
}
// 204D50: conditional instruction was optimized away because al.1<FEu
// 204DFC: conditional instruction was optimized away because al.1<FEu
// 8030F4: using guessed type float prm1_813;
// 803134: using guessed type float flt_803134[3][4];
// 8581DC: using guessed type float prm3_815;
// 8581E0: using guessed type float prm2_814;
// 8581E4: using guessed type float prm4_816;
// 8581E8: using guessed type int tmp_0_817;
// CBDD3C: using guessed type float g_rateHeight;
// CEDA98: using guessed type int dwBackBufferHeight;

//======================================================================
// EspCommonTransNega
// FO: 0x00205020 | RVA: 0x00205C20 | VA: 0x00605C20 | address: VERIFIED
// 1.1.0 FO: 0x00205150 | RVA: 0x00205D50 | VA: 0x00605D50 | code: same
// called by: EspCommonTrans
//======================================================================
void __usercall EspCommonTransNega(cEsp *pEsp@<esi>, int a2)
{
  uint8_t m_Parts_no_30; // al
  float *v3; // edi
  int Cx_4; // edx
  int Cy_6; // eax
  uint32_t m_Tool_flg_20; // ecx
  uint8_t v7; // al
  void *DrawTmpBufAddr; // ebx
  double z_low; // st7
  double v10; // st7
  uint8_t v11; // al
  float *rad; // [esp+18h] [ebp-140h]
  cAnm *ppAnm; // [esp+20h] [ebp-138h] BYREF
  f32 v14; // [esp+24h] [ebp-134h]
  f32 v15; // [esp+28h] [ebp-130h]
  f32 v16; // [esp+2Ch] [ebp-12Ch]
  f32 v17; // [esp+30h] [ebp-128h]
  f32 v18; // [esp+34h] [ebp-124h]
  f32 v19; // [esp+38h] [ebp-120h]
  float v20; // [esp+3Ch] [ebp-11Ch]
  float v21; // [esp+40h] [ebp-118h]
  float v22; // [esp+44h] [ebp-114h]
  f32 v23; // [esp+48h] [ebp-110h]
  f32 v24; // [esp+4Ch] [ebp-10Ch]
  int Height_2; // [esp+50h] [ebp-108h]
  GXColor color; // [esp+54h] [ebp-104h]
  GXTexObj v27; // [esp+58h] [ebp-100h] BYREF
  Vec dst; // [esp+78h] [ebp-E0h] BYREF
  float v29[4][4]; // [esp+84h] [ebp-D4h] BYREF
  float v30[3][4]; // [esp+C4h] [ebp-94h] BYREF
  float src[3][4]; // [esp+F4h] [ebp-64h] BYREF
  float m[3][4]; // [esp+124h] [ebp-34h] BYREF

  if ( !cEsp::ChannelSet(pEsp) )
    return;
  if ( !EspGetAnmAddr(pEsp->m_Tex_id_16, &ppAnm) )
  {
    cLog::err_nullsubver(0, 0, "ESP : TexId[%x] no data", pEsp->m_Tex_id_16);
    return;
  }
  CameraCurrentProjection();
  m_Parts_no_30 = pEsp->m_Parts_no_30;
  if ( m_Parts_no_30 > 0xFDu || m_Parts_no_30 < 0xF8u )
  {
    v3 = pEsp->m_Mat_C4[0];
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
    v3 = pEsp->m_Mat_C4[0];
    PSMTXIdentity(pEsp->m_Mat_C4);
    low_RotMatrix(pEsp->m_Mat_C4, &pEsp->m_Ang_5C);
    TransMatrix(pEsp->m_Mat_C4, &pEsp->m_Pos_34);
    C_MTXOrtho(v29, 0.0, 448.0, 0.0, 512.0, 0.0, -100.0);
    GXSetProjection(v29, (GXProjectionType)1);
  }
  PSMTXInverse((const float (*)[4])v3, src);
  PSMTXTranspose(src, src);
  GXLoadNrmMtxImm(src, 0);
  GXLoadPosMtxImm((const float (*)[4])v3, 0);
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
  Cx_4 = ppAnm->Cx_4;
  Cy_6 = ppAnm->Cy_6;
  v21 = pEsp->m_Size_base_x_74 * pEsp->m_Size_mul_7C;
  v20 = pEsp->m_Size_base_y_78 * pEsp->m_Size_mul_7C;
  Height_2 = Cy_6;
  v24 = (float)-Cx_4;
  v23 = (float)Cy_6;
  if ( 0.0 == v24 )
  {
    Height_2 = -ppAnm->Width_0;
    v24 = (double)Height_2 * 0.5;
  }
  if ( 0.0 == v23 )
  {
    Height_2 = ppAnm->Height_2;
    v23 = 0.5 * (double)Height_2;
  }
  Height_2 = ppAnm->Width_0;
  LODWORD(v22) = ppAnm->Height_2;
  m_Tool_flg_20 = pEsp->m_Tool_flg_20;
  v7 = pEsp->m_Parts_no_30;
  *(float *)&Height_2 = v24 * v21 / (double)Height_2;
  v22 = v23 * v20 / (double)SLODWORD(v22);
  if ( (m_Tool_flg_20 & 2) == 0 )
  {
    if ( v7 > 0xFDu )
      goto LABEL_26;
    if ( v7 >= 0xF8u && (m_Tool_flg_20 & 4) == 0 )
      goto LABEL_27;
    if ( v7 < 0xF8u )
    {
LABEL_26:
      if ( (m_Tool_flg_20 & 4) != 0 )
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
  if ( v7 > 0xFDu )
    goto LABEL_19;
  if ( v7 >= 0xF8u && (m_Tool_flg_20 & 4) == 0 )
    goto LABEL_20;
  if ( v7 < 0xF8u )
  {
LABEL_19:
    if ( (m_Tool_flg_20 & 4) != 0 )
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
    *(float *)&color = 448.0 * (*(float *)&color - (double)(unsigned int)dwBackBufferHeight) / (*(float *)&color * 2.0);
    if ( *(float *)&color > 0.0 )
      *(float *)&color = 0.0;
    LODWORD(dst.z) = (int)Screen.width;
    GXSetTexCopySrc(0, 0, LOWORD(dst.z), (int)(2.0 * *(float *)&color + Screen.height));
    LODWORD(dst.z) = (unsigned int)(__int64)Screen.height >> 1;
    z_low = (double)SLODWORD(dst.z);
    *(_QWORD *)&dst.y = (__int64)Screen.width;
    GXSetTexCopyDst(LODWORD(dst.y) >> 1, (int)(z_low - 56.0), (GXTexFmt)6, 1);
    j_j_GXCopyTex(DrawTmpBufAddr, 0, 0);
    GXPixModeSync_nullsub();
    GXInvalidateTexAll_nullsub();
    LODWORD(dst.z) = (unsigned int)(__int64)Screen.height >> 1;
    v10 = (double)SLODWORD(dst.z);
    *(_QWORD *)&dst.y = (__int64)Screen.width;
    j_j_GXInitTexObj(&v27, DrawTmpBufAddr, LODWORD(dst.y) >> 1, (int)(v10 - 56.0), (GXTexFmt)6, 8, 0, 0, 0, 0x64);
    GXLoadTexObj(&v27, (GXTexMapID)1);
    v11 = pEsp->m_Parts_no_30;
    if ( v11 > 0xFDu || v11 < 0xF8u )
    {
      C_MTXLightPerspective(v30, pG->Camera_74.CamPoint_A4.Fovy_1C, 1.3333334, 0.5, -0.66666669, 0.5, 0.5);
      PSMTXConcat(v30, (const float (*)[4])v3, m);
      GXLoadTexMtxImm(m[0], 0x1Eu, (GXTexMtxType)0);
      GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)0, (GXTexGenSrc)0, 0x1Eu);
    }
    else
    {
      PSMTXConcat((const float (*)[4])flt_803170, (const float (*)[4])v3, m);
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
    GXPosition3f32(*(float *)&Height_2, v22, 1.0);
    GXNormal3s8(0, 1, 0);
    GXTexCoord2f32(v17, v18);
    v21 = *(float *)&Height_2 + v21;
    GXPosition3f32(v21, v22, 1.0);
    GXNormal3s8(0, 1, 0);
    GXTexCoord2f32(v15, v14);
    v20 = v22 - v20;
    GXPosition3f32(v21, v20, 1.0);
    GXNormal3s8(0, 1, 0);
    GXTexCoord2f32(v19, v16);
    GXPosition3f32(*(float *)&Height_2, v20, 1.0);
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
// CBDD3C: using guessed type float g_rateHeight;
// CEDA98: using guessed type int dwBackBufferHeight;

//======================================================================
// cEsp::CommonMove
// FO: 0x00205E00 | RVA: 0x00206A00 | VA: 0x00606A00 | address: VERIFIED
// 1.1.0 FO: 0x00205F30 | RVA: 0x00206B30 | VA: 0x00606B30 | code: same
// called by: Esp0a_Trans, cEsp00::move, cEsp05::move, cEsp07::move, cEsp08::move, cEsp09::move, cEsp0a::SetFreeWork, cEsp0b::move (+29 more)
//======================================================================
BOOL __thiscall cEsp::CommonMove(cEsp *this)
{
  cParts *m_pParts_2C; // ecx
  uint8_t m_Release_time_31; // al
  uint16_t m_Pos_start_cnt_B4; // ax
  uint16_t m_Size_start_cnt_B6; // ax
  uint16_t m_Life_max_B8; // ax
  double m_Size_base_y_78; // st7
  double v9; // st7
  float src; // [esp+Ch] [ebp-4h]

  m_pParts_2C = this->m_pParts_2C;
  if ( m_pParts_2C != pEffParentWorld )
  {
    m_Release_time_31 = this->m_Release_time_31;
    if ( m_Release_time_31 != 0xFF && m_Release_time_31 <= (unsigned int)this->m_Life_time_BA )
    {
      cEsp::ApplyMatrix(this, m_pParts_2C->mat_C);
      this->m_pParts_2C = (cParts *)pEffParentWorld;
    }
  }
  m_Pos_start_cnt_B4 = this->m_Pos_start_cnt_B4;
  if ( !m_Pos_start_cnt_B4 || m_Pos_start_cnt_B4 <= this->m_Life_time_BA )
  {
    PSVECAdd(&this->m_Pos_34, &this->m_Speed_40, &this->m_Pos_34);
    PSVECAdd(&this->m_Speed_40, &this->m_Speed_plus_50, &this->m_Speed_40);
    PSVECScale(&this->m_Speed_40, &this->m_Speed_40, this->m_D_speed_4C);
  }
  m_Size_start_cnt_B6 = this->m_Size_start_cnt_B6;
  if ( !m_Size_start_cnt_B6 || m_Size_start_cnt_B6 <= this->m_Life_time_BA )
  {
    this->m_Size_mul_7C = this->m_Size_plus_80 + this->m_Size_mul_7C;
    this->m_Size_plus_80 = this->m_D_size_plus_84 * this->m_Size_plus_80;
    if ( this->m_Size_mul_7C <= 0.0 )
      goto LABEL_11;
  }
  PSVECAdd(&this->m_Ang_5C, &this->m_Ang_plus_68, &this->m_Ang_5C);
  if ( !cEsp::ColorUpdate(this) )
    return 0;
  m_Life_max_B8 = this->m_Life_max_B8;
  if ( m_Life_max_B8 )
  {
    if ( m_Life_max_B8 <= this->m_Life_time_BA )
    {
LABEL_11:
      PushEsp(this);
      return 0;
    }
  }
  m_Size_base_y_78 = this->m_Size_base_y_78;
  ++this->m_Life_time_BA;
  src = m_Size_base_y_78 * m_Size_base_y_78 + this->m_Size_base_x_74 * this->m_Size_base_x_74;
  v9 = SQRTF(src);
  this->m_Radius_C0 = v9 * this->m_Size_mul_7C;
  return 1;
}

//======================================================================
// cEsp::cEsp_dtor
// FO: 0x00205F90 | RVA: 0x00206B90 | VA: 0x00606B90 | address: VERIFIED
// 1.1.0 FO: 0x002060C0 | RVA: 0x00206CC0 | VA: 0x00606CC0 | code: same
// GameCube name: cEsp::~cEsp
// called by: nobody found
//======================================================================
cEsp *__thiscall cEsp::cEsp_dtor(cEsp *this, char a2)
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
BOOL __cdecl EspEstSetSelect(uint32_t owner, EST_ID id, uint32_t no, cEsp **ppEsp, BOOL bNoSuspend)
{
  unsigned __int16 *EstAddr; // eax
  cEspSeqTbl *v7; // esi
  int v8; // eax
  cEffectCore pCore; // [esp+1Ch] [ebp-4Ch] BYREF
  cEsp **v10; // [esp+2Ch] [ebp-3Ch]
  EST_ID ida[4]; // [esp+30h] [ebp-38h] BYREF
  float m[3][4]; // [esp+34h] [ebp-34h] BYREF

  ida[0] = id;
  v10 = ppEsp;
  EstAddr = (unsigned __int16 *)EspGetEstAddr(owner, id, 0);
  if ( EstAddr )
  {
    if ( no < *EstAddr )
    {
      v7 = (cEspSeqTbl *)&EstAddr[0x96 * no + 0x18];
      *(_DWORD *)ida = 0x12345678;
      v8 = LOBYTE(EstAddr[0x96 * no + 0x9C]);
      if ( v7->kind_108 )
      {
        if ( v8 == 1 )
          cLog::err_nullsubver(0, 0, "EspEstSetSelect : can't call Espgen.");
        else
          cLog::err_nullsubver(0, 0, "EspEstSetSelect : KIND[%d] is invalid.", v7->kind_108);
        return 0;
      }
      else
      {
        PSMTXIdentity(m);
        bzero(&pCore, 0x10u);
        if ( bNoSuspend )
          pCore.Core_flg_0 |= 1u;
        return EspSeqSet(v7, &pCore, (uint32_t *)ida, 0, m, 0, 0.0, v10, 0, 0);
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
void __cdecl EspCommonTrans(cEsp *pEsp)
{
  uint8_t owner_3; // cl
  uint8_t cEffectCore_field_C; // al
  uint8_t m_Shimmer_type_F4; // al
  bool v4; // zf
  uint8_t m_Parts_no_30; // al
  int v6; // eax
  int m_Tex_id_16; // eax
  uint8_t v8; // al
  double Cy_6; // st5
  double v10; // st7
  uint8_t v11; // al
  float *v12; // edi
  uint32_t v13; // eax
  double v14; // st6
  double v15; // st5
  uint32_t m_Tool_flg_20; // eax
  double v17; // st6
  double v18; // st5
  double v19; // st6
  double v20; // st5
  float *v21; // eax
  TEX_WK *TexWk; // ebx
  TEXDescriptor *v23; // edi
  TEXHeader *textureHeader; // eax
  GXTexFmt format_4; // ecx
  int v26; // edi
  float v27; // [esp+24h] [ebp-C0h]
  float id; // [esp+28h] [ebp-BCh]
  float idb; // [esp+28h] [ebp-BCh]
  uint8_t ida; // [esp+28h] [ebp-BCh]
  float v31; // [esp+2Ch] [ebp-B8h]
  float v32; // [esp+30h] [ebp-B4h]
  float v33; // [esp+30h] [ebp-B4h]
  float v34; // [esp+30h] [ebp-B4h]
  float v35; // [esp+30h] [ebp-B4h]
  float v36; // [esp+30h] [ebp-B4h]
  float v37; // [esp+30h] [ebp-B4h]
  float v38; // [esp+30h] [ebp-B4h]
  Vec dst; // [esp+34h] [ebp-B0h] BYREF
  float src[3][4]; // [esp+40h] [ebp-A4h] BYREF
  float v41[4][4]; // [esp+70h] [ebp-74h] BYREF
  float m[3][4]; // [esp+B0h] [ebp-34h] BYREF

  owner_3 = pEsp->m_Eff_core_4.owner_3;
  if ( owner_3 == 0x2A )
  {
    cEffectCore_field_C = pEsp->m_Eff_core_4.cEffectCore_field_C;
    if ( (cEffectCore_field_C == 0x1A || cEffectCore_field_C == 0x1B || cEffectCore_field_C == 0x1C)
      && (pEsp->m_Tool_flg_20 & 0x4000) != 0 )
    {
      return;
    }
  }
  if ( Em39_Flash_Flag && pEsp->m_Eff_core_4.cEffectCore_field_C == 6 && owner_3 == 0x2F && pEsp->m_Life_time_BA == 1 )
  {
    pEsp->m_Col_r_8C = 255.0;
    *(_DWORD *)&pEsp->m_Col_start_r_88 = 0xFFFFFFFF;
    pEsp->m_Col_g_90 = 255.0;
    pEsp->m_Col_b_94 = 255.0;
    pEsp->m_Col_a_98 = 255.0;
    pEsp->m_Size_base_x_74 = 800.0;
    pEsp->m_Size_base_y_78 = 800.0;
  }
  m_Shimmer_type_F4 = pEsp->m_Shimmer_type_F4;
  if ( m_Shimmer_type_F4 )
  {
    EspCommonTransShimmer(pEsp, pEsp->m_Shimmer_pow_F5, m_Shimmer_type_F4);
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
  v4 = OtGetPrevKind() == 8;
  m_Parts_no_30 = pEsp->m_Parts_no_30;
  if ( v4 )
  {
    if ( m_Parts_no_30 > 0xFDu || m_Parts_no_30 < 0xF8u )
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
      C_MTXOrtho(v41, 0.0, 448.0, 0.0, 512.0, 0.0, -100.0);
      GXSetProjection(v41, (GXProjectionType)1);
    }
    m_Tex_id_16 = pEsp->m_Tex_id_16;
    if ( dword_8581EC == m_Tex_id_16 || EspGetAnmAddr(m_Tex_id_16, &ppAnm) )
    {
      v8 = pEsp->m_Tex_id_16;
      if ( dword_8581EC != v8 || dword_8581F0 != pEsp->m_Ptn_no_BC )
      {
        EspTexSet(v8, pEsp->m_Ptn_no_BC);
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
  if ( m_Parts_no_30 > 0xFDu || m_Parts_no_30 < 0xF8u )
  {
    dword_8581F8 = 1;
    CameraCurrentProjection();
  }
  else
  {
    dword_8581F8 = 0;
    C_MTXOrtho(v41, 0.0, 448.0, 0.0, 512.0, 0.0, -100.0);
    GXSetProjection(v41, (GXProjectionType)1);
  }
  if ( !EspGetAnmAddr(pEsp->m_Tex_id_16, &ppAnm) )
    goto LABEL_30;
  EspTexSet(pEsp->m_Tex_id_16, pEsp->m_Ptn_no_BC);
  v6 = pEsp->m_Tex_id_16;
  dword_8581F0 = pEsp->m_Ptn_no_BC;
  dword_8581EC = v6;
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
    v27 = pEsp->m_Size_base_x_74 * pEsp->m_Size_mul_7C;
    id = pEsp->m_Size_base_y_78 * pEsp->m_Size_mul_7C;
    if ( 0.0 == (double)ppAnm->Cx_4 )
      v32 = -0.5;
    else
      v32 = (double)-ppAnm->Cx_4 / (double)ppAnm->Width_0;
    Cy_6 = (double)ppAnm->Cy_6;
    if ( Cy_6 == 0.0 )
      v10 = -0.5;
    else
      v10 = Cy_6 / (double)ppAnm->Height_2 - 1.0;
    v11 = pEsp->m_Parts_no_30;
    v31 = v10;
    if ( v11 > 0xFDu || v11 < 0xF8u )
    {
      m_Tool_flg_20 = pEsp->m_Tool_flg_20;
      if ( (m_Tool_flg_20 & 1) != 0 || (m_Tool_flg_20 & 0x80000) != 0 )
      {
        v12 = pEsp->m_Mat_C4[0];
        pEsp->m_Mat_C4[0][0] = v27;
        pEsp->m_Mat_C4[0][1] = 0.0;
        pEsp->m_Mat_C4[0][2] = 0.0;
        v37 = v32 * v27;
        pEsp->m_Mat_C4[0][3] = v37;
        v19 = v37;
        pEsp->m_Mat_C4[1][0] = 0.0;
        pEsp->m_Mat_C4[1][1] = id;
        v20 = id;
        pEsp->m_Mat_C4[1][2] = 0.0;
        v38 = v31 * id;
        pEsp->m_Mat_C4[1][3] = v38;
        pEsp->m_Mat_C4[2][0] = 0.0;
        pEsp->m_Mat_C4[2][1] = 0.0;
        pEsp->m_Mat_C4[2][2] = 1.0;
        pEsp->m_Mat_C4[2][3] = 0.0;
        if ( (m_Tool_flg_20 & 2) != 0 )
        {
          *v12 = v27 * -1.0;
          pEsp->m_Mat_C4[0][3] = v19 * -1.0;
          if ( (m_Tool_flg_20 & 4) != 0 )
          {
            pEsp->m_Mat_C4[1][1] = v20 * -1.0;
            pEsp->m_Mat_C4[1][3] = -1.0 * v38;
          }
        }
        else if ( (m_Tool_flg_20 & 4) != 0 )
        {
          pEsp->m_Mat_C4[1][1] = v20 * -1.0;
          pEsp->m_Mat_C4[1][3] = v38 * -1.0;
        }
        low_RotMatrix((float (*)[4])v41[1], &pEsp->m_Ang_5C);
        PSMTXConcat((const float (*)[4])v41[1], pEsp->m_Mat_C4, pEsp->m_Mat_C4);
        if ( (pEsp->m_Tool_flg_20 & 0x80000) != 0 )
        {
          idb = EspGetCameraPan() * 0.01745329238474369;
          PSMTXRotRad(m, 0x79, idb);
          PSMTXConcat(m, pEsp->m_Mat_C4, pEsp->m_Mat_C4);
        }
        v21 = pEsp->m_pParts_2C->mat_C[0];
        pEsp->m_Mat_C4[0][3] = pEsp->m_Pos_34.x + pEsp->m_Mat_C4[0][3];
        pEsp->m_Mat_C4[1][3] = pEsp->m_Pos_34.y + pEsp->m_Mat_C4[1][3];
        pEsp->m_Mat_C4[2][3] = pEsp->m_Pos_34.z + pEsp->m_Mat_C4[2][3];
        PSMTXConcat((const float (*)[4])v21, pEsp->m_Mat_C4, pEsp->m_Mat_C4);
        PSMTXConcat(pG->Camera_74.v_mat_30, pEsp->m_Mat_C4, pEsp->m_Mat_C4);
      }
      else
      {
        v12 = pEsp->m_Mat_C4[0];
        pEsp->m_Mat_C4[0][0] = v27;
        pEsp->m_Mat_C4[0][1] = 0.0;
        pEsp->m_Mat_C4[0][2] = 0.0;
        v35 = v32 * v27;
        pEsp->m_Mat_C4[0][3] = v35;
        v17 = v35;
        pEsp->m_Mat_C4[1][0] = 0.0;
        pEsp->m_Mat_C4[1][1] = id;
        v18 = id;
        pEsp->m_Mat_C4[1][2] = 0.0;
        v36 = v31 * id;
        pEsp->m_Mat_C4[1][3] = v36;
        pEsp->m_Mat_C4[2][0] = 0.0;
        pEsp->m_Mat_C4[2][1] = 0.0;
        pEsp->m_Mat_C4[2][2] = 1.0;
        pEsp->m_Mat_C4[2][3] = 0.0;
        if ( (m_Tool_flg_20 & 2) != 0 )
        {
          *v12 = v27 * -1.0;
          pEsp->m_Mat_C4[0][3] = v17 * -1.0;
          if ( (m_Tool_flg_20 & 4) != 0 )
          {
            pEsp->m_Mat_C4[1][1] = v18 * -1.0;
            pEsp->m_Mat_C4[1][3] = -1.0 * v36;
          }
        }
        else if ( (m_Tool_flg_20 & 4) != 0 )
        {
          pEsp->m_Mat_C4[1][1] = v18 * -1.0;
          pEsp->m_Mat_C4[1][3] = v36 * -1.0;
        }
        PSMTXRotRad(m, 0x7A, pEsp->m_Ang_5C.z);
        PSMTXConcat(m, pEsp->m_Mat_C4, pEsp->m_Mat_C4);
        PSMTXConcat(pG->Camera_74.v_mat_30, pEsp->m_pParts_2C->mat_C, (float (*)[4])v41[1]);
        PSMTXMultVec((const float (*)[4])v41[1], &pEsp->m_Pos_34, &dst);
        pEsp->m_Mat_C4[0][3] = pEsp->m_Mat_C4[0][3] + dst.x;
        pEsp->m_Mat_C4[1][3] = pEsp->m_Mat_C4[1][3] + dst.y;
        pEsp->m_Mat_C4[2][3] = pEsp->m_Mat_C4[2][3] + dst.z;
      }
    }
    else
    {
      v12 = pEsp->m_Mat_C4[0];
      pEsp->m_Mat_C4[0][0] = v27;
      v13 = pEsp->m_Tool_flg_20;
      pEsp->m_Mat_C4[0][1] = 0.0;
      pEsp->m_Mat_C4[0][2] = 0.0;
      v33 = v32 * v27;
      pEsp->m_Mat_C4[0][3] = v33;
      v14 = v33;
      pEsp->m_Mat_C4[1][0] = 0.0;
      pEsp->m_Mat_C4[1][1] = id;
      v15 = id;
      pEsp->m_Mat_C4[1][2] = 0.0;
      v34 = v31 * id;
      pEsp->m_Mat_C4[1][3] = v34;
      pEsp->m_Mat_C4[2][0] = 0.0;
      pEsp->m_Mat_C4[2][1] = 0.0;
      pEsp->m_Mat_C4[2][2] = 1.0;
      pEsp->m_Mat_C4[2][3] = 0.0;
      if ( (v13 & 2) != 0 )
      {
        *v12 = v27 * -1.0;
        pEsp->m_Mat_C4[0][3] = v14 * -1.0;
        if ( (v13 & 4) == 0 )
        {
          pEsp->m_Mat_C4[1][1] = v15 * -1.0;
          pEsp->m_Mat_C4[1][3] = -1.0 * v34;
        }
      }
      else if ( (v13 & 4) == 0 )
      {
        pEsp->m_Mat_C4[1][1] = v15 * -1.0;
        pEsp->m_Mat_C4[1][3] = v34 * -1.0;
      }
      low_RotMatrix(m, &pEsp->m_Ang_5C);
      PSMTXConcat(m, pEsp->m_Mat_C4, pEsp->m_Mat_C4);
      pEsp->m_Mat_C4[0][3] = pEsp->m_Pos_34.x + pEsp->m_Mat_C4[0][3];
      pEsp->m_Mat_C4[1][3] = pEsp->m_Pos_34.y + pEsp->m_Mat_C4[1][3];
      pEsp->m_Mat_C4[2][3] = pEsp->m_Pos_34.z + pEsp->m_Mat_C4[2][3];
    }
    PSMTXInverse((const float (*)[4])v12, src);
    PSMTXTranspose(src, src);
    GXLoadNrmMtxImm(src, 0);
    GXLoadPosMtxImm((const float (*)[4])v12, 0);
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
        v23 = TEXGet((TEXPalette *)TexWk->Tpl_addr_48, pEsp->m_MaskPtn_no_F8);
        textureHeader = v23->textureHeader;
        format_4 = v23->textureHeader->format_4;
        if ( format_4 == 8 || format_4 == 9 )
        {
          GXInitTexObjCI(
            (GXTexObj *)m[1],
            textureHeader->imgdata_8,
            textureHeader->w_2,
            textureHeader->h_0,
            format_4,
            (GXTexWrapMode)0,
            (GXTexWrapMode)0,
            0,
            1u);
          GXInitTlutObj_nullsub(
            (GXTlutObj *)&dst,
            v23->CLUTHeader->data,
            v23->CLUTHeader->format,
            v23->CLUTHeader->numEntries);
          GXLoadTlut_nullsub((const GXTlutObj *)&dst, 1u);
        }
        else
        {
          GXInitTexObj_0(
            (GXTexObj *)m[1],
            textureHeader->imgdata_8,
            textureHeader->w_2,
            textureHeader->h_0,
            format_4,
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
// 718BB0: using guessed type int dword_718BB0[6];
// 850240: using guessed type char Em39_Flash_Flag;
// 8581EC: using guessed type int dword_8581EC;
// 8581F0: using guessed type int dword_8581F0;
// 8581F8: using guessed type int dword_8581F8;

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
// 8031B0: using guessed type float flt_8031B0;
// 8581FC: using guessed type float flt_8581FC;

