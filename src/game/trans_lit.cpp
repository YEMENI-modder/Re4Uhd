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
void __cdecl LightSetInit()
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
void __cdecl lightSetConstant(cLight *pLi, GXLightObj *pLo)
{
  float y; // ecx
  float z; // edx
  double v4; // st7
  double Intensity_24; // st6
  double v6; // st7
  f32 a1; // [esp+4h] [ebp-30h]
  f32 a2; // [esp+8h] [ebp-2Ch]
  f32 v9; // [esp+10h] [ebp-24h]
  f32 v10; // [esp+14h] [ebp-20h]
  float Distance3; // [esp+20h] [ebp-14h]
  float a0; // [esp+20h] [ebp-14h]
  Vec v1; // [esp+24h] [ebp-10h] BYREF

  y = pLi->World_144.y;
  z = pLi->World_144.z;
  v1.x = pLi->World_144.x;
  v1.y = y;
  v1.z = z;
  Distance3 = GetDistance3(&obj_pos, &v1);
  v4 = obj_size + pLi->Radius_1C;
  if ( v4 - pLi->TypeFree_38.Type00.Edge_0 > Distance3 || (obj_flag & 1) == 0 || 0.0 == pLi->Radius_1C )
  {
    v6 = 0.0;
    Intensity_24 = pLi->Intensity_24;
    goto LABEL_8;
  }
  if ( Distance3 < v4 )
  {
    Intensity_24 = (v4 - Distance3) * pLi->Intensity_24 / pLi->TypeFree_38.Type00.Edge_0;
    v6 = 0.0;
LABEL_8:
    a0 = Intensity_24;
    goto LABEL_9;
  }
  v6 = 0.0;
  a0 = 0.0;
LABEL_9:
  v10 = v6;
  v9 = v6;
  a2 = v6;
  a1 = v6;
  GXInitLightAttn(pLo, a0, a1, a2, 1.0, v9, v10);
}

//======================================================================
// lightSetLinear
// FO: 0x002EAB20 | RVA: 0x002EB720 | VA: 0x006EB720 | address: VERIFIED
// 1.1.0 FO: 0x002EB480 | RVA: 0x002EC080 | VA: 0x006EC080 | code: same
// called by: nobody found
//======================================================================
void __cdecl lightSetLinear(cLight *pLi, GXLightObj *pLo)
{
  float y; // ecx
  float z; // edx
  bool v4; // c3
  double v5; // st7
  f32 a1; // [esp+4h] [ebp-34h]
  f32 a2; // [esp+8h] [ebp-30h]
  f32 v8; // [esp+10h] [ebp-28h]
  f32 v9; // [esp+14h] [ebp-24h]
  double Radius_1C; // [esp+20h] [ebp-18h]
  float a0; // [esp+24h] [ebp-14h]
  Vec v1; // [esp+28h] [ebp-10h] BYREF

  y = pLi->World_144.y;
  z = pLi->World_144.z;
  v4 = 0.0 == pLi->Radius_1C;
  v1.x = pLi->World_144.x;
  v1.y = y;
  v1.z = z;
  v5 = 0.0;
  if ( v4 )
  {
    a0 = pLi->Intensity_24;
  }
  else
  {
    Radius_1C = pLi->Radius_1C;
    *((float *)&Radius_1C + 1) = Radius_1C - GetDistance3(&obj_pos, &v1);
    a0 = pLi->Intensity_24 * *((float *)&Radius_1C + 1) / pLi->Radius_1C;
    v5 = 0.0;
  }
  v9 = v5;
  v8 = v5;
  a2 = v5;
  a1 = v5;
  GXInitLightAttn(pLo, a0, a1, a2, 1.0, v8, v9);
}

//======================================================================
// lightSetQuadratic
// FO: 0x002EAC00 | RVA: 0x002EB800 | VA: 0x006EB800 | address: VERIFIED
// 1.1.0 FO: 0x002EB560 | RVA: 0x002EC160 | VA: 0x006EC160 | code: same
// called by: nobody found
//======================================================================
void __cdecl lightSetQuadratic(cLight *pLi, GXLightObj *pLo)
{
  float y; // ecx
  float z; // edx
  double v4; // st7
  double Intensity_24; // st6
  double v6; // st7
  f32 a1; // [esp+4h] [ebp-34h]
  f32 a2; // [esp+8h] [ebp-30h]
  f32 v9; // [esp+10h] [ebp-28h]
  f32 a0; // [esp+20h] [ebp-18h]
  float Distance3; // [esp+24h] [ebp-14h]
  float v12; // [esp+24h] [ebp-14h]
  Vec v1; // [esp+28h] [ebp-10h] BYREF

  y = pLi->World_144.y;
  z = pLi->World_144.z;
  v1.x = pLi->World_144.x;
  v1.y = y;
  v1.z = z;
  Distance3 = GetDistance3(&obj_pos, &v1);
  v4 = obj_size + pLi->Radius_1C;
  if ( v4 - pLi->TypeFree_38.Type00.Edge_0 > Distance3 || (obj_flag & 1) == 0 || 0.0 == pLi->Radius_1C )
  {
    v6 = 0.0;
    Intensity_24 = pLi->Intensity_24;
  }
  else if ( Distance3 >= v4 )
  {
    v6 = 0.0;
    Intensity_24 = 0.001;
  }
  else
  {
    Intensity_24 = (v4 - Distance3) * pLi->Intensity_24 / pLi->TypeFree_38.Type00.Edge_0;
    v6 = 0.0;
  }
  if ( v6 == pLi->Radius_1C )
    v12 = v6;
  else
    v12 = (pLi->Intensity_24 - 0.1000000014901161) / 0.1000000014901161 / (pLi->Radius_1C * pLi->Radius_1C);
  v9 = v6;
  a2 = v6;
  a1 = v6;
  a0 = Intensity_24;
  GXInitLightAttn(pLo, a0, a1, a2, 1.0, v9, v12);
}

//======================================================================
// lightSetSpotlight
// FO: 0x002EAD60 | RVA: 0x002EB960 | VA: 0x006EB960 | address: VERIFIED
// 1.1.0 FO: 0x002EB6C0 | RVA: 0x002EC2C0 | VA: 0x006EC2C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl lightSetSpotlight(cLight *pLi, GXLightObj *pLo)
{
  float y; // ecx
  float z; // edx
  double v4; // st7
  double v5; // st6
  double Intensity_24; // st7
  float Distance3; // [esp+18h] [ebp-2Ch]
  f32 v8; // [esp+18h] [ebp-2Ch]
  Vec src; // [esp+1Ch] [ebp-28h] BYREF
  Vec v1; // [esp+28h] [ebp-1Ch] BYREF
  Vec dst; // [esp+34h] [ebp-10h] BYREF

  y = pLi->World_144.y;
  z = pLi->World_144.z;
  v1.x = pLi->World_144.x;
  v1.y = y;
  v1.z = z;
  cLight::getNormal(pLi, (Vec *)&pLi->TypeFree_38, &src);
  PSMTXMultVecSR(pG->Camera_74.v_mat_30, &src, &dst);
  GXInitLightDir(pLo, dst.x, dst.y, dst.z);
  Distance3 = GetDistance3(&obj_pos, &v1);
  v4 = pLi->Radius_1C + obj_size;
  v5 = Distance3;
  if ( v4 - pLi->TypeFree_38.Type03.Edge_10 > Distance3 || (obj_flag & 1) == 0 || 0.0 == pLi->Radius_1C )
  {
    Intensity_24 = pLi->Intensity_24;
  }
  else if ( v5 >= v4 )
  {
    Intensity_24 = 0.001;
  }
  else
  {
    Intensity_24 = (v4 - v5) * pLi->Intensity_24 / pLi->TypeFree_38.Type03.Edge_10;
  }
  v8 = Intensity_24;
  GXInitLightSpot(pLo, pLi->TypeFree_38.Type03.CutOff_C, (GXSpotFn)2);
  GXInitLightDistAttn(pLo, 5000.0, v8, (GXDistAttnFn)2);
}

//======================================================================
// lightSetCustom
// FO: 0x002EAED0 | RVA: 0x002EBAD0 | VA: 0x006EBAD0 | address: VERIFIED
// 1.1.0 FO: 0x002EB830 | RVA: 0x002EC430 | VA: 0x006EC430 | code: same
// called by: nobody found
//======================================================================
void __cdecl lightSetCustom(cLight *pLi, GXLightObj *pLo)
{
  Vec src; // [esp+20h] [ebp-1Ch] BYREF
  Vec dst; // [esp+2Ch] [ebp-10h] BYREF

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
void __cdecl lightSetParallel(cLight *pLi, GXLightObj *pLo)
{
  cLight_TypeFree *p_TypeFree_38; // edi
  float v3; // edx
  float v4; // eax
  float v5; // ecx
  float v6; // edx
  double v7; // st7
  double Intensity_24; // st6
  double v9; // st7
  f32 a1; // [esp+4h] [ebp-70h]
  f32 a2; // [esp+8h] [ebp-6Ch]
  f32 y; // [esp+10h] [ebp-64h]
  f32 z; // [esp+14h] [ebp-60h]
  float Distance3; // [esp+24h] [ebp-50h]
  f32 a0; // [esp+24h] [ebp-50h]
  Vec v1; // [esp+28h] [ebp-4Ch] BYREF
  Vec b; // [esp+34h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+40h] [ebp-34h] BYREF

  p_TypeFree_38 = &pLi->TypeFree_38;
  if ( (pLi->TypeFree_38.Type05.Flag_C & 1) != 0 )
  {
    PSMTXInverse(pG->Camera_74.v_mat_30, inv);
    PSMTXMultVecSR(inv, (const Vec *)p_TypeFree_38, &b);
  }
  else
  {
    v3 = pLi->TypeFree_38.Type05.Pos_0.y;
    v4 = pLi->TypeFree_38.Type05.Pos_0.z;
    b.x = p_TypeFree_38->Type05.Pos_0.x;
    b.y = v3;
    b.z = v4;
  }
  PSVECAdd(&obj_pos, &b, &b);
  PSMTXMultVec(pG->Camera_74.v_mat_30, &b, &b);
  GXInitLightPos(pLo, b.x, b.y, b.z);
  v5 = pLi->World_144.y;
  v6 = pLi->World_144.z;
  v1.x = pLi->World_144.x;
  v1.y = v5;
  v1.z = v6;
  Distance3 = GetDistance3(&obj_pos, &v1);
  v7 = pLi->Radius_1C + obj_size;
  if ( v7 - pLi->TypeFree_38.Type05.Edge_10 > Distance3 || (obj_flag & 1) == 0 || 0.0 == pLi->Radius_1C )
  {
    v9 = 0.0;
    Intensity_24 = pLi->Intensity_24;
  }
  else if ( Distance3 >= v7 )
  {
    v9 = 0.0;
    Intensity_24 = 0.001;
  }
  else
  {
    Intensity_24 = (v7 - Distance3) * pLi->Intensity_24 / pLi->TypeFree_38.Type05.Edge_10;
    v9 = 0.0;
  }
  a0 = Intensity_24;
  z = v9;
  y = v9;
  a2 = v9;
  a1 = v9;
  GXInitLightAttn(pLo, a0, a1, a2, 1.0, y, z);
}

//======================================================================
// lightSetSpotQuad
// FO: 0x002EB170 | RVA: 0x002EBD70 | VA: 0x006EBD70 | address: VERIFIED
// 1.1.0 FO: 0x002EBAD0 | RVA: 0x002EC6D0 | VA: 0x006EC6D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl lightSetSpotQuad(cLight *pLi, GXLightObj *pLo)
{
  float y; // ecx
  float z; // edx
  double v4; // st7
  double v5; // st6
  double Intensity_24; // st7
  double v7; // st6
  f32 nz; // [esp+8h] [ebp-3Ch]
  float Distance3; // [esp+18h] [ebp-2Ch]
  float v10; // [esp+18h] [ebp-2Ch]
  float v11; // [esp+18h] [ebp-2Ch]
  f32 v12; // [esp+18h] [ebp-2Ch]
  Vec src; // [esp+1Ch] [ebp-28h] BYREF
  Vec v1; // [esp+28h] [ebp-1Ch] BYREF
  Vec dst; // [esp+34h] [ebp-10h] BYREF

  y = pLi->World_144.y;
  z = pLi->World_144.z;
  v1.x = pLi->World_144.x;
  v1.y = y;
  v1.z = z;
  cLight::getNormal(pLi, (Vec *)&pLi->TypeFree_38, &src);
  PSMTXMultVecSR(pG->Camera_74.v_mat_30, &src, &dst);
  GXInitLightDir(pLo, dst.x, dst.y, dst.z);
  Distance3 = GetDistance3(&obj_pos, &v1);
  v4 = pLi->Radius_1C + obj_size;
  v5 = Distance3;
  if ( v4 - pLi->TypeFree_38.Type03.Edge_10 > Distance3 || (obj_flag & 1) == 0 || 0.0 == pLi->Radius_1C )
  {
    Intensity_24 = pLi->Intensity_24;
  }
  else if ( v5 >= v4 )
  {
    Intensity_24 = 0.001;
  }
  else
  {
    Intensity_24 = (v4 - v5) * pLi->Intensity_24 / pLi->TypeFree_38.Type03.Edge_10;
  }
  v10 = Intensity_24;
  GXInitLightSpot(pLo, pLi->TypeFree_38.Type03.CutOff_C, (GXSpotFn)2);
  v7 = v10;
  if ( 0.0 == pLi->Radius_1C )
    v11 = 0.0;
  else
    v11 = (pLi->Intensity_24 - 0.1000000014901161) / 0.1000000014901161 / (pLi->Radius_1C * pLi->Radius_1C) / v7;
  nz = v11;
  v12 = 1.0 / v7;
  GXInitLightAttnK(pLo, v12, 0.0, nz);
}

//======================================================================
// lightSetLocalAmb
// FO: 0x002EB330 | RVA: 0x002EBF30 | VA: 0x006EBF30 | address: VERIFIED
// 1.1.0 FO: 0x002EBC90 | RVA: 0x002EC890 | VA: 0x006EC890 | code: same
// called by: LightSetModel, commonClothLightSet, commonWaterLightSet
//======================================================================
void __usercall lightSetLocalAmb(cLight *pLi@<esi>, GXColor *lamb@<edi>)
{
  float y; // ecx
  float z; // edx
  double v4; // st7
  double v5; // st6
  double v6; // st7
  GXColor DispCol_13C; // ecx
  unsigned int v8; // eax
  u8 b; // cl
  float Distance3; // [esp+8h] [ebp-14h]
  float v11; // [esp+8h] [ebp-14h]
  unsigned int v12; // [esp+8h] [ebp-14h]
  Vec v1; // [esp+Ch] [ebp-10h] BYREF

  y = pLi->World_144.y;
  z = pLi->World_144.z;
  v1.x = pLi->World_144.x;
  v1.y = y;
  v1.z = z;
  Distance3 = GetDistance3(&obj_pos, &v1);
  v4 = obj_size + pLi->Radius_1C;
  v5 = Distance3;
  if ( v4 - pLi->TypeFree_38.Type00.Edge_0 > Distance3 || (obj_flag & 1) == 0 || 0.0 == pLi->Radius_1C )
  {
    DispCol_13C = pLi->DispCol_13C;
    v12 = (unsigned int)DispCol_13C;
  }
  else if ( v5 >= v4 )
  {
    DispCol_13C.r = 0;
    v12 = 0;
  }
  else
  {
    v11 = (v4 - v5) / pLi->TypeFree_38.Type00.Edge_0;
    v6 = v11;
    v12 = (int)((double)pLi->DispCol_13C.r * v11);
    DispCol_13C.r = v12;
    BYTE1(v12) = (int)((double)pLi->DispCol_13C.g * v6);
    BYTE2(v12) = (int)(v6 * (double)pLi->DispCol_13C.b);
  }
  if ( lamb->r > DispCol_13C.r )
    DispCol_13C.r = lamb->r;
  lamb->r = DispCol_13C.r;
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
//======================================================================
void __usercall lightSetColor(GXLightObj *lobj, cLight *pLi@<eax>, cModel *pMod@<ecx>)
{
  double a; // st7
  uint32_t m_LightFlag_4; // edx
  double v5; // st6
  double v6; // st5
  double v7; // st7
  float r; // [esp+0h] [ebp-18h]
  float v9; // [esp+0h] [ebp-18h]
  float g; // [esp+4h] [ebp-14h]
  float v11; // [esp+4h] [ebp-14h]
  float b; // [esp+8h] [ebp-10h]
  float v13; // [esp+8h] [ebp-10h]
  float color; // [esp+10h] [ebp-8h]
  GXColor colora; // [esp+10h] [ebp-8h]

  r = (float)pLi->DispCol_13C.r;
  g = (float)pLi->DispCol_13C.g;
  b = (float)pLi->DispCol_13C.b;
  a = (double)pLi->DispCol_13C.a;
  v9 = r * a * 0.0078125;
  v11 = g * a * 0.0078125;
  v13 = a * b * 0.0078125;
  if ( pMod )
  {
    m_LightFlag_4 = pMod->State_30C.m_LightFlag_4;
    if ( (m_LightFlag_4 & 1) != 0 && (m_LightFlag_4 & 2) != 0 && pMod->State_30C.m_LightNo_8 == pLi->LitIndex_140 )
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
//======================================================================
void __usercall lightSetAmbient(GXColor *col0@<eax>)
{
  GXSetChanAmbColor((GXChannelID)4, *col0);
}

//======================================================================
// LightDisable
// FO: 0x002EB750 | RVA: 0x002EC350 | VA: 0x006EC350 | address: VERIFIED
// 1.1.0 FO: 0x002EC0B0 | RVA: 0x002ECCB0 | VA: 0x006ECCB0 | code: same
// called by: LightSetModel
//======================================================================
void __cdecl LightDisable()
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
void __cdecl LightSetModel(cModel *pMod)
{
  cModel *v1; // edi
  cModelInfo *pModelInfo_15C; // esi
  int v3; // ecx
  double y; // st7
  uint8_t Flag_51; // dl
  u8 r; // bl
  int v7; // eax
  GXLightObj *p_lt_obj; // ebx
  cLight *v9; // esi
  uint8_t EnableMask_50; // al
  cLightEnv *EnvPtr; // eax
  cLightEnv *v12; // eax
  cLightEnv *v13; // eax
  cLightEnv *v14; // eax
  u8 b; // dl
  cLightEnv *v16; // eax
  cLightEnv *v17; // eax
  u8 v18; // bl
  uint8_t AddAmb_b_13B; // cl
  cModelData *modelData_addr_C; // [esp+1Ch] [ebp-22Ch]
  int v21; // [esp+20h] [ebp-228h]
  cModelInfo *v22; // [esp+24h] [ebp-224h]
  int v23; // [esp+28h] [ebp-220h]
  GXLightID light; // [esp+2Ch] [ebp-21Ch]
  uint32_t light_mask; // [esp+30h] [ebp-218h]
  GXColor amb_color; // [esp+34h] [ebp-214h] BYREF
  Vec src; // [esp+38h] [ebp-210h] BYREF
  GXLightObj lt_obj; // [esp+44h] [ebp-204h] BYREF

  v1 = pMod;
  pModelInfo_15C = pMod->pModelInfo_15C;
  v3 = ~(unsigned __int8)(pMod->be_flag_4 >> 0xC) & 8;
  v22 = pModelInfo_15C;
  v21 = v3;
  modelData_addr_C = pModelInfo_15C->modelData_addr_C;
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
  Flag_51 = pMod->LightInfo_164.Flag_51;
  obj_size = y;
  r = 0;
  light = 1;
  obj_flag = (Flag_51 & 3) != 2;
  v7 = 0;
  light_mask = 0;
  amb_color = 0;
  v23 = 0;
  if ( v3 <= 0 )
    goto LABEL_15;
  p_lt_obj = &lt_obj;
  do
  {
    v9 = v1->LightInfo_164.pLight_30[v7];
    if ( v9 )
    {
      if ( v9->Type_D == 7 )
      {
        lightSetLocalAmb(v9, &amb_color);
        v1 = pMod;
      }
      else
      {
        light_mask |= light;
        src = v9->World_144;
        PSMTXMultVec(pG->Camera_74.v_mat_30, &src, &src);
        GXInitLightPos(p_lt_obj, src.x, src.y, src.z);
        lightSetColor(p_lt_obj, v9, v1);
        GXInitLightDir(p_lt_obj, 0.0, 0.0, 1.0);
        funcLightParam_645[v9->Type_D](v9, p_lt_obj);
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
  pModelInfo_15C = v22;
  if ( !light_mask )
  {
LABEL_15:
    GXLoadLightObjImm(&lightObjBlack, (GXLightID)1);
    light_mask = 1;
  }
  GXSetNumChans(1u);
  if ( (modelData_addr_C->flag_20 & 0x40000000) != 0 )
  {
    GXSetChanCtrl((GXChannelID)0, 1, (GXColorSrc)1, (GXColorSrc)0, light_mask, (GXDiffuseFn)2, (GXAttnFn)1);
    GXSetChanCtrl((GXChannelID)2, 0, (GXColorSrc)1, (GXColorSrc)1, 0, (GXDiffuseFn)2, (GXAttnFn)2);
    GXSetChanMatColor((GXChannelID)4, pModelInfo_15C->color_8C);
    return;
  }
  GXSetChanCtrl((GXChannelID)0, 1, (GXColorSrc)0, (GXColorSrc)0, light_mask, (GXDiffuseFn)2, (GXAttnFn)1);
  GXSetChanCtrl((GXChannelID)2, 0, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)2, (GXAttnFn)2);
  EnableMask_50 = v1->LightInfo_164.EnableMask_50;
  if ( (EnableMask_50 & 0x10) != 0 )
  {
    if ( cLightMgr::getEnvPtr(&LightMgr)->AmbientScr_0.r > r )
    {
      r = cLightMgr::getEnvPtr(&LightMgr)->AmbientScr_0.r;
      amb_color.r = r;
    }
    EnvPtr = cLightMgr::getEnvPtr(&LightMgr);
    if ( EnvPtr->AmbientScr_0.g > amb_color.g )
      amb_color.g = cLightMgr::getEnvPtr(&LightMgr)->AmbientScr_0.g;
    v12 = cLightMgr::getEnvPtr(&LightMgr);
    if ( v12->AmbientScr_0.b > amb_color.b )
      amb_color.b = cLightMgr::getEnvPtr(&LightMgr)->AmbientScr_0.b;
  }
  else
  {
    if ( (EnableMask_50 & 8) != 0 )
    {
      if ( cLightMgr::getEnvPtr(&LightMgr)->AmbientEm_FC.r > r )
      {
        r = cLightMgr::getEnvPtr(&LightMgr)->AmbientEm_FC.r;
        amb_color.r = r;
      }
      v13 = cLightMgr::getEnvPtr(&LightMgr);
      if ( v13->AmbientEm_FC.g > amb_color.g )
        amb_color.g = cLightMgr::getEnvPtr(&LightMgr)->AmbientEm_FC.g;
      v14 = cLightMgr::getEnvPtr(&LightMgr);
      if ( v14->AmbientEm_FC.b <= amb_color.b )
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
      v16 = cLightMgr::getEnvPtr(&LightMgr);
      if ( BYTE1(v16->lod_bias_F8) > amb_color.g )
        amb_color.g = BYTE1(cLightMgr::getEnvPtr(&LightMgr)->lod_bias_F8);
      v17 = cLightMgr::getEnvPtr(&LightMgr);
      if ( BYTE2(v17->lod_bias_F8) <= amb_color.b )
        goto LABEL_39;
      b = BYTE2(cLightMgr::getEnvPtr(&LightMgr)->lod_bias_F8);
    }
    amb_color.b = b;
  }
LABEL_39:
  if ( (v1->be_flag_4 & 8) != 0 )
  {
    v18 = v1->AddAmb_r_139 + r;
    AddAmb_b_13B = v1->AddAmb_b_13B;
    amb_color.g += v1->AddAmb_g_13A;
    amb_color.b += AddAmb_b_13B;
    amb_color.r = v18;
  }
  GXSetChanAmbColor((GXChannelID)4, amb_color);
  GXSetChanMatColor((GXChannelID)4, pModelInfo_15C->color_8C);
}

//======================================================================
// commonClothLightSet
// FO: 0x002EBD90 | RVA: 0x002EC990 | VA: 0x006EC990 | address: VERIFIED
// 1.1.0 FO: 0x002EC6F0 | RVA: 0x002ED2F0 | VA: 0x006ED2F0 | code: same
// called by: Espgen43_TransSub, clothTrans
//======================================================================
void __cdecl commonClothLightSet(cLight **pLightData, int data_num, Vec pos, float size)
{
  int v4; // edi
  GXLightObj *p_lt_obj; // ebx
  cLight *v6; // esi
  cLightEnv *EnvPtr; // eax
  cLightEnv *v8; // eax
  cLightEnv *v9; // eax
  int v10; // [esp+1Ch] [ebp-220h]
  uint32_t light_mask; // [esp+20h] [ebp-21Ch]
  GXColor mat_color; // [esp+24h] [ebp-218h]
  GXColor amb_color; // [esp+28h] [ebp-214h] BYREF
  Vec src; // [esp+2Ch] [ebp-210h] BYREF
  GXLightObj lt_obj; // [esp+38h] [ebp-204h] BYREF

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
    v6 = pLightData[v4];
    if ( v6 )
    {
      if ( v6->Type_D == 7 )
      {
        lightSetLocalAmb(v6, &amb_color);
        v4 = v10;
      }
      else
      {
        light_mask |= *(_DWORD *)&mat_color;
        src = v6->World_144;
        PSMTXMultVec(pG->Camera_74.v_mat_30, &src, &src);
        GXInitLightPos(p_lt_obj, src.x, src.y, src.z);
        lightSetColor(p_lt_obj, v6, 0);
        GXInitLightDir(p_lt_obj, 0.0, 0.0, 1.0);
        funcs_6ED430[v6->Type_D](v6, p_lt_obj);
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
  v8 = cLightMgr::getEnvPtr(&LightMgr);
  if ( v8->AmbientScr_0.g > amb_color.g )
    amb_color.g = cLightMgr::getEnvPtr(&LightMgr)->AmbientScr_0.g;
  v9 = cLightMgr::getEnvPtr(&LightMgr);
  if ( v9->AmbientScr_0.b > amb_color.b )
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
void __cdecl commonWaterLightSet(cLight **pLightData, int data_num, uint8_t pow)
{
  int v3; // eax
  GXLightID v4; // edi
  GXLightObj *p_lt_obj; // ebx
  cLight *v6; // esi
  cLightEnv *EnvPtr; // eax
  cLightEnv *v8; // eax
  cLightEnv *v9; // eax
  int v10; // [esp+1Ch] [ebp-224h]
  int v11; // [esp+20h] [ebp-220h]
  u8 a; // [esp+27h] [ebp-219h]
  uint32_t light_mask; // [esp+28h] [ebp-218h]
  GXColor amb_color; // [esp+2Ch] [ebp-214h] BYREF
  Vec src; // [esp+30h] [ebp-210h] BYREF
  GXLightObj lt_obj; // [esp+3Ch] [ebp-204h] BYREF

  v3 = 0;
  v4 = 1;
  obj_flag = 0;
  light_mask = 0;
  amb_color = 0;
  v10 = 0;
  v11 = 1;
  if ( data_num <= 0 )
    goto LABEL_10;
  p_lt_obj = &lt_obj;
  while ( 1 )
  {
    v6 = pLightData[v3];
    if ( v6 )
    {
      if ( v6->Type_D == 7 )
      {
        lightSetLocalAmb(v6, &amb_color);
        v4 = v11;
      }
      else
      {
        light_mask |= v4;
        src = v6->World_144;
        PSMTXMultVec(pG->Camera_74.v_mat_30, &src, &src);
        GXInitLightPos(p_lt_obj, src.x, src.y, src.z);
        a = v6->DispCol_13C.a;
        v6->DispCol_13C.a = (unsigned __int16)(pow * a) >> 8;
        lightSetColor(p_lt_obj, v6, 0);
        v6->DispCol_13C.a = a;
        GXInitLightDir(p_lt_obj, 0.0, 0.0, 1.0);
        funcLightParam_605[v6->Type_D](v6, p_lt_obj);
        GXLoadLightObjImm(p_lt_obj, v4);
      }
    }
    v3 = v10 + 1;
    ++p_lt_obj;
    v10 = v3;
    v11 = __ROL4__(v4, 1);
    if ( v3 >= data_num )
      break;
    v4 = v11;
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
  v8 = cLightMgr::getEnvPtr(&LightMgr);
  if ( v8->AmbientScr_0.g > amb_color.g )
    amb_color.g = cLightMgr::getEnvPtr(&LightMgr)->AmbientScr_0.g;
  v9 = cLightMgr::getEnvPtr(&LightMgr);
  if ( v9->AmbientScr_0.b > amb_color.b )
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
void __cdecl commonEspLightSet(ESP_LIGHT_ENV *pLightDataAddr, int data_num)
{
  int v2; // eax
  GXLightID v3; // ebx
  GXLightObj *p_lt_obj; // esi
  cLight *v5; // edi
  cLightEnv *EnvPtr; // eax
  int v7; // [esp+1Ch] [ebp-218h]
  uint32_t light_mask; // [esp+20h] [ebp-214h]
  Vec dst; // [esp+24h] [ebp-210h] BYREF
  GXLightObj lt_obj; // [esp+30h] [ebp-204h] BYREF

  v2 = 0;
  obj_flag = 0;
  light_mask = 0;
  v7 = 0;
  v3 = 1;
  if ( data_num <= 0 )
    goto LABEL_7;
  p_lt_obj = &lt_obj;
  do
  {
    v5 = pLightDataAddr->LightData_0[v2];
    if ( v5 )
    {
      light_mask |= v3;
      PSMTXMultVec(pG->Camera_74.v_mat_30, &v5->Pos_10, &dst);
      GXInitLightPos(p_lt_obj, dst.x, dst.y, dst.z);
      lightSetColor(p_lt_obj, v5, 0);
      GXInitLightDir(p_lt_obj, 0.0, 0.0, 1.0);
      funcLightParam_609[v5->Type_D](v5, p_lt_obj);
      GXLoadLightObjImm(p_lt_obj, v3);
      v2 = v7;
    }
    ++v2;
    ++p_lt_obj;
    v3 = __ROL4__(v3, 1);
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

