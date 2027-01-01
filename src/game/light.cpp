// game/light.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 131 | FO 0x0024C8F0 .. 0x002505F0

#include "bio4.h"

// ---- Globals used only by this file ----
BOOL (__cdecl *funcTbl_1017[4])(cModel *pMod, cLight *pLight) = // EXE VA 0x00C05B50 (1.1.0: 0x00C06B50) LIKELY
{
  &lightHitCheckCylinder,
  &lightHitCheckSphere,
  &lightHitCheckBBox,
  &lightHitCheckSphere
};
uint32_t nArrayBak; // EXE VA 0x00C5632C (1.1.0: 0x00C59BAC) LIKELY
cLight *pAliveBak; // EXE VA 0x00C56330 (1.1.0: 0x00C59BB0) LIKELY
FOG fogNew; // EXE VA 0x00C56334 (1.1.0: 0x00C59BB4) LIKELY
uint8_t max_lod; // EXE VA 0x00C6A840 (1.1.0: 0x00C6E0C0) LIKELY
uint8_t min_lod; // EXE VA 0x00C6A841 (1.1.0: 0x00C6E0C1) LIKELY

//======================================================================
// cLightMgr::log
// FO: 0x0024C8F0 | RVA: 0x0024D4F0 | VA: 0x0064D4F0 | address: VERIFIED
// 1.1.0 FO: 0x0024CA20 | RVA: 0x0024D620 | VA: 0x0064D620 | code: same
// called by: nobody found
//======================================================================
// positive sp value has been detected, the output may be wrong!
void cLightMgr::log(cLightMgr *a1, char *errId, ...)
{
  va_list mes; // [esp+10h] [ebp+10h] BYREF

  va_start(mes, errId);
  if ( BYTE1(a1->m_oldCutNo_174) )
    cLog::vwarn_nullsub(0, 0, errId, mes);
}
// 24D644: positive sp value 10 has been found

//======================================================================
// cLightMgr::funcRegist
// FO: 0x0024C920 | RVA: 0x0024D520 | VA: 0x0064D520 | address: VERIFIED
// 1.1.0 FO: 0x0024CA50 | RVA: 0x0024D650 | VA: 0x0064D650 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cLightMgr::funcRegist(cLightMgr *this, LIGHT_FUNC pFunc, uint32_t id)
{
  this->m_pFuncTbl_18[id] = pFunc;
  return 1;
}

//======================================================================
// cLightMgr::setElecPower
// FO: 0x0024C940 | RVA: 0x0024D540 | VA: 0x0064D540 | address: VERIFIED
// 1.1.0 FO: 0x0024CA70 | RVA: 0x0024D670 | VA: 0x0064D670 | code: same
// called by: nobody found
//======================================================================
float __thiscall cLightMgr::setElecPower(cLightMgr *this, float d)
{
  double v2; // st7
  float da; // [esp+8h] [ebp+8h]

  da = d + *(float *)&this->m_Hokan_178;
  *(float *)&this->m_Hokan_178 = da;
  if ( da >= 0.0 )
  {
    v2 = 1.0;
    if ( da <= 1.0 )
      return *(float *)&this->m_Hokan_178;
  }
  else
  {
    v2 = 0.0;
  }
  *(float *)&this->m_Hokan_178 = v2;
  return *(float *)&this->m_Hokan_178;
}

//======================================================================
// cLightMgr::onKind
// FO: 0x0024C9B0 | RVA: 0x0024D5B0 | VA: 0x0064D5B0 | address: VERIFIED
// 1.1.0 FO: 0x0024CAE0 | RVA: 0x0024D6E0 | VA: 0x0064D6E0 | code: same
// called by: ItemExamine::quit, R22cHitEffect, R22cInit, R31bExecEscapeEnd, R31bExecRoom01U3Main, R31bExecSwitchEndSub, R31bInit, R31bLight (+11 more)
//======================================================================
BOOL __thiscall cLightMgr::onKind(cLightMgr *this, uint8_t kind)
{
  GXColor *v2; // edx

  v2 = &this->LightEnv_20.AmbientEsp_100 + (kind >> 5);
  *(_DWORD *)v2 |= 1 << (kind & 0x1F);
  return 1;
}

//======================================================================
// cLightMgr::offKind
// FO: 0x0024CA00 | RVA: 0x0024D600 | VA: 0x0064D600 | address: VERIFIED
// 1.1.0 FO: 0x0024CB30 | RVA: 0x0024D730 | VA: 0x0064D730 | code: same
// called by: ItemExamine::init, R22cHitEffect, R22cInit, R300Init, R300Main, R31bExecShutterOpenMainSub, R31bExecSwitchEndSub, R31bInit (+6 more)
//======================================================================
BOOL __thiscall cLightMgr::offKind(cLightMgr *this, uint8_t kind)
{
  GXColor *v2; // edx

  v2 = &this->LightEnv_20.AmbientEsp_100 + (kind >> 5);
  *(_DWORD *)v2 &= ~(1 << (kind & 0x1F));
  return 1;
}

//======================================================================
// cLightMgr::checkKind
// FO: 0x0024CA50 | RVA: 0x0024D650 | VA: 0x0064D650 | address: VERIFIED
// 1.1.0 FO: 0x0024CB80 | RVA: 0x0024D780 | VA: 0x0064D780 | code: same
// called by: Fit_ParallelShadowModelSet, GetCastShadowMngPtr, ShadowTrans
//======================================================================
BOOL __thiscall cLightMgr::checkKind(cLightMgr *this, uint8_t kind)
{
  return (*(_DWORD *)(&this->LightEnv_20.AmbientEsp_100 + (kind >> 5)) & (1 << (kind & 0x1F))) != 0;
}

//======================================================================
// cLightMgr::pushKind
// FO: 0x0024CAA0 | RVA: 0x0024D6A0 | VA: 0x0064D6A0 | address: VERIFIED
// 1.1.0 FO: 0x0024CBD0 | RVA: 0x0024D7D0 | VA: 0x0064D7D0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cLightMgr::pushKind(cLightMgr *this)
{
  qmemcpy(&this->LightEnableFlag_124[7], &this->LightEnv_20.AmbientEsp_100, 0x20u);
}

//======================================================================
// cLightMgr::popKind
// FO: 0x0024CAC0 | RVA: 0x0024D6C0 | VA: 0x0064D6C0 | address: VERIFIED
// 1.1.0 FO: 0x0024CBF0 | RVA: 0x0024D7F0 | VA: 0x0064D7F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cLightMgr::popKind(cLightMgr *this)
{
  qmemcpy(&this->LightEnv_20.AmbientEsp_100, &this->LightEnableFlag_124[7], 0x20u);
}

//======================================================================
// cLightMgr::roomLitSet
// FO: 0x0024CAE0 | RVA: 0x0024D6E0 | VA: 0x0064D6E0 | address: VERIFIED
// 1.1.0 FO: 0x0024CC10 | RVA: 0x0024D810 | VA: 0x0064D810 | code: same
// called by: Event::ExeEndEvt, Event::ExePacket_Lit
//======================================================================
BOOL __thiscall cLightMgr::roomLitSet(cLightMgr *this, uint32_t pLitRoom)
{
  cLit *m_pLitCore_168; // eax

  m_pLitCore_168 = (cLit *)pLitRoom;
  if ( !pLitRoom )
    m_pLitCore_168 = (cLit *)this->m_pLitCore_168;
  this->pLitHeader_1C = m_pLitCore_168;
  return 1;
}

//======================================================================
// cLightMgr::roomLitCheck
// FO: 0x0024CB10 | RVA: 0x0024D710 | VA: 0x0064D710 | address: VERIFIED
// 1.1.0 FO: 0x0024CC40 | RVA: 0x0024D840 | VA: 0x0064D840 | code: same
// called by: Event::ExeEndEvt
//======================================================================
BOOL __thiscall cLightMgr::roomLitCheck(cLightMgr *this)
{
  return this->pLitHeader_1C == this->m_pLitCore_168;
}

//======================================================================
// cLightMgr::hokanMove
// FO: 0x0024CB30 | RVA: 0x0024D730 | VA: 0x0064D730 | address: VERIFIED
// 1.1.0 FO: 0x0024CC60 | RVA: 0x0024D860 | VA: 0x0064D860 | code: same
// called by: cLightMgr::move, cLightMgr::update
//======================================================================
void __thiscall cLightMgr::hokanMove(cLightMgr *this)
{
  char m_oldCutNo_174; // al
  unsigned __int8 v3; // al
  int g; // ecx
  double v5; // st7
  int b; // ecx
  double v7; // st7
  int a; // ecx
  GXFogType Type_0; // edx
  int r; // [esp+18h] [ebp-8h]
  float far_plane; // [esp+18h] [ebp-8h]

  m_oldCutNo_174 = this->m_oldCutNo_174;
  if ( m_oldCutNo_174 )
  {
    v3 = m_oldCutNo_174 - 1;
    LOBYTE(this->m_oldCutNo_174) = v3;
    r = this->LightEnv_20.Fog_8.Color_C.r;
    g = this->LightEnv_20.Fog_8.Color_C.g;
    this->LightEnv_20.Fog_8.Start_4 = ((double)v3 * this->LightEnv_20.Fog_8.Start_4 + fogNew.Start_4) / (double)(v3 + 1);
    this->LightEnv_20.Fog_8.End_8 = ((double)LOBYTE(this->m_oldCutNo_174) * this->LightEnv_20.Fog_8.End_8 + fogNew.End_8)
                                  / (double)(LOBYTE(this->m_oldCutNo_174) + 1);
    this->LightEnv_20.Fog_8.Color_C.r = (int)(((double)r * (double)LOBYTE(this->m_oldCutNo_174)
                                             + (double)fogNew.Color_C.r)
                                            / (double)(LOBYTE(this->m_oldCutNo_174) + 1));
    v5 = (double)g;
    b = this->LightEnv_20.Fog_8.Color_C.b;
    this->LightEnv_20.Fog_8.Color_C.g = (int)((v5 * (double)LOBYTE(this->m_oldCutNo_174) + (double)fogNew.Color_C.g)
                                            / (double)(LOBYTE(this->m_oldCutNo_174) + 1));
    v7 = ((double)b * (double)LOBYTE(this->m_oldCutNo_174) + (double)fogNew.Color_C.b)
       / (double)(LOBYTE(this->m_oldCutNo_174) + 1);
    a = this->LightEnv_20.Fog_8.Color_C.a;
    this->LightEnv_20.Fog_8.Color_C.b = (int)v7;
    Type_0 = this->LightEnv_20.Fog_8.Type_0;
    this->LightEnv_20.Fog_8.Color_C.a = (int)(((double)a * (double)LOBYTE(this->m_oldCutNo_174)
                                             + (double)fogNew.Color_C.a)
                                            / (double)(LOBYTE(this->m_oldCutNo_174) + 1));
    GXSetFog(
      Type_0,
      this->LightEnv_20.Fog_8.Start_4,
      this->LightEnv_20.Fog_8.End_8,
      ZNEAR,
      ZFAR,
      this->LightEnv_20.Fog_8.Color_C);
    if ( this->LightEnv_20.Fog_8.Type_0 )
    {
      far_plane = (1.0 - this->LightEnv_20.fog_play_ratio_44) * this->LightEnv_20.Fog_8.End_8 + 1.0;
      VIEW::setFarPlane(&View, far_plane);
    }
    else
    {
      VIEW::setFarPlane(&View, ZFAR);
    }
  }
}

//======================================================================
// cLightMgr::getEnvPtr
// FO: 0x0024CDC0 | RVA: 0x0024D9C0 | VA: 0x0064D9C0 | address: VERIFIED
// 1.1.0 FO: 0x0024CEF0 | RVA: 0x0024DAF0 | VA: 0x0064DAF0 | code: same
// called by: Filter01Init, Filter01RoomInit, Filter01Trans, LightSetModel, bio4_AddBgColor, commonClothLightSet, commonEspLightSet, commonWaterLightSet
//======================================================================
cLightEnv *__thiscall cLightMgr::getEnvPtr(cLightMgr *this)
{
  return &this->LightEnv_20;
}

//======================================================================
// Light00_Move
// FO: 0x0024CDD0 | RVA: 0x0024D9D0 | VA: 0x0064D9D0 | address: VERIFIED
// 1.1.0 FO: 0x0024CF00 | RVA: 0x0024DB00 | VA: 0x0064DB00 | code: same
// called by: nobody found
//======================================================================
void __cdecl Light00_Move(cLight *pLi)
{
  pLi->DispCol_13C = pLi->Col_20;
}

//======================================================================
// lightHitCheckSphere
// FO: 0x0024CDF0 | RVA: 0x0024D9F0 | VA: 0x0064D9F0 | address: VERIFIED
// 1.1.0 FO: 0x0024CF20 | RVA: 0x0024DB20 | VA: 0x0064DB20 | code: same
// called by: nobody found
//======================================================================
BOOL __cdecl lightHitCheckSphere(cModel *pMod, cLight *pLight)
{
  float y; // eax
  float z; // ecx
  double Radius_1C; // st7
  float Distance3; // [esp+8h] [ebp-24h]
  Vec a; // [esp+10h] [ebp-1Ch] BYREF
  Vec v1; // [esp+1Ch] [ebp-10h] BYREF

  cLightInfo::getPos(&pMod->LightInfo_164, pMod, &a);
  y = pLight->World_144.y;
  z = pLight->World_144.z;
  v1.x = pLight->World_144.x;
  v1.y = y;
  v1.z = z;
  Distance3 = GetDistance3(&a, &v1);
  Radius_1C = pLight->Radius_1C;
  return Distance3 < pMod->LightInfo_164.Size_64.x + Radius_1C || 0.0 == Radius_1C;
}

//======================================================================
// lightHitCheckCylinder
// FO: 0x0024CED0 | RVA: 0x0024DAD0 | VA: 0x0064DAD0 | address: VERIFIED
// 1.1.0 FO: 0x0024D000 | RVA: 0x0024DC00 | VA: 0x0064DC00 | code: same
// called by: nobody found
//======================================================================
BOOL __cdecl lightHitCheckCylinder(cModel *pMod, cLight *pLight)
{
  cCoord *Pos; // eax
  float x; // edx
  float z; // ecx
  cCoord *v5; // ebx
  float scale; // [esp+0h] [ebp-40h]
  float Radius_1C; // [esp+10h] [ebp-30h]
  float Distance3; // [esp+14h] [ebp-2Ch]
  float v10; // [esp+14h] [ebp-2Ch]
  Vec a; // [esp+18h] [ebp-28h] BYREF
  Vec v1; // [esp+24h] [ebp-1Ch] BYREF
  Vec b; // [esp+30h] [ebp-10h] BYREF

  Pos = cLightInfo::getPos(&pMod->LightInfo_164, pMod, &a);
  x = pLight->World_144.x;
  Radius_1C = pLight->Radius_1C;
  z = pLight->World_144.z;
  v5 = Pos;
  v1.y = pLight->World_144.y;
  v1.x = x;
  v1.z = z;
  if ( 0.0 == Radius_1C )
    return 1;
  scale = -pMod->LightInfo_164.Size_64.y;
  PSVECScale(&stru_71CE30, &b, scale);
  PSMTXMultVecSR(v5->mat_C, &b, &b);
  PSVECAdd(&a, &b, &b);
  Distance3 = GetDistance3(&b, &v1);
  if ( pMod->LightInfo_164.Size_64.x + Radius_1C > Distance3 )
    return 1;
  PSVECScale(&stru_71CE30, &b, pMod->LightInfo_164.Size_64.y);
  PSMTXMultVecSR(v5->mat_C, &b, &b);
  PSVECAdd(&a, &b, &b);
  v10 = GetDistance3(&b, &v1);
  return pMod->LightInfo_164.Size_64.x + Radius_1C > v10;
}

//======================================================================
// lightHitCheckBBox
// FO: 0x0024D060 | RVA: 0x0024DC60 | VA: 0x0064DC60 | address: VERIFIED
// 1.1.0 FO: 0x0024D190 | RVA: 0x0024DD90 | VA: 0x0064DD90 | code: same
// called by: nobody found
//======================================================================
BOOL __cdecl lightHitCheckBBox(cModel *pMod, cLight *pLight)
{
  float y; // ecx
  float z; // edx
  double v4; // st7
  double v5; // st5
  bool v6; // c0
  bool v7; // c3
  double v8; // st7
  float v10; // [esp+8h] [ebp-20h]
  float Radius_1C; // [esp+Ch] [ebp-1Ch]
  float v12; // [esp+10h] [ebp-18h]
  float v13; // [esp+14h] [ebp-14h]
  Vec src; // [esp+18h] [ebp-10h] BYREF

  if ( 0.0 == pLight->Radius_1C )
    return 1;
  y = pLight->World_144.y;
  z = pLight->World_144.z;
  src.x = pLight->World_144.x;
  src.y = y;
  src.z = z;
  PSMTXMultVec(pMod->LightInfo_164.mat_0, &src, &src);
  Radius_1C = pLight->Radius_1C;
  v10 = pMod->scale_AC.x * pMod->LightInfo_164.Size_64.x;
  v12 = pMod->scale_AC.y * pMod->LightInfo_164.Size_64.y;
  v13 = pMod->scale_AC.z * pMod->LightInfo_164.Size_64.z;
  if ( v10 < src.x - Radius_1C )
    return 0;
  v4 = src.x + Radius_1C;
  v5 = -v10;
  v6 = v5 < v4;
  v7 = v5 == v4;
  v8 = Radius_1C;
  return (v6 || v7) && v13 >= src.z - v8 && -v13 <= src.z + v8 && v12 >= src.y - v8 && -v12 <= v8 + src.y;
}

//======================================================================
// cLightEnv::setAmbient
// FO: 0x0024D200 | RVA: 0x0024DE00 | VA: 0x0064DE00 | address: VERIFIED
// 1.1.0 FO: 0x0024D330 | RVA: 0x0024DF30 | VA: 0x0064DF30 | code: same
// called by: nobody found
//======================================================================
void __thiscall cLightEnv::setAmbient(cLightEnv *this, uint8_t r, uint8_t g, uint8_t b, uint8_t a)
{
  this->AmbientScr_0.r = r;
  this->AmbientScr_0.g = g;
  this->AmbientScr_0.b = b;
  this->AmbientScr_0.a = a;
}

//======================================================================
// cLightEnv::getLightWork
// FO: 0x0024D230 | RVA: 0x0024DE30 | VA: 0x0064DE30 | address: VERIFIED
// 1.1.0 FO: 0x0024D360 | RVA: 0x0024DF60 | VA: 0x0064DF60 | code: same
// called by: nobody found
//======================================================================
cLightWork *__thiscall cLightEnv::getLightWork(cLightEnv *this, uint32_t no)
{
  if ( this->nLight_4 )
    return (cLightWork *)(&this->AmbientEsp_100 + 0x4B * no);
  else
    return 0;
}

//======================================================================
// cLightEnv::getSize
// FO: 0x0024D260 | RVA: 0x0024DE60 | VA: 0x0064DE60 | address: VERIFIED
// 1.1.0 FO: 0x0024D390 | RVA: 0x0024DF90 | VA: 0x0064DF90 | code: same
// called by: nobody found
//======================================================================
uint32_t __thiscall cLightEnv::getSize(cLightEnv *this)
{
  return 0x12C * this->nLight_4 + 0x104;
}

//======================================================================
// cLightMgr::setFogStart
// FO: 0x0024D280 | RVA: 0x0024DE80 | VA: 0x0064DE80 | address: VERIFIED
// 1.1.0 FO: 0x0024D3B0 | RVA: 0x0024DFB0 | VA: 0x0064DFB0 | code: same
// called by: Event::FogMove
//======================================================================
void __thiscall cLightMgr::setFogStart(cLightMgr *this, float datStart)
{
  this->LightEnv_20.Fog_8.Start_4 = datStart;
}

//======================================================================
// cLightMgr::setFogEnd
// FO: 0x0024D290 | RVA: 0x0024DE90 | VA: 0x0064DE90 | address: VERIFIED
// 1.1.0 FO: 0x0024D3C0 | RVA: 0x0024DFC0 | VA: 0x0064DFC0 | code: same
// called by: Event::FogMove
//======================================================================
void __thiscall cLightMgr::setFogEnd(cLightMgr *this, float datEnd)
{
  this->LightEnv_20.Fog_8.End_8 = datEnd;
}

//======================================================================
// cLightMgr::getFogStart
// FO: 0x0024D2A0 | RVA: 0x0024DEA0 | VA: 0x0064DEA0 | address: VERIFIED
// 1.1.0 FO: 0x0024D3D0 | RVA: 0x0024DFD0 | VA: 0x0064DFD0 | code: same
// called by: nobody found
//======================================================================
float __thiscall cLightMgr::getFogStart(cLightMgr *this)
{
  return this->LightEnv_20.Fog_8.Start_4;
}

//======================================================================
// cLightMgr::getFogEnd
// FO: 0x0024D2B0 | RVA: 0x0024DEB0 | VA: 0x0064DEB0 | address: VERIFIED
// 1.1.0 FO: 0x0024D3E0 | RVA: 0x0024DFE0 | VA: 0x0064DFE0 | code: same
// called by: nobody found
//======================================================================
float __thiscall cLightMgr::getFogEnd(cLightMgr *this)
{
  return this->LightEnv_20.Fog_8.End_8;
}

//======================================================================
// cLightMgr::setFog
// FO: 0x0024D2C0 | RVA: 0x0024DEC0 | VA: 0x0064DEC0 | address: VERIFIED
// 1.1.0 FO: 0x0024D3F0 | RVA: 0x0024DFF0 | VA: 0x0064DFF0 | code: same
// called by: Esp08_TransShimmer, Esp0f_Trans, Esp18_Trans, EspCommonTransNega, EspCommonTransShimmer, Event::FogMove, Filter01Render, Filter02Render (+15 more)
//======================================================================
void __thiscall cLightMgr::setFog(cLightMgr *this)
{
  float far_plane; // [esp+18h] [ebp-4h]

  if ( (pG->Flags_DISP_0_58 & DPF_FOG) != 0 || (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) != 0 )
  {
    GXSetFog((GXFogType)0, 0.0, 0.0, ZNEAR, ZFAR, 0);
  }
  else
  {
    GXSetFog(
      this->LightEnv_20.Fog_8.Type_0,
      this->LightEnv_20.Fog_8.Start_4,
      this->LightEnv_20.Fog_8.End_8,
      ZNEAR,
      ZFAR,
      this->LightEnv_20.Fog_8.Color_C);
    if ( this->LightEnv_20.Fog_8.Type_0 )
    {
      far_plane = (1.0 - this->LightEnv_20.fog_play_ratio_44) * this->LightEnv_20.Fog_8.End_8 + 1.0;
      VIEW::setFarPlane(&View, far_plane);
    }
    else
    {
      VIEW::setFarPlane(&View, ZFAR);
    }
  }
}

//======================================================================
// cLightMgr::setBlur
// FO: 0x0024D3D0 | RVA: 0x0024DFD0 | VA: 0x0064DFD0 | address: VERIFIED
// 1.1.0 FO: 0x0024D500 | RVA: 0x0024E100 | VA: 0x0064E100 | code: same
// called by: cLightMgr::setEnv
//======================================================================
void __thiscall cLightMgr::setBlur(cLightMgr *this)
{
  u8 level; // [esp+0h] [ebp-14h]
  u8 pow; // [esp+4h] [ebp-10h]
  u8 bias; // [esp+8h] [ebp-Ch]
  int8_t type; // [esp+Ch] [ebp-8h]
  uint8_t blur_power_F1; // [esp+10h] [ebp-4h]

  type = this->LightEnv_20.blur_type_F0;
  blur_power_F1 = this->LightEnv_20.blur_power_F1;
  level = BYTE1(this->LightEnv_20.aniso_F4);
  pow = BYTE2(this->LightEnv_20.aniso_F4);
  bias = HIBYTE(this->LightEnv_20.aniso_F4);
  Filter00SetAlpha(this->LightEnv_20.blur_rate_2F);
  Filter00SetPower(blur_power_F1);
  Filter00SetType(type);
  Filter00SetContrast(level, pow, bias);
}

//======================================================================
// cLightMgr::setTune
// FO: 0x0024D460 | RVA: 0x0024E060 | VA: 0x0064E060 | address: VERIFIED
// 1.1.0 FO: 0x0024D590 | RVA: 0x0024E190 | VA: 0x0064E190 | code: same
// called by: nobody found
//======================================================================
void __thiscall cLightMgr::setTune(cLightMgr *this, cLightEnv *pLe)
{
  if ( (pLe->Tune_30.m_Flag_0 & 1) != 0 )
  {
    *(GXColor *)&this->m_Tune_180.m_Flag_0 = pLe->Tune_30.m_LitCol_4;
    this->m_Tune_180.m_LitCol_4 = pLe->Tune_30.m_AmbCol_8;
    this->m_Tune_180.m_AmbCol_8 = pLe->Tune_30.m_EspCol_C;
  }
  else
  {
    *(_DWORD *)&this->m_Tune_180.m_Flag_0 = 0x80F0C0C8;
    this->m_Tune_180.m_LitCol_4 = (GXColor)0x80000000;
    this->m_Tune_180.m_AmbCol_8 = (GXColor)0x80F0C0C8;
  }
}

//======================================================================
// cLightMgr::setMipmap
// FO: 0x0024D4C0 | RVA: 0x0024E0C0 | VA: 0x0064E0C0 | address: VERIFIED
// 1.1.0 FO: 0x0024D5F0 | RVA: 0x0024E1F0 | VA: 0x0064E1F0 | code: same
// called by: cLightMgr::setEnv
//======================================================================
BOOL __thiscall cLightMgr::setMipmap(cLightMgr *this, cLightEnv *pLe)
{
  min_lod = pLe->min_lod_F2;
  max_lod = pLe->max_lod_F3;
  if ( LOBYTE(pLe->aniso_F4) == 1 )
  {
    aniso = GX_ANISO_2;
    lod_bias = *(float *)&pLe->contrast_level_F5;
    return 0;
  }
  else
  {
    if ( LOBYTE(pLe->aniso_F4) == 2 )
      aniso = GX_ANISO_4;
    else
      aniso = GX_ANISO_1;
    lod_bias = *(float *)&pLe->contrast_level_F5;
    return 0;
  }
}

//======================================================================
// cLightMgr::initPath
// FO: 0x0024D560 | RVA: 0x0024E160 | VA: 0x0064E160 | address: VERIFIED
// 1.1.0 FO: 0x0024D690 | RVA: 0x0024E290 | VA: 0x0064E290 | code: same
// called by: gameInit
//======================================================================
BOOL __thiscall cLightMgr::initPath(cLightMgr *this, cLightPathHeader *ptr)
{
  this->LightEnableBak_144[7] = (uint32_t)ptr;
  return 1;
}

//======================================================================
// cLightMgr::getPathPtr
// FO: 0x0024D580 | RVA: 0x0024E180 | VA: 0x0064E180 | address: VERIFIED
// 1.1.0 FO: 0x0024D6B0 | RVA: 0x0024E2B0 | VA: 0x0064E2B0 | code: same
// called by: Light05_Move
//======================================================================
uint8_t *__thiscall cLightMgr::getPathPtr(cLightMgr *this, uint16_t id)
{
  uint32_t v2; // eax
  int v3; // ecx

  v2 = this->LightEnableBak_144[7];
  v3 = *(_DWORD *)(v2 + 4 * id + 4);
  if ( v3 )
    return (uint8_t *)(v3 + v2);
  else
    return 0;
}

//======================================================================
// cLight::cLight
// FO: 0x0024D5B0 | RVA: 0x0024E1B0 | VA: 0x0064E1B0 | address: VERIFIED
// 1.1.0 FO: 0x0024D6E0 | RVA: 0x0024E2E0 | VA: 0x0064E2E0 | code: same
// called by: cLight01::cLight01, cLight07::cLight07, cLight08::cLight08
//======================================================================
cLight *__thiscall cLight::cLight(cLight *this)
{
  this->__vftable = &cLight::`vftable';
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_TRANS;
  this->LitIndex_140 = 0xFFFF;
  return this;
}

//======================================================================
// cLight::cLight_dtor_0
// FO: 0x0024D5E0 | RVA: 0x0024E1E0 | VA: 0x0064E1E0 | address: VERIFIED
// 1.1.0 FO: 0x0024D710 | RVA: 0x0024E310 | VA: 0x0064E310 | code: same
// GameCube name: cLight::~cLight
// called by: nobody found
//======================================================================
void __thiscall cLight::cLight_dtor_0(cLight *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = &cUnit::`vftable';
}

//======================================================================
// cLight::move
// FO: 0x0024D600 | RVA: 0x0024E200 | VA: 0x0064E200 | address: VERIFIED
// 1.1.0 FO: 0x0024D730 | RVA: 0x0024E330 | VA: 0x0064E330 | code: same
// called by: nobody found
//======================================================================
void __thiscall cLight::move(cLight *this)
{
  LightMgr.m_pFuncTbl_18[this->Id_E](this);
}

//======================================================================
// cLightWork *__thiscall cLightWork::operator=(cLightWork *this, cLight *a2)
// FO: 0x0024D620 | RVA: 0x0024E220 | VA: 0x0064E220 | address: VERIFIED
// 1.1.0 FO: 0x0024D750 | RVA: 0x0024E350 | VA: 0x0064E350 | code: same
// GameCube name: cLightWork::__as
// called by: cLightMgr::saveLit
//======================================================================
cLightWork *__thiscall cLightWork::operator=(cLightWork *this, cLight *a2)
{
  this->BeFlag_0 = a2->be_flag_4;
  this->Type_1 = a2->Type_D;
  this->Id_2 = a2->Id_E;
  this->EnableMask_3 = a2->EnableMask_F;
  this->Pos_4 = a2->Pos_10;
  this->Radius_10 = a2->Radius_1C;
  this->Col_14 = a2->Col_20;
  this->Intensity_18 = a2->Intensity_24;
  this->ParentType_1C = a2->ParentType_28;
  this->Kind_1D = a2->Kind_29;
  this->Attribute_1E = a2->Attribute_2A;
  this->Priority_1F = a2->Priority_2B;
  this->ParentNo_20 = a2->ParentNo_2C;
  this->HitRadius_24 = a2->HitRadius_30;
  this->Dummy82_26 = a2->Dummy82_32;
  this->Dummy9_28 = a2->Dummy9_34;
  qmemcpy(&this->TypeFree_2C, &a2->TypeFree_38, sizeof(this->TypeFree_2C));
  qmemcpy(&this->MoveFree_6C, &a2->MoveFree_78, sizeof(this->MoveFree_6C));
  qmemcpy(this->cLightWork_unk_free_EC, a2->cLight_unk_free_F8, sizeof(this->cLightWork_unk_free_EC));
  return this;
}

//======================================================================
// cLight::checkScr
// FO: 0x0024D710 | RVA: 0x0024E310 | VA: 0x0064E310 | address: VERIFIED
// 1.1.0 FO: 0x0024D840 | RVA: 0x0024E440 | VA: 0x0064E440 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cLight::checkScr(cLight *this)
{
  UNIT_BE_FLAG be_flag_4; // eax

  be_flag_4 = this->be_flag_4;
  if ( (be_flag_4 & 0x201) == 1 )
    return ((unsigned __int8)be_flag_4 >> 2) & 1;
  else
    return 0;
}

//======================================================================
// cLight::setPartsNo
// FO: 0x0024D740 | RVA: 0x0024E340 | VA: 0x0064E340 | address: VERIFIED
// 1.1.0 FO: 0x0024D870 | RVA: 0x0024E470 | VA: 0x0064E470 | code: same
// called by: Evt_R10BS10_Func, Evt_R10BS10_Func_R12D, Evt_R10BS10_Func_R12E, Evt_R10BS10_Func_R12F, Evt_R321S00_Func, Evt_R321S00_Func_R349, Evt_R332S10_Func, Evt_R332S10_Func_R354 (+2 more)
//======================================================================
void __thiscall cLight::setPartsNo(cLight *this, uint32_t pno)
{
  this->ParentNo_2C = LOWORD(this->ParentNo_2C) | (pno << 0x10);
}

//======================================================================
// cLight::getCoord
// FO: 0x0024D760 | RVA: 0x0024E360 | VA: 0x0064E360 | address: VERIFIED
// 1.1.0 FO: 0x0024D890 | RVA: 0x0024E490 | VA: 0x0064E490 | code: same
// called by: cLight::calcPos
//======================================================================
cCoord *__thiscall cLight::getCoord(cLight *this)
{
  cModel *pParent_150; // eax
  int ParentNo_2C_high; // ecx

  pParent_150 = this->pParent_150;
  ParentNo_2C_high = HIWORD(this->ParentNo_2C);
  if ( pParent_150 && (pParent_150->be_flag_4 & 0x201) == 1 && ParentNo_2C_high < pParent_150->nParts_102 )
    return cModel::getPartsPtr(pParent_150, ParentNo_2C_high);
  else
    return 0;
}

//======================================================================
// cLight::isParent
// FO: 0x0024D7A0 | RVA: 0x0024E3A0 | VA: 0x0064E3A0 | address: VERIFIED
// 1.1.0 FO: 0x0024D8D0 | RVA: 0x0024E4D0 | VA: 0x0064E4D0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cLight::isParent(cLight *this, cModel *pMod)
{
  return pMod == this->pParent_150;
}

//======================================================================
// cLight::setTrans
// FO: 0x0024D7C0 | RVA: 0x0024E3C0 | VA: 0x0064E3C0 | address: VERIFIED
// 1.1.0 FO: 0x0024D8F0 | RVA: 0x0024E4F0 | VA: 0x0064E4F0 | code: same
// called by: Evt_R104S00_Func, Evt_R104S00_Func_R129, Evt_R104S00_Func_R12A, Evt_R10BS10_Func, Evt_R10BS10_Func_R12D, Evt_R10BS10_Func_R12E, Evt_R10BS10_Func_R12F, Evt_R117S10_Func (+15 more)
//======================================================================
void __thiscall cLight::setTrans(cLight *this, BOOL on_off)
{
  if ( on_off )
    this->be_flag_4 |= 2u;
  else
    this->be_flag_4 &= ~2u;
}

//======================================================================
// cLight::hitAdjust
// FO: 0x0024D7E0 | RVA: 0x0024E3E0 | VA: 0x0064E3E0 | address: VERIFIED
// 1.1.0 FO: 0x0024D910 | RVA: 0x0024E510 | VA: 0x0064E510 | code: same
// called by: lightMove
//======================================================================
void __thiscall cLight::hitAdjust(cLight *this)
{
  float x; // ecx
  float y; // edx
  cModel *pParent_150; // eax
  float z; // eax
  float v6; // ecx
  float v7; // edx
  float radius; // [esp+0h] [ebp-34h]
  int HitRadius_30; // [esp+14h] [ebp-20h]
  Vec pos0; // [esp+18h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+24h] [ebp-10h] BYREF

  HitRadius_30 = this->HitRadius_30;
  if ( 0.0 != (double)HitRadius_30 )
  {
    x = this->World_144.x;
    y = this->World_144.y;
    pos1.z = this->World_144.z;
    pParent_150 = this->pParent_150;
    pos1.x = x;
    pos1.y = y;
    if ( pParent_150 )
    {
      pos0.x = pParent_150->pos_94.x;
      pos0.y = pos1.y;
      pos0.z = pParent_150->pos_94.z;
    }
    else
    {
      z = this->World_144.z;
      pos0.x = x;
      pos0.y = y;
      pos0.z = z;
    }
    radius = (float)HitRadius_30;
    if ( cSatMgr::polySphereCk(&SatMgr, &pos0, &pos1, radius, 0x80u, 0, 0x8C2800u) )
    {
      v6 = pos1.y;
      v7 = pos1.z;
      this->World_144.x = pos1.x;
      this->World_144.y = v6;
      this->World_144.z = v7;
    }
  }
}

//======================================================================
// cLight::setSpotNormal
// FO: 0x0024D8F0 | RVA: 0x0024E4F0 | VA: 0x0064E4F0 | address: VERIFIED
// 1.1.0 FO: 0x0024DA20 | RVA: 0x0024E620 | VA: 0x0064E620 | code: same
// called by: nobody found
//======================================================================
void __thiscall cLight::setSpotNormal(cLight *this, Vec *norm)
{
  this->TypeFree_38.Type03.Normal_0 = *norm;
}

//======================================================================
// cLight::setSpotTarget
// FO: 0x0024D920 | RVA: 0x0024E520 | VA: 0x0064E520 | address: VERIFIED
// 1.1.0 FO: 0x0024DA50 | RVA: 0x0024E650 | VA: 0x0064E650 | code: same
// called by: Light08_Move, cLight08::move
//======================================================================
void __thiscall cLight::setSpotTarget(cLight *this, Vec *pos)
{
  float y; // eax
  float z; // ecx
  Vec src; // [esp+4h] [ebp-10h] BYREF

  PSVECSubtract(pos, &this->Pos_10, &src);
  if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
  {
    src.z = 0.0;
    src.y = 0.0;
    src.x = 0.0;
  }
  else
  {
    PSVECNormalize(&src, &src);
  }
  y = src.y;
  z = src.z;
  this->TypeFree_38.Type00.Edge_0 = src.x;
  this->TypeFree_38.Type03.Normal_0.y = y;
  this->TypeFree_38.Type03.Normal_0.z = z;
}

//======================================================================
// cLightMgr::beginEvent
// FO: 0x0024D9E0 | RVA: 0x0024E5E0 | VA: 0x0064E5E0 | address: VERIFIED
// 1.1.0 FO: 0x0024DB10 | RVA: 0x0024E710 | VA: 0x0064E710 | code: same
// called by: SceEventStart
//======================================================================
void __thiscall cLightMgr::beginEvent(cLightMgr *this)
{
  this->LightEnableFlag_124[2] &= ~0x80000000;
}

//======================================================================
// cLightMgr::endEvent
// FO: 0x0024D9F0 | RVA: 0x0024E5F0 | VA: 0x0064E5F0 | address: VERIFIED
// 1.1.0 FO: 0x0024DB20 | RVA: 0x0024E720 | VA: 0x0064E720 | code: same
// called by: R502_ControlRotateMechanism, R502_startEvent_3A1AB0, R502_startEvent_3A3210, SceEventEnd, r108_execPuzzle
//======================================================================
void __thiscall cLightMgr::endEvent(cLightMgr *this)
{
  this->LightEnableFlag_124[2] |= 0x80000000;
}

//======================================================================
// cLit::getCut
// FO: 0x0024DA00 | RVA: 0x0024E600 | VA: 0x0064E600 | address: VERIFIED
// 1.1.0 FO: 0x0024DB30 | RVA: 0x0024E730 | VA: 0x0064E730 | code: same
// called by: nobody found
//======================================================================
cLightEnv *__thiscall cLit::getCut(cLit *this, uint16_t cut)
{
  int v2; // eax

  if ( cut < this->CutNum_0 && (v2 = *((_DWORD *)this + cut + 1)) != 0 )
    return (cLightEnv *)((char *)this + v2);
  else
    return 0;
}

//======================================================================
// cLit::getMaxLight
// FO: 0x0024DA30 | RVA: 0x0024E630 | VA: 0x0064E630 | address: VERIFIED
// 1.1.0 FO: 0x0024DB60 | RVA: 0x0024E760 | VA: 0x0064E760 | code: same
// called by: nobody found
//======================================================================
uint32_t __thiscall cLit::getMaxLight(cLit *this)
{
  unsigned int v1; // esi
  uint32_t result; // eax
  int v3; // edx
  char *v4; // edx
  uint32_t v5; // edx

  v1 = 0;
  for ( result = 0; v1 < this->CutNum_0; ++v1 )
  {
    if ( (unsigned __int16)v1 < this->CutNum_0 )
    {
      v3 = *((_DWORD *)this + (unsigned __int16)v1 + 1);
      if ( v3 )
      {
        v4 = (char *)this + v3;
        if ( v4 )
        {
          v5 = *((_DWORD *)v4 + 1);
          if ( v5 > result )
            result = v5;
        }
      }
    }
  }
  return result;
}

//======================================================================
// cPenWind::set
// FO: 0x0024DA80 | RVA: 0x0024E680 | VA: 0x0064E680 | address: VERIFIED
// 1.1.0 FO: 0x0024DBB0 | RVA: 0x0024E7B0 | VA: 0x0064E7B0 | code: same
// called by: cLightMgr::setEnv
//======================================================================
void __thiscall cPenWind::set(cPenWind *this)
{
  float power; // [esp+4h] [ebp-Ch]
  float freqency; // [esp+8h] [ebp-8h]
  float v3; // [esp+Ch] [ebp-4h]
  float v4; // [esp+Ch] [ebp-4h]
  float dir; // [esp+Ch] [ebp-4h]

  v3 = (double)this->frequency_2 * 0.009999999776482582;
  freqency = v3;
  v4 = 0.009999999776482582 * (double)this->power_1;
  power = v4;
  dir = (double)this->direction_0 * 3.141592741012573 / 127.0;
  PenWindSet(dir, power, freqency);
}

//======================================================================
// cManager_cLight_::cManager_dtor_0
// FO: 0x0024DB00 | RVA: 0x0024E700 | VA: 0x0064E700 | address: VERIFIED
// 1.1.0 FO: 0x0024DC30 | RVA: 0x0024E830 | VA: 0x0064E830 | code: same
// called by: nobody found
//======================================================================
void __thiscall cManager_cLight_::cManager_dtor_0(_DWORD *this)
{
  *this = &cManager<cLight>::`vftable';
}
// 71CE58: using guessed type void *cManager<cLight>::`vftable';

//======================================================================
// cManager_cLight_::cManager_dtor
// FO: 0x0024DB10 | RVA: 0x0024E710 | VA: 0x0064E710 | address: VERIFIED
// 1.1.0 FO: 0x0024DC40 | RVA: 0x0024E840 | VA: 0x0064E840 | code: same
// called by: nobody found
//======================================================================
cManager_cLight_ *__thiscall cManager_cLight_::cManager_dtor(cManager_cLight_ *this, char a2)
{
  this->__vftable = (cManager_cLight__vtbl *)&cManager<cLight>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 71CE58: using guessed type void *cManager<cLight>::`vftable';

//======================================================================
// cManager_cLight_::cManager
// FO: 0x0024DB40 | RVA: 0x0024E740 | VA: 0x0064E740 | address: VERIFIED
// 1.1.0 FO: 0x0024DC70 | RVA: 0x0024E870 | VA: 0x0064E870 | code: same
// called by: nobody found
//======================================================================
cManager_cLight_ *__thiscall cManager_cLight_::cManager(cManager_cLight_ *this, uint32_t size, uint8_t timelag)
{
  this->m_blockSize_C = size;
  this->__vftable = (cManager_cLight__vtbl *)&cManager<cLight>::`vftable';
  this->m_Array_4 = 0;
  this->m_nArray_8 = 0;
  this->m_DieTimelag_10 = timelag;
  this->m_pAlive_14 = 0;
  return this;
}
// 71CE58: using guessed type void *cManager<cLight>::`vftable';

//======================================================================
// cManager_cLight_::roomInit
// FO: 0x0024DB80 | RVA: 0x0024E780 | VA: 0x0064E780 | address: VERIFIED
// 1.1.0 FO: 0x0024DCB0 | RVA: 0x0024E8B0 | VA: 0x0064E8B0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cManager_cLight_::roomInit(cManager_cLight_ *this)
{
  this->m_Array_4 = 0;
  this->m_nArray_8 = 0;
  this->m_pAlive_14 = 0;
  return 1;
}

//======================================================================
// cManager_cLight_::fastAt
// FO: 0x0024DBA0 | RVA: 0x0024E7A0 | VA: 0x0064E7A0 | address: VERIFIED
// 1.1.0 FO: 0x0024DCD0 | RVA: 0x0024E8D0 | VA: 0x0064E8D0 | code: same
// called by: nobody found
//======================================================================
cLight *__thiscall cManager_cLight_::fastAt(cManager_cLight_ *this, int a2)
{
  return (cLight *)((char *)this->m_Array_4 + a2 * this->m_blockSize_C);
}

//======================================================================
// cManager_cLight_::destroyNow
// FO: 0x0024DBC0 | RVA: 0x0024E7C0 | VA: 0x0064E7C0 | address: VERIFIED
// 1.1.0 FO: 0x0024DCF0 | RVA: 0x0024E8F0 | VA: 0x0064E8F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cManager_cLight_::destroyNow(cManager_cLight_ *this, cLight *a2)
{
  uint8_t m_DieTimelag_10; // bl
  void (__thiscall *destroy)(cManager_cLight_ *__hidden, cLight *); // edx

  m_DieTimelag_10 = this->m_DieTimelag_10;
  destroy = this->destroy;
  this->m_DieTimelag_10 = 0;
  destroy(this, a2);
  this->m_DieTimelag_10 = m_DieTimelag_10;
}

//======================================================================
// cManager_cLight_::applyFuncAll
// FO: 0x0024DBF0 | RVA: 0x0024E7F0 | VA: 0x0064E7F0 | address: VERIFIED
// 1.1.0 FO: 0x0024DD20 | RVA: 0x0024E920 | VA: 0x0064E920 | code: same
// called by: nobody found
//======================================================================
void __thiscall cManager_cLight_::applyFuncAll(cManager_cLight_ *this, int (__cdecl *a2)(int))
{
  cLight *m_pAlive_14; // esi
  int v3; // [esp-8h] [ebp-Ch]

  m_pAlive_14 = this->m_pAlive_14;
  while ( m_pAlive_14 )
  {
    v3 = (int)m_pAlive_14;
    m_pAlive_14 = (cLight *)m_pAlive_14->pNext_8;
    a2(v3);
  }
}

//======================================================================
// cManager_cLight_::dieCheck
// FO: 0x0024DC20 | RVA: 0x0024E820 | VA: 0x0064E820 | address: VERIFIED
// 1.1.0 FO: 0x0024DD50 | RVA: 0x0024E950 | VA: 0x0064E950 | code: same
// called by: cLightMgr::move, cLightMgr::update
//======================================================================
BOOL __thiscall cManager_cLight_::dieCheck(cManager_cLight_ *this)
{
  uint32_t i; // edi
  cLight *v3; // ecx
  UNIT_BE_FLAG be_flag_4; // eax

  for ( i = 0; i < this->m_nArray_8; ++i )
  {
    v3 = (cLight *)((char *)this->m_Array_4 + i * this->m_blockSize_C);
    be_flag_4 = v3->be_flag_4;
    if ( (be_flag_4 & 0x601) != 0 )
    {
      if ( (be_flag_4 & 0x400) != 0 )
      {
        v3->be_flag_4 = 0;
        v3->cUnit_dtor(v3, 1);
      }
      else if ( (be_flag_4 & 0x200) != 0 )
      {
        v3->be_flag_4 = be_flag_4 | 0x400;
      }
    }
  }
  return 1;
}

//======================================================================
// cManager_cLight_::at
// FO: 0x0024DC90 | RVA: 0x0024E890 | VA: 0x0064E890 | address: VERIFIED
// 1.1.0 FO: 0x0024DDC0 | RVA: 0x0024E9C0 | VA: 0x0064E9C0 | code: same
// called by: cLight::getNormal
//======================================================================
cLight *__thiscall cManager_cLight_::at(cManager_cLight_ *this, uint32_t a2)
{
  if ( a2 < this->m_nArray_8 )
    return (cLight *)((char *)this->m_Array_4 + a2 * this->m_blockSize_C);
  else
    return 0;
}

//======================================================================
// cLight::cLight_0
// FO: 0x0024DCC0 | RVA: 0x0024E8C0 | VA: 0x0064E8C0 | address: VERIFIED
// 1.1.0 FO: 0x0024DDF0 | RVA: 0x0024E9F0 | VA: 0x0064E9F0 | code: same
// GameCube name: cLight::cLight
// called by: nobody found
//======================================================================
cLight *__stdcall cLight::cLight_0(cLight *a1)
{
  cLight *result; // eax

  result = a1;
  if ( !a1 )
    return 0;
  a1->__vftable = &cLight::`vftable';
  a1->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_TRANS;
  a1->LitIndex_140 = 0xFFFF;
  return result;
}

//======================================================================
// j_j_cLight01::cLight01
// FO: 0x0024DD00 | RVA: 0x0024E900 | VA: 0x0064E900 | address: VERIFIED
// 1.1.0 FO: 0x0024DE30 | RVA: 0x0024EA30 | VA: 0x0064EA30 | code: same
// called by: nobody found
//======================================================================
cLight01 *__stdcall j_j_cLight01::cLight01(cLight01 *a1)
{
  if ( a1 )
    return cLight01::cLight01(a1);
  else
    return 0;
}

//======================================================================
// j_j_cLight07::cLight07
// FO: 0x0024DD20 | RVA: 0x0024E920 | VA: 0x0064E920 | address: VERIFIED
// 1.1.0 FO: 0x0024DE50 | RVA: 0x0024EA50 | VA: 0x0064EA50 | code: same
// called by: nobody found
//======================================================================
cLight07 *__stdcall j_j_cLight07::cLight07(cLight07 *a1)
{
  if ( a1 )
    return cLight07::cLight07(a1);
  else
    return 0;
}

//======================================================================
// j_j_cLight08::cLight08
// FO: 0x0024DD40 | RVA: 0x0024E940 | VA: 0x0064E940 | address: VERIFIED
// 1.1.0 FO: 0x0024DE70 | RVA: 0x0024EA70 | VA: 0x0064EA70 | code: same
// called by: nobody found
//======================================================================
cLight08 *__thiscall j_j_cLight08::cLight08(cLight08 *this)
{
  cLight08 *v2; // [esp+8h] [ebp+8h]

  if ( v2 )
    return cLight08::cLight08(v2);
  else
    return 0;
}

//======================================================================
// cLight02::cLight02_0
// FO: 0x0024DD60 | RVA: 0x0024E960 | VA: 0x0064E960 | address: VERIFIED
// 1.1.0 FO: 0x0024DE90 | RVA: 0x0024EA90 | VA: 0x0064EA90 | code: same
// called by: nobody found
//======================================================================
cLight02 *__thiscall cLight02::cLight02_0(cLight02 *this)
{
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_TRANS;
  this->LitIndex_140 = 0xFFFF;
  this->__vftable = &cLight02::`vftable';
  return this;
}

//======================================================================
// cLight06::cLight06_0
// FO: 0x0024DD90 | RVA: 0x0024E990 | VA: 0x0064E990 | address: VERIFIED
// 1.1.0 FO: 0x0024DEC0 | RVA: 0x0024EAC0 | VA: 0x0064EAC0 | code: same
// called by: nobody found
//======================================================================
cUnit_vtbl **__thiscall cLight06::cLight06_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)3;
  *((_WORD *)this + 0xA0) = 0xFFFF;
  *this = &cLight06::`vftable';
  return this;
}

//======================================================================
// cLight02::cLight02_dtor_0
// FO: 0x0024DDC0 | RVA: 0x0024E9C0 | VA: 0x0064E9C0 | address: VERIFIED
// 1.1.0 FO: 0x0024DEF0 | RVA: 0x0024EAF0 | VA: 0x0064EAF0 | code: same
// GameCube name: cLight02::~cLight02
// called by: nobody found
//======================================================================
void __thiscall cLight02::cLight02_dtor_0(cLight02 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = &cUnit::`vftable';
}

//======================================================================
// cLight06::cLight06_dtor_0
// FO: 0x0024DDE0 | RVA: 0x0024E9E0 | VA: 0x0064E9E0 | address: VERIFIED
// 1.1.0 FO: 0x0024DF10 | RVA: 0x0024EB10 | VA: 0x0064EB10 | code: same
// GameCube name: cLight06::~cLight06
// called by: nobody found
//======================================================================
void __thiscall cLight06::cLight06_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// sub_24EA00
// FO: 0x0024DE00 | RVA: 0x0024EA00 | VA: 0x0064EA00 | address: VERIFIED
// 1.1.0 FO: 0x0024DF30 | RVA: 0x0024EB30 | VA: 0x0064EB30 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
cLight *__thiscall sub_24EA00(cLightMgr *this, cLight *a2)
{
  cLight *result; // eax

  result = this->m_pAlive_14;
  if ( result )
  {
    while ( result != a2 )
    {
      result = (cLight *)result->pNext_8;
      if ( !result )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    a2->pNext_8 = this->m_pAlive_14;
    this->m_pAlive_14 = a2;
  }
  return result;
}

//======================================================================
// sub_24EA30
// FO: 0x0024DE30 | RVA: 0x0024EA30 | VA: 0x0064EA30 | address: VERIFIED
// 1.1.0 FO: 0x0024DF60 | RVA: 0x0024EB60 | VA: 0x0064EB60 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
cLight *__thiscall sub_24EA30(cLightMgr *this, cLight *a2)
{
  cLight *m_pAlive_14; // edx
  cLight *result; // eax

  m_pAlive_14 = this->m_pAlive_14;
  result = m_pAlive_14;
  if ( m_pAlive_14 )
  {
    while ( result != a2 )
    {
      result = (cLight *)result->pNext_8;
      if ( !result )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    result = this->m_pAlive_14;
    if ( m_pAlive_14 )
    {
      if ( m_pAlive_14->pNext_8 )
      {
        do
          result = (cLight *)result->pNext_8;
        while ( result->pNext_8 );
      }
      result->pNext_8 = a2;
      a2->pNext_8 = 0;
    }
    else
    {
      this->m_pAlive_14 = a2;
    }
  }
  return result;
}

//======================================================================
// sub_24EA90
// FO: 0x0024DE90 | RVA: 0x0024EA90 | VA: 0x0064EA90 | address: VERIFIED
// 1.1.0 FO: 0x0024DFC0 | RVA: 0x0024EBC0 | VA: 0x0064EBC0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// Add light object to linked list in light manager
cLight *__thiscall sub_24EA90(cLightMgr *this, cLight *a2)
{
  cLight *m_pAlive_14; // edx
  cLight *result; // eax

  m_pAlive_14 = this->m_pAlive_14;
  result = m_pAlive_14;
  if ( m_pAlive_14 )
  {
    while ( result != a2 )
    {
      result = (cLight *)result->pNext_8;
      if ( !result )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    result = this->m_pAlive_14;
    if ( m_pAlive_14 )
    {
      if ( m_pAlive_14->pNext_8 )
      {
        do
          result = (cLight *)result->pNext_8;
        while ( result->pNext_8 );
      }
      result->pNext_8 = a2;
      a2->pNext_8 = 0;
    }
    else
    {
      this->m_pAlive_14 = a2;
    }
  }
  return result;
}

//======================================================================
// cLightMgr::cLightMgr_dtor_0
// FO: 0x0024DEF0 | RVA: 0x0024EAF0 | VA: 0x0064EAF0 | address: VERIFIED
// 1.1.0 FO: 0x0024E020 | RVA: 0x0024EC20 | VA: 0x0064EC20 | code: same
// GameCube name: cLightMgr::~cLightMgr
// called by: nobody found
//======================================================================
void __thiscall cLightMgr::cLightMgr_dtor_0(cLightMgr *this)
{
  this->__vftable = (cManager_cLight__vtbl *)&cManager<cLight>::`vftable';
}
// 71CE58: using guessed type void *cManager<cLight>::`vftable';

//======================================================================
// cLightMgr::cLightMgr
// FO: 0x0024DF00 | RVA: 0x0024EB00 | VA: 0x0064EB00 | address: VERIFIED
// 1.1.0 FO: 0x0024E030 | RVA: 0x0024EC30 | VA: 0x0064EC30 | code: same
// called by: nobody found
//======================================================================
cLightMgr *__thiscall cLightMgr::cLightMgr(cLightMgr *this)
{
  this->m_Array_4 = 0;
  this->m_nArray_8 = 0;
  this->m_blockSize_C = 0x1D4;
  this->m_DieTimelag_10 = 0;
  this->m_pAlive_14 = 0;
  this->__vftable = (cManager_cLight__vtbl *)&cLightMgr::`vftable';
  return this;
}
// 71CEA8: using guessed type void *cLightMgr::`vftable';

//======================================================================
// cLightMgr::memAlloc
// FO: 0x0024DF30 | RVA: 0x0024EB30 | VA: 0x0064EB30 | address: VERIFIED
// 1.1.0 FO: 0x0024E060 | RVA: 0x0024EC60 | VA: 0x0064EC60 | code: same
// called by: nobody found
//======================================================================
void *__thiscall cLightMgr::memAlloc(cLightMgr *this, uint32_t size)
{
  return mem_alloc(size, 0, 0, 1, 0xDu);
}

//======================================================================
// cLightMgr::memFree
// FO: 0x0024DF60 | RVA: 0x0024EB60 | VA: 0x0064EB60 | address: VERIFIED
// 1.1.0 FO: 0x0024E090 | RVA: 0x0024EC90 | VA: 0x0064EC90 | code: same
// called by: nobody found
//======================================================================
void __thiscall cLightMgr::memFree(cLightMgr *this, void *ptr)
{
  Mem_free(ptr);
}

//======================================================================
// cLightMgr::memClear
// FO: 0x0024DF80 | RVA: 0x0024EB80 | VA: 0x0064EB80 | address: VERIFIED
// 1.1.0 FO: 0x0024E0B0 | RVA: 0x0024ECB0 | VA: 0x0064ECB0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cLightMgr::memClear(cLightMgr *this, void *ptr, uint32_t size)
{
  bzero(ptr, size);
}

//======================================================================
// cLightMgr::cLightMgr_dtor
// FO: 0x0024DFA0 | RVA: 0x0024EBA0 | VA: 0x0064EBA0 | address: VERIFIED
// 1.1.0 FO: 0x0024E0D0 | RVA: 0x0024ECD0 | VA: 0x0064ECD0 | code: same
// GameCube name: cLightMgr::~cLightMgr
// called by: nobody found
//======================================================================
cLightMgr *__thiscall cLightMgr::cLightMgr_dtor(cLightMgr *this, char a2)
{
  this->__vftable = (cManager_cLight__vtbl *)&cManager<cLight>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 71CE58: using guessed type void *cManager<cLight>::`vftable';

//======================================================================
// cLightMgr::getKindLight
// FO: 0x0024DFD0 | RVA: 0x0024EBD0 | VA: 0x0064EBD0 | address: VERIFIED
// 1.1.0 FO: 0x0024E100 | RVA: 0x0024ED00 | VA: 0x0064ED00 | code: same
// called by: Evt_R104S00_Func, Evt_R104S00_Func_R129, Evt_R104S00_Func_R12A, Evt_R10BS10_Func, Evt_R10BS10_Func_R12D, Evt_R10BS10_Func_R12E, Evt_R10BS10_Func_R12F, Evt_R117S10_Func (+16 more)
//======================================================================
cLight *__thiscall cLightMgr::getKindLight(cLightMgr *this, uint8_t kind)
{
  cLight *result; // eax

  result = LightMgr.m_pAlive_14;
  if ( !LightMgr.m_pAlive_14 )
    return 0;
  while ( result->Kind_29 != kind )
  {
    result = (cLight *)result->pNext_8;
    if ( !result )
      return 0;
  }
  return result;
}

//======================================================================
// cLightMgr::getNextKindLight
// FO: 0x0024E000 | RVA: 0x0024EC00 | VA: 0x0064EC00 | address: VERIFIED
// 1.1.0 FO: 0x0024E130 | RVA: 0x0024ED30 | VA: 0x0064ED30 | code: same
// called by: nobody found
//======================================================================
cLight *__thiscall cLightMgr::getNextKindLight(cLightMgr *this, cLight *pLi)
{
  cLight *result; // eax

  result = pLi;
  do
  {
    if ( result->Kind_29 == pLi->Kind_29 )
      break;
    result = (cLight *)result->pNext_8;
  }
  while ( result );
  return result;
}

//======================================================================
// noxref_24ED60
// FO: 0x0024E030 | RVA: 0x0024EC30 | VA: 0x0064EC30 | address: VERIFIED
// 1.1.0 FO: 0x0024E160 | RVA: 0x0024ED60 | VA: 0x0064ED60 | code: same
// called by: nobody found
//======================================================================
BOOL __fastcall noxref_24ED60(int a1, int a2)
{
  unsigned __int8 v2; // al

  v2 = *(_BYTE *)(a1 + 0x1B4);
  return (v2 & *(_BYTE *)(a2 + 0xF)) != 0 || (v2 & 0x41) == 0 && a1 == *(_DWORD *)(a2 + 0x150);
}

//======================================================================
// cLightMgr::setEsp
// FO: 0x0024E060 | RVA: 0x0024EC60 | VA: 0x0064EC60 | address: VERIFIED
// 1.1.0 FO: 0x0024E190 | RVA: 0x0024ED90 | VA: 0x0064ED90 | code: same
// called by: EspTrans
//======================================================================
void __thiscall cLightMgr::setEsp(cLightMgr *this, ESP_LIGHT_ENV *pEnv, uint32_t enableMask)
{
  uint32_t v3; // edi
  cLight *v4; // eax
  uint8_t Light_num_20; // bl

  v3 = 0;
  for ( pEnv->Light_num_20 = 0; v3 < this->m_nArray_8; ++v3 )
  {
    v4 = (cLight *)((char *)this->m_Array_4 + v3 * this->m_blockSize_C);
    if ( (v4->be_flag_4 & 3) == 3 && ((unsigned __int8)enableMask & v4->EnableMask_F) != 0 )
    {
      Light_num_20 = pEnv->Light_num_20;
      if ( Light_num_20 == 8 )
        return;
      pEnv->LightData_0[Light_num_20] = v4;
      ++pEnv->Light_num_20;
    }
  }
}

//======================================================================
// lightHitCheck
// FO: 0x0024E0E0 | RVA: 0x0024ECE0 | VA: 0x0064ECE0 | address: VERIFIED
// 1.1.0 FO: 0x0024E210 | RVA: 0x0024EE10 | VA: 0x0064EE10 | code: same
// called by: nobody found
//======================================================================
BOOL __usercall lightHitCheck@<eax>(cModel *pMod@<ecx>, cLight *pLight@<edx>)
{
  return funcTbl_1017[pMod->LightInfo_164.Flag_51 & 3](pMod, pLight);
}

//======================================================================
// cLightMgr::getCutAddr
// FO: 0x0024E100 | RVA: 0x0024ED00 | VA: 0x0064ED00 | address: VERIFIED
// 1.1.0 FO: 0x0024E230 | RVA: 0x0024EE30 | VA: 0x0064EE30 | code: same
// called by: nobody found
//======================================================================
cLightEnv *__thiscall cLightMgr::getCutAddr(cLightMgr *this, LIT_TYPE type, int cutNo)
{
  _WORD *m_pLitCore_168; // eax
  int v4; // ecx

  if ( type == LIT_TYPE_ROOM_CUT )
  {
    m_pLitCore_168 = this->m_pLitCore_168;
  }
  else if ( type == LIT_TYPE_ROOM_ETC )
  {
    m_pLitCore_168 = this->m_pLitRoom_16C;
  }
  else
  {
    m_pLitCore_168 = this->pLitPath_164;
  }
  if ( (unsigned __int16)cutNo < *m_pLitCore_168
    && (v4 = *(_DWORD *)&m_pLitCore_168[2 * (unsigned __int16)cutNo + 2]) != 0 )
  {
    return (cLightEnv *)((char *)m_pLitCore_168 + v4);
  }
  else
  {
    return 0;
  }
}

//======================================================================
// cLit::getSafeCutNo
// FO: 0x0024E160 | RVA: 0x0024ED60 | VA: 0x0064ED60 | address: VERIFIED
// 1.1.0 FO: 0x0024E290 | RVA: 0x0024EE90 | VA: 0x0064EE90 | code: same
// called by: nobody found
//======================================================================
int __thiscall cLit::getSafeCutNo(cLit *this, int cutNo)
{
  int result; // eax
  int CutNum_0; // edx
  int v4; // edx
  int v5; // esi
  int v6; // edx

  result = cutNo;
  if ( cutNo < 0 )
    return 0;
  CutNum_0 = this->CutNum_0;
  if ( cutNo >= CutNum_0 )
    return 0;
  if ( (unsigned __int16)cutNo >= (unsigned __int16)CutNum_0 )
    return 0;
  v4 = 4 * (unsigned __int16)cutNo;
  v5 = *(int *)((char *)this + v4 + 4);
  if ( !v5 )
    return 0;
  if ( !(cLit *)((char *)this + v5) )
    return 0;
  v6 = *(int *)((char *)this + v4 + 4);
  if ( !v6 || !(cLit *)((char *)this + v6) )
    return 0;
  return result;
}

//======================================================================
// cLightMgr::deleteScr
// FO: 0x0024E1B0 | RVA: 0x0024EDB0 | VA: 0x0064EDB0 | address: VERIFIED
// 1.1.0 FO: 0x0024E2E0 | RVA: 0x0024EEE0 | VA: 0x0064EEE0 | code: same
// called by: cLightMgr::inSscrn, cLightMgr::setThermo, cLightMgr::update
//======================================================================
void __thiscall cLightMgr::deleteScr(cLightMgr *this)
{
  uint32_t i; // edi
  int v3; // ecx

  for ( i = 0; i < this->m_nArray_8; ++i )
  {
    v3 = *(UNIT_BE_FLAG *)((char *)&this->m_Array_4->be_flag_4 + i * this->m_blockSize_C);
    if ( (v3 & 0x201) == 1 && (v3 & 4) != 0 )
      this->destroy(this, (cLight *)((char *)this->m_Array_4 + i * this->m_blockSize_C));
  }
}

//======================================================================
// cLightMgr::offScr
// FO: 0x0024E210 | RVA: 0x0024EE10 | VA: 0x0064EE10 | address: VERIFIED
// 1.1.0 FO: 0x0024E340 | RVA: 0x0024EF40 | VA: 0x0064EF40 | code: same
// called by: sceAtGetItem
//======================================================================
void __thiscall cLightMgr::offScr(cLightMgr *this, uint32_t enable)
{
  uint32_t i; // esi
  char *v3; // eax
  int v4; // edx

  for ( i = 0; i < this->m_nArray_8; ++i )
  {
    v3 = (char *)this->m_Array_4 + i * this->m_blockSize_C;
    v4 = *((_DWORD *)v3 + 1);
    if ( (v4 & 0x201) == 1 && (v4 & 4) != 0 )
      v3[0xF] &= ~(_BYTE)enable;
  }
}

//======================================================================
// cLightMgr::countScr
// FO: 0x0024E270 | RVA: 0x0024EE70 | VA: 0x0064EE70 | address: VERIFIED
// 1.1.0 FO: 0x0024E3A0 | RVA: 0x0024EFA0 | VA: 0x0064EFA0 | code: same
// called by: nobody found
//======================================================================
int __thiscall cLightMgr::countScr(cLightMgr *this)
{
  uint32_t m_nArray_8; // edx
  int result; // eax
  uint32_t m_blockSize_C; // edi
  UNIT_BE_FLAG *p_be_flag_4; // ecx
  uint32_t v5; // esi

  m_nArray_8 = this->m_nArray_8;
  result = 0;
  if ( m_nArray_8 )
  {
    m_blockSize_C = this->m_blockSize_C;
    p_be_flag_4 = &this->m_Array_4->be_flag_4;
    v5 = m_nArray_8;
    do
    {
      if ( (*p_be_flag_4 & 0x201) == 1 && (*p_be_flag_4 & 4) != 0 )
        ++result;
      p_be_flag_4 = (UNIT_BE_FLAG *)((char *)p_be_flag_4 + m_blockSize_C);
      --v5;
    }
    while ( v5 );
  }
  return result;
}

//======================================================================
// cLightMgr::setEnv
// FO: 0x0024E2C0 | RVA: 0x0024EEC0 | VA: 0x0064EEC0 | address: VERIFIED
// 1.1.0 FO: 0x0024E3F0 | RVA: 0x0024EFF0 | VA: 0x0064EFF0 | code: same
// called by: cLightMgr::createBack_0, cLightMgr::create_0, cLightMgr::registCut, cLightMgr::setThermo, cLightMgr::update
//======================================================================
BOOL __thiscall cLightMgr::setEnv(cLightMgr *this, cLightEnv *pLe, int8_t hokan)
{
  cLightEnv *p_LightEnv_20; // edi
  GXColor Color_C; // eax
  double End_8; // st7
  float v8; // [esp+8h] [ebp-4h]
  float hokana; // [esp+18h] [ebp+Ch]

  fogNew = pLe->Fog_8;
  if ( hokan >= 0 )
    LOBYTE(this->m_oldCutNo_174) = hokan;
  else
    LOBYTE(this->m_oldCutNo_174) = pLe->Hokan;
  p_LightEnv_20 = &this->LightEnv_20;
  if ( LOBYTE(this->m_oldCutNo_174) )
  {
    Color_C = this->LightEnv_20.Fog_8.Color_C;
    hokana = this->LightEnv_20.Fog_8.Start_4;
    End_8 = this->LightEnv_20.Fog_8.End_8;
    qmemcpy(p_LightEnv_20, pLe, 0x104u);
    v8 = End_8;
    this->LightEnv_20.Fog_8.Start_4 = hokana;
    this->LightEnv_20.Fog_8.End_8 = v8;
    this->LightEnv_20.Fog_8.Color_C = Color_C;
  }
  else
  {
    qmemcpy(p_LightEnv_20, pLe, 0x104u);
  }
  cLightMgr::setFog(this);
  cLightMgr::setBlur(this);
  cLightMgr::setMipmap(this, pLe);
  if ( (pLe->Tune_30.m_Flag_0 & 1) != 0 )
  {
    *(GXColor *)&this->m_Tune_180.m_Flag_0 = pLe->Tune_30.m_LitCol_4;
    this->m_Tune_180.m_LitCol_4 = pLe->Tune_30.m_AmbCol_8;
    this->m_Tune_180.m_AmbCol_8 = pLe->Tune_30.m_EspCol_C;
  }
  else
  {
    *(_DWORD *)&this->m_Tune_180.m_Flag_0 = 0x80F0C0C8;
    this->m_Tune_180.m_LitCol_4 = (GXColor)0x80000000;
    this->m_Tune_180.m_AmbCol_8 = (GXColor)0x80F0C0C8;
  }
  cPenWind::set(&pLe->wind_EC);
  gxCsScale[0] = pLe->model_tev_scale_40;
  gxCsScale[1] = pLe->player_tev_scale_41;
  return 1;
}

//======================================================================
// cLightMgr::saveLit
// FO: 0x0024E400 | RVA: 0x0024F000 | VA: 0x0064F000 | address: VERIFIED
// 1.1.0 FO: 0x0024E530 | RVA: 0x0024F130 | VA: 0x0064F130 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cLightMgr::saveLit(cLightMgr *this, cLightWork *pLw)
{
  uint32_t i; // edi
  cLight *v5; // eax
  UNIT_BE_FLAG be_flag_4; // ecx

  for ( i = 0; i < this->m_nArray_8; ++i )
  {
    v5 = (cLight *)((char *)this->m_Array_4 + i * this->m_blockSize_C);
    be_flag_4 = v5->be_flag_4;
    if ( (be_flag_4 & 0x201) == 1 && (be_flag_4 & 4) != 0 )
      cLightWork::operator=(pLw++, v5);
  }
  return 1;
}

//======================================================================
// cLight::cLight_dtor
// FO: 0x0024E470 | RVA: 0x0024F070 | VA: 0x0064F070 | address: VERIFIED
// 1.1.0 FO: 0x0024E5A0 | RVA: 0x0024F1A0 | VA: 0x0064F1A0 | code: same
// GameCube name: cLight::~cLight
// called by: nobody found
//======================================================================
cLight *__thiscall cLight::cLight_dtor(cLight *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = &cUnit::`vftable';
  return this;
}

//======================================================================
// cLight::calcParent
// FO: 0x0024E490 | RVA: 0x0024F090 | VA: 0x0064F090 | address: VERIFIED
// 1.1.0 FO: 0x0024E5C0 | RVA: 0x0024F1C0 | VA: 0x0064F1C0 | code: same
// called by: cLight::__as, cLight::setParent, cLight::setParent_0, cLightMgr::loadLit
//======================================================================
cModel *__thiscall cLight::calcParent(cLight *this)
{
  cModel *result; // eax
  cModel **p_pParent_150; // edi

  switch ( this->ParentType_28 )
  {
    case 0u:
      this->pParent_150 = 0;
      result = this->pParent_150;
      break;
    case 1u:
      result = cEmMgr::getEmPtr(&EmMgr, this->ParentNo_2C, 0);
      this->pParent_150 = result;
      break;
    case 2u:
      result = SmdGetGroupObjPtr((unsigned __int16)this->ParentNo_2C);
      this->pParent_150 = result;
      break;
    case 3u:
      p_pParent_150 = &this->pParent_150;
      if ( getRoomEtcOnLight(LOWORD(this->ParentNo_2C), (cEm **)&this->pParent_150, 0) )
        goto LABEL_8;
      *p_pParent_150 = 0;
      result = this->pParent_150;
      break;
    case 4u:
      this->pParent_150 = (cObj *)((char *)ObjMgr.m_Array_4 + ObjMgr.m_blockSize_C * (unsigned __int16)this->ParentNo_2C);
      goto LABEL_8;
    default:
LABEL_8:
      result = this->pParent_150;
      break;
  }
  return result;
}

//======================================================================
// cLight::calcPos
// FO: 0x0024E580 | RVA: 0x0024F180 | VA: 0x0064F180 | address: VERIFIED
// 1.1.0 FO: 0x0024E6B0 | RVA: 0x0024F2B0 | VA: 0x0064F2B0 | code: same
// called by: cLight::getPos2, cLightMgr::loadLit, lightMove
//======================================================================
BOOL __thiscall cLight::calcPos(cLight *this, Vec *pLiPos, Vec *pPos)
{
  Vec *v3; // ebx
  cParts *Coord; // eax
  BOOL result; // eax
  uint32_t ParentNo_2C; // esi

  v3 = pPos;
  if ( pPos )
  {
    switch ( this->ParentType_28 )
    {
      case 1u:
      case 2u:
      case 4u:
        Coord = (cParts *)cLight::getCoord(this);
        if ( Coord )
          goto LABEL_12;
        if ( this->ParentType_28 == 1 && LOWORD(this->ParentNo_2C) == 3 )
          goto LABEL_14;
        this->be_flag_4 &= ~2u;
        result = 1;
        break;
      case 3u:
        ParentNo_2C = this->ParentNo_2C;
        if ( !getRoomEtcOnLight(ParentNo_2C, (cEm **)&pPos, 0)
          || !pPos
          || (LODWORD(pPos->y) & 0x201) != 1
          || (int)HIWORD(ParentNo_2C) >= BYTE2(pPos[0x15].y) )
        {
          goto LABEL_14;
        }
        Coord = cModel::getPartsPtr((cModel *)pPos, HIWORD(ParentNo_2C));
LABEL_12:
        PSMTXMultVec(Coord->mat_C, pLiPos, v3);
        result = 1;
        break;
      default:
        pPos->x = pLiPos->x;
        v3->y = pLiPos->y;
        v3->z = pLiPos->z;
LABEL_14:
        result = 1;
        break;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cLight::getPos() INVALED PTR %08x", 0);
    return 0;
  }
  return result;
}

//======================================================================
// cLight::getNormal
// FO: 0x0024E6C0 | RVA: 0x0024F2C0 | VA: 0x0064F2C0 | address: VERIFIED
// 1.1.0 FO: 0x0024E7F0 | RVA: 0x0024F3F0 | VA: 0x0064F3F0 | code: same
// called by: lightSetCustom, lightSetSpotQuad, lightSetSpotlight, make_fix_light
//======================================================================
BOOL __thiscall cLight::getNormal(cLight *this, Vec *pInNorm, Vec *pNorm)
{
  Vec *v3; // edi
  signed int ParentNo_2C_high; // esi
  Vec *EmPtr; // eax
  BOOL result; // eax
  signed int v7; // esi
  cObjScr *GroupObjPtr; // eax
  cParts *PartsPtr; // eax
  Vec *v10; // ecx
  uint32_t v11; // esi
  cParts *v12; // eax
  uint32_t ParentNo_2C; // [esp-10h] [ebp-14h]
  uint32_t v14; // [esp-8h] [ebp-Ch]

  v3 = pNorm;
  if ( pNorm )
  {
    switch ( this->ParentType_28 )
    {
      case 0u:
        goto LABEL_21;
      case 1u:
        ParentNo_2C_high = HIWORD(this->ParentNo_2C);
        EmPtr = (Vec *)cEmMgr::getEmPtr(&EmMgr, this->ParentNo_2C, 0);
        pNorm = EmPtr;
        if ( EmPtr && (LODWORD(EmPtr->y) & 0x201) == 1 && ParentNo_2C_high < BYTE2(EmPtr[0x15].y) )
          goto LABEL_18;
        *v3 = *pInNorm;
        result = 0;
        break;
      case 2u:
        v7 = HIWORD(this->ParentNo_2C);
        GroupObjPtr = SmdGetGroupObjPtr((unsigned __int16)this->ParentNo_2C);
        pNorm = (Vec *)GroupObjPtr;
        if ( (GroupObjPtr->be_flag_4 & 0x201) != 1 )
          goto LABEL_22;
        if ( v7 >= GroupObjPtr->nParts_102 )
          goto LABEL_22;
        PartsPtr = cModel::getPartsPtr(GroupObjPtr, v7);
        PSMTXMultVecSR(PartsPtr->mat_C, pInNorm, v3);
        if ( 0.0 != v3->x || 0.0 != v3->y || v3->z != 0.0 )
          goto LABEL_22;
        v3->x = 0.001;
        result = 1;
        break;
      case 3u:
        ParentNo_2C = this->ParentNo_2C;
        ParentNo_2C_high = HIWORD(ParentNo_2C);
        if ( getRoomEtcOnLight(ParentNo_2C, (cEm **)&pNorm, 0) )
        {
          v10 = pNorm;
          if ( (LOBYTE(pNorm->y) & 1) != 0 && ParentNo_2C_high < BYTE2(pNorm[0x15].y) )
            goto LABEL_19;
        }
LABEL_22:
        result = 1;
        break;
      case 4u:
        v11 = this->ParentNo_2C;
        v14 = (unsigned __int16)v11;
        ParentNo_2C_high = HIWORD(v11);
        EmPtr = (Vec *)cManager_cLight_::at((cManager_cLight_ *)&ObjMgr, v14);
        pNorm = EmPtr;
LABEL_18:
        v10 = EmPtr;
LABEL_19:
        v12 = cModel::getPartsPtr((cModel *)v10, ParentNo_2C_high);
        PSMTXMultVecSR(v12->mat_C, pInNorm, v3);
        result = 1;
        break;
      default:
        cLog::err_nullsubver(0, 0, "cLight::getPos() INVALID PARENT TYPE %d", this->ParentType_28);
LABEL_21:
        *v3 = *pInNorm;
        result = 1;
        break;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cLight::getNormal() INVALED PTR %08x", 0);
    return 0;
  }
  return result;
}

//======================================================================
// cLightMgr::getWork
// FO: 0x0024E940 | RVA: 0x0024F540 | VA: 0x0064F540 | address: VERIFIED
// 1.1.0 FO: 0x0024EA70 | RVA: 0x0024F670 | VA: 0x0064F670 | code: same
// called by: nobody found
//======================================================================
cLightWork *__thiscall cLightMgr::getWork(cLightMgr *this, LIT_TYPE type, int cutNo, int no)
{
  _WORD *m_pLitCore_168; // eax
  int v5; // ecx
  char *v6; // eax

  if ( type == LIT_TYPE_ROOM_CUT )
  {
    m_pLitCore_168 = this->m_pLitCore_168;
  }
  else if ( type == LIT_TYPE_ROOM_ETC )
  {
    m_pLitCore_168 = this->m_pLitRoom_16C;
  }
  else
  {
    m_pLitCore_168 = this->pLitPath_164;
  }
  if ( (unsigned __int16)cutNo < *m_pLitCore_168
    && (v5 = *(_DWORD *)&m_pLitCore_168[2 * (unsigned __int16)cutNo + 2]) != 0 )
  {
    v6 = (char *)m_pLitCore_168 + v5;
  }
  else
  {
    v6 = 0;
  }
  if ( *((_DWORD *)v6 + 1) )
    return (cLightWork *)&v6[0x12C * no + 0x104];
  else
    return 0;
}

//======================================================================
// cLit::versionUp
// FO: 0x0024E9C0 | RVA: 0x0024F5C0 | VA: 0x0064F5C0 | address: VERIFIED
// 1.1.0 FO: 0x0024EAF0 | RVA: 0x0024F6F0 | VA: 0x0064F6F0 | code: same
// called by: cLightMgr::roomInit
//======================================================================
BOOL __thiscall cLit::versionUp(cLit *this)
{
  unsigned int i; // esi
  int v2; // eax
  int v3; // edx
  float *v4; // edx
  unsigned int j; // eax
  int v6; // edx
  int v7; // esi
  int v8; // edx
  char *v9; // ebx
  unsigned int v10; // edx
  unsigned int v11; // esi
  char *v12; // edi
  char *v13; // edx
  unsigned int k; // esi
  int v15; // eax
  int v16; // edx
  int *v17; // eax
  int v18; // edx
  unsigned int v19; // edi
  int v20; // eax
  int v21; // edx
  char *v22; // ebx
  unsigned int v23; // edx
  unsigned int v24; // esi
  char *v25; // edi
  char *v26; // edx
  unsigned int n; // esi
  int v28; // eax
  int v29; // edx
  unsigned int ii; // esi
  int v31; // eax
  int v32; // edx
  char *v33; // edx
  unsigned int jj; // esi
  int v35; // eax
  int v36; // edx
  char *v37; // eax
  unsigned int kk; // esi
  int v39; // eax
  int v40; // edx
  int v41; // eax
  int v42; // edx
  char *v43; // eax
  unsigned int v44; // edx
  unsigned int v45; // edi
  char *v46; // esi
  char *v47; // edx
  char v48; // bl
  unsigned int v49; // edi
  int v50; // edx
  int v51; // esi
  int v52; // edx
  char *v53; // ebx
  unsigned int v54; // edx
  unsigned int v55; // esi
  char *v56; // edi
  unsigned int i1; // esi
  int v58; // eax
  int v59; // edx
  char *v60; // eax
  int CutNum_0; // ebx
  unsigned int v62; // esi
  unsigned int i2; // edx
  int v64; // eax
  char *v65; // eax
  unsigned int v66; // eax
  unsigned int v67; // esi
  int v68; // eax
  int v69; // edx
  char *v70; // eax
  unsigned int m; // [esp+8h] [ebp-4h]
  unsigned int mm; // [esp+8h] [ebp-4h]
  unsigned int nn; // [esp+8h] [ebp-4h]

  if ( this->Version_2 <= 0x20u )
  {
    for ( i = 0; i < this->CutNum_0; ++i )
    {
      if ( (unsigned __int16)i < this->CutNum_0 )
      {
        v2 = *((_DWORD *)this + (unsigned __int16)i + 1);
        if ( v2 )
        {
          if ( (cLit *)((char *)this + v2) )
          {
            v3 = *((_DWORD *)this + (unsigned __int16)i + 1);
            if ( v3 )
            {
              v4 = (float *)((char *)this + v3);
              if ( v4 )
              {
                v4[0x3E] = 0.0;
                *((_BYTE *)v4 + 0xF2) = 0;
                *((_BYTE *)v4 + 0xF3) = 5;
                *((_BYTE *)v4 + 0xF4) = 0;
              }
            }
          }
        }
      }
    }
  }
  if ( this->Version_2 <= 0x22u )
  {
    for ( j = 0; j < this->CutNum_0; ++j )
    {
      if ( (unsigned __int16)j < this->CutNum_0 )
      {
        v6 = 4 * (unsigned __int16)j;
        v7 = *(int *)((char *)this + v6 + 4);
        if ( v7 )
        {
          if ( (cLit *)((char *)this + v7) )
          {
            v8 = *(int *)((char *)this + v6 + 4);
            if ( v8 )
            {
              v9 = (char *)this + v8;
              if ( (cLit *)((char *)this + v8) )
              {
                v10 = *((_DWORD *)v9 + 1);
                v11 = 0;
                if ( v10 )
                {
                  v12 = v9 + 0x104;
                  do
                  {
                    v13 = v10 != 0 ? v12 : 0;
                    if ( v13[0x1D] )
                      v13[0x1D] = 0;
                    v10 = *((_DWORD *)v9 + 1);
                    ++v11;
                    v12 += 0x12C;
                  }
                  while ( v11 < v10 );
                }
              }
            }
          }
        }
      }
    }
  }
  if ( this->Version_2 <= 0x23u )
  {
    for ( k = 0; k < this->CutNum_0; ++k )
    {
      if ( (unsigned __int16)k < this->CutNum_0 )
      {
        v15 = *((_DWORD *)this + (unsigned __int16)k + 1);
        if ( v15 )
        {
          if ( (cLit *)((char *)this + v15) )
          {
            v16 = *((_DWORD *)this + (unsigned __int16)k + 1);
            if ( v16 )
            {
              v17 = (int *)((char *)this + v16);
              if ( (cLit *)((char *)this + v16) )
              {
                v18 = *v17;
                v17[0x40] = *v17;
                v17[0x3F] = v18;
              }
            }
          }
        }
      }
    }
  }
  if ( this->Version_2 <= 0x24u )
  {
    v19 = 0;
    for ( m = 0; v19 < this->CutNum_0; m = ++v19 )
    {
      if ( (unsigned __int16)v19 < this->CutNum_0 )
      {
        v20 = *((_DWORD *)this + (unsigned __int16)v19 + 1);
        if ( v20 )
        {
          if ( (cLit *)((char *)this + v20) )
          {
            v21 = *((_DWORD *)this + (unsigned __int16)v19 + 1);
            if ( v21 )
            {
              v22 = (char *)this + v21;
              if ( (cLit *)((char *)this + v21) )
              {
                v23 = *((_DWORD *)v22 + 1);
                v24 = 0;
                if ( v23 )
                {
                  v25 = v22 + 0x104;
                  do
                  {
                    v26 = v23 != 0 ? v25 : 0;
                    if ( v26[2] == 1 )
                      *((_DWORD *)v26 + 5) = *((_DWORD *)v26 + 0x1B);
                    v23 = *((_DWORD *)v22 + 1);
                    ++v24;
                    v25 += 0x12C;
                  }
                  while ( v24 < v23 );
                  v19 = m;
                }
              }
            }
          }
        }
      }
    }
  }
  if ( this->Version_2 <= 0x25u )
  {
    for ( n = 0; n < this->CutNum_0; ++n )
    {
      if ( (unsigned __int16)n < this->CutNum_0 )
      {
        v28 = *((_DWORD *)this + (unsigned __int16)n + 1);
        if ( v28 )
        {
          if ( (cLit *)((char *)this + v28) )
          {
            v29 = *((_DWORD *)this + (unsigned __int16)n + 1);
            if ( v29 )
            {
              if ( (cLit *)((char *)this + v29) )
                *(_WORD *)((char *)this + v29 + 0x40) = 0x202;
            }
          }
        }
      }
    }
  }
  if ( this->Version_2 <= 0x26u )
  {
    for ( ii = 0; ii < this->CutNum_0; ++ii )
    {
      if ( (unsigned __int16)ii < this->CutNum_0 )
      {
        v31 = *((_DWORD *)this + (unsigned __int16)ii + 1);
        if ( v31 )
        {
          if ( (cLit *)((char *)this + v31) )
          {
            v32 = *((_DWORD *)this + (unsigned __int16)ii + 1);
            if ( v32 )
            {
              v33 = (char *)this + v32;
              if ( v33 )
              {
                v33[0x30] = 0;
                *((_DWORD *)v33 + 0xD) = 0;
                *((_DWORD *)v33 + 0xE) = 0;
                *((_DWORD *)v33 + 0xF) = 0;
              }
            }
          }
        }
      }
    }
  }
  if ( this->Version_2 <= 0x27u )
  {
    for ( jj = 0; jj < this->CutNum_0; ++jj )
    {
      if ( (unsigned __int16)jj < this->CutNum_0 )
      {
        v35 = *((_DWORD *)this + (unsigned __int16)jj + 1);
        if ( v35 )
        {
          if ( (cLit *)((char *)this + v35) )
          {
            v36 = *((_DWORD *)this + (unsigned __int16)jj + 1);
            if ( v36 )
            {
              v37 = (char *)this + v36;
              if ( (cLit *)((char *)this + v36) )
              {
                *(_WORD *)(v37 + 0xF5) = 0;
                v37[0xF7] = 0;
              }
            }
          }
        }
      }
    }
  }
  if ( this->Version_2 <= 0x28u )
  {
    for ( kk = 0; kk < this->CutNum_0; ++kk )
    {
      if ( (unsigned __int16)kk < this->CutNum_0 )
      {
        v39 = *((_DWORD *)this + (unsigned __int16)kk + 1);
        if ( v39 )
        {
          if ( (cLit *)((char *)this + v39) )
          {
            v40 = *((_DWORD *)this + (unsigned __int16)kk + 1);
            if ( v40 )
            {
              if ( (cLit *)((char *)this + v40) )
                *((_BYTE *)this + v40 + 0x48) = 0;
            }
          }
        }
      }
    }
  }
  if ( this->Version_2 <= 0x29u )
  {
    for ( mm = 0; mm < this->CutNum_0; ++mm )
    {
      if ( (unsigned __int16)mm < this->CutNum_0 )
      {
        v41 = *((_DWORD *)this + (unsigned __int16)mm + 1);
        if ( v41 )
        {
          if ( (cLit *)((char *)this + v41) )
          {
            v42 = *((_DWORD *)this + (unsigned __int16)mm + 1);
            if ( v42 )
            {
              v43 = (char *)this + v42;
              if ( (cLit *)((char *)this + v42) )
              {
                v44 = *((_DWORD *)v43 + 1);
                v45 = 0;
                if ( v44 )
                {
                  v46 = v43 + 0x104;
                  do
                  {
                    v47 = v44 != 0 ? v46 : 0;
                    v48 = v47[3];
                    if ( (v48 & 1) != 0 )
                      v47[3] = v48 | 0x40;
                    v44 = *((_DWORD *)v43 + 1);
                    ++v45;
                    v46 += 0x12C;
                  }
                  while ( v45 < v44 );
                }
              }
            }
          }
        }
      }
    }
  }
  if ( this->Version_2 <= 0x2Au )
  {
    v49 = 0;
    for ( nn = 0; v49 < this->CutNum_0; nn = ++v49 )
    {
      if ( (unsigned __int16)v49 < this->CutNum_0 )
      {
        v50 = 4 * (unsigned __int16)v49;
        v51 = *(int *)((char *)this + v50 + 4);
        if ( v51 )
        {
          if ( (cLit *)((char *)this + v51) )
          {
            v52 = *(int *)((char *)this + v50 + 4);
            if ( v52 )
            {
              v53 = (char *)this + v52;
              if ( (cLit *)((char *)this + v52) )
              {
                v54 = *((_DWORD *)v53 + 1);
                v55 = 0;
                if ( v54 )
                {
                  v56 = v53 + 0x104;
                  do
                  {
                    *(v54 != 0 ? v56 + 0x1F : (char *)0x1F) = 3;
                    v54 = *((_DWORD *)v53 + 1);
                    ++v55;
                    v56 += 0x12C;
                  }
                  while ( v55 < v54 );
                  v49 = nn;
                }
              }
            }
          }
        }
      }
    }
  }
  if ( this->Version_2 <= 0x2Bu )
  {
    for ( i1 = 0; i1 < this->CutNum_0; ++i1 )
    {
      if ( (unsigned __int16)i1 < this->CutNum_0 )
      {
        v58 = *((_DWORD *)this + (unsigned __int16)i1 + 1);
        if ( v58 )
        {
          if ( (cLit *)((char *)this + v58) )
          {
            v59 = *((_DWORD *)this + (unsigned __int16)i1 + 1);
            if ( v59 )
            {
              v60 = (char *)this + v59;
              if ( (cLit *)((char *)this + v59) )
              {
                *((_WORD *)v60 + 0x76) = 0;
                v60[0xEE] = 0;
              }
            }
          }
        }
      }
    }
  }
  CutNum_0 = this->CutNum_0;
  v62 = 0;
  for ( i2 = 0; v62 < this->CutNum_0; ++v62 )
  {
    if ( (unsigned __int16)v62 < this->CutNum_0 )
    {
      v64 = *((_DWORD *)this + (unsigned __int16)v62 + 1);
      if ( v64 )
      {
        v65 = (char *)this + v64;
        if ( v65 )
        {
          v66 = *((_DWORD *)v65 + 1);
          if ( v66 > i2 )
            i2 = v66;
        }
      }
    }
  }
  if ( this->nMaxLight_3 != i2 )
    this->nMaxLight_3 = i2;
  v67 = 0;
  this->Version_2 = 0x2C;
  if ( CutNum_0 )
  {
    do
    {
      if ( (unsigned __int16)v67 < this->CutNum_0 )
      {
        v68 = *((_DWORD *)this + (unsigned __int16)v67 + 1);
        if ( v68 )
        {
          if ( (cLit *)((char *)this + v68) )
          {
            v69 = *((_DWORD *)this + (unsigned __int16)v67 + 1);
            if ( v69 )
            {
              v70 = (char *)this + v69;
              if ( (cLit *)((char *)this + v69) )
              {
                if ( (unsigned __int8)v70[0x40] > 2u )
                  v70[0x40] = 2;
                if ( (unsigned __int8)v70[0x41] > 2u )
                  v70[0x41] = 2;
              }
            }
          }
        }
      }
      ++v67;
    }
    while ( v67 < this->CutNum_0 );
  }
  return 1;
}

//======================================================================
// cManager_cLight_::destroyAll
// FO: 0x0024EFB0 | RVA: 0x0024FBB0 | VA: 0x0064FBB0 | address: VERIFIED
// 1.1.0 FO: 0x0024F0E0 | RVA: 0x0024FCE0 | VA: 0x0064FCE0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cManager_cLight_::destroyAll(cLightMgr *this)
{
  uint32_t i; // edi
  int v3; // ecx
  uint8_t m_DieTimelag_10; // bl
  void (__thiscall *destroy)(cManager_cLight_ *__hidden, cLight *); // eax
  cLight *v6; // [esp-8h] [ebp-10h]

  for ( i = 0; i < this->m_nArray_8; ++i )
  {
    v3 = *(UNIT_BE_FLAG *)((char *)&this->m_Array_4->be_flag_4 + i * this->m_blockSize_C);
    if ( (v3 & 0x201) == 1 && (v3 & 0x40) != 0 )
    {
      m_DieTimelag_10 = this->m_DieTimelag_10;
      v6 = (cLight *)((char *)this->m_Array_4 + i * this->m_blockSize_C);
      destroy = this->destroy;
      this->m_DieTimelag_10 = 0;
      destroy(this, v6);
      this->m_DieTimelag_10 = m_DieTimelag_10;
    }
  }
}

//======================================================================
// cLightMgr::inSscrn
// FO: 0x0024F010 | RVA: 0x0024FC10 | VA: 0x0064FC10 | address: VERIFIED
// 1.1.0 FO: 0x0024F140 | RVA: 0x0024FD40 | VA: 0x0064FD40 | code: same
// called by: SubScreenExec
//======================================================================
void __thiscall cLightMgr::inSscrn(cLightMgr *this)
{
  uint32_t m_nArray_8; // eax
  cLight *m_pAlive_14; // ecx

  cLightMgr::deleteScr(this);
  m_nArray_8 = this->m_nArray_8;
  m_pAlive_14 = this->m_pAlive_14;
  this->m_nArray_8 = 0xA;
  this->LightEnableFlag_124[2] &= ~0x80000000;
  nArrayBak = m_nArray_8;
  pAliveBak = m_pAlive_14;
}

//======================================================================
// cManager_cLight_::init
// FO: 0x0024F050 | RVA: 0x0024FC50 | VA: 0x0064FC50 | address: VERIFIED
// 1.1.0 FO: 0x0024F180 | RVA: 0x0024FD80 | VA: 0x0064FD80 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cManager_cLight_::init(cManager_cLight_ *this, void (__cdecl **pFunc)(cLight *pLi))
{
  this->m_pFuncTbl_18 = pFunc;
  this->m_Array_4 = 0;
  this->m_nArray_8 = 0;
  this->m_pAlive_14 = 0;
  return 1;
}

//======================================================================
// cManager_cLight_::create
// FO: 0x0024F080 | RVA: 0x0024FC80 | VA: 0x0064FC80 | address: VERIFIED
// 1.1.0 FO: 0x0024F1B0 | RVA: 0x0024FDB0 | VA: 0x0064FDB0 | code: same
// called by: cLightMgr::create, cLightMgr::loadLit, cLightMgr::setThermo, cLightMgr::update, wrap_cManager_cLight__create_24FD20, wrap_cManager_cLight__create_24FFC0
//======================================================================
cLight *__thiscall cManager_cLight_::create(cManager_cLight_ *this, uint32_t id)
{
  uint32_t v3; // eax
  uint32_t m_blockSize_C; // ecx
  cLight *m_Array_4; // edi
  cLight *m_pAlive_14; // eax

  v3 = 0;
  if ( !this->m_nArray_8 )
    return 0;
  m_blockSize_C = this->m_blockSize_C;
  m_Array_4 = this->m_Array_4;
  while ( (m_Array_4->be_flag_4 & 0x601) != 0 )
  {
    ++v3;
    m_Array_4 = (cLight *)((char *)m_Array_4 + m_blockSize_C);
    if ( v3 >= this->m_nArray_8 )
      return 0;
  }
  this->memClear(this, m_Array_4, this->m_blockSize_C);
  if ( !this->construct(this, m_Array_4, id) )
    return 0;
  m_pAlive_14 = this->m_pAlive_14;
  if ( m_pAlive_14 )
  {
    while ( m_pAlive_14 != m_Array_4 )
    {
      m_pAlive_14 = (cLight *)m_pAlive_14->pNext_8;
      if ( !m_pAlive_14 )
        goto LABEL_10;
    }
  }
  else
  {
LABEL_10:
    m_Array_4->pNext_8 = this->m_pAlive_14;
    this->m_pAlive_14 = m_Array_4;
  }
  return m_Array_4;
}

//======================================================================
// wrap_cManager_cLight__create_24FD20
// FO: 0x0024F120 | RVA: 0x0024FD20 | VA: 0x0064FD20 | address: VERIFIED
// 1.1.0 FO: 0x0024F250 | RVA: 0x0024FE50 | VA: 0x0064FE50 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
cLight *__thiscall wrap_cManager_cLight__create_24FD20(cLightMgr *this)
{
  return cManager_cLight_::create(this, 0);
}

//======================================================================
// cManager_cLight_::createBack
// FO: 0x0024F130 | RVA: 0x0024FD30 | VA: 0x0064FD30 | address: VERIFIED
// 1.1.0 FO: 0x0024F260 | RVA: 0x0024FE60 | VA: 0x0064FE60 | code: same
// called by: cLightMgr::createBack
//======================================================================
cLight *__thiscall cManager_cLight_::createBack(cManager_cLight_ *this, uint32_t id)
{
  signed int v3; // eax
  cLight *v4; // esi
  cLight *m_pAlive_14; // ecx
  cLight *pNext_8; // eax
  cLight *v8; // eax

  v3 = this->m_nArray_8 - 1;
  if ( v3 < 0 )
    return 0;
  v4 = (cLight *)((char *)this->m_Array_4 + v3 * this->m_blockSize_C);
  while ( (v4->be_flag_4 & 0x601) != 0 )
  {
    v4 = (cLight *)((char *)v4 - this->m_blockSize_C);
    if ( --v3 < 0 )
      return 0;
  }
  this->memClear(this, v4, this->m_blockSize_C);
  if ( !this->construct(this, v4, id) )
    return 0;
  m_pAlive_14 = this->m_pAlive_14;
  pNext_8 = m_pAlive_14;
  if ( m_pAlive_14 )
  {
    while ( pNext_8 != v4 )
    {
      pNext_8 = (cLight *)pNext_8->pNext_8;
      if ( !pNext_8 )
        goto LABEL_10;
    }
  }
  else
  {
LABEL_10:
    v8 = this->m_pAlive_14;
    if ( !m_pAlive_14 )
    {
      this->m_pAlive_14 = v4;
      return v4;
    }
    if ( m_pAlive_14->pNext_8 )
    {
      do
        v8 = (cLight *)v8->pNext_8;
      while ( v8->pNext_8 );
    }
    v8->pNext_8 = v4;
    v4->pNext_8 = 0;
  }
  return v4;
}

//======================================================================
// cManager_cCtrl_::createBack
// FO: 0x0024F200 | RVA: 0x0024FE00 | VA: 0x0064FE00 | address: VERIFIED
// 1.1.0 FO: 0x0024F330 | RVA: 0x0024FF30 | VA: 0x0064FF30 | code: same
// called by: GetCtrlCtrl11, GetCtrlCtrl12, GetCtrlDragon, cLightMgr::setElecPower2
//======================================================================
cCtrl *__thiscall cManager_cCtrl_::createBack(cManager_cCtrl_ *this, uint32_t id)
{
  signed int v3; // eax
  cCtrl *v4; // esi
  cCtrl *m_pAlive_14; // ecx
  cCtrl *pNext_8; // eax
  cCtrl *v8; // eax

  v3 = this->m_nArray_8 - 1;
  if ( v3 < 0 )
    return 0;
  v4 = (cCtrl *)((char *)this->m_Array_4 + v3 * this->m_blockSize_C);
  while ( (v4->be_flag_4 & 0x601) != 0 )
  {
    v4 = (cCtrl *)((char *)v4 - this->m_blockSize_C);
    if ( --v3 < 0 )
      return 0;
  }
  this->memClear(this, v4, this->m_blockSize_C);
  if ( !this->construct(this, v4, id) )
    return 0;
  m_pAlive_14 = this->m_pAlive_14;
  pNext_8 = m_pAlive_14;
  if ( m_pAlive_14 )
  {
    while ( pNext_8 != v4 )
    {
      pNext_8 = (cCtrl *)pNext_8->pNext_8;
      if ( !pNext_8 )
        goto LABEL_10;
    }
  }
  else
  {
LABEL_10:
    v8 = this->m_pAlive_14;
    if ( !m_pAlive_14 )
    {
      this->m_pAlive_14 = v4;
      return v4;
    }
    if ( m_pAlive_14->pNext_8 )
    {
      do
        v8 = (cCtrl *)v8->pNext_8;
      while ( v8->pNext_8 );
    }
    v8->pNext_8 = v4;
    v4->pNext_8 = 0;
  }
  return v4;
}

//======================================================================
// sub_24FED0
// FO: 0x0024F2D0 | RVA: 0x0024FED0 | VA: 0x0064FED0 | address: VERIFIED
// 1.1.0 FO: 0x0024F400 | RVA: 0x00250000 | VA: 0x00650000 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_24FED0(int *this, int (__cdecl *a2)(int))
{
  int i; // esi
  int result; // eax
  int v4; // [esp-8h] [ebp-Ch]

  for ( i = *(this + 5); i; result = a2(v4) )
  {
    v4 = i;
    i = *(_DWORD *)(i + 8);
  }
  return result;
}

//======================================================================
// cLight02::cLight02
// FO: 0x0024F300 | RVA: 0x0024FF00 | VA: 0x0064FF00 | address: VERIFIED
// 1.1.0 FO: 0x0024F430 | RVA: 0x00250030 | VA: 0x00650030 | code: same
// called by: cLightMgr::construct
//======================================================================
cLight02 *__stdcall cLight02::cLight02(cLight02 *a1)
{
  cLight02 *result; // eax

  result = a1;
  if ( !a1 )
    return 0;
  a1->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_TRANS;
  a1->LitIndex_140 = 0xFFFF;
  a1->__vftable = &cLight02::`vftable';
  return result;
}

//======================================================================
// cLight06::cLight06
// FO: 0x0024F340 | RVA: 0x0024FF40 | VA: 0x0064FF40 | address: VERIFIED
// 1.1.0 FO: 0x0024F470 | RVA: 0x00250070 | VA: 0x00650070 | code: same
// called by: cLightMgr::construct
//======================================================================
int __stdcall cLight06::cLight06(int a1)
{
  int result; // eax

  result = a1;
  if ( !a1 )
    return 0;
  *(_DWORD *)(a1 + 4) = 3;
  *(_WORD *)(a1 + 0x140) = 0xFFFF;
  *(_DWORD *)a1 = &cLight06::`vftable';
  return result;
}

//======================================================================
// cLight02::cLight02_dtor
// FO: 0x0024F380 | RVA: 0x0024FF80 | VA: 0x0064FF80 | address: VERIFIED
// 1.1.0 FO: 0x0024F4B0 | RVA: 0x002500B0 | VA: 0x006500B0 | code: same
// GameCube name: cLight02::~cLight02
// called by: nobody found
//======================================================================
cLight02 *__thiscall cLight02::cLight02_dtor(cLight02 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = &cUnit::`vftable';
  return this;
}

//======================================================================
// cLight06::cLight06_dtor
// FO: 0x0024F3A0 | RVA: 0x0024FFA0 | VA: 0x0064FFA0 | address: VERIFIED
// 1.1.0 FO: 0x0024F4D0 | RVA: 0x002500D0 | VA: 0x006500D0 | code: same
// GameCube name: cLight06::~cLight06
// called by: nobody found
//======================================================================
cUnit_vtbl **__thiscall cLight06::cLight06_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// wrap_cManager_cLight__create_24FFC0
// FO: 0x0024F3C0 | RVA: 0x0024FFC0 | VA: 0x0064FFC0 | address: VERIFIED
// 1.1.0 FO: 0x0024F4F0 | RVA: 0x002500F0 | VA: 0x006500F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
cLight *__thiscall wrap_cManager_cLight__create_24FFC0(cLightMgr *this)
{
  return cManager_cLight_::create(this, 0);
}

//======================================================================
// cLightMgr::init
// FO: 0x0024F3D0 | RVA: 0x0024FFD0 | VA: 0x0064FFD0 | address: VERIFIED
// 1.1.0 FO: 0x0024F500 | RVA: 0x00250100 | VA: 0x00650100 | code: same
// called by: gameInit, systemRestartInit
//======================================================================
void __thiscall cLightMgr::init(cLightMgr *this, LIGHT_FUNC *pFuncTbl)
{
  this->m_pFuncTbl_18 = pFuncTbl;
  this->m_Array_4 = 0;
  this->m_nArray_8 = 0;
  this->m_pAlive_14 = 0;
  this->pLitHeader_1C = 0;
  bzero(&this->LightEnv_20, 0x104u);
  *(float *)&this->m_Hokan_178 = 1.0;
  this->m_Array_4 = 0;
  *(float *)&this->m_Tune_180.m_EspCol_C = 0.0;
  this->m_nArray_8 = 0;
  this->LightEnableBak_144[7] = 0;
  memset(&this->LightEnv_20.AmbientEsp_100, 0xFF, 0x20u);
}

//======================================================================
// cLightMgr::roomInit
// FO: 0x0024F450 | RVA: 0x00250050 | VA: 0x00650050 | address: VERIFIED
// 1.1.0 FO: 0x0024F580 | RVA: 0x00250180 | VA: 0x00650180 | code: same
// called by: gameRoomInit
//======================================================================
BOOL __thiscall cLightMgr::roomInit(cLightMgr *this, uint32_t pLitCore, uint32_t pLitRoom, uint32_t pLitRoom2)
{
  cLit *v5; // ecx

  this->m_Array_4 = 0;
  this->m_nArray_8 = 0;
  this->m_pAlive_14 = 0;
  this->pLitPath_164 = (cLightPathHeader *)pLitCore;
  cLit::versionUp((cLit *)pLitCore);
  this->m_pLitCore_168 = (void *)pLitRoom;
  cLit::versionUp((cLit *)pLitRoom);
  *(float *)&this->m_Hokan_178 = 1.0;
  *(float *)&this->m_Tune_180.m_EspCol_C = 0.0;
  this->m_pLitRoom_16C = (void *)pLitRoom2;
  this->pLitHeader_1C = v5;
  this->m_Array_4 = 0;
  this->m_nArray_8 = 0;
  *(_DWORD *)&this->m_Tune_180.m_Flag_0 = 0x80F0C0C8;
  this->m_Tune_180.m_LitCol_4 = (GXColor)0x80000000;
  this->m_Tune_180.m_AmbCol_8 = (GXColor)0x80F0C0C8;
  memset(&this->LightEnv_20.AmbientEsp_100, 0xFF, 0x20u);
  return 1;
}
// 2501C9: variable 'v5' is possibly undefined

//======================================================================
// cLightMgr::construct
// FO: 0x0024F500 | RVA: 0x00250100 | VA: 0x00650100 | address: VERIFIED
// 1.1.0 FO: 0x0024F630 | RVA: 0x00250230 | VA: 0x00650230 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cLightMgr::construct(cLightMgr *this, cLight *pLi, uint32_t id)
{
  BOOL result; // eax

  switch ( id )
  {
    case 1u:
      if ( !pLi )
        goto LABEL_12;
      cLight01::cLight01((cLight01 *)pLi);
      result = 1;
      break;
    case 2u:
      cLight02::cLight02((cLight02 *)pLi);
      result = 1;
      break;
    case 6u:
      cLight06::cLight06((int)pLi);
      result = 1;
      break;
    case 7u:
      if ( !pLi )
        goto LABEL_12;
      cLight07::cLight07((cLight07 *)pLi);
      result = 1;
      break;
    case 8u:
      if ( !pLi )
        goto LABEL_12;
      cLight08::cLight08((cLight08 *)pLi);
      result = 1;
      break;
    default:
      if ( pLi )
      {
        pLi->__vftable = &cLight::`vftable';
        pLi->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_TRANS;
        pLi->LitIndex_140 = 0xFFFF;
      }
LABEL_12:
      result = 1;
      break;
  }
  return result;
}

//======================================================================
// noxref_250320
// FO: 0x0024F5F0 | RVA: 0x002501F0 | VA: 0x006501F0 | address: VERIFIED
// 1.1.0 FO: 0x0024F720 | RVA: 0x00250320 | VA: 0x00650320 | code: same
// called by: nobody found
//======================================================================
void __cdecl noxref_250320(cCtrl *a1)
{
  if ( a1->Id_C == 1 )
    cManager_cCtrl_::destroy(&CtrlMgr, a1);
}

//======================================================================
// lightMove
// FO: 0x0024F610 | RVA: 0x00250210 | VA: 0x00650210 | address: VERIFIED
// 1.1.0 FO: 0x0024F740 | RVA: 0x00250340 | VA: 0x00650340 | code: same
// called by: cLightMgr::move, cLightMgr::update
//======================================================================
void __cdecl lightMove(cLight *pLi)
{
  cLight *v1; // esi
  cModel *pParent_150; // eax

  v1 = pLi;
  pParent_150 = pLi->pParent_150;
  if ( !pParent_150 || (pParent_150->be_flag_4 & 0x201) == 1 )
  {
    if ( (pLi->be_flag_4 & 2) != 0 )
      cLight::calcPos(pLi, &pLi->Pos_10, &pLi->World_144);
    cLight::hitAdjust(v1);
    LightMgr.m_pFuncTbl_18[v1->Id_E](v1);
    if ( v1->ParentType_28 == 3
      && getRoomEtcOnLight(v1->ParentNo_2C, (cEm **)&pLi, 0)
      && pLi[2].MoveFree_78.Lit04.Ang_x <= 0 )
    {
      v1->be_flag_4 &= ~2u;
    }
  }
  else if ( (pLi->be_flag_4 & 0x201) == 1 )
  {
    cManager_cLight_::destroy(&LightMgr, pLi);
  }
}

//======================================================================
// cLightMgr::setModel2
// FO: 0x0024F6E0 | RVA: 0x002502E0 | VA: 0x006502E0 | address: VERIFIED
// 1.1.0 FO: 0x0024F810 | RVA: 0x00250410 | VA: 0x00650410 | code: same
// called by: ItemExamine::move, LightSetModel2, SsMapMain::move, SubScreenTask, lightSetEm, lightSetObj, mapModelDisp
//======================================================================
void __thiscall cLightMgr::setModel2(cLightMgr *this, cModel *pMod)
{
  uint32_t v3; // eax
  cLight *v4; // esi
  uint8_t EnableMask_50; // al
  cModel *pParent_150; // eax
  int v7; // eax
  int v8; // ecx
  double v9; // st7
  int v10; // [esp+Ch] [ebp-30h]
  unsigned int v11; // [esp+10h] [ebp-2Ch]
  int v12[9]; // [esp+14h] [ebp-28h]

  bzero(pMod->LightInfo_164.pLight_30, 0x20u);
  v3 = 0;
  v10 = 0;
  v11 = 0;
  if ( this->m_nArray_8 )
  {
    v12[0] = (int)pMod->LightInfo_164.pLight_30;
    do
    {
      v4 = (cLight *)((char *)this->m_Array_4 + v3 * this->m_blockSize_C);
      if ( (v4->be_flag_4 & 3) == 3 )
      {
        EnableMask_50 = pMod->LightInfo_164.EnableMask_50;
        if ( ((EnableMask_50 & v4->EnableMask_F) != 0 || (EnableMask_50 & 0x41) == 0 && pMod == v4->pParent_150)
          && v4->Id_E != 4
          && ((1 << (v4->Kind_29 & 0x1F)) & *(_DWORD *)(&this->LightEnv_20.AmbientEsp_100 + (v4->Kind_29 >> 5))) != 0
          && (pMod->id_100 != 2 || (LOBYTE(pMod[1].scale_AC.y) & 1) == 0 || (v4->Attribute_2A & 4) == 0)
          && (v11 >= 0x20
           || ((1 << v11) & pMod->LightInfo_164.SelectMask_54) != 0
           || (pG->Flags_STATUS_1_5020[0] & (STA_NO_LIGHTMASK|STA_THERMO_GRAPH)) != 0)
          && (v4->DispCol_13C.r || v4->DispCol_13C.g || v4->DispCol_13C.b) )
        {
          if ( funcTbl_1017[pMod->LightInfo_164.Flag_51 & 3](pMod, v4) )
          {
            pParent_150 = v4->pParent_150;
            if ( (pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) == 0
              || !pParent_150
              || (pParent_150->be_flag_4 & 0x800) != 0 )
            {
              v7 = v10;
              if ( v10 >= 8 )
                return;
              v8 = v12[0];
              *(_DWORD *)v12[0] = v4;
              v12[0] = v4->Priority_2B;
              v9 = (double)v12[0];
              ++v10;
              v12[0] = v8 + 4;
              *(float *)&v12[v7 + 1] = v9;
            }
          }
        }
      }
      v3 = v11 + 1;
      v11 = v3;
    }
    while ( v3 < this->m_nArray_8 );
  }
}

//======================================================================
// cLightMgr::setCloth
// FO: 0x0024F8E0 | RVA: 0x002504E0 | VA: 0x006504E0 | address: VERIFIED
// 1.1.0 FO: 0x0024FA10 | RVA: 0x00250610 | VA: 0x00650610 | code: same
// called by: Espgen42_TransSub, Espgen43_TransSub, Espgen45_TransSub, clothTrans
//======================================================================
void __thiscall cLightMgr::setCloth(cLightMgr *this, cModel *pMod, uint32_t lightNum)
{
  int v3; // ebx
  cModel *v5; // ecx
  cLight *v6; // esi
  cLight **pLight_30; // [esp+8h] [ebp-8h]
  int v8; // [esp+Ch] [ebp-4h]

  v3 = 0;
  v8 = 0;
  if ( this->m_nArray_8 )
  {
    v5 = pMod;
    pLight_30 = pMod->LightInfo_164.pLight_30;
    while ( 1 )
    {
      v6 = (cLight *)((char *)this->m_Array_4 + v3 * this->m_blockSize_C);
      if ( (v6->be_flag_4 & 3) == 3
        && v6->Id_E != 4
        && (v6->EnableMask_F & 0x10) != 0
        && (v6->DispCol_13C.r || v6->DispCol_13C.g || v6->DispCol_13C.b)
        && funcTbl_1017[v5->LightInfo_164.Flag_51 & 3](
             v5,
             (cLight *)((char *)this->m_Array_4 + v3 * this->m_blockSize_C)) )
      {
        if ( v8 >= 8 )
          return;
        ++v8;
        *pLight_30++ = v6;
      }
      if ( ++v3 >= this->m_nArray_8 )
        break;
      v5 = pMod;
    }
  }
}

//======================================================================
// cLight::setParent_0
// FO: 0x0024F9B0 | RVA: 0x002505B0 | VA: 0x006505B0 | address: VERIFIED
// 1.1.0 FO: 0x0024FAE0 | RVA: 0x002506E0 | VA: 0x006506E0 | code: same
// GameCube name: cLight::setParent
// called by: nobody found
//======================================================================
BOOL __thiscall cLight::setParent_0(cLight *this, uint8_t type, uint32_t no)
{
  this->ParentType_28 = type;
  this->ParentNo_2C = no;
  cLight::calcParent(this);
  return 1;
}

//======================================================================
// cLight::setParent
// FO: 0x0024F9E0 | RVA: 0x002505E0 | VA: 0x006505E0 | address: VERIFIED
// 1.1.0 FO: 0x0024FB10 | RVA: 0x00250710 | VA: 0x00650710 | code: same
// called by: Evt_R104S00_Func, Evt_R104S00_Func_R129, Evt_R104S00_Func_R12A, Evt_R10BS10_Func, Evt_R10BS10_Func_R12D, Evt_R10BS10_Func_R12E, Evt_R10BS10_Func_R12F, Evt_R117S10_Func (+19 more)
//======================================================================
BOOL __thiscall cLight::setParent(cLight *this, cModel *pMod)
{
  uint32_t v3; // eax
  cEm *m_Array_4; // ecx
  unsigned int i; // esi
  uint32_t v6; // eax
  cObj *v7; // ecx
  uint32_t v9; // eax
  uint32_t v10; // edx

  if ( pMod )
  {
    v3 = 0;
    if ( EmMgr.m_nArray_8 )
    {
      m_Array_4 = EmMgr.m_Array_4;
      while ( m_Array_4 != pMod )
      {
        ++v3;
        m_Array_4 = (cEm *)((char *)m_Array_4 + EmMgr.m_blockSize_C);
        if ( v3 >= EmMgr.m_nArray_8 )
          goto LABEL_6;
      }
      v9 = this->ParentNo_2C & 0xFFFF0000 | m_Array_4->id_100;
      this->ParentType_28 = 1;
      this->ParentNo_2C = v9;
      cLight::calcParent(this);
      return 1;
    }
    else
    {
LABEL_6:
      for ( i = 0; i < 0xFA; ++i )
      {
        if ( SmdGetGroupObjPtr2(i) == pMod )
        {
          v10 = i | this->ParentNo_2C & 0xFFFF0000;
          this->ParentType_28 = 2;
          this->ParentNo_2C = v10;
          cLight::calcParent(this);
          return 1;
        }
      }
      v6 = 0;
      if ( ObjMgr.m_nArray_8 )
      {
        v7 = ObjMgr.m_Array_4;
        while ( v7 != pMod )
        {
          ++v6;
          v7 = (cObj *)((char *)v7 + ObjMgr.m_blockSize_C);
          if ( v6 >= ObjMgr.m_nArray_8 )
            return 0;
        }
        this->ParentNo_2C = v6 | this->ParentNo_2C & 0xFFFF0000;
        this->ParentType_28 = 4;
        cLight::calcParent(this);
        return 1;
      }
      else
      {
        return 0;
      }
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cLight::setParent() INVALID PTR %08x", 0);
    return 0;
  }
}

//======================================================================
// cLight::getPos2
// FO: 0x0024FB40 | RVA: 0x00250740 | VA: 0x00650740 | address: VERIFIED
// 1.1.0 FO: 0x0024FC70 | RVA: 0x00250870 | VA: 0x00650870 | code: same
// called by: make_comn_fit_light
//======================================================================
BOOL __thiscall cLight::getPos2(cLight *this, Vec *pLiPos, Vec *pPos)
{
  return cLight::calcPos(this, pLiPos, pPos);
}

//======================================================================
// cLightMgr::setElecPower2
// FO: 0x0024FB50 | RVA: 0x00250750 | VA: 0x00650750 | address: VERIFIED
// 1.1.0 FO: 0x0024FC80 | RVA: 0x00250880 | VA: 0x00650880 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cLightMgr::setElecPower2(cLightMgr *this, uint8_t id, uint8_t flag)
{
  cCtrl *m_pAlive_14; // edi
  cCtrl *v4; // esi
  bool v5; // zf
  BOOL result; // eax
  uint32_t v7; // ecx
  int v8; // edx
  uint32_t v9; // ecx

  m_pAlive_14 = CtrlMgr.m_pAlive_14;
  while ( m_pAlive_14 )
  {
    v4 = m_pAlive_14;
    v5 = m_pAlive_14->Id_C == 1;
    m_pAlive_14 = (cCtrl *)m_pAlive_14->pNext_8;
    if ( v5 )
    {
      cManager_cCtrl_::deleteList(&CtrlMgr, v4);
      if ( CtrlMgr.m_DieTimelag_10 )
      {
        if ( CtrlMgr.m_DieTimelag_10 == 1 )
        {
          v4->be_flag_4 |= 0x600u;
        }
        else if ( CtrlMgr.m_DieTimelag_10 == 2 )
        {
          v4->be_flag_4 |= 0x200u;
        }
      }
      else if ( (v4->be_flag_4 & 0x201) == 1 )
      {
        v4->cUnit_dtor(v4, 1);
        v4->be_flag_4 = 0;
      }
    }
  }
  result = (BOOL)cManager_cCtrl_::createBack(&CtrlMgr, 0);
  if ( result )
  {
    *(_BYTE *)(result + 0xC) = 1;
    v7 = this->LightEnableBak_144[7];
    v8 = *(_DWORD *)(v7 + 4 * id + 4);
    if ( v8 )
      v9 = v8 + v7;
    else
      v9 = 0;
    *(_DWORD *)(result + 0x17) = v9;
    *(_DWORD *)(result + 0x13) = v9;
    *(_BYTE *)(result + 0x1B) = flag;
    return 1;
  }
  return result;
}

//======================================================================
// cLightMgr::move
// FO: 0x0024FC40 | RVA: 0x00250840 | VA: 0x00650840 | address: VERIFIED
// 1.1.0 FO: 0x0024FD70 | RVA: 0x00250970 | VA: 0x00650970 | code: same
// called by: EspGenLoopMove, SubScreenTask, gameMainLoop
//======================================================================
BOOL __thiscall cLightMgr::move(cLightMgr *this)
{
  cLight *m_pAlive_14; // esi
  cLight *v4; // [esp-4h] [ebp-8h]

  cLightMgr::hokanMove(this);
  cManager_cLight_::dieCheck(this);
  pG->Flags_STATUS_1_5020[0] |= STA_USE_CAST_SHADOW;
  m_pAlive_14 = this->m_pAlive_14;
  while ( m_pAlive_14 )
  {
    v4 = m_pAlive_14;
    m_pAlive_14 = (cLight *)m_pAlive_14->pNext_8;
    lightMove(v4);
  }
  return 1;
}

//======================================================================
// cLight::__as
// FO: 0x0024FC90 | RVA: 0x00250890 | VA: 0x00650890 | address: VERIFIED
// 1.1.0 FO: 0x0024FDC0 | RVA: 0x002509C0 | VA: 0x006509C0 | code: same
// called by: cLight::cLight_1, cLightMgr::create, cLightMgr::createBack, cLightMgr::loadLit
//======================================================================
cLight *__thiscall cLight::__as(cLight *this, cLightWork *a2)
{
  uint32_t ParentNo_20; // eax

  this->be_flag_4 = a2->BeFlag_0;
  this->Type_D = a2->Type_1;
  this->Id_E = a2->Id_2;
  this->EnableMask_F = a2->EnableMask_3;
  this->Pos_10 = a2->Pos_4;
  this->Radius_1C = a2->Radius_10;
  this->Col_20 = a2->Col_14;
  this->Intensity_24 = a2->Intensity_18;
  this->ParentType_28 = a2->ParentType_1C;
  this->Kind_29 = a2->Kind_1D;
  this->Attribute_2A = a2->Attribute_1E;
  this->Priority_2B = a2->Priority_1F;
  this->ParentNo_2C = a2->ParentNo_20;
  this->HitRadius_30 = a2->HitRadius_24;
  this->Dummy82_32 = a2->Dummy82_26;
  this->Dummy9_34 = a2->Dummy9_28;
  ParentNo_20 = a2->ParentNo_20;
  this->ParentType_28 = a2->ParentType_1C;
  this->ParentNo_2C = ParentNo_20;
  cLight::calcParent(this);
  qmemcpy(&this->TypeFree_38, &a2->TypeFree_2C, sizeof(this->TypeFree_38));
  qmemcpy(&this->MoveFree_78, &a2->MoveFree_6C, sizeof(this->MoveFree_78));
  qmemcpy(this->cLight_unk_free_F8, a2->cLightWork_unk_free_EC, sizeof(this->cLight_unk_free_F8));
  return this;
}

//======================================================================
// cLightMgr::create
// FO: 0x0024FDA0 | RVA: 0x002509A0 | VA: 0x006509A0 | address: VERIFIED
// 1.1.0 FO: 0x0024FED0 | RVA: 0x00250AD0 | VA: 0x00650AD0 | code: same
// called by: cLightMgr::create_0, cLightMgr::create_2, cLightMgr::setItemLight
//======================================================================
cLight *__thiscall cLightMgr::create(cLightMgr *this, cLightWork *pLw)
{
  cLight *v2; // eax
  cLight *v3; // esi

  v2 = cManager_cLight_::create(this, pLw->Id_2);
  v3 = v2;
  if ( !v2 || (v2->be_flag_4 & 0x201) != 1 )
    return 0;
  cLight::__as(v2, pLw);
  LightMgr.m_pFuncTbl_18[v3->Id_E](v3);
  return v3;
}

//======================================================================
// cLightMgr::createBack
// FO: 0x0024FE10 | RVA: 0x00250A10 | VA: 0x00650A10 | address: VERIFIED
// 1.1.0 FO: 0x0024FF40 | RVA: 0x00250B40 | VA: 0x00650B40 | code: same
// called by: cLightMgr::createBack_0, cLightMgr::createBack_2
//======================================================================
cLight *__thiscall cLightMgr::createBack(cLightMgr *this, cLightWork *pLw)
{
  cLight *result; // eax
  cLight *v3; // esi

  result = cManager_cLight_::createBack(this, pLw->Id_2);
  v3 = result;
  if ( result )
  {
    cLight::__as(result, pLw);
    LightMgr.m_pFuncTbl_18[v3->Id_E](v3);
    return v3;
  }
  return result;
}

//======================================================================
// cLightMgr::loadLit
// FO: 0x0024FE70 | RVA: 0x00250A70 | VA: 0x00650A70 | address: VERIFIED
// 1.1.0 FO: 0x0024FFA0 | RVA: 0x00250BA0 | VA: 0x00650BA0 | code: same
// called by: cLightMgr::createBack_0, cLightMgr::create_0, cLightMgr::registCut, cLightMgr::setThermo, cLightMgr::update
//======================================================================
BOOL __thiscall cLightMgr::loadLit(cLightMgr *this, cLightWork *pLw, uint32_t nL)
{
  uint32_t i; // ebx
  cLight *v5; // eax
  cLight *v6; // esi

  for ( i = 0; i < nL; ++pLw )
  {
    v5 = cManager_cLight_::create(this, pLw->Id_2);
    v6 = v5;
    if ( v5 && (v5->be_flag_4 & 0x201) == 1 )
    {
      cLight::__as(v5, pLw);
      LightMgr.m_pFuncTbl_18[v6->Id_E](v6);
      if ( (v6->be_flag_4 & 2) != 0 )
      {
        cLight::calcParent(v6);
        cLight::calcPos(v6, &v6->Pos_10, &v6->World_144);
      }
      v6->LitIndex_140 = i;
    }
    ++i;
  }
  return 1;
}

//======================================================================
// cLight::cLight_1
// FO: 0x0024FF30 | RVA: 0x00250B30 | VA: 0x00650B30 | address: VERIFIED
// 1.1.0 FO: 0x00250060 | RVA: 0x00250C60 | VA: 0x00650C60 | code: same
// GameCube name: cLight::cLight
// called by: nobody found
//======================================================================
cLight *__thiscall cLight::cLight_1(cLight *this, cLightWork *a2)
{
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE;
  this->__vftable = &cLight::`vftable';
  cLight::__as(this, a2);
  this->LitIndex_140 = 0xFFFF;
  return this;
}

//======================================================================
// cLightMgr::create_0
// FO: 0x0024FF70 | RVA: 0x00250B70 | VA: 0x00650B70 | address: VERIFIED
// 1.1.0 FO: 0x002500A0 | RVA: 0x00250CA0 | VA: 0x00650CA0 | code: same
// GameCube name: cLightMgr::create
// called by: ItemExamine::init, cLightMgr::create_1, cLightMgr::create_2, sscrnLightCreate
//======================================================================
cLight *__thiscall cLightMgr::create_0(cLightMgr *this, uint32_t addr, int cut, int no, uint8_t flag)
{
  cLightMgr *v5; // edx
  int v6; // eax
  cLightEnv *v7; // edi
  unsigned int nLight_4; // eax
  cLight *v10; // eax
  cLight *v11; // ebx
  cLightWork *v12; // eax

  v5 = this;
  if ( (unsigned __int16)cut >= *(_WORD *)addr )
    return 0;
  v6 = *(_DWORD *)(addr + 4 * (unsigned __int16)cut + 4);
  if ( !v6 )
    return 0;
  v7 = (cLightEnv *)(v6 + addr);
  if ( !(v6 + addr) )
    return 0;
  if ( no < 0 )
  {
    if ( no == 0xFFFFFFFF || no == 0xFFFFFFFD )
    {
      if ( v7->nLight_4 )
        v12 = (cLightWork *)(&v7->AmbientEsp_100 + 0x4B * no);
      else
        v12 = 0;
      cLightMgr::loadLit(this, v12, v7->nLight_4);
      v5 = this;
    }
    v11 = 0;
  }
  else
  {
    nLight_4 = v7->nLight_4;
    if ( no >= nLight_4 )
      return 0;
    if ( !nLight_4 )
      return 0;
    if ( (cLightEnv *)((char *)v7 + 0x12C * no) == (cLightEnv *)0xFFFFFEFC )
      return 0;
    v10 = cLightMgr::create(this, (cLightWork *)&v7->AmbientEsp_100 + no);
    v11 = v10;
    if ( !v10 )
      return 0;
    v10->be_flag_4 = flag | 3;
    v5 = this;
  }
  if ( no == 0xFFFFFFFE || no == 0xFFFFFFFD )
    cLightMgr::setEnv(v5, v7, 0xFF);
  return v11;
}

//======================================================================
// cLightMgr::createBack_0
// FO: 0x00250080 | RVA: 0x00250C80 | VA: 0x00650C80 | address: VERIFIED
// 1.1.0 FO: 0x002501B0 | RVA: 0x00250DB0 | VA: 0x00650DB0 | code: same
// GameCube name: cLightMgr::createBack
// called by: cLightMgr::createBack_1, cLightMgr::createBack_2
//======================================================================
cLight *__thiscall cLightMgr::createBack_0(cLightMgr *this, uint32_t addr, int cut, int no, uint8_t flag)
{
  cLightMgr *v5; // edx
  int v6; // eax
  cLightEnv *v7; // esi
  cLight *Back; // eax
  cLight *v10; // ebx
  cLightWork *v11; // eax

  v5 = this;
  if ( (unsigned __int16)cut >= *(_WORD *)addr )
    return 0;
  v6 = *(_DWORD *)(addr + 4 * (unsigned __int16)cut + 4);
  if ( !v6 )
    return 0;
  v7 = (cLightEnv *)(v6 + addr);
  if ( !(v6 + addr) )
    return 0;
  if ( no < 0 )
  {
    if ( no == 0xFFFFFFFF || no == 0xFFFFFFFD )
    {
      if ( v7->nLight_4 )
        v11 = (cLightWork *)(&v7->AmbientEsp_100 + 0x4B * no);
      else
        v11 = 0;
      cLightMgr::loadLit(this, v11, v7->nLight_4);
      v5 = this;
    }
    v10 = 0;
  }
  else
  {
    if ( !v7->nLight_4 )
      return 0;
    if ( (cLightEnv *)((char *)v7 + 0x12C * no) == (cLightEnv *)0xFFFFFEFC )
      return 0;
    Back = cLightMgr::createBack(this, (cLightWork *)&v7->AmbientEsp_100 + no);
    v10 = Back;
    if ( !Back )
      return 0;
    Back->be_flag_4 = flag | 3;
    v5 = this;
  }
  if ( no == 0xFFFFFFFE || no == 0xFFFFFFFD )
    cLightMgr::setEnv(v5, v7, 0xFF);
  return v10;
}

//======================================================================
// cLightMgr::create_1
// FO: 0x00250180 | RVA: 0x00250D80 | VA: 0x00650D80 | address: VERIFIED
// 1.1.0 FO: 0x002502B0 | RVA: 0x00250EB0 | VA: 0x00650EB0 | code: same
// GameCube name: cLightMgr::create
// called by: SubScreenExec, cEsp11::SetFreeWork, sceAtGetItem, noxref_4620A0
//======================================================================
cLight *__thiscall cLightMgr::create_1(cLightMgr *this, LIT_TYPE type, int cut, int no, uint8_t flag)
{
  void *m_pLitCore_168; // eax

  if ( type == LIT_TYPE_ROOM_CUT )
  {
    m_pLitCore_168 = this->m_pLitCore_168;
  }
  else if ( type == LIT_TYPE_ROOM_ETC )
  {
    m_pLitCore_168 = this->m_pLitRoom_16C;
  }
  else
  {
    m_pLitCore_168 = this->pLitPath_164;
  }
  return cLightMgr::create_0(this, (uint32_t)m_pLitCore_168, cut, no, flag);
}

//======================================================================
// cLightMgr::createBack_1
// FO: 0x002501D0 | RVA: 0x00250DD0 | VA: 0x00650DD0 | address: VERIFIED
// 1.1.0 FO: 0x00250300 | RVA: 0x00250F00 | VA: 0x00650F00 | code: same
// GameCube name: cLightMgr::createBack
// called by: cSubChar::init, pl0f_R0_Init
//======================================================================
cLight *__thiscall cLightMgr::createBack_1(cLightMgr *this, LIT_TYPE type, int cut, int no, uint8_t flag)
{
  void *m_pLitCore_168; // eax

  if ( type == LIT_TYPE_ROOM_CUT )
  {
    m_pLitCore_168 = this->m_pLitCore_168;
  }
  else if ( type == LIT_TYPE_ROOM_ETC )
  {
    m_pLitCore_168 = this->m_pLitRoom_16C;
  }
  else
  {
    m_pLitCore_168 = this->pLitPath_164;
  }
  return cLightMgr::createBack_0(this, (uint32_t)m_pLitCore_168, cut, no, flag);
}

//======================================================================
// cLightMgr::create_2
// FO: 0x00250220 | RVA: 0x00250E20 | VA: 0x00650E20 | address: VERIFIED
// 1.1.0 FO: 0x00250350 | RVA: 0x00250F50 | VA: 0x00650F50 | code: same
// called by: nobody found
//======================================================================
cLight *__thiscall cLightMgr::create_2(cLightMgr *this, cModel *pMod, uint32_t pLh, int cut, int no, uint8_t flag)
{
  cLight *v6; // esi

  v6 = cLightMgr::create_0(this, pLh, cut, no, flag);
  if ( v6 )
  {
    cLight::setParent(v6, pMod);
    return v6;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cLightMgr::create() WORK ALLOC FAILED");
    return 0;
  }
}

//======================================================================
// cLightMgr::createBack_2
// FO: 0x00250280 | RVA: 0x00250E80 | VA: 0x00650E80 | address: VERIFIED
// 1.1.0 FO: 0x002503B0 | RVA: 0x00250FB0 | VA: 0x00650FB0 | code: same
// called by: nobody found
//======================================================================
cLight *__thiscall cLightMgr::createBack_2(cLightMgr *this, cModel *pMod, uint32_t pLh, int cut, int no, uint8_t flag)
{
  cLight *Back_0; // esi

  Back_0 = cLightMgr::createBack_0(this, pLh, cut, no, flag);
  if ( Back_0 )
  {
    cLight::setParent(Back_0, pMod);
    return Back_0;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cLightMgr::createBack() WORK ALLOC FAILED");
    return 0;
  }
}

//======================================================================
// cLightMgr::registCut
// FO: 0x002502E0 | RVA: 0x00250EE0 | VA: 0x00650EE0 | address: VERIFIED
// 1.1.0 FO: 0x00250410 | RVA: 0x00251010 | VA: 0x00651010 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cLightMgr::registCut(cLightMgr *this, cLightEnv *pLe, int8_t hokan)
{
  cLightMgr::setEnv(this, pLe, hokan);
  if ( pLe->nLight_4 )
    cLightMgr::loadLit(this, (cLightWork *)&pLe->AmbientEsp_100, pLe->nLight_4);
  else
    cLightMgr::loadLit(this, 0, 0);
  return 1;
}

//======================================================================
// cLightMgr::setItemLight
// FO: 0x00250340 | RVA: 0x00250F40 | VA: 0x00650F40 | address: VERIFIED
// 1.1.0 FO: 0x00250470 | RVA: 0x00251070 | VA: 0x00651070 | code: same
// called by: gameRoomInit
//======================================================================
void __thiscall cLightMgr::setItemLight(cLightMgr *this)
{
  cLightPathHeader *pLitPath_164; // eax
  cLightPathHeader v2; // edx
  char *v3; // eax
  cLightWork *v4; // eax
  cLight *v5; // eax

  pLitPath_164 = this->pLitPath_164;
  if ( *(_WORD *)&pLitPath_164->nPath_0 > 0xAu
    && (v2 = pLitPath_164[0xB]) != 0
    && (v3 = (char *)pLitPath_164 + *(_DWORD *)&v2) != 0
    && *((_DWORD *)v3 + 1)
    && (v4 = (cLightWork *)(v3 + 0x104)) != 0
    && (v5 = cLightMgr::create(this, v4)) != 0 )
  {
    v5->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_TRANS;
    v5->Kind_29 = 0x7F;
  }
  else
  {
    MEMORY[0x29] = 0x7F;
  }
}

//======================================================================
// cLightMgr::update
// FO: 0x002503A0 | RVA: 0x00250FA0 | VA: 0x00650FA0 | address: VERIFIED
// 1.1.0 FO: 0x002504D0 | RVA: 0x002510D0 | VA: 0x006510D0 | code: same
// called by: CameraControl::areaHitCheck, CameraControl::switchCamera, Event::ExeEndEvt, Event::ExePacket_Lit, R10b_chkWater, R12d_chkWater_mb, R12f_removeEnemies_5A13C0, R31bExecSwitchEndSub (+4 more)
//======================================================================
BOOL __thiscall cLightMgr::update(cLightMgr *this, int cutNo, int8_t hokan)
{
  int m_pLitRoom2_170; // esi
  cLit *pLitHeader_1C; // eax
  int CutNum_0; // ecx
  int v8; // ecx
  cLit v9; // edx
  cLit v10; // ecx
  cLit v11; // ecx
  cLightEnv *v12; // esi
  cLightWork *p_AmbientEsp_100; // ecx
  int nMaxLight_3; // eax
  int v15; // eax
  int v16; // esi
  cLight *v17; // eax
  cLight *m_pAlive_14; // esi
  cLight *v19; // [esp-4h] [ebp-Ch]

  if ( (pG->Flags_STATUS_2_5024[0] & STA_LIT_NO_UPDATE) != 0 )
  {
    m_pLitRoom2_170 = (int)this->m_pLitRoom2_170;
  }
  else
  {
    m_pLitRoom2_170 = cutNo;
    this->m_pLitRoom2_170 = (void *)cutNo;
  }
  if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) != 0 )
    return 0;
  cLightMgr::deleteScr(this);
  pLitHeader_1C = this->pLitHeader_1C;
  if ( m_pLitRoom2_170 < 0
    || (CutNum_0 = pLitHeader_1C->CutNum_0, m_pLitRoom2_170 >= CutNum_0)
    || (unsigned __int16)m_pLitRoom2_170 >= (unsigned __int16)CutNum_0
    || (v8 = (unsigned __int16)m_pLitRoom2_170, (v9 = pLitHeader_1C[v8 + 1]) == 0)
    || !(cLit *)((char *)pLitHeader_1C + *(_DWORD *)&v9)
    || (v10 = pLitHeader_1C[v8 + 1]) == 0
    || !(cLit *)((char *)pLitHeader_1C + *(_DWORD *)&v10) )
  {
    LOWORD(m_pLitRoom2_170) = 0;
  }
  if ( (unsigned __int16)m_pLitRoom2_170 < pLitHeader_1C->CutNum_0
    && (v11 = pLitHeader_1C[(unsigned __int16)m_pLitRoom2_170 + 1]) != 0 )
  {
    v12 = (cLightEnv *)((char *)pLitHeader_1C + *(_DWORD *)&v11);
  }
  else
  {
    v12 = 0;
  }
  cLightMgr::setEnv(this, v12, hokan);
  if ( v12->nLight_4 )
    p_AmbientEsp_100 = (cLightWork *)&v12->AmbientEsp_100;
  else
    p_AmbientEsp_100 = 0;
  cLightMgr::loadLit(this, p_AmbientEsp_100, v12->nLight_4);
  nMaxLight_3 = this->pLitHeader_1C->nMaxLight_3;
  if ( (unsigned __int8)nMaxLight_3 <= 0xAu )
    nMaxLight_3 = 0xA;
  v15 = nMaxLight_3 - v12->nLight_4;
  if ( v15 > 0 )
  {
    v16 = v15;
    do
    {
      v17 = cManager_cLight_::create(this, 0);
      if ( v17 )
        v17->be_flag_4 = v17->be_flag_4 & 0xFFFFFFF9 | 4;
      --v16;
    }
    while ( v16 );
  }
  if ( (pG->Flags_STATUS_2_5024[0] & STA_EVENT_SYSYTEM) == 0 )
  {
    cLightMgr::hokanMove(this);
    cManager_cLight_::dieCheck(this);
    pG->Flags_STATUS_1_5020[0] |= STA_USE_CAST_SHADOW;
    m_pAlive_14 = this->m_pAlive_14;
    while ( m_pAlive_14 )
    {
      v19 = m_pAlive_14;
      m_pAlive_14 = (cLight *)m_pAlive_14->pNext_8;
      lightMove(v19);
    }
  }
  return 1;
}

//======================================================================
// cLightMgr::setThermo
// FO: 0x00250540 | RVA: 0x00251140 | VA: 0x00651140 | address: VERIFIED
// 1.1.0 FO: 0x00250670 | RVA: 0x00251270 | VA: 0x00651270 | code: same
// called by: cLightMgr::outSscrn, wep09_r2_reload, wep09_r3_fire30, wep09_r3_set00
//======================================================================
bool __thiscall cLightMgr::setThermo(cLightMgr *this)
{
  cLightPathHeader *pLitPath_164; // eax
  cLightPathHeader v3; // ebx
  cLightEnv *v4; // ebx
  cLightWork *p_AmbientEsp_100; // ecx
  unsigned int v6; // edi
  cLight *v7; // eax

  cLightMgr::deleteScr(this);
  pLitPath_164 = this->pLitPath_164;
  if ( *(_WORD *)&pLitPath_164->nPath_0 > 0xBu && (v3 = pLitPath_164[0xC]) != 0 )
    v4 = (cLightEnv *)((char *)pLitPath_164 + *(_DWORD *)&v3);
  else
    v4 = 0;
  cLightMgr::setEnv(this, v4, 0);
  if ( v4->nLight_4 )
    p_AmbientEsp_100 = (cLightWork *)&v4->AmbientEsp_100;
  else
    p_AmbientEsp_100 = 0;
  cLightMgr::loadLit(this, p_AmbientEsp_100, v4->nLight_4);
  v6 = 0;
  if ( this->pLitHeader_1C->nMaxLight_3 != v4->nLight_4 )
  {
    do
    {
      v7 = cManager_cLight_::create(this, 0);
      v7->be_flag_4 = v7->be_flag_4 & 0xFFFFFFF9 | 4;
      ++v6;
    }
    while ( v6 < this->pLitHeader_1C->nMaxLight_3 - v4->nLight_4 );
  }
  return 1;
}

//======================================================================
// cLightMgr::outSscrn
// FO: 0x002505F0 | RVA: 0x002511F0 | VA: 0x006511F0 | address: VERIFIED
// 1.1.0 FO: 0x00250720 | RVA: 0x00251320 | VA: 0x00651320 | code: same
// called by: SubScreenExit
//======================================================================
void __thiscall cLightMgr::outSscrn(cLightMgr *this, uint32_t mode)
{
  cLight *v2; // edx

  v2 = pAliveBak;
  this->m_nArray_8 = nArrayBak;
  this->m_pAlive_14 = v2;
  if ( mode == 1 )
  {
    cLightMgr::update(&LightMgr, CamCtrl.areaNo_714, 0);
    LightMgr.LightEnableFlag_124[2] |= 0x80000000;
  }
  else
  {
    if ( mode == 2 )
    {
      pG->Flags_STATUS_1_5020[0] |= STA_THERMO_GRAPH;
      cLightMgr::setThermo(&LightMgr);
    }
    else
    {
      cLightMgr::update(&LightMgr, 0, 0);
    }
    LightMgr.LightEnableFlag_124[2] |= 0x80000000;
  }
}

