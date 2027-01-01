// game/trans_lit.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 16 | FO 0x002EA970 .. 0x002EC410

#include "bio4.h"

// ---- Globals used only by this file ----
GXColor colZero = { 0u, 0u, 0u, 0u }; // EXE VA 0x00B22B90 (1.1.0: 0x00B246E0) LIKELY
void (__cdecl *funcLightParam_645[16])(cLight *pLi, GXLightObj *lt_obj) = // EXE VA 0x00C120E0 (1.1.0: 0x00C158C0) LIKELY
{
  &lightSetConstant,
  &lightSetLinear,
  &lightSetQuadratic,
  &lightSetSpotlight,
  &lightSetCustom,
  &lightSetParallel,
  &lightSetSpotQuad,
  &lightSetConstant,
  &lightSetConstant,
  &lightSetConstant,
  &lightSetConstant,
  &lightSetConstant,
  &lightSetConstant,
  &lightSetConstant,
  &lightSetConstant,
  &lightSetConstant
};
void (__cdecl *funcs_6ED430[16])(cLight *pLi, GXLightObj *lt_obj) = // EXE VA 0x00C12130 (1.1.0: 0x00C15910) WEAK
{
  &lightSetConstant,
  &lightSetLinear,
  &lightSetQuadratic,
  &lightSetSpotlight,
  &lightSetCustom,
  &lightSetParallel,
  &lightSetSpotQuad,
  &lightSetConstant,
  &lightSetConstant,
  &lightSetConstant,
  &lightSetConstant,
  &lightSetConstant,
  &lightSetConstant,
  &lightSetConstant,
  &lightSetConstant,
  &lightSetConstant
};
void (__cdecl *funcLightParam_605[16])(cLight *pLi, GXLightObj *lt_obj) = // EXE VA 0x00C12180 (1.1.0: 0x00C15960) LIKELY
{
  &lightSetConstant,
  &lightSetLinear,
  &lightSetQuadratic,
  &lightSetSpotlight,
  &lightSetCustom,
  &lightSetParallel,
  &lightSetSpotQuad,
  &lightSetConstant,
  &lightSetConstant,
  &lightSetConstant,
  &lightSetConstant,
  &lightSetConstant,
  &lightSetConstant,
  &lightSetConstant,
  &lightSetConstant,
  &lightSetConstant
};
void (__cdecl *funcLightParam_609[16])(cLight *pLi, GXLightObj *lt_obj) = // EXE VA 0x00C121D0 (1.1.0: 0x00C159B0) LIKELY
{
  &lightSetConstant,
  &lightSetLinear,
  &lightSetQuadratic,
  &lightSetSpotlight,
  &lightSetCustom,
  &lightSetParallel,
  &lightSetSpotQuad,
  &lightSetConstant,
  &lightSetConstant,
  &lightSetConstant,
  &lightSetConstant,
  &lightSetConstant,
  &lightSetConstant,
  &lightSetConstant,
  &lightSetConstant,
  &lightSetConstant
};
float obj_size; // EXE VA 0x00C6AB80 (1.1.0: 0x00C6E400) LIKELY
Vec obj_pos; // EXE VA 0x00C6AB84 (1.1.0: 0x00C6E404) LIKELY
GXLightObj lightObjBlack; // EXE VA 0x00C6AB90 (1.1.0: 0x00C6E410) LIKELY
uint32_t obj_flag; // EXE VA 0x00C6ABD0 (1.1.0: 0x00C6E450) LIKELY

//======================================================================
// LightSetInit
// FO: 0x002EA970 | RVA: 0x002EB570 | VA: 0x006EB570 | address: VERIFIED
// 1.1.0 FO: 0x002EB2D0 | RVA: 0x002EBED0 | VA: 0x006EBED0 | code: same
// called by: systemStartInit
//======================================================================
void LightSetInit()
{
  GXInitLightColor(&lightObjBlack, colZero);
  GXInitLightPos(&lightObjBlack, 0.0, 0.0, 0.0);
  GXInitLightDir(&lightObjBlack, 0.0, 0.0, 1.0);
  GXInitLightAttn(&lightObjBlack, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0);
}

//======================================================================
// lightSetConstant
// FO: 0x002EAA00 | RVA: 0x002EB600 | VA: 0x006EB600 | address: VERIFIED
// 1.1.0 FO: 0x002EB360 | RVA: 0x002EBF60 | VA: 0x006EBF60 | code: same
// called by: nobody found
//======================================================================
void lightSetConstant(cLight *pLi, GXLightObj *pLo)
{
  float y;
  float z;
  double Radius;
  double Intensity;
  double v6;
  f32 a1;
  f32 a2;
  f32 k1;
  f32 k2;
  float Distance3;
  float Intensity2;
  Vec vec2;

  y = pLi->World_144.y;
  z = pLi->World_144.z;
  vec2.x = pLi->World_144.x;
  vec2.y = y;
  vec2.z = z;
  Distance3 = GetDistance3(&obj_pos, &vec2);
  Radius = obj_size + pLi->Radius_1C;
  if ( Radius - pLi->TypeFree_38.Type00.Edge_0 > Distance3 || (obj_flag & 1) == 0 || 0.0 == pLi->Radius_1C )
  {
    v6 = 0.0;
    Intensity = pLi->Intensity_24;
    goto LABEL_8;
  }
  if ( Distance3 < Radius )
  {
    Intensity = (Radius - Distance3) * pLi->Intensity_24 / pLi->TypeFree_38.Type00.Edge_0;
    v6 = 0.0;
LABEL_8:
    Intensity2 = Intensity;
    goto LABEL_9;
  }
  v6 = 0.0;
  Intensity2 = 0.0;
LABEL_9:
  k2 = v6;
  k1 = v6;
  a2 = v6;
  a1 = v6;
  GXInitLightAttn(pLo, Intensity2, a1, a2, 1.0, k1, k2);
}

//======================================================================
// lightSetLinear
// FO: 0x002EAB20 | RVA: 0x002EB720 | VA: 0x006EB720 | address: VERIFIED
// 1.1.0 FO: 0x002EB480 | RVA: 0x002EC080 | VA: 0x006EC080 | code: same
// called by: nobody found
//======================================================================
void lightSetLinear(cLight *pLi, GXLightObj *pLo)
{
  float y;
  float z;
  bool flag;
  double v5;
  f32 a1;
  f32 a2;
  f32 k1;
  f32 k2;
  double Radius;
  float a0;
  Vec vec2;

  y = pLi->World_144.y;
  z = pLi->World_144.z;
  flag = 0.0 == pLi->Radius_1C;
  vec2.x = pLi->World_144.x;
  vec2.y = y;
  vec2.z = z;
  v5 = 0.0;
  if ( flag )
  {
    a0 = pLi->Intensity_24;
  }
  else
  {
    Radius = pLi->Radius_1C;
    *((float *)&Radius + 1) = Radius - GetDistance3(&obj_pos, &vec2);
    a0 = pLi->Intensity_24 * *((float *)&Radius + 1) / pLi->Radius_1C;
    v5 = 0.0;
  }
  k2 = v5;
  k1 = v5;
  a2 = v5;
  a1 = v5;
  GXInitLightAttn(pLo, a0, a1, a2, 1.0, k1, k2);
}

//======================================================================
// lightSetQuadratic
// FO: 0x002EAC00 | RVA: 0x002EB800 | VA: 0x006EB800 | address: VERIFIED
// 1.1.0 FO: 0x002EB560 | RVA: 0x002EC160 | VA: 0x006EC160 | code: same
// called by: nobody found
//======================================================================
void lightSetQuadratic(cLight *pLi, GXLightObj *pLo)
{
  float y;
  float z;
  double Radius;
  double Intensity;
  double v6;
  f32 a1;
  f32 a2;
  f32 k1;
  f32 Intensity2;
  float Distance3;
  float k2;
  Vec vec2;

  y = pLi->World_144.y;
  z = pLi->World_144.z;
  vec2.x = pLi->World_144.x;
  vec2.y = y;
  vec2.z = z;
  Distance3 = GetDistance3(&obj_pos, &vec2);
  Radius = obj_size + pLi->Radius_1C;
  if ( Radius - pLi->TypeFree_38.Type00.Edge_0 > Distance3 || (obj_flag & 1) == 0 || 0.0 == pLi->Radius_1C )
  {
    v6 = 0.0;
    Intensity = pLi->Intensity_24;
  }
  else if ( Distance3 >= Radius )
  {
    v6 = 0.0;
    Intensity = 0.001;
  }
  else
  {
    Intensity = (Radius - Distance3) * pLi->Intensity_24 / pLi->TypeFree_38.Type00.Edge_0;
    v6 = 0.0;
  }
  if ( v6 == pLi->Radius_1C )
    k2 = v6;
  else
    k2 = (pLi->Intensity_24 - 0.1000000014901161) / 0.1000000014901161 / (pLi->Radius_1C * pLi->Radius_1C);
  k1 = v6;
  a2 = v6;
  a1 = v6;
  Intensity2 = Intensity;
  GXInitLightAttn(pLo, Intensity2, a1, a2, 1.0, k1, k2);
}

//======================================================================
// lightSetSpotlight
// FO: 0x002EAD60 | RVA: 0x002EB960 | VA: 0x006EB960 | address: VERIFIED
// 1.1.0 FO: 0x002EB6C0 | RVA: 0x002EC2C0 | VA: 0x006EC2C0 | code: same
// called by: nobody found
//======================================================================
void lightSetSpotlight(cLight *pLi, GXLightObj *pLo)
{
  float y;
  float z;
  double v4;
  double Distance32;
  double Intensity;
  float Distance3;
  f32 Intensity2;
  Vec src;
  Vec vec2;
  Vec dst;

  y = pLi->World_144.y;
  z = pLi->World_144.z;
  vec2.x = pLi->World_144.x;
  vec2.y = y;
  vec2.z = z;
  cLight::getNormal(pLi, (Vec *)&pLi->TypeFree_38, &src);
  PSMTXMultVecSR(pG->Camera_74.v_mat_30, &src, &dst);
  GXInitLightDir(pLo, dst.x, dst.y, dst.z);
  Distance3 = GetDistance3(&obj_pos, &vec2);
  v4 = pLi->Radius_1C + obj_size;
  Distance32 = Distance3;
  if ( v4 - pLi->TypeFree_38.Type03.Edge_10 > Distance3 || (obj_flag & 1) == 0 || 0.0 == pLi->Radius_1C )
  {
    Intensity = pLi->Intensity_24;
  }
  else if ( Distance32 >= v4 )
  {
    Intensity = 0.001;
  }
  else
  {
    Intensity = (v4 - Distance32) * pLi->Intensity_24 / pLi->TypeFree_38.Type03.Edge_10;
  }
  Intensity2 = Intensity;
  GXInitLightSpot(pLo, pLi->TypeFree_38.Type03.CutOff_C, (GXSpotFn)2);
  GXInitLightDistAttn(pLo, 5000.0, Intensity2, (GXDistAttnFn)2);
}

//======================================================================
// lightSetCustom
// FO: 0x002EAED0 | RVA: 0x002EBAD0 | VA: 0x006EBAD0 | address: VERIFIED
// 1.1.0 FO: 0x002EB830 | RVA: 0x002EC430 | VA: 0x006EC430 | code: same
// called by: nobody found
//======================================================================
void lightSetCustom(cLight *pLi, GXLightObj *pLo)
{
  Vec src;
  Vec dst;

  cLight::getNormal(pLi, (Vec *)&pLi->TypeFree_38, &src);
  PSMTXMultVecSR(pG->Camera_74.v_mat_30, &src, &dst);
  GXInitLightDir(pLo, dst.x, dst.y, dst.z);
  GXInitLightAttn(
    pLo,
    pLi->TypeFree_38.Type04.A0_C,
    pLi->TypeFree_38.Type04.A1_10,
    pLi->TypeFree_38.Type04.A2_14,
    pLi->TypeFree_38.Type04.K0_18,
    pLi->TypeFree_38.Type04.K1_1C,
    pLi->TypeFree_38.Type04.K2_20);
}

//======================================================================
// lightSetParallel
// FO: 0x002EAFA0 | RVA: 0x002EBBA0 | VA: 0x006EBBA0 | address: VERIFIED
// 1.1.0 FO: 0x002EB900 | RVA: 0x002EC500 | VA: 0x006EC500 | code: same
// called by: nobody found
//======================================================================
void lightSetParallel(cLight *pLi, GXLightObj *pLo)
{
  cLight_TypeFree *p_TypeFree;
  float Pos_y;
  float Pos_z;
  float World_y;
  float World_z;
  double v7;
  double Intensity;
  double v9;
  f32 a1;
  f32 a2;
  f32 y;
  f32 z;
  float Distance3;
  f32 Intensity2;
  Vec vec2;
  Vec b;
  float inv[3][4];

  p_TypeFree = &pLi->TypeFree_38;
  if ( (pLi->TypeFree_38.Type05.Flag_C & 1) != 0 )
  {
    PSMTXInverse(pG->Camera_74.v_mat_30, inv);
    PSMTXMultVecSR(inv, (const Vec *)p_TypeFree, &b);
  }
  else
  {
    Pos_y = pLi->TypeFree_38.Type05.Pos_0.y;
    Pos_z = pLi->TypeFree_38.Type05.Pos_0.z;
    b.x = p_TypeFree->Type05.Pos_0.x;
    b.y = Pos_y;
    b.z = Pos_z;
  }
  PSVECAdd(&obj_pos, &b, &b);
  PSMTXMultVec(pG->Camera_74.v_mat_30, &b, &b);
  GXInitLightPos(pLo, b.x, b.y, b.z);
  World_y = pLi->World_144.y;
  World_z = pLi->World_144.z;
  vec2.x = pLi->World_144.x;
  vec2.y = World_y;
  vec2.z = World_z;
  Distance3 = GetDistance3(&obj_pos, &vec2);
  v7 = pLi->Radius_1C + obj_size;
  if ( v7 - pLi->TypeFree_38.Type05.Edge_10 > Distance3 || (obj_flag & 1) == 0 || 0.0 == pLi->Radius_1C )
  {
    v9 = 0.0;
    Intensity = pLi->Intensity_24;
  }
  else if ( Distance3 >= v7 )
  {
    v9 = 0.0;
    Intensity = 0.001;
  }
  else
  {
    Intensity = (v7 - Distance3) * pLi->Intensity_24 / pLi->TypeFree_38.Type05.Edge_10;
    v9 = 0.0;
  }
  Intensity2 = Intensity;
  z = v9;
  y = v9;
  a2 = v9;
  a1 = v9;
  GXInitLightAttn(pLo, Intensity2, a1, a2, 1.0, y, z);
}

//======================================================================
// lightSetSpotQuad
// FO: 0x002EB170 | RVA: 0x002EBD70 | VA: 0x006EBD70 | address: VERIFIED
// 1.1.0 FO: 0x002EBAD0 | RVA: 0x002EC6D0 | VA: 0x006EC6D0 | code: same
// called by: nobody found
//======================================================================
void lightSetSpotQuad(cLight *pLi, GXLightObj *pLo)
{
  float y;
  float z;
  double v4;
  double Distance32;
  double Intensity;
  double v7;
  f32 nz;
  float Distance3;
  float Intensity2;
  float v11;
  f32 k0;
  Vec src;
  Vec vec2;
  Vec dst;

  y = pLi->World_144.y;
  z = pLi->World_144.z;
  vec2.x = pLi->World_144.x;
  vec2.y = y;
  vec2.z = z;
  cLight::getNormal(pLi, (Vec *)&pLi->TypeFree_38, &src);
  PSMTXMultVecSR(pG->Camera_74.v_mat_30, &src, &dst);
  GXInitLightDir(pLo, dst.x, dst.y, dst.z);
  Distance3 = GetDistance3(&obj_pos, &vec2);
  v4 = pLi->Radius_1C + obj_size;
  Distance32 = Distance3;
  if ( v4 - pLi->TypeFree_38.Type03.Edge_10 > Distance3 || (obj_flag & 1) == 0 || 0.0 == pLi->Radius_1C )
  {
    Intensity = pLi->Intensity_24;
  }
  else if ( Distance32 >= v4 )
  {
    Intensity = 0.001;
  }
  else
  {
    Intensity = (v4 - Distance32) * pLi->Intensity_24 / pLi->TypeFree_38.Type03.Edge_10;
  }
  Intensity2 = Intensity;
  GXInitLightSpot(pLo, pLi->TypeFree_38.Type03.CutOff_C, (GXSpotFn)2);
  v7 = Intensity2;
  if ( 0.0 == pLi->Radius_1C )
    v11 = 0.0;
  else
    v11 = (pLi->Intensity_24 - 0.1000000014901161) / 0.1000000014901161 / (pLi->Radius_1C * pLi->Radius_1C) / v7;
  nz = v11;
  k0 = 1.0 / v7;
  GXInitLightAttnK(pLo, k0, 0.0, nz);
}

//======================================================================
// lightSetLocalAmb
// FO: 0x002EB330 | RVA: 0x002EBF30 | VA: 0x006EBF30 | address: VERIFIED
// 1.1.0 FO: 0x002EBC90 | RVA: 0x002EC890 | VA: 0x006EC890 | code: same
// called by: LightSetModel, commonClothLightSet, commonWaterLightSet
// call: void __usercall lightSetLocalAmb(cLight *pLi@<esi>, GXColor *lamb@<edi>)
//======================================================================
void lightSetLocalAmb(cLight *pLi, GXColor *lamb)
{
  float y;
  float z;
  double Radius;
  double Distance32;
  double v6;
  GXColor DispCol;
  uint32_t v8;
  u8 b;
  float Distance3;
  float v11;
  uint32_t v12;
  Vec vec2;

  y = pLi->World_144.y;
  z = pLi->World_144.z;
  vec2.x = pLi->World_144.x;
  vec2.y = y;
  vec2.z = z;
  Distance3 = GetDistance3(&obj_pos, &vec2);
  Radius = obj_size + pLi->Radius_1C;
  Distance32 = Distance3;
  if ( Radius - pLi->TypeFree_38.Type00.Edge_0 > Distance3 || (obj_flag & 1) == 0 || 0.0 == pLi->Radius_1C )
  {
    DispCol = pLi->DispCol_13C;
    v12 = (uint32_t)DispCol;
  }
  else if ( Distance32 >= Radius )
  {
    DispCol.r = 0;
    v12 = 0;
  }
  else
  {
    v11 = (Radius - Distance32) / pLi->TypeFree_38.Type00.Edge_0;
    v6 = v11;
    v12 = (int)((double)pLi->DispCol_13C.r * v11);
    DispCol.r = v12;
    BYTE1(v12) = (int)((double)pLi->DispCol_13C.g * v6);
    BYTE2(v12) = (int)(v6 * (double)pLi->DispCol_13C.b);
  }
  if ( lamb->r > DispCol.r )
    DispCol.r = lamb->r;
  lamb->r = DispCol.r;
  v8 = v12 >> 8;
  if ( lamb->g > BYTE1(v12) )
    LOBYTE(v8) = lamb->g;
  b = lamb->b;
  lamb->g = v8;
  if ( b <= BYTE2(v12) )
    lamb->b = BYTE2(v12);
  else
    lamb->b = b;
}

//======================================================================
// lightSetColor
// FO: 0x002EB520 | RVA: 0x002EC120 | VA: 0x006EC120 | address: VERIFIED
// 1.1.0 FO: 0x002EBE80 | RVA: 0x002ECA80 | VA: 0x006ECA80 | code: same
// called by: LightSetModel, commonClothLightSet, commonEspLightSet, commonWaterLightSet
// call: void __usercall lightSetColor(GXLightObj *lobj, cLight *pLi@<eax>, cModel *pMod@<ecx>)
//======================================================================
void lightSetColor(GXLightObj *lobj, cLight *pLi, cModel *pMod)
{
  double a;
  uint32_t LightFlag;
  double v5;
  double v6;
  double v7;
  float r;
  float v9;
  float g;
  float v11;
  float b;
  float v13;
  float color;
  GXColor colora;

  r = (float)pLi->DispCol_13C.r;
  g = (float)pLi->DispCol_13C.g;
  b = (float)pLi->DispCol_13C.b;
  a = (double)pLi->DispCol_13C.a;
  v9 = r * a * 0.0078125;
  v11 = g * a * 0.0078125;
  v13 = a * b * 0.0078125;
  if ( pMod )
  {
    LightFlag = pMod->State_30C.m_LightFlag_4;
    if ( (LightFlag & 1) != 0 && (LightFlag & 2) != 0 && pMod->State_30C.m_LightNo_8 == pLi->LitIndex_140 )
    {
      color = pMod->State_30C.m_LightPow_C;
      v9 = color * v9;
      v11 = color * v11;
      v13 = color * v13;
    }
  }
  if ( v9 >= 0.0 )
  {
    v5 = 255.0;
    if ( v9 > 255.0 )
      v9 = 255.0;
    v6 = 0.0;
    v7 = 255.0;
  }
  else
  {
    v5 = 255.0;
    v6 = 0.0;
    v7 = 255.0;
    v9 = 0.0;
  }
  if ( v11 >= v6 )
  {
    if ( v11 > v5 )
      v11 = v7;
  }
  else
  {
    v11 = v6;
  }
  if ( v13 >= v6 )
  {
    if ( v13 <= v5 )
      goto LABEL_19;
  }
  else
  {
    v7 = v6;
  }
  v13 = v7;
LABEL_19:
  colora.r = (int)v9;
  colora.a = 0x80;
  colora.g = (int)v11;
  colora.b = (int)v13;
  GXInitLightColor(lobj, colora);
}

//======================================================================
// lightSetAmbient
// FO: 0x002EB730 | RVA: 0x002EC330 | VA: 0x006EC330 | address: VERIFIED
// 1.1.0 FO: 0x002EC090 | RVA: 0x002ECC90 | VA: 0x006ECC90 | code: same
// called by: nobody found
// call: void __usercall lightSetAmbient(GXColor *col0@<eax>)
//======================================================================
void lightSetAmbient(GXColor *col0)
{
  GXSetChanAmbColor((GXChannelID)4, *col0);
}

//======================================================================
// LightDisable
// FO: 0x002EB750 | RVA: 0x002EC350 | VA: 0x006EC350 | address: VERIFIED
// 1.1.0 FO: 0x002EC0B0 | RVA: 0x002ECCB0 | VA: 0x006ECCB0 | code: same
// called by: LightSetModel
//======================================================================
void LightDisable()
{
  GXLoadLightObjImm(&lightObjBlack, (GXLightID)1);
  GXSetNumChans(1u);
  GXSetChanCtrl((GXChannelID)0, 1, (GXColorSrc)0, (GXColorSrc)0, 1u, (GXDiffuseFn)2, (GXAttnFn)1);
  GXSetChanCtrl((GXChannelID)2, 0, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)2, (GXAttnFn)2);
  GXSetChanMatColor((GXChannelID)4, (GXColor)0xFF000000);
  GXSetChanAmbColor((GXChannelID)4, (GXColor)0xFF000000);
}

//======================================================================
// LightSetModel
// FO: 0x002EB7D0 | RVA: 0x002EC3D0 | VA: 0x006EC3D0 | address: VERIFIED
// 1.1.0 FO: 0x002EC130 | RVA: 0x002ECD30 | VA: 0x006ECD30 | code: same
// called by: ModelRender
//======================================================================
void LightSetModel(cModel *pMod)
{
  cModel *model;
  cModelInfo *pModelInfo;
  int v3;
  double y;
  uint8_t Flag;
  u8 r;
  int v7;
  GXLightObj *p_lt_obj;
  cLight *pLight;
  uint8_t EnableMask;
  cLightEnv *EnvPtr;
  cLightEnv *lightEnv;
  cLightEnv *lightEnv2;
  cLightEnv *lightEnv3;
  u8 b;
  cLightEnv *lightEnv4;
  cLightEnv *lightEnv5;
  u8 v18;
  uint8_t AddAmb_b;
  cModelData *modelData_addr;
  int v21;
  cModelInfo *modelInfo;
  int v23;
  GXLightID light;
  uint32_t light_mask;
  GXColor amb_color;
  Vec src;
  GXLightObj lt_obj;

  model = pMod;
  pModelInfo = pMod->pModelInfo_15C;
  v3 = ~(uint8_t)(pMod->be_flag_4 >> 0xC) & 8;
  modelInfo = pModelInfo;
  v21 = v3;
  modelData_addr = pModelInfo->modelData_addr_C;
  if ( (pMod->LightInfo_164.Flag_51 & 4) != 0 )
  {
    LightDisable();
    return;
  }
  obj_pos = pMod->childParts_F4->world_70;
  if ( pMod->LightInfo_164.Size_64.y >= (double)pMod->LightInfo_164.Size_64.x )
    y = pMod->LightInfo_164.Size_64.y;
  else
    y = pMod->LightInfo_164.Size_64.x;
  Flag = pMod->LightInfo_164.Flag_51;
  obj_size = y;
  r = 0;
  light = 1;
  obj_flag = (Flag & 3) != 2;
  v7 = 0;
  light_mask = 0;
  amb_color = 0;
  v23 = 0;
  if ( v3 <= 0 )
    goto LABEL_15;
  p_lt_obj = &lt_obj;
  do
  {
    pLight = model->LightInfo_164.pLight_30[v7];
    if ( pLight )
    {
      if ( pLight->Type_D == 7 )
      {
        lightSetLocalAmb(pLight, &amb_color);
        model = pMod;
      }
      else
      {
        light_mask |= light;
        src = pLight->World_144;
        PSMTXMultVec(pG->Camera_74.v_mat_30, &src, &src);
        GXInitLightPos(p_lt_obj, src.x, src.y, src.z);
        lightSetColor(p_lt_obj, pLight, model);
        GXInitLightDir(p_lt_obj, 0.0, 0.0, 1.0);
        funcLightParam_645[pLight->Type_D](pLight, p_lt_obj);
        GXLoadLightObjImm(p_lt_obj, light);
      }
      v3 = v21;
    }
    v7 = v23 + 1;
    ++p_lt_obj;
    v23 = v7;
    light = __ROL4__(light, 1);
  }
  while ( v7 < v3 );
  r = amb_color.r;
  pModelInfo = modelInfo;
  if ( !light_mask )
  {
LABEL_15:
    GXLoadLightObjImm(&lightObjBlack, (GXLightID)1);
    light_mask = 1;
  }
  GXSetNumChans(1u);
  if ( (modelData_addr->flag_20 & 0x40000000) != 0 )
  {
    GXSetChanCtrl((GXChannelID)0, 1, (GXColorSrc)1, (GXColorSrc)0, light_mask, (GXDiffuseFn)2, (GXAttnFn)1);
    GXSetChanCtrl((GXChannelID)2, 0, (GXColorSrc)1, (GXColorSrc)1, 0, (GXDiffuseFn)2, (GXAttnFn)2);
    GXSetChanMatColor((GXChannelID)4, pModelInfo->color_8C);
    return;
  }
  GXSetChanCtrl((GXChannelID)0, 1, (GXColorSrc)0, (GXColorSrc)0, light_mask, (GXDiffuseFn)2, (GXAttnFn)1);
  GXSetChanCtrl((GXChannelID)2, 0, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)2, (GXAttnFn)2);
  EnableMask = model->LightInfo_164.EnableMask_50;
  if ( (EnableMask & 0x10) != 0 )
  {
    if ( cLightMgr::getEnvPtr(&LightMgr)->AmbientScr_0.r > r )
    {
      r = cLightMgr::getEnvPtr(&LightMgr)->AmbientScr_0.r;
      amb_color.r = r;
    }
    EnvPtr = cLightMgr::getEnvPtr(&LightMgr);
    if ( EnvPtr->AmbientScr_0.g > amb_color.g )
      amb_color.g = cLightMgr::getEnvPtr(&LightMgr)->AmbientScr_0.g;
    lightEnv = cLightMgr::getEnvPtr(&LightMgr);
    if ( lightEnv->AmbientScr_0.b > amb_color.b )
      amb_color.b = cLightMgr::getEnvPtr(&LightMgr)->AmbientScr_0.b;
  }
  else
  {
    if ( (EnableMask & 8) != 0 )
    {
      if ( cLightMgr::getEnvPtr(&LightMgr)->AmbientEm_FC.r > r )
      {
        r = cLightMgr::getEnvPtr(&LightMgr)->AmbientEm_FC.r;
        amb_color.r = r;
      }
      lightEnv2 = cLightMgr::getEnvPtr(&LightMgr);
      if ( lightEnv2->AmbientEm_FC.g > amb_color.g )
        amb_color.g = cLightMgr::getEnvPtr(&LightMgr)->AmbientEm_FC.g;
      lightEnv3 = cLightMgr::getEnvPtr(&LightMgr);
      if ( lightEnv3->AmbientEm_FC.b <= amb_color.b )
        goto LABEL_39;
      b = cLightMgr::getEnvPtr(&LightMgr)->AmbientEm_FC.b;
    }
    else
    {
      if ( LOBYTE(cLightMgr::getEnvPtr(&LightMgr)->lod_bias_F8) > r )
      {
        r = LOBYTE(cLightMgr::getEnvPtr(&LightMgr)->lod_bias_F8);
        amb_color.r = r;
      }
      lightEnv4 = cLightMgr::getEnvPtr(&LightMgr);
      if ( BYTE1(lightEnv4->lod_bias_F8) > amb_color.g )
        amb_color.g = BYTE1(cLightMgr::getEnvPtr(&LightMgr)->lod_bias_F8);
      lightEnv5 = cLightMgr::getEnvPtr(&LightMgr);
      if ( BYTE2(lightEnv5->lod_bias_F8) <= amb_color.b )
        goto LABEL_39;
      b = BYTE2(cLightMgr::getEnvPtr(&LightMgr)->lod_bias_F8);
    }
    amb_color.b = b;
  }
LABEL_39:
  if ( (model->be_flag_4 & 8) != 0 )
  {
    v18 = model->AddAmb_r_139 + r;
    AddAmb_b = model->AddAmb_b_13B;
    amb_color.g += model->AddAmb_g_13A;
    amb_color.b += AddAmb_b;
    amb_color.r = v18;
  }
  GXSetChanAmbColor((GXChannelID)4, amb_color);
  GXSetChanMatColor((GXChannelID)4, pModelInfo->color_8C);
}

//======================================================================
// commonClothLightSet
// FO: 0x002EBD90 | RVA: 0x002EC990 | VA: 0x006EC990 | address: VERIFIED
// 1.1.0 FO: 0x002EC6F0 | RVA: 0x002ED2F0 | VA: 0x006ED2F0 | code: same
// called by: Espgen43_TransSub, clothTrans
//======================================================================
void commonClothLightSet(cLight **pLightData, int data_num, Vec pos, float size)
{
  int v4;
  GXLightObj *p_lt_obj;
  cLight *pLi;
  cLightEnv *EnvPtr;
  cLightEnv *lightEnv;
  cLightEnv *lightEnv2;
  int v10;
  uint32_t light_mask;
  GXColor mat_color;
  GXColor amb_color;
  Vec src;
  GXLightObj lt_obj;

  obj_size = size;
  v4 = 0;
  obj_flag = 0;
  obj_pos = pos;
  light_mask = 0;
  amb_color = 0;
  v10 = 0;
  mat_color = (GXColor)1;
  if ( data_num <= 0 )
    goto LABEL_9;
  p_lt_obj = &lt_obj;
  do
  {
    pLi = pLightData[v4];
    if ( pLi )
    {
      if ( pLi->Type_D == 7 )
      {
        lightSetLocalAmb(pLi, &amb_color);
        v4 = v10;
      }
      else
      {
        light_mask |= *(uint32_t *)&mat_color;
        src = pLi->World_144;
        PSMTXMultVec(pG->Camera_74.v_mat_30, &src, &src);
        GXInitLightPos(p_lt_obj, src.x, src.y, src.z);
        lightSetColor(p_lt_obj, pLi, 0);
        GXInitLightDir(p_lt_obj, 0.0, 0.0, 1.0);
        funcs_6ED430[pLi->Type_D](pLi, p_lt_obj);
        GXLoadLightObjImm(p_lt_obj, *(GXLightID *)&mat_color);
      }
    }
    ++v4;
    ++p_lt_obj;
    v10 = v4;
    mat_color = (GXColor)__ROL4__(mat_color, 1);
  }
  while ( v4 < data_num );
  if ( !light_mask )
  {
LABEL_9:
    GXLoadLightObjImm(&lightObjBlack, (GXLightID)1);
    light_mask = 1;
  }
  GXSetNumChans(1u);
  GXSetChanCtrl((GXChannelID)0, 1, (GXColorSrc)0, (GXColorSrc)0, light_mask, (GXDiffuseFn)2, (GXAttnFn)1);
  GXSetChanCtrl((GXChannelID)2, 0, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)2, (GXAttnFn)2);
  EnvPtr = cLightMgr::getEnvPtr(&LightMgr);
  if ( EnvPtr->AmbientScr_0.r > amb_color.r )
    amb_color.r = cLightMgr::getEnvPtr(&LightMgr)->AmbientScr_0.r;
  lightEnv = cLightMgr::getEnvPtr(&LightMgr);
  if ( lightEnv->AmbientScr_0.g > amb_color.g )
    amb_color.g = cLightMgr::getEnvPtr(&LightMgr)->AmbientScr_0.g;
  lightEnv2 = cLightMgr::getEnvPtr(&LightMgr);
  if ( lightEnv2->AmbientScr_0.b > amb_color.b )
    amb_color.b = cLightMgr::getEnvPtr(&LightMgr)->AmbientScr_0.b;
  GXSetChanAmbColor((GXChannelID)4, amb_color);
  GXSetChanMatColor((GXChannelID)4, (GXColor)0xFFFFFFFF);
  GXSetChanCtrl((GXChannelID)2, 0, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)2, (GXAttnFn)2);
}

//======================================================================
// commonWaterLightSet
// FO: 0x002EC0C0 | RVA: 0x002ECCC0 | VA: 0x006ECCC0 | address: VERIFIED
// 1.1.0 FO: 0x002ECA20 | RVA: 0x002ED620 | VA: 0x006ED620 | code: same
// called by: Espgen42_TransSub, Espgen45_TransSub
//======================================================================
void commonWaterLightSet(cLight **pLightData, int data_num, uint8_t pow)
{
  int v3;
  GXLightID light;
  GXLightObj *p_lt_obj;
  cLight *pLi;
  cLightEnv *EnvPtr;
  cLightEnv *lightEnv;
  cLightEnv *lightEnv2;
  int v10;
  int __rol4__Ret;
  u8 a;
  uint32_t light_mask;
  GXColor amb_color;
  Vec src;
  GXLightObj lt_obj;

  v3 = 0;
  light = 1;
  obj_flag = 0;
  light_mask = 0;
  amb_color = 0;
  v10 = 0;
  __rol4__Ret = 1;
  if ( data_num <= 0 )
    goto LABEL_10;
  p_lt_obj = &lt_obj;
  while ( 1 )
  {
    pLi = pLightData[v3];
    if ( pLi )
    {
      if ( pLi->Type_D == 7 )
      {
        lightSetLocalAmb(pLi, &amb_color);
        light = __rol4__Ret;
      }
      else
      {
        light_mask |= light;
        src = pLi->World_144;
        PSMTXMultVec(pG->Camera_74.v_mat_30, &src, &src);
        GXInitLightPos(p_lt_obj, src.x, src.y, src.z);
        a = pLi->DispCol_13C.a;
        pLi->DispCol_13C.a = (uint16_t)(pow * a) >> 8;
        lightSetColor(p_lt_obj, pLi, 0);
        pLi->DispCol_13C.a = a;
        GXInitLightDir(p_lt_obj, 0.0, 0.0, 1.0);
        funcLightParam_605[pLi->Type_D](pLi, p_lt_obj);
        GXLoadLightObjImm(p_lt_obj, light);
      }
    }
    v3 = v10 + 1;
    ++p_lt_obj;
    v10 = v3;
    __rol4__Ret = __ROL4__(light, 1);
    if ( v3 >= data_num )
      break;
    light = __rol4__Ret;
  }
  if ( !light_mask )
  {
LABEL_10:
    GXLoadLightObjImm(&lightObjBlack, (GXLightID)1);
    light_mask = 1;
  }
  GXSetNumChans(1u);
  GXSetChanCtrl((GXChannelID)0, 1, (GXColorSrc)0, (GXColorSrc)0, light_mask, (GXDiffuseFn)2, (GXAttnFn)1);
  GXSetChanCtrl((GXChannelID)2, 0, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)2, (GXAttnFn)2);
  EnvPtr = cLightMgr::getEnvPtr(&LightMgr);
  if ( EnvPtr->AmbientScr_0.r > amb_color.r )
    amb_color.r = cLightMgr::getEnvPtr(&LightMgr)->AmbientScr_0.r;
  lightEnv = cLightMgr::getEnvPtr(&LightMgr);
  if ( lightEnv->AmbientScr_0.g > amb_color.g )
    amb_color.g = cLightMgr::getEnvPtr(&LightMgr)->AmbientScr_0.g;
  lightEnv2 = cLightMgr::getEnvPtr(&LightMgr);
  if ( lightEnv2->AmbientScr_0.b > amb_color.b )
    amb_color.b = cLightMgr::getEnvPtr(&LightMgr)->AmbientScr_0.b;
  GXSetChanAmbColor((GXChannelID)4, amb_color);
  GXSetChanMatColor((GXChannelID)4, (GXColor)0xFFFFFFFF);
  GXSetChanCtrl((GXChannelID)2, 0, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)2, (GXAttnFn)2);
}

//======================================================================
// commonEspLightSet
// FO: 0x002EC410 | RVA: 0x002ED010 | VA: 0x006ED010 | address: VERIFIED
// 1.1.0 FO: 0x002ECD70 | RVA: 0x002ED970 | VA: 0x006ED970 | code: same
// called by: cEsp::ChannelSet
//======================================================================
void commonEspLightSet(ESP_LIGHT_ENV *pLightDataAddr, int data_num)
{
  int v2;
  GXLightID __rol4__Ret;
  GXLightObj *p_lt_obj;
  cLight *LightData;
  cLightEnv *EnvPtr;
  int v7;
  uint32_t light_mask;
  Vec dst;
  GXLightObj lt_obj;

  v2 = 0;
  obj_flag = 0;
  light_mask = 0;
  v7 = 0;
  __rol4__Ret = 1;
  if ( data_num <= 0 )
    goto LABEL_7;
  p_lt_obj = &lt_obj;
  do
  {
    LightData = pLightDataAddr->LightData_0[v2];
    if ( LightData )
    {
      light_mask |= __rol4__Ret;
      PSMTXMultVec(pG->Camera_74.v_mat_30, &LightData->Pos_10, &dst);
      GXInitLightPos(p_lt_obj, dst.x, dst.y, dst.z);
      lightSetColor(p_lt_obj, LightData, 0);
      GXInitLightDir(p_lt_obj, 0.0, 0.0, 1.0);
      funcLightParam_609[LightData->Type_D](LightData, p_lt_obj);
      GXLoadLightObjImm(p_lt_obj, __rol4__Ret);
      v2 = v7;
    }
    ++v2;
    ++p_lt_obj;
    __rol4__Ret = __ROL4__(__rol4__Ret, 1);
    v7 = v2;
  }
  while ( v2 < data_num );
  if ( !light_mask )
  {
LABEL_7:
    GXLoadLightObjImm(&lightObjBlack, (GXLightID)1);
    light_mask = 1;
  }
  GXSetNumChans(1u);
  GXSetChanCtrl((GXChannelID)0, 1, (GXColorSrc)0, (GXColorSrc)0, light_mask, (GXDiffuseFn)0, (GXAttnFn)1);
  GXSetChanCtrl((GXChannelID)2, 0, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)2, (GXAttnFn)2);
  EnvPtr = cLightMgr::getEnvPtr(&LightMgr);
  GXSetChanAmbColor((GXChannelID)4, EnvPtr->AmbientEm_FC);
}

