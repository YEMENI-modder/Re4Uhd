// game/foot_shadow.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 19 | FO 0x002387D0 .. 0x006FCD10

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_80663C = 1.5707964; // weak | EXE VA 0x00C0563C (1.1.0: 0x00C0663C) VERIFIED
float flt_85957C; // weak | EXE VA 0x00C55CFC (1.1.0: 0x00C5957C) VERIFIED

//======================================================================
// drawShadowParts
// FO: 0x002387D0 | RVA: 0x002393D0 | VA: 0x006393D0 | address: VERIFIED
// 1.1.0 FO: 0x00238900 | RVA: 0x00239500 | VA: 0x00639500 | code: same
// called by: DrawFootShadow
// call: void __usercall drawShadowParts(const GXTexObj *texObj@<edi>, Vec *pos@<esi>, float size, float col)
//======================================================================
void drawShadowParts(const GXTexObj *texObj, Vec *pos, float size, float col)
{
  float z;
  float za;
  float zb;
  float zc;
  GXColor amb_color;
  float v9;
  float x;
  float v11;
  float v12;
  float v13;
  float v14;
  float v15;
  float v16;
  float m[3][4];
  float src[3][4];

  GXSetAlphaCompare((GXCompare)7, 0, (GXAlphaOp)1, (GXCompare)7, 0);
  GXSetNumChans(1u);
  GXSetChanCtrl((GXChannelID)4, 1, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)0, (GXAttnFn)2);
  amb_color.g = (int)col;
  amb_color.r = amb_color.g;
  amb_color.a = amb_color.g;
  amb_color.b = amb_color.g;
  GXSetChanAmbColor((GXChannelID)4, amb_color);
  GXSetChanMatColor((GXChannelID)4, amb_color);
  PSMTXIdentity(m);
  GXLoadTexObj(texObj, (GXTexMapID)0);
  GXLoadTexMtxImm(m[0], 0x1Eu, (GXTexMtxType)1);
  GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)1, (GXTexGenSrc)4, 0x1Eu);
  GXSetNumTexGens(1u);
  GXSetNumTevStages(1u);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0, (GXTexMapID)0, (GXChannelID)4);
  GXSetTevColorIn_nullsub(
    (GXTevStageID)0,
    (GXTevColorArg)0xF,
    (GXTevColorArg)0xF,
    (GXTevColorArg)0xF,
    (GXTevColorArg)0xF);
  GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub((GXTevStageID)0, (GXTevAlphaArg)7, (GXTevAlphaArg)4, (GXTevAlphaArg)5, (GXTevAlphaArg)7);
  GXSetTevAlphaOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  PSMTXInverse(pG->Camera_74.v_mat_30, src);
  PSMTXTranspose(src, src);
  GXLoadNrmMtxImm(src, 0);
  GXLoadPosMtxImm(pG->Camera_74.v_mat_30, 0);
  GXSetCurrentMtx(0);
  CameraCurrentProjection();
  GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
  GXSetCullMode((GXCullMode)0);
  GXSetZMode(1, (GXCompare)3, 0);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
  GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
  v9 = pos->z - size;
  z = v9;
  x = pos->x - size;
  GXPosition3f32(x, pos->y, z);
  GXTexCoord2f32(0.0, 0.0);
  v11 = pos->z - size;
  za = v11;
  v12 = size + pos->x;
  GXPosition3f32(v12, pos->y, za);
  GXTexCoord2f32(1.0, 0.0);
  v13 = pos->z + size;
  zb = v13;
  v14 = size + pos->x;
  GXPosition3f32(v14, pos->y, zb);
  GXTexCoord2f32(1.0, 1.0);
  v15 = pos->z + size;
  zc = v15;
  v16 = pos->x - size;
  GXPosition3f32(v16, pos->y, zc);
  GXTexCoord2f32(0.0, 1.0);
  GXEnd(3);
}

//======================================================================
// field_get_8_239760
// FO: 0x00238B60 | RVA: 0x00239760 | VA: 0x00639760 | address: VERIFIED
// 1.1.0 FO: 0x00238C90 | RVA: 0x00239890 | VA: 0x00639890 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int field_get_8_239760(int a1)
{
  return *(uint32_t *)(a1 + 8);
}

//======================================================================
// field_get_2_239770
// FO: 0x00238B70 | RVA: 0x00239770 | VA: 0x00639770 | address: VERIFIED
// 1.1.0 FO: 0x00238CA0 | RVA: 0x002398A0 | VA: 0x006398A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_get_2_239770(uint32_t *this)
{
  return *(this + 2);
}

//======================================================================
// DrawFootShadow
// FO: 0x00238B80 | RVA: 0x00239780 | VA: 0x00639780 | address: VERIFIED
// 1.1.0 FO: 0x00238CB0 | RVA: 0x002398B0 | VA: 0x006398B0 | code: same
// called by: commonModelTrans
//======================================================================
void DrawFootShadow(cModel *pMod)
{
  cModel *model;
  float y;
  float z;
  cLight *pAlive;
  UNIT_BE_FLAG be_flag;
  double v6;
  uint8_t Type;
  FOOTSHADOW_TBL *pFsdTbl;
  double v9;
  float *p_joint;
  double pSVECSquareDistanceCallerRet;
  double pSVECSquareDistanceCallerRet2;
  double pSVECSquareDistanceCallerRet3;
  float rad;
  float rad2;
  float v16;
  int v17;
  const GXTexObj *gXTexObj;
  float v19;
  float col2;
  cLight *light;
  float v22;
  float v23;
  float scale;
  int v25;
  float pSVECSquareDistanceRet;
  float v27;
  int v28;
  float v29;
  float v30;
  float scale2;
  float col3;
  float col4;
  int v34;
  float Fovy;
  int v36;
  float scale3;
  float v38;
  float sinRet;
  float v40;
  FOOTSHADOW_TBL *footshadowTbl;
  Vec a_b;
  Vec vec2;
  Vec dst;
  Vec axis;
  Vec b;
  Vec ab2;
  float size2;
  float v49;
  Vec pos;
  float size3;
  float v52;
  Vec a;
  Vec world;
  Vec ab;
  float size;
  float v57;
  Vec src;
  float m[3][4];
  float ab3[3][4];

  model = pMod;
  if ( (pG->Flags_DISP_0_58 & DPF_SHADOW) == 0 && pMod->Shd_color_134 != 0xFF )
  {
    if ( (pG->Flags_STATUS_0_501C[0] & STA_EVENT) != 0 )
    {
      world = pMod->childParts_F4->world_70;
      world.y = cSatMgr::getFloor(&SatMgr, &world, 0, 600.0, 100000.0, 0);
    }
    else
    {
      y = pMod->pos_94.y;
      z = pMod->pos_94.z;
      world.x = pMod->pos_94.x;
      world.y = y;
      world.z = z;
    }
    pAlive = LightMgr.m_pAlive_14;
    v17 = 0;
    light = LightMgr.m_pAlive_14;
    if ( LightMgr.m_pAlive_14 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            if ( v17 )
            {
              pAlive = (cLight *)pAlive->pNext_8;
              light = pAlive;
              if ( !pAlive )
                return;
            }
            else
            {
              v17 = 1;
            }
            be_flag = pAlive->be_flag_4;
            if ( (be_flag & 1) != 0
              && (be_flag & 2) != 0
              && pAlive->Id_E == 4
              && (model->LightInfo_164.EnableMask_50 & pAlive->EnableMask_F) != 0
              && (SLOBYTE(pG->Flags_STATUS_0_501C[0]) >= 0 || pAlive->Kind_29 < 0x80u)
              && pAlive->MoveFree_78.Lit01.Col.b == 5 )
            {
              v22 = (double)pAlive->Col_20.r / 255.0;
              v6 = 0.0 == pAlive->Radius_1C ? 1000000000.0 : pAlive->Radius_1C;
              v29 = v6;
              a = pAlive->World_144;
              v30 = v29 * v29;
              if ( (double)v30 >= PSVECSquareDistance(&world, &a) )
                break;
            }
          }
          Type = pAlive->Type_D;
          if ( Type == 1 || Type == 2 )
          {
            axis.x = 0.0;
            axis.y = 1.0;
            axis.z = 0.0;
            PSMTXIdentity(ab3);
            PSMTXIdentity(m);
            src.x = 0.0;
            src.y = -1.0;
            src.z = 0.0;
            rad = (double)pAlive->MoveFree_78.Lit04.Ang_x * 6.283185482025146 / 360.0;
            rad2 = 6.283185482025146 * (double)pAlive->MoveFree_78.Lit04.Ang_y / 360.0;
            PSMTXRotRad(ab3, 0x78, rad);
            PSMTXRotAxisRad(m, &axis, rad2);
            PSMTXConcat(m, ab3, ab3);
            PSMTXMultVecSR(ab3, &src, &src);
          }
          else if ( !Type )
          {
            PSVECSubtract(&model->childParts_F4->world_70, &a, &src);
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
          }
          if ( pAlive->Type_D == 2 )
            break;
LABEL_36:
          pFsdTbl = model->pFsdTbl_308;
          footshadowTbl = pFsdTbl;
          if ( !EspChkTexId(0x13u) )
            return;
          gXTexObj = EspGetTexObj(0x13u, 0);
          v36 = 0;
          v25 = 0;
          v27 = (double)(0xFF - model->Shd_color_134) / 255.0;
          v9 = v27 * v22;
          v28 = 0;
          v23 = v9;
          if ( pFsdTbl->nTbl_0 )
          {
            while ( 1 )
            {
              p_joint = (float *)&pFsdTbl->tbl_4[v25].joint_0;
              ab = cModel::getPartsPtr(model, *(uint8_t *)p_joint)->world_70;
              scale2 = -((ab.y - world.y) * (1.0 / src.y));
              PSVECScale(&src, &dst, scale2);
              PSVECAdd(&ab, &dst, &ab);
              ab.y = (double)(char)pAlive->MoveFree_78.Lit01.Col.a * 10.0 + 50.0 + ab.y;
              size = p_joint[1];
              v57 = (float)*((uint8_t *)p_joint + 3);
              pSVECSquareDistanceCallerRet = PSVECSquareDistance_Caller(v30, &ab, &a);
              col3 = pSVECSquareDistanceCallerRet * (v57 * v23);
              drawShadowParts(gXTexObj, &ab, size, col3);
              if ( v36 )
              {
                if ( v28 == 1 )
                {
                  PSVECAdd(&ab2, &ab, &pos);
                  PSVECScale(&pos, &pos, 0.5);
                  size3 = (size2 + size) * 0.5;
                  v52 = 0.5 * (v49 + v57);
                  pSVECSquareDistanceCallerRet2 = PSVECSquareDistance_Caller(v30, &pos, &a);
                  col4 = pSVECSquareDistanceCallerRet2 * (v52 * v23);
                  drawShadowParts(gXTexObj, &pos, size3, col4);
                }
                else if ( v28 )
                {
                  scale3 = 0.0;
                  PSVECSubtract(&ab, &ab2, &a_b);
                  v34 = v28;
                  do
                  {
                    v16 = 1.0 / (double)(uint32_t)(v28 + 1);
                    scale3 = v16 + scale3;
                    v19 = 1.0 - scale3;
                    PSVECScale(&a_b, &vec2, scale3);
                    PSVECAdd(&ab2, &vec2, &pos);
                    size3 = v19 * size2 + scale3 * size;
                    v52 = v19 * v49 + scale3 * v57;
                    pSVECSquareDistanceCallerRet3 = PSVECSquareDistance_Caller(v30, &pos, &a);
                    col2 = pSVECSquareDistanceCallerRet3 * (v52 * v23);
                    drawShadowParts(gXTexObj, &pos, size3, col2);
                    --v34;
                  }
                  while ( v34 );
                }
              }
              if ( (*((uint8_t *)p_joint + 2) & 1) != 0 )
              {
                ab2 = ab;
                size2 = size;
                v49 = v57;
                v36 = 1;
                v28 = *((uint8_t *)p_joint + 1);
              }
              else
              {
                v36 = 0;
              }
              pAlive = light;
              model = pMod;
              if ( ++v25 >= footshadowTbl->nTbl_0 )
                break;
              pFsdTbl = footshadowTbl;
            }
          }
        }
        PSVECSubtract(&model->childParts_F4->world_70, &a, &b);
        scale = PSVECDotProduct(&src, &b);
        PSVECScale(&src, &b, scale);
        PSVECAdd(&a, &b, &b);
        pSVECSquareDistanceRet = PSVECSquareDistance(&world, &b);
        Fovy = (float)pAlive->MoveFree_78.Lit04.Fovy;
        if ( 0.0 == Fovy )
          Fovy = 90.0;
        v38 = Fovy * 0.01745329300562541;
        sinRet = sin(v38);
        v40 = sinRet * scale;
        if ( v40 >= (double)pSVECSquareDistanceRet )
        {
          v30 = pSVECSquareDistanceRet / v40 * v30;
          goto LABEL_36;
        }
      }
    }
  }
}

//======================================================================
// isLanguageId0_23A260
// FO: 0x00239660 | RVA: 0x0023A260 | VA: 0x0063A260 | address: VERIFIED
// 1.1.0 FO: 0x00239790 | RVA: 0x0023A390 | VA: 0x0063A390 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool isLanguageId0_23A260()
{
  return pG->languageId_4FA3 == 0;
}

//======================================================================
// uiActive_Set_mb
// FO: 0x00239680 | RVA: 0x0023A280 | VA: 0x0063A280 | address: VERIFIED
// 1.1.0 FO: 0x002397B0 | RVA: 0x0023A3B0 | VA: 0x0063A3B0 | code: same
// called by: nobody found
//======================================================================
void uiActive_Set_mb(char a1)
{
  uiActive = a1;
}

//======================================================================
// sub_23A290
// FO: 0x00239690 | RVA: 0x0023A290 | VA: 0x0063A290 | address: VERIFIED
// 1.1.0 FO: 0x002397C0 | RVA: 0x0023A3C0 | VA: 0x0063A3C0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
uint32_t *sub_23A290(uint32_t *a1, int a2)
{
  *a1 &= ~a2;
  return a1;
}

//======================================================================
// EXTRA_CK
// FO: 0x002396B0 | RVA: 0x0023A2B0 | VA: 0x0063A2B0 | address: VERIFIED
// 1.1.0 FO: 0x002397E0 | RVA: 0x0023A3E0 | VA: 0x0063A3E0 | code: same
// called by: titleSub
//======================================================================
DWORD EXTRA_CK(CONFIG_FLAG a1)
{
  return pSys->flags_EXTRA_4[a1 >> 5] & (0x80000000 >> (a1 & 0x1F));
}

//======================================================================
// Flags_DISP_SetFlag
// FO: 0x002396E0 | RVA: 0x0023A2E0 | VA: 0x0063A2E0 | address: VERIFIED
// 1.1.0 FO: 0x00239810 | RVA: 0x0023A410 | VA: 0x0063A410 | code: same
// called by: nobody found
//======================================================================
void Flags_DISP_SetFlag(int a1)
{
  pG->Flags_DISP_0_58 |= a1;
}

//======================================================================
// Flags_DISP_UnsetFlag
// FO: 0x00239700 | RVA: 0x0023A300 | VA: 0x0063A300 | address: VERIFIED
// 1.1.0 FO: 0x00239830 | RVA: 0x0023A430 | VA: 0x0063A430 | code: same
// called by: nobody found
//======================================================================
void Flags_DISP_UnsetFlag(int a1)
{
  pG->Flags_DISP_0_58 &= ~a1;
}

//======================================================================
// sub_23A320
// FO: 0x00239720 | RVA: 0x0023A320 | VA: 0x0063A320 | address: VERIFIED
// 1.1.0 FO: 0x00239850 | RVA: 0x0023A450 | VA: 0x0063A450 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// Calculate structure size (0xD8 * count + 0x10)
int __thiscall sub_23A320(unsigned __int16 *this)
{
  return 0xD8 * this[1] + 0x10;
}

//======================================================================
// FadeIsAlive_mb
// FO: 0x00239740 | RVA: 0x0023A340 | VA: 0x0063A340 | address: VERIFIED
// 1.1.0 FO: 0x00239870 | RVA: 0x0023A470 | VA: 0x0063A470 | code: same
// called by: nobody found
//======================================================================
int FadeIsAlive_mb(int a1)
{
  return Fade[a1].be_flg_18 & 1;
}

//======================================================================
// get_bool_this_0F9_23A490
// FO: 0x00239760 | RVA: 0x0023A360 | VA: 0x0063A360 | address: VERIFIED
// 1.1.0 FO: 0x00239890 | RVA: 0x0023A490 | VA: 0x0063A490 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
char get_bool_this_0F9_23A490(uint8_t *this)
{
  return *(this + 0xF9);
}

//======================================================================
// sub_23A370
// FO: 0x00239770 | RVA: 0x0023A370 | VA: 0x0063A370 | address: VERIFIED
// 1.1.0 FO: 0x002398A0 | RVA: 0x0023A4A0 | VA: 0x0063A4A0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
char sub_23A370(uint8_t *this, char a2)
{
  *(this + 0xFA) = a2 - 1;
  return a2 - 1;
}

//======================================================================
// sub_23A390
// FO: 0x00239790 | RVA: 0x0023A390 | VA: 0x0063A390 | address: VERIFIED
// 1.1.0 FO: 0x002398C0 | RVA: 0x0023A4C0 | VA: 0x0063A4C0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
char sub_23A390(uint8_t *this, int a2)
{
  return *(this + 0x100 * a2 + 0x101);
}

//======================================================================
// sub_23A3B0
// FO: 0x002397B0 | RVA: 0x0023A3B0 | VA: 0x0063A3B0 | address: VERIFIED
// 1.1.0 FO: 0x002398E0 | RVA: 0x0023A4E0 | VA: 0x0063A4E0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_23A3B0(uint8_t *this, char a2, int a3)
{
  int result;

  LOBYTE(result) = a2 - 1;
  *(this + 0x100 * a3 + 0x102) = a2 - 1;
  return result;
}

//======================================================================
// field_set_0xA06_23A3D0
// FO: 0x002397D0 | RVA: 0x0023A3D0 | VA: 0x0063A3D0 | address: VERIFIED
// 1.1.0 FO: 0x00239900 | RVA: 0x0023A500 | VA: 0x0063A500 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
char field_set_0xA06_23A3D0(uint8_t *this, char a2)
{
  *(this + 0xA06) = a2;
  return a2;
}

//======================================================================
// call_CountDown_frameOut_23A3F0
// FO: 0x002397F0 | RVA: 0x0023A3F0 | VA: 0x0063A3F0 | address: VERIFIED
// 1.1.0 FO: 0x00239920 | RVA: 0x0023A520 | VA: 0x0063A520 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void call_CountDown_frameOut_23A3F0(uint32_t *this)
{
  CountDown *countDown;

  countDown = (CountDown *)(this + 0x26);
  countDown->m_state_0 &= ~1u;
  CountDown::frameOut(countDown);
}

//======================================================================
// dynInit_flt_85957C_plusPi_6FD910
// FO: 0x006FCD10 | RVA: 0x006FD910 | VA: 0x00AFD910 | address: VERIFIED
// 1.1.0 FO: 0x006FE060 | RVA: 0x006FEC60 | VA: 0x00AFEC60 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_85957C_plusPi_6FD910()
{
  flt_85957C = flt_80663C + 3.141592741012573;
}

