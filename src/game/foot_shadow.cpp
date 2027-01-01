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
//======================================================================
void __usercall drawShadowParts(const GXTexObj *texObj@<edi>, Vec *pos@<esi>, float size, float col)
{
  float z; // [esp+8h] [ebp-74h]
  float za; // [esp+8h] [ebp-74h]
  float zb; // [esp+8h] [ebp-74h]
  float zc; // [esp+8h] [ebp-74h]
  GXColor amb_color; // [esp+10h] [ebp-6Ch]
  float v9; // [esp+14h] [ebp-68h]
  float x; // [esp+14h] [ebp-68h]
  float v11; // [esp+14h] [ebp-68h]
  float v12; // [esp+14h] [ebp-68h]
  float v13; // [esp+14h] [ebp-68h]
  float v14; // [esp+14h] [ebp-68h]
  float v15; // [esp+14h] [ebp-68h]
  float v16; // [esp+14h] [ebp-68h]
  float m[3][4]; // [esp+18h] [ebp-64h] BYREF
  float src[3][4]; // [esp+48h] [ebp-34h] BYREF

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
//======================================================================
int __stdcall field_get_8_239760(int a1)
{
  return *(_DWORD *)(a1 + 8);
}

//======================================================================
// field_get_2_239770
// FO: 0x00238B70 | RVA: 0x00239770 | VA: 0x00639770 | address: VERIFIED
// 1.1.0 FO: 0x00238CA0 | RVA: 0x002398A0 | VA: 0x006398A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_get_2_239770(_DWORD *this)
{
  return *(this + 2);
}

//======================================================================
// DrawFootShadow
// FO: 0x00238B80 | RVA: 0x00239780 | VA: 0x00639780 | address: VERIFIED
// 1.1.0 FO: 0x00238CB0 | RVA: 0x002398B0 | VA: 0x006398B0 | code: same
// called by: commonModelTrans
//======================================================================
void __cdecl DrawFootShadow(cModel *pMod)
{
  cModel *v1; // edi
  float y; // eax
  float z; // ecx
  cLight *m_pAlive_14; // esi
  UNIT_BE_FLAG be_flag_4; // eax
  double v6; // st7
  uint8_t Type_D; // al
  FOOTSHADOW_TBL *pFsdTbl_308; // ebx
  double v9; // st7
  float *p_joint_0; // ebx
  double v11; // st7
  double v12; // st7
  double v13; // st7
  float v14; // [esp+18h] [ebp-140h]
  float v15; // [esp+1Ch] [ebp-13Ch]
  float v16; // [esp+24h] [ebp-134h]
  int v17; // [esp+2Ch] [ebp-12Ch]
  const GXTexObj *a1; // [esp+30h] [ebp-128h]
  float v19; // [esp+34h] [ebp-124h]
  float v20; // [esp+34h] [ebp-124h]
  cLight *v21; // [esp+38h] [ebp-120h]
  float v22; // [esp+3Ch] [ebp-11Ch]
  float v23; // [esp+3Ch] [ebp-11Ch]
  float scale; // [esp+40h] [ebp-118h]
  int v25; // [esp+40h] [ebp-118h]
  float v26; // [esp+44h] [ebp-114h]
  float v27; // [esp+44h] [ebp-114h]
  int v28; // [esp+44h] [ebp-114h]
  float v29; // [esp+48h] [ebp-110h]
  float v30; // [esp+48h] [ebp-110h]
  float v31; // [esp+4Ch] [ebp-10Ch]
  float v32; // [esp+4Ch] [ebp-10Ch]
  float v33; // [esp+4Ch] [ebp-10Ch]
  int v34; // [esp+4Ch] [ebp-10Ch]
  float Fovy; // [esp+50h] [ebp-108h]
  int v36; // [esp+50h] [ebp-108h]
  float v37; // [esp+50h] [ebp-108h]
  float v38; // [esp+54h] [ebp-104h]
  float v39; // [esp+54h] [ebp-104h]
  float v40; // [esp+54h] [ebp-104h]
  FOOTSHADOW_TBL *v41; // [esp+54h] [ebp-104h]
  Vec a_b; // [esp+58h] [ebp-100h] BYREF
  Vec v43; // [esp+64h] [ebp-F4h] BYREF
  Vec dst; // [esp+70h] [ebp-E8h] BYREF
  Vec axis; // [esp+7Ch] [ebp-DCh] BYREF
  Vec b; // [esp+88h] [ebp-D0h] BYREF
  Vec v47; // [esp+94h] [ebp-C4h] BYREF
  float v48; // [esp+A0h] [ebp-B8h]
  float v49; // [esp+A4h] [ebp-B4h]
  Vec pos; // [esp+A8h] [ebp-B0h] BYREF
  float v51; // [esp+B4h] [ebp-A4h]
  float v52; // [esp+B8h] [ebp-A0h]
  Vec a; // [esp+BCh] [ebp-9Ch] BYREF
  Vec a2; // [esp+C8h] [ebp-90h] BYREF
  Vec ab; // [esp+D4h] [ebp-84h] BYREF
  float size; // [esp+E0h] [ebp-78h]
  float v57; // [esp+E4h] [ebp-74h]
  Vec src; // [esp+E8h] [ebp-70h] BYREF
  float m[3][4]; // [esp+F4h] [ebp-64h] BYREF
  float v60[3][4]; // [esp+124h] [ebp-34h] BYREF

  v1 = pMod;
  if ( (pG->Flags_DISP_0_58 & DPF_SHADOW) == 0 && pMod->Shd_color_134 != 0xFF )
  {
    if ( (pG->Flags_STATUS_0_501C[0] & STA_EVENT) != 0 )
    {
      a2 = pMod->childParts_F4->world_70;
      a2.y = cSatMgr::getFloor(&SatMgr, &a2, 0, 600.0, 100000.0, 0);
    }
    else
    {
      y = pMod->pos_94.y;
      z = pMod->pos_94.z;
      a2.x = pMod->pos_94.x;
      a2.y = y;
      a2.z = z;
    }
    m_pAlive_14 = LightMgr.m_pAlive_14;
    v17 = 0;
    v21 = LightMgr.m_pAlive_14;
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
              m_pAlive_14 = (cLight *)m_pAlive_14->pNext_8;
              v21 = m_pAlive_14;
              if ( !m_pAlive_14 )
                return;
            }
            else
            {
              v17 = 1;
            }
            be_flag_4 = m_pAlive_14->be_flag_4;
            if ( (be_flag_4 & 1) != 0
              && (be_flag_4 & 2) != 0
              && m_pAlive_14->Id_E == 4
              && (v1->LightInfo_164.EnableMask_50 & m_pAlive_14->EnableMask_F) != 0
              && (SLOBYTE(pG->Flags_STATUS_0_501C[0]) >= 0 || m_pAlive_14->Kind_29 < 0x80u)
              && m_pAlive_14->MoveFree_78.Lit01.Col.b == 5 )
            {
              v22 = (double)m_pAlive_14->Col_20.r / 255.0;
              v6 = 0.0 == m_pAlive_14->Radius_1C ? 1000000000.0 : m_pAlive_14->Radius_1C;
              v29 = v6;
              a = m_pAlive_14->World_144;
              v30 = v29 * v29;
              if ( (double)v30 >= PSVECSquareDistance(&a2, &a) )
                break;
            }
          }
          Type_D = m_pAlive_14->Type_D;
          if ( Type_D == 1 || Type_D == 2 )
          {
            axis.x = 0.0;
            axis.y = 1.0;
            axis.z = 0.0;
            PSMTXIdentity(v60);
            PSMTXIdentity(m);
            src.x = 0.0;
            src.y = -1.0;
            src.z = 0.0;
            v14 = (double)m_pAlive_14->MoveFree_78.Lit04.Ang_x * 6.283185482025146 / 360.0;
            v15 = 6.283185482025146 * (double)m_pAlive_14->MoveFree_78.Lit04.Ang_y / 360.0;
            PSMTXRotRad(v60, 0x78, v14);
            PSMTXRotAxisRad(m, &axis, v15);
            PSMTXConcat(m, v60, v60);
            PSMTXMultVecSR(v60, &src, &src);
          }
          else if ( !Type_D )
          {
            PSVECSubtract(&v1->childParts_F4->world_70, &a, &src);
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
          if ( m_pAlive_14->Type_D == 2 )
            break;
LABEL_36:
          pFsdTbl_308 = v1->pFsdTbl_308;
          v41 = pFsdTbl_308;
          if ( !EspChkTexId(0x13u) )
            return;
          a1 = EspGetTexObj(0x13u, 0);
          v36 = 0;
          v25 = 0;
          v27 = (double)(0xFF - v1->Shd_color_134) / 255.0;
          v9 = v27 * v22;
          v28 = 0;
          v23 = v9;
          if ( pFsdTbl_308->nTbl_0 )
          {
            while ( 1 )
            {
              p_joint_0 = (float *)&pFsdTbl_308->tbl_4[v25].joint_0;
              ab = cModel::getPartsPtr(v1, *(unsigned __int8 *)p_joint_0)->world_70;
              v31 = -((ab.y - a2.y) * (1.0 / src.y));
              PSVECScale(&src, &dst, v31);
              PSVECAdd(&ab, &dst, &ab);
              ab.y = (double)(char)m_pAlive_14->MoveFree_78.Lit01.Col.a * 10.0 + 50.0 + ab.y;
              size = p_joint_0[1];
              v57 = (float)*((unsigned __int8 *)p_joint_0 + 3);
              v11 = PSVECSquareDistance_Caller(v30, &ab, &a);
              v32 = v11 * (v57 * v23);
              drawShadowParts(a1, &ab, size, v32);
              if ( v36 )
              {
                if ( v28 == 1 )
                {
                  PSVECAdd(&v47, &ab, &pos);
                  PSVECScale(&pos, &pos, 0.5);
                  v51 = (v48 + size) * 0.5;
                  v52 = 0.5 * (v49 + v57);
                  v12 = PSVECSquareDistance_Caller(v30, &pos, &a);
                  v33 = v12 * (v52 * v23);
                  drawShadowParts(a1, &pos, v51, v33);
                }
                else if ( v28 )
                {
                  v37 = 0.0;
                  PSVECSubtract(&ab, &v47, &a_b);
                  v34 = v28;
                  do
                  {
                    v16 = 1.0 / (double)(unsigned int)(v28 + 1);
                    v37 = v16 + v37;
                    v19 = 1.0 - v37;
                    PSVECScale(&a_b, &v43, v37);
                    PSVECAdd(&v47, &v43, &pos);
                    v51 = v19 * v48 + v37 * size;
                    v52 = v19 * v49 + v37 * v57;
                    v13 = PSVECSquareDistance_Caller(v30, &pos, &a);
                    v20 = v13 * (v52 * v23);
                    drawShadowParts(a1, &pos, v51, v20);
                    --v34;
                  }
                  while ( v34 );
                }
              }
              if ( (*((_BYTE *)p_joint_0 + 2) & 1) != 0 )
              {
                v47 = ab;
                v48 = size;
                v49 = v57;
                v36 = 1;
                v28 = *((unsigned __int8 *)p_joint_0 + 1);
              }
              else
              {
                v36 = 0;
              }
              m_pAlive_14 = v21;
              v1 = pMod;
              if ( ++v25 >= v41->nTbl_0 )
                break;
              pFsdTbl_308 = v41;
            }
          }
        }
        PSVECSubtract(&v1->childParts_F4->world_70, &a, &b);
        scale = PSVECDotProduct(&src, &b);
        PSVECScale(&src, &b, scale);
        PSVECAdd(&a, &b, &b);
        v26 = PSVECSquareDistance(&a2, &b);
        Fovy = (float)m_pAlive_14->MoveFree_78.Lit04.Fovy;
        if ( 0.0 == Fovy )
          Fovy = 90.0;
        v38 = Fovy * 0.01745329300562541;
        v39 = sin(v38);
        v40 = v39 * scale;
        if ( v40 >= (double)v26 )
        {
          v30 = v26 / v40 * v30;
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
void __cdecl uiActive_Set_mb(char a1)
{
  uiActive = a1;
}
// 806F39: using guessed type char uiActive;

//======================================================================
// sub_23A290
// FO: 0x00239690 | RVA: 0x0023A290 | VA: 0x0063A290 | address: VERIFIED
// 1.1.0 FO: 0x002397C0 | RVA: 0x0023A3C0 | VA: 0x0063A3C0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__cdecl sub_23A290(_DWORD *a1, int a2)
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
DWORD __cdecl EXTRA_CK(CONFIG_FLAG a1)
{
  return pSys->flags_EXTRA_4[a1 >> 5] & (0x80000000 >> (a1 & 0x1F));
}

//======================================================================
// Flags_DISP_SetFlag
// FO: 0x002396E0 | RVA: 0x0023A2E0 | VA: 0x0063A2E0 | address: VERIFIED
// 1.1.0 FO: 0x00239810 | RVA: 0x0023A410 | VA: 0x0063A410 | code: same
// called by: nobody found
//======================================================================
void __cdecl Flags_DISP_SetFlag(int a1)
{
  pG->Flags_DISP_0_58 |= a1;
}

//======================================================================
// Flags_DISP_UnsetFlag
// FO: 0x00239700 | RVA: 0x0023A300 | VA: 0x0063A300 | address: VERIFIED
// 1.1.0 FO: 0x00239830 | RVA: 0x0023A430 | VA: 0x0063A430 | code: same
// called by: nobody found
//======================================================================
void __cdecl Flags_DISP_UnsetFlag(int a1)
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
int __cdecl FadeIsAlive_mb(int a1)
{
  return Fade[a1].be_flg_18 & 1;
}

//======================================================================
// get_bool_this_0F9_23A490
// FO: 0x00239760 | RVA: 0x0023A360 | VA: 0x0063A360 | address: VERIFIED
// 1.1.0 FO: 0x00239890 | RVA: 0x0023A490 | VA: 0x0063A490 | code: same
// called by: nobody found
//======================================================================
char __thiscall get_bool_this_0F9_23A490(_BYTE *this)
{
  return *(this + 0xF9);
}

//======================================================================
// sub_23A370
// FO: 0x00239770 | RVA: 0x0023A370 | VA: 0x0063A370 | address: VERIFIED
// 1.1.0 FO: 0x002398A0 | RVA: 0x0023A4A0 | VA: 0x0063A4A0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
char __thiscall sub_23A370(_BYTE *this, char a2)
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
//======================================================================
char __thiscall sub_23A390(_BYTE *this, int a2)
{
  return *(this + 0x100 * a2 + 0x101);
}

//======================================================================
// sub_23A3B0
// FO: 0x002397B0 | RVA: 0x0023A3B0 | VA: 0x0063A3B0 | address: VERIFIED
// 1.1.0 FO: 0x002398E0 | RVA: 0x0023A4E0 | VA: 0x0063A4E0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_23A3B0(_BYTE *this, char a2, int a3)
{
  int result; // eax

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
//======================================================================
char __thiscall field_set_0xA06_23A3D0(_BYTE *this, char a2)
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
//======================================================================
void __thiscall call_CountDown_frameOut_23A3F0(_DWORD *this)
{
  CountDown *v1; // ecx

  v1 = (CountDown *)(this + 0x26);
  v1->m_state_0 &= ~1u;
  CountDown::frameOut(v1);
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
// 80663C: using guessed type float flt_80663C;
// 85957C: using guessed type float flt_85957C;

