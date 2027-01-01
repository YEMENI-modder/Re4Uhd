// game/trans.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 48 | FO 0x002E0880 .. 0x002EA790

#include "bio4.h"

// ---- Globals used only by this file ----
const GXColor col64 = { 64u, 64u, 64u, 64u }; // idb | EXE VA 0x00B22950 (1.1.0: 0x00B244A0) LIKELY
int (__cdecl *off_7244A8[3])(int) = { &GX_SetDepthTest, &GXQueueCommand, &GXCommandQueue_SetIntegerParam }; // weak | EXE VA 0x00B22958 (1.1.0: 0x00B244A8) VERIFIED
GXIndTexStageID tbl_1117[4] = { 0, 1, 2, 3 }; // weak | EXE VA 0x00C12034 (1.1.0: 0x00C15814) VERIFIED
char use_alp_1198 = '\x01'; // weak | EXE VA 0x00C12047 (1.1.0: 0x00C15827) VERIFIED
float mul_y_1211 = -1.0; // weak | EXE VA 0x00C12048 (1.1.0: 0x00C15828) VERIFIED
float mul_x_1210 = 1.0; // weak | EXE VA 0x00C12050 (1.1.0: 0x00C15830) VERIFIED
GXColor cast_col3_1221 = { 0u, 0u, 0u, 255u }; // idb | EXE VA 0x00C12054 (1.1.0: 0x00C15834) LIKELY
GXColor cast_col2_1220 = { 255u, 255u, 255u, 255u }; // idb | EXE VA 0x00C12058 (1.1.0: 0x00C15838) LIKELY
float TEST_Z_1283 = -1.001; // weak | EXE VA 0x00C1205C (1.1.0: 0x00C1583C) VERIFIED
float mul_x_1275 = 1.0; // weak | EXE VA 0x00C12060 (1.1.0: 0x00C15840) VERIFIED
float mul_y_1276 = 1.0; // weak | EXE VA 0x00C12064 (1.1.0: 0x00C15844) VERIFIED
TprimBlendSet bl_1179[7] = // EXE VA 0x00C12068 (1.1.0: 0x00C15848) LIKELY
{
  { GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR },
  { GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_ONE, GX_LO_CLEAR },
  { GX_BM_BLEND, GX_BL_ONE, GX_BL_ONE, GX_LO_CLEAR },
  { GX_BM_BLEND, GX_BL_SRCCLR, GX_BL_ONE, GX_LO_CLEAR },
  { GX_BM_NONE, GX_BL_ONE, GX_BL_ZERO, GX_LO_CLEAR },
  { GX_BM_NONE, GX_BL_ZERO, GX_BL_ZERO, GX_LO_CLEAR },
  { GX_BM_NONE, GX_BL_ZERO, GX_BL_ZERO, GX_LO_CLEAR }
};
int modeltransalphaupdate_1172 = 1; // weak | EXE VA 0x00C120DC (1.1.0: 0x00C158BC) VERIFIED
GXTexCoordID g_material_tex_coord; // idb | EXE VA 0x00C6A848 (1.1.0: 0x00C6E0C8) LIKELY
TEXPalette *g_prev_tpl_addr; // EXE VA 0x00C6A84C (1.1.0: 0x00C6E0CC) LIKELY
int tev_stage; // weak | EXE VA 0x00C6A850 (1.1.0: 0x00C6E0D0) VERIFIED
int dword_86E0D4; // weak | EXE VA 0x00C6A854 (1.1.0: 0x00C6E0D4) VERIFIED
float flt_86E0D8; // weak | EXE VA 0x00C6A858 (1.1.0: 0x00C6E0D8) VERIFIED
Mtx specular_mat; // EXE VA 0x00C6A85C (1.1.0: 0x00C6E0DC) LIKELY
int tex_map; // weak | EXE VA 0x00C6A88C (1.1.0: 0x00C6E10C) VERIFIED
int tex_coord; // weak | EXE VA 0x00C6A890 (1.1.0: 0x00C6E110) VERIFIED
TEXPalette *g_prev_add_tpl_addr; // EXE VA 0x00C6A894 (1.1.0: 0x00C6E114) LIKELY
int tev_kcolor; // weak | EXE VA 0x00C6A8A4 (1.1.0: 0x00C6E124) VERIFIED
GXTevStageID g_specular_tev_stage; // idb | EXE VA 0x00C6A9E8 (1.1.0: 0x00C6E268) LIKELY
int tev_reg; // weak | EXE VA 0x00C6A9EC (1.1.0: 0x00C6E26C) VERIFIED
GXTexObj GlobalIlmTex; // EXE VA 0x00C6AA30 (1.1.0: 0x00C6E2B0) LIKELY
SHADOW_MNG *g_pShdMng; // EXE VA 0x00C6AAD0 (1.1.0: 0x00C6E350) LIKELY
int ind_stage; // weak | EXE VA 0x00C6AAD4 (1.1.0: 0x00C6E354) VERIFIED
int g_DblBufIdx_alt; // weak | EXE VA 0x00C6AADC (1.1.0: 0x00C6E35C) VERIFIED
float bp_mx_1208; // weak | EXE VA 0x00C6AB74 (1.1.0: 0x00C6E3F4) VERIFIED
float bp_my_1209; // weak | EXE VA 0x00C6AB78 (1.1.0: 0x00C6E3F8) VERIFIED
int shd_tex_no_1228; // weak | EXE VA 0x00C6AB7C (1.1.0: 0x00C6E3FC) VERIFIED

//======================================================================
// cTevStage::getID
// FO: 0x002E0880 | RVA: 0x002E1480 | VA: 0x006E1480 | address: VERIFIED
// 1.1.0 FO: 0x002E11E0 | RVA: 0x002E1DE0 | VA: 0x006E1DE0 | code: same
// called by: nobody found
//======================================================================
GXTevStageID __thiscall cTevStage::getID(_DWORD *this)
{
  return cTevStage::getID::tbl[*this];
}

//======================================================================
// field_set_0_2E14B0
// FO: 0x002E0890 | RVA: 0x002E1490 | VA: 0x006E1490 | address: VERIFIED
// 1.1.0 FO: 0x002E11F0 | RVA: 0x002E1DF0 | VA: 0x006E1DF0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall field_set_0_2E14B0(_DWORD *this, int a2)
{
  *this = a2;
  return this;
}

//======================================================================
// iterator_inc_2E14D0
// FO: 0x002E08B0 | RVA: 0x002E14B0 | VA: 0x006E14B0 | address: VERIFIED
// 1.1.0 FO: 0x002E1210 | RVA: 0x002E1E10 | VA: 0x006E1E10 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall iterator_inc_2E14D0(_DWORD *this, int a2)
{
  ++*this;
  return this;
}

//======================================================================
// field_get_0_2E14E0
// FO: 0x002E08C0 | RVA: 0x002E14C0 | VA: 0x006E14C0 | address: VERIFIED
// 1.1.0 FO: 0x002E1220 | RVA: 0x002E1E20 | VA: 0x006E1E20 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_get_0_2E14E0(void *this)
{
  return *(_DWORD *)this;
}

//======================================================================
// cIndTexStage::getID
// FO: 0x002E08D0 | RVA: 0x002E14D0 | VA: 0x006E14D0 | address: VERIFIED
// 1.1.0 FO: 0x002E1230 | RVA: 0x002E1E30 | VA: 0x006E1E30 | code: same
// called by: nobody found
//======================================================================
GXIndTexStageID __thiscall cIndTexStage::getID(_DWORD *this)
{
  return tbl_1117[*this];
}
// 815814: using guessed type GXIndTexStageID tbl_1117[4];

//======================================================================
// org_LoadTexObj
// FO: 0x002E08E0 | RVA: 0x002E14E0 | VA: 0x006E14E0 | address: VERIFIED
// 1.1.0 FO: 0x002E1240 | RVA: 0x002E1E40 | VA: 0x006E1E40 | code: same
// called by: nobody found
//======================================================================
void __usercall org_LoadTexObj(unsigned __int8 a1@<al>, GXTexMapID a2@<esi>)
{
  TexRenderMng *TexRenderMgrAddr; // eax

  if ( a1 >= 0xF8u )
  {
    TexRenderMgrAddr = GetTexRenderMgrAddr(a1 - 0xF8);
    GXLoadTexObj(&TexRenderMgrAddr->m_Tex_obj_4, a2);
  }
  else
  {
    GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[a1], a2);
  }
}

//======================================================================
// lightSetEm
// FO: 0x002E0930 | RVA: 0x002E1530 | VA: 0x006E1530 | address: VERIFIED
// 1.1.0 FO: 0x002E1290 | RVA: 0x002E1E90 | VA: 0x006E1E90 | code: same
// called by: ModelTrans, TexRenderModAddOt
//======================================================================
void __cdecl lightSetEm(cEm *pEm)
{
  bool v1; // zf

  if ( (pEm->be_flag_4 & 3) == 3 )
  {
    if ( pEm == pPL )
    {
      v1 = (pG->Flags_DISP_0_58 & DPF_PL) == 0;
    }
    else if ( pEm == pSUB )
    {
      v1 = (pG->Flags_DISP_0_58 & DPF_SUBCHAR) == 0;
    }
    else
    {
      v1 = (pG->Flags_DISP_0_58 & DPF_EM) == 0;
    }
    if ( v1 )
      cLightMgr::setModel2(&LightMgr, pEm);
  }
}

//======================================================================
// lightSetObj
// FO: 0x002E09B0 | RVA: 0x002E15B0 | VA: 0x006E15B0 | address: VERIFIED
// 1.1.0 FO: 0x002E1310 | RVA: 0x002E1F10 | VA: 0x006E1F10 | code: same
// called by: ModelTrans
//======================================================================
void __usercall lightSetObj(cObj *pObj@<eax>)
{
  bool v1; // zf

  if ( (pObj->be_flag_4 & 3) == 3 )
  {
    if ( pObj->kindid_12E == 2 )
      v1 = (pG->Flags_DISP_0_58 & DPF_SCR) == 0;
    else
      v1 = (pG->Flags_DISP_0_58 & DPF_OBJ) == 0;
    if ( v1 )
      cLightMgr::setModel2(&LightMgr, pObj);
  }
}

//======================================================================
// calcWeightMat
// FO: 0x002E0A00 | RVA: 0x002E1600 | VA: 0x006E1600 | address: VERIFIED
// 1.1.0 FO: 0x002E1360 | RVA: 0x002E1F60 | VA: 0x006E1F60 | code: same
// called by: commonScreenMat
//======================================================================
void __thiscall calcWeightMat(cModel *this)
{
  cParts *childParts_F4; // esi
  int v3; // edi
  float ab[3][4]; // [esp+4h] [ebp-64h] BYREF
  float inv[3][4]; // [esp+34h] [ebp-34h] BYREF

  PSMTXInverse(this->childParts_F4->mat_C, inv);
  childParts_F4 = this->childParts_F4;
  if ( childParts_F4 )
  {
    v3 = 0;
    do
    {
      PSMTXConcat(inv, childParts_F4->mat_C, ab);
      PSMTXConcat(ab, childParts_F4->mat_F8, pG->Trans_184.screen_mat_C[v3]);
      childParts_F4 = childParts_F4->nextParts_F4;
      ++v3;
    }
    while ( childParts_F4 );
  }
}

//======================================================================
// MakeWeightPaletteExt
// FO: 0x002E0AB0 | RVA: 0x002E16B0 | VA: 0x006E16B0 | address: VERIFIED
// 1.1.0 FO: 0x002E1410 | RVA: 0x002E2010 | VA: 0x006E2010 | code: same
// called by: commonScreenMatSub
//======================================================================
int __cdecl MakeWeightPaletteExt(int a1, int a2)
{
  int v2; // eax
  int v3; // ebx
  unsigned __int8 *v4; // edi
  int v5; // esi
  int v6; // ecx
  double v7; // st7
  float *v8; // eax
  bool v9; // zf
  TRANS *p_Trans_184; // [esp+8h] [ebp-48h]
  int v12; // [esp+Ch] [ebp-44h]
  float v13; // [esp+10h] [ebp-40h]
  float *dest; // [esp+14h] [ebp-3Ch]
  float v15; // [esp+18h] [ebp-38h] BYREF
  float src[4]; // [esp+1Ch] [ebp-34h] BYREF
  float v17; // [esp+2Ch] [ebp-24h]
  float v18; // [esp+30h] [ebp-20h]
  float v19; // [esp+34h] [ebp-1Ch]
  float v20; // [esp+38h] [ebp-18h]
  float v21; // [esp+3Ch] [ebp-14h]
  float v22; // [esp+40h] [ebp-10h]
  float v23; // [esp+44h] [ebp-Ch]
  float v24; // [esp+48h] [ebp-8h]

  p_Trans_184 = &pG->Trans_184;
  v2 = LCGetBase();
  v3 = 0;
  if ( a2 > 0 )
  {
    v4 = (unsigned __int8 *)(a1 + 6);
    dest = (float *)v2;
    v12 = a2;
    do
    {
      bzero(src, 0x30u);
      v13 = 0.0;
      v5 = 0;
      if ( *(_WORD *)v4 )
      {
        do
        {
          Byte2Float(&v4[v5 + 2], &v15);
          v6 = *(unsigned __int16 *)v4;
          v15 = v15 * 0.009999999776482582;
          v7 = v13;
          if ( v5 == v6 - 1 )
            v15 = 1.0 - v7;
          v8 = p_Trans_184->screen_mat_C[*(unsigned __int16 *)&v4[2 * v5 - 6]][0];
          v13 = v7 + v15;
          ++v5;
          ++v3;
          src[0] = *v8 * v15 + src[0];
          src[1] = v8[1] * v15 + src[1];
          src[2] = v8[2] * v15 + src[2];
          src[3] = v8[3] * v15 + src[3];
          v17 = v8[4] * v15 + v17;
          v18 = v8[5] * v15 + v18;
          v19 = v8[6] * v15 + v19;
          v20 = v8[7] * v15 + v20;
          v21 = v8[8] * v15 + v21;
          v22 = v8[9] * v15 + v22;
          v23 = v8[0xA] * v15 + v23;
          v24 = v15 * v8[0xB] + v24;
        }
        while ( v5 < v6 );
      }
      PSMTXReorder((const float (*)[4])src, (float (*)[3])dest);
      v4 += 0xC;
      v9 = v12-- == 1;
      dest += 0xC;
    }
    while ( !v9 );
  }
  return v3;
}

//======================================================================
// MakeWeightPalette
// FO: 0x002E0C80 | RVA: 0x002E1880 | VA: 0x006E1880 | address: VERIFIED
// 1.1.0 FO: 0x002E15E0 | RVA: 0x002E21E0 | VA: 0x006E21E0 | code: changed
// called by: commonScreenMatSub
//======================================================================
int __cdecl MakeWeightPalette(WEIGHT *a1, unsigned int a2)
{
  WEIGHT *v2; // esi
  float *v3; // eax
  signed int v4; // edi
  signed int v5; // edx
  uint8_t *p_num_3; // ebx
  int v7; // edi
  int v8; // ecx
  double v9; // st7
  float *v10; // eax
  float *v11; // edi
  int v12; // edi
  int v13; // ecx
  double v14; // st7
  float *v15; // eax
  float *v16; // edi
  int v17; // edi
  int v18; // ecx
  double v19; // st7
  float *v20; // eax
  float *v21; // edi
  int v22; // edi
  int v23; // ecx
  double v24; // st7
  float *v25; // eax
  float *v26; // edi
  bool v27; // zf
  float *v28; // ebx
  int v29; // edi
  int num_3; // ecx
  double v31; // st7
  float *v32; // eax
  float *v34; // [esp+Ch] [ebp-60h]
  float v35; // [esp+10h] [ebp-5Ch] BYREF
  float v36; // [esp+14h] [ebp-58h] BYREF
  float v37; // [esp+18h] [ebp-54h] BYREF
  float v38; // [esp+1Ch] [ebp-50h]
  TRANS *p_Trans_184; // [esp+20h] [ebp-4Ch]
  float (*__attribute__((__org_typedef(ROMtx))) dest)[3]; // [esp+24h] [ebp-48h]
  float v41; // [esp+28h] [ebp-44h] BYREF
  signed int v42; // [esp+2Ch] [ebp-40h]
  int v43; // [esp+30h] [ebp-3Ch]
  int v44; // [esp+34h] [ebp-38h]
  float src[4]; // [esp+38h] [ebp-34h] BYREF
  float v46; // [esp+48h] [ebp-24h]
  float v47; // [esp+4Ch] [ebp-20h]
  float v48; // [esp+50h] [ebp-1Ch]
  float v49; // [esp+54h] [ebp-18h]
  float v50; // [esp+58h] [ebp-14h]
  float v51; // [esp+5Ch] [ebp-10h]
  float v52; // [esp+60h] [ebp-Ch]
  float v53; // [esp+64h] [ebp-8h]

  v2 = a1;
  p_Trans_184 = &pG->Trans_184;
  v3 = (float *)LCGetBase();
  v4 = a2;
  v5 = 0;
  v34 = v3;
  v43 = 0;
  v42 = 0;
  if ( a2 >> 2 )
  {
    p_num_3 = &a1->num_3;
    dest = (float (*)[3])v3;
    LODWORD(v38) = a2 >> 2;
    do
    {
      bzero(src, 0x30u);
      *(float *)&v44 = 0.0;
      v7 = 0;
      if ( *p_num_3 )
      {
        do
        {
          Byte2Float(&v2->wht_4[v7], &v35);
          v8 = *p_num_3;
          v35 = v35 * 0.009999999776482582;
          v9 = *(float *)&v44;
          if ( v7 == v8 - 1 )
            v35 = 1.0 - v9;
          v10 = p_Trans_184->screen_mat_C[v2->id_0[v7]][0];
          *(float *)&v44 = v9 + v35;
          ++v43;
          ++v7;
          src[0] = *v10 * v35 + src[0];
          src[1] = v10[1] * v35 + src[1];
          src[2] = v10[2] * v35 + src[2];
          src[3] = v10[3] * v35 + src[3];
          v46 = v10[4] * v35 + v46;
          v47 = v10[5] * v35 + v47;
          v48 = v10[6] * v35 + v48;
          v49 = v10[7] * v35 + v49;
          v50 = v10[8] * v35 + v50;
          v51 = v10[9] * v35 + v51;
          v52 = v10[0xA] * v35 + v52;
          v53 = v35 * v10[0xB] + v53;
        }
        while ( v7 < v8 );
      }
      v11 = (float *)dest;
      PSMTXReorder((const float (*)[4])src, dest);
      ++v42;
      dest = (float (*)[3])(v11 + 0xC);
      bzero(src, 0x30u);
      *(float *)&v44 = 0.0;
      v12 = 0;
      if ( p_num_3[8] )
      {
        do
        {
          Byte2Float(&v2[1].wht_4[v12], &v37);
          v13 = p_num_3[8];
          v37 = v37 * 0.009999999776482582;
          v14 = *(float *)&v44;
          if ( v12 == v13 - 1 )
            v37 = 1.0 - v14;
          v15 = p_Trans_184->screen_mat_C[v2[1].id_0[v12]][0];
          *(float *)&v44 = v14 + v37;
          ++v43;
          ++v12;
          src[0] = v37 * *v15 + src[0];
          src[1] = v37 * v15[1] + src[1];
          src[2] = v37 * v15[2] + src[2];
          src[3] = v37 * v15[3] + src[3];
          v46 = v37 * v15[4] + v46;
          v47 = v37 * v15[5] + v47;
          v48 = v37 * v15[6] + v48;
          v49 = v37 * v15[7] + v49;
          v50 = v37 * v15[8] + v50;
          v51 = v37 * v15[9] + v51;
          v52 = v37 * v15[0xA] + v52;
          v53 = v37 * v15[0xB] + v53;
        }
        while ( v12 < v13 );
      }
      v16 = (float *)dest;
      PSMTXReorder((const float (*)[4])src, dest);
      ++v42;
      dest = (float (*)[3])(v16 + 0xC);
      bzero(src, 0x30u);
      *(float *)&v44 = 0.0;
      v17 = 0;
      if ( p_num_3[0x10] )
      {
        do
        {
          Byte2Float(&v2[2].wht_4[v17], &v36);
          v18 = p_num_3[0x10];
          v36 = v36 * 0.009999999776482582;
          v19 = *(float *)&v44;
          if ( v17 == v18 - 1 )
            v36 = 1.0 - v19;
          v20 = p_Trans_184->screen_mat_C[v2[2].id_0[v17]][0];
          *(float *)&v44 = v19 + v36;
          ++v43;
          ++v17;
          src[0] = *v20 * v36 + src[0];
          src[1] = v20[1] * v36 + src[1];
          src[2] = v20[2] * v36 + src[2];
          src[3] = v20[3] * v36 + src[3];
          v46 = v20[4] * v36 + v46;
          v47 = v20[5] * v36 + v47;
          v48 = v20[6] * v36 + v48;
          v49 = v20[7] * v36 + v49;
          v50 = v20[8] * v36 + v50;
          v51 = v20[9] * v36 + v51;
          v52 = v20[0xA] * v36 + v52;
          v53 = v36 * v20[0xB] + v53;
        }
        while ( v17 < v18 );
      }
      v21 = (float *)dest;
      PSMTXReorder((const float (*)[4])src, dest);
      ++v42;
      dest = (float (*)[3])(v21 + 0xC);
      bzero(src, 0x30u);
      *(float *)&v44 = 0.0;
      v22 = 0;
      if ( p_num_3[0x18] )
      {
        do
        {
          Byte2Float(&v2[3].wht_4[v22], &v41);
          v23 = p_num_3[0x18];
          v41 = v41 * 0.009999999776482582;
          v24 = *(float *)&v44;
          if ( v22 == v23 - 1 )
            v41 = 1.0 - v24;
          v25 = p_Trans_184->screen_mat_C[v2[3].id_0[v22]][0];
          *(float *)&v44 = v24 + v41;
          ++v43;
          ++v22;
          src[0] = *v25 * v41 + src[0];
          src[1] = v25[1] * v41 + src[1];
          src[2] = v25[2] * v41 + src[2];
          src[3] = v25[3] * v41 + src[3];
          v46 = v25[4] * v41 + v46;
          v47 = v25[5] * v41 + v47;
          v48 = v25[6] * v41 + v48;
          v49 = v25[7] * v41 + v49;
          v50 = v25[8] * v41 + v50;
          v51 = v25[9] * v41 + v51;
          v52 = v25[0xA] * v41 + v52;
          v53 = v41 * v25[0xB] + v53;
        }
        while ( v22 < v23 );
      }
      v26 = (float *)dest;
      PSMTXReorder((const float (*)[4])src, dest);
      ++v42;
      v2 += 4;
      p_num_3 += 0x20;
      v27 = LODWORD(v38)-- == 1;
      dest = (float (*)[3])(v26 + 0xC);
    }
    while ( !v27 );
    v5 = v42;
    v3 = v34;
    v4 = a2;
  }
  if ( v5 < v4 )
  {
    v28 = &v3[0xC * v5];
    v44 = v4 - v5;
    do
    {
      bzero(src, 0x30u);
      v38 = 0.0;
      v29 = 0;
      if ( v2->num_3 )
      {
        do
        {
          Byte2Float(&v2->wht_4[v29], &v41);
          num_3 = v2->num_3;
          v41 = v41 * 0.009999999776482582;
          v31 = v38;
          if ( v29 == num_3 - 1 )
            v41 = 1.0 - v31;
          v32 = p_Trans_184->screen_mat_C[v2->id_0[v29]][0];
          v38 = v31 + v41;
          ++v43;
          ++v29;
          src[0] = *v32 * v41 + src[0];
          src[1] = v32[1] * v41 + src[1];
          src[2] = v32[2] * v41 + src[2];
          src[3] = v32[3] * v41 + src[3];
          v46 = v32[4] * v41 + v46;
          v47 = v32[5] * v41 + v47;
          v48 = v32[6] * v41 + v48;
          v49 = v32[7] * v41 + v49;
          v50 = v32[8] * v41 + v50;
          v51 = v32[9] * v41 + v51;
          v52 = v32[0xA] * v41 + v52;
          v53 = v41 * v32[0xB] + v53;
        }
        while ( v29 < num_3 );
      }
      PSMTXReorder((const float (*)[4])src, (float (*)[3])v28);
      ++v2;
      v28 += 0xC;
      --v44;
    }
    while ( *(float *)&v44 != 0.0 );
  }
  return v43;
}

//======================================================================
// cTexChg::move
// FO: 0x002E1400 | RVA: 0x002E2000 | VA: 0x006E2000 | address: VERIFIED
// 1.1.0 FO: 0x002E1D60 | RVA: 0x002E2960 | VA: 0x006E2960 | code: same
// called by: nobody found
//======================================================================
unsigned __int8 *__thiscall cTexChg::move(unsigned __int8 *this, int a2)
{
  int v2; // edx
  unsigned __int8 *result; // eax

  v2 = 0;
  result = this + 1;
  if ( *this )
  {
    do
    {
      qmemcpy((void *)(a2 + 0x20 * *result), (const void *)(a2 + 0x20 * result[1]), 0x20u);
      ++v2;
      result += 2;
    }
    while ( v2 < *this );
  }
  return result;
}

//======================================================================
// TextureBlend
// FO: 0x002E1460 | RVA: 0x002E2060 | VA: 0x006E2060 | address: VERIFIED
// 1.1.0 FO: 0x002E1DC0 | RVA: 0x002E29C0 | VA: 0x006E29C0 | code: same
// called by: materialSetup
//======================================================================
unsigned __int8 *__cdecl TextureBlend(const cPolyHeader *a1, GXTevColorArg c, GXTevAlphaArg d)
{
  int v3; // ecx
  GXTevStageID v4; // esi
  GXTexMapID v5; // edi
  GXTexCoordID v6; // edx
  u32 v7; // eax
  unsigned __int8 *v8; // eax
  bool v9; // zf
  _BYTE *v10; // ecx
  unsigned __int8 v11; // al
  TexRenderMng *TexRenderMgrAddr; // eax
  int v13; // edx
  __int16 v14; // ax
  GXTevStageID v15; // esi
  unsigned __int8 *v16; // ecx
  GXTexMapID v17; // edi
  unsigned __int8 *result; // eax
  unsigned __int8 v19; // al
  TexRenderMng *v20; // eax
  GXTevRegID v21; // ebx
  void (__cdecl **v22)(GXTexMapID); // esi
  int v23; // edx
  _DWORD v24[3]; // [esp+Ch] [ebp-C0h] BYREF
  u32 mtx; // [esp+18h] [ebp-B4h]
  int v26; // [esp+1Ch] [ebp-B0h]
  void (__cdecl **v27)(GXTexMapID); // [esp+20h] [ebp-ACh]
  unsigned __int8 *v28; // [esp+24h] [ebp-A8h]
  int v29; // [esp+28h] [ebp-A4h]
  unsigned __int8 *v30; // [esp+2Ch] [ebp-A0h]
  GXTexCoordID coord; // [esp+30h] [ebp-9Ch]
  _BYTE *v32; // [esp+34h] [ebp-98h]
  GXColor color; // [esp+38h] [ebp-94h]
  GXTevKColorID id[4]; // [esp+3Ch] [ebp-90h]
  GXTevKColorSel v35[4]; // [esp+4Ch] [ebp-80h]
  GXTevColorArg b[3]; // [esp+5Ch] [ebp-70h]
  GXTevAlphaArg v37[3]; // [esp+68h] [ebp-64h]
  GXTevRegID out_reg[3]; // [esp+74h] [ebp-58h]
  _DWORD v39[2]; // [esp+80h] [ebp-4Ch]
  int v40; // [esp+88h] [ebp-44h]
  int v41; // [esp+8Ch] [ebp-40h]
  int v42; // [esp+90h] [ebp-3Ch]
  int v43; // [esp+94h] [ebp-38h]
  int v44; // [esp+98h] [ebp-34h]
  int v45; // [esp+9Ch] [ebp-30h]
  int v46; // [esp+A0h] [ebp-2Ch]
  int v47; // [esp+A4h] [ebp-28h]
  GXTexMapID map; // [esp+A8h] [ebp-24h]
  int v49; // [esp+ACh] [ebp-20h]
  int v50; // [esp+B0h] [ebp-1Ch]
  int v51; // [esp+B4h] [ebp-18h]
  GXTevKAlphaSel sel; // [esp+B8h] [ebp-14h]
  int v53; // [esp+BCh] [ebp-10h]
  int v54; // [esp+C0h] [ebp-Ch]
  int v55; // [esp+C4h] [ebp-8h]

  v4 = cTevStage::getID::tbl[tev_stage];
  v51 = 3;
  v53 = 5;
  map = 0;
  v49 = 1;
  v50 = 2;
  sel = 4;
  v54 = 6;
  v55 = 7;
  v5 = *((_DWORD *)&map + tex_map);
  map = 0;
  v50 = 2;
  sel = 4;
  v54 = 6;
  v55 = 7;
  v6 = *((_DWORD *)&map + tex_coord);
  v39[0] = 0x1E;
  v39[1] = 0x21;
  v40 = 0x24;
  v41 = 0x27;
  v42 = 0x2A;
  v43 = 0x2D;
  v44 = 0x30;
  v45 = 0x33;
  v46 = 0x36;
  v47 = 0x39;
  v7 = v39[tex_coord];
  coord = v6;
  mtx = v7;
  v8 = *(unsigned __int8 **)(v3 + 0xF0);
  v29 = v3;
  v24[0] = GX_SetDepthTest;
  v24[1] = GXQueueCommand;
  v24[2] = GXCommandQueue_SetIntegerParam;
  v30 = v8;
  if ( *(_WORD *)(v3 + 0xEA) == 0xFF )
  {
    v9 = *v8 == 0;
    v32 = 0;
    if ( !v9 )
    {
      v10 = v8 + 4;
      color = (GXColor)(v8 + 4);
      do
      {
        if ( a1->material_tex_C == *v10 || *v10 == 0xF7 )
        {
          v11 = v10[1];
          if ( v11 >= 0xF8u )
          {
            TexRenderMgrAddr = GetTexRenderMgrAddr(v11 - 0xF8);
            GXLoadTexObj(&TexRenderMgrAddr->m_Tex_obj_4, v5);
          }
          else
          {
            GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[v11], v5);
          }
        }
        v13 = *v30;
        v10 = (_BYTE *)(*(_DWORD *)&color + 2);
        ++v32;
        *(_DWORD *)&color += 2;
      }
      while ( (int)v32 < v13 );
    }
  }
  GXSetTevOrder(v4, coord, v5, (GXChannelID)4);
  GXSetTevColorIn_nullsub(v4, (GXTevColorArg)0xF, (GXTevColorArg)8, c, (GXTevColorArg)0xF);
  GXSetTevColorOp(v4, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub(v4, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, d);
  GXSetTevAlphaOp(v4, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GX_QueueDwordCommand2(v5);
  ++tev_stage;
  ++tex_map;
  ++tex_coord;
  v14 = *(_WORD *)(v29 + 0xEA);
  if ( !v14 || v14 == 0xFF )
    return (unsigned __int8 *)GX_Queue_Int_To_554A40(0);
  v15 = cTevStage::getID::tbl[tev_stage];
  v16 = *(unsigned __int8 **)(v29 + 0xF0);
  v51 = 3;
  v50 = 2;
  map = 0;
  v49 = 1;
  sel = 4;
  v53 = 5;
  v54 = 6;
  v55 = 7;
  v17 = *((_DWORD *)&map + tex_map);
  map = 0;
  v49 = 1;
  sel = 4;
  v53 = 5;
  v54 = 6;
  v55 = 7;
  coord = *((_DWORD *)&map + tex_coord);
  v28 = v16;
  v26 = 0;
  GX_Queue_Int_To_554A40(0);
  result = v28;
  v9 = *v28 == 0;
  v30 = 0;
  if ( !v9 )
  {
    v27 = (void (__cdecl **)(GXTexMapID))v24;
    v32 = v28 + 4;
    do
    {
      if ( a1->material_tex_C == *v32 || *v32 == 0xF7 )
      {
        GX_Queue_Int_To_554A40(++v26);
        v19 = v32[1];
        if ( v19 >= 0xF8u )
        {
          v20 = GetTexRenderMgrAddr(v19 - 0xF8);
          GXLoadTexObj(&v20->m_Tex_obj_4, v17);
        }
        else
        {
          GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[v19], v17);
        }
        if ( (*(_BYTE *)(v29 + 0xE8) & 1) != 0 )
        {
          GXSetTexCoordGen2(coord, (GXTexGenType)1, (GXTexGenSrc)4, mtx);
          GX_Queue_Function_559940(mtx);
          dword_86E0D4 |= 1u;
        }
        else
        {
          GXSetTexCoordGen2(coord, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
        }
        out_reg[0] = 1;
        out_reg[1] = 2;
        out_reg[2] = 3;
        v21 = out_reg[tev_reg];
        GXSetTevOrder(v15, coord, v17, (GXChannelID)4);
        GXSetTevColorIn_nullsub(v15, (GXTevColorArg)0xF, (GXTevColorArg)8, c, (GXTevColorArg)0xF);
        GXSetTevColorOp(v15, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, v21);
        GXSetTevAlphaIn_nullsub(v15, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, d);
        GXSetTevAlphaOp(v15, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, v21);
        v22 = v27;
        (*v27)(v17);
        ++tev_stage;
        v27 = v22 + 1;
        v15 = cTevStage::getID::tbl[tev_stage];
        v43 = 3;
        v40 = 0;
        v41 = 1;
        v42 = 2;
        v44 = 4;
        v45 = 5;
        v46 = 6;
        v47 = 7;
        v17 = *(&v40 + ++tex_map);
        ++tex_coord;
        v40 = 0;
        v41 = 1;
        v44 = 4;
        v45 = 5;
        v46 = 6;
        v47 = 7;
        coord = *(&v40 + tex_coord);
        color.r = *(_BYTE *)(v29 + 0xEA);
        id[0] = 0;
        color.g = color.r;
        color.b = color.r;
        color.a = color.r;
        id[1] = 1;
        id[2] = 2;
        id[3] = 3;
        GXSetTevKColor(id[tev_kcolor], color);
        v35[0] = 0xC;
        v35[1] = 0xD;
        v35[2] = 0xE;
        v35[3] = 0xF;
        GXSetTevKColorSel(v15, v35[tev_kcolor]);
        sel = 0x1C;
        v53 = 0x1D;
        v54 = 0x1E;
        v55 = 0x1F;
        GXSetTevKAlphaSel(v15, *(&sel + tev_kcolor));
        GX_SetCullMode(v15);
        ++tev_kcolor;
        GXSetTevOrder(v15, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
        b[0] = 2;
        b[1] = 4;
        b[2] = 6;
        GXSetTevColorIn_nullsub(v15, (GXTevColorArg)0, b[tev_reg], (GXTevColorArg)0xE, (GXTevColorArg)0xF);
        GXSetTevColorOp(v15, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        v37[0] = 1;
        v37[1] = 2;
        v37[2] = 3;
        GXSetTevAlphaIn_nullsub(v15, (GXTevAlphaArg)0, v37[tev_reg], (GXTevAlphaArg)6, (GXTevAlphaArg)7);
        GXSetTevAlphaOp(v15, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        ++tev_stage;
        ++tev_reg;
        result = v28;
      }
      v23 = *result;
      v32 += 2;
      ++v30;
    }
    while ( (int)v30 < v23 );
  }
  return result;
}
// 2E2AB2: variable 'v3' is possibly undefined
// 86E0D0: using guessed type int tev_stage;
// 86E0D4: using guessed type int dword_86E0D4;
// 86E10C: using guessed type int tex_map;
// 86E110: using guessed type int tex_coord;
// 86E124: using guessed type int tev_kcolor;
// 86E26C: using guessed type int tev_reg;

//======================================================================
// TextureBlend2
// FO: 0x002E1CE0 | RVA: 0x002E28E0 | VA: 0x006E28E0 | address: VERIFIED
// 1.1.0 FO: 0x002E2640 | RVA: 0x002E3240 | VA: 0x006E3240 | code: same
// called by: materialSetup
//======================================================================
unsigned __int8 *__cdecl TextureBlend2(const cPolyHeader *a1, GXTevColorArg c, GXTevAlphaArg a3)
{
  int v3; // ecx
  GXTevStageID v4; // esi
  GXTexMapID v5; // edi
  GXTexCoordID v6; // edx
  unsigned __int8 *v7; // eax
  _BYTE *v8; // ecx
  unsigned __int8 v9; // al
  TexRenderMng *TexRenderMgrAddr; // eax
  __int16 v11; // ax
  GXTevStageID v12; // esi
  unsigned __int8 *v13; // ecx
  GXTexMapID v14; // edi
  unsigned __int8 *result; // eax
  unsigned __int8 v16; // al
  TexRenderMng *v17; // eax
  GXTevRegID v18; // ebx
  u8 v19; // al
  u32 mtx; // [esp+Ch] [ebp-A8h]
  int (__cdecl **v21)(int); // [esp+10h] [ebp-A4h]
  int v22; // [esp+14h] [ebp-A0h]
  unsigned __int8 *v23; // [esp+18h] [ebp-9Ch]
  int v24; // [esp+1Ch] [ebp-98h]
  unsigned __int8 *v25; // [esp+20h] [ebp-94h]
  int v26; // [esp+20h] [ebp-94h]
  GXTexCoordID coord; // [esp+24h] [ebp-90h]
  GXTexCoordID coorda; // [esp+24h] [ebp-90h]
  GXColor color; // [esp+28h] [ebp-8Ch]
  GXColor colora; // [esp+28h] [ebp-8Ch]
  int v31; // [esp+2Ch] [ebp-88h]
  _BYTE *v32; // [esp+2Ch] [ebp-88h]
  GXTevKColorID id[4]; // [esp+30h] [ebp-84h]
  GXTevKColorSel v34[4]; // [esp+40h] [ebp-74h]
  GXTevColorArg b[3]; // [esp+50h] [ebp-64h]
  GXTevRegID out_reg[3]; // [esp+5Ch] [ebp-58h]
  _DWORD v37[2]; // [esp+68h] [ebp-4Ch]
  int v38; // [esp+70h] [ebp-44h]
  int v39; // [esp+74h] [ebp-40h]
  int v40; // [esp+78h] [ebp-3Ch]
  int v41; // [esp+7Ch] [ebp-38h]
  int v42; // [esp+80h] [ebp-34h]
  int v43; // [esp+84h] [ebp-30h]
  int v44; // [esp+88h] [ebp-2Ch]
  int v45; // [esp+8Ch] [ebp-28h]
  GXTexMapID map; // [esp+90h] [ebp-24h]
  int v47; // [esp+94h] [ebp-20h]
  int v48; // [esp+98h] [ebp-1Ch]
  int v49; // [esp+9Ch] [ebp-18h]
  GXTevKAlphaSel sel; // [esp+A0h] [ebp-14h]
  int v51; // [esp+A4h] [ebp-10h]
  int v52; // [esp+A8h] [ebp-Ch]
  int v53; // [esp+ACh] [ebp-8h]

  v4 = cTevStage::getID::tbl[tev_stage];
  v49 = 3;
  v51 = 5;
  map = 0;
  v47 = 1;
  v48 = 2;
  sel = 4;
  v52 = 6;
  v53 = 7;
  v5 = *((_DWORD *)&map + tex_map);
  map = 0;
  v48 = 2;
  sel = 4;
  v52 = 6;
  v53 = 7;
  v6 = *((_DWORD *)&map + tex_coord);
  v37[0] = 0x1E;
  v37[1] = 0x21;
  v38 = 0x24;
  v39 = 0x27;
  v40 = 0x2A;
  v41 = 0x2D;
  v42 = 0x30;
  v43 = 0x33;
  v44 = 0x36;
  v45 = 0x39;
  coord = v6;
  mtx = v37[tex_coord];
  v7 = *(unsigned __int8 **)(v3 + 0xF0);
  v24 = v3;
  v25 = v7;
  if ( *(_WORD *)(v3 + 0xEA) == 0xFF )
  {
    v31 = 0;
    if ( *v7 )
    {
      v8 = v7 + 4;
      color = (GXColor)(v7 + 4);
      do
      {
        if ( a1->material_tex_C == *v8 || *v8 == 0xF7 )
        {
          v9 = v8[1];
          if ( v9 >= 0xF8u )
          {
            TexRenderMgrAddr = GetTexRenderMgrAddr(v9 - 0xF8);
            GXLoadTexObj(&TexRenderMgrAddr->m_Tex_obj_4, v5);
          }
          else
          {
            GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[v9], v5);
          }
        }
        v8 = (_BYTE *)(*(_DWORD *)&color + 2);
        ++v31;
        *(_DWORD *)&color += 2;
      }
      while ( v31 < *v25 );
    }
  }
  GXSetTevOrder(v4, coord, v5, (GXChannelID)4);
  GXSetTevColorIn_nullsub(v4, (GXTevColorArg)0xF, (GXTevColorArg)8, c, (GXTevColorArg)0xF);
  GXSetTevColorOp(v4, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub(v4, (GXTevAlphaArg)7, (GXTevAlphaArg)4, a3, (GXTevAlphaArg)7);
  GXSetTevAlphaOp(v4, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GX_QueueDwordCommand2(v5);
  ++tev_stage;
  ++tex_map;
  ++tex_coord;
  v11 = *(_WORD *)(v24 + 0xEA);
  if ( !v11 || v11 == 0xFF )
    return (unsigned __int8 *)GX_Queue_Int_To_554A40(0);
  v12 = cTevStage::getID::tbl[tev_stage];
  v13 = *(unsigned __int8 **)(v24 + 0xF0);
  v49 = 3;
  v48 = 2;
  map = 0;
  v47 = 1;
  sel = 4;
  v51 = 5;
  v52 = 6;
  v53 = 7;
  v14 = *((_DWORD *)&map + tex_map);
  map = 0;
  v47 = 1;
  sel = 4;
  v51 = 5;
  v52 = 6;
  v53 = 7;
  coorda = *((_DWORD *)&map + tex_coord);
  v23 = v13;
  v22 = 0;
  GX_Queue_Int_To_554A40(0);
  result = v23;
  v26 = 0;
  if ( *v23 )
  {
    v21 = off_7244A8;
    v32 = v23 + 4;
    do
    {
      if ( a1->material_tex_C == *v32 || *v32 == 0xF7 )
      {
        GX_Queue_Int_To_554A40(++v22);
        v16 = v32[1];
        if ( v16 >= 0xF8u )
        {
          v17 = GetTexRenderMgrAddr(v16 - 0xF8);
          GXLoadTexObj(&v17->m_Tex_obj_4, v14);
        }
        else
        {
          GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[v16], v14);
        }
        if ( (*(_BYTE *)(v24 + 0xE8) & 1) != 0 )
        {
          GXSetTexCoordGen2(coorda, (GXTexGenType)1, (GXTexGenSrc)4, mtx);
          GX_Queue_Function_559940(mtx);
          dword_86E0D4 |= 1u;
        }
        else
        {
          GXSetTexCoordGen2(coorda, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
        }
        out_reg[0] = 1;
        out_reg[1] = 2;
        out_reg[2] = 3;
        v18 = out_reg[tev_reg];
        GXSetTevOrder(v12, coorda, v14, (GXChannelID)4);
        GXSetTevColorIn_nullsub(v12, (GXTevColorArg)0xF, (GXTevColorArg)8, c, (GXTevColorArg)0xF);
        GXSetTevColorOp(v12, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, v18);
        GXSetTevAlphaIn_nullsub(v12, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)4);
        GXSetTevAlphaOp(v12, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, v18);
        (*v21)(v14);
        ++tev_stage;
        ++v21;
        v12 = cTevStage::getID::tbl[tev_stage];
        v41 = 3;
        v38 = 0;
        v39 = 1;
        v40 = 2;
        v42 = 4;
        v43 = 5;
        v44 = 6;
        v45 = 7;
        v14 = *(&v38 + ++tex_map);
        ++tex_coord;
        v19 = *(_BYTE *)(v24 + 0xEA);
        v38 = 0;
        v39 = 1;
        v42 = 4;
        v43 = 5;
        v44 = 6;
        v45 = 7;
        coorda = *(&v38 + tex_coord);
        colora.r = v19;
        colora.g = v19;
        colora.b = v19;
        colora.a = v19;
        id[0] = 0;
        id[1] = 1;
        id[2] = 2;
        id[3] = 3;
        GXSetTevKColor(id[tev_kcolor], colora);
        v34[0] = 0xC;
        v34[1] = 0xD;
        v34[2] = 0xE;
        v34[3] = 0xF;
        GXSetTevKColorSel(v12, v34[tev_kcolor]);
        sel = 0x1C;
        v51 = 0x1D;
        v52 = 0x1E;
        v53 = 0x1F;
        GXSetTevKAlphaSel(v12, *(&sel + tev_kcolor));
        GX_SetCullMode(v12);
        ++tev_kcolor;
        GXSetTevOrder(v12, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
        b[0] = 2;
        b[1] = 4;
        b[2] = 6;
        GXSetTevColorIn_nullsub(v12, (GXTevColorArg)0, b[tev_reg], (GXTevColorArg)0xE, (GXTevColorArg)0xF);
        GXSetTevColorOp(v12, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        GXSetTevAlphaIn_nullsub(v12, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)0);
        GXSetTevAlphaOp(v12, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        ++tev_stage;
        result = v23;
        ++tev_reg;
      }
      v32 += 2;
      ++v26;
    }
    while ( v26 < *result );
  }
  return result;
}
// 2E3332: variable 'v3' is possibly undefined
// 7244A8: using guessed type int (__cdecl *off_7244A8[3])(int);
// 86E0D0: using guessed type int tev_stage;
// 86E0D4: using guessed type int dword_86E0D4;
// 86E10C: using guessed type int tex_map;
// 86E110: using guessed type int tex_coord;
// 86E124: using guessed type int tev_kcolor;
// 86E26C: using guessed type int tev_reg;

//======================================================================
// TextureBlend3
// FO: 0x002E2510 | RVA: 0x002E3110 | VA: 0x006E3110 | address: VERIFIED
// 1.1.0 FO: 0x002E2E70 | RVA: 0x002E3A70 | VA: 0x006E3A70 | code: same
// called by: materialSetup
//======================================================================
_BYTE *__cdecl TextureBlend3(const cPolyHeader *a1, int a2, GXTevColorArg c, GXTevAlphaArg d)
{
  GXTevStageID v4; // esi
  GXTexMapID v5; // edi
  u32 v6; // edx
  GXTevStageID v7; // esi
  GXTexMapID v8; // edi
  _BYTE *v9; // edx
  GXTexCoordID v10; // ebx
  _BYTE *result; // eax
  TexRenderMng *TexRenderMgrAddr; // eax
  GXTevStageID v13; // esi
  TexRenderMng *v14; // eax
  TexRenderMng *v15; // eax
  GXTevColorArg v16; // [esp-1Ch] [ebp-11Ch]
  int v17; // [esp+Ch] [ebp-F4h]
  _BYTE *v18; // [esp+10h] [ebp-F0h]
  _BYTE *v19; // [esp+14h] [ebp-ECh]
  GXTevRegID out_reg; // [esp+18h] [ebp-E8h]
  GXTevRegID out_rega; // [esp+18h] [ebp-E8h]
  _BYTE *v22; // [esp+1Ch] [ebp-E4h]
  GXColor color; // [esp+20h] [ebp-E0h]
  u32 mtx; // [esp+24h] [ebp-DCh]
  unsigned __int8 v25; // [esp+2Fh] [ebp-D1h]
  int v26; // [esp+30h] [ebp-D0h]
  GXTevKColorID id[4]; // [esp+34h] [ebp-CCh]
  GXTevKColorSel v28[4]; // [esp+44h] [ebp-BCh]
  GXTevColorArg v29[3]; // [esp+54h] [ebp-ACh]
  GXTevAlphaArg v30[3]; // [esp+60h] [ebp-A0h]
  _DWORD v31[3]; // [esp+6Ch] [ebp-94h]
  GXTevColorArg b[3]; // [esp+78h] [ebp-88h]
  GXTevAlphaArg v33[3]; // [esp+84h] [ebp-7Ch]
  _DWORD v34[3]; // [esp+90h] [ebp-70h]
  GXTevColorArg v35[3]; // [esp+9Ch] [ebp-64h]
  GXTevRegID v36[3]; // [esp+A8h] [ebp-58h]
  _DWORD v37[2]; // [esp+B4h] [ebp-4Ch]
  GXTexCoordID dst_coord; // [esp+BCh] [ebp-44h]
  int v39; // [esp+C0h] [ebp-40h]
  int v40; // [esp+C4h] [ebp-3Ch]
  int v41; // [esp+C8h] [ebp-38h]
  int v42; // [esp+CCh] [ebp-34h]
  int v43; // [esp+D0h] [ebp-30h]
  int v44; // [esp+D4h] [ebp-2Ch]
  int v45; // [esp+D8h] [ebp-28h]
  GXTexCoordID coord; // [esp+DCh] [ebp-24h]
  int v47; // [esp+E0h] [ebp-20h]
  int v48; // [esp+E4h] [ebp-1Ch]
  int v49; // [esp+E8h] [ebp-18h]
  GXTevKAlphaSel sel; // [esp+ECh] [ebp-14h]
  int v51; // [esp+F0h] [ebp-10h]
  int v52; // [esp+F4h] [ebp-Ch]
  int v53; // [esp+F8h] [ebp-8h]

  v4 = cTevStage::getID::tbl[tev_stage];
  coord = 0;
  v48 = 2;
  v47 = 1;
  v49 = 3;
  sel = 4;
  v51 = 5;
  v52 = 6;
  v53 = 7;
  v5 = *((_DWORD *)&coord + tex_map);
  v37[0] = 0x1E;
  v37[1] = 0x21;
  dst_coord = 0x24;
  v39 = 0x27;
  v40 = 0x2A;
  v41 = 0x2D;
  v42 = 0x30;
  v43 = 0x33;
  v44 = 0x36;
  v45 = 0x39;
  v6 = v37[tex_coord];
  v49 = 3;
  sel = 4;
  v51 = 5;
  v52 = 6;
  mtx = v6;
  GXSetTevOrder(v4, *(&coord + tex_coord), v5, (GXChannelID)4);
  GXSetTevColorIn_nullsub(v4, (GXTevColorArg)0xF, (GXTevColorArg)8, c, (GXTevColorArg)0xF);
  GXSetTevColorOp(v4, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub(v4, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, d);
  GXSetTevAlphaOp(v4, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GX_QueueDwordCommand2(v5);
  ++tev_stage;
  ++tex_map;
  ++tex_coord;
  if ( !*(_WORD *)(a2 + 0xEA) )
    return (_BYTE *)GX_Queue_Int_To_554A40(0);
  v7 = cTevStage::getID::tbl[tev_stage];
  coord = 0;
  v47 = 1;
  v48 = 2;
  v49 = 3;
  sel = 4;
  v51 = 5;
  v52 = 6;
  v53 = 7;
  v8 = *((_DWORD *)&coord + tex_map);
  coord = 0;
  v47 = 1;
  v9 = *(_BYTE **)(a2 + 0xF0);
  v49 = 3;
  sel = 4;
  v51 = 5;
  v52 = 6;
  v53 = 7;
  v10 = *((_DWORD *)&coord + tex_coord);
  v18 = v9;
  v17 = 0;
  GX_Queue_Int_To_554A40(0);
  result = v18;
  v19 = 0;
  if ( *v18 )
  {
    v22 = v18 + 4;
    do
    {
      if ( a1->material_tex_C == *v22 || *v22 == 0xF7 )
      {
        GX_Queue_Int_To_554A40(++v17);
        v25 = v22[1];
        if ( v25 >= 0xF8u )
        {
          TexRenderMgrAddr = GetTexRenderMgrAddr(v25 - 0xF8);
          GXLoadTexObj(&TexRenderMgrAddr->m_Tex_obj_4, v8);
        }
        else
        {
          GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[v25], v8);
        }
        if ( (*(_BYTE *)(a2 + 0xE8) & 1) != 0 )
        {
          GXSetTexCoordGen2(v10, (GXTexGenType)1, (GXTexGenSrc)4, mtx);
          GX_Queue_Function_559940(mtx);
          dword_86E0D4 |= 1u;
        }
        else
        {
          GXSetTexCoordGen2(v10, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
        }
        if ( use_alp_1198 )
        {
          v31[0] = 1;
          v31[1] = 2;
          v31[2] = 3;
          out_reg = v31[tev_reg];
          GXSetTevOrder(v7, v10, v8, (GXChannelID)4);
          GXSetTevColorIn_nullsub(v7, (GXTevColorArg)0xF, (GXTevColorArg)8, c, (GXTevColorArg)0xF);
          GXSetTevColorOp(v7, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, out_reg);
          GXSetTevAlphaIn_nullsub(v7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
          GXSetTevAlphaOp(v7, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, out_reg);
          GX_SetDepthTest(v8);
          v13 = cTevStage::getID::tbl[++tev_stage];
          dst_coord = 0;
          v39 = 1;
          v40 = 2;
          v41 = 3;
          v42 = 4;
          v43 = 5;
          v44 = 6;
          v45 = 7;
          v8 = *((_DWORD *)&dst_coord + tex_map + 1);
          v39 = 1;
          v40 = 2;
          v41 = 3;
          v42 = 4;
          v43 = 5;
          v44 = 6;
          v45 = 7;
          v10 = *((_DWORD *)&dst_coord + tex_coord + 1);
          ++tex_map;
          ++tex_coord;
          if ( v25 >= 0xF8u )
          {
            v14 = GetTexRenderMgrAddr(v25 - 0xF8);
            GXLoadTexObj(&v14->m_Tex_obj_4, v8);
          }
          else
          {
            GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[v25], v8);
          }
          if ( (*(_BYTE *)(a2 + 0xE8) & 1) != 0 )
          {
            GXSetTexCoordGen2(v10, (GXTexGenType)1, (GXTexGenSrc)4, mtx);
            GX_Queue_Function_559940(mtx);
            dword_86E0D4 |= 1u;
          }
          else
          {
            GXSetTexCoordGen2(v10, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
          }
          color.r = *(_BYTE *)(a2 + 0xEA);
          color.g = color.r;
          color.b = color.r;
          color.a = color.r;
          id[0] = 0;
          id[1] = 1;
          id[2] = 2;
          id[3] = 3;
          GXSetTevKColor(id[tev_kcolor], color);
          v28[0] = 0xC;
          v28[1] = 0xD;
          v28[2] = 0xE;
          v28[3] = 0xF;
          GXSetTevKColorSel(v13, v28[tev_kcolor]);
          sel = 0x1C;
          v51 = 0x1D;
          v52 = 0x1E;
          v53 = 0x1F;
          GXSetTevKAlphaSel(v13, *(&sel + tev_kcolor));
          GX_SetCullMode(v13);
          ++tev_kcolor;
          v36[0] = 1;
          v36[1] = 2;
          v36[2] = 3;
          v26 = 4 * tev_reg + 4;
          GXSetTevOrder(v13, v10, v8, (GXChannelID)0xFF);
          if ( *(_WORD *)(a2 + 0xEA) <= 0xFFu )
          {
            GXSetTevColorIn_nullsub(v13, (GXTevColorArg)0xF, (GXTevColorArg)0xE, (GXTevColorArg)9, (GXTevColorArg)0xF);
            GXSetTevColorOp(v13, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, *(GXTevRegID *)((char *)v36 + v26));
            GXSetTevAlphaIn_nullsub(v13, (GXTevAlphaArg)7, (GXTevAlphaArg)6, (GXTevAlphaArg)4, (GXTevAlphaArg)7);
          }
          else
          {
            GXCommandQueue_Execute(1);
            GXSetTevColorIn_nullsub(v13, (GXTevColorArg)0xF, (GXTevColorArg)0xC, (GXTevColorArg)9, (GXTevColorArg)0xE);
            GXSetTevColorOp(v13, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, *(GXTevRegID *)((char *)v36 + v26));
            GXSetTevAlphaIn_nullsub(v13, (GXTevAlphaArg)6, (GXTevAlphaArg)6, (GXTevAlphaArg)7, (GXTevAlphaArg)4);
          }
          GXSetTevAlphaOp(v13, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, *(GXTevRegID *)((char *)v36 + v26));
          GXQueueCommand(v8);
          ++tex_map;
          ++tex_coord;
          v7 = cTevStage::getID::tbl[++tev_stage];
          GXSetTevOrder(v7, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
          v35[0] = 3;
          v35[1] = 5;
          v35[2] = 7;
          v16 = *(GXTevColorArg *)((char *)v35 + v26);
          b[0] = 2;
          b[1] = 4;
          b[2] = 6;
          GXSetTevColorIn_nullsub(v7, (GXTevColorArg)0, b[tev_reg], v16, (GXTevColorArg)0xF);
          GXSetTevColorOp(v7, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
          v33[0] = 1;
          v33[1] = 2;
          v33[2] = 3;
          GXSetTevAlphaIn_nullsub(v7, (GXTevAlphaArg)0, d, *(GXTevAlphaArg *)((char *)v33 + v26), (GXTevAlphaArg)7);
          GXSetTevAlphaOp(v7, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
          ++tev_stage;
          tev_reg += 2;
        }
        else
        {
          v34[0] = 1;
          v34[1] = 2;
          v34[2] = 3;
          out_rega = v34[tev_reg];
          GXSetTevOrder(v7, v10, v8, (GXChannelID)4);
          GXSetTevColorIn_nullsub(v7, (GXTevColorArg)0xF, (GXTevColorArg)8, c, (GXTevColorArg)0xF);
          GXSetTevColorOp(v7, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, out_rega);
          GXSetTevAlphaIn_nullsub(v7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, d);
          GXSetTevAlphaOp(v7, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, out_rega);
          v7 = cTevStage::getID::tbl[++tev_stage];
          v44 = 6;
          dst_coord = 0;
          v39 = 1;
          v40 = 2;
          v41 = 3;
          v42 = 4;
          v43 = 5;
          v45 = 7;
          v8 = *((_DWORD *)&dst_coord + tex_map + 1);
          dst_coord = 0;
          v39 = 1;
          v40 = 2;
          v41 = 3;
          v42 = 4;
          v45 = 7;
          v10 = *((_DWORD *)&dst_coord + tex_coord + 1);
          ++tex_map;
          ++tex_coord;
          if ( v25 >= 0xF8u )
          {
            v15 = GetTexRenderMgrAddr(v25 - 0xF8);
            GXLoadTexObj(&v15->m_Tex_obj_4, v8);
          }
          else
          {
            GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[v25], v8);
          }
          if ( (*(_BYTE *)(a2 + 0xE8) & 1) != 0 )
          {
            GXSetTexCoordGen2(v10, (GXTexGenType)1, (GXTexGenSrc)4, mtx);
            GX_Queue_Function_559940(mtx);
            dword_86E0D4 |= 1u;
          }
          else
          {
            GXSetTexCoordGen2(v10, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
          }
          GXSetTevOrder(v7, v10, v8, (GXChannelID)0xFF);
          v29[0] = 2;
          v29[1] = 4;
          v29[2] = 6;
          GXSetTevColorIn_nullsub(v7, (GXTevColorArg)0, v29[tev_reg], (GXTevColorArg)9, (GXTevColorArg)0xF);
          GXSetTevColorOp(v7, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
          v30[0] = 1;
          v30[1] = 2;
          v30[2] = 3;
          GXSetTevAlphaIn_nullsub(v7, (GXTevAlphaArg)0, v30[tev_reg], (GXTevAlphaArg)4, (GXTevAlphaArg)7);
          GXSetTevAlphaOp(v7, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
          ++tev_stage;
          ++tex_map;
          ++tex_coord;
          ++tev_reg;
        }
      }
      v22 += 2;
      result = v19 + 1;
      v19 = result;
    }
    while ( (int)result < (unsigned __int8)*v18 );
  }
  return result;
}
// 815827: using guessed type char use_alp_1198;
// 86E0D0: using guessed type int tev_stage;
// 86E0D4: using guessed type int dword_86E0D4;
// 86E10C: using guessed type int tex_map;
// 86E110: using guessed type int tex_coord;
// 86E124: using guessed type int tev_kcolor;
// 86E26C: using guessed type int tev_reg;

//======================================================================
// materialSetup
// FO: 0x002E31B0 | RVA: 0x002E3DB0 | VA: 0x006E3DB0 | address: VERIFIED
// 1.1.0 FO: 0x002E3B10 | RVA: 0x002E4710 | VA: 0x006E4710 | code: same
// called by: RefractShaderSetup, shaderSetup
//======================================================================
void __cdecl materialSetup(const cPolyHeader *a1, cModelInfo *a2, GXTevColorArg c, GXTevAlphaArg d)
{
  GXTevStageID v4; // edi
  GXTexMapID v5; // edx
  GXTexCoordID v6; // ebx
  uint8_t material_tex_C; // al
  struct TEXANM_TBL *pAnmTbl_1C; // ecx
  TexRenderMng *TexRenderMgrAddr; // eax
  GXTexMapID map; // [esp+Ch] [ebp-40h]
  u32 mtx; // [esp+10h] [ebp-3Ch]
  float m[3][4]; // [esp+18h] [ebp-34h] BYREF

  v4 = cTevStage::getID::tbl[tev_stage];
  *(_QWORD *)&m[1][0] = 0x100000000LL;
  LODWORD(m[1][3]) = 3;
  *(_QWORD *)&m[2][0] = 0x500000004LL;
  *(_QWORD *)&m[2][2] = 0x700000006LL;
  v5 = LODWORD(m[1][tex_map]);
  *(_QWORD *)&m[1][2] = 0x300000002LL;
  *(_QWORD *)&m[2][1] = 0x600000005LL;
  v6 = LODWORD(m[1][tex_coord]);
  g_material_tex_coord = v6;
  material_tex_C = a1->material_tex_C;
  map = v5;
  if ( (a2->texanm_info_E8.flg_0 & 2) != 0 )
  {
    pAnmTbl_1C = a2->texanm_info_E8.pAnmTbl_1C;
    if ( pAnmTbl_1C )
      material_tex_C = *((_BYTE *)pAnmTbl_1C + a2->texanm_info_E8.anm_no_4 + 4);
  }
  if ( material_tex_C >= 0xF8u )
  {
    TexRenderMgrAddr = GetTexRenderMgrAddr(material_tex_C - 0xF8);
    GXLoadTexObj(&TexRenderMgrAddr->m_Tex_obj_4, map);
  }
  else
  {
    GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[material_tex_C], v5);
  }
  if ( (a2->texanm_info_E8.flg_0 & 1) != 0 )
  {
    *(_QWORD *)&m[0][2] = 0x210000001ELL;
    *(_QWORD *)&m[1][0] = 0x2700000024LL;
    *(_QWORD *)&m[1][2] = 0x2D0000002ALL;
    *(_QWORD *)&m[2][0] = 0x3300000030LL;
    *(_QWORD *)&m[2][2] = 0x3900000036LL;
    mtx = LODWORD(m[0][tex_coord + 2]);
    PSMTXIdentity(m);
    m[0][2] = a2->texanm_info_E8.scr_u_C;
    m[1][2] = a2->texanm_info_E8.scr_v_10;
    GXLoadTexMtxImm(m[0], mtx, (GXTexMtxType)1);
    GXSetTexCoordGen2(v6, (GXTexGenType)1, (GXTexGenSrc)4, mtx);
    GX_Queue_Function_559940(mtx);
    dword_86E0D4 |= 1u;
  }
  else
  {
    GXSetTexCoordGen2(v6, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
  }
  if ( (a2->texanm_info_E8.flg_0 & 4) != 0 )
  {
    if ( a2->texanm_info_E8.blend_type_5 )
    {
      if ( a2->texanm_info_E8.blend_type_5 == TEXANM_BLND_ALPHA )
      {
        TextureBlend2(a1, c, d);
        GX_Queue_Function_5597F0(2);
      }
      else if ( a2->texanm_info_E8.blend_type_5 == TEXANM_BLND_ALPHA_TEX )
      {
        TextureBlend3(a1, (int)a2, c, d);
        GX_Queue_Function_5597F0(3);
      }
      else
      {
        cLog::err_nullsubver(0, 0, "Model BlendType invalid.[%x]", a2->texanm_info_E8.blend_type_5);
      }
    }
    else
    {
      TextureBlend(a1, c, d);
      GX_Queue_Function_5597F0(1);
    }
  }
  else
  {
    GX_QueueDwordCommand2(map);
    GX_Queue_Function_5597F0(0);
    GXSetTevOrder(v4, v6, map, (GXChannelID)4);
    GXSetTevColorIn_nullsub(v4, (GXTevColorArg)0xF, (GXTevColorArg)8, c, (GXTevColorArg)0xF);
    GXSetTevColorOp(v4, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXSetTevAlphaIn_nullsub(v4, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, d);
    GXSetTevAlphaOp(v4, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    ++tev_stage;
    ++tex_map;
    ++tex_coord;
  }
}
// 86E0D0: using guessed type int tev_stage;
// 86E0D4: using guessed type int dword_86E0D4;
// 86E10C: using guessed type int tex_map;
// 86E110: using guessed type int tex_coord;

//======================================================================
// specularSetup
// FO: 0x002E35A0 | RVA: 0x002E41A0 | VA: 0x006E41A0 | address: VERIFIED
// 1.1.0 FO: 0x002E3F00 | RVA: 0x002E4B00 | VA: 0x006E4B00 | code: same
// called by: RefractShaderSetup, shaderSetup
//======================================================================
void __cdecl specularSetup(const cPolyHeader *a1, cModelInfo *a2, int a3)
{
  double v3; // st7
  int specular_type_13; // eax
  GXTevStageID v5; // esi
  bool v6; // zf
  GXTexMapID v7; // ebx
  int specular_tex_F; // eax
  int texObjIdx_17; // eax
  TexRenderMng *TexRenderMgrAddr; // eax
  int v11; // ecx
  int v12; // edi
  double v13; // st7
  GXTevRegID v14; // ebx
  GXTevStageID v15; // esi
  float xT; // [esp+0h] [ebp-B8h]
  float yT; // [esp+4h] [ebp-B4h]
  int v18; // [esp+18h] [ebp-A0h]
  GXColor color; // [esp+1Ch] [ebp-9Ch]
  float coord; // [esp+20h] [ebp-98h]
  float coorda; // [esp+20h] [ebp-98h]
  GXTexCoordID coordb; // [esp+20h] [ebp-98h]
  float coordc; // [esp+20h] [ebp-98h]
  float m[3][4]; // [esp+24h] [ebp-94h] BYREF
  float ab[3][4]; // [esp+54h] [ebp-64h] BYREF
  int v26[12]; // [esp+84h] [ebp-34h] BYREF

  if ( (a1->flag_B & 0x13) != 0 )
  {
    color.a = 0xFF;
    if ( a2->cModelInfo_field_93 )
    {
      color.r = a2->cModelInfo_field_90;
      *(_WORD *)&color.g = *(_WORD *)a2->cModelInfo_unk_91;
    }
    else
    {
      color.r = a1->specular_r_10;
      *(_WORD *)&color.g = *(_WORD *)&a1->specular_g_11;
    }
    coord = (double)a1->specular_decay_15 * 0.009999999776482582;
    v3 = coord;
    if ( 0.0 == coord )
      v3 = (float)0.5;
    if ( (a2->modelData_addr_C->flag_20 & 0x20000000) != 0 )
    {
      coorda = v3 * 0.5;
      v3 = coorda;
    }
    yT = -v3;
    xT = v3;
    PSMTXScale((float (*)[4])v26, xT, yT, 0.0);
    PSMTXTrans(m, 0.5, 0.5, 1.0);
    PSMTXConcat((const float (*)[4])v26, specular_mat, ab);
    PSMTXConcat(m, ab, ab);
    specular_type_13 = a1->specular_type_13;
    v5 = cTevStage::getID::tbl[tev_stage];
    g_specular_tev_stage = v5;
    v6 = (a1->flag_B & 0x10) == 0;
    v26[4] = 0;
    v26[5] = 1;
    v26[6] = 2;
    v26[7] = 3;
    v26[8] = 4;
    v26[9] = 5;
    v26[0xA] = 6;
    v26[0xB] = 7;
    v7 = v26[tex_map + 4];
    v18 = specular_type_13;
    if ( v6 )
    {
      specular_tex_F = a1->specular_tex_F;
      if ( specular_tex_F == 0xFF )
        specular_tex_F = 0;
      GXLoadTexObj(&Specular[specular_tex_F], v7);
    }
    else
    {
      texObjIdx_17 = a1->texObjIdx_17;
      if ( (unsigned __int8)texObjIdx_17 >= 0xF8u )
      {
        TexRenderMgrAddr = GetTexRenderMgrAddr(texObjIdx_17 - 0xF8);
        GXLoadTexObj(&TexRenderMgrAddr->m_Tex_obj_4, v7);
      }
      else
      {
        GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[texObjIdx_17], v7);
      }
    }
    v26[4] = 0;
    v26[5] = 1;
    v26[6] = 2;
    v26[7] = 3;
    v26[8] = 4;
    v26[9] = 5;
    v26[0xA] = 6;
    v26[0xB] = 7;
    v11 = v26[tex_coord + 4];
    v26[2] = 0x1E;
    v26[3] = 0x21;
    v26[4] = 0x24;
    v26[5] = 0x27;
    v26[6] = 0x2A;
    v26[7] = 0x2D;
    v26[8] = 0x30;
    v26[9] = 0x33;
    v26[0xA] = 0x36;
    v26[0xB] = 0x39;
    v12 = v26[tex_coord + 2];
    coordb = v11;
    GXLoadTexMtxImm(ab[0], v12, (GXTexMtxType)0);
    GXSetTexCoordGen2(coordb, (GXTexGenType)0, (GXTexGenSrc)1, v12);
    GXCommandQueue_AddCommand(v12);
    GXSetTevOrder(v5, coordb, v7, (GXChannelID)4);
    GXQueueAlphaCommand(v7);
    if ( v18 )
    {
      if ( v18 == 1 )
      {
        GXQueueExtCommand(1);
        GXSetTevColorIn_nullsub(v5, (GXTevColorArg)0xF, (GXTevColorArg)9, (GXTevColorArg)0, (GXTevColorArg)0);
        GXSetTevColorOp(v5, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        GXSetTevAlphaIn_nullsub(v5, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)0);
        GXSetTevAlphaOp(v5, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        ++tev_stage;
        ++tex_map;
      }
    }
    else
    {
      GXQueueExtCommand(0);
      if ( a3 )
        v13 = 4.0;
      else
        v13 = 1.0;
      coordc = v13;
      GXQueueFloatCommand(coordc);
      v26[9] = 1;
      v26[0xA] = 2;
      v26[0xB] = 3;
      v14 = v26[tev_reg + 9];
      GXSetTevColorIn_nullsub(v5, (GXTevColorArg)0xF, (GXTevColorArg)8, (GXTevColorArg)0xA, (GXTevColorArg)0xF);
      if ( a3 )
        GXSetTevColorOp(v5, (GXTevOp)0, (GXTevBias)0, (GXTevScale)2, 1u, v14);
      else
        GXSetTevColorOp(v5, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, v14);
      GXSetTevAlphaIn_nullsub(v5, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)0);
      GXSetTevAlphaOp(v5, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      ++tex_map;
      v15 = cTevStage::getID::tbl[++tev_stage];
      v26[8] = 0xC;
      v26[9] = 0xD;
      v26[0xA] = 0xE;
      v26[0xB] = 0xF;
      GXSetTevKColorSel(v15, (GXTevKColorSel)v26[tev_kcolor + 8]);
      v26[8] = 0;
      v26[9] = 1;
      v26[0xA] = 2;
      v26[0xB] = 3;
      GXSetTevKColor((GXTevKColorID)v26[tev_kcolor + 8], color);
      ++tev_kcolor;
      GX_QueueDwordCommand5(v15);
      GXSetTevOrder(v15, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
      v26[9] = 2;
      v26[0xA] = 4;
      v26[0xB] = 6;
      GXSetTevColorIn_nullsub(
        v15,
        (GXTevColorArg)0xF,
        (GXTevColorArg)0xE,
        (GXTevColorArg)v26[tev_reg + 9],
        (GXTevColorArg)0);
      GXSetTevColorOp(v15, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      GXSetTevAlphaIn_nullsub(v15, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)0);
      GXSetTevAlphaOp(v15, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      ++tev_stage;
      ++tev_reg;
    }
    ++tex_coord;
  }
  else
  {
    GXQueueExtCommand(3);
  }
}
// 86E0D0: using guessed type int tev_stage;
// 86E10C: using guessed type int tex_map;
// 86E110: using guessed type int tex_coord;
// 86E124: using guessed type int tev_kcolor;
// 86E26C: using guessed type int tev_reg;

//======================================================================
// specularSetup2
// FO: 0x002E3C10 | RVA: 0x002E4810 | VA: 0x006E4810 | address: VERIFIED
// 1.1.0 FO: 0x002E4570 | RVA: 0x002E5170 | VA: 0x006E5170 | code: same
// called by: shaderSetup
//======================================================================
void __cdecl specularSetup2(const cPolyHeader *a1)
{
  GXTevStageID v1; // esi
  uint8_t bump_tex_D; // al
  GXTexMapID v3; // ebx
  TexRenderMng *TexRenderMgrAddr; // eax
  GXTexCoordID v5; // ebx
  GXTevStageID v6; // esi
  GXTexCoordID v7; // ecx
  int v8; // ebx
  uint8_t v9; // al
  TexRenderMng *v10; // eax
  GXTexMapID v11; // ebx
  GXTevStageID v12; // esi
  float v13; // [esp+18h] [ebp-C4h]
  GXTexCoordID tex_coord; // [esp+1Ch] [ebp-C0h]
  float tex_coorda; // [esp+1Ch] [ebp-C0h]
  GXTexCoordID tex_coordb; // [esp+1Ch] [ebp-C0h]
  float ind_stage; // [esp+20h] [ebp-BCh]
  GXIndTexStageID ind_stagea; // [esp+20h] [ebp-BCh]
  GXTexMapID map; // [esp+24h] [ebp-B8h]
  GXTexMapID mapa; // [esp+24h] [ebp-B8h]
  float mapb; // [esp+24h] [ebp-B8h]
  GXTexMapID mapc; // [esp+24h] [ebp-B8h]
  float m[3][4]; // [esp+28h] [ebp-B4h] BYREF
  float ab[3][4]; // [esp+58h] [ebp-84h] BYREF
  int v25[12]; // [esp+88h] [ebp-54h] BYREF
  GXTexCoordID coord; // [esp+B8h] [ebp-24h]
  int v27; // [esp+BCh] [ebp-20h]
  f32 offset[3]; // [esp+C0h] [ebp-1Ch] BYREF
  GXTevRegID out_reg; // [esp+CCh] [ebp-10h]
  int v30; // [esp+D0h] [ebp-Ch]
  int v31; // [esp+D4h] [ebp-8h]

  if ( (a1->flag_B & 3) != 0 )
  {
    GXQueueExtCommand(2);
    v1 = cTevStage::getID::tbl[tev_stage];
    bump_tex_D = a1->bump_tex_D;
    coord = 0;
    v27 = 1;
    LODWORD(offset[0]) = 2;
    LODWORD(offset[1]) = 3;
    LODWORD(offset[2]) = 4;
    out_reg = 5;
    v30 = 6;
    v31 = 7;
    v3 = *((_DWORD *)&coord + tex_map);
    map = v3;
    if ( bump_tex_D >= 0xF8u )
    {
      TexRenderMgrAddr = GetTexRenderMgrAddr(bump_tex_D - 0xF8);
      GXLoadTexObj(&TexRenderMgrAddr->m_Tex_obj_4, v3);
    }
    else
    {
      GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[bump_tex_D], v3);
    }
    coord = 0;
    v27 = 1;
    LODWORD(offset[0]) = 2;
    LODWORD(offset[1]) = 3;
    LODWORD(offset[2]) = 4;
    out_reg = 5;
    v30 = 6;
    v31 = 7;
    v5 = *((_DWORD *)&coord + ::tex_coord);
    GXSetTexCoordGen2(v5, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
    GXSetTevOrder(v1, v5, map, (GXChannelID)4);
    GXSetTevColorIn_nullsub(v1, (GXTevColorArg)0xF, (GXTevColorArg)8, (GXTevColorArg)0xC, (GXTevColorArg)0xF);
    out_reg = 1;
    v30 = 2;
    v31 = 3;
    GXSetTevColorOp(v1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, *(&out_reg + tev_reg));
    GXSetTevAlphaIn_nullsub(v1, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)0);
    GXSetTevAlphaOp(v1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXQueueAlphaCommand(map);
    v6 = cTevStage::getID::tbl[++tev_stage];
    coord = 0;
    v27 = 1;
    LODWORD(offset[0]) = 2;
    LODWORD(offset[1]) = 3;
    LODWORD(offset[2]) = 4;
    out_reg = 5;
    v30 = 6;
    v31 = 7;
    v7 = *((_DWORD *)&coord + ::tex_coord + 1);
    ++tex_map;
    ++::tex_coord;
    tex_coord = v7;
    v25[2] = 0x1E;
    v25[3] = 0x21;
    v25[4] = 0x24;
    v25[5] = 0x27;
    v25[6] = 0x2A;
    v25[7] = 0x2D;
    v25[8] = 0x30;
    v25[9] = 0x33;
    v25[0xA] = 0x36;
    v25[0xB] = 0x39;
    v8 = v25[::tex_coord + 2];
    v9 = a1->bump_tex_D;
    coord = 0;
    v27 = 1;
    LODWORD(offset[0]) = 2;
    LODWORD(offset[1]) = 3;
    LODWORD(offset[2]) = 4;
    out_reg = 5;
    v30 = 6;
    v31 = 7;
    mapa = *((_DWORD *)&coord + tex_map);
    if ( v9 >= 0xF8u )
    {
      v10 = GetTexRenderMgrAddr(v9 - 0xF8);
      GXLoadTexObj(&v10->m_Tex_obj_4, mapa);
    }
    else
    {
      GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[v9], *(&coord + tex_map));
    }
    PSMTXIdentity(ab);
    ab[0][2] = bp_my_1209;
    ab[1][2] = bp_mx_1208;
    GXLoadTexMtxImm(ab[0], v8, (GXTexMtxType)1);
    GXSetTexCoordGen2(tex_coord, (GXTexGenType)1, (GXTexGenSrc)4, v8);
    GXCommandQueue_AddCommand(v8);
    GXSetTevOrder(v6, tex_coord, mapa, (GXChannelID)4);
    GX_SetCommand(mapa);
    ++tex_map;
    ++::tex_coord;
    __GXSetIndirectMask_nullsub(0);
    v13 = mul_x_1210 * *(float *)pow_1212;
    tex_coorda = *(float *)pow_1212 * mul_y_1211;
    ind_stage = sin(0.0);
    offset[0] = -tex_coorda * ind_stage;
    mapb = cos(0.0);
    offset[1] = mapb * v13;
    offset[2] = 0.0;
    *(float *)&out_reg = mapb * tex_coorda;
    *(float *)&v30 = v13 * ind_stage;
    *(float *)&v31 = 0.0;
    GXSetIndTexMtx((GXIndTexMtxID)2, (const f32 (*)[3])offset, 1);
    v25[4] = 0;
    v25[5] = 1;
    v25[6] = 2;
    v25[7] = 3;
    v25[8] = 4;
    v25[9] = 5;
    v25[0xA] = 6;
    v25[0xB] = 7;
    v11 = v25[tex_map + 4];
    v25[4] = 0;
    v25[5] = 1;
    v25[6] = 2;
    v25[7] = 3;
    v25[8] = 4;
    v25[9] = 5;
    v25[0xA] = 6;
    v25[0xB] = 7;
    tex_coordb = v25[::tex_coord + 4];
    GXLoadTexObj(IndTex, v11);
    v25[2] = 0x1E;
    v25[3] = 0x21;
    v25[4] = 0x24;
    v25[5] = 0x27;
    v25[6] = 0x2A;
    v25[7] = 0x2D;
    v25[8] = 0x30;
    v25[9] = 0x33;
    v25[0xA] = 0x36;
    v25[0xB] = 0x39;
    mapc = v25[::tex_coord + 2];
    PSMTXScale((float (*)[4])v25, 0.5, -0.5, 0.0);
    PSMTXTrans(m, 0.5, 0.5, 1.0);
    PSMTXConcat((const float (*)[4])v25, specular_mat, ab);
    PSMTXConcat(m, ab, ab);
    GXLoadTexMtxImm(ab[0], mapc, (GXTexMtxType)0);
    GXSetTexCoordGen2(tex_coordb, (GXTexGenType)0, (GXTexGenSrc)1, mapc);
    GX_SetStencilMode(mapc);
    ind_stagea = tbl_1117[::ind_stage];
    GXSetIndTexOrder(ind_stagea, tex_coordb, v11);
    GXSetIndTexCoordScale_nullsub(ind_stagea, (GXIndTexScale)0, (GXIndTexScale)0);
    GXSetTevIndWarp(v6, ind_stagea, 1, 0, (GXIndTexMtxID)2);
    GX_SetZCompare(v11);
    ++::ind_stage;
    ++tex_map;
    ++::tex_coord;
    out_reg = 2;
    v30 = 4;
    v31 = 6;
    GXSetTevColorIn_nullsub(v6, (GXTevColorArg)0xF, *(&out_reg + tev_reg), (GXTevColorArg)0xC, (GXTevColorArg)8);
    out_reg = 1;
    v30 = 2;
    v31 = 3;
    GXSetTevColorOp(v6, (GXTevOp)1, (GXTevBias)1, (GXTevScale)0, 1u, *(&out_reg + tev_reg));
    GXSetTevAlphaIn_nullsub(v6, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)0);
    GXSetTevAlphaOp(v6, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    v12 = cTevStage::getID::tbl[++tev_stage];
    GXSetTevOrder(v12, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
    out_reg = 2;
    v30 = 4;
    v31 = 6;
    GXSetTevColorIn_nullsub(v12, (GXTevColorArg)0xF, (GXTevColorArg)0, *(&out_reg + tev_reg), (GXTevColorArg)0xF);
    GXSetTevColorOp(v12, (GXTevOp)0, (GXTevBias)0, (GXTevScale)1, 1u, (GXTevRegID)0);
    GXSetTevAlphaIn_nullsub(v12, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)0);
    GXSetTevAlphaOp(v12, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    ++tev_stage;
    ++tev_reg;
  }
  else
  {
    GXQueueExtCommand(3);
  }
}
// D2CE: using guessed type int __cdecl j___GXSetIndirectMask_nullsub(_DWORD);
// 815814: using guessed type GXIndTexStageID tbl_1117[4];
// 815828: using guessed type float mul_y_1211;
// 815830: using guessed type float mul_x_1210;
// 86E0D0: using guessed type int tev_stage;
// 86E10C: using guessed type int tex_map;
// 86E110: using guessed type int tex_coord;
// 86E26C: using guessed type int tev_reg;
// 86E354: using guessed type int ind_stage;
// 86E3F4: using guessed type float bp_mx_1208;
// 86E3F8: using guessed type float bp_my_1209;

//======================================================================
// GlobalIlluminationSetup
// FO: 0x002E44B0 | RVA: 0x002E50B0 | VA: 0x006E50B0 | address: VERIFIED
// 1.1.0 FO: 0x002E4E10 | RVA: 0x002E5A10 | VA: 0x006E5A10 | code: same
// called by: RefractShaderSetup, shaderSetup
//======================================================================
void __cdecl GlobalIlluminationSetup(const cPolyHeader *a1, int a2)
{
  GXTevStageID v2; // esi
  GXTexMapID v3; // edi
  int v4; // ecx
  int v5; // ebx
  float yT; // [esp+4h] [ebp-ACh]
  float coord; // [esp+18h] [ebp-98h]
  GXTexCoordID coorda; // [esp+18h] [ebp-98h]
  float m[3][4]; // [esp+1Ch] [ebp-94h] BYREF
  float ab[3][4]; // [esp+4Ch] [ebp-64h] BYREF
  int v11[12]; // [esp+7Ch] [ebp-34h] BYREF

  if ( (pG->Flags_DISP_0_58 & DPF_GLB_ILM) == 0 )
  {
    coord = 0.5;
    if ( a2 == 1 )
      coord = 0.25;
    yT = -coord;
    PSMTXScale((float (*)[4])v11, coord, yT, 0.0);
    PSMTXTrans(m, 0.5, 0.5, 1.0);
    PSMTXConcat((const float (*)[4])v11, specular_mat, ab);
    PSMTXConcat(m, ab, ab);
    v2 = cTevStage::getID::tbl[tev_stage];
    v11[4] = 0;
    v11[5] = 1;
    v11[6] = 2;
    v11[7] = 3;
    v11[8] = 4;
    v11[9] = 5;
    v11[0xA] = 6;
    v11[0xB] = 7;
    v3 = v11[tex_map + 4];
    GXLoadTexObj(&GlobalIlmTex, v3);
    v11[4] = 0;
    v11[5] = 1;
    v11[6] = 2;
    v11[7] = 3;
    v11[8] = 4;
    v11[9] = 5;
    v11[0xA] = 6;
    v11[0xB] = 7;
    v4 = v11[tex_coord + 4];
    v11[2] = 0x1E;
    v11[3] = 0x21;
    v11[4] = 0x24;
    v11[5] = 0x27;
    v11[6] = 0x2A;
    v11[7] = 0x2D;
    v11[8] = 0x30;
    v11[9] = 0x33;
    v11[0xA] = 0x36;
    v11[0xB] = 0x39;
    v5 = v11[tex_coord + 2];
    coorda = v4;
    GXLoadTexMtxImm(ab[0], v5, (GXTexMtxType)0);
    GXSetTexCoordGen2(coorda, (GXTexGenType)0, (GXTexGenSrc)1, v5);
    GX_QueueDwordCommand7(v5);
    GXSetTevOrder(v2, coorda, v3, (GXChannelID)4);
    GX_QueueDwordCommand(v3);
    GXSetTevColorIn_nullsub(v2, (GXTevColorArg)0xF, (GXTevColorArg)8, (GXTevColorArg)0, (GXTevColorArg)0xF);
    GXSetTevColorOp(v2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)1, 1u, (GXTevRegID)0);
    GXSetTevAlphaIn_nullsub(v2, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)0);
    GXSetTevAlphaOp(v2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    ++tev_stage;
    ++tex_map;
    ++tex_coord;
  }
}
// 86E0D0: using guessed type int tev_stage;
// 86E10C: using guessed type int tex_map;
// 86E110: using guessed type int tex_coord;

//======================================================================
// SetCastShadowLight
// FO: 0x002E4780 | RVA: 0x002E5380 | VA: 0x006E5380 | address: VERIFIED
// 1.1.0 FO: 0x002E50E0 | RVA: 0x002E5CE0 | VA: 0x006E5CE0 | code: same
// called by: ShadowCastSetup
//======================================================================
void __cdecl SetCastShadowLight(cModel *pModel, Vec *src, Vec *a3, SHADOW_MNG *shadowMng)
{
  uint32_t m_LightFlag_4; // eax
  uint32_t LightNum; // eax
  u32 v6; // esi
  GXLightObj lt_obj; // [esp+14h] [ebp-68h] BYREF
  int v8; // [esp+54h] [ebp-28h]
  float m_LightPow_C; // [esp+58h] [ebp-24h]
  GXColor color; // [esp+5Ch] [ebp-20h]
  Vec v11; // [esp+60h] [ebp-1Ch] BYREF
  Vec dst; // [esp+6Ch] [ebp-10h] BYREF

  color = (GXColor)0xFFFFFFFF;
  PSMTXMultVec(pG->Camera_74.v_mat_30, src, &dst);
  GXInitLightPos(&lt_obj, dst.x, dst.y, dst.z);
  PSMTXMultVecSR(pG->Camera_74.v_mat_30, a3, &v11);
  GXInitLightDir(&lt_obj, v11.x, v11.y, v11.z);
  GXInitLightSpot(&lt_obj, 89.0, (GXSpotFn)4);
  GXInitLightDistAttn(&lt_obj, 0.0, 0.0, (GXDistAttnFn)0);
  if ( pModel )
  {
    m_LightFlag_4 = pModel->State_30C.m_LightFlag_4;
    if ( (m_LightFlag_4 & 1) != 0
      && (m_LightFlag_4 & 2) != 0
      && pModel->State_30C.m_LightNo_8 == shadowMng->light_ptr_0->LitIndex_140 )
    {
      m_LightPow_C = pModel->State_30C.m_LightPow_C;
      v8 = (int)m_LightPow_C;
      color.r = -(char)v8;
      color.g = -(char)v8;
      color.b = -(char)v8;
    }
  }
  GXInitLightColor(&lt_obj, color);
  LightNum = cLightInfo::getLightNum(&pModel->LightInfo_164);
  if ( LightNum < 8 )
  {
    v6 = 1 << LightNum;
    GXLoadLightObjImm(&lt_obj, (GXLightID)(1 << LightNum));
    GXSetNumChans(2u);
    GXSetChanCtrl((GXChannelID)1, 1, (GXColorSrc)0, (GXColorSrc)0, v6, (GXDiffuseFn)2, (GXAttnFn)1);
    GXSetChanCtrl((GXChannelID)3, 0, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)2, (GXAttnFn)2);
    GXSetChanMatColor((GXChannelID)5, cast_col2_1220);
    GXSetChanAmbColor((GXChannelID)5, cast_col3_1221);
  }
  else
  {
    cLog::err_nullsubver(4u, 0, "CastLight: light num over!!");
  }
}

//======================================================================
// ShadowCastSetup
// FO: 0x002E49C0 | RVA: 0x002E55C0 | VA: 0x006E55C0 | address: VERIFIED
// 1.1.0 FO: 0x002E5320 | RVA: 0x002E5F20 | VA: 0x006E5F20 | code: same
// called by: RefractShaderSetup, shaderSetup
//======================================================================
int __cdecl ShadowCastSetup(const cPolyHeader *a1, cModel *a2)
{
  GXTexCoordID v2; // ebx
  u32 v3; // edi
  GXTevStageID v4; // esi
  float *v5; // edx
  cLight *light_ptr_0; // edi
  int v7; // eax
  int v8; // eax
  u8 b; // al
  cLight *v10; // eax
  u8 g; // dl
  u8 v12; // cl
  u8 a; // dl
  GXTevStageID v14; // esi
  GXTevStageID v15; // esi
  GXTevStageID v16; // esi
  GXTevKColorSel v18; // [esp-30h] [ebp-ACh]
  GXTexObj *v19; // [esp+10h] [ebp-6Ch] BYREF
  struct GXTlutObj *tlut_obj; // [esp+14h] [ebp-68h] BYREF
  SHADOW_MNG *shadowMng; // [esp+18h] [ebp-64h]
  GXTexMapID map; // [esp+1Ch] [ebp-60h]
  float ab[3][4]; // [esp+20h] [ebp-5Ch] BYREF
  u32 mtx[2]; // [esp+50h] [ebp-2Ch]
  GXTexCoordID coord; // [esp+58h] [ebp-24h]
  int v26; // [esp+5Ch] [ebp-20h]
  int v27; // [esp+60h] [ebp-1Ch]
  int v28; // [esp+64h] [ebp-18h]
  GXTevKAlphaSel sel; // [esp+68h] [ebp-14h]
  int v30; // [esp+6Ch] [ebp-10h]
  int v31; // [esp+70h] [ebp-Ch]
  int v32; // [esp+74h] [ebp-8h]

  coord = 0;
  v26 = 1;
  v27 = 2;
  v28 = 3;
  sel = 4;
  v30 = 5;
  v31 = 6;
  v32 = 7;
  v2 = *((_DWORD *)&coord + tex_coord);
  coord = 0x24;
  v26 = 0x27;
  v27 = 0x2A;
  v28 = 0x2D;
  sel = 0x30;
  v30 = 0x33;
  v31 = 0x36;
  v32 = 0x39;
  mtx[0] = 0x1E;
  mtx[1] = 0x21;
  v3 = mtx[tex_coord];
  coord = 0;
  v26 = 1;
  v27 = 2;
  v28 = 3;
  sel = 4;
  v30 = 5;
  v31 = 6;
  v32 = 7;
  map = *((_DWORD *)&coord + tex_map);
  v4 = cTevStage::getID::tbl[tev_stage];
  v5 = a2->childParts_F4->mat_C[0];
  shadowMng = g_pShdMng;
  PSMTXConcat(g_pShdMng->SHADOW_MNG_field_58, (const float (*)[4])v5, ab);
  GXLoadTexMtxImm(ab[0], v3, (GXTexMtxType)0);
  GXSetTexCoordGen2(v2, (GXTexGenType)0, (GXTexGenSrc)0, v3);
  GX_QueueDwordCommand6(v3);
  light_ptr_0 = shadowMng->light_ptr_0;
  LOBYTE(v7) = RoomGetTexObj(shadowMng->light_ptr_0->MoveFree_78.Lit01.Col.a, 0, &v19);
  if ( v7 )
  {
    GXLoadTexObj(v19, map);
    GX_QueueDwordCommand3(map);
    LOBYTE(v8) = RoomGetTlutObj(light_ptr_0->MoveFree_78.Lit01.Col.a, &tlut_obj);
    if ( v8 )
      GXLoadTlut_nullsub(tlut_obj, 0);
  }
  b = light_ptr_0->MoveFree_78.Lit01.Col.b;
  if ( b == 3 || b == 4 )
    SetCastShadowLight(a2, &shadowMng->SHADOW_MNG_field_88, &shadowMng->shadow_add_dir_A0, shadowMng);
  v10 = shadowMng->light_ptr_0;
  g = shadowMng->light_ptr_0->Col_20.g;
  LOBYTE(shadowMng) = shadowMng->light_ptr_0->Col_20.r;
  v12 = v10->Col_20.b;
  BYTE1(shadowMng) = g;
  a = v10->Col_20.a;
  BYTE2(shadowMng) = v12;
  HIBYTE(shadowMng) = a;
  sel = 0;
  v30 = 1;
  v31 = 2;
  v32 = 3;
  GXSetTevKColor(*(&sel + tev_kcolor), (GXColor)shadowMng);
  switch ( light_ptr_0->MoveFree_78.Lit01.Col.b )
  {
    case 1u:
      sel = 0xC;
      v30 = 0xD;
      v31 = 0xE;
      v32 = 0xF;
      GXSetTevKColorSel(v4, *(&sel + tev_kcolor));
      sel = 0x1C;
      v30 = 0x1D;
      v31 = 0x1E;
      v32 = 0x1F;
      GXSetTevKAlphaSel(v4, *(&sel + tev_kcolor));
      ++tev_kcolor;
      GX_Queue_Handler_559BE0(v4);
      if ( (light_ptr_0->MoveFree_78.Lit01.Col.r & 4) != 0 )
      {
        GX_QueueDwordCommand4(7);
        GXSetTevOrder(v4, v2, map, (GXChannelID)0xFF);
        GXSetTevColorIn_nullsub(v4, (GXTevColorArg)0xE, (GXTevColorArg)0xF, (GXTevColorArg)8, (GXTevColorArg)0xF);
      }
      else
      {
        GX_QueueDwordCommand4(6);
        GXSetTevOrder(v4, v2, map, (GXChannelID)0xFF);
        GXSetTevColorIn_nullsub(v4, (GXTevColorArg)0xF, (GXTevColorArg)8, (GXTevColorArg)0xE, (GXTevColorArg)0xF);
      }
      GXSetTevColorOp(v4, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      GXSetTevAlphaIn_nullsub(v4, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7);
      GXSetTevAlphaOp(v4, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      v14 = cTevStage::getID::tbl[++tev_stage];
      GXSetTevOrder(v14, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
      GXSetTevColorIn_nullsub(v14, (GXTevColorArg)0xA, (GXTevColorArg)0xF, (GXTevColorArg)0, (GXTevColorArg)0xF);
      goto LABEL_24;
    case 2u:
      sel = 0xC;
      v30 = 0xD;
      v31 = 0xE;
      v32 = 0xF;
      GXSetTevKColorSel(v4, *(&sel + tev_kcolor));
      sel = 0x1C;
      v30 = 0x1D;
      v31 = 0x1E;
      v32 = 0x1F;
      GXSetTevKAlphaSel(v4, *(&sel + tev_kcolor));
      ++tev_kcolor;
      GX_Queue_Handler_559BE0(v4);
      if ( (light_ptr_0->MoveFree_78.Lit01.Col.r & 4) != 0 )
      {
        GX_QueueDwordCommand4(3);
        GXSetTevOrder(v4, v2, map, (GXChannelID)4);
        GXSetTevColorIn_nullsub(v4, (GXTevColorArg)0xE, (GXTevColorArg)0xF, (GXTevColorArg)8, (GXTevColorArg)0xA);
      }
      else
      {
        GX_QueueDwordCommand4(2);
        GXSetTevOrder(v4, v2, map, (GXChannelID)4);
        GXSetTevColorIn_nullsub(v4, (GXTevColorArg)0xF, (GXTevColorArg)8, (GXTevColorArg)0xE, (GXTevColorArg)0xA);
      }
      GXSetTevColorOp(v4, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      GXSetTevAlphaIn_nullsub(v4, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
      GXSetTevAlphaOp(v4, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      break;
    case 3u:
      GXSetTevOrder(v4, v2, map, (GXChannelID)5);
      GXSetTevColorIn_nullsub(v4, (GXTevColorArg)0xF, (GXTevColorArg)8, (GXTevColorArg)0xA, (GXTevColorArg)0xF);
      GXSetTevColorOp(v4, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      GXSetTevAlphaIn_nullsub(v4, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
      GXSetTevAlphaOp(v4, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      v15 = cTevStage::getID::tbl[++tev_stage];
      sel = 0xC;
      v30 = 0xD;
      v31 = 0xE;
      v32 = 0xF;
      GXSetTevKColorSel(v15, *(&sel + tev_kcolor));
      sel = 0x1C;
      v30 = 0x1D;
      v31 = 0x1E;
      v32 = 0x1F;
      GXSetTevKAlphaSel(v15, *(&sel + tev_kcolor));
      ++tev_kcolor;
      GX_Queue_Handler_559BE0(v15);
      if ( (light_ptr_0->MoveFree_78.Lit01.Col.r & 4) != 0 )
      {
        GX_QueueDwordCommand4(9);
        GXSetTevOrder(v15, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
        GXSetTevColorIn_nullsub(v15, (GXTevColorArg)0xE, (GXTevColorArg)0xF, (GXTevColorArg)0, (GXTevColorArg)0xF);
      }
      else
      {
        GX_QueueDwordCommand4(8);
        GXSetTevOrder(v15, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
        GXSetTevColorIn_nullsub(v15, (GXTevColorArg)0xF, (GXTevColorArg)0, (GXTevColorArg)0xE, (GXTevColorArg)0xF);
      }
      GXSetTevColorOp(v15, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      GXSetTevAlphaIn_nullsub(v15, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7);
      GXSetTevAlphaOp(v15, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      v16 = cTevStage::getID::tbl[++tev_stage];
      GXSetTevOrder(v16, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
      GXSetTevColorIn_nullsub(v16, (GXTevColorArg)0xA, (GXTevColorArg)0xF, (GXTevColorArg)0, (GXTevColorArg)0xF);
      GXSetTevColorOp(v16, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      GXSetTevAlphaIn_nullsub(v16, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
      GXSetTevAlphaOp(v16, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      break;
    case 4u:
      if ( (light_ptr_0->MoveFree_78.Lit01.Col.r & 4) != 0 )
      {
        GX_QueueDwordCommand4(5);
        GXSetTevOrder(v4, v2, map, (GXChannelID)5);
        GXSetTevColorIn_nullsub(v4, (GXTevColorArg)0xA, (GXTevColorArg)0xF, (GXTevColorArg)8, (GXTevColorArg)0xF);
        GXSetTevColorOp(v4, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        GXSetTevAlphaIn_nullsub(v4, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
        GXSetTevAlphaOp(v4, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        v14 = cTevStage::getID::tbl[++tev_stage];
        sel = 0xC;
        v30 = 0xD;
        v31 = 0xE;
        v32 = 0xF;
        GXSetTevKColorSel(v14, *(&sel + tev_kcolor));
      }
      else
      {
        GX_QueueDwordCommand4(4);
        GXSetTevOrder(v4, v2, map, (GXChannelID)5);
        GXSetTevColorIn_nullsub(v4, (GXTevColorArg)0xF, (GXTevColorArg)8, (GXTevColorArg)0xA, (GXTevColorArg)0xF);
        GXSetTevColorOp(v4, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        GXSetTevAlphaIn_nullsub(v4, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
        GXSetTevAlphaOp(v4, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        v14 = cTevStage::getID::tbl[tev_stage + 1];
        sel = 0xC;
        v30 = 0xD;
        v31 = 0xE;
        v32 = 0xF;
        v18 = *((_DWORD *)&sel + tev_kcolor);
        ++tev_stage;
        GXSetTevKColorSel(v14, v18);
      }
      sel = 0x1C;
      v30 = 0x1D;
      v31 = 0x1E;
      v32 = 0x1F;
      GXSetTevKAlphaSel(v14, *(&sel + tev_kcolor));
      ++tev_kcolor;
      GX_Queue_Handler_559BE0(v14);
      GXSetTevOrder(v14, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
      GXSetTevColorIn_nullsub(v14, (GXTevColorArg)0xF, (GXTevColorArg)0, (GXTevColorArg)0xE, (GXTevColorArg)0xA);
LABEL_24:
      GXSetTevColorOp(v14, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      GXSetTevAlphaIn_nullsub(v14, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
      GXSetTevAlphaOp(v14, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      break;
    default:
      break;
  }
  ++tev_stage;
  ++tex_coord;
  ++tex_map;
  return 1;
}
// 2E6065: variable 'v7' is possibly undefined
// 2E6090: variable 'v8' is possibly undefined
// 86E0D0: using guessed type int tev_stage;
// 86E10C: using guessed type int tex_map;
// 86E110: using guessed type int tex_coord;
// 86E124: using guessed type int tev_kcolor;

//======================================================================
// SelfShadowSetup
// FO: 0x002E53A0 | RVA: 0x002E5FA0 | VA: 0x006E5FA0 | address: VERIFIED
// 1.1.0 FO: 0x002E5D00 | RVA: 0x002E6900 | VA: 0x006E6900 | code: same
// called by: shaderSetup
//======================================================================
void __cdecl SelfShadowSetup(const cPolyHeader *a1, cModel *pModel, SHADOW_MNG *shadowMng)
{
  GXTexCoordID v4; // ebx
  u32 v5; // ebx
  GXTevStageID v6; // edi
  GXTevStageID v7; // edi
  GXTexCoordID v8; // ebx
  u32 v9; // ebx
  cLight *light_ptr_0; // esi
  unsigned int i; // ebx
  GXTevStageID v12; // edi
  GXTevStageID v13; // esi
  float v14; // [esp+10h] [ebp-D4h]
  GXTexMapID map; // [esp+14h] [ebp-D0h]
  GXTexMapID mapa; // [esp+14h] [ebp-D0h]
  GXTexCoordID coord; // [esp+18h] [ebp-CCh]
  GXTexCoordID coorda; // [esp+18h] [ebp-CCh]
  Vec camUp; // [esp+1Ch] [ebp-C8h] BYREF
  float a[2][4]; // [esp+28h] [ebp-BCh] BYREF
  float v21; // [esp+54h] [ebp-90h]
  float m[4][4]; // [esp+58h] [ebp-8Ch] BYREF
  float v23; // [esp+98h] [ebp-4Ch]
  float v24; // [esp+9Ch] [ebp-48h]
  float v25; // [esp+A0h] [ebp-44h]
  float v26; // [esp+A4h] [ebp-40h]
  float v27; // [esp+A8h] [ebp-3Ch]
  float v28; // [esp+ACh] [ebp-38h]
  float v29; // [esp+B0h] [ebp-34h]
  float v30; // [esp+B4h] [ebp-30h]
  u32 mtx; // [esp+B8h] [ebp-2Ch]
  int v32; // [esp+BCh] [ebp-28h]
  int v33; // [esp+C0h] [ebp-24h]
  int v34; // [esp+C4h] [ebp-20h]
  int v35; // [esp+C8h] [ebp-1Ch]
  int v36; // [esp+CCh] [ebp-18h]
  int v37; // [esp+D0h] [ebp-14h]
  int v38; // [esp+D4h] [ebp-10h]
  int v39; // [esp+D8h] [ebp-Ch]
  int v40; // [esp+DCh] [ebp-8h]

  v38 = 5;
  v39 = 6;
  v40 = 7;
  v33 = 0;
  v34 = 1;
  v35 = 2;
  v36 = 3;
  v37 = 4;
  v4 = *(&v33 + tex_coord);
  v33 = 0x24;
  v34 = 0x27;
  v35 = 0x2A;
  v36 = 0x2D;
  v37 = 0x30;
  v38 = 0x33;
  v39 = 0x36;
  v40 = 0x39;
  mtx = 0x1E;
  v32 = 0x21;
  coord = v4;
  v5 = *(&mtx + tex_coord);
  v40 = 7;
  v39 = 6;
  v38 = 5;
  v6 = cTevStage::getID::tbl[tev_stage];
  v33 = 0;
  v34 = 1;
  v35 = 2;
  v36 = 3;
  v37 = 4;
  map = *(&v33 + tex_map);
  GXLoadTexObj(&IndTex[shd_tex_no_1228], map);
  GX_QueueDwordCommand3(map);
  camUp.x = 0.0;
  camUp.y = 1.0;
  camUp.z = 0.0;
  m[3][0] = 0.0;
  m[3][1] = 0.0;
  m[3][2] = 0.0;
  m[3][3] = 0.0;
  v23 = 0.0;
  v24 = 0.0;
  v25 = shd_tex_scale_x;
  v26 = 0.0;
  v27 = 0.0;
  v28 = 0.0;
  v29 = 0.0;
  v30 = 0.0;
  PSMTXIdentity(a);
  v14 = PSVECDistance(&shadowMng->SHADOW_MNG_field_88, &shadowMng->SHADOW_MNG_field_94);
  v21 = shd_ofs + v14;
  C_MTXLookAt(m, &shadowMng->SHADOW_MNG_field_88, &camUp, &shadowMng->SHADOW_MNG_field_94);
  PSMTXConcat(m, shadowMng->aliveModels_4[0]->childParts_F4->mat_C, m);
  PSMTXConcat(a, m, m);
  PSMTXConcat((const float (*)[4])m[3], m, m);
  GXLoadTexMtxImm(m[0], v5, (GXTexMtxType)1);
  GXSetTexCoordGen2(coord, (GXTexGenType)1, (GXTexGenSrc)0, v5);
  GX_QueueDwordCommand6(v5);
  GXSetTevOrder(v6, coord, map, (GXChannelID)4);
  GXSetTevColorIn_nullsub(v6, (GXTevColorArg)0xF, (GXTevColorArg)0xC, (GXTevColorArg)9, (GXTevColorArg)0xF);
  GXSetTevColorOp(v6, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub(v6, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
  GXSetTevAlphaOp(v6, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  v7 = cTevStage::getID::tbl[++tev_stage];
  v39 = 6;
  v33 = 0;
  v34 = 1;
  v35 = 2;
  v36 = 3;
  v37 = 4;
  v38 = 5;
  v40 = 7;
  v8 = *(&v33 + tex_coord + 1);
  v33 = 0x24;
  v34 = 0x27;
  v35 = 0x2A;
  v36 = 0x2D;
  v37 = 0x30;
  v38 = 0x33;
  v39 = 0x36;
  v40 = 0x39;
  mtx = 0x1E;
  v32 = 0x21;
  coorda = v8;
  v9 = *(&mtx + tex_coord + 1);
  v39 = 6;
  ++tex_coord;
  ++tex_map;
  v33 = 0;
  v34 = 1;
  v35 = 2;
  v36 = 3;
  v37 = 4;
  v38 = 5;
  v40 = 7;
  mapa = *(&v33 + tex_map);
  PSMTXConcat(shadowMng->SHADOW_MNG_field_58, pModel->childParts_F4->mat_C, m);
  GXLoadTexMtxImm(m[0], v9, (GXTexMtxType)0);
  GXSetTexCoordGen2(coorda, (GXTexGenType)0, (GXTexGenSrc)0, v9);
  GXCommandQueue_SubmitCmd(v9);
  GXLoadTexObj(&shadowMng->texObj_B0, mapa);
  GXQueueIntCommand(mapa);
  GXSetTevOrder(v7, coorda, mapa, (GXChannelID)0xFF);
  GXSetTevColorIn_nullsub(v7, (GXTevColorArg)0xC, (GXTevColorArg)0xF, (GXTevColorArg)9, (GXTevColorArg)0);
  GXSetTevColorOp(v7, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub(v7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)0);
  GXSetTevAlphaOp(v7, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  ++tev_stage;
  ++tex_coord;
  ++tex_map;
  light_ptr_0 = shadowMng->light_ptr_0;
  for ( i = 0; i < light_ptr_0->MoveFree_78.Lit04.SelfShadowLevel; ++i )
  {
    v12 = cTevStage::getID::tbl[tev_stage];
    GXSetTevOrder(v12, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)0xFF);
    GXSetTevColorIn_nullsub(v12, (GXTevColorArg)0xF, (GXTevColorArg)0, (GXTevColorArg)0, (GXTevColorArg)0xF);
    GXSetTevColorOp(v12, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXSetTevAlphaIn_nullsub(v12, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)0);
    GXSetTevAlphaOp(v12, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    ++tev_stage;
  }
  GXQueueParameterCommand(light_ptr_0->MoveFree_78.Lit04.SelfShadowLevel);
  v13 = cTevStage::getID::tbl[tev_stage];
  GXSetTevOrder(v13, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
  GXSetTevColorIn_nullsub(v13, (GXTevColorArg)0xF, (GXTevColorArg)0xA, (GXTevColorArg)0, (GXTevColorArg)0xF);
  GXSetTevColorOp(v13, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub(v13, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)0);
  GXSetTevAlphaOp(v13, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  ++tev_stage;
}
// 2E6900: too many cbuild loops
// 814884: using guessed type float shd_ofs;
// 814888: using guessed type float shd_tex_scale_x;
// 86E0D0: using guessed type int tev_stage;
// 86E10C: using guessed type int tex_map;
// 86E110: using guessed type int tex_coord;
// 86E3FC: using guessed type int shd_tex_no_1228;

//======================================================================
// bumpSetup
// FO: 0x002E5A40 | RVA: 0x002E6640 | VA: 0x006E6640 | address: VERIFIED
// 1.1.0 FO: 0x002E63A0 | RVA: 0x002E6FA0 | VA: 0x006E6FA0 | code: same
// called by: RefractShaderSetup, shaderSetup
//======================================================================
void __cdecl bumpSetup(const cPolyHeader *a1, cModelInfo *a2)
{
  uint8_t bump_tex_D; // al
  bool v3; // zf
  GXTexMapID v4; // ebx
  uint8_t dest_1; // dl
  TEXBLEND_TBL *pBlendTbl_8; // edi
  int num_0; // ecx
  TEXBLEND_NO *ptn_4; // edi
  int v9; // esi
  TexRenderMng *TexRenderMgrAddr; // eax
  GXTexCoordID v11; // edi
  GXIndTexStageID v12; // esi
  GXTexCoordID tex_coord; // [esp+8h] [ebp-24h]
  int v14; // [esp+Ch] [ebp-20h]
  int v15; // [esp+10h] [ebp-1Ch]
  int v16; // [esp+14h] [ebp-18h]
  int v17; // [esp+18h] [ebp-14h]
  int v18; // [esp+1Ch] [ebp-10h]
  int v19; // [esp+20h] [ebp-Ch]
  int v20; // [esp+24h] [ebp-8h]

  if ( (a1->flag_B & 1) != 0 )
  {
    __GXSetIndirectMask_nullsub(0);
    bump_tex_D = a1->bump_tex_D;
    v3 = (a2->texanm_info_E8.flg_0 & 4) == 0;
    tex_coord = 0;
    v14 = 1;
    v15 = 2;
    v16 = 3;
    v17 = 4;
    v18 = 5;
    v19 = 6;
    v20 = 7;
    v4 = *((_DWORD *)&tex_coord + tex_map);
    dest_1 = bump_tex_D;
    if ( !v3 )
    {
      pBlendTbl_8 = a2->texanm_info_E8.pBlendTbl_8;
      num_0 = pBlendTbl_8->num_0;
      if ( pBlendTbl_8->num_0 )
      {
        ptn_4 = pBlendTbl_8->ptn_4;
        v9 = num_0;
        do
        {
          if ( bump_tex_D == ptn_4->src_0 || ptn_4->src_0 == 0xF7 )
            dest_1 = ptn_4->dest_1;
          ++ptn_4;
          --v9;
        }
        while ( v9 );
      }
    }
    if ( dest_1 >= 0xF8u )
    {
      TexRenderMgrAddr = GetTexRenderMgrAddr(dest_1 - 0xF8);
      GXLoadTexObj(&TexRenderMgrAddr->m_Tex_obj_4, v4);
    }
    else
    {
      GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[dest_1], *(&tex_coord + tex_map));
    }
    tex_coord = 0;
    v14 = 1;
    v15 = 2;
    v16 = 3;
    v17 = 4;
    v18 = 5;
    v19 = 6;
    v20 = 7;
    v11 = *((_DWORD *)&tex_coord + ::tex_coord);
    GXSetTexCoordGen2(v11, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
    v12 = tbl_1117[ind_stage];
    GXSetIndTexOrder(v12, v11, v4);
    GXSetIndTexCoordScale_nullsub(v12, (GXIndTexScale)0, (GXIndTexScale)0);
    GXSetTevIndBumpXYZ_nullsub(g_specular_tev_stage, v12, (GXIndTexMtxID)1);
    GX_SetParameter(v4);
    ++tex_map;
    ++::tex_coord;
    ++ind_stage;
  }
}
// D2CE: using guessed type int __cdecl j___GXSetIndirectMask_nullsub(_DWORD);
// 815814: using guessed type GXIndTexStageID tbl_1117[4];
// 86E10C: using guessed type int tex_map;
// 86E110: using guessed type int tex_coord;
// 86E354: using guessed type int ind_stage;

//======================================================================
// alphaSetup
// FO: 0x002E5C30 | RVA: 0x002E6830 | VA: 0x006E6830 | address: VERIFIED
// 1.1.0 FO: 0x002E6590 | RVA: 0x002E7190 | VA: 0x006E7190 | code: same
// called by: RefractShaderSetup, ThermoShaderSetup, shaderSetup
//======================================================================
int __cdecl alphaSetup(cModel *a1, cPolyHeader *const a2, cModelInfo *const a3, int a4)
{
  uint8_t alpha_omit_103; // al
  uint8_t alpha_tex_E; // al
  GXTexMapID v6; // ebx
  TexRenderMng *TexRenderMgrAddr; // eax
  GXTevStageID v8; // esi
  GXTexCoordID v9; // edi
  int result; // eax
  GXTexMapID map; // [esp+Ch] [ebp-24h]
  int v12; // [esp+10h] [ebp-20h]
  int v13; // [esp+14h] [ebp-1Ch]
  int v14; // [esp+18h] [ebp-18h]
  int v15; // [esp+1Ch] [ebp-14h]
  int v16; // [esp+20h] [ebp-10h]
  int v17; // [esp+24h] [ebp-Ch]
  int v18; // [esp+28h] [ebp-8h]

  GXSetZCompLoc_nullsub(0);
  alpha_omit_103 = a1->alpha_omit_103;
  if ( alpha_omit_103 == 0xFF )
    alpha_omit_103 = a2->alpha_omit_14;
  GXSetAlphaCompare((GXCompare)4, alpha_omit_103, (GXAlphaOp)1, (GXCompare)4, 0xFFu);
  alpha_tex_E = a2->alpha_tex_E;
  map = 0;
  v12 = 1;
  v13 = 2;
  v14 = 3;
  v15 = 4;
  v16 = 5;
  v17 = 6;
  v18 = 7;
  v6 = *((_DWORD *)&map + tex_map);
  if ( alpha_tex_E >= 0xF8u )
  {
    TexRenderMgrAddr = GetTexRenderMgrAddr(alpha_tex_E - 0xF8);
    GXLoadTexObj(&TexRenderMgrAddr->m_Tex_obj_4, v6);
  }
  else
  {
    GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[alpha_tex_E], *(&map + tex_map));
  }
  v8 = cTevStage::getID::tbl[tev_stage];
  if ( (a3->texanm_info_E8.flg_0 & 8) != 0 || a4 )
  {
    map = 0;
    v12 = 1;
    v13 = 2;
    v14 = 3;
    v15 = 4;
    v16 = 5;
    v17 = 6;
    v18 = 7;
    v9 = *((_DWORD *)&map + tex_coord);
    GXSetTexCoordGen2(v9, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
    ++tex_coord;
    dword_86E0D4 |= 2u;
  }
  else
  {
    v9 = g_material_tex_coord;
  }
  GXSetTevOrder(v8, v9, v6, (GXChannelID)4);
  GXSetTevColorIn_nullsub(v8, (GXTevColorArg)0xF, (GXTevColorArg)0xF, (GXTevColorArg)0xF, (GXTevColorArg)0);
  GXSetTevColorOp(v8, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub(v8, (GXTevAlphaArg)7, (GXTevAlphaArg)4, (GXTevAlphaArg)0, (GXTevAlphaArg)7);
  GXSetTevAlphaOp(v8, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  result = GX_QueueCommand(v6);
  ++tev_stage;
  ++tex_map;
  return result;
}
// 86E0D0: using guessed type int tev_stage;
// 86E0D4: using guessed type int dword_86E0D4;
// 86E10C: using guessed type int tex_map;
// 86E110: using guessed type int tex_coord;

//======================================================================
// SetPrimBuffPtr
// FO: 0x002E5E60 | RVA: 0x002E6A60 | VA: 0x006E6A60 | address: VERIFIED
// 1.1.0 FO: 0x002E67C0 | RVA: 0x002E73C0 | VA: 0x006E73C0 | code: same
// called by: WinMain, primInit
//======================================================================
void __cdecl SetPrimBuffPtr()
{
  GLOBAL_WK *v0; // eax
  TRANS *p_Trans_184; // edx
  int v2; // eax

  v0 = pG;
  p_Trans_184 = &pG->Trans_184;
  if ( pG->pPrim_4F18 )
  {
    ++pG->DblBufIdx_24;
    if ( v0->DblBufIdx_24 >= 3 )
      pG->DblBufIdx_24 = 0;
    v2 = g_DblBufIdx_alt + 1;
    g_DblBufIdx_alt = v2;
    if ( v2 == 3 )
    {
      v2 = 0;
      g_DblBufIdx_alt = 0;
    }
    p_Trans_184->pbptr_4D8C = &pG->pPrim_4F18[v2 * pG->nPrim_4F1C];
  }
}
// 86E35C: using guessed type int g_DblBufIdx_alt;

//======================================================================
// GetPrimBuff
// FO: 0x002E5EE0 | RVA: 0x002E6AE0 | VA: 0x006E6AE0 | address: VERIFIED
// 1.1.0 FO: 0x002E6840 | RVA: 0x002E7440 | VA: 0x006E7440 | code: same
// called by: AddOtDirect, AddOtModelPosRadius, AddOtWorldPos, AddOtWorldPosRadius, MakeOtData, commonScreenMatSub, ss_Draw_line3d, ss_Draw_tile3d (+1 more)
//======================================================================
uint8_t *__cdecl GetPrimBuff(int a1)
{
  uint8_t *pbptr_4D8C; // edx
  uint8_t *v2; // eax

  if ( !pG->pPrim_4F18 )
    return 0;
  pbptr_4D8C = pG->Trans_184.pbptr_4D8C;
  v2 = &pbptr_4D8C[((((a1 + 0x1F) >> 0x1F) & 0x1F) + a1 + 0x1F) & 0xFFFFFFE0];
  if ( &pG->pPrim_4F18[pG->nPrim_4F1C * (g_DblBufIdx_alt + 1)] < v2 )
  {
    cLog::err_nullsubver(0, 0, "GetPrimBuff() : OVERFLOW");
    return 0;
  }
  pG->Trans_184.pbptr_4D8C = v2;
  return pbptr_4D8C;
}
// 86E35C: using guessed type int g_DblBufIdx_alt;

//======================================================================
// shaderReset
// FO: 0x002E5F60 | RVA: 0x002E6B60 | VA: 0x006E6B60 | address: VERIFIED
// 1.1.0 FO: 0x002E68C0 | RVA: 0x002E74C0 | VA: 0x006E74C0 | code: same
// called by: ModelRender
//======================================================================
void shaderReset()
{
  if ( tbl_1117[ind_stage] )
  {
    GXSetNumIndStages(0);
    GXSetTevDirect_nullsub((GXTevStageID)0);
    GXSetTevDirect_nullsub((GXTevStageID)1);
    GXSetTevDirect_nullsub((GXTevStageID)2);
    GXSetTevDirect_nullsub((GXTevStageID)3);
    GXSetTevDirect_nullsub((GXTevStageID)4);
    GXSetTevDirect_nullsub((GXTevStageID)5);
    GXSetTevDirect_nullsub((GXTevStageID)6);
    GXSetTevDirect_nullsub((GXTevStageID)7);
    GXSetTevDirect_nullsub((GXTevStageID)8);
    GXSetTevDirect_nullsub((GXTevStageID)9);
    GXSetTevDirect_nullsub((GXTevStageID)0xA);
    GXSetTevDirect_nullsub((GXTevStageID)0xB);
    GXSetTevDirect_nullsub((GXTevStageID)0xC);
    GXSetTevDirect_nullsub((GXTevStageID)0xD);
    GXSetTevDirect_nullsub((GXTevStageID)0xE);
    GXSetTevDirect_nullsub((GXTevStageID)0xF);
  }
  GXSetChanCtrl((GXChannelID)0, 0, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)0, (GXAttnFn)2);
  GXSetChanCtrl((GXChannelID)1, 0, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)0, (GXAttnFn)2);
  GXSetAlphaCompare((GXCompare)7, 0, (GXAlphaOp)1, (GXCompare)7, 0);
}
// 815814: using guessed type GXIndTexStageID tbl_1117[4];
// 86E354: using guessed type int ind_stage;

//======================================================================
// CalcSk1_x2
// FO: 0x002E6060 | RVA: 0x002E6C60 | VA: 0x006E6C60 | address: VERIFIED
// 1.1.0 FO: 0x002E69C0 | RVA: 0x002E75C0 | VA: 0x006E75C0 | code: same
// called by: commonScreenMatSub
//======================================================================
int __cdecl CalcSk1_x2(float *a1, float *a2, uint16_t *a3, uint32_t a4)
{
  int result; // eax
  uint32_t v6; // ecx
  uint32_t v7; // edi
  uint32_t v9; // ebx
  float *v10; // ecx
  float *v11; // edi
  float *v12; // edi
  float *v13; // edi
  float *v14; // edi
  double v15; // st7
  float *v16; // edi
  float *v17; // edx
  uint32_t v18; // ebx
  float *v19; // ecx
  float v20; // [esp+Ch] [ebp-18h]
  float v21; // [esp+Ch] [ebp-18h]
  float v22; // [esp+Ch] [ebp-18h]
  float v23; // [esp+Ch] [ebp-18h]
  float v24; // [esp+Ch] [ebp-18h]
  float v25; // [esp+14h] [ebp-10h]
  float v26; // [esp+14h] [ebp-10h]
  float v27; // [esp+14h] [ebp-10h]
  float v28; // [esp+14h] [ebp-10h]
  float v29; // [esp+14h] [ebp-10h]
  float v30; // [esp+14h] [ebp-10h]
  float v31; // [esp+14h] [ebp-10h]
  float v32; // [esp+14h] [ebp-10h]
  float v33; // [esp+14h] [ebp-10h]
  float v34; // [esp+14h] [ebp-10h]
  float v35; // [esp+14h] [ebp-10h]
  float v36; // [esp+14h] [ebp-10h]
  float v37; // [esp+14h] [ebp-10h]
  float v38; // [esp+14h] [ebp-10h]
  float v39; // [esp+14h] [ebp-10h]
  float v40; // [esp+18h] [ebp-Ch]
  float v41; // [esp+18h] [ebp-Ch]
  float v42; // [esp+18h] [ebp-Ch]
  float v43; // [esp+18h] [ebp-Ch]
  float v44; // [esp+18h] [ebp-Ch]
  float v45; // [esp+18h] [ebp-Ch]
  float v46; // [esp+18h] [ebp-Ch]
  float v47; // [esp+18h] [ebp-Ch]
  float v48; // [esp+18h] [ebp-Ch]
  float v49; // [esp+18h] [ebp-Ch]
  float v50; // [esp+18h] [ebp-Ch]
  float v51; // [esp+18h] [ebp-Ch]
  float v52; // [esp+18h] [ebp-Ch]
  float v53; // [esp+18h] [ebp-Ch]
  float v54; // [esp+18h] [ebp-Ch]
  float v55; // [esp+20h] [ebp-4h]
  float v56; // [esp+20h] [ebp-4h]
  float v57; // [esp+20h] [ebp-4h]
  float v58; // [esp+20h] [ebp-4h]
  float v59; // [esp+20h] [ebp-4h]
  float v60; // [esp+20h] [ebp-4h]
  float v61; // [esp+20h] [ebp-4h]
  float v62; // [esp+20h] [ebp-4h]
  uint32_t a4a; // [esp+38h] [ebp+14h]
  float a4b; // [esp+38h] [ebp+14h]
  float a4c; // [esp+38h] [ebp+14h]

  result = LCGetBase();
  v6 = a4 >> 2;
  v7 = a4 & 3;
  a4a = v7;
  if ( v6 )
  {
    v9 = v6;
    v10 = a2;
    do
    {
      v11 = (float *)(result + 0x30 * *a3);
      v25 = *v10 * *v11;
      v40 = v11[1] * *v10;
      v26 = v11[3] * v10[1] + v25;
      v41 = v11[4] * v10[1] + v40;
      v27 = v11[6] * v10[2] + v26;
      v42 = v11[7] * v10[2] + v41;
      v55 = v11[2] * *v10;
      v56 = v55 + v11[5] * v10[1];
      v20 = v56 + v11[8] * v10[2];
      *a1 = v27;
      a1[1] = v42;
      a1[2] = v20;
      v12 = (float *)(result + 0x30 * a3[1]);
      v28 = v10[3] * *v12;
      v43 = v12[1] * v10[3];
      v29 = v12[3] * v10[4] + v28;
      v44 = v12[4] * v10[4] + v43;
      v30 = v12[6] * v10[5] + v29;
      v45 = v12[7] * v10[5] + v44;
      v57 = v12[2] * v10[3];
      v58 = v57 + v12[5] * v10[4];
      v21 = v58 + v12[8] * v10[5];
      a1[3] = v30;
      a1[4] = v45;
      a1[5] = v21;
      v13 = (float *)(result + 0x30 * a3[2]);
      v31 = v10[6] * *v13;
      v46 = v13[1] * v10[6];
      v32 = v13[3] * v10[7] + v31;
      v47 = v13[4] * v10[7] + v46;
      v33 = v13[6] * v10[8] + v32;
      v48 = v13[7] * v10[8] + v47;
      v59 = v13[2] * v10[6];
      v60 = v59 + v13[5] * v10[7];
      v22 = v60 + v13[8] * v10[8];
      a1[6] = v33;
      a1[7] = v48;
      a1[8] = v22;
      v14 = (float *)(result + 0x30 * a3[3]);
      v34 = v10[9] * *v14;
      v49 = v14[1] * v10[9];
      v35 = v14[3] * v10[0xA] + v34;
      v50 = v14[4] * v10[0xA] + v49;
      v36 = v14[6] * v10[0xB] + v35;
      v51 = v14[7] * v10[0xB] + v50;
      v15 = v14[2] * v10[9];
      v10 += 0xC;
      a1 += 0xC;
      a3 += 4;
      --v9;
      v61 = v15;
      v62 = v61 + v14[5] * v10[0xFFFFFFFE];
      v23 = v62 + v14[8] * v10[0xFFFFFFFF];
      a1[0xFFFFFFFD] = v36;
      a1[0xFFFFFFFE] = v51;
      a1[0xFFFFFFFF] = v23;
    }
    while ( v9 );
    v7 = a4a;
  }
  else
  {
    v10 = a2;
  }
  if ( v7 )
  {
    v16 = v10 + 2;
    v17 = a1 + 2;
    v18 = a4a;
    do
    {
      v19 = (float *)(result + 0x30 * *a3);
      v16 += 3;
      v17 += 3;
      ++a3;
      --v18;
      v37 = *v19 * v16[0xFFFFFFFB];
      v52 = v19[1] * v16[0xFFFFFFFB];
      v38 = v19[3] * v16[0xFFFFFFFC] + v37;
      v53 = v19[4] * v16[0xFFFFFFFC] + v52;
      v39 = v19[6] * v16[0xFFFFFFFD] + v38;
      v54 = v19[7] * v16[0xFFFFFFFD] + v53;
      a4b = v19[2] * v16[0xFFFFFFFB];
      a4c = a4b + v19[5] * v16[0xFFFFFFFC];
      v24 = a4c + v19[8] * v16[0xFFFFFFFD];
      v17[0xFFFFFFFB] = v39;
      v17[0xFFFFFFFC] = v54;
      v17[0xFFFFFFFD] = v24;
    }
    while ( v18 );
  }
  return result;
}
// 2E7819: conditional instruction was optimized away because edi.4<4u

//======================================================================
// CalcSk1_x
// FO: 0x002E66F0 | RVA: 0x002E72F0 | VA: 0x006E72F0 | address: VERIFIED
// 1.1.0 FO: 0x002E7050 | RVA: 0x002E7C50 | VA: 0x006E7C50 | code: same
// called by: commonScreenMatSub
//======================================================================
int __cdecl CalcSk1_x(float *a1, float *a2, uint16_t *a3, uint32_t a4)
{
  int result; // eax
  uint32_t v6; // ecx
  uint32_t v8; // ebx
  float *v9; // ecx
  float *v10; // esi
  float *v11; // esi
  float *v12; // esi
  float *v13; // esi
  double v14; // st7
  uint32_t v15; // ebx
  float *v16; // esi
  float *v17; // edx
  float *v18; // ecx
  float v19; // [esp+Ch] [ebp-14h]
  float v20; // [esp+Ch] [ebp-14h]
  float v21; // [esp+Ch] [ebp-14h]
  float v22; // [esp+Ch] [ebp-14h]
  float v23; // [esp+Ch] [ebp-14h]
  float v24; // [esp+14h] [ebp-Ch]
  float v25; // [esp+14h] [ebp-Ch]
  float v26; // [esp+14h] [ebp-Ch]
  float v27; // [esp+14h] [ebp-Ch]
  float v28; // [esp+14h] [ebp-Ch]
  float v29; // [esp+14h] [ebp-Ch]
  float v30; // [esp+14h] [ebp-Ch]
  float v31; // [esp+14h] [ebp-Ch]
  float v32; // [esp+14h] [ebp-Ch]
  float v33; // [esp+14h] [ebp-Ch]
  float v34; // [esp+14h] [ebp-Ch]
  float v35; // [esp+14h] [ebp-Ch]
  float v36; // [esp+14h] [ebp-Ch]
  float v37; // [esp+14h] [ebp-Ch]
  float v38; // [esp+14h] [ebp-Ch]
  float v39; // [esp+18h] [ebp-8h]
  float v40; // [esp+18h] [ebp-8h]
  float v41; // [esp+18h] [ebp-8h]
  float v42; // [esp+18h] [ebp-8h]
  float v43; // [esp+18h] [ebp-8h]
  float v44; // [esp+18h] [ebp-8h]
  float v45; // [esp+18h] [ebp-8h]
  float v46; // [esp+18h] [ebp-8h]
  float v47; // [esp+18h] [ebp-8h]
  float v48; // [esp+18h] [ebp-8h]
  float v49; // [esp+18h] [ebp-8h]
  float v50; // [esp+18h] [ebp-8h]
  float v51; // [esp+18h] [ebp-8h]
  float v52; // [esp+18h] [ebp-8h]
  float v53; // [esp+18h] [ebp-8h]
  float v54; // [esp+1Ch] [ebp-4h]
  float v55; // [esp+1Ch] [ebp-4h]
  float v56; // [esp+1Ch] [ebp-4h]
  float v57; // [esp+1Ch] [ebp-4h]
  float v58; // [esp+1Ch] [ebp-4h]
  float v59; // [esp+1Ch] [ebp-4h]
  float v60; // [esp+1Ch] [ebp-4h]
  float v61; // [esp+1Ch] [ebp-4h]
  uint32_t a4a; // [esp+34h] [ebp+14h]
  float a4b; // [esp+34h] [ebp+14h]
  float a4c; // [esp+34h] [ebp+14h]

  result = LCGetBase();
  v6 = a4 >> 2;
  a4a = a4 & 3;
  if ( v6 )
  {
    v8 = v6;
    v9 = a2;
    do
    {
      v10 = (float *)(result + 0x30 * *a3);
      v24 = *v9 * *v10 + v10[9];
      v39 = v10[1] * *v9 + v10[0xA];
      v25 = v10[3] * v9[1] + v24;
      v40 = v10[4] * v9[1] + v39;
      v26 = v10[6] * v9[2] + v25;
      v41 = v10[7] * v9[2] + v40;
      v54 = v10[2] * *v9 + v10[0xB];
      v55 = v54 + v10[5] * v9[1];
      v19 = v55 + v10[8] * v9[2];
      *a1 = v26;
      a1[1] = v41;
      a1[2] = v19;
      v11 = (float *)(result + 0x30 * a3[1]);
      v27 = v9[3] * *v11 + v11[9];
      v42 = v11[1] * v9[3] + v11[0xA];
      v28 = v11[3] * v9[4] + v27;
      v43 = v11[4] * v9[4] + v42;
      v29 = v11[6] * v9[5] + v28;
      v44 = v11[7] * v9[5] + v43;
      v56 = v11[2] * v9[3] + v11[0xB];
      v57 = v56 + v11[5] * v9[4];
      v20 = v57 + v11[8] * v9[5];
      a1[3] = v29;
      a1[4] = v44;
      a1[5] = v20;
      v12 = (float *)(result + 0x30 * a3[2]);
      v30 = v9[6] * *v12 + v12[9];
      v45 = v12[1] * v9[6] + v12[0xA];
      v31 = v12[3] * v9[7] + v30;
      v46 = v12[4] * v9[7] + v45;
      v32 = v12[6] * v9[8] + v31;
      v47 = v12[7] * v9[8] + v46;
      v58 = v12[2] * v9[6] + v12[0xB];
      v59 = v58 + v12[5] * v9[7];
      v21 = v59 + v12[8] * v9[8];
      a1[6] = v32;
      a1[7] = v47;
      a1[8] = v21;
      v13 = (float *)(result + 0x30 * a3[3]);
      v33 = v9[9] * *v13 + v13[9];
      v48 = v13[1] * v9[9] + v13[0xA];
      v34 = v13[3] * v9[0xA] + v33;
      v14 = v13[4] * v9[0xA] + v48;
      v9 += 0xC;
      a1 += 0xC;
      a3 += 4;
      --v8;
      v49 = v14;
      v35 = v13[6] * v9[0xFFFFFFFF] + v34;
      v50 = v13[7] * v9[0xFFFFFFFF] + v49;
      v60 = v13[2] * v9[0xFFFFFFFD] + v13[0xB];
      v61 = v60 + v13[5] * v9[0xFFFFFFFE];
      v22 = v61 + v13[8] * v9[0xFFFFFFFF];
      a1[0xFFFFFFFD] = v35;
      a1[0xFFFFFFFE] = v50;
      a1[0xFFFFFFFF] = v22;
    }
    while ( v8 );
  }
  else
  {
    v9 = a2;
  }
  if ( a4a )
  {
    v15 = a4a;
    v16 = v9 + 2;
    v17 = a1 + 2;
    do
    {
      v18 = (float *)(result + 0x30 * *a3);
      v16 += 3;
      v17 += 3;
      ++a3;
      --v15;
      v36 = *v18 * v16[0xFFFFFFFB] + v18[9];
      v51 = v18[1] * v16[0xFFFFFFFB] + v18[0xA];
      v37 = v18[3] * v16[0xFFFFFFFC] + v36;
      v52 = v18[4] * v16[0xFFFFFFFC] + v51;
      v38 = v18[6] * v16[0xFFFFFFFD] + v37;
      v53 = v18[7] * v16[0xFFFFFFFD] + v52;
      a4b = v18[2] * v16[0xFFFFFFFB] + v18[0xB];
      a4c = a4b + v18[5] * v16[0xFFFFFFFC];
      v23 = a4c + v18[8] * v16[0xFFFFFFFD];
      v17[0xFFFFFFFB] = v38;
      v17[0xFFFFFFFC] = v53;
      v17[0xFFFFFFFD] = v23;
    }
    while ( v15 );
  }
  return result;
}

//======================================================================
// sub_2E7710
// FO: 0x002E6AF0 | RVA: 0x002E76F0 | VA: 0x006E76F0 | address: VERIFIED
// 1.1.0 FO: 0x002E7450 | RVA: 0x002E8050 | VA: 0x006E8050 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
unsigned int __cdecl sub_2E7710(unsigned int a1)
{
  unsigned int result; // eax
  float v2[64]; // [esp+0h] [ebp-104h]

  v2[0] = 1.0;
  v2[1] = 2.0;
  v2[2] = 4.0;
  v2[3] = 8.0;
  v2[4] = 16.0;
  v2[5] = 32.0;
  v2[6] = 64.0;
  v2[7] = 128.0;
  v2[8] = 256.0;
  v2[9] = 512.0;
  v2[0xA] = 1024.0;
  v2[0xB] = 2048.0;
  v2[0xC] = 4096.0;
  v2[0xD] = 8192.0;
  v2[0xE] = 16384.0;
  v2[0xF] = 32768.0;
  v2[0x10] = 65536.0;
  v2[0x11] = 131072.0;
  v2[0x12] = 262144.0;
  v2[0x13] = 524288.0;
  v2[0x14] = 1048576.0;
  v2[0x15] = 2097152.0;
  v2[0x16] = 4194304.0;
  v2[0x17] = 8388608.0;
  v2[0x18] = 16777216.0;
  v2[0x19] = 33554432.0;
  v2[0x1A] = 67108864.0;
  v2[0x1B] = 134217730.0;
  v2[0x1C] = 268435460.0;
  v2[0x1D] = 536870910.0;
  v2[0x1E] = 1073741800.0;
  v2[0x1F] = 2147483600.0;
  v2[0x20] = 2.3283064e-10;
  v2[0x21] = 4.6566129e-10;
  v2[0x22] = 9.3132257e-10;
  v2[0x23] = 0.0000000018626451;
  v2[0x24] = 0.0000000037252903;
  v2[0x25] = 0.0000000074505806;
  v2[0x26] = 0.000000014901161;
  v2[0x27] = 0.000000029802322;
  v2[0x28] = 0.000000059604645;
  v2[0x29] = 0.00000011920929;
  result = HIBYTE(a1) & 0x3F;
  v2[0x2A] = 0.00000023841858;
  v2[0x2B] = 0.00000047683716;
  v2[0x2C] = 0.00000095367432;
  v2[0x2D] = 0.0000019073486;
  v2[0x2E] = 0.0000038146973;
  v2[0x2F] = 0.0000076293945;
  v2[0x30] = 0.000015258789;
  v2[0x31] = 0.000030517578;
  v2[0x32] = 0.000061035156;
  v2[0x33] = 0.00012207031;
  v2[0x34] = 0.00024414062;
  v2[0x35] = 0.00048828125;
  v2[0x36] = 0.0009765625;
  v2[0x37] = 0.001953125;
  v2[0x38] = 0.00390625;
  v2[0x39] = 0.0078125;
  v2[0x3A] = 0.015625;
  v2[0x3B] = 0.03125;
  v2[0x3C] = 0.0625;
  v2[0x3D] = 0.125;
  v2[0x3E] = 0.25;
  v2[0x3F] = 0.5;
  flt_86E0D8 = v2[result];
  return result;
}
// 86E0D8: using guessed type float flt_86E0D8;

//======================================================================
// ClearZbuf
// FO: 0x002E6E80 | RVA: 0x002E7A80 | VA: 0x006E7A80 | address: VERIFIED
// 1.1.0 FO: 0x002E77E0 | RVA: 0x002E83E0 | VA: 0x006E83E0 | code: same
// called by: nobody found
//======================================================================
void ClearZbuf()
{
  float r; // [esp+Ch] [ebp-84h]
  float ra; // [esp+Ch] [ebp-84h]
  float rb; // [esp+Ch] [ebp-84h]
  float m[4][4]; // [esp+1Ch] [ebp-74h] BYREF
  float v4[3][4]; // [esp+5Ch] [ebp-34h] BYREF

  GXSetColorUpdate(0);
  GXSetAlphaUpdate(1);
  GXSetDstAlpha(1, 0);
  GXSetCullMode((GXCullMode)0);
  GXSetZMode(1, (GXCompare)7, 0);
  r = (float)Rmode.fbWidth;
  C_MTXOrtho(m, 0.0, 448.0, 0.0, r, 0.0, 1.0);
  GXSetProjection(m, (GXProjectionType)1);
  PSMTXIdentity(v4);
  GXLoadPosMtxImm(v4, 0);
  GXSetCurrentMtx(0);
  GXSetNumTevStages(1u);
  GXSetNumChans(1u);
  GXSetChanCtrl((GXChannelID)0, 0, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)2, (GXAttnFn)2);
  GXSetChanCtrl((GXChannelID)2, 0, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)2, (GXAttnFn)2);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
  GXSetTevColorIn_nullsub(
    (GXTevStageID)0,
    (GXTevColorArg)0xF,
    (GXTevColorArg)0xF,
    (GXTevColorArg)0xF,
    (GXTevColorArg)0);
  GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub((GXTevStageID)0, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)0);
  GXSetTevAlphaOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetChanMatColor((GXChannelID)4, 0);
  GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_ONE, GX_LO_CLEAR);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
  GXPosition3f32(0.0, 0.0, TEST_Z_1283);
  ra = (float)Rmode.fbWidth;
  GXPosition3f32(ra, 0.0, TEST_Z_1283);
  rb = (float)Rmode.fbWidth;
  GXPosition3f32(rb, 448.0, TEST_Z_1283);
  GXPosition3f32(0.0, 448.0, TEST_Z_1283);
  GXEnd(0x35);
  GXSetColorUpdate(1);
  GXSetAlphaUpdate(0);
  GXSetDstAlpha(0, 0);
}
// 81583C: using guessed type float TEST_Z_1283;

//======================================================================
// CalcTplAddrC8
// FO: 0x002E7130 | RVA: 0x002E7D30 | VA: 0x006E7D30 | address: VERIFIED
// 1.1.0 FO: 0x002E7A90 | RVA: 0x002E8690 | VA: 0x006E8690 | code: same
// called by: nobody found
//======================================================================
_DWORD *__usercall CalcTplAddrC8@<eax>(_DWORD *result@<eax>)
{
  unsigned int v1; // esi
  int v2; // ecx
  int v3; // edx
  int v4; // ecx
  char *v5; // edx

  if ( result )
  {
    if ( *result )
    {
      result[2] += result;
      v1 = 0;
      for ( *result = 0; v1 < result[1]; ++v1 )
      {
        v2 = result[2];
        *(_DWORD *)(v2 + 8 * v1) += result;
        *(_DWORD *)(*(_DWORD *)(v2 + 8 * v1) + 8) += result;
        v3 = *(_DWORD *)(v2 + 8 * v1 + 4);
        v4 = v2 + 8 * v1;
        if ( v3 )
        {
          v5 = (char *)result + v3;
          *(_DWORD *)(v4 + 4) = v5;
          *((_DWORD *)v5 + 2) += result;
        }
      }
    }
  }
  return result;
}

//======================================================================
// SpecularInit
// FO: 0x002E7190 | RVA: 0x002E7D90 | VA: 0x006E7D90 | address: VERIFIED
// 1.1.0 FO: 0x002E7AF0 | RVA: 0x002E86F0 | VA: 0x006E86F0 | code: same
// called by: CoreDataRead
//======================================================================
int __cdecl SpecularInit(TEXPalette *tpl_addr, TEXPalette *a2, TEXPalette *a3, TEXPalette *pal)
{
  uint32_t v5; // esi
  GXTexObj *v6; // edi
  TEXDescriptor *v7; // eax
  uint32_t desc_num_4; // edi
  uint32_t v9; // esi
  GXTexObj *v10; // ebx
  TEXDescriptor *v11; // eax
  uint32_t v12; // esi
  GXTexObj *v13; // edi
  TEXDescriptor *v14; // eax
  uint32_t v15; // esi
  uint32_t offset_8; // ecx
  int v17; // edx
  uint32_t v18; // ecx
  char *v19; // edx
  TEXDescriptor *v20; // esi
  ulong tpl_addra; // [esp+14h] [ebp+8h]
  ulong v23; // [esp+18h] [ebp+Ch]

  calcTplAddr(tpl_addr);
  v5 = 0;
  tpl_addra = tpl_addr->desc_num_4;
  if ( tpl_addra )
  {
    v6 = Specular;
    do
    {
      v7 = TEXGet(tpl_addr, v5);
      GXInitTexObj_0(
        v6,
        v7->textureHeader->imgdata_8,
        v7->textureHeader->w_2,
        v7->textureHeader->h_0,
        v7->textureHeader->format_4,
        v7->textureHeader->wrap_s_C,
        v7->textureHeader->wrap_t_10,
        0);
      ++v5;
      ++v6;
    }
    while ( v5 < tpl_addra );
  }
  calcTplAddr(a2);
  desc_num_4 = a2->desc_num_4;
  v9 = 0;
  if ( desc_num_4 )
  {
    v10 = IndTex;
    do
    {
      v11 = TEXGet(a2, v9);
      GXInitTexObj_0(
        v10,
        v11->textureHeader->imgdata_8,
        v11->textureHeader->w_2,
        v11->textureHeader->h_0,
        v11->textureHeader->format_4,
        (GXTexWrapMode)0,
        (GXTexWrapMode)0,
        0);
      ++v9;
      ++v10;
    }
    while ( v9 < desc_num_4 );
  }
  calcTplAddr(a3);
  v12 = 0;
  v23 = a3->desc_num_4;
  if ( v23 )
  {
    v13 = &IndTex[desc_num_4];
    do
    {
      v14 = TEXGet(a3, v12);
      GXInitTexObj_0(
        v13,
        v14->textureHeader->imgdata_8,
        v14->textureHeader->w_2,
        v14->textureHeader->h_0,
        v14->textureHeader->format_4,
        (GXTexWrapMode)0,
        (GXTexWrapMode)0,
        0);
      ++v12;
      ++v13;
    }
    while ( v12 < v23 );
  }
  if ( pal )
  {
    if ( pal->version_0 )
    {
      pal->offset_8 += (uint32_t)pal;
      v15 = 0;
      for ( pal->version_0 = 0; v15 < pal->desc_num_4; ++v15 )
      {
        offset_8 = pal->offset_8;
        *(_DWORD *)(offset_8 + 8 * v15) += pal;
        *(_DWORD *)(*(_DWORD *)(offset_8 + 8 * v15) + 8) += pal;
        v17 = *(_DWORD *)(offset_8 + 8 * v15 + 4);
        v18 = offset_8 + 8 * v15;
        if ( v17 )
        {
          v19 = (char *)pal + v17;
          *(_DWORD *)(v18 + 4) = v19;
          *((_DWORD *)v19 + 2) += pal;
        }
      }
    }
  }
  v20 = TEXGet(pal, 0);
  GXInitTlutObj_nullsub(&ThermoTlut, v20->CLUTHeader->data, v20->CLUTHeader->format, v20->CLUTHeader->numEntries);
  return GXExt_SetThermoTlut((int)v20);
}

//======================================================================
// GlobalIlmTexInit
// FO: 0x002E7360 | RVA: 0x002E7F60 | VA: 0x006E7F60 | address: VERIFIED
// 1.1.0 FO: 0x002E7CC0 | RVA: 0x002E88C0 | VA: 0x006E88C0 | code: same
// called by: CoreDataRead
//======================================================================
void __cdecl GlobalIlmTexInit(TEXPalette *tpl_addr)
{
  uint32_t v2; // esi
  GXTexObj *v3; // edi
  TEXDescriptor *v4; // eax
  ulong tpl_addra; // [esp+10h] [ebp+8h]

  calcTplAddr(tpl_addr);
  v2 = 0;
  tpl_addra = tpl_addr->desc_num_4;
  if ( tpl_addra )
  {
    v3 = &GlobalIlmTex;
    do
    {
      v4 = TEXGet(tpl_addr, v2);
      GXInitTexObj_0(
        v3,
        v4->textureHeader->imgdata_8,
        v4->textureHeader->w_2,
        v4->textureHeader->h_0,
        v4->textureHeader->format_4,
        v4->textureHeader->wrap_s_C,
        v4->textureHeader->wrap_t_10,
        0);
      ++v2;
      ++v3;
    }
    while ( v2 < tpl_addra );
  }
}

//======================================================================
// updateMatrices
// FO: 0x002E73E0 | RVA: 0x002E7FE0 | VA: 0x006E7FE0 | address: VERIFIED
// 1.1.0 FO: 0x002E7D40 | RVA: 0x002E8940 | VA: 0x006E8940 | code: same
// called by: commonModelTrans
//======================================================================
void __cdecl updateMatrices(float (*b)[4], float (*a2)[4])
{
  float xPose[3][4]; // [esp+10h] [ebp-10Ch] BYREF
  float src[3][4]; // [esp+40h] [ebp-DCh] BYREF
  float ab[3][4]; // [esp+70h] [ebp-ACh] BYREF
  float m[4][4]; // [esp+A0h] [ebp-7Ch] BYREF
  float v6; // [esp+E0h] [ebp-3Ch]
  float v7; // [esp+E4h] [ebp-38h]
  float v8; // [esp+E8h] [ebp-34h]
  f32 offset[3]; // [esp+100h] [ebp-1Ch] BYREF
  float v10; // [esp+10Ch] [ebp-10h]
  float v11; // [esp+110h] [ebp-Ch]
  float v12; // [esp+114h] [ebp-8h]

  PSMTXConcat(pG->Camera_74.v_mat_30, b, ab);
  PSMTXInverse(ab, m);
  PSMTXTranspose(m, xPose);
  PSMTXInverse(ab, src);
  PSMTXTranspose(src, a2);
  PSMTXScale(m, 0.40000001, 0.40000001, 0.40000001);
  PSMTXConcat(m, xPose, (float (*)[4])m[3]);
  offset[0] = m[3][0];
  offset[1] = m[3][1];
  offset[2] = m[3][2];
  v10 = v6;
  v11 = -v7;
  v12 = v8;
  GXSetIndTexMtx((GXIndTexMtxID)1, (const f32 (*)[3])offset, 0);
}

//======================================================================
// RefractShaderSetup
// FO: 0x002E7510 | RVA: 0x002E8110 | VA: 0x006E8110 | address: VERIFIED
// 1.1.0 FO: 0x002E7E70 | RVA: 0x002E8A70 | VA: 0x006E8A70 | code: same
// called by: shaderSetup
//======================================================================
int __cdecl RefractShaderSetup(cModel *a1, cModelInfo *a2, cPolyHeader *a3, const float (*a4)[4])
{
  cModel *v4; // ebx
  GXTevStageID v5; // esi
  cPolyHeader *v6; // edi
  u8 v7; // al
  GXTexMapID v8; // edi
  GXTexCoordID v9; // ebx
  GXIndTexStageID v10; // ebx
  GXTexMapID v11; // edx
  TEXBLEND_TBL *pBlendTbl_8; // eax
  TEXBLEND_NO *ptn_4; // ecx
  uint8_t dest_1; // al
  TexRenderMng *TexRenderMgrAddr; // eax
  uint8_t material_tex_C; // al
  TexRenderMng *v17; // eax
  cLight *light_ptr_0; // eax
  GXTevStageID v19; // esi
  GXTevStageID v20; // edi
  GXTevScale v21; // esi
  __int32 v22; // esi
  double v23; // st7
  BOOL v24; // esi
  int v25; // edx
  float transT; // [esp+14h] [ebp-8Ch]
  TEXBLEND_TBL *v28; // [esp+24h] [ebp-7Ch]
  int v29; // [esp+28h] [ebp-78h]
  GXIndTexStageID ind_stage; // [esp+30h] [ebp-70h]
  GXIndTexStageID ind_stagea; // [esp+30h] [ebp-70h]
  float ba; // [esp+34h] [ebp-6Ch]
  float *bb; // [esp+34h] [ebp-6Ch]
  float bc; // [esp+34h] [ebp-6Ch]
  GXTexCoordID b; // [esp+34h] [ebp-6Ch]
  GXTexMapID tex_mapa; // [esp+38h] [ebp-68h]
  GXColor tex_mapb; // [esp+38h] [ebp-68h]
  GXTexMapID tex_mapc; // [esp+38h] [ebp-68h]
  GXTexMapID tex_map; // [esp+38h] [ebp-68h]
  GXColor tex_mapd; // [esp+38h] [ebp-68h]
  float m[3][4]; // [esp+3Ch] [ebp-64h] BYREF
  float ab[3][4]; // [esp+6Ch] [ebp-34h] BYREF

  v4 = a1;
  v5 = cTevStage::getID::tbl[0];
  v6 = a3;
  tev_stage = 0;
  tev_reg = 0;
  tev_kcolor = 0;
  ::tex_map = 0;
  tex_coord = 0;
  ::ind_stage = 0;
  GXLoadTexObj(&g_Get_tex_obj, (GXTexMapID)0);
  GX_SetBlendMode(0);
  *(_QWORD *)&m[0][2] = 0x210000001ELL;
  *(_QWORD *)&m[1][0] = 0x2700000024LL;
  *(_QWORD *)&m[1][2] = 0x2D0000002ALL;
  *(_QWORD *)&m[2][0] = 0x3300000030LL;
  *(_QWORD *)&m[2][2] = 0x3900000036LL;
  tex_mapa = LODWORD(m[0][tex_coord + 2]);
  C_MTXLightPerspective(m, pG->Camera_74.CamPoint_A4.Fovy_1C, 1.3333334, 0.5, -0.66666669, 0.5, 0.5);
  PSMTXConcat(m, a4, ab);
  GXLoadTexMtxImm(ab[0], tex_mapa, (GXTexMtxType)0);
  GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)0, (GXTexGenSrc)0, tex_mapa);
  GX_QueueDwordCommand8(tex_mapa);
  GXSetTevOrder(v5, (GXTexCoordID)0, (GXTexMapID)0, (GXChannelID)4);
  v7 = 0xFF;
  if ( gxCsScale[a1->TevScaleGroup_12D] )
  {
    if ( gxCsScale[a1->TevScaleGroup_12D] == 1 )
    {
      v7 = 0x80;
    }
    else if ( gxCsScale[a1->TevScaleGroup_12D] == 2 )
    {
      v7 = 0x40;
    }
  }
  else
  {
    v7 = 0xFF;
  }
  tex_mapb.a = v7;
  tex_mapb.b = v7;
  tex_mapb.g = v7;
  tex_mapb.r = v7;
  *(_QWORD *)&ab[2][0] = 0x100000000LL;
  *(_QWORD *)&ab[2][2] = 0x300000002LL;
  GXSetTevKColor(SLODWORD(ab[2][tev_kcolor]), tex_mapb);
  *(_QWORD *)&ab[2][0] = 0xD0000000CLL;
  *(_QWORD *)&ab[2][2] = 0xF0000000ELL;
  GXSetTevKColorSel(v5, SLODWORD(ab[2][tev_kcolor]));
  *(_QWORD *)&ab[2][0] = 0x1D0000001CLL;
  *(_QWORD *)&ab[2][2] = 0x1F0000001ELL;
  GXSetTevKAlphaSel(v5, SLODWORD(ab[2][tev_kcolor]));
  ++tev_kcolor;
  GXCommandQueue_SetParam(v5);
  if ( a1->Refract_ratio_138 )
  {
    *(_QWORD *)&ab[2][1] = 0x200000001LL;
    LODWORD(ab[2][3]) = 3;
    tex_mapc = LODWORD(ab[2][tev_reg + 1]);
    GXSetTevColorIn_nullsub(v5, (GXTevColorArg)0xF, (GXTevColorArg)8, (GXTevColorArg)0xE, (GXTevColorArg)0xF);
    GXSetTevColorOp(v5, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, tex_mapc);
    GXSetTevAlphaIn_nullsub(v5, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
    GXSetTevAlphaOp(v5, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, tex_mapc);
    ++tev_reg;
  }
  else
  {
    GXSetTevColorIn_nullsub(v5, (GXTevColorArg)0xF, (GXTevColorArg)8, (GXTevColorArg)0xE, (GXTevColorArg)0xF);
    GXSetTevColorOp(v5, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXSetTevAlphaIn_nullsub(v5, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
    GXSetTevAlphaOp(v5, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  }
  ++::tex_map;
  ++tex_coord;
  if ( a1->Shader_type_136 == 1 )
  {
    __GXSetIndirectMask_nullsub(0);
    ba = (double)a1->Refract_pow_137 * 0.001953125;
    ab[1][2] = 0.0;
    ab[1][3] = mul_y_1276 * ba;
    ab[2][0] = 0.0;
    ab[2][1] = ba * mul_x_1275;
    ab[2][2] = 0.0;
    ab[2][3] = 0.0;
    GXSetIndTexMtx((GXIndTexMtxID)2, (const f32 (*)[3])&ab[1][2], 1);
    *(_QWORD *)&m[2][1] = 0x600000005LL;
    LODWORD(m[2][3]) = 7;
    *(_QWORD *)&m[1][0] = 0x100000000LL;
    LODWORD(m[1][3]) = 3;
    LODWORD(m[2][0]) = 4;
    v8 = LODWORD(m[1][::tex_map]);
    *(_QWORD *)&m[1][2] = 0x300000002LL;
    v9 = LODWORD(m[1][tex_coord]);
    bb = (float *)v9;
    GXLoadTexObj(IndTex, v8);
    GX_Queue_Int_To_5549E0(v8);
    GXSetTexCoordGen2(v9, (GXTexGenType)1, (GXTexGenSrc)1, 0x3Cu);
    v10 = tbl_1117[::ind_stage];
    GXSetIndTexOrder(v10, (GXTexCoordID)bb, v8);
    GXSetIndTexCoordScale_nullsub(v10, (GXIndTexScale)0, (GXIndTexScale)0);
    GXSetTevIndWarp(v5, v10, 1, 0, (GXIndTexMtxID)2);
    ++::tex_map;
    ++tex_coord;
    ++tev_stage;
    v4 = a1;
    ++::ind_stage;
    v6 = a3;
  }
  else
  {
    __GXSetIndirectMask_nullsub(0);
    bc = (double)a1->Refract_pow_137 * 0.001953125;
    ab[1][2] = 0.0;
    ab[1][3] = bc;
    ab[2][0] = -1.0 * bc;
    ab[2][1] = bc;
    ab[2][2] = 0.0;
    ab[2][3] = bc * 1.350000023841858;
    GXSetIndTexMtx((GXIndTexMtxID)2, (const f32 (*)[3])&ab[1][2], 1);
    *(_QWORD *)&m[1][0] = 0x100000000LL;
    LODWORD(m[1][3]) = 3;
    *(_QWORD *)&m[2][0] = 0x500000004LL;
    *(_QWORD *)&m[2][2] = 0x700000006LL;
    v11 = LODWORD(m[1][::tex_map]);
    *(_QWORD *)&m[1][2] = 0x300000002LL;
    *(_QWORD *)&m[2][0] = 0x500000004LL;
    tex_map = v11;
    b = LODWORD(m[1][tex_coord]);
    if ( (a2->texanm_info_E8.flg_0 & 4) != 0 )
    {
      pBlendTbl_8 = a2->texanm_info_E8.pBlendTbl_8;
      v28 = pBlendTbl_8;
      v29 = 0;
      if ( pBlendTbl_8->num_0 )
      {
        ptn_4 = pBlendTbl_8->ptn_4;
        ind_stage = (GXIndTexStageID)pBlendTbl_8->ptn_4;
        while ( 1 )
        {
          if ( a3->material_tex_C == ptn_4->src_0 || ptn_4->src_0 == 0xF7 )
          {
            dest_1 = ptn_4->dest_1;
            if ( dest_1 >= 0xF8u )
            {
              TexRenderMgrAddr = GetTexRenderMgrAddr(dest_1 - 0xF8);
              GXLoadTexObj(&TexRenderMgrAddr->m_Tex_obj_4, tex_map);
            }
            else
            {
              GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[dest_1], v11);
            }
          }
          ptn_4 = (TEXBLEND_NO *)(ind_stage + 2);
          ++v29;
          ind_stage += 2;
          if ( v29 >= v28->num_0 )
            break;
          v11 = tex_map;
        }
      }
    }
    else
    {
      material_tex_C = a3->material_tex_C;
      if ( material_tex_C >= 0xF8u )
      {
        v17 = GetTexRenderMgrAddr(material_tex_C - 0xF8);
        GXLoadTexObj(&v17->m_Tex_obj_4, tex_map);
      }
      else
      {
        GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[material_tex_C], v11);
      }
    }
    GXSetTexCoordGen2(b, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
    GX_Queue_Int_To_5549E0(tex_map);
    ind_stagea = tbl_1117[::ind_stage];
    GXSetIndTexOrder(ind_stagea, b, tex_map);
    GXSetIndTexCoordScale_nullsub(ind_stagea, (GXIndTexScale)0, (GXIndTexScale)0);
    GXSetTevIndWarp(v5, ind_stagea, 1, 0, (GXIndTexMtxID)2);
    ++::tex_map;
    ++tex_coord;
    ++tev_stage;
    ++::ind_stage;
  }
  if ( v4->Refract_ratio_138 )
  {
    if ( g_pShdMng )
    {
      ShadowCastSetup(v6, v4);
      materialSetup(v6, a2, (GXTevColorArg)0, (GXTevAlphaArg)0);
      light_ptr_0 = g_pShdMng->light_ptr_0;
      switch ( g_pShdMng->light_ptr_0->MoveFree_78.Lit04.Kind )
      {
        case 1u:
          GX_QueueDwordCommand4((light_ptr_0->MoveFree_78.Lit04.Flag & 4 | 0x50u) >> 2);
          break;
        case 2u:
          GX_QueueDwordCommand4((light_ptr_0->MoveFree_78.Lit04.Flag & 4 | 0x40u) >> 2);
          break;
        case 3u:
          GX_QueueDwordCommand4((light_ptr_0->MoveFree_78.Lit04.Flag & 4 | 0x58u) >> 2);
          break;
        case 4u:
          GX_QueueDwordCommand4((light_ptr_0->MoveFree_78.Lit04.Flag & 4 | 0x48u) >> 2);
          break;
        default:
          break;
      }
    }
    else
    {
      materialSetup(v6, a2, (GXTevColorArg)0xA, (GXTevAlphaArg)5);
      GX_QueueDwordCommand4(0xF);
    }
    if ( (v4->be_flag_4 & 0x1000000) != 0 )
    {
      GlobalIlluminationSetup(v6, (a2->modelData_addr_C->flag_20 >> 0x1D) & 1);
      GXEnqueueCommand(1);
    }
    else
    {
      GXEnqueueCommand(0);
    }
    v19 = cTevStage::getID::tbl[tev_stage];
    tex_mapd.r = v4->Refract_ratio_138;
    tex_mapd.g = tex_mapd.r;
    tex_mapd.b = tex_mapd.r;
    tex_mapd.a = tex_mapd.r;
    *(_QWORD *)&ab[2][0] = 0x100000000LL;
    *(_QWORD *)&ab[2][2] = 0x300000002LL;
    GXSetTevKColor(SLODWORD(ab[2][tev_kcolor]), tex_mapd);
    *(_QWORD *)&ab[2][0] = 0xD0000000CLL;
    *(_QWORD *)&ab[2][2] = 0xF0000000ELL;
    GXSetTevKColorSel(v19, SLODWORD(ab[2][tev_kcolor]));
    *(_QWORD *)&ab[2][0] = 0x1D0000001CLL;
    *(_QWORD *)&ab[2][2] = 0x1F0000001ELL;
    GXSetTevKAlphaSel(v19, SLODWORD(ab[2][tev_kcolor]));
    ++tev_kcolor;
    GX_Queue_Int_To_554940(v19);
    GXSetTevOrder(v19, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
    GXSetTevColorIn_nullsub(v19, (GXTevColorArg)2, (GXTevColorArg)0, (GXTevColorArg)0xE, (GXTevColorArg)0xF);
    GXSetTevColorOp(v19, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXSetTevAlphaIn_nullsub(v19, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)0);
    GXSetTevAlphaOp(v19, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    ++tev_stage;
    specularSetup(v6, a2, 0);
    bumpSetup(v6, a2);
    if ( (v6->flag_B & 4) != 0 )
    {
      alphaSetup(v4, v6, a2, 0);
      GXQueueBlendCommand(1);
    }
    else
    {
      GXQueueBlendCommand(0);
    }
  }
  else
  {
    specularSetup(v6, a2, 0);
    bumpSetup(v6, a2);
    GX_QueueDwordCommand4(0xE);
  }
  v20 = cTevStage::getID::tbl[tev_stage];
  GXSetTevOrder(v20, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
  GXSetTevColorIn_nullsub(v20, (GXTevColorArg)0xF, (GXTevColorArg)0xF, (GXTevColorArg)0xF, (GXTevColorArg)0);
  switch ( v4->TevScaleGroup_12D )
  {
    case 0u:
    case 1u:
      if ( !gxCsScale[v4->TevScaleGroup_12D] )
        goto LABEL_48;
      if ( gxCsScale[v4->TevScaleGroup_12D] == 1 )
        goto LABEL_47;
      if ( gxCsScale[v4->TevScaleGroup_12D] != 2 )
        goto LABEL_48;
      goto LABEL_46;
    case 5u:
LABEL_47:
      v21 = 1;
      break;
    case 6u:
LABEL_46:
      v21 = 2;
      break;
    default:
LABEL_48:
      v21 = 0;
      break;
  }
  GXSetTevColorOp(v20, (GXTevOp)0, (GXTevBias)0, v21, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub(v20, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)0);
  GXSetTevAlphaOp(v20, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  ++tev_stage;
  if ( v21 )
  {
    v22 = v21 - 1;
    if ( v22 )
    {
      if ( v22 != 1 )
        goto LABEL_56;
      v23 = 4.0;
    }
    else
    {
      v23 = 2.0;
    }
  }
  else
  {
    v23 = 1.0;
  }
  transT = v23;
  GX_Queue_Float_Command(transT);
LABEL_56:
  GXSetNumTevStages(tev_stage);
  GXSetNumTexGens(tex_coord);
  GXSetNumIndStages(::ind_stage);
  v24 = v4->Shader_type_136 == 1;
  GX_QueueByteCommand((a2->modelData_addr_C->flag_20 & 0x40000000) != 0);
  if ( !v4->Refract_ratio_138 )
  {
    v25 = 2 * v24 + 0xB;
    return GXQueueRenderCommand(v25);
  }
  if ( (a2->texanm_info_E8.flg_0 & 1) == 0 )
  {
    v25 = 2 * v24 + 0xF;
    return GXQueueRenderCommand(v25);
  }
  if ( (dword_86E0D4 & 2) != 0 )
    return GXQueueRenderCommand(2 * v24 + 0x17);
  else
    return GXQueueRenderCommand(2 * v24 + 0x13);
}
// D2CE: using guessed type int __cdecl j___GXSetIndirectMask_nullsub(_DWORD);
// 815814: using guessed type GXIndTexStageID tbl_1117[4];
// 815840: using guessed type float mul_x_1275;
// 815844: using guessed type float mul_y_1276;
// 86E0D0: using guessed type int tev_stage;
// 86E0D4: using guessed type int dword_86E0D4;
// 86E10C: using guessed type int tex_map;
// 86E110: using guessed type int tex_coord;
// 86E124: using guessed type int tev_kcolor;
// 86E26C: using guessed type int tev_reg;
// 86E354: using guessed type int ind_stage;

//======================================================================
// GetEfbTex
// FO: 0x002E8210 | RVA: 0x002E8E10 | VA: 0x006E8E10 | address: VERIFIED
// 1.1.0 FO: 0x002E8B70 | RVA: 0x002E9770 | VA: 0x006E9770 | code: same
// called by: commonModelTrans
//======================================================================
void *__cdecl GetEfbTex(cModel *a1)
{
  void *result; // eax
  void *v2; // esi
  float v3; // [esp+Ch] [ebp-4h]
  float v4; // [esp+Ch] [ebp-4h]

  result = (void *)GetDrawTmpBufAddr(5);
  v2 = result;
  if ( result )
  {
    if ( a1->Refract_ratio_138 )
    {
      GXSetTexCopySrc(0, 0, (int)Screen.width, (int)Screen.height);
    }
    else
    {
      v3 = g_rateHeight * 448.0;
      v4 = 448.0 * (v3 - (double)(unsigned int)dwBackBufferHeight) / (v3 * 2.0);
      if ( v4 > 0.0 )
        v4 = 0.0;
      GXSetTexCopySrc(0, 0, (int)Screen.width, (int)(2.0 * v4 + Screen.height));
    }
    GXSetTexCopyDst(
      (unsigned int)(__int64)Screen.width >> 1,
      (int)((double)((unsigned int)(__int64)Screen.height >> 1) - 56.0),
      (GXTexFmt)6,
      1);
    j_j_GXCopyTex(v2, 0, 0);
    GXPixModeSync_nullsub();
    GXInvalidateTexAll_nullsub();
    return (void *)j_j_GXInitTexObj(
                     &g_Get_tex_obj,
                     v2,
                     (unsigned int)(__int64)Screen.width >> 1,
                     (int)((double)((unsigned int)(__int64)Screen.height >> 1) - 56.0),
                     (GXTexFmt)6,
                     8,
                     0,
                     0,
                     0,
                     0x64);
  }
  return result;
}
// CBDD3C: using guessed type float g_rateHeight;
// CEDA98: using guessed type int dwBackBufferHeight;

//======================================================================
// commonScreenMatSub
// FO: 0x002E8510 | RVA: 0x002E9110 | VA: 0x006E9110 | address: VERIFIED
// 1.1.0 FO: 0x002E8E70 | RVA: 0x002E9A70 | VA: 0x006E9A70 | code: same
// called by: commonScreenMat
//======================================================================
int __usercall commonScreenMatSub@<eax>(cModelInfo *a1@<eax>, cModel *a2)
{
  cModelInfo *v2; // esi
  double v3; // st7
  GLOBAL_WK *v4; // ebx
  double v5; // st6
  double v6; // st5
  uint16_t flg_0; // cx
  double v8; // rt0
  double v9; // st5
  double v10; // st7
  double scr_u_C; // st4
  double scr_v_10; // st4
  double v13; // rt1
  double v14; // st4
  double v15; // st4
  cModelData *modelData_addr_C; // edi
  float *pbptr_4D8C; // ecx
  __int64 v18; // rax
  unsigned int v19; // eax
  uint8_t *PrimBuff; // eax
  float *vertex_palette_offset2_30; // eax
  int i; // ebx
  FCV_HEADER *spd_addr_4; // eax
  uint32_t dst; // [esp+18h] [ebp-4h]

  v2 = a1;
  if ( !a1 )
    return 1;
  v3 = 2.0;
  v4 = pG;
  v5 = 2.0;
  v6 = 0.0;
  while ( 1 )
  {
    flg_0 = v2->texanm_info_E8.flg_0;
    if ( (flg_0 & 2) != 0 )
    {
      if ( ++v2->texanm_info_E8.anm_no_4 >= *((_BYTE *)v2->texanm_info_E8.pAnmTbl_1C + 1) )
        v2->texanm_info_E8.anm_no_4 = 0;
      v4 = pG;
    }
    if ( (v4->Flags_STOP_0_170 & SPF_ESP) == 0 && (flg_0 & 1) != 0 )
    {
      v2->texanm_info_E8.scr_u_C = v4->deltaTime_70 * v2->texanm_info_E8.scr_spd_u_14 + v2->texanm_info_E8.scr_u_C;
      v2->texanm_info_E8.scr_v_10 = pG->deltaTime_70 * v2->texanm_info_E8.scr_spd_v_18 + v2->texanm_info_E8.scr_v_10;
      v8 = v6;
      v9 = v3;
      v10 = v8;
      if ( v9 < v2->texanm_info_E8.scr_u_C )
      {
        scr_u_C = v2->texanm_info_E8.scr_u_C;
        do
          scr_u_C = scr_u_C - v5;
        while ( scr_u_C > v9 );
        v2->texanm_info_E8.scr_u_C = scr_u_C;
      }
      if ( v9 < v2->texanm_info_E8.scr_v_10 )
      {
        scr_v_10 = v2->texanm_info_E8.scr_v_10;
        do
          scr_v_10 = scr_v_10 - v5;
        while ( scr_v_10 > v9 );
        v2->texanm_info_E8.scr_v_10 = scr_v_10;
      }
      v13 = v9;
      v6 = v10;
      v3 = v13;
      if ( v6 > v2->texanm_info_E8.scr_u_C )
      {
        v14 = v2->texanm_info_E8.scr_u_C;
        do
          v14 = v14 + v5;
        while ( v14 < v6 );
        v2->texanm_info_E8.scr_u_C = v14;
      }
      if ( v6 > v2->texanm_info_E8.scr_v_10 )
      {
        v15 = v2->texanm_info_E8.scr_v_10;
        do
          v15 = v15 + v5;
        while ( v15 < v6 );
        v2->texanm_info_E8.scr_v_10 = v15;
      }
      v4 = pG;
    }
    modelData_addr_C = v2->modelData_addr_C;
    if ( modelData_addr_C->weight_palette_num_18 <= 1u
      && modelData_addr_C->weight_palette_num_extended_2A < 0x100u
      && (v2->be_flag_4 & 2) == 0
      && modelData_addr_C->nParts_19 == 1
      || (a2->be_flag_4 & 0x4000) != 0 )
    {
      goto LABEL_47;
    }
    if ( !v4->pPrim_4F18 )
      return 0;
    pbptr_4D8C = (float *)v4->Trans_184.pbptr_4D8C;
    v18 = (int)(((0xC * modelData_addr_C->vertex_num_38 + 0x1F) & 0xFFFFFFE0) + 0x1F);
    v19 = (unsigned int)pbptr_4D8C + (((BYTE4(v18) & 0x1F) + v18) & 0xFFFFFFE0);
    if ( &v4->pPrim_4F18[v4->nPrim_4F1C * (g_DblBufIdx_alt + 1)] < (uint8_t *)v19 )
      break;
    v4->Trans_184.pbptr_4D8C = (uint8_t *)v19;
    if ( !pbptr_4D8C )
      return 0;
    v2->CalcSk1_x_data_94[pG->DblBufIdx_24] = pbptr_4D8C;
    PrimBuff = GetPrimBuff((0xC * modelData_addr_C->normal_num_3A + 0x1F) & 0xFFFFFFE0);
    if ( !PrimBuff )
      return 0;
    v2->CalcSk1_x2_data_A0[pG->DblBufIdx_24] = (float *)PrimBuff;
    if ( modelData_addr_C->weight_palette_num_extended_2A < 0x100u )
      MakeWeightPalette(modelData_addr_C->weight_palette_offset_14, modelData_addr_C->weight_palette_num_18);
    else
      MakeWeightPaletteExt(
        (int)modelData_addr_C->weight_palette_offset_14,
        modelData_addr_C->weight_palette_num_extended_2A);
    vertex_palette_offset2_30 = modelData_addr_C->vertex_palette_offset2_30;
    if ( (v2->be_flag_4 & 2) != 0 )
    {
      dst = (uint32_t)v2->CalcSk1_x_data_94[pG->DblBufIdx_24];
      for ( i = 0; i < 5; ++i )
      {
        if ( !i )
          ResetShape(v2, dst);
        spd_addr_4 = (FCV_HEADER *)v2->shape_list_B0[i].spd_addr_4;
        if ( spd_addr_4 )
          CalculateShape_new(v2, v2->shape_list_B0[i].frame_0, spd_addr_4, dst);
      }
      vertex_palette_offset2_30 = (float *)dst;
    }
    CalcSk1_x(
      v2->CalcSk1_x_data_94[pG->DblBufIdx_24],
      vertex_palette_offset2_30,
      modelData_addr_C->CalcSk1_x_offset_48,
      modelData_addr_C->vertex_num_38);
    CalcSk1_x2(
      v2->CalcSk1_x2_data_A0[pG->DblBufIdx_24],
      &modelData_addr_C->normal_palette_offset2_34->x,
      modelData_addr_C->CalcSk1_x2_offset_4C,
      modelData_addr_C->normal_num_3A);
    v4 = pG;
    v5 = 2.0;
    v6 = 0.0;
    v3 = 2.0;
LABEL_47:
    v2 = v2->pList_14;
    if ( !v2 )
      return 1;
  }
  cLog::err_nullsubver(0, 0, "GetPrimBuff() : OVERFLOW");
  return 0;
}
// 86E35C: using guessed type int g_DblBufIdx_alt;

//======================================================================
// Render
// FO: 0x002E8900 | RVA: 0x002E9500 | VA: 0x006E9500 | address: VERIFIED
// 1.1.0 FO: 0x002E9260 | RVA: 0x002E9E60 | VA: 0x006E9E60 | code: same
// called by: WinMain
//======================================================================
void __cdecl Render()
{
  CAMERA v0; // [esp+20h] [ebp-FCh] BYREF
  int v1; // [esp+118h] [ebp-4h]

  g_prev_add_tpl_addr = (TEXPalette *)0xFFFFFFFF;
  g_prev_tpl_addr = (TEXPalette *)0xFFFFFFFF;
  GXSetCurrentGXThread();
  if ( (pG->Flags_SYSTEM_0_54 & SYS_SCISSOR_ON) != 0 )
  {
    pG->Flags_STATUS_3_5028[0] |= STA_SCISSOR;
    SetScissorState();
  }
  cLightMgr::setFog(&LightMgr);
  GX_BackupInternalScalars_mb();
  ExecOt(0);
  SetDrawTmpBufType(0);
  ExecOt(1);
  SetDrawTmpBufType(0);
  ExecOt(2);
  SetDrawTmpBufType(0);
  ExecOt(3);
  SetDrawTmpBufType(0);
  ExecOt(4);
  SetDrawTmpBufType(0);
  ExecOt(5);
  SetDrawTmpBufType(0);
  ExecOt(6);
  SetDrawTmpBufType(0);
  ExecOt(7);
  SetDrawTmpBufType(0);
  GX_RestoreInternalScalars_mb();
  bio4_AddBgColor();
  ExecOt(8);
  ExecOt(9);
  ExecOt(0xA);
  ExecOt(0xB);
  ExecOt(0xC);
  ExecOt(0xD);
  ExecOt(0xE);
  ExecOt(0xF);
  ExecOt(0x10);
  ExecOt(0x11);
  ExecOt(0x12);
  pG->Flags_STATUS_3_5028[0] &= ~STA_SCISSOR;
  SetScissorState();
  GXDoPostProcess();
  ExecOt(0x13);
  qmemcpy(&v0, &pG->Camera_74, sizeof(v0));
  qmemcpy(&pG->Camera_74, &itemCamera, sizeof(pG->Camera_74));
  ExecOt(0x14);
  qmemcpy(&pG->Camera_74, &v0, sizeof(pG->Camera_74));
  v1 = 0;
  GXSetFog((GXFogType)0, 0.0, 0.0, ZNEAR, ZFAR, 0);
  ExecOt(0x15);
  if ( Filter09GetbUse() )
    Filter09Render(0);
  GXSetDrawSync_nullsub(0xADEB);
  GXSetDrawSyncCallback_nullsub();
  pG->Flags_SYSTEM_0_54 &= ~SYS_RENDER_END;
}
// 2865: using guessed type int __cdecl j_GXSetDrawSync_nullsub(_DWORD);

//======================================================================
// ThermoShaderSetup
// FO: 0x002E8B60 | RVA: 0x002E9760 | VA: 0x006E9760 | address: VERIFIED
// 1.1.0 FO: 0x002E94C0 | RVA: 0x002EA0C0 | VA: 0x006EA0C0 | code: same
// called by: shaderSetup
//======================================================================
int __cdecl ThermoShaderSetup(cModel *a1, cModelInfo *a2, cPolyHeader *a3)
{
  GXTevStageID v3; // esi
  int v4; // esi
  GXTexMapID v6; // [esp-2Ch] [ebp-88h]
  GXTexCoordID coord[8]; // [esp+18h] [ebp-44h]
  GXTexMapID map[8]; // [esp+38h] [ebp-24h]

  tev_stage = 0;
  tev_reg = 0;
  tev_kcolor = 0;
  tex_map = 0;
  tex_coord = 0;
  ind_stage = 0;
  GXSetAlphaCompare((GXCompare)4, 0, (GXAlphaOp)1, (GXCompare)4, 0xFFu);
  GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
  v3 = cTevStage::getID::tbl[tev_stage];
  map[7] = 7;
  coord[7] = 7;
  map[4] = 4;
  coord[4] = 4;
  coord[5] = 5;
  map[5] = 5;
  map[0] = 0;
  map[1] = 1;
  map[2] = 2;
  map[3] = 3;
  map[6] = 6;
  v6 = map[tex_map];
  coord[0] = 0;
  coord[1] = 1;
  coord[2] = 2;
  coord[3] = 3;
  coord[6] = 6;
  GXSetTevOrder(v3, coord[tex_coord], v6, (GXChannelID)4);
  GXSetTevColorIn_nullsub(v3, (GXTevColorArg)0xF, (GXTevColorArg)0xF, (GXTevColorArg)0xF, (GXTevColorArg)0xA);
  GXSetTevColorOp(v3, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub(v3, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
  GXSetTevAlphaOp(v3, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  ++tev_stage;
  ++tex_map;
  ++tex_coord;
  if ( (a3->flag_B & 4) != 0 )
  {
    alphaSetup(a1, a3, a2, 1);
    v4 = 0x19;
  }
  else
  {
    v4 = 0x18;
  }
  GXSetNumTevStages(tev_stage);
  GXSetNumTexGens(tex_coord);
  GXSetNumIndStages(ind_stage);
  GX_QueueByteCommand((a2->modelData_addr_C->flag_20 & 0x40000000) != 0);
  GXQueueRenderCommand(0x1B);
  return GX_QueueDwordCommand4(v4);
}
// 86E0D0: using guessed type int tev_stage;
// 86E10C: using guessed type int tex_map;
// 86E110: using guessed type int tex_coord;
// 86E124: using guessed type int tev_kcolor;
// 86E26C: using guessed type int tev_reg;
// 86E354: using guessed type int ind_stage;

//======================================================================
// shaderSetup
// FO: 0x002E8DA0 | RVA: 0x002E99A0 | VA: 0x006E99A0 | address: VERIFIED
// 1.1.0 FO: 0x002E9700 | RVA: 0x002EA300 | VA: 0x006EA300 | code: same
// called by: commonModelTrans
//======================================================================
int __cdecl shaderSetup(cModel *a1, cModelInfo *a2, cPolyHeader *a3, const float (*a4)[4])
{
  unsigned int v4; // edi
  int result; // eax
  uint8_t Shader_type_136; // al
  SHADOW_MNG *SelfShadowMng; // eax
  cModelInfo *v8; // edi
  GXTevStageID v9; // edi
  GXTevScale v10; // esi
  __int32 v11; // esi
  double v12; // st7
  GXTevColorArg v13; // [esp-4h] [ebp-18h]
  float v14; // [esp+0h] [ebp-14h]
  int v15; // [esp+10h] [ebp-4h]
  GXTevAlphaArg v16; // [esp+10h] [ebp-4h]

  v4 = 0;
  dword_86E0D4 = 0;
  GXQueueSimpleCommand();
  if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) != 0 )
    return ThermoShaderSetup(a1, a2, a3);
  Shader_type_136 = a1->Shader_type_136;
  if ( (Shader_type_136 == 1 || Shader_type_136 == 2) && a1->Refract_ratio_138 != 0xFF && (a2->be_flag_4 & 4) == 0 )
    return RefractShaderSetup(a1, a2, a3, a4);
  tev_stage = 0;
  tev_reg = 0;
  tev_kcolor = 0;
  tex_map = 0;
  tex_coord = 0;
  ind_stage = 0;
  v15 = 0;
  if ( (pG->Flags_STATUS_0_501C[0] & STA_SELF_SHADOW) == 0 || !isSelfUse )
    goto LABEL_17;
  if ( !g_SelfShdNum )
  {
LABEL_16:
    v4 = 0;
LABEL_17:
    if ( g_pShdMng )
    {
      ShadowCastSetup(a3, a1);
      v16 = 0;
      GX_Queue_Process_Int_Command(1);
    }
    else
    {
      v4 = 0xA;
      v16 = 5;
      GX_QueueDwordCommand4(0);
      GX_Queue_Process_Int_Command(0);
    }
    v13 = v4;
    v8 = a2;
    materialSetup(a3, a2, v13, v16);
    goto LABEL_21;
  }
  do
  {
    if ( GetSelfShadowMng(v4)->aliveModels_4[0] == a1 )
    {
      if ( v15 == 1 )
      {
        cLog::err_nullsubver(0, 0, "SelfShadowLight overlap!!");
        goto LABEL_20;
      }
      v15 = 1;
      SelfShadowMng = GetSelfShadowMng(v4);
      SelfShadowSetup(a3, a1, SelfShadowMng);
      GX_Queue_Process_Int_Command(2);
      materialSetup(a3, a2, (GXTevColorArg)0, (GXTevAlphaArg)0);
      GX_QueueDwordCommand4(1);
    }
    ++v4;
  }
  while ( v4 < g_SelfShdNum );
  if ( !v15 )
    goto LABEL_16;
LABEL_20:
  v8 = a2;
LABEL_21:
  if ( (a3->flag_B & 0x80u) == 0 )
  {
    specularSetup(a3, v8, 0);
    bumpSetup(a3, v8);
  }
  else
  {
    specularSetup2(a3);
    dword_86E0D4 |= 4u;
  }
  if ( (a1->be_flag_4 & 0x1000000) != 0 )
  {
    GlobalIlluminationSetup(a3, (v8->modelData_addr_C->flag_20 >> 0x1D) & 1);
    GXEnqueueCommand(1);
  }
  else
  {
    GXEnqueueCommand(0);
  }
  if ( (a3->flag_B & 4) != 0 )
  {
    alphaSetup(a1, a3, v8, 0);
    GXQueueBlendCommand(1);
  }
  else
  {
    GXQueueBlendCommand(0);
  }
  v9 = cTevStage::getID::tbl[tev_stage];
  GXSetTevOrder(v9, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
  GXSetTevColorIn_nullsub(v9, (GXTevColorArg)0xF, (GXTevColorArg)0xF, (GXTevColorArg)0xF, (GXTevColorArg)0);
  switch ( a1->TevScaleGroup_12D )
  {
    case 0u:
    case 1u:
      if ( !gxCsScale[a1->TevScaleGroup_12D] )
        goto LABEL_38;
      if ( gxCsScale[a1->TevScaleGroup_12D] == 1 )
        goto LABEL_37;
      if ( gxCsScale[a1->TevScaleGroup_12D] != 2 )
        goto LABEL_38;
      goto LABEL_36;
    case 5u:
LABEL_37:
      v10 = 1;
      break;
    case 6u:
LABEL_36:
      v10 = 2;
      break;
    default:
LABEL_38:
      v10 = 0;
      break;
  }
  GXSetTevColorOp(v9, (GXTevOp)0, (GXTevBias)0, v10, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub(v9, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)0);
  GXSetTevAlphaOp(v9, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  ++tev_stage;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 != 1 )
        goto LABEL_46;
      v12 = 4.0;
    }
    else
    {
      v12 = 2.0;
    }
  }
  else
  {
    v12 = 1.0;
  }
  v14 = v12;
  GX_Queue_Float_Command(v14);
LABEL_46:
  GXSetNumTevStages(tev_stage);
  GXSetNumTexGens(tex_coord);
  GXSetNumIndStages(ind_stage);
  GX_QueueByteCommand((a2->modelData_addr_C->flag_20 & 0x40000000) != 0);
  result = dword_86E0D4;
  switch ( dword_86E0D4 )
  {
    case 0:
    case 2:
      result = GXQueueRenderCommand(0);
      break;
    case 1:
      result = GXQueueRenderCommand(2);
      break;
    case 3:
      result = GXQueueRenderCommand(4);
      break;
    case 4:
    case 6:
      result = GXQueueRenderCommand(1);
      break;
    case 5:
      result = GXQueueRenderCommand(3);
      break;
    case 7:
      result = GXQueueRenderCommand(5);
      break;
    default:
      return result;
  }
  return result;
}
// 81487C: using guessed type int isSelfUse;
// 86CC54: using guessed type int g_SelfShdNum;
// 86E0D0: using guessed type int tev_stage;
// 86E0D4: using guessed type int dword_86E0D4;
// 86E10C: using guessed type int tex_map;
// 86E110: using guessed type int tex_coord;
// 86E124: using guessed type int tev_kcolor;
// 86E26C: using guessed type int tev_reg;
// 86E354: using guessed type int ind_stage;

//======================================================================
// commonScreenMat
// FO: 0x002E9250 | RVA: 0x002E9E50 | VA: 0x006E9E50 | address: VERIFIED
// 1.1.0 FO: 0x002E9BB0 | RVA: 0x002EA7B0 | VA: 0x006EA7B0 | code: same
// called by: MirrorDraw2, ModelTrans, ProcShadowScrModel, TexRenderModAddOt, TexRenderModAddOtMirror
//======================================================================
BOOL __cdecl commonScreenMat(cModel *a1)
{
  UNIT_BE_FLAG be_flag_4; // eax
  BOOL result; // eax
  cModelInfo *pShadowModelInfo_160; // eax

  be_flag_4 = a1->be_flag_4;
  result = 0;
  if ( (be_flag_4 & 1) != 0 && (be_flag_4 & 2) != 0 && (be_flag_4 & 4) != 0 )
  {
    calcWeightMat(a1);
    if ( commonScreenMatSub(a1->pModelInfo_15C, a1) )
    {
      pShadowModelInfo_160 = a1->pShadowModelInfo_160;
      if ( !pShadowModelInfo_160 || commonScreenMatSub(pShadowModelInfo_160, a1) )
        return 1;
    }
  }
  return result;
}

//======================================================================
// commonModelTrans
// FO: 0x002E92C0 | RVA: 0x002E9EC0 | VA: 0x006E9EC0 | address: VERIFIED
// 1.1.0 FO: 0x002E9C20 | RVA: 0x002EA820 | VA: 0x006EA820 | code: same
// called by: ModelRender, make_shadow_texture
//======================================================================
void __cdecl commonModelTrans(cModel *pMod, cModelInfo *a2, const float (*a3)[4], char a4)
{
  cModel *v4; // ebx
  cModelInfo *v5; // esi
  uint8_t id_100; // al
  Flags_STATUS_1 v7; // eax
  SHADOW_MNG *CastShadowMngPtr; // eax
  cLight *light_ptr_0; // edi
  int v10; // eax
  UNIT_BE_FLAG be_flag_4; // ecx
  uint8_t Shader_type_136; // al
  cModelData *modelData_addr_C; // edi
  cParts *PartsPtr; // eax
  unsigned __int8 *uv_palette_offset_10; // ebx
  unsigned __int8 *color_palette_offset_C; // esi
  float *v17; // ecx
  TEXPalette *tpl_addr_10; // ecx
  uint32_t desc_num_4; // eax
  uint32_t v20; // esi
  TEXDescriptor *v21; // eax
  TEXHeader *textureHeader; // eax
  GXBool v23; // bl
  uint8_t *v24; // eax
  int v25; // edx
  unsigned __int8 *v26; // eax
  cModel *v27; // edi
  cModelInfo *v28; // esi
  TEXPalette *v29; // edx
  bool v30; // c3
  GXColor v31; // ecx
  cPolyHeader *v32; // ebx
  double v33; // st7
  float min_lod; // [esp+0h] [ebp-128h]
  float max_lod; // [esp+4h] [ebp-124h]
  float yS; // [esp+10h] [ebp-118h]
  float zS; // [esp+14h] [ebp-114h]
  int v38; // [esp+28h] [ebp-100h]
  char do_edge_lod; // [esp+30h] [ebp-F8h]
  TRANS *p_Trans_184; // [esp+34h] [ebp-F4h]
  int v41; // [esp+38h] [ebp-F0h]
  GXTexFilter min_filt; // [esp+40h] [ebp-E8h]
  uint8_t *min_filta; // [esp+40h] [ebp-E8h]
  GXTexFilter min_filtb; // [esp+40h] [ebp-E8h]
  GXColor mat_color; // [esp+44h] [ebp-E4h]
  GXColor mat_colora; // [esp+44h] [ebp-E4h]
  float mat_colorb; // [esp+44h] [ebp-E4h]
  GXColor mat_colorc; // [esp+44h] [ebp-E4h]
  GXTexObj *obj; // [esp+48h] [ebp-E0h]
  float xS; // [esp+4Ch] [ebp-DCh] BYREF
  cModelInfo *pList_14; // [esp+50h] [ebp-D8h]
  float xPose[3][4]; // [esp+54h] [ebp-D4h] BYREF
  float src[3][4]; // [esp+84h] [ebp-A4h] BYREF
  float ab[3][4]; // [esp+B4h] [ebp-74h] BYREF
  float m[3][4]; // [esp+E4h] [ebp-44h] BYREF
  int v56; // [esp+114h] [ebp-14h]
  int v57; // [esp+118h] [ebp-10h]
  int v58; // [esp+11Ch] [ebp-Ch]
  int v59; // [esp+120h] [ebp-8h]

  v4 = pMod;
  v5 = a2;
  pList_14 = a2;
  p_Trans_184 = &pG->Trans_184;
  if ( !flagR101Ev30Ganado || pG->curRoomId_4FAC != 0x101 || a2->tpl_addr_10->desc_num_4 != 0xFFFFFFFF )
  {
    GX_QueueByteCommand2(0);
    if ( dword_86E360 && (BYTE *)a2->modelData_addr_C == __ItemGetSonchouHouseKeyModelAddr() )
      GX_QueueByteCommand2(1u);
    if ( pG->curRoomId_4FAC == 0x332 )
    {
      id_100 = pMod->id_100;
      if ( id_100 == 0x31 || id_100 == 0x16 )
        GX_QueueByteCommand2(2u);
    }
    if ( Item_Magnum_Flag && pMod == Item_Obj_Addr )
      GX_QueueByteCommand2(3u);
    g_pShdMng = 0;
    if ( (pG->Flags_STATUS_2_5024[0] & STA_USE_SHADOW_LIGHT) != 0
      && (pMod->be_flag_4 & 0x2000000) != 0
      && (pG->Flags_DISP_0_58 & DPF_CAST_SHADOW) == 0 )
    {
      v7 = pG->Flags_STATUS_1_5020[0];
      if ( (v7 & STA_USE_CAST_SHADOW) != 0 && (v7 & STA_PROC_SHD_TEX) == 0 )
      {
        CastShadowMngPtr = GetCastShadowMngPtr(pMod);
        g_pShdMng = CastShadowMngPtr;
        if ( CastShadowMngPtr )
        {
          light_ptr_0 = CastShadowMngPtr->light_ptr_0;
          LOBYTE(v10) = RoomGetTplAddr(CastShadowMngPtr->light_ptr_0->MoveFree_78.Lit01.Col.a, (uint32_t *)&xS);
          if ( !v10 )
          {
            cLog::err_nullsubver(0, 0, "SHADOW_CAST : TEX_ID[%x] no data", light_ptr_0->MoveFree_78.Lit01.Col.a);
            g_pShdMng = 0;
          }
          if ( cLightInfo::getLightNum(&pMod->LightInfo_164) >= 8 )
            g_pShdMng = 0;
        }
      }
    }
    v38 = 0;
    v41 = 0;
    if ( a2 )
    {
      while ( (pG->Flags_STATUS_1_5020[0] & STA_PROC_SHD_TEX) == 0 && v4->ot_type_12F == 7 )
      {
        if ( (v4->be_flag_4 & 0x8000000) != 0 )
        {
          if ( (v5->be_flag_4 & 0x40) != 0 )
            break;
          v5 = v5->pList_14;
          pList_14 = v5;
        }
        else
        {
          if ( (v5->be_flag_4 & 0x40) == 0 )
            break;
          v5 = v5->pList_14;
          pList_14 = v5;
        }
LABEL_114:
        if ( !v5 )
          goto LABEL_115;
      }
      if ( (v5->be_flag_4 & 0x20) != 0 )
      {
        GXSetChanMatColor((GXChannelID)4, v5->color_8C);
      }
      else
      {
        if ( v41 != 1 )
          goto LABEL_37;
        GXSetChanMatColor((GXChannelID)4, v4->pModelInfo_15C->color_8C);
      }
      v41 = 1;
LABEL_37:
      be_flag_4 = v5->be_flag_4;
      if ( (be_flag_4 & 8) != 0 )
      {
        if ( !v38 )
        {
          Shader_type_136 = v4->Shader_type_136;
          if ( (Shader_type_136 == 1 || Shader_type_136 == 2) && (be_flag_4 & 4) == 0 )
          {
            v38 = 1;
            GetEfbTex(v4);
          }
        }
        modelData_addr_C = v5->modelData_addr_C;
        mat_color = (GXColor)modelData_addr_C;
        if ( (v4->be_flag_4 & 0x4000) != 0 )
        {
          PSMTXConcat(v4->mat_C, v5->mat_5C, m);
        }
        else if ( modelData_addr_C->weight_palette_num_18 > 1u
               || modelData_addr_C->weight_palette_num_extended_2A >= 0x100u
               || (v5->be_flag_4 & 2) != 0
               || modelData_addr_C->nParts_19 != 1 )
        {
          PSMTXConcat(v4->childParts_F4->mat_C, v5->mat_5C, m);
        }
        else
        {
          PartsPtr = cModel::getPartsPtr(v4, *(unsigned __int8 *)modelData_addr_C->offset_offset_0);
          PSMTXConcat(PartsPtr->mat_C, v5->mat_5C, m);
        }
        PSMTXConcat(a3, m, ab);
        PSMTXInverse(ab, src);
        PSMTXTranspose(src, xPose);
        GXLoadPosMtxImm(ab, 0);
        GXLoadNrmMtxImm(xPose, 0);
        GXSetCurrentMtx(0);
        uv_palette_offset_10 = (unsigned __int8 *)modelData_addr_C->uv_palette_offset_10;
        GXClearVtxDesc();
        GXSetVtxDesc(GX_VA_POS, (GXAttrType)3);
        GXSetVtxDesc(GX_VA_NRM, (GXAttrType)3);
        GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)3);
        if ( (modelData_addr_C->flag_20 & 0x20000000) != 0 )
          GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)1, 0);
        else
          GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)3, 0xEu);
        if ( (modelData_addr_C->flag_20 & 0x80000000) == 0 )
        {
          GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)2, 0xFu);
        }
        else
        {
          color_palette_offset_C = (unsigned __int8 *)modelData_addr_C->color_palette_offset_C;
          GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)3, 8u);
          GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)3);
          GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
          GXSetArray(GX_VA_CLR0, color_palette_offset_C, 4u);
          v5 = pList_14;
        }
        GXSetArray(GX_VA_TEX0, uv_palette_offset_10, 4u);
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, modelData_addr_C->vertex_frac_28);
        if ( (pMod->be_flag_4 & 0x4000) != 0
          || modelData_addr_C->weight_palette_num_18 <= 1u
          && modelData_addr_C->weight_palette_num_extended_2A < 0x100u
          && (v5->be_flag_4 & 2) == 0
          && modelData_addr_C->nParts_19 == 1 )
        {
          GXSetArray(GX_VA_POS, modelData_addr_C->vertex_palette_offset2_30, 8u);
          if ( (modelData_addr_C->flag_20 & 0x20000000) != 0 )
            GXSetArray(GX_VA_NRM, modelData_addr_C->normal_palette_offset2_34, 4u);
          else
            GXSetArray(GX_VA_NRM, modelData_addr_C->normal_palette_offset2_34, 8u);
        }
        else
        {
          GXSetArray(GX_VA_POS, v5->CalcSk1_x_data_94[pG->DblBufIdx_24], 6u);
          v17 = v5->CalcSk1_x2_data_A0[pG->DblBufIdx_24];
          if ( (modelData_addr_C->flag_20 & 0x20000000) != 0 )
            GXSetArray(GX_VA_NRM, v17, 3u);
          else
            GXSetArray(GX_VA_NRM, v17, 6u);
        }
        if ( pMod->CullMode_135 )
        {
          if ( pMod->CullMode_135 == 1 )
          {
            GXSetCullMode((GXCullMode)2);
          }
          else if ( pMod->CullMode_135 == 2 )
          {
            GXSetCullMode((GXCullMode)0);
          }
        }
        else
        {
          GXSetCullMode((GXCullMode)1);
        }
        tpl_addr_10 = v5->tpl_addr_10;
        if ( g_prev_add_tpl_addr != tpl_addr_10 || g_prev_tpl_addr != v5->add_tpl_addr_12C )
        {
          desc_num_4 = tpl_addr_10->desc_num_4;
          v20 = 0;
          if ( desc_num_4 + pList_14->add_tpl_num_128 )
          {
            obj = p_Trans_184->TexObj_2E8C;
            do
            {
              if ( desc_num_4 )
              {
                if ( v20 >= desc_num_4 )
                  v21 = TEXGet(pList_14->add_tpl_addr_12C, v20 - desc_num_4);
                else
                  v21 = TEXGet(tpl_addr_10, v20);
              }
              else
              {
                v21 = TEXGet(pList_14->add_tpl_addr_12C, v20);
              }
              if ( (modelData_addr_C->flag_20 & 0x80000000) != 0 )
              {
                v21->textureHeader->wrap_t_10 = 1;
                v21->textureHeader->wrap_s_C = 1;
              }
              textureHeader = v21->textureHeader;
              if ( textureHeader->min_lod_21 == textureHeader->max_lod_22 )
              {
                v23 = 0;
                min_filt = 1;
              }
              else
              {
                v23 = 1;
                min_filt = 5;
              }
              if ( aniso )
                do_edge_lod = 1;
              else
                do_edge_lod = textureHeader->do_edge_lod_20;
              GXInitTexObj_0(
                obj,
                textureHeader->imgdata_8,
                textureHeader->w_2,
                textureHeader->h_0,
                textureHeader->format_4,
                textureHeader->wrap_s_C,
                textureHeader->wrap_t_10,
                v23);
              if ( v23 == 1 )
              {
                LODWORD(xS) = ::min_lod;
                max_lod = (float)::max_lod;
                min_lod = (float)::min_lod;
                GXInitTexObjLOD_nullsub(
                  obj,
                  min_filt,
                  (GXTexFilter)1,
                  min_lod,
                  max_lod,
                  lod_bias,
                  0,
                  do_edge_lod,
                  aniso);
              }
              tpl_addr_10 = pList_14->tpl_addr_10;
              desc_num_4 = tpl_addr_10->desc_num_4;
              ++obj;
              ++v20;
            }
            while ( v20 < desc_num_4 + pList_14->add_tpl_num_128 );
          }
          v24 = pMod->field_31C;
          min_filta = v24;
          if ( v24 )
          {
            v25 = 0;
            v26 = v24 + 1;
            if ( *pMod->field_31C )
            {
              do
              {
                qmemcpy(
                  &p_Trans_184->TexObj_2E8C[*v26],
                  &p_Trans_184->TexObj_2E8C[v26[1]],
                  sizeof(p_Trans_184->TexObj_2E8C[*v26]));
                ++v25;
                v26 += 2;
              }
              while ( v25 < *min_filta );
            }
          }
        }
        v27 = pMod;
        v28 = pList_14;
        v29 = pList_14->tpl_addr_10;
        v30 = 1.0 == pMod->scale_AC.x;
        g_prev_tpl_addr = pList_14->add_tpl_addr_12C;
        v31 = (GXColor)*(unsigned __int16 *)(*(_DWORD *)&mat_color + 0x1A);
        v32 = *(cPolyHeader **)(*(_DWORD *)&mat_color + 0x1C);
        g_prev_add_tpl_addr = v29;
        mat_colora = v31;
        if ( v30 && 1.0 == pMod->scale_AC.y && pMod->scale_AC.z == 1.0 )
        {
          updateMatrices(pMod->mat_C, specular_mat);
        }
        else
        {
          xS = 1.0 / pMod->scale_AC.z;
          zS = xS;
          xS = 1.0 / pMod->scale_AC.y;
          yS = xS;
          xS = 1.0 / pMod->scale_AC.x;
          PSMTXScale(m, xS, yS, zS);
          PSMTXConcat(m, pMod->mat_C, m);
          updateMatrices(m, specular_mat);
        }
        v56 = 0;
        v57 = 0;
        v58 = 0;
        v59 = 0;
        GXClearDisplayList_mb();
        if ( mat_colora )
        {
          LODWORD(xS) = a4 & 1;
          min_filtb = (GXTexFilter)mat_colora;
          while ( 1 )
          {
            shaderSetup(v27, v28, v32, ab);
            GXSetBlendMode(
              bl_1179[v28->blendSetNum_E0].mode,
              bl_1179[v28->blendSetNum_E0].src,
              bl_1179[v28->blendSetNum_E0].dst,
              bl_1179[v28->blendSetNum_E0].op);
            if ( xS == 0.0 )
            {
              mat_colorb = v27->invisible_factor2_158 * v27->invisible_factor_154 * v28->cModelInfo_field_E4;
              v33 = mat_colorb;
              if ( mat_colorb < 1.0 )
              {
                mat_colorc = v28->color_8C;
                mat_colorc.a = (int)(v33 * (double)HIBYTE(*(unsigned int *)&mat_colorc));
                GXSetChanMatColor((GXChannelID)4, mat_colorc);
              }
            }
            else
            {
              GXSetAlphaCompare((GXCompare)7, 0, (GXAlphaOp)1, (GXCompare)7, 0);
            }
            GXCallDisplayList(v32->buff_20, v32->buff_size_18);
            v32 = (cPolyHeader *)((char *)v32 + v32->buff_size_18 + 0x20);
            if ( tbl_1117[ind_stage] )
            {
              GXSetNumIndStages(0);
              GXSetTevDirect_nullsub((GXTevStageID)0);
              GXSetTevDirect_nullsub((GXTevStageID)1);
              GXSetTevDirect_nullsub((GXTevStageID)2);
              GXSetTevDirect_nullsub((GXTevStageID)3);
              GXSetTevDirect_nullsub((GXTevStageID)4);
              GXSetTevDirect_nullsub((GXTevStageID)5);
              GXSetTevDirect_nullsub((GXTevStageID)6);
              GXSetTevDirect_nullsub((GXTevStageID)7);
              GXSetTevDirect_nullsub((GXTevStageID)8);
            }
            if ( !--min_filtb )
              break;
            v27 = pMod;
          }
        }
        v4 = pMod;
        pList_14 = v28->pList_14;
        v5 = pList_14;
      }
      else
      {
        v5 = v5->pList_14;
        pList_14 = v5;
      }
      goto LABEL_114;
    }
LABEL_115:
    if ( (pG->Flags_STATUS_1_5020[0] & STA_PROC_SHD_TEX) == 0 && v4->pFsdTbl_308 && (v4->be_flag_4 & 0x10) != 0 )
      DrawFootShadow(v4);
    if ( (pG->Flags_STATUS_1_5020[0] & STA_PROC_SHD_TEX) == 0 && v4->ot_type_12F == 7 )
      v4->be_flag_4 |= 0x8000000u;
  }
}
// 2EA96B: variable 'v10' is possibly undefined
// 815814: using guessed type GXIndTexStageID tbl_1117[4];
// 86E354: using guessed type int ind_stage;
// 86E360: using guessed type int dword_86E360;
// 86E364: using guessed type int flagR101Ev30Ganado;
// 87B5B8: using guessed type char Item_Magnum_Flag;

//======================================================================
// ModelRender
// FO: 0x002E9EF0 | RVA: 0x002EAAF0 | VA: 0x006EAAF0 | address: VERIFIED
// 1.1.0 FO: 0x002EA850 | RVA: 0x002EB450 | VA: 0x006EB450 | code: same
// address taken by: ModelTrans, R004Main, TexRenderModAddOt
//======================================================================
void __cdecl ModelRender(cModel *pModel)
{
  uint8_t z_mode_12C; // al

  if ( 0.0 != pModel->invisible_factor2_158 * pModel->invisible_factor_154 )
  {
    GXSetAlphaCompare((GXCompare)7, 0, (GXAlphaOp)1, (GXCompare)7, 0);
    z_mode_12C = pModel->z_mode_12C;
    if ( z_mode_12C )
    {
      if ( z_mode_12C == 1 )
      {
        GXSetZMode(1, (GXCompare)3, 0);
      }
      else if ( z_mode_12C == 2 )
      {
        GXSetZMode(1, (GXCompare)7, 0);
      }
    }
    else
    {
      GXSetZMode(1, (GXCompare)3, 1);
    }
    CameraCurrentProjection();
    if ( (pModel->be_flag_4 & UNIT_BE_FLAG_SIMPLELIGHTING) != 0 )
    {
      GXSetNumChans(1u);
      GXSetChanCtrl((GXChannelID)0, 0, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)2, (GXAttnFn)2);
      GXSetChanCtrl((GXChannelID)2, 0, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)2, (GXAttnFn)2);
      GXSetChanAmbColor((GXChannelID)4, col64);
      GXSetChanMatColor((GXChannelID)4, pModel->pModelInfo_15C->color_8C);
    }
    else
    {
      LightSetModel(pModel);
    }
    if ( modeltransalphaupdate_1172 )
    {
      GXSetAlphaUpdate(1);
      GXSetDstAlpha(1, 0);
    }
    commonModelTrans(pModel, pModel->pModelInfo_15C, pG->Camera_74.v_mat_30, 0);
    if ( modeltransalphaupdate_1172 )
    {
      GXSetAlphaUpdate(0);
      GXSetDstAlpha(0, 0);
    }
    shaderReset();
  }
}
// 8158BC: using guessed type int modeltransalphaupdate_1172;

//======================================================================
// ModelTrans
// FO: 0x002EA070 | RVA: 0x002EAC70 | VA: 0x006EAC70 | address: VERIFIED
// 1.1.0 FO: 0x002EA9D0 | RVA: 0x002EB5D0 | VA: 0x006EB5D0 | code: same
// called by: ItemExamine::trans, SubScreenTask, Trans, emTrans, objTrans, sscrnModelTrans
//======================================================================
void __cdecl ModelTrans(cModel *a1)
{
  UNIT_BE_FLAG be_flag_4; // eax
  double v2; // st7
  cParts *v3; // edi
  cParts *v4; // edi
  OT_TYPE v5; // bx
  unsigned __int16 v6; // ax
  unsigned int v7; // edi
  cParts *PartsPtr; // eax
  cParts *v9; // edi
  cParts *v10; // edi
  cParts *v11; // edi
  cParts *v12; // edi
  Vec *p_a; // [esp-4h] [ebp-38h]
  uint16_t v14; // [esp-4h] [ebp-38h]
  Vec *p_world_70; // [esp-4h] [ebp-38h]
  float a4; // [esp+0h] [ebp-34h]
  float a4a; // [esp+0h] [ebp-34h]
  float a6; // [esp+4h] [ebp-30h]
  float v19; // [esp+8h] [ebp-2Ch]
  float v20; // [esp+8h] [ebp-2Ch]
  uint16_t no[2]; // [esp+18h] [ebp-1Ch]
  float ot_typea; // [esp+1Ch] [ebp-18h]
  OT_TYPE ot_type; // [esp+1Ch] [ebp-18h]
  float v24; // [esp+20h] [ebp-14h]
  float v25; // [esp+20h] [ebp-14h]
  Vec a; // [esp+24h] [ebp-10h] BYREF

  no[0] = 0xFFFF;
  if ( (pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) != 0 && (a1->be_flag_4 & 0x800) == 0 )
    return;
  be_flag_4 = a1->be_flag_4;
  if ( (be_flag_4 & 2) == 0 || (be_flag_4 & 4) == 0 )
    return;
  if ( (be_flag_4 & 0x1000) != 0 )
  {
    v2 = 999999.0;
    goto LABEL_16;
  }
  ot_typea = a1->LightInfo_164.Size_64.y * a1->LightInfo_164.Size_64.y
           + a1->LightInfo_164.Size_64.x * a1->LightInfo_164.Size_64.x
           + a1->LightInfo_164.Size_64.z * a1->LightInfo_164.Size_64.z;
  v24 = SQRTF(ot_typea);
  if ( a1->scale_AC.y == a1->scale_AC.x && a1->scale_AC.z == a1->scale_AC.x )
  {
    v2 = v24 * a1->scale_AC.x;
    goto LABEL_16;
  }
  if ( a1->scale_AC.y >= (double)a1->scale_AC.x )
  {
    if ( a1->scale_AC.z < (double)a1->scale_AC.y )
    {
      v2 = v24 * a1->scale_AC.y;
      goto LABEL_16;
    }
  }
  else if ( a1->scale_AC.z < (double)a1->scale_AC.x )
  {
    v2 = v24 * a1->scale_AC.x;
    goto LABEL_16;
  }
  v2 = a1->scale_AC.z * v24;
LABEL_16:
  v25 = v2;
  ot_type = OT_TYPE_MAX;
  switch ( a1->ot_type_12F )
  {
    case 0u:
      if ( a1->childParts_F4 )
      {
        PartsPtr = cModel::getPartsPtr(a1, 0);
        v20 = 1.0;
        a4a = v2;
        p_world_70 = &PartsPtr->world_70;
      }
      else
      {
        v20 = 1.0;
        a4a = v2;
        p_world_70 = &a1->pos_94;
      }
      v5 = OT_TYPE_MODEL;
      v7 = AddOtModelPosRadius(a1, (OT_FUNC *)ModelRender, p_world_70, a4a, 1u, v20);
      goto LABEL_24;
    case 1u:
      if ( a1->childParts_F4 )
      {
        v9 = cModel::getPartsPtr(a1, a1->LightInfo_164.PartsNo_52 - 1);
        PSMTXMultVecSR(v9->mat_C, &a1->LightInfo_164.Offset_58, &a);
        PSVECAdd(&a, &v9->world_70, &a);
        v5 = OT_TYPE_WORLD;
        v7 = AddOtWorldPosRadius(a1, (OT_FUNC *)ModelRender, &a, v25, 1u, 1.0);
      }
      else
      {
        v5 = OT_TYPE_WORLD;
        v7 = AddOtWorldPosRadius(a1, (OT_FUNC *)ModelRender, &a1->pos_94, v25, 1u, 1.0);
      }
      goto LABEL_24;
    case 2u:
      v10 = cModel::getPartsPtr(a1, a1->LightInfo_164.PartsNo_52 - 1);
      PSMTXMultVecSR(v10->mat_C, &a1->LightInfo_164.Offset_58, &a);
      PSVECAdd(&a, &v10->world_70, &a);
      a6 = v2;
      v14 = 4;
      goto LABEL_22;
    case 3u:
      v11 = cModel::getPartsPtr(a1, a1->LightInfo_164.PartsNo_52 - 1);
      PSMTXMultVecSR(v11->mat_C, &a1->LightInfo_164.Offset_58, &a);
      PSVECAdd(&a, &v11->world_70, &a);
      a6 = v2;
      v14 = 2;
      goto LABEL_22;
    case 4u:
      goto LABEL_21;
    case 5u:
      v12 = cModel::getPartsPtr(a1, a1->LightInfo_164.PartsNo_52 - 1);
      PSMTXMultVecSR(v12->mat_C, &a1->LightInfo_164.Offset_58, &a);
      PSVECAdd(&a, &v12->world_70, &a);
      v5 = OT_TYPE_EFFECT;
      v6 = AddOtDirect(OT_TYPE_EFFECT, a1, (OT_FUNC *)ModelRender, 0, 2u, v25, &a);
      goto LABEL_23;
    case 6u:
      v5 = OT_TYPE_ID_MODEL;
      v6 = AddOtDirect(OT_TYPE_ID_MODEL, a1, (OT_FUNC *)ModelRender, 1u, 1u, 0.0, 0);
      goto LABEL_23;
    case 7u:
      a1->be_flag_4 &= ~0x8000000u;
      if ( a1->childParts_F4 )
      {
        v3 = cModel::getPartsPtr(a1, a1->LightInfo_164.PartsNo_52 - 1);
        PSMTXMultVecSR(v3->mat_C, &a1->LightInfo_164.Offset_58, &a);
        PSVECAdd(&a, &v3->world_70, &a);
        v19 = 1.0;
        a4 = v2;
        p_a = &a;
      }
      else
      {
        v19 = 1.0;
        a4 = v2;
        p_a = &a1->pos_94;
      }
      ot_type = OT_TYPE_WORLD;
      *(_DWORD *)no = AddOtWorldPosRadius(a1, (OT_FUNC *)ModelRender, p_a, a4, 1u, v19);
      if ( *(_DWORD *)no != 0xFFFF )
      {
LABEL_21:
        v4 = cModel::getPartsPtr(a1, a1->LightInfo_164.PartsNo_52 - 1);
        PSMTXMultVecSR(v4->mat_C, &a1->LightInfo_164.Offset_58, &a);
        PSVECAdd(&a, &v4->world_70, &a);
        a6 = v2;
        v14 = 1;
LABEL_22:
        v5 = OT_TYPE_B;
        v6 = AddOtDirect(OT_TYPE_B, a1, (OT_FUNC *)ModelRender, v14, 2u, a6, &a);
LABEL_23:
        v7 = v6;
LABEL_24:
        if ( v7 != 0xFFFF )
        {
          if ( !commonScreenMat(a1) )
          {
            DeleteOtData(v5, v7);
            if ( a1->ot_type_12F == 7 )
              DeleteOtData(ot_type, no[0]);
          }
          if ( a1->kindid_12E )
            lightSetObj((cObj *)a1);
          else
            lightSetEm((cEm *)a1);
        }
      }
      break;
    default:
      cLog::err_nullsubver(0, 0, "ModelTrans() : OT_TYPE[%d] invalid.", a1->ot_type_12F);
      cLog::err_nullsubver(0, 0, "ModelTrans() : OT_TYPE not init.");
      break;
  }
}

//======================================================================
// emTrans
// FO: 0x002EA6D0 | RVA: 0x002EB2D0 | VA: 0x006EB2D0 | address: VERIFIED
// 1.1.0 FO: 0x002EB030 | RVA: 0x002EBC30 | VA: 0x006EBC30 | code: same
// called by: nobody found
//======================================================================
void __cdecl emTrans(cEm *pEm)
{
  bool v1; // zf

  if ( pEm == pPL )
  {
    v1 = (pG->Flags_DISP_0_58 & DPF_PL) == 0;
  }
  else if ( pEm == pSUB )
  {
    v1 = (pG->Flags_DISP_0_58 & DPF_SUBCHAR) == 0;
  }
  else
  {
    v1 = (pG->Flags_DISP_0_58 & DPF_EM) == 0;
  }
  if ( v1 )
    ModelTrans(pEm);
}

//======================================================================
// objTrans
// FO: 0x002EA740 | RVA: 0x002EB340 | VA: 0x006EB340 | address: VERIFIED
// 1.1.0 FO: 0x002EB0A0 | RVA: 0x002EBCA0 | VA: 0x006EBCA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl objTrans(cModel *pModel)
{
  bool v1; // zf

  if ( pModel->kindid_12E == 2 )
    v1 = (pG->Flags_DISP_0_58 & DPF_SCR) == 0;
  else
    v1 = (pG->Flags_DISP_0_58 & DPF_OBJ) == 0;
  if ( v1 )
    ModelTrans(pModel);
}

//======================================================================
// Trans
// FO: 0x002EA790 | RVA: 0x002EB390 | VA: 0x006EB390 | address: VERIFIED
// 1.1.0 FO: 0x002EB0F0 | RVA: 0x002EBCF0 | VA: 0x006EBCF0 | code: same
// called by: WinMain
//======================================================================
void __cdecl Trans()
{
  GLOBAL_WK *v0; // eax
  GLOBAL_WK *v1; // ecx
  cObj *m_pAlive_14; // esi
  cModel *v3; // eax
  bool v4; // zf
  cEm *pNext_8; // esi
  cSubChar *v6; // eax
  bool v7; // zf
  uint8_t *pbptr_4D8C; // [esp+0h] [ebp-4h]

  v0 = pG;
  pbptr_4D8C = pG->Trans_184.pbptr_4D8C;
  if ( (pG->Flags_DISP_0_58 & DPF_ESP) == 0 )
  {
    EspTrans();
    v0 = pG;
  }
  if ( (v0->Flags_DISP_0_58 & DPF_WATER) == 0 )
  {
    EspgenTrans();
    v0 = pG;
  }
  if ( (v0->Flags_DISP_0_58 & DPF_CTRL) == 0 )
    cCtrlMgr::trans(&CtrlMgr);
  ProcessTickGet(5u, "EspTrans");
  ShadowTrans();
  ProcessTickGet(5u, "ShadowTrans");
  ProcessTickGet(5u, "MirrorTrans");
  if ( (pG->Flags_DISP_0_58 & DPF_CLOTH) == 0 )
    ClothDraw();
  ProcessTickGet(5u, "ClothTrans");
  v1 = pG;
  if ( (pG->Flags_DISP_0_58 & DPF_FILTER) == 0 )
  {
    FilterTrans();
    v1 = pG;
  }
  if ( (v1->Flags_DISP_0_58 & (DPF_TEX_RENDER|DPF_ESP)) == 0 )
  {
    TransTexRenderMgr();
    v1 = pG;
  }
  m_pAlive_14 = ObjMgr.m_pAlive_14;
  while ( m_pAlive_14 )
  {
    v3 = m_pAlive_14;
    v4 = m_pAlive_14->kindid_12E == 2;
    m_pAlive_14 = (cObj *)m_pAlive_14->pNext_8;
    if ( v4 )
      v4 = (v1->Flags_DISP_0_58 & DPF_SCR) == 0;
    else
      v4 = (v1->Flags_DISP_0_58 & DPF_OBJ) == 0;
    if ( v4 )
    {
      ModelTrans(v3);
      v1 = pG;
    }
  }
  pNext_8 = EmMgr.m_pAlive_14;
  while ( pNext_8 )
  {
    v6 = (cSubChar *)pNext_8;
    pNext_8 = (cEm *)pNext_8->pNext_8;
    if ( v6 == (cSubChar *)pPL )
    {
      v7 = (v1->Flags_DISP_0_58 & DPF_PL) == 0;
    }
    else if ( v6 == pSUB )
    {
      v7 = (v1->Flags_DISP_0_58 & DPF_SUBCHAR) == 0;
    }
    else
    {
      v7 = (v1->Flags_DISP_0_58 & DPF_EM) == 0;
    }
    if ( v7 )
    {
      ModelTrans(v6);
      v1 = pG;
    }
  }
  ProcessTickGet(5u, "objTrans");
  DCStoreRangeNoSync_nullsub(pbptr_4D8C, pG->Trans_184.pbptr_4D8C - pbptr_4D8C);
}
// 6212: using guessed type int __cdecl j_DCStoreRangeNoSync_nullsub(_DWORD, _DWORD);

