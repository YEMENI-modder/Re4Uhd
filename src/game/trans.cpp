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
// call: __thiscall
//======================================================================
GXTevStageID cTevStage::getID(uint32_t *this)
{
  return cTevStage::getID::tbl[*this];
}

//======================================================================
// field_set_0_2E14B0
// FO: 0x002E0890 | RVA: 0x002E1490 | VA: 0x006E1490 | address: VERIFIED
// 1.1.0 FO: 0x002E11F0 | RVA: 0x002E1DF0 | VA: 0x006E1DF0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *field_set_0_2E14B0(uint32_t *this, int a2)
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
// call: __thiscall
//======================================================================
uint32_t *iterator_inc_2E14D0(uint32_t *this, int a2)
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
// call: __thiscall
//======================================================================
int field_get_0_2E14E0(void *this)
{
  return *(uint32_t *)this;
}

//======================================================================
// cIndTexStage::getID
// FO: 0x002E08D0 | RVA: 0x002E14D0 | VA: 0x006E14D0 | address: VERIFIED
// 1.1.0 FO: 0x002E1230 | RVA: 0x002E1E30 | VA: 0x006E1E30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
GXIndTexStageID cIndTexStage::getID(uint32_t *this)
{
  return tbl_1117[*this];
}

//======================================================================
// org_LoadTexObj
// FO: 0x002E08E0 | RVA: 0x002E14E0 | VA: 0x006E14E0 | address: VERIFIED
// 1.1.0 FO: 0x002E1240 | RVA: 0x002E1E40 | VA: 0x006E1E40 | code: same
// called by: nobody found
// call: void __usercall org_LoadTexObj(uint8_t a1@<al>, GXTexMapID a2@<esi>)
//======================================================================
void org_LoadTexObj(uint8_t a1, GXTexMapID id2)
{
  TexRenderMng *TexRenderMgrAddr;

  if ( a1 >= 0xF8u )
  {
    TexRenderMgrAddr = GetTexRenderMgrAddr(a1 - 0xF8);
    GXLoadTexObj(&TexRenderMgrAddr->m_Tex_obj_4, id2);
  }
  else
  {
    GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[a1], id2);
  }
}

//======================================================================
// lightSetEm
// FO: 0x002E0930 | RVA: 0x002E1530 | VA: 0x006E1530 | address: VERIFIED
// 1.1.0 FO: 0x002E1290 | RVA: 0x002E1E90 | VA: 0x006E1E90 | code: same
// called by: ModelTrans, TexRenderModAddOt
//======================================================================
void lightSetEm(cEm *pEm)
{
  bool flag;

  if ( (pEm->be_flag_4 & 3) == 3 )
  {
    if ( pEm == pPL )
    {
      flag = (pG->Flags_DISP_0_58 & DPF_PL) == 0;
    }
    else if ( pEm == pSUB )
    {
      flag = (pG->Flags_DISP_0_58 & DPF_SUBCHAR) == 0;
    }
    else
    {
      flag = (pG->Flags_DISP_0_58 & DPF_EM) == 0;
    }
    if ( flag )
      cLightMgr::setModel2(&LightMgr, pEm);
  }
}

//======================================================================
// lightSetObj
// FO: 0x002E09B0 | RVA: 0x002E15B0 | VA: 0x006E15B0 | address: VERIFIED
// 1.1.0 FO: 0x002E1310 | RVA: 0x002E1F10 | VA: 0x006E1F10 | code: same
// called by: ModelTrans
// call: void __usercall lightSetObj(cObj *pObj@<eax>)
//======================================================================
void lightSetObj(cObj *pObj)
{
  bool flag;

  if ( (pObj->be_flag_4 & 3) == 3 )
  {
    if ( pObj->kindid_12E == 2 )
      flag = (pG->Flags_DISP_0_58 & DPF_SCR) == 0;
    else
      flag = (pG->Flags_DISP_0_58 & DPF_OBJ) == 0;
    if ( flag )
      cLightMgr::setModel2(&LightMgr, pObj);
  }
}

//======================================================================
// calcWeightMat
// FO: 0x002E0A00 | RVA: 0x002E1600 | VA: 0x006E1600 | address: VERIFIED
// 1.1.0 FO: 0x002E1360 | RVA: 0x002E1F60 | VA: 0x006E1F60 | code: same
// called by: commonScreenMat
// call: __thiscall
//======================================================================
void calcWeightMat(cModel *this)
{
  cParts *childParts;
  int v3;
  float ab[3][4];
  float inv[3][4];

  PSMTXInverse(this->childParts_F4->mat_C, inv);
  childParts = this->childParts_F4;
  if ( childParts )
  {
    v3 = 0;
    do
    {
      PSMTXConcat(inv, childParts->mat_C, ab);
      PSMTXConcat(ab, childParts->mat_F8, pG->Trans_184.screen_mat_C[v3]);
      childParts = childParts->nextParts_F4;
      ++v3;
    }
    while ( childParts );
  }
}

//======================================================================
// MakeWeightPaletteExt
// FO: 0x002E0AB0 | RVA: 0x002E16B0 | VA: 0x006E16B0 | address: VERIFIED
// 1.1.0 FO: 0x002E1410 | RVA: 0x002E2010 | VA: 0x006E2010 | code: same
// called by: commonScreenMatSub
//======================================================================
int MakeWeightPaletteExt(int weight, int a2)
{
  int lCGetBaseRet;
  int v3;
  uint8_t *v4;
  int v5;
  int v6;
  double v7;
  float *v8;
  bool flag;
  TRANS *p_Trans;
  int v12;
  float v13;
  float *dest;
  float v15;
  float src[4];
  float v17;
  float v18;
  float v19;
  float v20;
  float v21;
  float v22;
  float v23;
  float v24;

  p_Trans = &pG->Trans_184;
  lCGetBaseRet = LCGetBase();
  v3 = 0;
  if ( a2 > 0 )
  {
    v4 = (uint8_t *)(weight + 6);
    dest = (float *)lCGetBaseRet;
    v12 = a2;
    do
    {
      bzero(src, 0x30u);
      v13 = 0.0;
      v5 = 0;
      if ( *(uint16_t *)v4 )
      {
        do
        {
          Byte2Float(&v4[v5 + 2], &v15);
          v6 = *(uint16_t *)v4;
          v15 = v15 * 0.009999999776482582;
          v7 = v13;
          if ( v5 == v6 - 1 )
            v15 = 1.0 - v7;
          v8 = p_Trans->screen_mat_C[*(uint16_t *)&v4[2 * v5 - 6]][0];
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
      flag = v12-- == 1;
      dest += 0xC;
    }
    while ( !flag );
  }
  return v3;
}

//======================================================================
// MakeWeightPalette
// FO: 0x002E0C80 | RVA: 0x002E1880 | VA: 0x006E1880 | address: VERIFIED
// 1.1.0 FO: 0x002E15E0 | RVA: 0x002E21E0 | VA: 0x006E21E0 | code: changed
// 1.0.6 code: src_106/game/trans.cpp
// called by: commonScreenMatSub
//======================================================================
int MakeWeightPalette(WEIGHT *weight, uint32_t a2)
{
  WEIGHT *weight2;
  float *v3;
  int v4;
  int v5;
  uint8_t *p_num;
  int v7;
  int v8;
  double v9;
  float *v10;
  float *v11;
  int v12;
  int v13;
  double v14;
  float *v15;
  float *v16;
  int v17;
  int v18;
  double v19;
  float *v20;
  float *v21;
  int v22;
  int v23;
  double v24;
  float *v25;
  float *v26;
  bool flag;
  float *v28;
  int v29;
  int num2;
  double v31;
  float *v32;
  float *v34;
  float v35;
  float v36;
  float v37;
  float v38;
  TRANS *p_Trans;
  float (*__attribute__((__org_typedef(ROMtx))) dest)[3]; // [esp+24h] [ebp-48h]
  float v41; // [esp+28h] [ebp-44h] BYREF
  int v42; // [esp+2Ch] [ebp-40h]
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

  weight2 = weight;
  p_Trans = &pG->Trans_184;
  v3 = (float *)LCGetBase();
  v4 = a2;
  v5 = 0;
  v34 = v3;
  v43 = 0;
  v42 = 0;
  if ( a2 >> 2 )
  {
    p_num = &weight->num_3;
    dest = (float (*)[3])v3;
    LODWORD(v38) = a2 >> 2;
    do
    {
      bzero(src, 0x30u);
      *(float *)&v44 = 0.0;
      v7 = 0;
      if ( *p_num )
      {
        do
        {
          Byte2Float(&weight2->wht_4[v7], &v35);
          v8 = *p_num;
          v35 = v35 * 0.009999999776482582;
          v9 = *(float *)&v44;
          if ( v7 == v8 - 1 )
            v35 = 1.0 - v9;
          v10 = p_Trans->screen_mat_C[weight2->id_0[v7]][0];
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
      if ( p_num[8] )
      {
        do
        {
          Byte2Float(&weight2[1].wht_4[v12], &v37);
          v13 = p_num[8];
          v37 = v37 * 0.009999999776482582;
          v14 = *(float *)&v44;
          if ( v12 == v13 - 1 )
            v37 = 1.0 - v14;
          v15 = p_Trans->screen_mat_C[weight2[1].id_0[v12]][0];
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
      if ( p_num[0x10] )
      {
        do
        {
          Byte2Float(&weight2[2].wht_4[v17], &v36);
          v18 = p_num[0x10];
          v36 = v36 * 0.009999999776482582;
          v19 = *(float *)&v44;
          if ( v17 == v18 - 1 )
            v36 = 1.0 - v19;
          v20 = p_Trans->screen_mat_C[weight2[2].id_0[v17]][0];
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
      if ( p_num[0x18] )
      {
        do
        {
          Byte2Float(&weight2[3].wht_4[v22], &v41);
          v23 = p_num[0x18];
          v41 = v41 * 0.009999999776482582;
          v24 = *(float *)&v44;
          if ( v22 == v23 - 1 )
            v41 = 1.0 - v24;
          v25 = p_Trans->screen_mat_C[weight2[3].id_0[v22]][0];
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
      weight2 += 4;
      p_num += 0x20;
      flag = LODWORD(v38)-- == 1;
      dest = (float (*)[3])(v26 + 0xC);
    }
    while ( !flag );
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
      if ( weight2->num_3 )
      {
        do
        {
          Byte2Float(&weight2->wht_4[v29], &v41);
          num2 = weight2->num_3;
          v41 = v41 * 0.009999999776482582;
          v31 = v38;
          if ( v29 == num2 - 1 )
            v41 = 1.0 - v31;
          v32 = p_Trans->screen_mat_C[weight2->id_0[v29]][0];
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
        while ( v29 < num2 );
      }
      PSMTXReorder((const float (*)[4])src, (float (*)[3])v28);
      ++weight2;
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
// call: __thiscall
//======================================================================
uint8_t *cTexChg::move(uint8_t *this, int a2)
{
  int v2;
  uint8_t *result;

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
uint8_t *TextureBlend(const cPolyHeader *polyHeader, GXTevColorArg c, GXTevAlphaArg d)
{
  int v3;
  GXTevStageID stage;
  GXTexMapID v5;
  GXTexCoordID v6;
  u32 v7;
  uint8_t *v8;
  bool flag;
  uint8_t *v10;
  uint8_t v11;
  TexRenderMng *TexRenderMgrAddr;
  int v13;
  int16_t v14;
  GXTevStageID stage2;
  uint8_t *v16;
  GXTexMapID v17;
  uint8_t *result;
  uint8_t v19;
  TexRenderMng *texRenderMng;
  GXTevRegID out_reg2;
  void (__cdecl **v22)(GXTexMapID); // esi
  int v23; // edx
  uint32_t v24[3]; // [esp+Ch] [ebp-C0h] BYREF
  u32 mtx; // [esp+18h] [ebp-B4h]
  int v26; // [esp+1Ch] [ebp-B0h]
  void (__cdecl **v27)(GXTexMapID); // [esp+20h] [ebp-ACh]
  uint8_t *v28; // [esp+24h] [ebp-A8h]
  int v29; // [esp+28h] [ebp-A4h]
  uint8_t *v30; // [esp+2Ch] [ebp-A0h]
  GXTexCoordID coord; // [esp+30h] [ebp-9Ch]
  uint8_t *v32; // [esp+34h] [ebp-98h]
  GXColor color; // [esp+38h] [ebp-94h]
  GXTevKColorID id[4]; // [esp+3Ch] [ebp-90h]
  GXTevKColorSel v35[4]; // [esp+4Ch] [ebp-80h]
  GXTevColorArg b[3]; // [esp+5Ch] [ebp-70h]
  GXTevAlphaArg v37[3]; // [esp+68h] [ebp-64h]
  GXTevRegID out_reg[3]; // [esp+74h] [ebp-58h]
  uint32_t v39[2]; // [esp+80h] [ebp-4Ch]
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

  stage = cTevStage::getID::tbl[tev_stage];
  v51 = 3;
  v53 = 5;
  map = 0;
  v49 = 1;
  v50 = 2;
  sel = 4;
  v54 = 6;
  v55 = 7;
  v5 = *((uint32_t *)&map + tex_map);
  map = 0;
  v50 = 2;
  sel = 4;
  v54 = 6;
  v55 = 7;
  v6 = *((uint32_t *)&map + tex_coord);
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
  v8 = *(uint8_t **)(v3 + 0xF0);
  v29 = v3;
  v24[0] = GX_SetDepthTest;
  v24[1] = GXQueueCommand;
  v24[2] = GXCommandQueue_SetIntegerParam;
  v30 = v8;
  if ( *(uint16_t *)(v3 + 0xEA) == 0xFF )
  {
    flag = *v8 == 0;
    v32 = 0;
    if ( !flag )
    {
      v10 = v8 + 4;
      color = (GXColor)(v8 + 4);
      do
      {
        if ( polyHeader->material_tex_C == *v10 || *v10 == 0xF7 )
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
        v10 = (uint8_t *)(*(uint32_t *)&color + 2);
        ++v32;
        *(uint32_t *)&color += 2;
      }
      while ( (int)v32 < v13 );
    }
  }
  GXSetTevOrder(stage, coord, v5, (GXChannelID)4);
  GXSetTevColorIn_nullsub(stage, (GXTevColorArg)0xF, (GXTevColorArg)8, c, (GXTevColorArg)0xF);
  GXSetTevColorOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub(stage, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, d);
  GXSetTevAlphaOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GX_QueueDwordCommand2(v5);
  ++tev_stage;
  ++tex_map;
  ++tex_coord;
  v14 = *(uint16_t *)(v29 + 0xEA);
  if ( !v14 || v14 == 0xFF )
    return (uint8_t *)GX_Queue_Int_To_554A40(0);
  stage2 = cTevStage::getID::tbl[tev_stage];
  v16 = *(uint8_t **)(v29 + 0xF0);
  v51 = 3;
  v50 = 2;
  map = 0;
  v49 = 1;
  sel = 4;
  v53 = 5;
  v54 = 6;
  v55 = 7;
  v17 = *((uint32_t *)&map + tex_map);
  map = 0;
  v49 = 1;
  sel = 4;
  v53 = 5;
  v54 = 6;
  v55 = 7;
  coord = *((uint32_t *)&map + tex_coord);
  v28 = v16;
  v26 = 0;
  GX_Queue_Int_To_554A40(0);
  result = v28;
  flag = *v28 == 0;
  v30 = 0;
  if ( !flag )
  {
    v27 = (void (__cdecl **)(GXTexMapID))v24;
    v32 = v28 + 4;
    do
    {
      if ( polyHeader->material_tex_C == *v32 || *v32 == 0xF7 )
      {
        GX_Queue_Int_To_554A40(++v26);
        v19 = v32[1];
        if ( v19 >= 0xF8u )
        {
          texRenderMng = GetTexRenderMgrAddr(v19 - 0xF8);
          GXLoadTexObj(&texRenderMng->m_Tex_obj_4, v17);
        }
        else
        {
          GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[v19], v17);
        }
        if ( (*(uint8_t *)(v29 + 0xE8) & 1) != 0 )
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
        out_reg2 = out_reg[tev_reg];
        GXSetTevOrder(stage2, coord, v17, (GXChannelID)4);
        GXSetTevColorIn_nullsub(stage2, (GXTevColorArg)0xF, (GXTevColorArg)8, c, (GXTevColorArg)0xF);
        GXSetTevColorOp(stage2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, out_reg2);
        GXSetTevAlphaIn_nullsub(stage2, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, d);
        GXSetTevAlphaOp(stage2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, out_reg2);
        v22 = v27;
        (*v27)(v17);
        ++tev_stage;
        v27 = v22 + 1;
        stage2 = cTevStage::getID::tbl[tev_stage];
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
        color.r = *(uint8_t *)(v29 + 0xEA);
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
        GXSetTevKColorSel(stage2, v35[tev_kcolor]);
        sel = 0x1C;
        v53 = 0x1D;
        v54 = 0x1E;
        v55 = 0x1F;
        GXSetTevKAlphaSel(stage2, *(&sel + tev_kcolor));
        GX_SetCullMode(stage2);
        ++tev_kcolor;
        GXSetTevOrder(stage2, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
        b[0] = 2;
        b[1] = 4;
        b[2] = 6;
        GXSetTevColorIn_nullsub(stage2, (GXTevColorArg)0, b[tev_reg], (GXTevColorArg)0xE, (GXTevColorArg)0xF);
        GXSetTevColorOp(stage2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        v37[0] = 1;
        v37[1] = 2;
        v37[2] = 3;
        GXSetTevAlphaIn_nullsub(stage2, (GXTevAlphaArg)0, v37[tev_reg], (GXTevAlphaArg)6, (GXTevAlphaArg)7);
        GXSetTevAlphaOp(stage2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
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

//======================================================================
// TextureBlend2
// FO: 0x002E1CE0 | RVA: 0x002E28E0 | VA: 0x006E28E0 | address: VERIFIED
// 1.1.0 FO: 0x002E2640 | RVA: 0x002E3240 | VA: 0x006E3240 | code: same
// called by: materialSetup
//======================================================================
uint8_t *TextureBlend2(const cPolyHeader *polyHeader, GXTevColorArg c, GXTevAlphaArg a3)
{
  int v3;
  GXTevStageID stage;
  GXTexMapID v5;
  GXTexCoordID v6;
  uint8_t *v7;
  uint8_t *v8;
  uint8_t v9;
  TexRenderMng *TexRenderMgrAddr;
  int16_t v11;
  GXTevStageID stage2;
  uint8_t *v13;
  GXTexMapID v14;
  uint8_t *result;
  uint8_t v16;
  TexRenderMng *texRenderMng;
  GXTevRegID out_reg2;
  u8 v19;
  u32 mtx;
  int (__cdecl **v21)(int); // [esp+10h] [ebp-A4h]
  int v22; // [esp+14h] [ebp-A0h]
  uint8_t *v23; // [esp+18h] [ebp-9Ch]
  int v24; // [esp+1Ch] [ebp-98h]
  uint8_t *v25; // [esp+20h] [ebp-94h]
  int v26; // [esp+20h] [ebp-94h]
  GXTexCoordID coord; // [esp+24h] [ebp-90h]
  GXTexCoordID coorda; // [esp+24h] [ebp-90h]
  GXColor color; // [esp+28h] [ebp-8Ch]
  GXColor colora; // [esp+28h] [ebp-8Ch]
  int v31; // [esp+2Ch] [ebp-88h]
  uint8_t *v32; // [esp+2Ch] [ebp-88h]
  GXTevKColorID id[4]; // [esp+30h] [ebp-84h]
  GXTevKColorSel v34[4]; // [esp+40h] [ebp-74h]
  GXTevColorArg b[3]; // [esp+50h] [ebp-64h]
  GXTevRegID out_reg[3]; // [esp+5Ch] [ebp-58h]
  uint32_t v37[2]; // [esp+68h] [ebp-4Ch]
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

  stage = cTevStage::getID::tbl[tev_stage];
  v49 = 3;
  v51 = 5;
  map = 0;
  v47 = 1;
  v48 = 2;
  sel = 4;
  v52 = 6;
  v53 = 7;
  v5 = *((uint32_t *)&map + tex_map);
  map = 0;
  v48 = 2;
  sel = 4;
  v52 = 6;
  v53 = 7;
  v6 = *((uint32_t *)&map + tex_coord);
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
  v7 = *(uint8_t **)(v3 + 0xF0);
  v24 = v3;
  v25 = v7;
  if ( *(uint16_t *)(v3 + 0xEA) == 0xFF )
  {
    v31 = 0;
    if ( *v7 )
    {
      v8 = v7 + 4;
      color = (GXColor)(v7 + 4);
      do
      {
        if ( polyHeader->material_tex_C == *v8 || *v8 == 0xF7 )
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
        v8 = (uint8_t *)(*(uint32_t *)&color + 2);
        ++v31;
        *(uint32_t *)&color += 2;
      }
      while ( v31 < *v25 );
    }
  }
  GXSetTevOrder(stage, coord, v5, (GXChannelID)4);
  GXSetTevColorIn_nullsub(stage, (GXTevColorArg)0xF, (GXTevColorArg)8, c, (GXTevColorArg)0xF);
  GXSetTevColorOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub(stage, (GXTevAlphaArg)7, (GXTevAlphaArg)4, a3, (GXTevAlphaArg)7);
  GXSetTevAlphaOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GX_QueueDwordCommand2(v5);
  ++tev_stage;
  ++tex_map;
  ++tex_coord;
  v11 = *(uint16_t *)(v24 + 0xEA);
  if ( !v11 || v11 == 0xFF )
    return (uint8_t *)GX_Queue_Int_To_554A40(0);
  stage2 = cTevStage::getID::tbl[tev_stage];
  v13 = *(uint8_t **)(v24 + 0xF0);
  v49 = 3;
  v48 = 2;
  map = 0;
  v47 = 1;
  sel = 4;
  v51 = 5;
  v52 = 6;
  v53 = 7;
  v14 = *((uint32_t *)&map + tex_map);
  map = 0;
  v47 = 1;
  sel = 4;
  v51 = 5;
  v52 = 6;
  v53 = 7;
  coorda = *((uint32_t *)&map + tex_coord);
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
      if ( polyHeader->material_tex_C == *v32 || *v32 == 0xF7 )
      {
        GX_Queue_Int_To_554A40(++v22);
        v16 = v32[1];
        if ( v16 >= 0xF8u )
        {
          texRenderMng = GetTexRenderMgrAddr(v16 - 0xF8);
          GXLoadTexObj(&texRenderMng->m_Tex_obj_4, v14);
        }
        else
        {
          GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[v16], v14);
        }
        if ( (*(uint8_t *)(v24 + 0xE8) & 1) != 0 )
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
        out_reg2 = out_reg[tev_reg];
        GXSetTevOrder(stage2, coorda, v14, (GXChannelID)4);
        GXSetTevColorIn_nullsub(stage2, (GXTevColorArg)0xF, (GXTevColorArg)8, c, (GXTevColorArg)0xF);
        GXSetTevColorOp(stage2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, out_reg2);
        GXSetTevAlphaIn_nullsub(stage2, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)4);
        GXSetTevAlphaOp(stage2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, out_reg2);
        (*v21)(v14);
        ++tev_stage;
        ++v21;
        stage2 = cTevStage::getID::tbl[tev_stage];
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
        v19 = *(uint8_t *)(v24 + 0xEA);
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
        GXSetTevKColorSel(stage2, v34[tev_kcolor]);
        sel = 0x1C;
        v51 = 0x1D;
        v52 = 0x1E;
        v53 = 0x1F;
        GXSetTevKAlphaSel(stage2, *(&sel + tev_kcolor));
        GX_SetCullMode(stage2);
        ++tev_kcolor;
        GXSetTevOrder(stage2, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
        b[0] = 2;
        b[1] = 4;
        b[2] = 6;
        GXSetTevColorIn_nullsub(stage2, (GXTevColorArg)0, b[tev_reg], (GXTevColorArg)0xE, (GXTevColorArg)0xF);
        GXSetTevColorOp(stage2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        GXSetTevAlphaIn_nullsub(stage2, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)0);
        GXSetTevAlphaOp(stage2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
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

//======================================================================
// TextureBlend3
// FO: 0x002E2510 | RVA: 0x002E3110 | VA: 0x006E3110 | address: VERIFIED
// 1.1.0 FO: 0x002E2E70 | RVA: 0x002E3A70 | VA: 0x006E3A70 | code: same
// called by: materialSetup
//======================================================================
uint8_t *TextureBlend3(const cPolyHeader *polyHeader, int modelInfo, GXTevColorArg c, GXTevAlphaArg d)
{
  GXTevStageID stage;
  GXTexMapID map;
  u32 v6;
  GXTevStageID stage2;
  GXTexMapID v8;
  uint8_t *v9;
  GXTexCoordID v10;
  uint8_t *result;
  TexRenderMng *TexRenderMgrAddr;
  GXTevStageID stage3;
  TexRenderMng *texRenderMng;
  TexRenderMng *texRenderMng2;
  GXTevColorArg v16;
  int v17;
  uint8_t *v18;
  uint8_t *result2;
  GXTevRegID out_reg;
  GXTevRegID out_rega;
  uint8_t *v22;
  GXColor color;
  u32 mtx;
  uint8_t v25;
  int v26;
  GXTevKColorID id[4];
  GXTevKColorSel v28[4];
  GXTevColorArg v29[3];
  GXTevAlphaArg v30[3];
  uint32_t v31[3];
  GXTevColorArg b[3];
  GXTevAlphaArg v33[3];
  uint32_t v34[3];
  GXTevColorArg v35[3];
  GXTevRegID v36[3];
  uint32_t v37[2];
  GXTexCoordID dst_coord;
  int v39;
  int v40;
  int v41;
  int v42;
  int v43;
  int v44;
  int v45;
  GXTexCoordID coord;
  int v47;
  int v48;
  int v49;
  GXTevKAlphaSel sel;
  int v51;
  int v52;
  int v53;

  stage = cTevStage::getID::tbl[tev_stage];
  coord = 0;
  v48 = 2;
  v47 = 1;
  v49 = 3;
  sel = 4;
  v51 = 5;
  v52 = 6;
  v53 = 7;
  map = *((uint32_t *)&coord + tex_map);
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
  GXSetTevOrder(stage, *(&coord + tex_coord), map, (GXChannelID)4);
  GXSetTevColorIn_nullsub(stage, (GXTevColorArg)0xF, (GXTevColorArg)8, c, (GXTevColorArg)0xF);
  GXSetTevColorOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub(stage, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, d);
  GXSetTevAlphaOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GX_QueueDwordCommand2(map);
  ++tev_stage;
  ++tex_map;
  ++tex_coord;
  if ( !*(uint16_t *)(modelInfo + 0xEA) )
    return (uint8_t *)GX_Queue_Int_To_554A40(0);
  stage2 = cTevStage::getID::tbl[tev_stage];
  coord = 0;
  v47 = 1;
  v48 = 2;
  v49 = 3;
  sel = 4;
  v51 = 5;
  v52 = 6;
  v53 = 7;
  v8 = *((uint32_t *)&coord + tex_map);
  coord = 0;
  v47 = 1;
  v9 = *(uint8_t **)(modelInfo + 0xF0);
  v49 = 3;
  sel = 4;
  v51 = 5;
  v52 = 6;
  v53 = 7;
  v10 = *((uint32_t *)&coord + tex_coord);
  v18 = v9;
  v17 = 0;
  GX_Queue_Int_To_554A40(0);
  result = v18;
  result2 = 0;
  if ( *v18 )
  {
    v22 = v18 + 4;
    do
    {
      if ( polyHeader->material_tex_C == *v22 || *v22 == 0xF7 )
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
        if ( (*(uint8_t *)(modelInfo + 0xE8) & 1) != 0 )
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
          GXSetTevOrder(stage2, v10, v8, (GXChannelID)4);
          GXSetTevColorIn_nullsub(stage2, (GXTevColorArg)0xF, (GXTevColorArg)8, c, (GXTevColorArg)0xF);
          GXSetTevColorOp(stage2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, out_reg);
          GXSetTevAlphaIn_nullsub(stage2, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
          GXSetTevAlphaOp(stage2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, out_reg);
          GX_SetDepthTest(v8);
          stage3 = cTevStage::getID::tbl[++tev_stage];
          dst_coord = 0;
          v39 = 1;
          v40 = 2;
          v41 = 3;
          v42 = 4;
          v43 = 5;
          v44 = 6;
          v45 = 7;
          v8 = *((uint32_t *)&dst_coord + tex_map + 1);
          v39 = 1;
          v40 = 2;
          v41 = 3;
          v42 = 4;
          v43 = 5;
          v44 = 6;
          v45 = 7;
          v10 = *((uint32_t *)&dst_coord + tex_coord + 1);
          ++tex_map;
          ++tex_coord;
          if ( v25 >= 0xF8u )
          {
            texRenderMng = GetTexRenderMgrAddr(v25 - 0xF8);
            GXLoadTexObj(&texRenderMng->m_Tex_obj_4, v8);
          }
          else
          {
            GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[v25], v8);
          }
          if ( (*(uint8_t *)(modelInfo + 0xE8) & 1) != 0 )
          {
            GXSetTexCoordGen2(v10, (GXTexGenType)1, (GXTexGenSrc)4, mtx);
            GX_Queue_Function_559940(mtx);
            dword_86E0D4 |= 1u;
          }
          else
          {
            GXSetTexCoordGen2(v10, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
          }
          color.r = *(uint8_t *)(modelInfo + 0xEA);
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
          GXSetTevKColorSel(stage3, v28[tev_kcolor]);
          sel = 0x1C;
          v51 = 0x1D;
          v52 = 0x1E;
          v53 = 0x1F;
          GXSetTevKAlphaSel(stage3, *(&sel + tev_kcolor));
          GX_SetCullMode(stage3);
          ++tev_kcolor;
          v36[0] = 1;
          v36[1] = 2;
          v36[2] = 3;
          v26 = 4 * tev_reg + 4;
          GXSetTevOrder(stage3, v10, v8, (GXChannelID)0xFF);
          if ( *(uint16_t *)(modelInfo + 0xEA) <= 0xFFu )
          {
            GXSetTevColorIn_nullsub(stage3, (GXTevColorArg)0xF, (GXTevColorArg)0xE, (GXTevColorArg)9, (GXTevColorArg)0xF);
            GXSetTevColorOp(stage3, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, *(GXTevRegID *)((char *)v36 + v26));
            GXSetTevAlphaIn_nullsub(stage3, (GXTevAlphaArg)7, (GXTevAlphaArg)6, (GXTevAlphaArg)4, (GXTevAlphaArg)7);
          }
          else
          {
            GXCommandQueue_Execute(1);
            GXSetTevColorIn_nullsub(stage3, (GXTevColorArg)0xF, (GXTevColorArg)0xC, (GXTevColorArg)9, (GXTevColorArg)0xE);
            GXSetTevColorOp(stage3, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, *(GXTevRegID *)((char *)v36 + v26));
            GXSetTevAlphaIn_nullsub(stage3, (GXTevAlphaArg)6, (GXTevAlphaArg)6, (GXTevAlphaArg)7, (GXTevAlphaArg)4);
          }
          GXSetTevAlphaOp(stage3, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, *(GXTevRegID *)((char *)v36 + v26));
          GXQueueCommand(v8);
          ++tex_map;
          ++tex_coord;
          stage2 = cTevStage::getID::tbl[++tev_stage];
          GXSetTevOrder(stage2, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
          v35[0] = 3;
          v35[1] = 5;
          v35[2] = 7;
          v16 = *(GXTevColorArg *)((char *)v35 + v26);
          b[0] = 2;
          b[1] = 4;
          b[2] = 6;
          GXSetTevColorIn_nullsub(stage2, (GXTevColorArg)0, b[tev_reg], v16, (GXTevColorArg)0xF);
          GXSetTevColorOp(stage2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
          v33[0] = 1;
          v33[1] = 2;
          v33[2] = 3;
          GXSetTevAlphaIn_nullsub(stage2, (GXTevAlphaArg)0, d, *(GXTevAlphaArg *)((char *)v33 + v26), (GXTevAlphaArg)7);
          GXSetTevAlphaOp(stage2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
          ++tev_stage;
          tev_reg += 2;
        }
        else
        {
          v34[0] = 1;
          v34[1] = 2;
          v34[2] = 3;
          out_rega = v34[tev_reg];
          GXSetTevOrder(stage2, v10, v8, (GXChannelID)4);
          GXSetTevColorIn_nullsub(stage2, (GXTevColorArg)0xF, (GXTevColorArg)8, c, (GXTevColorArg)0xF);
          GXSetTevColorOp(stage2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, out_rega);
          GXSetTevAlphaIn_nullsub(stage2, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, d);
          GXSetTevAlphaOp(stage2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, out_rega);
          stage2 = cTevStage::getID::tbl[++tev_stage];
          v44 = 6;
          dst_coord = 0;
          v39 = 1;
          v40 = 2;
          v41 = 3;
          v42 = 4;
          v43 = 5;
          v45 = 7;
          v8 = *((uint32_t *)&dst_coord + tex_map + 1);
          dst_coord = 0;
          v39 = 1;
          v40 = 2;
          v41 = 3;
          v42 = 4;
          v45 = 7;
          v10 = *((uint32_t *)&dst_coord + tex_coord + 1);
          ++tex_map;
          ++tex_coord;
          if ( v25 >= 0xF8u )
          {
            texRenderMng2 = GetTexRenderMgrAddr(v25 - 0xF8);
            GXLoadTexObj(&texRenderMng2->m_Tex_obj_4, v8);
          }
          else
          {
            GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[v25], v8);
          }
          if ( (*(uint8_t *)(modelInfo + 0xE8) & 1) != 0 )
          {
            GXSetTexCoordGen2(v10, (GXTexGenType)1, (GXTexGenSrc)4, mtx);
            GX_Queue_Function_559940(mtx);
            dword_86E0D4 |= 1u;
          }
          else
          {
            GXSetTexCoordGen2(v10, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
          }
          GXSetTevOrder(stage2, v10, v8, (GXChannelID)0xFF);
          v29[0] = 2;
          v29[1] = 4;
          v29[2] = 6;
          GXSetTevColorIn_nullsub(stage2, (GXTevColorArg)0, v29[tev_reg], (GXTevColorArg)9, (GXTevColorArg)0xF);
          GXSetTevColorOp(stage2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
          v30[0] = 1;
          v30[1] = 2;
          v30[2] = 3;
          GXSetTevAlphaIn_nullsub(stage2, (GXTevAlphaArg)0, v30[tev_reg], (GXTevAlphaArg)4, (GXTevAlphaArg)7);
          GXSetTevAlphaOp(stage2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
          ++tev_stage;
          ++tex_map;
          ++tex_coord;
          ++tev_reg;
        }
      }
      v22 += 2;
      result = result2 + 1;
      result2 = result;
    }
    while ( (int)result < (uint8_t)*v18 );
  }
  return result;
}

//======================================================================
// materialSetup
// FO: 0x002E31B0 | RVA: 0x002E3DB0 | VA: 0x006E3DB0 | address: VERIFIED
// 1.1.0 FO: 0x002E3B10 | RVA: 0x002E4710 | VA: 0x006E4710 | code: same
// called by: RefractShaderSetup, shaderSetup
//======================================================================
void materialSetup(const cPolyHeader *polyHeader, cModelInfo *modelInfo, GXTevColorArg c, GXTevAlphaArg d)
{
  GXTevStageID stage;
  GXTexMapID id2;
  GXTexCoordID v6;
  uint8_t material_tex;
  struct TEXANM_TBL *pAnmTbl;
  TexRenderMng *TexRenderMgrAddr;
  GXTexMapID map;
  u32 mtx;
  float m[3][4];

  stage = cTevStage::getID::tbl[tev_stage];
  *(uint64_t *)&m[1][0] = 0x100000000LL;
  LODWORD(m[1][3]) = 3;
  *(uint64_t *)&m[2][0] = 0x500000004LL;
  *(uint64_t *)&m[2][2] = 0x700000006LL;
  id2 = LODWORD(m[1][tex_map]);
  *(uint64_t *)&m[1][2] = 0x300000002LL;
  *(uint64_t *)&m[2][1] = 0x600000005LL;
  v6 = LODWORD(m[1][tex_coord]);
  g_material_tex_coord = v6;
  material_tex = polyHeader->material_tex_C;
  map = id2;
  if ( (modelInfo->texanm_info_E8.flg_0 & 2) != 0 )
  {
    pAnmTbl = modelInfo->texanm_info_E8.pAnmTbl_1C;
    if ( pAnmTbl )
      material_tex = *((uint8_t *)pAnmTbl + modelInfo->texanm_info_E8.anm_no_4 + 4);
  }
  if ( material_tex >= 0xF8u )
  {
    TexRenderMgrAddr = GetTexRenderMgrAddr(material_tex - 0xF8);
    GXLoadTexObj(&TexRenderMgrAddr->m_Tex_obj_4, map);
  }
  else
  {
    GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[material_tex], id2);
  }
  if ( (modelInfo->texanm_info_E8.flg_0 & 1) != 0 )
  {
    *(uint64_t *)&m[0][2] = 0x210000001ELL;
    *(uint64_t *)&m[1][0] = 0x2700000024LL;
    *(uint64_t *)&m[1][2] = 0x2D0000002ALL;
    *(uint64_t *)&m[2][0] = 0x3300000030LL;
    *(uint64_t *)&m[2][2] = 0x3900000036LL;
    mtx = LODWORD(m[0][tex_coord + 2]);
    PSMTXIdentity(m);
    m[0][2] = modelInfo->texanm_info_E8.scr_u_C;
    m[1][2] = modelInfo->texanm_info_E8.scr_v_10;
    GXLoadTexMtxImm(m[0], mtx, (GXTexMtxType)1);
    GXSetTexCoordGen2(v6, (GXTexGenType)1, (GXTexGenSrc)4, mtx);
    GX_Queue_Function_559940(mtx);
    dword_86E0D4 |= 1u;
  }
  else
  {
    GXSetTexCoordGen2(v6, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
  }
  if ( (modelInfo->texanm_info_E8.flg_0 & 4) != 0 )
  {
    if ( modelInfo->texanm_info_E8.blend_type_5 )
    {
      if ( modelInfo->texanm_info_E8.blend_type_5 == TEXANM_BLND_ALPHA )
      {
        TextureBlend2(polyHeader, c, d);
        GX_Queue_Function_5597F0(2);
      }
      else if ( modelInfo->texanm_info_E8.blend_type_5 == TEXANM_BLND_ALPHA_TEX )
      {
        TextureBlend3(polyHeader, (int)modelInfo, c, d);
        GX_Queue_Function_5597F0(3);
      }
      else
      {
        cLog::err_nullsubver(0, 0, "Model BlendType invalid.[%x]", modelInfo->texanm_info_E8.blend_type_5);
      }
    }
    else
    {
      TextureBlend(polyHeader, c, d);
      GX_Queue_Function_5597F0(1);
    }
  }
  else
  {
    GX_QueueDwordCommand2(map);
    GX_Queue_Function_5597F0(0);
    GXSetTevOrder(stage, v6, map, (GXChannelID)4);
    GXSetTevColorIn_nullsub(stage, (GXTevColorArg)0xF, (GXTevColorArg)8, c, (GXTevColorArg)0xF);
    GXSetTevColorOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXSetTevAlphaIn_nullsub(stage, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, d);
    GXSetTevAlphaOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    ++tev_stage;
    ++tex_map;
    ++tex_coord;
  }
}

//======================================================================
// specularSetup
// FO: 0x002E35A0 | RVA: 0x002E41A0 | VA: 0x006E41A0 | address: VERIFIED
// 1.1.0 FO: 0x002E3F00 | RVA: 0x002E4B00 | VA: 0x006E4B00 | code: same
// called by: RefractShaderSetup, shaderSetup
//======================================================================
void specularSetup(const cPolyHeader *polyHeader, cModelInfo *modelInfo, int a3)
{
  double v3;
  int specular_type;
  GXTevStageID stage;
  bool flag;
  GXTexMapID v7;
  int specular_tex;
  int texObjIdx;
  TexRenderMng *TexRenderMgrAddr;
  int v11;
  int v12;
  double v13;
  GXTevRegID out_reg;
  GXTevStageID stage2;
  float xT;
  float yT;
  int specular_type2;
  GXColor color;
  float coord;
  float coorda;
  GXTexCoordID coordb;
  float coordc;
  float m[3][4];
  float ab[3][4];
  int v26[12];

  if ( (polyHeader->flag_B & 0x13) != 0 )
  {
    color.a = 0xFF;
    if ( modelInfo->cModelInfo_field_93 )
    {
      color.r = modelInfo->cModelInfo_field_90;
      *(uint16_t *)&color.g = *(uint16_t *)modelInfo->cModelInfo_unk_91;
    }
    else
    {
      color.r = polyHeader->specular_r_10;
      *(uint16_t *)&color.g = *(uint16_t *)&polyHeader->specular_g_11;
    }
    coord = (double)polyHeader->specular_decay_15 * 0.009999999776482582;
    v3 = coord;
    if ( 0.0 == coord )
      v3 = 0.5f;
    if ( (modelInfo->modelData_addr_C->flag_20 & 0x20000000) != 0 )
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
    specular_type = polyHeader->specular_type_13;
    stage = cTevStage::getID::tbl[tev_stage];
    g_specular_tev_stage = stage;
    flag = (polyHeader->flag_B & 0x10) == 0;
    v26[4] = 0;
    v26[5] = 1;
    v26[6] = 2;
    v26[7] = 3;
    v26[8] = 4;
    v26[9] = 5;
    v26[0xA] = 6;
    v26[0xB] = 7;
    v7 = v26[tex_map + 4];
    specular_type2 = specular_type;
    if ( flag )
    {
      specular_tex = polyHeader->specular_tex_F;
      if ( specular_tex == 0xFF )
        specular_tex = 0;
      GXLoadTexObj(&Specular[specular_tex], v7);
    }
    else
    {
      texObjIdx = polyHeader->texObjIdx_17;
      if ( (uint8_t)texObjIdx >= 0xF8u )
      {
        TexRenderMgrAddr = GetTexRenderMgrAddr(texObjIdx - 0xF8);
        GXLoadTexObj(&TexRenderMgrAddr->m_Tex_obj_4, v7);
      }
      else
      {
        GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[texObjIdx], v7);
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
    GXSetTevOrder(stage, coordb, v7, (GXChannelID)4);
    GXQueueAlphaCommand(v7);
    if ( specular_type2 )
    {
      if ( specular_type2 == 1 )
      {
        GXQueueExtCommand(1);
        GXSetTevColorIn_nullsub(stage, (GXTevColorArg)0xF, (GXTevColorArg)9, (GXTevColorArg)0, (GXTevColorArg)0);
        GXSetTevColorOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        GXSetTevAlphaIn_nullsub(stage, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)0);
        GXSetTevAlphaOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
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
      out_reg = v26[tev_reg + 9];
      GXSetTevColorIn_nullsub(stage, (GXTevColorArg)0xF, (GXTevColorArg)8, (GXTevColorArg)0xA, (GXTevColorArg)0xF);
      if ( a3 )
        GXSetTevColorOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)2, 1u, out_reg);
      else
        GXSetTevColorOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, out_reg);
      GXSetTevAlphaIn_nullsub(stage, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)0);
      GXSetTevAlphaOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      ++tex_map;
      stage2 = cTevStage::getID::tbl[++tev_stage];
      v26[8] = 0xC;
      v26[9] = 0xD;
      v26[0xA] = 0xE;
      v26[0xB] = 0xF;
      GXSetTevKColorSel(stage2, (GXTevKColorSel)v26[tev_kcolor + 8]);
      v26[8] = 0;
      v26[9] = 1;
      v26[0xA] = 2;
      v26[0xB] = 3;
      GXSetTevKColor((GXTevKColorID)v26[tev_kcolor + 8], color);
      ++tev_kcolor;
      GX_QueueDwordCommand5(stage2);
      GXSetTevOrder(stage2, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
      v26[9] = 2;
      v26[0xA] = 4;
      v26[0xB] = 6;
      GXSetTevColorIn_nullsub(
        stage2,
        (GXTevColorArg)0xF,
        (GXTevColorArg)0xE,
        (GXTevColorArg)v26[tev_reg + 9],
        (GXTevColorArg)0);
      GXSetTevColorOp(stage2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      GXSetTevAlphaIn_nullsub(stage2, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)0);
      GXSetTevAlphaOp(stage2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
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

//======================================================================
// specularSetup2
// FO: 0x002E3C10 | RVA: 0x002E4810 | VA: 0x006E4810 | address: VERIFIED
// 1.1.0 FO: 0x002E4570 | RVA: 0x002E5170 | VA: 0x006E5170 | code: same
// called by: shaderSetup
//======================================================================
void specularSetup2(const cPolyHeader *polyHeader)
{
  GXTevStageID stage;
  uint8_t bump_tex;
  GXTexMapID id2;
  TexRenderMng *TexRenderMgrAddr;
  GXTexCoordID v5;
  GXTevStageID v6;
  GXTexCoordID v7;
  int v8;
  uint8_t bump_tex2;
  TexRenderMng *texRenderMng;
  GXTexMapID v11;
  GXTevStageID stage2;
  float v13;
  GXTexCoordID tex_coord;
  float tex_coorda;
  GXTexCoordID tex_coordb;
  float ind_stage;
  GXIndTexStageID ind_stagea;
  GXTexMapID map;
  GXTexMapID mapa;
  float mapb;
  GXTexMapID mapc;
  float m[3][4];
  float ab[3][4];
  int v25[12];
  GXTexCoordID coord;
  int v27;
  f32 offset[3];
  GXTevRegID out_reg;
  int v30;
  int v31;

  if ( (polyHeader->flag_B & 3) != 0 )
  {
    GXQueueExtCommand(2);
    stage = cTevStage::getID::tbl[tev_stage];
    bump_tex = polyHeader->bump_tex_D;
    coord = 0;
    v27 = 1;
    LODWORD(offset[0]) = 2;
    LODWORD(offset[1]) = 3;
    LODWORD(offset[2]) = 4;
    out_reg = 5;
    v30 = 6;
    v31 = 7;
    id2 = *((uint32_t *)&coord + tex_map);
    map = id2;
    if ( bump_tex >= 0xF8u )
    {
      TexRenderMgrAddr = GetTexRenderMgrAddr(bump_tex - 0xF8);
      GXLoadTexObj(&TexRenderMgrAddr->m_Tex_obj_4, id2);
    }
    else
    {
      GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[bump_tex], id2);
    }
    coord = 0;
    v27 = 1;
    LODWORD(offset[0]) = 2;
    LODWORD(offset[1]) = 3;
    LODWORD(offset[2]) = 4;
    out_reg = 5;
    v30 = 6;
    v31 = 7;
    v5 = *((uint32_t *)&coord + ::tex_coord);
    GXSetTexCoordGen2(v5, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
    GXSetTevOrder(stage, v5, map, (GXChannelID)4);
    GXSetTevColorIn_nullsub(stage, (GXTevColorArg)0xF, (GXTevColorArg)8, (GXTevColorArg)0xC, (GXTevColorArg)0xF);
    out_reg = 1;
    v30 = 2;
    v31 = 3;
    GXSetTevColorOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, *(&out_reg + tev_reg));
    GXSetTevAlphaIn_nullsub(stage, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)0);
    GXSetTevAlphaOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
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
    v7 = *((uint32_t *)&coord + ::tex_coord + 1);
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
    bump_tex2 = polyHeader->bump_tex_D;
    coord = 0;
    v27 = 1;
    LODWORD(offset[0]) = 2;
    LODWORD(offset[1]) = 3;
    LODWORD(offset[2]) = 4;
    out_reg = 5;
    v30 = 6;
    v31 = 7;
    mapa = *((uint32_t *)&coord + tex_map);
    if ( bump_tex2 >= 0xF8u )
    {
      texRenderMng = GetTexRenderMgrAddr(bump_tex2 - 0xF8);
      GXLoadTexObj(&texRenderMng->m_Tex_obj_4, mapa);
    }
    else
    {
      GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[bump_tex2], *(&coord + tex_map));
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
    stage2 = cTevStage::getID::tbl[++tev_stage];
    GXSetTevOrder(stage2, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
    out_reg = 2;
    v30 = 4;
    v31 = 6;
    GXSetTevColorIn_nullsub(stage2, (GXTevColorArg)0xF, (GXTevColorArg)0, *(&out_reg + tev_reg), (GXTevColorArg)0xF);
    GXSetTevColorOp(stage2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)1, 1u, (GXTevRegID)0);
    GXSetTevAlphaIn_nullsub(stage2, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)0);
    GXSetTevAlphaOp(stage2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    ++tev_stage;
    ++tev_reg;
  }
  else
  {
    GXQueueExtCommand(3);
  }
}

//======================================================================
// GlobalIlluminationSetup
// FO: 0x002E44B0 | RVA: 0x002E50B0 | VA: 0x006E50B0 | address: VERIFIED
// 1.1.0 FO: 0x002E4E10 | RVA: 0x002E5A10 | VA: 0x006E5A10 | code: same
// called by: RefractShaderSetup, shaderSetup
//======================================================================
void GlobalIlluminationSetup(const cPolyHeader *polyHeader, int a2)
{
  GXTevStageID stage;
  GXTexMapID v3;
  int v4;
  int v5;
  float yT;
  float coord;
  GXTexCoordID coorda;
  float m[3][4];
  float ab[3][4];
  int v11[12];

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
    stage = cTevStage::getID::tbl[tev_stage];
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
    GXSetTevOrder(stage, coorda, v3, (GXChannelID)4);
    GX_QueueDwordCommand(v3);
    GXSetTevColorIn_nullsub(stage, (GXTevColorArg)0xF, (GXTevColorArg)8, (GXTevColorArg)0, (GXTevColorArg)0xF);
    GXSetTevColorOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)1, 1u, (GXTevRegID)0);
    GXSetTevAlphaIn_nullsub(stage, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)0);
    GXSetTevAlphaOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    ++tev_stage;
    ++tex_map;
    ++tex_coord;
  }
}

//======================================================================
// SetCastShadowLight
// FO: 0x002E4780 | RVA: 0x002E5380 | VA: 0x006E5380 | address: VERIFIED
// 1.1.0 FO: 0x002E50E0 | RVA: 0x002E5CE0 | VA: 0x006E5CE0 | code: same
// called by: ShadowCastSetup
//======================================================================
void SetCastShadowLight(cModel *pModel, Vec *src, Vec *src2, SHADOW_MNG *shadowMng)
{
  uint32_t LightFlag;
  uint32_t LightNum;
  u32 light_mask;
  GXLightObj lt_obj;
  int LightPow;
  float LightPow2;
  GXColor color;
  Vec vec2;
  Vec dst;

  color = (GXColor)0xFFFFFFFF;
  PSMTXMultVec(pG->Camera_74.v_mat_30, src, &dst);
  GXInitLightPos(&lt_obj, dst.x, dst.y, dst.z);
  PSMTXMultVecSR(pG->Camera_74.v_mat_30, src2, &vec2);
  GXInitLightDir(&lt_obj, vec2.x, vec2.y, vec2.z);
  GXInitLightSpot(&lt_obj, 89.0, (GXSpotFn)4);
  GXInitLightDistAttn(&lt_obj, 0.0, 0.0, (GXDistAttnFn)0);
  if ( pModel )
  {
    LightFlag = pModel->State_30C.m_LightFlag_4;
    if ( (LightFlag & 1) != 0
      && (LightFlag & 2) != 0
      && pModel->State_30C.m_LightNo_8 == shadowMng->light_ptr_0->LitIndex_140 )
    {
      LightPow2 = pModel->State_30C.m_LightPow_C;
      LightPow = (int)LightPow2;
      color.r = -(char)LightPow;
      color.g = -(char)LightPow;
      color.b = -(char)LightPow;
    }
  }
  GXInitLightColor(&lt_obj, color);
  LightNum = cLightInfo::getLightNum(&pModel->LightInfo_164);
  if ( LightNum < 8 )
  {
    light_mask = 1 << LightNum;
    GXLoadLightObjImm(&lt_obj, (GXLightID)(1 << LightNum));
    GXSetNumChans(2u);
    GXSetChanCtrl((GXChannelID)1, 1, (GXColorSrc)0, (GXColorSrc)0, light_mask, (GXDiffuseFn)2, (GXAttnFn)1);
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
int ShadowCastSetup(const cPolyHeader *polyHeader, cModel *pModel)
{
  GXTexCoordID v2;
  u32 v3;
  GXTevStageID stage;
  float *mat;
  cLight *light_ptr;
  int v7;
  int v8;
  u8 b;
  cLight *light_ptr2;
  u8 g;
  u8 v12;
  u8 a;
  GXTevStageID stage2;
  GXTevStageID stage3;
  GXTevStageID stage4;
  GXTevKColorSel sel2;
  GXTexObj *obj;
  struct GXTlutObj *tlut_obj;
  SHADOW_MNG *shadowMng;
  GXTexMapID map;
  float ab[3][4];
  u32 mtx[2];
  GXTexCoordID coord;
  int v26;
  int v27;
  int v28;
  GXTevKAlphaSel sel;
  int v30;
  int v31;
  int v32;

  coord = 0;
  v26 = 1;
  v27 = 2;
  v28 = 3;
  sel = 4;
  v30 = 5;
  v31 = 6;
  v32 = 7;
  v2 = *((uint32_t *)&coord + tex_coord);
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
  map = *((uint32_t *)&coord + tex_map);
  stage = cTevStage::getID::tbl[tev_stage];
  mat = pModel->childParts_F4->mat_C[0];
  shadowMng = g_pShdMng;
  PSMTXConcat(g_pShdMng->SHADOW_MNG_field_58, (const float (*)[4])mat, ab);
  GXLoadTexMtxImm(ab[0], v3, (GXTexMtxType)0);
  GXSetTexCoordGen2(v2, (GXTexGenType)0, (GXTexGenSrc)0, v3);
  GX_QueueDwordCommand6(v3);
  light_ptr = shadowMng->light_ptr_0;
  LOBYTE(v7) = RoomGetTexObj(shadowMng->light_ptr_0->MoveFree_78.Lit01.Col.a, 0, &obj);
  if ( v7 )
  {
    GXLoadTexObj(obj, map);
    GX_QueueDwordCommand3(map);
    LOBYTE(v8) = RoomGetTlutObj(light_ptr->MoveFree_78.Lit01.Col.a, &tlut_obj);
    if ( v8 )
      GXLoadTlut_nullsub(tlut_obj, 0);
  }
  b = light_ptr->MoveFree_78.Lit01.Col.b;
  if ( b == 3 || b == 4 )
    SetCastShadowLight(pModel, &shadowMng->SHADOW_MNG_field_88, &shadowMng->shadow_add_dir_A0, shadowMng);
  light_ptr2 = shadowMng->light_ptr_0;
  g = shadowMng->light_ptr_0->Col_20.g;
  LOBYTE(shadowMng) = shadowMng->light_ptr_0->Col_20.r;
  v12 = light_ptr2->Col_20.b;
  BYTE1(shadowMng) = g;
  a = light_ptr2->Col_20.a;
  BYTE2(shadowMng) = v12;
  HIBYTE(shadowMng) = a;
  sel = 0;
  v30 = 1;
  v31 = 2;
  v32 = 3;
  GXSetTevKColor(*(&sel + tev_kcolor), (GXColor)shadowMng);
  switch ( light_ptr->MoveFree_78.Lit01.Col.b )
  {
    case 1:
      sel = 0xC;
      v30 = 0xD;
      v31 = 0xE;
      v32 = 0xF;
      GXSetTevKColorSel(stage, *(&sel + tev_kcolor));
      sel = 0x1C;
      v30 = 0x1D;
      v31 = 0x1E;
      v32 = 0x1F;
      GXSetTevKAlphaSel(stage, *(&sel + tev_kcolor));
      ++tev_kcolor;
      GX_Queue_Handler_559BE0(stage);
      if ( (light_ptr->MoveFree_78.Lit01.Col.r & 4) != 0 )
      {
        GX_QueueDwordCommand4(7);
        GXSetTevOrder(stage, v2, map, (GXChannelID)0xFF);
        GXSetTevColorIn_nullsub(stage, (GXTevColorArg)0xE, (GXTevColorArg)0xF, (GXTevColorArg)8, (GXTevColorArg)0xF);
      }
      else
      {
        GX_QueueDwordCommand4(6);
        GXSetTevOrder(stage, v2, map, (GXChannelID)0xFF);
        GXSetTevColorIn_nullsub(stage, (GXTevColorArg)0xF, (GXTevColorArg)8, (GXTevColorArg)0xE, (GXTevColorArg)0xF);
      }
      GXSetTevColorOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      GXSetTevAlphaIn_nullsub(stage, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7);
      GXSetTevAlphaOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      stage2 = cTevStage::getID::tbl[++tev_stage];
      GXSetTevOrder(stage2, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
      GXSetTevColorIn_nullsub(stage2, (GXTevColorArg)0xA, (GXTevColorArg)0xF, (GXTevColorArg)0, (GXTevColorArg)0xF);
      goto LABEL_24;
    case 2:
      sel = 0xC;
      v30 = 0xD;
      v31 = 0xE;
      v32 = 0xF;
      GXSetTevKColorSel(stage, *(&sel + tev_kcolor));
      sel = 0x1C;
      v30 = 0x1D;
      v31 = 0x1E;
      v32 = 0x1F;
      GXSetTevKAlphaSel(stage, *(&sel + tev_kcolor));
      ++tev_kcolor;
      GX_Queue_Handler_559BE0(stage);
      if ( (light_ptr->MoveFree_78.Lit01.Col.r & 4) != 0 )
      {
        GX_QueueDwordCommand4(3);
        GXSetTevOrder(stage, v2, map, (GXChannelID)4);
        GXSetTevColorIn_nullsub(stage, (GXTevColorArg)0xE, (GXTevColorArg)0xF, (GXTevColorArg)8, (GXTevColorArg)0xA);
      }
      else
      {
        GX_QueueDwordCommand4(2);
        GXSetTevOrder(stage, v2, map, (GXChannelID)4);
        GXSetTevColorIn_nullsub(stage, (GXTevColorArg)0xF, (GXTevColorArg)8, (GXTevColorArg)0xE, (GXTevColorArg)0xA);
      }
      GXSetTevColorOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      GXSetTevAlphaIn_nullsub(stage, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
      GXSetTevAlphaOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      break;
    case 3:
      GXSetTevOrder(stage, v2, map, (GXChannelID)5);
      GXSetTevColorIn_nullsub(stage, (GXTevColorArg)0xF, (GXTevColorArg)8, (GXTevColorArg)0xA, (GXTevColorArg)0xF);
      GXSetTevColorOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      GXSetTevAlphaIn_nullsub(stage, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
      GXSetTevAlphaOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      stage3 = cTevStage::getID::tbl[++tev_stage];
      sel = 0xC;
      v30 = 0xD;
      v31 = 0xE;
      v32 = 0xF;
      GXSetTevKColorSel(stage3, *(&sel + tev_kcolor));
      sel = 0x1C;
      v30 = 0x1D;
      v31 = 0x1E;
      v32 = 0x1F;
      GXSetTevKAlphaSel(stage3, *(&sel + tev_kcolor));
      ++tev_kcolor;
      GX_Queue_Handler_559BE0(stage3);
      if ( (light_ptr->MoveFree_78.Lit01.Col.r & 4) != 0 )
      {
        GX_QueueDwordCommand4(9);
        GXSetTevOrder(stage3, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
        GXSetTevColorIn_nullsub(stage3, (GXTevColorArg)0xE, (GXTevColorArg)0xF, (GXTevColorArg)0, (GXTevColorArg)0xF);
      }
      else
      {
        GX_QueueDwordCommand4(8);
        GXSetTevOrder(stage3, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
        GXSetTevColorIn_nullsub(stage3, (GXTevColorArg)0xF, (GXTevColorArg)0, (GXTevColorArg)0xE, (GXTevColorArg)0xF);
      }
      GXSetTevColorOp(stage3, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      GXSetTevAlphaIn_nullsub(stage3, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7);
      GXSetTevAlphaOp(stage3, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      stage4 = cTevStage::getID::tbl[++tev_stage];
      GXSetTevOrder(stage4, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
      GXSetTevColorIn_nullsub(stage4, (GXTevColorArg)0xA, (GXTevColorArg)0xF, (GXTevColorArg)0, (GXTevColorArg)0xF);
      GXSetTevColorOp(stage4, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      GXSetTevAlphaIn_nullsub(stage4, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
      GXSetTevAlphaOp(stage4, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      break;
    case 4:
      if ( (light_ptr->MoveFree_78.Lit01.Col.r & 4) != 0 )
      {
        GX_QueueDwordCommand4(5);
        GXSetTevOrder(stage, v2, map, (GXChannelID)5);
        GXSetTevColorIn_nullsub(stage, (GXTevColorArg)0xA, (GXTevColorArg)0xF, (GXTevColorArg)8, (GXTevColorArg)0xF);
        GXSetTevColorOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        GXSetTevAlphaIn_nullsub(stage, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
        GXSetTevAlphaOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        stage2 = cTevStage::getID::tbl[++tev_stage];
        sel = 0xC;
        v30 = 0xD;
        v31 = 0xE;
        v32 = 0xF;
        GXSetTevKColorSel(stage2, *(&sel + tev_kcolor));
      }
      else
      {
        GX_QueueDwordCommand4(4);
        GXSetTevOrder(stage, v2, map, (GXChannelID)5);
        GXSetTevColorIn_nullsub(stage, (GXTevColorArg)0xF, (GXTevColorArg)8, (GXTevColorArg)0xA, (GXTevColorArg)0xF);
        GXSetTevColorOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        GXSetTevAlphaIn_nullsub(stage, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
        GXSetTevAlphaOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        stage2 = cTevStage::getID::tbl[tev_stage + 1];
        sel = 0xC;
        v30 = 0xD;
        v31 = 0xE;
        v32 = 0xF;
        sel2 = *((uint32_t *)&sel + tev_kcolor);
        ++tev_stage;
        GXSetTevKColorSel(stage2, sel2);
      }
      sel = 0x1C;
      v30 = 0x1D;
      v31 = 0x1E;
      v32 = 0x1F;
      GXSetTevKAlphaSel(stage2, *(&sel + tev_kcolor));
      ++tev_kcolor;
      GX_Queue_Handler_559BE0(stage2);
      GXSetTevOrder(stage2, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
      GXSetTevColorIn_nullsub(stage2, (GXTevColorArg)0xF, (GXTevColorArg)0, (GXTevColorArg)0xE, (GXTevColorArg)0xA);
LABEL_24:
      GXSetTevColorOp(stage2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      GXSetTevAlphaIn_nullsub(stage2, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
      GXSetTevAlphaOp(stage2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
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

//======================================================================
// SelfShadowSetup
// FO: 0x002E53A0 | RVA: 0x002E5FA0 | VA: 0x006E5FA0 | address: VERIFIED
// 1.1.0 FO: 0x002E5D00 | RVA: 0x002E6900 | VA: 0x006E6900 | code: same
// called by: shaderSetup
//======================================================================
void SelfShadowSetup(const cPolyHeader *polyHeader, cModel *pModel, SHADOW_MNG *shadowMng)
{
  GXTexCoordID v4;
  u32 v5;
  GXTevStageID stage;
  GXTevStageID stage2;
  GXTexCoordID v8;
  u32 v9;
  cLight *light_ptr;
  uint32_t i;
  GXTevStageID stage3;
  GXTevStageID stage4;
  float pSVECDistanceRet;
  GXTexMapID map;
  GXTexMapID mapa;
  GXTexCoordID coord;
  GXTexCoordID coorda;
  Vec camUp;
  float a[2][4];
  float v21;
  float m[4][4];
  float v23;
  float v24;
  float v25;
  float v26;
  float v27;
  float v28;
  float v29;
  float v30;
  u32 mtx;
  int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  int v40;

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
  stage = cTevStage::getID::tbl[tev_stage];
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
  pSVECDistanceRet = PSVECDistance(&shadowMng->SHADOW_MNG_field_88, &shadowMng->SHADOW_MNG_field_94);
  v21 = shd_ofs + pSVECDistanceRet;
  C_MTXLookAt(m, &shadowMng->SHADOW_MNG_field_88, &camUp, &shadowMng->SHADOW_MNG_field_94);
  PSMTXConcat(m, shadowMng->aliveModels_4[0]->childParts_F4->mat_C, m);
  PSMTXConcat(a, m, m);
  PSMTXConcat((const float (*)[4])m[3], m, m);
  GXLoadTexMtxImm(m[0], v5, (GXTexMtxType)1);
  GXSetTexCoordGen2(coord, (GXTexGenType)1, (GXTexGenSrc)0, v5);
  GX_QueueDwordCommand6(v5);
  GXSetTevOrder(stage, coord, map, (GXChannelID)4);
  GXSetTevColorIn_nullsub(stage, (GXTevColorArg)0xF, (GXTevColorArg)0xC, (GXTevColorArg)9, (GXTevColorArg)0xF);
  GXSetTevColorOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub(stage, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
  GXSetTevAlphaOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  stage2 = cTevStage::getID::tbl[++tev_stage];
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
  GXSetTevOrder(stage2, coorda, mapa, (GXChannelID)0xFF);
  GXSetTevColorIn_nullsub(stage2, (GXTevColorArg)0xC, (GXTevColorArg)0xF, (GXTevColorArg)9, (GXTevColorArg)0);
  GXSetTevColorOp(stage2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub(stage2, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)0);
  GXSetTevAlphaOp(stage2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  ++tev_stage;
  ++tex_coord;
  ++tex_map;
  light_ptr = shadowMng->light_ptr_0;
  for ( i = 0; i < light_ptr->MoveFree_78.Lit04.SelfShadowLevel; ++i )
  {
    stage3 = cTevStage::getID::tbl[tev_stage];
    GXSetTevOrder(stage3, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)0xFF);
    GXSetTevColorIn_nullsub(stage3, (GXTevColorArg)0xF, (GXTevColorArg)0, (GXTevColorArg)0, (GXTevColorArg)0xF);
    GXSetTevColorOp(stage3, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXSetTevAlphaIn_nullsub(stage3, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)0);
    GXSetTevAlphaOp(stage3, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    ++tev_stage;
  }
  GXQueueParameterCommand(light_ptr->MoveFree_78.Lit04.SelfShadowLevel);
  stage4 = cTevStage::getID::tbl[tev_stage];
  GXSetTevOrder(stage4, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
  GXSetTevColorIn_nullsub(stage4, (GXTevColorArg)0xF, (GXTevColorArg)0xA, (GXTevColorArg)0, (GXTevColorArg)0xF);
  GXSetTevColorOp(stage4, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub(stage4, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)0);
  GXSetTevAlphaOp(stage4, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  ++tev_stage;
}
// 2E6900: too many cbuild loops

//======================================================================
// bumpSetup
// FO: 0x002E5A40 | RVA: 0x002E6640 | VA: 0x006E6640 | address: VERIFIED
// 1.1.0 FO: 0x002E63A0 | RVA: 0x002E6FA0 | VA: 0x006E6FA0 | code: same
// called by: RefractShaderSetup, shaderSetup
//======================================================================
void bumpSetup(const cPolyHeader *polyHeader, cModelInfo *modelInfo)
{
  uint8_t bump_tex;
  bool flag;
  GXTexMapID v4;
  uint8_t dest;
  TEXBLEND_TBL *pBlendTbl;
  int num2;
  TEXBLEND_NO *ptn2;
  int num3;
  TexRenderMng *TexRenderMgrAddr;
  GXTexCoordID v11;
  GXIndTexStageID tbl1117;
  GXTexCoordID tex_coord;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;

  if ( (polyHeader->flag_B & 1) != 0 )
  {
    __GXSetIndirectMask_nullsub(0);
    bump_tex = polyHeader->bump_tex_D;
    flag = (modelInfo->texanm_info_E8.flg_0 & 4) == 0;
    tex_coord = 0;
    v14 = 1;
    v15 = 2;
    v16 = 3;
    v17 = 4;
    v18 = 5;
    v19 = 6;
    v20 = 7;
    v4 = *((uint32_t *)&tex_coord + tex_map);
    dest = bump_tex;
    if ( !flag )
    {
      pBlendTbl = modelInfo->texanm_info_E8.pBlendTbl_8;
      num2 = pBlendTbl->num_0;
      if ( pBlendTbl->num_0 )
      {
        ptn2 = pBlendTbl->ptn_4;
        num3 = num2;
        do
        {
          if ( bump_tex == ptn2->src_0 || ptn2->src_0 == 0xF7 )
            dest = ptn2->dest_1;
          ++ptn2;
          --num3;
        }
        while ( num3 );
      }
    }
    if ( dest >= 0xF8u )
    {
      TexRenderMgrAddr = GetTexRenderMgrAddr(dest - 0xF8);
      GXLoadTexObj(&TexRenderMgrAddr->m_Tex_obj_4, v4);
    }
    else
    {
      GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[dest], *(&tex_coord + tex_map));
    }
    tex_coord = 0;
    v14 = 1;
    v15 = 2;
    v16 = 3;
    v17 = 4;
    v18 = 5;
    v19 = 6;
    v20 = 7;
    v11 = *((uint32_t *)&tex_coord + ::tex_coord);
    GXSetTexCoordGen2(v11, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
    tbl1117 = tbl_1117[ind_stage];
    GXSetIndTexOrder(tbl1117, v11, v4);
    GXSetIndTexCoordScale_nullsub(tbl1117, (GXIndTexScale)0, (GXIndTexScale)0);
    GXSetTevIndBumpXYZ_nullsub(g_specular_tev_stage, tbl1117, (GXIndTexMtxID)1);
    GX_SetParameter(v4);
    ++tex_map;
    ++::tex_coord;
    ++ind_stage;
  }
}

//======================================================================
// alphaSetup
// FO: 0x002E5C30 | RVA: 0x002E6830 | VA: 0x006E6830 | address: VERIFIED
// 1.1.0 FO: 0x002E6590 | RVA: 0x002E7190 | VA: 0x006E7190 | code: same
// called by: RefractShaderSetup, ThermoShaderSetup, shaderSetup
//======================================================================
int alphaSetup(cModel *model, cPolyHeader *const polyHeader, cModelInfo *const modelInfo, int a4)
{
  uint8_t alpha_omit;
  uint8_t alpha_tex;
  GXTexMapID v6;
  TexRenderMng *TexRenderMgrAddr;
  GXTevStageID stage;
  GXTexCoordID v9;
  int result;
  GXTexMapID map;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;

  GXSetZCompLoc_nullsub(0);
  alpha_omit = model->alpha_omit_103;
  if ( alpha_omit == 0xFF )
    alpha_omit = polyHeader->alpha_omit_14;
  GXSetAlphaCompare((GXCompare)4, alpha_omit, (GXAlphaOp)1, (GXCompare)4, 0xFFu);
  alpha_tex = polyHeader->alpha_tex_E;
  map = 0;
  v12 = 1;
  v13 = 2;
  v14 = 3;
  v15 = 4;
  v16 = 5;
  v17 = 6;
  v18 = 7;
  v6 = *((uint32_t *)&map + tex_map);
  if ( alpha_tex >= 0xF8u )
  {
    TexRenderMgrAddr = GetTexRenderMgrAddr(alpha_tex - 0xF8);
    GXLoadTexObj(&TexRenderMgrAddr->m_Tex_obj_4, v6);
  }
  else
  {
    GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[alpha_tex], *(&map + tex_map));
  }
  stage = cTevStage::getID::tbl[tev_stage];
  if ( (modelInfo->texanm_info_E8.flg_0 & 8) != 0 || a4 )
  {
    map = 0;
    v12 = 1;
    v13 = 2;
    v14 = 3;
    v15 = 4;
    v16 = 5;
    v17 = 6;
    v18 = 7;
    v9 = *((uint32_t *)&map + tex_coord);
    GXSetTexCoordGen2(v9, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
    ++tex_coord;
    dword_86E0D4 |= 2u;
  }
  else
  {
    v9 = g_material_tex_coord;
  }
  GXSetTevOrder(stage, v9, v6, (GXChannelID)4);
  GXSetTevColorIn_nullsub(stage, (GXTevColorArg)0xF, (GXTevColorArg)0xF, (GXTevColorArg)0xF, (GXTevColorArg)0);
  GXSetTevColorOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub(stage, (GXTevAlphaArg)7, (GXTevAlphaArg)4, (GXTevAlphaArg)0, (GXTevAlphaArg)7);
  GXSetTevAlphaOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  result = GX_QueueCommand(v6);
  ++tev_stage;
  ++tex_map;
  return result;
}

//======================================================================
// SetPrimBuffPtr
// FO: 0x002E5E60 | RVA: 0x002E6A60 | VA: 0x006E6A60 | address: VERIFIED
// 1.1.0 FO: 0x002E67C0 | RVA: 0x002E73C0 | VA: 0x006E73C0 | code: same
// called by: WinMain, primInit
//======================================================================
void SetPrimBuffPtr()
{
  GLOBAL_WK *game;
  TRANS *p_Trans;
  int v2;

  game = pG;
  p_Trans = &pG->Trans_184;
  if ( pG->pPrim_4F18 )
  {
    ++pG->DblBufIdx_24;
    if ( game->DblBufIdx_24 >= 3 )
      pG->DblBufIdx_24 = 0;
    v2 = g_DblBufIdx_alt + 1;
    g_DblBufIdx_alt = v2;
    if ( v2 == 3 )
    {
      v2 = 0;
      g_DblBufIdx_alt = 0;
    }
    p_Trans->pbptr_4D8C = &pG->pPrim_4F18[v2 * pG->nPrim_4F1C];
  }
}

//======================================================================
// GetPrimBuff
// FO: 0x002E5EE0 | RVA: 0x002E6AE0 | VA: 0x006E6AE0 | address: VERIFIED
// 1.1.0 FO: 0x002E6840 | RVA: 0x002E7440 | VA: 0x006E7440 | code: same
// called by: AddOtDirect, AddOtModelPosRadius, AddOtWorldPos, AddOtWorldPosRadius, MakeOtData, commonScreenMatSub, ss_Draw_line3d, ss_Draw_tile3d (+1 more)
//======================================================================
uint8_t *GetPrimBuff(int a1)
{
  uint8_t *pbptr;
  uint8_t *v2;

  if ( !pG->pPrim_4F18 )
    return 0;
  pbptr = pG->Trans_184.pbptr_4D8C;
  v2 = &pbptr[((((a1 + 0x1F) >> 0x1F) & 0x1F) + a1 + 0x1F) & 0xFFFFFFE0];
  if ( &pG->pPrim_4F18[pG->nPrim_4F1C * (g_DblBufIdx_alt + 1)] < v2 )
  {
    cLog::err_nullsubver(0, 0, "GetPrimBuff() : OVERFLOW");
    return 0;
  }
  pG->Trans_184.pbptr_4D8C = v2;
  return pbptr;
}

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

//======================================================================
// CalcSk1_x2
// FO: 0x002E6060 | RVA: 0x002E6C60 | VA: 0x006E6C60 | address: VERIFIED
// 1.1.0 FO: 0x002E69C0 | RVA: 0x002E75C0 | VA: 0x006E75C0 | code: same
// called by: commonScreenMatSub
//======================================================================
int CalcSk1_x2(float *a1, float *a2, uint16_t *a3, uint32_t a4)
{
  int result;
  uint32_t v6;
  uint32_t v7;
  uint32_t v9;
  float *v10;
  float *v11;
  float *v12;
  float *v13;
  float *v14;
  double v15;
  float *v16;
  float *v17;
  uint32_t a4a2;
  float *v19;
  float v20;
  float v21;
  float v22;
  float v23;
  float v24;
  float v25;
  float v26;
  float v27;
  float v28;
  float v29;
  float v30;
  float v31;
  float v32;
  float v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;
  float v41;
  float v42;
  float v43;
  float v44;
  float v45;
  float v46;
  float v47;
  float v48;
  float v49;
  float v50;
  float v51;
  float v52;
  float v53;
  float v54;
  float v55;
  float v56;
  float v57;
  float v58;
  float v59;
  float v60;
  float v61;
  float v62;
  uint32_t a4a;
  float a4b;
  float a4c;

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
      v62 = v61 + v14[5] * v10[-2];
      v23 = v62 + v14[8] * v10[-1];
      a1[-3] = v36;
      a1[-2] = v51;
      a1[-1] = v23;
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
    a4a2 = a4a;
    do
    {
      v19 = (float *)(result + 0x30 * *a3);
      v16 += 3;
      v17 += 3;
      ++a3;
      --a4a2;
      v37 = *v19 * v16[-5];
      v52 = v19[1] * v16[-5];
      v38 = v19[3] * v16[-4] + v37;
      v53 = v19[4] * v16[-4] + v52;
      v39 = v19[6] * v16[-3] + v38;
      v54 = v19[7] * v16[-3] + v53;
      a4b = v19[2] * v16[-5];
      a4c = a4b + v19[5] * v16[-4];
      v24 = a4c + v19[8] * v16[-3];
      v17[-5] = v39;
      v17[-4] = v54;
      v17[-3] = v24;
    }
    while ( a4a2 );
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
int CalcSk1_x(float *a1, float *a2, uint16_t *a3, uint32_t a4)
{
  int result;
  uint32_t v6;
  uint32_t v8;
  float *v9;
  float *v10;
  float *v11;
  float *v12;
  float *v13;
  double v14;
  uint32_t a4a2;
  float *v16;
  float *v17;
  float *v18;
  float v19;
  float v20;
  float v21;
  float v22;
  float v23;
  float v24;
  float v25;
  float v26;
  float v27;
  float v28;
  float v29;
  float v30;
  float v31;
  float v32;
  float v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;
  float v41;
  float v42;
  float v43;
  float v44;
  float v45;
  float v46;
  float v47;
  float v48;
  float v49;
  float v50;
  float v51;
  float v52;
  float v53;
  float v54;
  float v55;
  float v56;
  float v57;
  float v58;
  float v59;
  float v60;
  float v61;
  uint32_t a4a;
  float a4b;
  float a4c;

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
      v35 = v13[6] * v9[-1] + v34;
      v50 = v13[7] * v9[-1] + v49;
      v60 = v13[2] * v9[-3] + v13[0xB];
      v61 = v60 + v13[5] * v9[-2];
      v22 = v61 + v13[8] * v9[-1];
      a1[-3] = v35;
      a1[-2] = v50;
      a1[-1] = v22;
    }
    while ( v8 );
  }
  else
  {
    v9 = a2;
  }
  if ( a4a )
  {
    a4a2 = a4a;
    v16 = v9 + 2;
    v17 = a1 + 2;
    do
    {
      v18 = (float *)(result + 0x30 * *a3);
      v16 += 3;
      v17 += 3;
      ++a3;
      --a4a2;
      v36 = *v18 * v16[-5] + v18[9];
      v51 = v18[1] * v16[-5] + v18[0xA];
      v37 = v18[3] * v16[-4] + v36;
      v52 = v18[4] * v16[-4] + v51;
      v38 = v18[6] * v16[-3] + v37;
      v53 = v18[7] * v16[-3] + v52;
      a4b = v18[2] * v16[-5] + v18[0xB];
      a4c = a4b + v18[5] * v16[-4];
      v23 = a4c + v18[8] * v16[-3];
      v17[-5] = v38;
      v17[-4] = v53;
      v17[-3] = v23;
    }
    while ( a4a2 );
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
uint32_t sub_2E7710(uint32_t a1)
{
  uint32_t result;
  float v2[64];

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

//======================================================================
// ClearZbuf
// FO: 0x002E6E80 | RVA: 0x002E7A80 | VA: 0x006E7A80 | address: VERIFIED
// 1.1.0 FO: 0x002E77E0 | RVA: 0x002E83E0 | VA: 0x006E83E0 | code: same
// called by: nobody found
//======================================================================
void ClearZbuf()
{
  float r;
  float ra;
  float rb;
  float m[4][4];
  float mtx2[3][4];

  GXSetColorUpdate(0);
  GXSetAlphaUpdate(1);
  GXSetDstAlpha(1, 0);
  GXSetCullMode((GXCullMode)0);
  GXSetZMode(1, (GXCompare)7, 0);
  r = (float)Rmode.fbWidth;
  C_MTXOrtho(m, 0.0, 448.0, 0.0, r, 0.0, 1.0);
  GXSetProjection(m, (GXProjectionType)1);
  PSMTXIdentity(mtx2);
  GXLoadPosMtxImm(mtx2, 0);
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

//======================================================================
// CalcTplAddrC8
// FO: 0x002E7130 | RVA: 0x002E7D30 | VA: 0x006E7D30 | address: VERIFIED
// 1.1.0 FO: 0x002E7A90 | RVA: 0x002E8690 | VA: 0x006E8690 | code: same
// called by: nobody found
// call: uint32_t *__usercall CalcTplAddrC8@<eax>(uint32_t *result@<eax>)
//======================================================================
uint32_t *CalcTplAddrC8(uint32_t *result)
{
  uint32_t v1;
  int v2;
  int v3;
  int v4;
  char *v5;

  if ( result )
  {
    if ( *result )
    {
      result[2] += result;
      v1 = 0;
      for ( *result = 0; v1 < result[1]; ++v1 )
      {
        v2 = result[2];
        *(uint32_t *)(v2 + 8 * v1) += result;
        *(uint32_t *)(*(uint32_t *)(v2 + 8 * v1) + 8) += result;
        v3 = *(uint32_t *)(v2 + 8 * v1 + 4);
        v4 = v2 + 8 * v1;
        if ( v3 )
        {
          v5 = (char *)result + v3;
          *(uint32_t *)(v4 + 4) = v5;
          *((uint32_t *)v5 + 2) += result;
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
int SpecularInit(TEXPalette *tpl_addr, TEXPalette *tEXPalette, TEXPalette *tEXPalette2, TEXPalette *pal)
{
  uint32_t id2;
  GXTexObj *obj;
  TEXDescriptor *tEXGetRet;
  uint32_t desc_num;
  uint32_t id3;
  GXTexObj *obj2;
  TEXDescriptor *tEXGetRet2;
  uint32_t id4;
  GXTexObj *obj3;
  TEXDescriptor *tEXGetRet3;
  uint32_t v15;
  uint32_t offset;
  int v17;
  uint32_t v18;
  char *v19;
  TEXDescriptor *tEXGetRet4;
  ulong tpl_addra;
  ulong desc_num2;

  calcTplAddr(tpl_addr);
  id2 = 0;
  tpl_addra = tpl_addr->desc_num_4;
  if ( tpl_addra )
  {
    obj = Specular;
    do
    {
      tEXGetRet = TEXGet(tpl_addr, id2);
      GXInitTexObj_0(
        obj,
        tEXGetRet->textureHeader->imgdata_8,
        tEXGetRet->textureHeader->w_2,
        tEXGetRet->textureHeader->h_0,
        tEXGetRet->textureHeader->format_4,
        tEXGetRet->textureHeader->wrap_s_C,
        tEXGetRet->textureHeader->wrap_t_10,
        0);
      ++id2;
      ++obj;
    }
    while ( id2 < tpl_addra );
  }
  calcTplAddr(tEXPalette);
  desc_num = tEXPalette->desc_num_4;
  id3 = 0;
  if ( desc_num )
  {
    obj2 = IndTex;
    do
    {
      tEXGetRet2 = TEXGet(tEXPalette, id3);
      GXInitTexObj_0(
        obj2,
        tEXGetRet2->textureHeader->imgdata_8,
        tEXGetRet2->textureHeader->w_2,
        tEXGetRet2->textureHeader->h_0,
        tEXGetRet2->textureHeader->format_4,
        (GXTexWrapMode)0,
        (GXTexWrapMode)0,
        0);
      ++id3;
      ++obj2;
    }
    while ( id3 < desc_num );
  }
  calcTplAddr(tEXPalette2);
  id4 = 0;
  desc_num2 = tEXPalette2->desc_num_4;
  if ( desc_num2 )
  {
    obj3 = &IndTex[desc_num];
    do
    {
      tEXGetRet3 = TEXGet(tEXPalette2, id4);
      GXInitTexObj_0(
        obj3,
        tEXGetRet3->textureHeader->imgdata_8,
        tEXGetRet3->textureHeader->w_2,
        tEXGetRet3->textureHeader->h_0,
        tEXGetRet3->textureHeader->format_4,
        (GXTexWrapMode)0,
        (GXTexWrapMode)0,
        0);
      ++id4;
      ++obj3;
    }
    while ( id4 < desc_num2 );
  }
  if ( pal )
  {
    if ( pal->version_0 )
    {
      pal->offset_8 += (uint32_t)pal;
      v15 = 0;
      for ( pal->version_0 = 0; v15 < pal->desc_num_4; ++v15 )
      {
        offset = pal->offset_8;
        *(uint32_t *)(offset + 8 * v15) += pal;
        *(uint32_t *)(*(uint32_t *)(offset + 8 * v15) + 8) += pal;
        v17 = *(uint32_t *)(offset + 8 * v15 + 4);
        v18 = offset + 8 * v15;
        if ( v17 )
        {
          v19 = (char *)pal + v17;
          *(uint32_t *)(v18 + 4) = v19;
          *((uint32_t *)v19 + 2) += pal;
        }
      }
    }
  }
  tEXGetRet4 = TEXGet(pal, 0);
  GXInitTlutObj_nullsub(&ThermoTlut, tEXGetRet4->CLUTHeader->data, tEXGetRet4->CLUTHeader->format, tEXGetRet4->CLUTHeader->numEntries);
  return GXExt_SetThermoTlut((int)tEXGetRet4);
}

//======================================================================
// GlobalIlmTexInit
// FO: 0x002E7360 | RVA: 0x002E7F60 | VA: 0x006E7F60 | address: VERIFIED
// 1.1.0 FO: 0x002E7CC0 | RVA: 0x002E88C0 | VA: 0x006E88C0 | code: same
// called by: CoreDataRead
//======================================================================
void GlobalIlmTexInit(TEXPalette *tpl_addr)
{
  uint32_t id2;
  GXTexObj *obj;
  TEXDescriptor *tEXGetRet;
  ulong tpl_addra;

  calcTplAddr(tpl_addr);
  id2 = 0;
  tpl_addra = tpl_addr->desc_num_4;
  if ( tpl_addra )
  {
    obj = &GlobalIlmTex;
    do
    {
      tEXGetRet = TEXGet(tpl_addr, id2);
      GXInitTexObj_0(
        obj,
        tEXGetRet->textureHeader->imgdata_8,
        tEXGetRet->textureHeader->w_2,
        tEXGetRet->textureHeader->h_0,
        tEXGetRet->textureHeader->format_4,
        tEXGetRet->textureHeader->wrap_s_C,
        tEXGetRet->textureHeader->wrap_t_10,
        0);
      ++id2;
      ++obj;
    }
    while ( id2 < tpl_addra );
  }
}

//======================================================================
// updateMatrices
// FO: 0x002E73E0 | RVA: 0x002E7FE0 | VA: 0x006E7FE0 | address: VERIFIED
// 1.1.0 FO: 0x002E7D40 | RVA: 0x002E8940 | VA: 0x006E8940 | code: same
// called by: commonModelTrans
//======================================================================
void updateMatrices(float (*b)[4], float (*a2)[4])
{
  float xPose[3][4];
  float src[3][4];
  float ab[3][4];
  float m[4][4];
  float v6;
  float v7;
  float v8;
  f32 offset[3];
  float v10;
  float v11;
  float v12;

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
int RefractShaderSetup(cModel *model, cModelInfo *modelInfo, cPolyHeader *polyHeader, const float (*a4)[4])
{
  cModel *model2;
  GXTevStageID v5;
  cPolyHeader *polyHeader2;
  u8 v7;
  GXTexMapID v8;
  GXTexCoordID dst_coord;
  GXIndTexStageID tbl1117;
  GXTexMapID id2;
  TEXBLEND_TBL *pBlendTbl;
  TEXBLEND_NO *ptn2;
  uint8_t dest;
  TexRenderMng *TexRenderMgrAddr;
  uint8_t material_tex;
  TexRenderMng *texRenderMng;
  cLight *light_ptr;
  GXTevStageID stage;
  GXTevStageID stage2;
  GXTevScale scale;
  int32_t v22;
  double v23;
  BOOL v24;
  int v25;
  float transT;
  TEXBLEND_TBL *texblendTbl;
  int v29;
  GXIndTexStageID ind_stage;
  GXIndTexStageID ind_stagea;
  float ba;
  float *bb;
  float bc;
  GXTexCoordID b;
  GXTexMapID tex_mapa;
  GXColor tex_mapb;
  GXTexMapID tex_mapc;
  GXTexMapID tex_map;
  GXColor tex_mapd;
  float m[3][4];
  float ab[3][4];

  model2 = model;
  v5 = cTevStage::getID::tbl[0];
  polyHeader2 = polyHeader;
  tev_stage = 0;
  tev_reg = 0;
  tev_kcolor = 0;
  ::tex_map = 0;
  tex_coord = 0;
  ::ind_stage = 0;
  GXLoadTexObj(&g_Get_tex_obj, (GXTexMapID)0);
  GX_SetBlendMode(0);
  *(uint64_t *)&m[0][2] = 0x210000001ELL;
  *(uint64_t *)&m[1][0] = 0x2700000024LL;
  *(uint64_t *)&m[1][2] = 0x2D0000002ALL;
  *(uint64_t *)&m[2][0] = 0x3300000030LL;
  *(uint64_t *)&m[2][2] = 0x3900000036LL;
  tex_mapa = LODWORD(m[0][tex_coord + 2]);
  C_MTXLightPerspective(m, pG->Camera_74.CamPoint_A4.Fovy_1C, 1.3333334, 0.5, -0.66666669, 0.5, 0.5);
  PSMTXConcat(m, a4, ab);
  GXLoadTexMtxImm(ab[0], tex_mapa, (GXTexMtxType)0);
  GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)0, (GXTexGenSrc)0, tex_mapa);
  GX_QueueDwordCommand8(tex_mapa);
  GXSetTevOrder(v5, (GXTexCoordID)0, (GXTexMapID)0, (GXChannelID)4);
  v7 = 0xFF;
  if ( gxCsScale[model->TevScaleGroup_12D] )
  {
    if ( gxCsScale[model->TevScaleGroup_12D] == 1 )
    {
      v7 = 0x80;
    }
    else if ( gxCsScale[model->TevScaleGroup_12D] == 2 )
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
  *(uint64_t *)&ab[2][0] = 0x100000000LL;
  *(uint64_t *)&ab[2][2] = 0x300000002LL;
  GXSetTevKColor(SLODWORD(ab[2][tev_kcolor]), tex_mapb);
  *(uint64_t *)&ab[2][0] = 0xD0000000CLL;
  *(uint64_t *)&ab[2][2] = 0xF0000000ELL;
  GXSetTevKColorSel(v5, SLODWORD(ab[2][tev_kcolor]));
  *(uint64_t *)&ab[2][0] = 0x1D0000001CLL;
  *(uint64_t *)&ab[2][2] = 0x1F0000001ELL;
  GXSetTevKAlphaSel(v5, SLODWORD(ab[2][tev_kcolor]));
  ++tev_kcolor;
  GXCommandQueue_SetParam(v5);
  if ( model->Refract_ratio_138 )
  {
    *(uint64_t *)&ab[2][1] = 0x200000001LL;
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
  if ( model->Shader_type_136 == 1 )
  {
    __GXSetIndirectMask_nullsub(0);
    ba = (double)model->Refract_pow_137 * 0.001953125;
    ab[1][2] = 0.0;
    ab[1][3] = mul_y_1276 * ba;
    ab[2][0] = 0.0;
    ab[2][1] = ba * mul_x_1275;
    ab[2][2] = 0.0;
    ab[2][3] = 0.0;
    GXSetIndTexMtx((GXIndTexMtxID)2, (const f32 (*)[3])&ab[1][2], 1);
    *(uint64_t *)&m[2][1] = 0x600000005LL;
    LODWORD(m[2][3]) = 7;
    *(uint64_t *)&m[1][0] = 0x100000000LL;
    LODWORD(m[1][3]) = 3;
    LODWORD(m[2][0]) = 4;
    v8 = LODWORD(m[1][::tex_map]);
    *(uint64_t *)&m[1][2] = 0x300000002LL;
    dst_coord = LODWORD(m[1][tex_coord]);
    bb = (float *)dst_coord;
    GXLoadTexObj(IndTex, v8);
    GX_Queue_Int_To_5549E0(v8);
    GXSetTexCoordGen2(dst_coord, (GXTexGenType)1, (GXTexGenSrc)1, 0x3Cu);
    tbl1117 = tbl_1117[::ind_stage];
    GXSetIndTexOrder(tbl1117, (GXTexCoordID)bb, v8);
    GXSetIndTexCoordScale_nullsub(tbl1117, (GXIndTexScale)0, (GXIndTexScale)0);
    GXSetTevIndWarp(v5, tbl1117, 1, 0, (GXIndTexMtxID)2);
    ++::tex_map;
    ++tex_coord;
    ++tev_stage;
    model2 = model;
    ++::ind_stage;
    polyHeader2 = polyHeader;
  }
  else
  {
    __GXSetIndirectMask_nullsub(0);
    bc = (double)model->Refract_pow_137 * 0.001953125;
    ab[1][2] = 0.0;
    ab[1][3] = bc;
    ab[2][0] = -1.0 * bc;
    ab[2][1] = bc;
    ab[2][2] = 0.0;
    ab[2][3] = bc * 1.350000023841858;
    GXSetIndTexMtx((GXIndTexMtxID)2, (const f32 (*)[3])&ab[1][2], 1);
    *(uint64_t *)&m[1][0] = 0x100000000LL;
    LODWORD(m[1][3]) = 3;
    *(uint64_t *)&m[2][0] = 0x500000004LL;
    *(uint64_t *)&m[2][2] = 0x700000006LL;
    id2 = LODWORD(m[1][::tex_map]);
    *(uint64_t *)&m[1][2] = 0x300000002LL;
    *(uint64_t *)&m[2][0] = 0x500000004LL;
    tex_map = id2;
    b = LODWORD(m[1][tex_coord]);
    if ( (modelInfo->texanm_info_E8.flg_0 & 4) != 0 )
    {
      pBlendTbl = modelInfo->texanm_info_E8.pBlendTbl_8;
      texblendTbl = pBlendTbl;
      v29 = 0;
      if ( pBlendTbl->num_0 )
      {
        ptn2 = pBlendTbl->ptn_4;
        ind_stage = (GXIndTexStageID)pBlendTbl->ptn_4;
        while ( 1 )
        {
          if ( polyHeader->material_tex_C == ptn2->src_0 || ptn2->src_0 == 0xF7 )
          {
            dest = ptn2->dest_1;
            if ( dest >= 0xF8u )
            {
              TexRenderMgrAddr = GetTexRenderMgrAddr(dest - 0xF8);
              GXLoadTexObj(&TexRenderMgrAddr->m_Tex_obj_4, tex_map);
            }
            else
            {
              GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[dest], id2);
            }
          }
          ptn2 = (TEXBLEND_NO *)(ind_stage + 2);
          ++v29;
          ind_stage += 2;
          if ( v29 >= texblendTbl->num_0 )
            break;
          id2 = tex_map;
        }
      }
    }
    else
    {
      material_tex = polyHeader->material_tex_C;
      if ( material_tex >= 0xF8u )
      {
        texRenderMng = GetTexRenderMgrAddr(material_tex - 0xF8);
        GXLoadTexObj(&texRenderMng->m_Tex_obj_4, tex_map);
      }
      else
      {
        GXLoadTexObj(&pG->Trans_184.TexObj_2E8C[material_tex], id2);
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
  if ( model2->Refract_ratio_138 )
  {
    if ( g_pShdMng )
    {
      ShadowCastSetup(polyHeader2, model2);
      materialSetup(polyHeader2, modelInfo, (GXTevColorArg)0, (GXTevAlphaArg)0);
      light_ptr = g_pShdMng->light_ptr_0;
      switch ( g_pShdMng->light_ptr_0->MoveFree_78.Lit04.Kind )
      {
        case 1:
          GX_QueueDwordCommand4((light_ptr->MoveFree_78.Lit04.Flag & 4 | 0x50u) >> 2);
          break;
        case 2:
          GX_QueueDwordCommand4((light_ptr->MoveFree_78.Lit04.Flag & 4 | 0x40u) >> 2);
          break;
        case 3:
          GX_QueueDwordCommand4((light_ptr->MoveFree_78.Lit04.Flag & 4 | 0x58u) >> 2);
          break;
        case 4:
          GX_QueueDwordCommand4((light_ptr->MoveFree_78.Lit04.Flag & 4 | 0x48u) >> 2);
          break;
        default:
          break;
      }
    }
    else
    {
      materialSetup(polyHeader2, modelInfo, (GXTevColorArg)0xA, (GXTevAlphaArg)5);
      GX_QueueDwordCommand4(0xF);
    }
    if ( (model2->be_flag_4 & 0x1000000) != 0 )
    {
      GlobalIlluminationSetup(polyHeader2, (modelInfo->modelData_addr_C->flag_20 >> 0x1D) & 1);
      GXEnqueueCommand(1);
    }
    else
    {
      GXEnqueueCommand(0);
    }
    stage = cTevStage::getID::tbl[tev_stage];
    tex_mapd.r = model2->Refract_ratio_138;
    tex_mapd.g = tex_mapd.r;
    tex_mapd.b = tex_mapd.r;
    tex_mapd.a = tex_mapd.r;
    *(uint64_t *)&ab[2][0] = 0x100000000LL;
    *(uint64_t *)&ab[2][2] = 0x300000002LL;
    GXSetTevKColor(SLODWORD(ab[2][tev_kcolor]), tex_mapd);
    *(uint64_t *)&ab[2][0] = 0xD0000000CLL;
    *(uint64_t *)&ab[2][2] = 0xF0000000ELL;
    GXSetTevKColorSel(stage, SLODWORD(ab[2][tev_kcolor]));
    *(uint64_t *)&ab[2][0] = 0x1D0000001CLL;
    *(uint64_t *)&ab[2][2] = 0x1F0000001ELL;
    GXSetTevKAlphaSel(stage, SLODWORD(ab[2][tev_kcolor]));
    ++tev_kcolor;
    GX_Queue_Int_To_554940(stage);
    GXSetTevOrder(stage, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
    GXSetTevColorIn_nullsub(stage, (GXTevColorArg)2, (GXTevColorArg)0, (GXTevColorArg)0xE, (GXTevColorArg)0xF);
    GXSetTevColorOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXSetTevAlphaIn_nullsub(stage, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)0);
    GXSetTevAlphaOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    ++tev_stage;
    specularSetup(polyHeader2, modelInfo, 0);
    bumpSetup(polyHeader2, modelInfo);
    if ( (polyHeader2->flag_B & 4) != 0 )
    {
      alphaSetup(model2, polyHeader2, modelInfo, 0);
      GXQueueBlendCommand(1);
    }
    else
    {
      GXQueueBlendCommand(0);
    }
  }
  else
  {
    specularSetup(polyHeader2, modelInfo, 0);
    bumpSetup(polyHeader2, modelInfo);
    GX_QueueDwordCommand4(0xE);
  }
  stage2 = cTevStage::getID::tbl[tev_stage];
  GXSetTevOrder(stage2, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
  GXSetTevColorIn_nullsub(stage2, (GXTevColorArg)0xF, (GXTevColorArg)0xF, (GXTevColorArg)0xF, (GXTevColorArg)0);
  switch ( model2->TevScaleGroup_12D )
  {
    case 0:
    case 1:
      if ( !gxCsScale[model2->TevScaleGroup_12D] )
        goto LABEL_48;
      if ( gxCsScale[model2->TevScaleGroup_12D] == 1 )
        goto LABEL_47;
      if ( gxCsScale[model2->TevScaleGroup_12D] != 2 )
        goto LABEL_48;
      goto LABEL_46;
    case 5:
LABEL_47:
      scale = 1;
      break;
    case 6:
LABEL_46:
      scale = 2;
      break;
    default:
LABEL_48:
      scale = 0;
      break;
  }
  GXSetTevColorOp(stage2, (GXTevOp)0, (GXTevBias)0, scale, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub(stage2, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)0);
  GXSetTevAlphaOp(stage2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  ++tev_stage;
  if ( scale )
  {
    v22 = scale - 1;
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
  v24 = model2->Shader_type_136 == 1;
  GX_QueueByteCommand((modelInfo->modelData_addr_C->flag_20 & 0x40000000) != 0);
  if ( !model2->Refract_ratio_138 )
  {
    v25 = 2 * v24 + 0xB;
    return GXQueueRenderCommand(v25);
  }
  if ( (modelInfo->texanm_info_E8.flg_0 & 1) == 0 )
  {
    v25 = 2 * v24 + 0xF;
    return GXQueueRenderCommand(v25);
  }
  if ( (dword_86E0D4 & 2) != 0 )
    return GXQueueRenderCommand(2 * v24 + 0x17);
  else
    return GXQueueRenderCommand(2 * v24 + 0x13);
}

//======================================================================
// GetEfbTex
// FO: 0x002E8210 | RVA: 0x002E8E10 | VA: 0x006E8E10 | address: VERIFIED
// 1.1.0 FO: 0x002E8B70 | RVA: 0x002E9770 | VA: 0x006E9770 | code: same
// called by: commonModelTrans
//======================================================================
void *GetEfbTex(cModel *model)
{
  void *result;
  void *result2;
  float v3;
  float v4;

  result = (void *)GetDrawTmpBufAddr(5);
  result2 = result;
  if ( result )
  {
    if ( model->Refract_ratio_138 )
    {
      GXSetTexCopySrc(0, 0, (int)Screen.width, (int)Screen.height);
    }
    else
    {
      v3 = g_rateHeight * 448.0;
      v4 = 448.0 * (v3 - (double)(uint32_t)dwBackBufferHeight) / (v3 * 2.0);
      if ( v4 > 0.0 )
        v4 = 0.0;
      GXSetTexCopySrc(0, 0, (int)Screen.width, (int)(2.0 * v4 + Screen.height));
    }
    GXSetTexCopyDst(
      (uint32_t)(int64_t)Screen.width >> 1,
      (int)((double)((uint32_t)(int64_t)Screen.height >> 1) - 56.0),
      (GXTexFmt)6,
      1);
    j_j_GXCopyTex(result2, 0, 0);
    GXPixModeSync_nullsub();
    GXInvalidateTexAll_nullsub();
    return (void *)j_j_GXInitTexObj(
                     &g_Get_tex_obj,
                     result2,
                     (uint32_t)(int64_t)Screen.width >> 1,
                     (int)((double)((uint32_t)(int64_t)Screen.height >> 1) - 56.0),
                     (GXTexFmt)6,
                     8,
                     0,
                     0,
                     0,
                     0x64);
  }
  return result;
}

//======================================================================
// commonScreenMatSub
// FO: 0x002E8510 | RVA: 0x002E9110 | VA: 0x006E9110 | address: VERIFIED
// 1.1.0 FO: 0x002E8E70 | RVA: 0x002E9A70 | VA: 0x006E9A70 | code: same
// called by: commonScreenMat
// call: int __usercall commonScreenMatSub@<eax>(cModelInfo *a1@<eax>, cModel *a2)
//======================================================================
int commonScreenMatSub(cModelInfo *modelInfo, cModel *model)
{
  cModelInfo *pModelInfo;
  double v3;
  GLOBAL_WK *game;
  double v5;
  double v6;
  uint16_t flg;
  double v8;
  double v9;
  double v10;
  double scr_u;
  double scr_v;
  double v13;
  double v14;
  double v15;
  cModelData *modelData_addr;
  float *pbptr;
  int64_t v18;
  uint32_t v19;
  uint8_t *PrimBuff;
  float *vertex_palette_offset2;
  int i;
  FCV_HEADER *spd_addr;
  uint32_t dst;

  pModelInfo = modelInfo;
  if ( !modelInfo )
    return 1;
  v3 = 2.0;
  game = pG;
  v5 = 2.0;
  v6 = 0.0;
  while ( 1 )
  {
    flg = pModelInfo->texanm_info_E8.flg_0;
    if ( (flg & 2) != 0 )
    {
      if ( ++pModelInfo->texanm_info_E8.anm_no_4 >= *((uint8_t *)pModelInfo->texanm_info_E8.pAnmTbl_1C + 1) )
        pModelInfo->texanm_info_E8.anm_no_4 = 0;
      game = pG;
    }
    if ( (game->Flags_STOP_0_170 & SPF_ESP) == 0 && (flg & 1) != 0 )
    {
      pModelInfo->texanm_info_E8.scr_u_C = game->deltaTime_70 * pModelInfo->texanm_info_E8.scr_spd_u_14 + pModelInfo->texanm_info_E8.scr_u_C;
      pModelInfo->texanm_info_E8.scr_v_10 = pG->deltaTime_70 * pModelInfo->texanm_info_E8.scr_spd_v_18 + pModelInfo->texanm_info_E8.scr_v_10;
      v8 = v6;
      v9 = v3;
      v10 = v8;
      if ( v9 < pModelInfo->texanm_info_E8.scr_u_C )
      {
        scr_u = pModelInfo->texanm_info_E8.scr_u_C;
        do
          scr_u = scr_u - v5;
        while ( scr_u > v9 );
        pModelInfo->texanm_info_E8.scr_u_C = scr_u;
      }
      if ( v9 < pModelInfo->texanm_info_E8.scr_v_10 )
      {
        scr_v = pModelInfo->texanm_info_E8.scr_v_10;
        do
          scr_v = scr_v - v5;
        while ( scr_v > v9 );
        pModelInfo->texanm_info_E8.scr_v_10 = scr_v;
      }
      v13 = v9;
      v6 = v10;
      v3 = v13;
      if ( v6 > pModelInfo->texanm_info_E8.scr_u_C )
      {
        v14 = pModelInfo->texanm_info_E8.scr_u_C;
        do
          v14 = v14 + v5;
        while ( v14 < v6 );
        pModelInfo->texanm_info_E8.scr_u_C = v14;
      }
      if ( v6 > pModelInfo->texanm_info_E8.scr_v_10 )
      {
        v15 = pModelInfo->texanm_info_E8.scr_v_10;
        do
          v15 = v15 + v5;
        while ( v15 < v6 );
        pModelInfo->texanm_info_E8.scr_v_10 = v15;
      }
      game = pG;
    }
    modelData_addr = pModelInfo->modelData_addr_C;
    if ( modelData_addr->weight_palette_num_18 <= 1u
      && modelData_addr->weight_palette_num_extended_2A < 0x100u
      && (pModelInfo->be_flag_4 & 2) == 0
      && modelData_addr->nParts_19 == 1
      || (model->be_flag_4 & 0x4000) != 0 )
    {
      goto LABEL_47;
    }
    if ( !game->pPrim_4F18 )
      return 0;
    pbptr = (float *)game->Trans_184.pbptr_4D8C;
    v18 = (int)(((0xC * modelData_addr->vertex_num_38 + 0x1F) & 0xFFFFFFE0) + 0x1F);
    v19 = (uint32_t)pbptr + (((BYTE4(v18) & 0x1F) + v18) & 0xFFFFFFE0);
    if ( &game->pPrim_4F18[game->nPrim_4F1C * (g_DblBufIdx_alt + 1)] < (uint8_t *)v19 )
      break;
    game->Trans_184.pbptr_4D8C = (uint8_t *)v19;
    if ( !pbptr )
      return 0;
    pModelInfo->CalcSk1_x_data_94[pG->DblBufIdx_24] = pbptr;
    PrimBuff = GetPrimBuff((0xC * modelData_addr->normal_num_3A + 0x1F) & 0xFFFFFFE0);
    if ( !PrimBuff )
      return 0;
    pModelInfo->CalcSk1_x2_data_A0[pG->DblBufIdx_24] = (float *)PrimBuff;
    if ( modelData_addr->weight_palette_num_extended_2A < 0x100u )
      MakeWeightPalette(modelData_addr->weight_palette_offset_14, modelData_addr->weight_palette_num_18);
    else
      MakeWeightPaletteExt(
        (int)modelData_addr->weight_palette_offset_14,
        modelData_addr->weight_palette_num_extended_2A);
    vertex_palette_offset2 = modelData_addr->vertex_palette_offset2_30;
    if ( (pModelInfo->be_flag_4 & 2) != 0 )
    {
      dst = (uint32_t)pModelInfo->CalcSk1_x_data_94[pG->DblBufIdx_24];
      for ( i = 0; i < 5; ++i )
      {
        if ( !i )
          ResetShape(pModelInfo, dst);
        spd_addr = (FCV_HEADER *)pModelInfo->shape_list_B0[i].spd_addr_4;
        if ( spd_addr )
          CalculateShape_new(pModelInfo, pModelInfo->shape_list_B0[i].frame_0, spd_addr, dst);
      }
      vertex_palette_offset2 = (float *)dst;
    }
    CalcSk1_x(
      pModelInfo->CalcSk1_x_data_94[pG->DblBufIdx_24],
      vertex_palette_offset2,
      modelData_addr->CalcSk1_x_offset_48,
      modelData_addr->vertex_num_38);
    CalcSk1_x2(
      pModelInfo->CalcSk1_x2_data_A0[pG->DblBufIdx_24],
      &modelData_addr->normal_palette_offset2_34->x,
      modelData_addr->CalcSk1_x2_offset_4C,
      modelData_addr->normal_num_3A);
    game = pG;
    v5 = 2.0;
    v6 = 0.0;
    v3 = 2.0;
LABEL_47:
    pModelInfo = pModelInfo->pList_14;
    if ( !pModelInfo )
      return 1;
  }
  cLog::err_nullsubver(0, 0, "GetPrimBuff() : OVERFLOW");
  return 0;
}

//======================================================================
// Render
// FO: 0x002E8900 | RVA: 0x002E9500 | VA: 0x006E9500 | address: VERIFIED
// 1.1.0 FO: 0x002E9260 | RVA: 0x002E9E60 | VA: 0x006E9E60 | code: same
// called by: WinMain
//======================================================================
void Render()
{
  CAMERA v0;
  int v1;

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

//======================================================================
// ThermoShaderSetup
// FO: 0x002E8B60 | RVA: 0x002E9760 | VA: 0x006E9760 | address: VERIFIED
// 1.1.0 FO: 0x002E94C0 | RVA: 0x002EA0C0 | VA: 0x006EA0C0 | code: same
// called by: shaderSetup
//======================================================================
int ThermoShaderSetup(cModel *model, cModelInfo *modelInfo, cPolyHeader *polyHeader)
{
  GXTevStageID stage;
  int v4;
  GXTexMapID map2;
  GXTexCoordID coord[8];
  GXTexMapID map[8];

  tev_stage = 0;
  tev_reg = 0;
  tev_kcolor = 0;
  tex_map = 0;
  tex_coord = 0;
  ind_stage = 0;
  GXSetAlphaCompare((GXCompare)4, 0, (GXAlphaOp)1, (GXCompare)4, 0xFFu);
  GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
  stage = cTevStage::getID::tbl[tev_stage];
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
  map2 = map[tex_map];
  coord[0] = 0;
  coord[1] = 1;
  coord[2] = 2;
  coord[3] = 3;
  coord[6] = 6;
  GXSetTevOrder(stage, coord[tex_coord], map2, (GXChannelID)4);
  GXSetTevColorIn_nullsub(stage, (GXTevColorArg)0xF, (GXTevColorArg)0xF, (GXTevColorArg)0xF, (GXTevColorArg)0xA);
  GXSetTevColorOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub(stage, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
  GXSetTevAlphaOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  ++tev_stage;
  ++tex_map;
  ++tex_coord;
  if ( (polyHeader->flag_B & 4) != 0 )
  {
    alphaSetup(model, polyHeader, modelInfo, 1);
    v4 = 0x19;
  }
  else
  {
    v4 = 0x18;
  }
  GXSetNumTevStages(tev_stage);
  GXSetNumTexGens(tex_coord);
  GXSetNumIndStages(ind_stage);
  GX_QueueByteCommand((modelInfo->modelData_addr_C->flag_20 & 0x40000000) != 0);
  GXQueueRenderCommand(0x1B);
  return GX_QueueDwordCommand4(v4);
}

//======================================================================
// shaderSetup
// FO: 0x002E8DA0 | RVA: 0x002E99A0 | VA: 0x006E99A0 | address: VERIFIED
// 1.1.0 FO: 0x002E9700 | RVA: 0x002EA300 | VA: 0x006EA300 | code: same
// called by: commonModelTrans
//======================================================================
int shaderSetup(cModel *pModel, cModelInfo *modelInfo, cPolyHeader *polyHeader, const float (*a4)[4])
{
  uint32_t no2;
  int result;
  uint8_t Shader_type;
  SHADOW_MNG *SelfShadowMng;
  cModelInfo *modelInfo2;
  GXTevStageID stage;
  GXTevScale scale;
  int32_t v11;
  double v12;
  GXTevColorArg v13;
  float v14;
  int v15;
  GXTevAlphaArg v16;

  no2 = 0;
  dword_86E0D4 = 0;
  GXQueueSimpleCommand();
  if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) != 0 )
    return ThermoShaderSetup(pModel, modelInfo, polyHeader);
  Shader_type = pModel->Shader_type_136;
  if ( (Shader_type == 1 || Shader_type == 2) && pModel->Refract_ratio_138 != 0xFF && (modelInfo->be_flag_4 & 4) == 0 )
    return RefractShaderSetup(pModel, modelInfo, polyHeader, a4);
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
    no2 = 0;
LABEL_17:
    if ( g_pShdMng )
    {
      ShadowCastSetup(polyHeader, pModel);
      v16 = 0;
      GX_Queue_Process_Int_Command(1);
    }
    else
    {
      no2 = 0xA;
      v16 = 5;
      GX_QueueDwordCommand4(0);
      GX_Queue_Process_Int_Command(0);
    }
    v13 = no2;
    modelInfo2 = modelInfo;
    materialSetup(polyHeader, modelInfo, v13, v16);
    goto LABEL_21;
  }
  do
  {
    if ( GetSelfShadowMng(no2)->aliveModels_4[0] == pModel )
    {
      if ( v15 == 1 )
      {
        cLog::err_nullsubver(0, 0, "SelfShadowLight overlap!!");
        goto LABEL_20;
      }
      v15 = 1;
      SelfShadowMng = GetSelfShadowMng(no2);
      SelfShadowSetup(polyHeader, pModel, SelfShadowMng);
      GX_Queue_Process_Int_Command(2);
      materialSetup(polyHeader, modelInfo, (GXTevColorArg)0, (GXTevAlphaArg)0);
      GX_QueueDwordCommand4(1);
    }
    ++no2;
  }
  while ( no2 < g_SelfShdNum );
  if ( !v15 )
    goto LABEL_16;
LABEL_20:
  modelInfo2 = modelInfo;
LABEL_21:
  if ( (polyHeader->flag_B & 0x80u) == 0 )
  {
    specularSetup(polyHeader, modelInfo2, 0);
    bumpSetup(polyHeader, modelInfo2);
  }
  else
  {
    specularSetup2(polyHeader);
    dword_86E0D4 |= 4u;
  }
  if ( (pModel->be_flag_4 & 0x1000000) != 0 )
  {
    GlobalIlluminationSetup(polyHeader, (modelInfo2->modelData_addr_C->flag_20 >> 0x1D) & 1);
    GXEnqueueCommand(1);
  }
  else
  {
    GXEnqueueCommand(0);
  }
  if ( (polyHeader->flag_B & 4) != 0 )
  {
    alphaSetup(pModel, polyHeader, modelInfo2, 0);
    GXQueueBlendCommand(1);
  }
  else
  {
    GXQueueBlendCommand(0);
  }
  stage = cTevStage::getID::tbl[tev_stage];
  GXSetTevOrder(stage, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
  GXSetTevColorIn_nullsub(stage, (GXTevColorArg)0xF, (GXTevColorArg)0xF, (GXTevColorArg)0xF, (GXTevColorArg)0);
  switch ( pModel->TevScaleGroup_12D )
  {
    case 0:
    case 1:
      if ( !gxCsScale[pModel->TevScaleGroup_12D] )
        goto LABEL_38;
      if ( gxCsScale[pModel->TevScaleGroup_12D] == 1 )
        goto LABEL_37;
      if ( gxCsScale[pModel->TevScaleGroup_12D] != 2 )
        goto LABEL_38;
      goto LABEL_36;
    case 5:
LABEL_37:
      scale = 1;
      break;
    case 6:
LABEL_36:
      scale = 2;
      break;
    default:
LABEL_38:
      scale = 0;
      break;
  }
  GXSetTevColorOp(stage, (GXTevOp)0, (GXTevBias)0, scale, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub(stage, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)0);
  GXSetTevAlphaOp(stage, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  ++tev_stage;
  if ( scale )
  {
    v11 = scale - 1;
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
  GX_QueueByteCommand((modelInfo->modelData_addr_C->flag_20 & 0x40000000) != 0);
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

//======================================================================
// commonScreenMat
// FO: 0x002E9250 | RVA: 0x002E9E50 | VA: 0x006E9E50 | address: VERIFIED
// 1.1.0 FO: 0x002E9BB0 | RVA: 0x002EA7B0 | VA: 0x006EA7B0 | code: same
// called by: MirrorDraw2, ModelTrans, ProcShadowScrModel, TexRenderModAddOt, TexRenderModAddOtMirror
//======================================================================
BOOL commonScreenMat(cModel *model)
{
  UNIT_BE_FLAG be_flag;
  BOOL result;
  cModelInfo *pShadowModelInfo;

  be_flag = model->be_flag_4;
  result = 0;
  if ( (be_flag & 1) != 0 && (be_flag & 2) != 0 && (be_flag & 4) != 0 )
  {
    calcWeightMat(model);
    if ( commonScreenMatSub(model->pModelInfo_15C, model) )
    {
      pShadowModelInfo = model->pShadowModelInfo_160;
      if ( !pShadowModelInfo || commonScreenMatSub(pShadowModelInfo, model) )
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
void commonModelTrans(cModel *pMod, cModelInfo *modelInfo, const float (*a3)[4], char a4)
{
  cModel *model;
  cModelInfo *modelInfo2;
  uint8_t id2;
  Flags_STATUS_1 flagsStatus;
  SHADOW_MNG *CastShadowMngPtr;
  cLight *light_ptr;
  int v10;
  UNIT_BE_FLAG be_flag;
  uint8_t Shader_type;
  cModelData *modelData_addr;
  cParts *PartsPtr;
  uint8_t *uv_palette_offset;
  uint8_t *color_palette_offset;
  float *CalcSk1_x2_data;
  TEXPalette *tpl_addr;
  uint32_t desc_num;
  uint32_t id3;
  TEXDescriptor *tEXGetRet;
  TEXHeader *textureHeader;
  GXBool mipmap;
  uint8_t *v24;
  int v25;
  uint8_t *v26;
  cModel *model2;
  cModelInfo *modelInfo3;
  TEXPalette *tpl_addr2;
  bool flag;
  GXColor v31;
  cPolyHeader *polyHeader;
  double mat_colorb2;
  float min_lod;
  float max_lod;
  float yS;
  float zS;
  int v38;
  char do_edge_lod;
  TRANS *p_Trans;
  int v41;
  GXTexFilter min_filt;
  uint8_t *min_filta;
  GXTexFilter min_filtb;
  GXColor mat_color;
  GXColor mat_colora;
  float mat_colorb;
  GXColor mat_colorc;
  GXTexObj *obj;
  float xS;
  cModelInfo *pList;
  float xPose[3][4];
  float src[3][4];
  float ab[3][4];
  float m[3][4];
  int v56;
  int v57;
  int v58;
  int v59;

  model = pMod;
  modelInfo2 = modelInfo;
  pList = modelInfo;
  p_Trans = &pG->Trans_184;
  if ( !flagR101Ev30Ganado || pG->curRoomId_4FAC != ROOM_R101 || modelInfo->tpl_addr_10->desc_num_4 != 0xFFFFFFFF )
  {
    GX_QueueByteCommand2(0);
    if ( dword_86E360 && (BYTE *)modelInfo->modelData_addr_C == __ItemGetSonchouHouseKeyModelAddr() )
      GX_QueueByteCommand2(1u);
    if ( pG->curRoomId_4FAC == ROOM_R332 )
    {
      id2 = pMod->id_100;
      if ( id2 == 0x31 || id2 == 0x16 )
        GX_QueueByteCommand2(2u);
    }
    if ( Item_Magnum_Flag && pMod == Item_Obj_Addr )
      GX_QueueByteCommand2(3u);
    g_pShdMng = 0;
    if ( (pG->Flags_STATUS_2_5024[0] & STA_USE_SHADOW_LIGHT) != 0
      && (pMod->be_flag_4 & 0x2000000) != 0
      && (pG->Flags_DISP_0_58 & DPF_CAST_SHADOW) == 0 )
    {
      flagsStatus = pG->Flags_STATUS_1_5020[0];
      if ( (flagsStatus & STA_USE_CAST_SHADOW) != 0 && (flagsStatus & STA_PROC_SHD_TEX) == 0 )
      {
        CastShadowMngPtr = GetCastShadowMngPtr(pMod);
        g_pShdMng = CastShadowMngPtr;
        if ( CastShadowMngPtr )
        {
          light_ptr = CastShadowMngPtr->light_ptr_0;
          LOBYTE(v10) = RoomGetTplAddr(CastShadowMngPtr->light_ptr_0->MoveFree_78.Lit01.Col.a, (uint32_t *)&xS);
          if ( !v10 )
          {
            cLog::err_nullsubver(0, 0, "SHADOW_CAST : TEX_ID[%x] no data", light_ptr->MoveFree_78.Lit01.Col.a);
            g_pShdMng = 0;
          }
          if ( cLightInfo::getLightNum(&pMod->LightInfo_164) >= 8 )
            g_pShdMng = 0;
        }
      }
    }
    v38 = 0;
    v41 = 0;
    if ( modelInfo )
    {
      while ( (pG->Flags_STATUS_1_5020[0] & STA_PROC_SHD_TEX) == 0 && model->ot_type_12F == 7 )
      {
        if ( (model->be_flag_4 & 0x8000000) != 0 )
        {
          if ( (modelInfo2->be_flag_4 & 0x40) != 0 )
            break;
          modelInfo2 = modelInfo2->pList_14;
          pList = modelInfo2;
        }
        else
        {
          if ( (modelInfo2->be_flag_4 & 0x40) == 0 )
            break;
          modelInfo2 = modelInfo2->pList_14;
          pList = modelInfo2;
        }
LABEL_114:
        if ( !modelInfo2 )
          goto LABEL_115;
      }
      if ( (modelInfo2->be_flag_4 & 0x20) != 0 )
      {
        GXSetChanMatColor((GXChannelID)4, modelInfo2->color_8C);
      }
      else
      {
        if ( v41 != 1 )
          goto LABEL_37;
        GXSetChanMatColor((GXChannelID)4, model->pModelInfo_15C->color_8C);
      }
      v41 = 1;
LABEL_37:
      be_flag = modelInfo2->be_flag_4;
      if ( (be_flag & 8) != 0 )
      {
        if ( !v38 )
        {
          Shader_type = model->Shader_type_136;
          if ( (Shader_type == 1 || Shader_type == 2) && (be_flag & 4) == 0 )
          {
            v38 = 1;
            GetEfbTex(model);
          }
        }
        modelData_addr = modelInfo2->modelData_addr_C;
        mat_color = (GXColor)modelData_addr;
        if ( (model->be_flag_4 & 0x4000) != 0 )
        {
          PSMTXConcat(model->mat_C, modelInfo2->mat_5C, m);
        }
        else if ( modelData_addr->weight_palette_num_18 > 1u
               || modelData_addr->weight_palette_num_extended_2A >= 0x100u
               || (modelInfo2->be_flag_4 & 2) != 0
               || modelData_addr->nParts_19 != 1 )
        {
          PSMTXConcat(model->childParts_F4->mat_C, modelInfo2->mat_5C, m);
        }
        else
        {
          PartsPtr = cModel::getPartsPtr(model, *(uint8_t *)modelData_addr->offset_offset_0);
          PSMTXConcat(PartsPtr->mat_C, modelInfo2->mat_5C, m);
        }
        PSMTXConcat(a3, m, ab);
        PSMTXInverse(ab, src);
        PSMTXTranspose(src, xPose);
        GXLoadPosMtxImm(ab, 0);
        GXLoadNrmMtxImm(xPose, 0);
        GXSetCurrentMtx(0);
        uv_palette_offset = (uint8_t *)modelData_addr->uv_palette_offset_10;
        GXClearVtxDesc();
        GXSetVtxDesc(GX_VA_POS, (GXAttrType)3);
        GXSetVtxDesc(GX_VA_NRM, (GXAttrType)3);
        GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)3);
        if ( (modelData_addr->flag_20 & 0x20000000) != 0 )
          GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)1, 0);
        else
          GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)3, 0xEu);
        if ( (modelData_addr->flag_20 & 0x80000000) == 0 )
        {
          GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)2, 0xFu);
        }
        else
        {
          color_palette_offset = (uint8_t *)modelData_addr->color_palette_offset_C;
          GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)3, 8u);
          GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)3);
          GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
          GXSetArray(GX_VA_CLR0, color_palette_offset, 4u);
          modelInfo2 = pList;
        }
        GXSetArray(GX_VA_TEX0, uv_palette_offset, 4u);
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, modelData_addr->vertex_frac_28);
        if ( (pMod->be_flag_4 & 0x4000) != 0
          || modelData_addr->weight_palette_num_18 <= 1u
          && modelData_addr->weight_palette_num_extended_2A < 0x100u
          && (modelInfo2->be_flag_4 & 2) == 0
          && modelData_addr->nParts_19 == 1 )
        {
          GXSetArray(GX_VA_POS, modelData_addr->vertex_palette_offset2_30, 8u);
          if ( (modelData_addr->flag_20 & 0x20000000) != 0 )
            GXSetArray(GX_VA_NRM, modelData_addr->normal_palette_offset2_34, 4u);
          else
            GXSetArray(GX_VA_NRM, modelData_addr->normal_palette_offset2_34, 8u);
        }
        else
        {
          GXSetArray(GX_VA_POS, modelInfo2->CalcSk1_x_data_94[pG->DblBufIdx_24], 6u);
          CalcSk1_x2_data = modelInfo2->CalcSk1_x2_data_A0[pG->DblBufIdx_24];
          if ( (modelData_addr->flag_20 & 0x20000000) != 0 )
            GXSetArray(GX_VA_NRM, CalcSk1_x2_data, 3u);
          else
            GXSetArray(GX_VA_NRM, CalcSk1_x2_data, 6u);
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
        tpl_addr = modelInfo2->tpl_addr_10;
        if ( g_prev_add_tpl_addr != tpl_addr || g_prev_tpl_addr != modelInfo2->add_tpl_addr_12C )
        {
          desc_num = tpl_addr->desc_num_4;
          id3 = 0;
          if ( desc_num + pList->add_tpl_num_128 )
          {
            obj = p_Trans->TexObj_2E8C;
            do
            {
              if ( desc_num )
              {
                if ( id3 >= desc_num )
                  tEXGetRet = TEXGet(pList->add_tpl_addr_12C, id3 - desc_num);
                else
                  tEXGetRet = TEXGet(tpl_addr, id3);
              }
              else
              {
                tEXGetRet = TEXGet(pList->add_tpl_addr_12C, id3);
              }
              if ( (modelData_addr->flag_20 & 0x80000000) != 0 )
              {
                tEXGetRet->textureHeader->wrap_t_10 = 1;
                tEXGetRet->textureHeader->wrap_s_C = 1;
              }
              textureHeader = tEXGetRet->textureHeader;
              if ( textureHeader->min_lod_21 == textureHeader->max_lod_22 )
              {
                mipmap = 0;
                min_filt = 1;
              }
              else
              {
                mipmap = 1;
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
                mipmap);
              if ( mipmap == 1 )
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
              tpl_addr = pList->tpl_addr_10;
              desc_num = tpl_addr->desc_num_4;
              ++obj;
              ++id3;
            }
            while ( id3 < desc_num + pList->add_tpl_num_128 );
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
                  &p_Trans->TexObj_2E8C[*v26],
                  &p_Trans->TexObj_2E8C[v26[1]],
                  sizeof(p_Trans->TexObj_2E8C[*v26]));
                ++v25;
                v26 += 2;
              }
              while ( v25 < *min_filta );
            }
          }
        }
        model2 = pMod;
        modelInfo3 = pList;
        tpl_addr2 = pList->tpl_addr_10;
        flag = 1.0 == pMod->scale_AC.x;
        g_prev_tpl_addr = pList->add_tpl_addr_12C;
        v31 = (GXColor)*(uint16_t *)(*(uint32_t *)&mat_color + 0x1A);
        polyHeader = *(cPolyHeader **)(*(uint32_t *)&mat_color + 0x1C);
        g_prev_add_tpl_addr = tpl_addr2;
        mat_colora = v31;
        if ( flag && 1.0 == pMod->scale_AC.y && pMod->scale_AC.z == 1.0 )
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
            shaderSetup(model2, modelInfo3, polyHeader, ab);
            GXSetBlendMode(
              bl_1179[modelInfo3->blendSetNum_E0].mode,
              bl_1179[modelInfo3->blendSetNum_E0].src,
              bl_1179[modelInfo3->blendSetNum_E0].dst,
              bl_1179[modelInfo3->blendSetNum_E0].op);
            if ( xS == 0.0 )
            {
              mat_colorb = model2->invisible_factor2_158 * model2->invisible_factor_154 * modelInfo3->cModelInfo_field_E4;
              mat_colorb2 = mat_colorb;
              if ( mat_colorb < 1.0 )
              {
                mat_colorc = modelInfo3->color_8C;
                mat_colorc.a = (int)(mat_colorb2 * (double)HIBYTE(*(uint32_t *)&mat_colorc));
                GXSetChanMatColor((GXChannelID)4, mat_colorc);
              }
            }
            else
            {
              GXSetAlphaCompare((GXCompare)7, 0, (GXAlphaOp)1, (GXCompare)7, 0);
            }
            GXCallDisplayList(polyHeader->buff_20, polyHeader->buff_size_18);
            polyHeader = (cPolyHeader *)((char *)polyHeader + polyHeader->buff_size_18 + 0x20);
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
            model2 = pMod;
          }
        }
        model = pMod;
        pList = modelInfo3->pList_14;
        modelInfo2 = pList;
      }
      else
      {
        modelInfo2 = modelInfo2->pList_14;
        pList = modelInfo2;
      }
      goto LABEL_114;
    }
LABEL_115:
    if ( (pG->Flags_STATUS_1_5020[0] & STA_PROC_SHD_TEX) == 0 && model->pFsdTbl_308 && (model->be_flag_4 & 0x10) != 0 )
      DrawFootShadow(model);
    if ( (pG->Flags_STATUS_1_5020[0] & STA_PROC_SHD_TEX) == 0 && model->ot_type_12F == 7 )
      model->be_flag_4 |= 0x8000000u;
  }
}
// 2EA96B: variable 'v10' is possibly undefined

//======================================================================
// ModelRender
// FO: 0x002E9EF0 | RVA: 0x002EAAF0 | VA: 0x006EAAF0 | address: VERIFIED
// 1.1.0 FO: 0x002EA850 | RVA: 0x002EB450 | VA: 0x006EB450 | code: same
// address taken by: ModelTrans, R004Main, TexRenderModAddOt
//======================================================================
void ModelRender(cModel *pModel)
{
  uint8_t z_mode;

  if ( 0.0 != pModel->invisible_factor2_158 * pModel->invisible_factor_154 )
  {
    GXSetAlphaCompare((GXCompare)7, 0, (GXAlphaOp)1, (GXCompare)7, 0);
    z_mode = pModel->z_mode_12C;
    if ( z_mode )
    {
      if ( z_mode == 1 )
      {
        GXSetZMode(1, (GXCompare)3, 0);
      }
      else if ( z_mode == 2 )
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

//======================================================================
// ModelTrans
// FO: 0x002EA070 | RVA: 0x002EAC70 | VA: 0x006EAC70 | address: VERIFIED
// 1.1.0 FO: 0x002EA9D0 | RVA: 0x002EB5D0 | VA: 0x006EB5D0 | code: same
// called by: ItemExamine::trans, SubScreenTask, Trans, emTrans, objTrans, sscrnModelTrans
//======================================================================
void ModelTrans(cModel *model)
{
  UNIT_BE_FLAG be_flag;
  double v2;
  cParts *part;
  cParts *part2;
  OT_TYPE ot_type2;
  uint16_t addOtDirectRet;
  uint32_t no2;
  cParts *PartsPtr;
  cParts *part3;
  cParts *part4;
  cParts *part5;
  cParts *part6;
  Vec *p_a;
  uint16_t no3;
  Vec *p_world;
  float a4;
  float a4a;
  float renderRadius;
  float v19;
  float v20;
  uint16_t no[2];
  float ot_typea;
  OT_TYPE ot_type;
  float sqrtfRet;
  float renderRadius2;
  Vec a;

  no[0] = 0xFFFF;
  if ( (pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) != 0 && (model->be_flag_4 & 0x800) == 0 )
    return;
  be_flag = model->be_flag_4;
  if ( (be_flag & 2) == 0 || (be_flag & 4) == 0 )
    return;
  if ( (be_flag & 0x1000) != 0 )
  {
    v2 = 999999.0;
    goto LABEL_16;
  }
  ot_typea = model->LightInfo_164.Size_64.y * model->LightInfo_164.Size_64.y
           + model->LightInfo_164.Size_64.x * model->LightInfo_164.Size_64.x
           + model->LightInfo_164.Size_64.z * model->LightInfo_164.Size_64.z;
  sqrtfRet = SQRTF(ot_typea);
  if ( model->scale_AC.y == model->scale_AC.x && model->scale_AC.z == model->scale_AC.x )
  {
    v2 = sqrtfRet * model->scale_AC.x;
    goto LABEL_16;
  }
  if ( model->scale_AC.y >= (double)model->scale_AC.x )
  {
    if ( model->scale_AC.z < (double)model->scale_AC.y )
    {
      v2 = sqrtfRet * model->scale_AC.y;
      goto LABEL_16;
    }
  }
  else if ( model->scale_AC.z < (double)model->scale_AC.x )
  {
    v2 = sqrtfRet * model->scale_AC.x;
    goto LABEL_16;
  }
  v2 = model->scale_AC.z * sqrtfRet;
LABEL_16:
  renderRadius2 = v2;
  ot_type = OT_TYPE_MAX;
  switch ( model->ot_type_12F )
  {
    case 0:
      if ( model->childParts_F4 )
      {
        PartsPtr = cModel::getPartsPtr(model, 0);
        v20 = 1.0;
        a4a = v2;
        p_world = &PartsPtr->world_70;
      }
      else
      {
        v20 = 1.0;
        a4a = v2;
        p_world = &model->pos_94;
      }
      ot_type2 = OT_TYPE_MODEL;
      no2 = AddOtModelPosRadius(model, (OT_FUNC *)ModelRender, p_world, a4a, 1u, v20);
      goto LABEL_24;
    case 1:
      if ( model->childParts_F4 )
      {
        part3 = cModel::getPartsPtr(model, model->LightInfo_164.PartsNo_52 - 1);
        PSMTXMultVecSR(part3->mat_C, &model->LightInfo_164.Offset_58, &a);
        PSVECAdd(&a, &part3->world_70, &a);
        ot_type2 = OT_TYPE_WORLD;
        no2 = AddOtWorldPosRadius(model, (OT_FUNC *)ModelRender, &a, renderRadius2, 1u, 1.0);
      }
      else
      {
        ot_type2 = OT_TYPE_WORLD;
        no2 = AddOtWorldPosRadius(model, (OT_FUNC *)ModelRender, &model->pos_94, renderRadius2, 1u, 1.0);
      }
      goto LABEL_24;
    case 2:
      part4 = cModel::getPartsPtr(model, model->LightInfo_164.PartsNo_52 - 1);
      PSMTXMultVecSR(part4->mat_C, &model->LightInfo_164.Offset_58, &a);
      PSVECAdd(&a, &part4->world_70, &a);
      renderRadius = v2;
      no3 = 4;
      goto LABEL_22;
    case 3:
      part5 = cModel::getPartsPtr(model, model->LightInfo_164.PartsNo_52 - 1);
      PSMTXMultVecSR(part5->mat_C, &model->LightInfo_164.Offset_58, &a);
      PSVECAdd(&a, &part5->world_70, &a);
      renderRadius = v2;
      no3 = 2;
      goto LABEL_22;
    case 4:
      goto LABEL_21;
    case 5:
      part6 = cModel::getPartsPtr(model, model->LightInfo_164.PartsNo_52 - 1);
      PSMTXMultVecSR(part6->mat_C, &model->LightInfo_164.Offset_58, &a);
      PSVECAdd(&a, &part6->world_70, &a);
      ot_type2 = OT_TYPE_EFFECT;
      addOtDirectRet = AddOtDirect(OT_TYPE_EFFECT, model, (OT_FUNC *)ModelRender, 0, 2u, renderRadius2, &a);
      goto LABEL_23;
    case 6:
      ot_type2 = OT_TYPE_ID_MODEL;
      addOtDirectRet = AddOtDirect(OT_TYPE_ID_MODEL, model, (OT_FUNC *)ModelRender, 1u, 1u, 0.0, 0);
      goto LABEL_23;
    case 7:
      model->be_flag_4 &= ~0x8000000u;
      if ( model->childParts_F4 )
      {
        part = cModel::getPartsPtr(model, model->LightInfo_164.PartsNo_52 - 1);
        PSMTXMultVecSR(part->mat_C, &model->LightInfo_164.Offset_58, &a);
        PSVECAdd(&a, &part->world_70, &a);
        v19 = 1.0;
        a4 = v2;
        p_a = &a;
      }
      else
      {
        v19 = 1.0;
        a4 = v2;
        p_a = &model->pos_94;
      }
      ot_type = OT_TYPE_WORLD;
      *(uint32_t *)no = AddOtWorldPosRadius(model, (OT_FUNC *)ModelRender, p_a, a4, 1u, v19);
      if ( *(uint32_t *)no != 0xFFFF )
      {
LABEL_21:
        part2 = cModel::getPartsPtr(model, model->LightInfo_164.PartsNo_52 - 1);
        PSMTXMultVecSR(part2->mat_C, &model->LightInfo_164.Offset_58, &a);
        PSVECAdd(&a, &part2->world_70, &a);
        renderRadius = v2;
        no3 = 1;
LABEL_22:
        ot_type2 = OT_TYPE_B;
        addOtDirectRet = AddOtDirect(OT_TYPE_B, model, (OT_FUNC *)ModelRender, no3, 2u, renderRadius, &a);
LABEL_23:
        no2 = addOtDirectRet;
LABEL_24:
        if ( no2 != 0xFFFF )
        {
          if ( !commonScreenMat(model) )
          {
            DeleteOtData(ot_type2, no2);
            if ( model->ot_type_12F == 7 )
              DeleteOtData(ot_type, no[0]);
          }
          if ( model->kindid_12E )
            lightSetObj((cObj *)model);
          else
            lightSetEm((cEm *)model);
        }
      }
      break;
    default:
      cLog::err_nullsubver(0, 0, "ModelTrans() : OT_TYPE[%d] invalid.", model->ot_type_12F);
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
void emTrans(cEm *pEm)
{
  bool flag;

  if ( pEm == pPL )
  {
    flag = (pG->Flags_DISP_0_58 & DPF_PL) == 0;
  }
  else if ( pEm == pSUB )
  {
    flag = (pG->Flags_DISP_0_58 & DPF_SUBCHAR) == 0;
  }
  else
  {
    flag = (pG->Flags_DISP_0_58 & DPF_EM) == 0;
  }
  if ( flag )
    ModelTrans(pEm);
}

//======================================================================
// objTrans
// FO: 0x002EA740 | RVA: 0x002EB340 | VA: 0x006EB340 | address: VERIFIED
// 1.1.0 FO: 0x002EB0A0 | RVA: 0x002EBCA0 | VA: 0x006EBCA0 | code: same
// called by: nobody found
//======================================================================
void objTrans(cModel *pModel)
{
  bool flag;

  if ( pModel->kindid_12E == 2 )
    flag = (pG->Flags_DISP_0_58 & DPF_SCR) == 0;
  else
    flag = (pG->Flags_DISP_0_58 & DPF_OBJ) == 0;
  if ( flag )
    ModelTrans(pModel);
}

//======================================================================
// Trans
// FO: 0x002EA790 | RVA: 0x002EB390 | VA: 0x006EB390 | address: VERIFIED
// 1.1.0 FO: 0x002EB0F0 | RVA: 0x002EBCF0 | VA: 0x006EBCF0 | code: same
// called by: WinMain
//======================================================================
void Trans()
{
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  cObj *pAlive;
  cModel *model;
  bool flag;
  cEm *pNext;
  cSubChar *partner;
  bool flag2;
  uint8_t *pbptr;

  game = pG;
  pbptr = pG->Trans_184.pbptr_4D8C;
  if ( (pG->Flags_DISP_0_58 & DPF_ESP) == 0 )
  {
    EspTrans();
    game = pG;
  }
  if ( (game->Flags_DISP_0_58 & DPF_WATER) == 0 )
  {
    EspgenTrans();
    game = pG;
  }
  if ( (game->Flags_DISP_0_58 & DPF_CTRL) == 0 )
    cCtrlMgr::trans(&CtrlMgr);
  ProcessTickGet(5u, "EspTrans");
  ShadowTrans();
  ProcessTickGet(5u, "ShadowTrans");
  ProcessTickGet(5u, "MirrorTrans");
  if ( (pG->Flags_DISP_0_58 & DPF_CLOTH) == 0 )
    ClothDraw();
  ProcessTickGet(5u, "ClothTrans");
  game2 = pG;
  if ( (pG->Flags_DISP_0_58 & DPF_FILTER) == 0 )
  {
    FilterTrans();
    game2 = pG;
  }
  if ( (game2->Flags_DISP_0_58 & (DPF_TEX_RENDER|DPF_ESP)) == 0 )
  {
    TransTexRenderMgr();
    game2 = pG;
  }
  pAlive = ObjMgr.m_pAlive_14;
  while ( pAlive )
  {
    model = pAlive;
    flag = pAlive->kindid_12E == 2;
    pAlive = (cObj *)pAlive->pNext_8;
    if ( flag )
      flag = (game2->Flags_DISP_0_58 & DPF_SCR) == 0;
    else
      flag = (game2->Flags_DISP_0_58 & DPF_OBJ) == 0;
    if ( flag )
    {
      ModelTrans(model);
      game2 = pG;
    }
  }
  pNext = EmMgr.m_pAlive_14;
  while ( pNext )
  {
    partner = (cSubChar *)pNext;
    pNext = (cEm *)pNext->pNext_8;
    if ( partner == (cSubChar *)pPL )
    {
      flag2 = (game2->Flags_DISP_0_58 & DPF_PL) == 0;
    }
    else if ( partner == pSUB )
    {
      flag2 = (game2->Flags_DISP_0_58 & DPF_SUBCHAR) == 0;
    }
    else
    {
      flag2 = (game2->Flags_DISP_0_58 & DPF_EM) == 0;
    }
    if ( flag2 )
    {
      ModelTrans(partner);
      game2 = pG;
    }
  }
  ProcessTickGet(5u, "objTrans");
  DCStoreRangeNoSync_nullsub(pbptr, pG->Trans_184.pbptr_4D8C - pbptr);
}

