// game/esp02.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 10 | FO 0x001E77D0 .. 0x006FC330

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_802474 = 1.5707964; // weak | EXE VA 0x00C01474 (1.1.0: 0x00C02474) VERIFIED
float flt_857F78; // weak | EXE VA 0x00C546F8 (1.1.0: 0x00C57F78) VERIFIED

//======================================================================
// cEsp02::GetpFreeWork
// FO: 0x001E77D0 | RVA: 0x001E83D0 | VA: 0x005E83D0 | address: VERIFIED
// 1.1.0 FO: 0x001E7900 | RVA: 0x001E8500 | VA: 0x005E8500 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
ESP02_WK *cEsp02::GetpFreeWork(cEsp02 *this)
{
  return &this->m_Free;
}

//======================================================================
// cEsp02::cEsp02
// FO: 0x001E77E0 | RVA: 0x001E83E0 | VA: 0x005E83E0 | address: VERIFIED
// 1.1.0 FO: 0x001E7910 | RVA: 0x001E8510 | VA: 0x005E8510 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEsp02 *cEsp02::cEsp02(cEsp02 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp02::`vftable';
  return this;
}

//======================================================================
// cEsp02::move
// FO: 0x001E7810 | RVA: 0x001E8410 | VA: 0x005E8410 | address: VERIFIED
// 1.1.0 FO: 0x001E7940 | RVA: 0x001E8540 | VA: 0x005E8540 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEsp02::move(cEsp02 *this)
{
  cParts *pParts;
  ESP02_WK *p_m_Free;
  uint8_t Release_time;
  uint16_t Life_max;
  Vec *p_BasePos;

  pParts = this->m_pParts_2C;
  p_m_Free = &this->m_Free;
  if ( pParts != pEffParentWorld )
  {
    Release_time = this->m_Release_time_31;
    if ( Release_time != 0xFF && Release_time <= (uint32_t)this->m_Life_time_BA )
    {
      PSMTXCopy(pParts->mat_C, p_m_Free->ParMat);
      this->m_pParts_2C = (cParts *)pEffParentWorld;
    }
  }
  if ( this->m_Size_start_cnt_B6 <= this->m_Life_time_BA )
  {
    this->m_Size_mul_7C = this->m_Size_plus_80 + this->m_Size_mul_7C;
    this->m_Size_plus_80 = this->m_D_size_plus_84 * this->m_Size_plus_80;
    if ( this->m_Size_mul_7C <= 0.0 )
      goto LABEL_7;
  }
  if ( cEsp::ColorUpdate(this) )
  {
    Life_max = this->m_Life_max_B8;
    if ( Life_max && Life_max <= this->m_Life_time_BA || (++this->m_Life_time_BA, !cEsp::AnmMove(this)) )
    {
LABEL_7:
      PushEsp(this);
      return;
    }
    PSMTXIdentity(this->m_Mat_C4);
    RotMatrix(this->m_Mat_C4, &this->m_Ang_5C);
    p_BasePos = &p_m_Free->BasePos;
    TransMatrix(this->m_Mat_C4, p_BasePos);
    PSMTXConcat(this->m_Free.ParMat, this->m_Mat_C4, this->m_Mat_C4);
    PSMTXMultVec(this->m_Mat_C4, p_BasePos, &this->m_Pos_34);
  }
}

//======================================================================
// EspStrip02_setup
// FO: 0x001E7950 | RVA: 0x001E8550 | VA: 0x005E8550 | address: VERIFIED
// 1.1.0 FO: 0x001E7A80 | RVA: 0x001E8680 | VA: 0x005E8680 | code: same
// called by: Esp02_Trans
// call: BOOL __usercall EspStrip02_setup@<eax>(cEsp02 *pEsp@<esi>)
//======================================================================
BOOL EspStrip02_setup(cEsp02 *pEsp)
{
  uint8_t Parts_no;
  float m[3][4];
  float ab[3][4];

  CameraCurrentProjection();
  Parts_no = pEsp->m_Parts_no_30;
  if ( Parts_no > 0xFDu || Parts_no < 0xF8u )
  {
    PSMTXIdentity(pEsp->m_Mat_C4);
    RotMatrix(pEsp->m_Mat_C4, &pEsp->m_Ang_5C);
    TransMatrix(pEsp->m_Mat_C4, &pEsp->m_Free.BasePos);
    PSMTXConcat(pEsp->m_Free.ParMat, pEsp->m_Mat_C4, pEsp->m_Mat_C4);
    PSMTXConcat(pG->Camera_74.v_mat_30, pEsp->m_pParts_2C->mat_C, ab);
    PSMTXConcat(ab, pEsp->m_Mat_C4, pEsp->m_Mat_C4);
    PSMTXIdentity(m);
    GXLoadPosMtxImm(m, 0);
    GXSetCurrentMtx(0);
    EspTexSet(pEsp->m_Tex_id_16, pEsp->m_Ptn_no_BC);
    cEsp::ChannelSet(pEsp);
    GXSetBlendMode(
      (GXBlendMode)pEsp->gxBlendMode_mb_AC[0],
      (GXBlendFactor)pEsp->gxBlendMode_mb_AC[1],
      (GXBlendFactor)pEsp->gxBlendMode_mb_AC[2],
      (GXLogicOp)pEsp->gxBlendMode_mb_AC[3]);
    cEsp::CommonStateSet(pEsp);
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_PNMTXIDX, (GXAttrType)1);
    GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
    GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "EspStrip_Trans():SCREEN MODE is invalid.");
    PushEsp(pEsp);
    return 0;
  }
}

//======================================================================
// esp02Trans_sub
// FO: 0x001E7B10 | RVA: 0x001E8710 | VA: 0x005E8710 | address: VERIFIED
// 1.1.0 FO: 0x001E7C40 | RVA: 0x001E8840 | VA: 0x005E8840 | code: same
// called by: Esp02_Trans
// call: void __usercall esp02Trans_sub(cEsp02 *pEsp@<esi>)
//======================================================================
void esp02Trans_sub(cEsp02 *pEsp)
{
  double v1;
  float scale;
  float z;
  float v4;
  float v5;
  float mat_color;
  GXColor mat_colora;
  float v8;
  float v9;
  Vec a2;
  Vec unit;
  Vec src;
  Vec vec2;
  Vec vec3;
  Vec axb;
  Vec a;
  Vec vec4;
  Vec ab;
  Vec vec5;
  Vec vec6;
  Vec vec7;
  Vec b;
  Vec dst;

  vec2.x = -pEsp->m_Size_base_x_74;
  vec2.y = 0.0;
  vec2.z = 0.0;
  PSMTXMultVecSR(pEsp->m_Mat_C4, &vec2, &vec2);
  vec3.x = 0.0;
  vec3.y = 0.0;
  vec3.z = 0.0;
  PSMTXMultVec(pEsp->m_Mat_C4, &vec3, &vec3);
  a.x = vec3.x + vec2.x;
  vec4 = vec3;
  a.y = vec3.y + vec2.y;
  a.z = vec3.z + vec2.z;
  PSVECSubtract(&vec4, &a, &src);
  a2 = a;
  PSVECCrossProduct(&src, &a2, &axb);
  if ( 0.0 != axb.x )
    goto LABEL_8;
  if ( 0.0 == axb.y && 0.0 == axb.z )
    return;
  if ( 0.0 == axb.x && 0.0 == axb.y && 0.0 == axb.z )
  {
    axb.z = 0.0;
    axb.y = 0.0;
    axb.x = 0.0;
  }
  else
  {
LABEL_8:
    PSVECNormalize(&axb, &axb);
  }
  mat_color = pEsp->m_Size_base_y_78 * 0.5;
  PSVECScale(&axb, &b, mat_color);
  scale = -mat_color;
  PSVECScale(&axb, &dst, scale);
  PSVECAdd(&a, &b, &ab);
  PSVECAdd(&a, &dst, &vec5);
  PSVECAdd(&vec4, &b, &vec6);
  PSVECAdd(&vec4, &dst, &vec7);
  v1 = 0.0;
  if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
  {
    unit.z = 0.0;
    unit.y = 0.0;
    unit.x = 0.0;
  }
  else
  {
    PSVECNormalize(&src, &unit);
    v1 = 0.0;
  }
  z = unit.z;
  if ( unit.z < v1 )
    z = unit.z * -1.0;
  v4 = z * z;
  v5 = v4 * v4;
  mat_colora = (GXColor)(int)pEsp->m_Col_r_8C;
  mat_colora.g = (int)pEsp->m_Col_g_90;
  mat_colora.b = (int)pEsp->m_Col_b_94;
  v8 = v5 * v5;
  v9 = 1.0 - v8;
  mat_colora.a = (int)(v9 * pEsp->m_Col_a_98);
  GXSetChanMatColor((GXChannelID)4, mat_colora);
  EspStrip_draw_poly(pEsp, 0, &ab, 1u, 1u);
}

//======================================================================
// cEsp02::SetFreeWork
// FO: 0x001E8090 | RVA: 0x001E8C90 | VA: 0x005E8C90 | address: VERIFIED
// 1.1.0 FO: 0x001E81C0 | RVA: 0x001E8DC0 | VA: 0x005E8DC0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEsp02::SetFreeWork(cEsp02 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  uint8_t Parts_no;

  this->m_Free.BasePos = this->m_Pos_34;
  PSMTXIdentity(this->m_Free.ParMat);
  Parts_no = this->m_Parts_no_30;
  if ( Parts_no > 0xFDu || Parts_no < 0xF8u )
    return 1;
  cLog::err_nullsubver(0, 0, "EspStrip_Trans():SCREEN MODE is invalid.");
  return 0;
}

//======================================================================
// Esp02_Create
// FO: 0x001E8100 | RVA: 0x001E8D00 | VA: 0x005E8D00 | address: VERIFIED
// 1.1.0 FO: 0x001E8230 | RVA: 0x001E8E30 | VA: 0x005E8E30 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *Esp02_Create()
{
  cEsp *esp;
  cEsp *esp2;

  esp = cEsp::operator_new();
  esp2 = esp;
  if ( !esp )
    return 0;
  cEsp::cEsp(esp);
  esp2->__vftable = &cEsp02::`vftable';
  return esp2;
}

//======================================================================
// cEsp02::cEsp02_dtor
// FO: 0x001E8140 | RVA: 0x001E8D40 | VA: 0x005E8D40 | address: VERIFIED
// 1.1.0 FO: 0x001E8270 | RVA: 0x001E8E70 | VA: 0x005E8E70 | code: same
// GameCube name: cEsp02::~cEsp02
// called by: nobody found
// call: __thiscall
//======================================================================
cEsp02 *cEsp02::cEsp02_dtor(cEsp02 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// Esp02_Trans
// FO: 0x001E8170 | RVA: 0x001E8D70 | VA: 0x005E8D70 | address: VERIFIED
// 1.1.0 FO: 0x001E82A0 | RVA: 0x001E8EA0 | VA: 0x005E8EA0 | code: same
// address taken by: EffSetId
//======================================================================
void Esp02_Trans(cEsp02 *pEsp)
{
  if ( EspStrip02_setup(pEsp) )
    esp02Trans_sub(pEsp);
}

//======================================================================
// dynInit_flt_857F78_plusPi_6FCF30
// FO: 0x006FC330 | RVA: 0x006FCF30 | VA: 0x00AFCF30 | address: VERIFIED
// 1.1.0 FO: 0x006FD680 | RVA: 0x006FE280 | VA: 0x00AFE280 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857F78_plusPi_6FCF30()
{
  flt_857F78 = flt_802474 + 3.141592741012573;
}

