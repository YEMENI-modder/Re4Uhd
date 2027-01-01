// game/examine.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 15 | FO 0x00229780 .. 0x006FCAD0

#include "bio4.h"

// ---- Globals used only by this file ----
ITEM_EXAMINE_INFO exam_info_ext[3] = // EXE VA 0x00C04A70 (1.1.0: 0x00C05A70) LIKELY
{
  { 17u, 0.0, 0.0, -50.0, 1.3, 4, 0, 0 },
  { 89u, -5.0, 0.0, 0.0, 2.0999999, 4, 0, 0 },
  { 138u, -5.0, 0.0, 0.0, 2.0999999, 4, 0, 0 }
};
float cap_dist_min = 5000.0;
float cap_dist_max = 10000.0; // EXE VA 0x00C04AD4 (1.1.0: 0x00C05AD4) VERIFIED
float flt_805ADC = 1.5707964; // weak | EXE VA 0x00C04ADC (1.1.0: 0x00C05ADC) VERIFIED
float cap_xrad_max = 0.39269909;
float cap_xrad_min = -1.0471976;
u8 vfilter_1020 = 32u; // idb | EXE VA 0x00C050E0 (1.1.0: 0x00C060E0) LIKELY
int z_1028 = 65530; // weak | EXE VA 0x00C050EC (1.1.0: 0x00C060EC) VERIFIED
char alpha_1029 = '\xFF'; // weak | EXE VA 0x00C050F0 (1.1.0: 0x00C060F0) VERIFIED
int operation_flag_1027 = 1; // weak | EXE VA 0x00C050F4 (1.1.0: 0x00C060F4) VERIFIED
OT_TYPE ot_type_1042 = OT_TYPE_SCREEN; // EXE VA 0x00C050F8 (1.1.0: 0x00C060F8) LIKELY
__int16 ot_kind_1044 = 1024; // weak | EXE VA 0x00C050FC (1.1.0: 0x00C060FC) VERIFIED
float c0_1051 = -0.80000001; // weak | EXE VA 0x00C05100 (1.1.0: 0x00C06100) VERIFIED
__int16 ot_type_1064 = 18; // weak | EXE VA 0x00C05104 (1.1.0: 0x00C06104) VERIFIED
__int16 ot_kind_1066 = 1024; // weak | EXE VA 0x00C05108 (1.1.0: 0x00C06108) VERIFIED
Vec up_1060 = { 0.0, 1.0, 0.0 };
float dist_add_1063 = 200.0; // weak | EXE VA 0x00C0511C (1.1.0: 0x00C0611C) VERIFIED
float ROT_Y_STEP_1062 = 60.0; // weak | EXE VA 0x00C05120 (1.1.0: 0x00C06120) VERIFIED
uint8_t *local_buff; // EXE VA 0x00C5567C (1.1.0: 0x00C58EFC) LIKELY
float g_rad_x; // EXE VA 0x00C55680 (1.1.0: 0x00C58F00) LIKELY
float flt_858F04; // weak | EXE VA 0x00C55684 (1.1.0: 0x00C58F04) VERIFIED
char ot_no_1043; // weak | EXE VA 0x00C556CE (1.1.0: 0x00C58F4E) VERIFIED
char ot_no_1065; // weak | EXE VA 0x00C556CF (1.1.0: 0x00C58F4F) VERIFIED
Vec target_1059; // EXE VA 0x00C556D0 (1.1.0: 0x00C58F50) LIKELY
Vec campos_1058; // EXE VA 0x00C556E0 (1.1.0: 0x00C58F60) LIKELY

//======================================================================
// ItemExamine::Ot::getEFB
// FO: 0x00229780 | RVA: 0x0022A380 | VA: 0x0062A380 | address: VERIFIED
// 1.1.0 FO: 0x002298B0 | RVA: 0x0022A4B0 | VA: 0x0062A4B0 | code: same
// called by: ItemExamine::Ot::store
//======================================================================
void __cdecl ItemExamine::Ot::getEFB()
{
  GXSetCopyFilter_nullsub(0, Rmode.sample_pattern, 0, &vfilter_1020);
  GXSetTexCopySrc(0, 0, (int)Screen.width, (int)Screen.height);
  GXSetTexCopyDst((unsigned int)(__int64)Screen.width >> 1, (unsigned int)(__int64)Screen.height >> 1, (GXTexFmt)6, 1);
  j_j_GXCopyTex(local_buff, 0, 0);
  GXSetCopyFilter_nullsub(Rmode.aa, Rmode.sample_pattern, 1u, Rmode.vfilter);
  GXPixModeSync_nullsub();
  GXInvalidateTexAll_nullsub();
}

//======================================================================
// ItemExamine::Ot::gxDraw
// FO: 0x002298C0 | RVA: 0x0022A4C0 | VA: 0x0062A4C0 | address: VERIFIED
// 1.1.0 FO: 0x002299F0 | RVA: 0x0022A5F0 | VA: 0x0062A5F0 | code: same
// called by: ItemExamine::Ot::drawBuffer
//======================================================================
void __cdecl ItemExamine::Ot::gxDraw(float x, float y, float z, float alpha)
{
  void *v4; // ecx
  void *v5; // esi
  float ya; // [esp+10h] [ebp-48h]
  float v7; // [esp+1Ch] [ebp-3Ch]
  float v8; // [esp+20h] [ebp-38h]
  float v9; // [esp+24h] [ebp-34h]
  float v10; // [esp+24h] [ebp-34h]
  float a_4; // [esp+2Ch] [ebp-2Ch]
  float a_4a; // [esp+2Ch] [ebp-2Ch]
  float a_4b; // [esp+2Ch] [ebp-2Ch]
  float a_4c; // [esp+2Ch] [ebp-2Ch]
  GXTexObj obj; // [esp+34h] [ebp-24h] BYREF

  v5 = v4;
  j_j_GXCopyTex(local_buff, 0, 0);
  j_j_GXInitTexObj(
    &obj,
    v5,
    (unsigned int)(__int64)Screen.width >> 1,
    (unsigned int)(__int64)Screen.height >> 1,
    (GXTexFmt)6,
    8,
    0,
    0,
    0,
    0x64);
  GXInitTexObjLOD_nullsub(&obj, (GXTexFilter)1, (GXTexFilter)1, 0.0, 0.0, 0.0, 0, 0, GX_ANISO_1);
  GXLoadTexObj(&obj, (GXTexMapID)0);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
  v9 = g_rateHeight * 448.0;
  v8 = 448.0 * (v9 - (double)(unsigned int)dwBackBufferHeight) / (v9 + v9);
  GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
  v7 = y + 0.0 + v8;
  v10 = x + 0.0;
  GXPosition3f32(v10, v7, z);
  LOBYTE(v5) = (int)alpha;
  GXColor4u8(0xFFu, 0xFFu, 0xFFu, (u8)v5);
  GXTexCoord2f32(0.0, 0.0);
  a_4 = (double)(unsigned int)(__int64)Screen.width + x;
  GXPosition3f32(a_4, v7, z);
  GXColor4u8(0xFFu, 0xFFu, 0xFFu, (u8)v5);
  GXTexCoord2f32(1.0, 0.0);
  a_4a = (double)(unsigned int)(__int64)Screen.height + y - v8;
  ya = a_4a;
  a_4b = (double)(unsigned int)(__int64)Screen.width + x;
  GXPosition3f32(a_4b, ya, z);
  GXColor4u8(0xFFu, 0xFFu, 0xFFu, (u8)v5);
  GXTexCoord2f32(1.0, 1.0);
  a_4c = (double)(unsigned int)(__int64)Screen.height + y - v8;
  GXPosition3f32(v10, a_4c, z);
  GXColor4u8(0xFFu, 0xFFu, 0xFFu, (u8)v5);
  GXTexCoord2f32(0.0, 1.0);
  GXEnd(0x29);
}
// 22A60B: variable 'v4' is possibly undefined
// CBDD3C: using guessed type float g_rateHeight;
// CEDA98: using guessed type int dwBackBufferHeight;

//======================================================================
// ItemExamine::Ot::drawBuffer
// FO: 0x00229D20 | RVA: 0x0022A920 | VA: 0x0062A920 | address: VERIFIED
// 1.1.0 FO: 0x00229E50 | RVA: 0x0022AA50 | VA: 0x0062AA50 | code: same
// called by: ItemExamine::Ot::render
//======================================================================
void __cdecl ItemExamine::Ot::drawBuffer()
{
  float b; // [esp+4h] [ebp-94h]
  float r; // [esp+Ch] [ebp-8Ch]
  float n; // [esp+10h] [ebp-88h]
  float f; // [esp+14h] [ebp-84h]
  float m[4][4]; // [esp+24h] [ebp-74h] BYREF
  float v5[3][4]; // [esp+64h] [ebp-34h] BYREF

  GXSetAlphaCompare((GXCompare)7, 0, (GXAlphaOp)1, (GXCompare)7, 0);
  GXSetColorUpdate(1);
  GXSetAlphaUpdate(0);
  GXSetCullMode((GXCullMode)0);
  b = (float)(unsigned int)(__int64)Screen.height;
  r = (float)(unsigned int)(__int64)Screen.width;
  C_MTXOrtho(m, 0.0, b, 0.0, r, 0.0, -65536.0);
  GXSetProjection(m, (GXProjectionType)1);
  PSMTXIdentity(v5);
  GXLoadPosMtxImm(v5, 0);
  GXSetCurrentMtx(0);
  GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
  GXSetNumTevStages(1u);
  GXSetNumChans(0);
  GXSetNumTexGens(1u);
  GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
  GXSetChanCtrl((GXChannelID)0, 1, (GXColorSrc)1, (GXColorSrc)1, 0, (GXDiffuseFn)2, (GXAttnFn)1);
  GXSetChanCtrl((GXChannelID)2, 1, (GXColorSrc)1, (GXColorSrc)1, 0, (GXDiffuseFn)2, (GXAttnFn)1);
  GXSetNumChans(1u);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0, (GXTexMapID)0, (GXChannelID)4);
  if ( operation_flag_1027 )
  {
    GXSetTevColorIn_nullsub(
      (GXTevStageID)0,
      (GXTevColorArg)0xF,
      (GXTevColorArg)0xF,
      (GXTevColorArg)0xF,
      (GXTevColorArg)8);
    GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXSetTevAlphaIn_nullsub((GXTevStageID)0, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
    GXSetTevAlphaOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  }
  else
  {
    GXSetTevOp((GXTevStageID)0, (GXTevMode)3);
  }
  GXSetZMode(1, (GXCompare)7, 1);
  f = (float)(unsigned __int8)alpha_1029;
  n = (float)z_1028;
  ItemExamine::Ot::gxDraw(0.0, 0.0, n, f);
  GXSetZMode(1, (GXCompare)3, 1);
  GXSetAlphaUpdate(1);
}
// 8060EC: using guessed type int z_1028;
// 8060F0: using guessed type char alpha_1029;
// 8060F4: using guessed type int operation_flag_1027;

//======================================================================
// ItemExamine::Ot::store
// FO: 0x00229FC0 | RVA: 0x0022ABC0 | VA: 0x0062ABC0 | address: VERIFIED
// 1.1.0 FO: 0x0022A0F0 | RVA: 0x0022ACF0 | VA: 0x0062ACF0 | code: same
// address taken by: ItemExamine::setup
//======================================================================
void __cdecl ItemExamine::Ot::store(void *dummy)
{
  local_buff = (uint8_t *)GetDrawTmpBufAddr(0x10);
  if ( local_buff )
    ItemExamine::Ot::getEFB();
}

//======================================================================
// ItemExamine::Ot::render
// FO: 0x00229FE0 | RVA: 0x0022ABE0 | VA: 0x0062ABE0 | address: VERIFIED
// 1.1.0 FO: 0x0022A110 | RVA: 0x0022AD10 | VA: 0x0062AD10 | code: same
// address taken by: ItemExamine::move
//======================================================================
void __cdecl ItemExamine::Ot::render(void *dummy)
{
  int DrawTmpBufType; // eax
  int v2; // eax

  GXSetFog((GXFogType)0, 0.0, 0.0, ZNEAR, ZFAR, 0);
  DCInvalidateRange_nullsub(local_buff, 8);
  DrawTmpBufType = GetDrawTmpBufType();
  if ( DrawTmpBufType != 0x10 && DrawTmpBufType )
  {
    v2 = GetDrawTmpBufType();
    cLog::err_nullsubver(0, 0, "ItemExamine render(): 0x%02x use TmpBuf", v2);
  }
  ItemExamine::Ot::drawBuffer();
  cLightMgr::setFog(&LightMgr);
}
// 663B: using guessed type int __cdecl j_DCInvalidateRange_nullsub(_DWORD, _DWORD);

//======================================================================
// examInfo
// FO: 0x0022A080 | RVA: 0x0022AC80 | VA: 0x0062AC80 | address: VERIFIED
// 1.1.0 FO: 0x0022A1B0 | RVA: 0x0022ADB0 | VA: 0x0062ADB0 | code: same
// called by: nobody found
//======================================================================
ITEM_EXAMINE_INFO *__usercall examInfo@<eax>(uint16_t id@<dx>, uint32_t ext_flag)
{
  ITEM_EXAMINE_INFO *result; // eax
  int v3; // ecx
  int v4; // ecx

  if ( ext_flag )
  {
    result = exam_info_ext;
    v3 = 0;
    while ( id != result->item_id_0 )
    {
      ++v3;
      ++result;
      if ( v3 >= 3 )
        goto LABEL_5;
    }
  }
  else
  {
LABEL_5:
    result = exam_info;
    v4 = 0;
    while ( id != result->item_id_0 )
    {
      ++v4;
      ++result;
      if ( v4 >= 0xE4 )
        return 0;
    }
  }
  return result;
}

//======================================================================
// ItemExamine::setup
// FO: 0x0022A0D0 | RVA: 0x0022ACD0 | VA: 0x0062ACD0 | address: VERIFIED
// 1.1.0 FO: 0x0022A200 | RVA: 0x0022AE00 | VA: 0x0062AE00 | code: same
// called by: sceAtGetItem
//======================================================================
void __thiscall ItemExamine::setup(ItemExamine *this)
{
  if ( Render_checkBlurPermission() )
    AddOtDirect(
      ot_type_1042,
      (void *)0xCDCDCDCD,
      ItemExamine::Ot::store,
      (unsigned __int8)ot_no_1043,
      ot_kind_1044,
      0.0,
      0);
}
// 8060FC: using guessed type __int16 ot_kind_1044;
// 858F4E: using guessed type char ot_no_1043;

//======================================================================
// ItemExamine::idSet
// FO: 0x0022A120 | RVA: 0x0022AD20 | VA: 0x0062AD20 | address: VERIFIED
// 1.1.0 FO: 0x0022A250 | RVA: 0x0022AE50 | VA: 0x0062AE50 | code: same
// called by: ItemExamine::init
//======================================================================
void __thiscall ItemExamine::idSet(ItemExamine *this)
{
  uint8_t m_scrn_flag_21; // al
  int v3; // eax
  int v4; // edi
  uint16_t m_item_id_44; // ax
  int BulletRatio; // eax
  int v7; // ecx
  int i; // ebx
  ID_UNIT *v9; // eax
  int j; // ebx
  ID_UNIT *v11; // edi
  ID_UNIT *v12; // eax
  int v13; // ecx
  ID_UNIT *v14; // eax
  uint8_t v15; // al
  ID_FILE_HEADER *v16; // ecx
  ITEM_INFO info; // [esp+4h] [ebp-28h] BYREF
  int v18; // [esp+Ch] [ebp-20h]
  int v19; // [esp+10h] [ebp-1Ch]
  int type; // [esp+14h] [ebp-18h]
  char v21; // [esp+1Ah] [ebp-12h]
  char v22; // [esp+1Bh] [ebp-11h]
  int v23; // [esp+1Ch] [ebp-10h]
  int v24; // [esp+20h] [ebp-Ch]
  int v25; // [esp+24h] [ebp-8h]

  m_scrn_flag_21 = this->m_scrn_flag_21;
  if ( m_scrn_flag_21 )
  {
    if ( (unsigned __int8)(m_scrn_flag_21 - 1) <= 1u )
      this->m_pIdSys_0 = &IdSub;
  }
  else
  {
    this->m_pIdSys_0 = &IdSys;
  }
  v3 = m_scrn_flag_21 - 1;
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      IDSystem::set(
        this->m_pIdSys_0,
        (ID_FILE_HEADER *)&SubScreenWk.pCapDat_1FC[*((_DWORD *)SubScreenWk.pCapDat_1FC + 8)],
        0xFFu,
        IDC_DATA,
        0x15u,
        2u,
        0);
      IDSystem::set(
        this->m_pIdSys_0,
        (ID_FILE_HEADER *)&SubScreenWk.pCapDat_1FC[*((_DWORD *)SubScreenWk.pCapDat_1FC + 9)],
        0xFFu,
        IDC_DATA,
        0x15u,
        2u,
        0);
    }
    goto LABEL_45;
  }
  v4 = 0;
  IDSystem::set(
    this->m_pIdSys_0,
    (ID_FILE_HEADER *)&SubScreenWk.cmmnPointer_1D8[*((_DWORD *)SubScreenWk.cmmnPointer_1D8 + 0xF)],
    0xFFu,
    IDC_DATA,
    0x15u,
    2u,
    0);
  itemInfo(this->m_item_id_44, &info);
  if ( info.type_2 != 1 || (m_item_id_44 = this->m_item_id_44, m_item_id_44 == 0x52) || m_item_id_44 == 0x41 )
  {
    v14 = IDSystem::unitPtr(this->m_pIdSys_0, 0, IDC_DATA);
    v14->be_flag_0 &= ~8u;
    v14->rev_flag_8A |= 0xFu;
    goto LABEL_45;
  }
  v19 = 0;
  v22 = 0;
  v21 = 0;
  type = 0;
  while ( 2 )
  {
    switch ( v4 )
    {
      case 0:
        BulletRatio = (int)(getPowerRatio(this->m_item_id_44, this->m_level[0]) * 10.0 + 0.5);
        v22 = 0x11;
        v21 = 0xF1;
        goto LABEL_18;
      case 1:
        BulletRatio = (int)(getSpeedRatio(this->m_item_id_44, this->m_level[1]) * 100.0 + 0.5);
        v22 = 0x21;
        v21 = 0xE1;
        goto LABEL_18;
      case 2:
        BulletRatio = (int)(getReloadRatio(this->m_item_id_44, this->m_level[2]) * 100.0 + 0.5);
        v22 = 0x31;
        v21 = 0xD1;
        goto LABEL_18;
      case 3:
        getBulletRatio(this->m_item_id_44, this->m_level[3]);
        BulletRatio = (int)getBulletRatio(this->m_item_id_44, this->m_level[3]);
        v22 = 0x41;
        v21 = 0xC1;
LABEL_18:
        v19 = BulletRatio;
        break;
      default:
        break;
    }
    if ( v19 == 0x8000 )
    {
      v23 = 0xD;
      v24 = 0xD;
      v25 = 0xD;
    }
    else
    {
      v23 = v19 % 0xA;
      v24 = v19 / 0xA % 0xA;
      v7 = v19 / 0xA / 0xA;
      v25 = v7 % 0xA;
      v19 = v7 / 0xA;
    }
    v18 = 0;
    for ( i = 2; i >= 0; --i )
    {
      v9 = IDSystem::unitPtr(this->m_pIdSys_0, v21 + i, IDC_DATA);
      v9->tex_flag_8B |= 2u;
      v9->texNo_7A = *((_BYTE *)&v23 + 4 * i);
      if ( v4 == 3 )
      {
        if ( !v18 && !*(&v23 + i) )
        {
          v9->be_flag_0 &= ~8u;
          continue;
        }
        v18 = 1;
LABEL_28:
        v9->be_flag_0 |= 8u;
        continue;
      }
      if ( v4 || i != 2 || v25 )
        goto LABEL_28;
      v9->be_flag_0 &= ~8u;
    }
    for ( j = 0; j < 6; ++j )
    {
      v11 = IDSystem::unitPtr(this->m_pIdSys_0, v22 + j, IDC_DATA);
      if ( j >= WeaponId2MaxLevel(this->m_item_id_44, type) )
        v11->be_flag_0 &= ~8u;
      else
        v11->be_flag_0 |= 8u;
      v18 = (int)IDSystem::unitPtr(&IdSub, 1u, IDC_DATA);
      *(_DWORD *)&info.id_0 = IDSystem::unitPtr(&IdSub, 2u, IDC_DATA);
      v12 = IDSystem::unitPtr(&IdSub, 3u, IDC_DATA);
      if ( j < this->m_level[type] )
      {
        v13 = WeaponId2MaxLevel(this->m_item_id_44, type);
        v12 = (ID_UNIT *)v18;
        if ( this->m_level[type] <= v13 )
          v12 = *(ID_UNIT **)&info.id_0;
      }
      v11->col0_R_EC = v12->col0_R_EC;
      v11->col0_G_ED = v12->col0_G_ED;
      v11->col0_B_EE = v12->col0_B_EE;
      v11->col0_A_EF = v12->col0_A_EF;
    }
    if ( ++type < 4 )
    {
      v4 = type;
      continue;
    }
    break;
  }
LABEL_45:
  v15 = this->m_scrn_flag_21;
  if ( v15 <= 1u )
  {
    v16 = (ID_FILE_HEADER *)((char *)pG->pCore_48 + pG->pCore_48[0x1E]);
LABEL_49:
    IDSystem::set(this->m_pIdSys_0, v16, 0xFFu, IDC_EXAMINE, 0x13u, 0, 0);
  }
  else if ( v15 == 2 )
  {
    v16 = (ID_FILE_HEADER *)&SubScreenWk.pCapDat_1FC[*((_DWORD *)SubScreenWk.pCapDat_1FC + 7)];
    goto LABEL_49;
  }
}

//======================================================================
// ItemExamine::init
// FO: 0x0022A610 | RVA: 0x0022B210 | VA: 0x0062B210 | address: VERIFIED
// 1.1.0 FO: 0x0022A740 | RVA: 0x0022B340 | VA: 0x0062B340 | code: same
// called by: SsItemExamine::move, sceAtGetItem
//======================================================================
void __thiscall ItemExamine::init(ItemExamine *this, uint16_t id, cModel *p_model, int scrn_flag)
{
  cModel *m_pModel_48; // eax
  cModel *v6; // ecx
  float *offset_offset_0; // edx
  cModel *v8; // ecx
  int v9; // ebx
  uint16_t m_item_id_44; // dx
  ITEM_EXAMINE_INFO *v11; // ecx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  ITEM_EXAMINE_INFO *m_pInfo_4C; // eax
  double v16; // st7
  cParts *PartsPtr; // eax
  cModel *v18; // ecx
  cParts *v19; // eax
  uint32_t *pCore_48; // eax
  ITEM_EXAMINE_INFO *v21; // edx
  uint32_t v22; // edi
  uint32_t v23; // edi
  int v24; // edi
  float c0; // [esp+0h] [ebp-48h]
  Vec *p_world_70; // [esp+4h] [ebp-44h]
  float v27; // [esp+1Ch] [ebp-2Ch]
  float v28; // [esp+1Ch] [ebp-2Ch]
  float v29; // [esp+1Ch] [ebp-2Ch]
  float c1; // [esp+1Ch] [ebp-2Ch]
  cLight **m_pLight_50; // [esp+1Ch] [ebp-2Ch]
  Vec ab; // [esp+20h] [ebp-28h] BYREF
  Vec b; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec a; // [esp+38h] [ebp-10h] BYREF

  this->m_item_id_44 = id;
  this->m_pModel_48 = p_model;
  this->m_be_flag_bak_4 = p_model->be_flag_4;
  this->m_pos_bak_8 = p_model->pos_94;
  this->m_ang_bak_14 = p_model->ang_A0;
  this->m_ot_type_bak_20 = p_model->ot_type_12F;
  p_model->be_flag_4 |= 0x4000u;
  m_pModel_48 = this->m_pModel_48;
  this->m_pList_pParent_bak_28 = m_pModel_48->childParts_F4->pParent_6C;
  m_pModel_48->childParts_F4->pParent_6C = m_pModel_48;
  v6 = this->m_pModel_48;
  offset_offset_0 = (float *)v6->pModelInfo_15C->modelData_addr_C->offset_offset_0;
  this->m_pList_pos_bak_2C = v6->childParts_F4->pos_94;
  v6->childParts_F4->pos_94.x = offset_offset_0[1];
  this->m_pModel_48->childParts_F4->pos_94.y = offset_offset_0[2];
  this->m_pModel_48->childParts_F4->pos_94.z = offset_offset_0[3];
  v8 = this->m_pModel_48;
  this->m_pList_ang_bak_38 = v8->childParts_F4->ang_A0;
  v8->childParts_F4->ang_A0.z = 0.0;
  this->m_pModel_48->childParts_F4->ang_A0.y = 0.0;
  this->m_pModel_48->childParts_F4->ang_A0.x = 0.0;
  this->m_scrn_flag_21 = scrn_flag;
  ItemExamine::idSet(this);
  v9 = 0;
  switch ( this->m_scrn_flag_21 )
  {
    case 0u:
      v11 = exam_info;
      v14 = 0;
      while ( this->m_item_id_44 != v11->item_id_0 )
      {
        ++v14;
        ++v11;
        if ( v14 >= 0xE4 )
        {
LABEL_15:
          v11 = 0;
          goto LABEL_16;
        }
      }
      goto LABEL_16;
    case 1u:
      m_item_id_44 = this->m_item_id_44;
      v11 = exam_info_ext;
      v12 = 0;
      while ( m_item_id_44 != v11->item_id_0 )
      {
        ++v12;
        ++v11;
        if ( v12 >= 3 )
        {
          v11 = exam_info;
          v13 = 0;
          while ( m_item_id_44 != v11->item_id_0 )
          {
            ++v13;
            ++v11;
            if ( v13 >= 0xE4 )
              goto LABEL_15;
          }
          break;
        }
      }
LABEL_16:
      this->m_pInfo_4C = v11;
      break;
    case 2u:
      isBottleCap = 1;
      this->m_pInfo_4C = 0;
      break;
  }
  if ( !this->m_scrn_flag_21 )
  {
    switch ( this->m_item_id_44 )
    {
      case 0x1Eu:
      case 0x1Fu:
      case 0x39u:
        this->m_pModel_48->scale_AC.x = 1.0;
        this->m_pModel_48->scale_AC.y = 1.0;
        this->m_pModel_48->scale_AC.z = 1.0;
        break;
      case 0x9Cu:
        this->m_pModel_48->LightInfo_164.EnableMask_50 &= ~0x10u;
        break;
      default:
        break;
    }
  }
  this->m_pModel_48->ot_type_12F = 6;
  m_pInfo_4C = this->m_pInfo_4C;
  if ( m_pInfo_4C )
  {
    v27 = m_pInfo_4C->ang_x_4 * 3.141592741012573 / 180.0;
    this->m_pModel_48->ang_A0.x = v27;
    v28 = this->m_pInfo_4C->ang_y_8 * 3.141592741012573 / 180.0;
    this->m_pModel_48->ang_A0.y = v28;
    v29 = 3.141592741012573 * this->m_pInfo_4C->ang_z_C / 180.0;
    this->m_pModel_48->ang_A0.z = v29;
    v16 = 0.0;
  }
  else
  {
    v16 = 0.0;
    this->m_pModel_48->ang_A0.x = 0.0;
    this->m_pModel_48->ang_A0.y = 0.0;
    this->m_pModel_48->ang_A0.z = 0.0;
  }
  this->m_pModel_48->pos_94.x = v16;
  this->m_pModel_48->pos_94.y = v16;
  this->m_pModel_48->pos_94.z = v16;
  this->m_pModel_48->matUpdate(this->m_pModel_48);
  this->m_pModel_48->be_flag_4 &= ~0x20u;
  PartsPtr = cModel::getPartsPtr(this->m_pModel_48, 0);
  if ( PartsPtr )
    PSVECScale(&PartsPtr->world_70, &this->m_pModel_48->pos_94, -1.0);
  this->m_pModel_48->matUpdate(this->m_pModel_48);
  cModel::partsMatCalc(this->m_pModel_48);
  cModel::partsWorldCalc(this->m_pModel_48);
  if ( this->m_scrn_flag_21 == 2 )
  {
    b.x = 0.0;
    b.y = 0.0;
    v18 = this->m_pModel_48;
    b.z = cap_dist_max;
    c1 = 1.0 - c0_1051;
    p_world_70 = &cModel::getPartsPtr(v18, 1)->world_70;
    c0 = c0_1051;
    v19 = cModel::getPartsPtr(this->m_pModel_48, 0);
    VecLinearCombination(&v19->world_70, c0, p_world_70, c1, &a);
    PSVECScale(&a, &a, 0.5);
    PSVECAdd(&a, &b, &ab);
    itemCamera.cam_field_F4 = cap_dist_max;
    g_rad_x = 0.0;
    itemCamera.CamPoint_A4.Roll_18 = 0.0;
    itemCamera.CamPoint_A4.Target_C = a;
    itemCamera.CamPoint_A4.Fovy_1C = 30.0;
    itemCamera.CamPoint_A4.Campos_0 = ab;
    CameraSetOrientationRoll(&itemCamera);
    return;
  }
  pCore_48 = pG->pCore_48;
  v21 = this->m_pInfo_4C;
  v22 = (uint32_t)pCore_48 + pCore_48[0x16];
  if ( v21 )
  {
    switch ( v21->light_no_14 )
    {
      case 1:
        v23 = pCore_48[0x17];
        goto LABEL_34;
      case 2:
        v23 = pCore_48[0x18];
        goto LABEL_34;
      case 3:
        v23 = pCore_48[0x19];
        goto LABEL_34;
      case 4:
        v23 = pCore_48[0x1A];
LABEL_34:
        v22 = (uint32_t)pCore_48 + v23;
        break;
      default:
        break;
    }
  }
  m_pLight_50 = this->m_pLight_50;
  do
    *m_pLight_50++ = cLightMgr::create_0(&LightMgr, v22, 0, v9++, 0);
  while ( v9 < 3 );
  cLightMgr::offKind(&LightMgr, 0x7Fu);
  v24 = this->m_item_id_44;
  if ( this->m_scrn_flag_21 != 1 )
  {
    if ( v24 == 0xA )
    {
      if ( this->m_pModel_48->pModelInfo_15C->boundingBox_38.h_1C < 100.0 )
LABEL_46:
        LOBYTE(v24) = 0x1B;
    }
    else if ( v24 == 0x1B )
    {
LABEL_39:
      LOBYTE(v24) = 0x96;
    }
    else if ( v24 == 0x89 && pG->curRoomId_4FAC == 0x113 )
    {
      return;
    }
LABEL_47:
    if ( EspGetEstAddr(0xD5u, v24, 1) )
      EstSet_0(
        this->m_pModel_48,
        0xFFFFFFFF,
        0,
        0,
        0xD5u,
        v24,
        ESP_CORE_FLAG_FOLLOW_ITEM|ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND,
        0x3Bu,
        this->m_pModel_48,
        0);
    return;
  }
  switch ( this->m_item_id_44 )
  {
    case 0xAu:
      goto LABEL_46;
    case 0x1Bu:
      goto LABEL_39;
    case 0x89u:
    case 0x8Au:
      return;
    default:
      goto LABEL_47;
  }
}
// 806100: using guessed type float c0_1051;
// 863A5A: using guessed type char isBottleCap;

//======================================================================
// ItemExamine::level
// FO: 0x0022ADF0 | RVA: 0x0022B9F0 | VA: 0x0062B9F0 | address: VERIFIED
// 1.1.0 FO: 0x0022AF20 | RVA: 0x0022BB20 | VA: 0x0062BB20 | code: same
// called by: SsItemExamine::move
//======================================================================
void __thiscall ItemExamine::level(ItemExamine *this, int8_t pwr, int8_t spd, int8_t rld, int8_t blt)
{
  this->m_level[0] = pwr;
  this->m_level[1] = spd;
  this->m_level[2] = rld;
  this->m_level[3] = blt;
}

//======================================================================
// ItemExamine::move
// FO: 0x0022AE20 | RVA: 0x0022BA20 | VA: 0x0062BA20 | address: VERIFIED
// 1.1.0 FO: 0x0022AF50 | RVA: 0x0022BB50 | VA: 0x0062BB50 | code: same
// called by: SsItemExamine::move, sceAtGetItem
//======================================================================
void __thiscall ItemExamine::move(ItemExamine *this)
{
  char v2; // dl
  double v3; // st6
  double v4; // st6
  ITEM_EXAMINE_INFO *m_pInfo_4C; // ecx
  int axis_id_1C; // ecx
  cModel *m_pModel_48; // eax
  double v8; // st7
  double v9; // st6
  double v10; // st5
  cModelInfo *pModelInfo_15C; // eax
  double v12; // st7
  ITEM_EXAMINE_INFO *v13; // eax
  ID_UNIT *v14; // eax
  IDSystem *m_pIdSys_0; // ecx
  double v16; // st7
  double v17; // st7
  float v18; // [esp+14h] [ebp-84h]
  float v19; // [esp+14h] [ebp-84h]
  float v20; // [esp+14h] [ebp-84h]
  float v21; // [esp+18h] [ebp-80h]
  float v22; // [esp+18h] [ebp-80h]
  float v23; // [esp+18h] [ebp-80h]
  float v24; // [esp+1Ch] [ebp-7Ch]
  float v25; // [esp+1Ch] [ebp-7Ch]
  float v26; // [esp+1Ch] [ebp-7Ch]
  float v27; // [esp+1Ch] [ebp-7Ch]
  float v28; // [esp+1Ch] [ebp-7Ch]
  float v29; // [esp+20h] [ebp-78h]
  float v30; // [esp+20h] [ebp-78h]
  float v31; // [esp+20h] [ebp-78h]
  float v32; // [esp+20h] [ebp-78h]
  float v33; // [esp+20h] [ebp-78h]
  float v34; // [esp+20h] [ebp-78h]
  float v35; // [esp+24h] [ebp-74h]
  float cam_field_F4; // [esp+24h] [ebp-74h]
  float v37; // [esp+24h] [ebp-74h]
  float v38; // [esp+24h] [ebp-74h]
  float v39; // [esp+24h] [ebp-74h]
  float v40; // [esp+24h] [ebp-74h]
  Vec ab; // [esp+28h] [ebp-70h] BYREF
  Vec a; // [esp+34h] [ebp-64h] BYREF
  Vec pos; // [esp+40h] [ebp-58h] BYREF
  Vec b; // [esp+4Ch] [ebp-4Ch] BYREF
  Vec axis; // [esp+58h] [ebp-40h] BYREF
  float m[3][4]; // [esp+64h] [ebp-34h] BYREF

  pos.x = 0.0;
  pos.y = 0.0;
  v2 = 0;
  pos.z = 0.0;
  v3 = ROT_Y_STEP_1062;
  if ( this->m_item_id_44 == 0x93 )
    v4 = (v3 + v3) / pG->deltaTime_70;
  else
    v4 = v3 / pG->deltaTime_70;
  m_pInfo_4C = this->m_pInfo_4C;
  v35 = v4;
  if ( m_pInfo_4C )
  {
    if ( this->m_scrn_flag_21 )
    {
      if ( this->m_scrn_flag_21 != 1 )
      {
LABEL_13:
        if ( v2 )
        {
          if ( v2 == 1 )
          {
            m_pModel_48 = this->m_pModel_48;
            axis.x = m_pModel_48->mat_C[0][1];
            axis.y = m_pModel_48->mat_C[1][1];
            axis.z = m_pModel_48->mat_C[2][1];
            PSMTXIdentity(m);
            v29 = 3.141592741012573 / v35;
            MtxRotAxisPosRad(m, &axis, &pos, v29);
          }
        }
        else
        {
          axis.x = 0.0;
          axis.y = 1.0;
          axis.z = 0.0;
          PSMTXIdentity(m);
          v30 = 3.141592741012573 / v35;
          MtxRotAxisPosRad(m, &axis, &pos, v30);
        }
        goto LABEL_19;
      }
      axis_id_1C = m_pInfo_4C->axis_id_1C;
    }
    else
    {
      axis_id_1C = m_pInfo_4C->axis_scr_18;
    }
    if ( axis_id_1C )
    {
      if ( axis_id_1C == 1 )
        v2 = 1;
    }
    else
    {
      v2 = 0;
    }
    goto LABEL_13;
  }
  PSMTXIdentity(m);
  if ( this->m_scrn_flag_21 != 2 )
  {
    axis.x = 0.0;
    axis.y = 1.0;
    axis.z = 0.0;
    v31 = 3.141592741012573 / v35;
    MtxRotAxisPosRad(m, &axis, &pos, v31);
  }
LABEL_19:
  PSMTXConcat(m, this->m_pModel_48->mat_C, this->m_pModel_48->mat_C);
  cModel::partsMatCalc(this->m_pModel_48);
  cModel::partsWorldCalc(this->m_pModel_48);
  if ( this->m_scrn_flag_21 == 2 )
  {
    if ( (Key.btn_on_18.lo & (JOY_RS_DOWN|JOY_RS_UP)) != 0 )
    {
      cam_field_F4 = itemCamera.cam_field_F4;
      v8 = dist_add_1063;
      if ( (Key.btn_on_18.lo & JOY_RS_DOWN) != 0 )
        cam_field_F4 = pG->deltaTime_70 * v8 + itemCamera.cam_field_F4;
      if ( (Key.btn_on_18.lo & JOY_RS_UP) != 0 )
        cam_field_F4 = cam_field_F4 - v8 * pG->deltaTime_70;
      if ( cap_dist_min <= (double)cam_field_F4 )
      {
        if ( cap_dist_max < (double)cam_field_F4 )
          cam_field_F4 = cap_dist_max;
        CameraCamposDistance(&itemCamera, cam_field_F4);
      }
      else
      {
        CameraCamposDistance(&itemCamera, cap_dist_min);
      }
    }
    if ( Key.AnalogLX_0 )
    {
      b.x = 0.0;
      b.y = 1.0;
      b.z = 0.0;
      v32 = (double)Key.AnalogLX_0 * -0.1000000014901161 * pG->deltaTime_70 * 0.01745329238474369;
      CameraRotAxisPosRad(&itemCamera, &b, &itemCamera.CamPoint_A4.Target_C, v32);
    }
    if ( Key.AnalogLY_4 )
    {
      v37 = (double)Key.AnalogLY_4 * 0.05000000074505806 * pG->deltaTime_70 * 0.01745329238474369;
      v9 = g_rad_x + v37;
      v10 = cap_xrad_min;
      if ( cap_xrad_min < v9 && (v10 = cap_xrad_max, cap_xrad_max > v9) )
      {
        g_rad_x = v9;
        CameraCamposRot(&itemCamera, 0x58u, v37);
      }
      else
      {
        v38 = v10 - g_rad_x;
        g_rad_x = v10;
        CameraCamposRot(&itemCamera, 0x58u, v38);
      }
    }
    itemCamera.CamPoint_A4.Roll_18 = 0.0;
    itemCamera.CamPoint_A4.Fovy_1C = 30.0;
    CameraSetOrientationRoll(&itemCamera);
  }
  else
  {
    pModelInfo_15C = this->m_pModel_48->pModelInfo_15C;
    v39 = pModelInfo_15C->boundingBox_38.h_1C * pModelInfo_15C->boundingBox_38.h_1C
        + pModelInfo_15C->boundingBox_38.w_18 * pModelInfo_15C->boundingBox_38.w_18
        + pModelInfo_15C->boundingBox_38.d_20 * pModelInfo_15C->boundingBox_38.d_20;
    v12 = SQRTF(v39);
    v13 = this->m_pInfo_4C;
    v40 = v12;
    if ( v13 )
      v40 = v40 / v13->scale_10;
    v14 = IDSystem::unitPtr(this->m_pIdSys_0, 0xF2u, IDC_EXAMINE);
    a.x = v14->pos0_94.x;
    m_pIdSys_0 = this->m_pIdSys_0;
    a.y = v14->pos0_94.y;
    a.z = v14->pos0_94.z;
    b = IDSystem::unitPtr(m_pIdSys_0, 0xF3u, IDC_EXAMINE)->pos0_94;
    PSVECAdd(&a, &b, &ab);
    PSVECScale(&ab, &ab, 0.5);
    v33 = tan(0.2617993950843811);
    v21 = 240.0 / v33;
    v34 = atan2f(v21, ab.y);
    v18 = atan2f(v21, a.y);
    v24 = v18;
    v19 = atan2f(v21, b.y);
    v25 = v24 - v19;
    v16 = v25;
    if ( v25 < 0.0 )
      v16 = -v16;
    v22 = v16;
    v26 = (3.141592741012573 - v22) * 0.5;
    v27 = tan(v26);
    v23 = v27 * v40;
    v28 = SINF(v34) * v23;
    v17 = COSF(v34);
    itemCamera.CamPoint_A4.Campos_0.x = campos_1058.x;
    v20 = v17 * v23;
    itemCamera.Up_C4 = up_1060;
    target_1059.y = -v28;
    campos_1058.y = target_1059.y;
    itemCamera.CamPoint_A4.Campos_0.y = target_1059.y;
    campos_1058.z = v20;
    itemCamera.CamPoint_A4.Campos_0.z = v20;
    itemCamera.CamPoint_A4.Fovy_1C = 30.0;
    itemCamera.CamPoint_A4.Target_C = target_1059;
  }
  C_MTXPerspective(itemCamera.ProjMat_64, itemCamera.CamPoint_A4.Fovy_1C, 1.3333334, ZNEAR, ZFAR);
  C_MTXLookAt(
    itemCamera.v_mat_30,
    &itemCamera.CamPoint_A4.Campos_0,
    &itemCamera.Up_C4,
    &itemCamera.CamPoint_A4.Target_C);
  cLightMgr::setModel2(&LightMgr, this->m_pModel_48);
  if ( (pG->Flags_STATUS_0_501C[0] & STA_SUB_SCRN) == 0 )
    AddOtDirect(
      (OT_TYPE)ot_type_1064,
      (void *)0xCDCDCDCD,
      ItemExamine::Ot::render,
      (unsigned __int8)ot_no_1065,
      ot_kind_1066,
      0.0,
      0);
}
// 806104: using guessed type __int16 ot_type_1064;
// 806108: using guessed type __int16 ot_kind_1066;
// 80611C: using guessed type float dist_add_1063;
// 806120: using guessed type float ROT_Y_STEP_1062;
// 858F4F: using guessed type char ot_no_1065;

//======================================================================
// ItemExamine::trans
// FO: 0x0022B580 | RVA: 0x0022C180 | VA: 0x0062C180 | address: VERIFIED
// 1.1.0 FO: 0x0022B6B0 | RVA: 0x0022C2B0 | VA: 0x0062C2B0 | code: same
// called by: SsItemExamine::move, sceAtGetItem
//======================================================================
void __thiscall ItemExamine::trans(ItemExamine *this)
{
  ModelTrans(this->m_pModel_48);
}

//======================================================================
// ItemExamine::reset
// FO: 0x0022B590 | RVA: 0x0022C190 | VA: 0x0062C190 | address: VERIFIED
// 1.1.0 FO: 0x0022B6C0 | RVA: 0x0022C2C0 | VA: 0x0062C2C0 | code: same
// called by: sceAtGetItem
//======================================================================
void __thiscall ItemExamine::reset(ItemExamine *this)
{
  this->m_pModel_48->be_flag_4 = this->m_be_flag_bak_4;
  this->m_pModel_48->pos_94 = this->m_pos_bak_8;
  this->m_pModel_48->ang_A0 = this->m_ang_bak_14;
  this->m_pModel_48->ot_type_12F = this->m_ot_type_bak_20;
  this->m_pModel_48->childParts_F4->pParent_6C = this->m_pList_pParent_bak_28;
  this->m_pModel_48->childParts_F4->pos_94 = this->m_pList_pos_bak_2C;
  this->m_pModel_48->childParts_F4->ang_A0 = this->m_pList_ang_bak_38;
  this->m_pModel_48->matUpdate(this->m_pModel_48);
}

//======================================================================
// ItemExamine::quit
// FO: 0x0022B670 | RVA: 0x0022C270 | VA: 0x0062C270 | address: VERIFIED
// 1.1.0 FO: 0x0022B7A0 | RVA: 0x0022C3A0 | VA: 0x0062C3A0 | code: same
// called by: SsItemExamine::move, sceAtGetItem
//======================================================================
void __thiscall ItemExamine::quit(ItemExamine *this)
{
  cLight **m_pLight_50; // edi
  int v3; // ebx
  cLight *v4; // esi

  this->m_pModel_48->ot_type_12F = this->m_ot_type_bak_20;
  EffectEspDelete(
    ESP_CORE_FLAG_FOLLOW_ITEM|ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND,
    0x3Bu,
    this->m_pModel_48,
    0);
  EffectEspgenDelete(
    ESP_CORE_FLAG_FOLLOW_ITEM|ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND,
    0x3Bu,
    this->m_pModel_48);
  EffectEfmDelete(
    ESP_CORE_FLAG_FOLLOW_ITEM|ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND,
    0x3Bu,
    this->m_pModel_48);
  IDSystem::kill(this->m_pIdSys_0, 0xFFu, IDC_EXAMINE);
  IDSystem::kill(this->m_pIdSys_0, 0xFFu, IDC_DATA);
  m_pLight_50 = this->m_pLight_50;
  v3 = 3;
  do
  {
    v4 = *m_pLight_50;
    if ( *m_pLight_50 )
    {
      cManager_cLight_::deleteList(&LightMgr, *m_pLight_50);
      if ( LightMgr.m_DieTimelag_10 )
      {
        if ( LightMgr.m_DieTimelag_10 == 1 )
        {
          v4->be_flag_4 |= 0x600u;
        }
        else if ( LightMgr.m_DieTimelag_10 == 2 )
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
    ++m_pLight_50;
    --v3;
  }
  while ( v3 );
  cLightMgr::onKind(&LightMgr, 0x7Fu);
  isBottleCap = 0;
}
// 863A5A: using guessed type char isBottleCap;

//======================================================================
// dynInit_flt_858F04_plusPi_6FD6D0
// FO: 0x006FCAD0 | RVA: 0x006FD6D0 | VA: 0x00AFD6D0 | address: VERIFIED
// 1.1.0 FO: 0x006FDE20 | RVA: 0x006FEA20 | VA: 0x00AFEA20 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_858F04_plusPi_6FD6D0()
{
  flt_858F04 = flt_805ADC + 3.141592741012573;
}
// 805ADC: using guessed type float flt_805ADC;
// 858F04: using guessed type float flt_858F04;

