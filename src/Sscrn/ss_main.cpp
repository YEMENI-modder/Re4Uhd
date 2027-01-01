// Sscrn/ss_main.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 46 | FO 0x00370740 .. 0x006FE280

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81C568 = -0.99998999; // weak | EXE VA 0x00C18D00 (1.1.0: 0x00C1C568) VERIFIED
int dword_81C75C = 5; // weak | EXE VA 0x00C18EF4 (1.1.0: 0x00C1C75C) VERIFIED
int dword_81C760 = 5; // weak | EXE VA 0x00C18EF8 (1.1.0: 0x00C1C760) VERIFIED
float flt_81C768 = 1.5707964; // weak | EXE VA 0x00C18F00 (1.1.0: 0x00C1C768) VERIFIED
int dword_87B5C0; // idb | EXE VA 0x00C77D40 (1.1.0: 0x00C7B5C0) VERIFIED
int dword_87B5C4; // idb | EXE VA 0x00C77D44 (1.1.0: 0x00C7B5C4) VERIFIED
float flt_87B5E4; // weak | EXE VA 0x00C77D64 (1.1.0: 0x00C7B5E4) VERIFIED
int dword_87B614; // idb | EXE VA 0x00C77D94 (1.1.0: 0x00C7B614) VERIFIED
__int16 word_87B618; // weak | EXE VA 0x00C77D98 (1.1.0: 0x00C7B618) VERIFIED
__int16 word_87B61C; // weak | EXE VA 0x00C77D9C (1.1.0: 0x00C7B61C) VERIFIED
char byte_87B61E; // weak | EXE VA 0x00C77D9E (1.1.0: 0x00C7B61E) VERIFIED
int dword_87B620; // weak | EXE VA 0x00C77DA0 (1.1.0: 0x00C7B620) VERIFIED
char byte_87B624; // weak | EXE VA 0x00C77DA4 (1.1.0: 0x00C7B624) VERIFIED
int dword_87B628; // idb | EXE VA 0x00C77DA8 (1.1.0: 0x00C7B628) VERIFIED
__int16 word_87B62C; // weak | EXE VA 0x00C77DAC (1.1.0: 0x00C7B62C) VERIFIED

//======================================================================
// LightSetModel2
// FO: 0x00370740 | RVA: 0x00371340 | VA: 0x00771340 | address: VERIFIED
// 1.1.0 FO: 0x003717D0 | RVA: 0x003723D0 | VA: 0x007723D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl LightSetModel2(cModel *pMod)
{
  cLightMgr::setModel2(&LightMgr, pMod);
}

//======================================================================
// cItem::specialTuned
// FO: 0x00370760 | RVA: 0x00371360 | VA: 0x00771360 | address: VERIFIED
// 1.1.0 FO: 0x003717F0 | RVA: 0x003723F0 | VA: 0x007723F0 | code: same
// called by: SsItemExamine::move, getMsgID
//======================================================================
bool __thiscall cItem::specialTuned(cItem *this)
{
  char v2; // bl
  char v3; // bl
  char v4; // bl
  char v5; // bl
  bool result; // al

  v2 = (this->weapon_6[0] & 0xF) + 1;
  result = 1;
  if ( v2 <= (int)WeaponId2MaxLevel(this->id_0, 0) )
  {
    v3 = ((LOBYTE(this->weapon_6[0]) >> 4) & 0xF) + 1;
    if ( v3 <= (int)WeaponId2MaxLevel(this->id_0, 1) )
    {
      v4 = (HIBYTE(this->weapon_6[0]) & 0xF) + 1;
      if ( v4 <= (int)WeaponId2MaxLevel(this->id_0, 2) )
      {
        v5 = ((this->weapon_6[0] >> 0xC) & 0xF) + 1;
        if ( v5 <= (int)WeaponId2MaxLevel(this->id_0, 3) )
          return 0;
      }
    }
  }
  return result;
}

//======================================================================
// unresolvedSs_main
// FO: 0x00370830 | RVA: 0x00371430 | VA: 0x00771430 | address: VERIFIED
// 1.1.0 FO: 0x003718C0 | RVA: 0x003724C0 | VA: 0x007724C0 | code: same
// called by: nobody found
//======================================================================
void unresolvedSs_main()
{
  OSReport("unresolved...\n");
  OSReport("HALT %s(%d)\n", "src\\ss_main.cpp", 0xC4);
  MEMORY[0x11111111] = 0;
}

//======================================================================
// sscrnCameraInit
// FO: 0x00370870 | RVA: 0x00371470 | VA: 0x00771470 | address: VERIFIED
// 1.1.0 FO: 0x00371900 | RVA: 0x00372500 | VA: 0x00772500 | code: same
// called by: SsFileMain::init, SsItemMain::init, SsPzzlMain::init, itemCameraInit, itemCameraInit_36EE20, puzzleCameraInit
//======================================================================
void __cdecl sscrnCameraInit(SUB_SCREEN *a1, CAMERA *pCam)
{
  pCam->CamPoint_A4.Target_C.x = 0.0;
  pCam->CamPoint_A4.Target_C.y = 0.0;
  pCam->CamPoint_A4.Target_C.z = 0.0;
  pCam->CamPoint_A4.Campos_0.x = 0.0;
  pCam->CamPoint_A4.Campos_0.y = 0.0;
  pCam->CamPoint_A4.Campos_0.z = 5000.0;
  pCam->Up_C4.x = 0.0;
  pCam->Up_C4.y = 1.0;
  pCam->Up_C4.z = 0.0;
  pCam->CamPoint_A4.Fovy_1C = 20.0;
  CameraSetOrientationUp(pCam);
  C_MTXPerspective(pCam->ProjMat_64, pCam->CamPoint_A4.Fovy_1C, 1.3333334, ZNEAR, ZFAR);
  pCam->cam_field_F4 = PSVECDistance(&pCam->CamPoint_A4.Campos_0, &pCam->CamPoint_A4.Target_C);
  C_MTXLookAt(pCam->v_mat_30, &pCam->CamPoint_A4.Campos_0, &pCam->Up_C4, &pCam->CamPoint_A4.Target_C);
}

//======================================================================
// sscrnKey2Game
// FO: 0x00370960 | RVA: 0x00371560 | VA: 0x00771560 | address: VERIFIED
// 1.1.0 FO: 0x003719F0 | RVA: 0x003725F0 | VA: 0x007725F0 | code: same
// called by: FileSelect::move, ItemSelect::move
//======================================================================
char __cdecl sscrnKey2Game(SUB_SCREEN *a1)
{
  if ( a1->open_flag_2C == SS_OPEN_NORMAL )
  {
    if ( (Key.btn_trg_20.lo & 0x100000) != 0 )
      return 1;
  }
  else if ( (Key.btn_trg_20.lo & 0x40100000) != 0 )
  {
    return 1;
  }
  return 0;
}

//======================================================================
// dispScrollBar
// FO: 0x003709A0 | RVA: 0x003715A0 | VA: 0x007715A0 | address: VERIFIED
// 1.1.0 FO: 0x00371A30 | RVA: 0x00372630 | VA: 0x00772630 | code: same
// called by: dispBuyItemList, dispFileList, dispLvUpItemList, dispSellItemList
//======================================================================
int __cdecl dispScrollBar(unsigned int a1, unsigned int a2, unsigned int a3, int a4, int a5, int a6)
{
  double v7; // st7
  double v9; // st6
  double v10; // st7
  double v11; // rt1
  double v12; // st5
  float v13; // [esp+10h] [ebp+Ch]
  float v14; // [esp+10h] [ebp+Ch]
  float v15; // [esp+10h] [ebp+Ch]

  if ( a2 >= a3 )
  {
    *(_BYTE *)a4 &= ~8u;
    return a4;
  }
  else
  {
    v13 = (float)a3;
    v7 = (double)a2;
    v9 = v7 / v13;
    v10 = v13;
    v14 = v9;
    *(float *)(a4 + 0xE0) = v14 * (*(float *)(a5 + 0x98) - *(float *)(a6 + 0x98));
    v11 = *(float *)(a5 + 0xA4);
    v15 = (double)a1 / v10;
    v12 = *(float *)(a5 + 0x98) - *(float *)(a6 + 0x98);
    *(_BYTE *)a4 |= 8u;
    *(float *)(a4 + 0x98) = v11 - v15 * v12;
    return a4;
  }
}

//======================================================================
// SsExitInit::init
// FO: 0x00370A70 | RVA: 0x00371670 | VA: 0x00771670 | address: VERIFIED
// 1.1.0 FO: 0x00371B00 | RVA: 0x00372700 | VA: 0x00772700 | code: same
// called by: nobody found
//======================================================================
void __thiscall SsExitInit::init(SsExitInit *this, SUB_SCREEN *a2)
{
  this->_rno_10 = 0;
}

//======================================================================
// SsExitMain::move
// FO: 0x00370A80 | RVA: 0x00371680 | VA: 0x00771680 | address: VERIFIED
// 1.1.0 FO: 0x00371B10 | RVA: 0x00372710 | VA: 0x00772710 | code: same
// called by: nobody found
//======================================================================
void __thiscall SsExitMain::move(SsExitMain *this, SUB_SCREEN *a2)
{
  a2->Loop_28 = 0;
}

//======================================================================
// SsItemExamine::init
// FO: 0x00370AA0 | RVA: 0x003716A0 | VA: 0x007716A0 | address: VERIFIED
// 1.1.0 FO: 0x00371B30 | RVA: 0x00372730 | VA: 0x00772730 | code: same
// called by: nobody found
//======================================================================
void __thiscall SsItemExamine::init(SsItemExamine *this, SUB_SCREEN *a2)
{
  this->_rno_10 = 0;
}

//======================================================================
// sscrnModelTrans
// FO: 0x00370AB0 | RVA: 0x003716B0 | VA: 0x007716B0 | address: VERIFIED
// 1.1.0 FO: 0x00371B40 | RVA: 0x00372740 | VA: 0x00772740 | code: same
// called by: nobody found
//======================================================================
void __cdecl sscrnModelTrans(cMap *pMap)
{
  UNIT_BE_FLAG be_flag_4; // eax

  if ( (pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) == 0 || (pMap->be_flag_4 & 0x800) != 0 )
  {
    be_flag_4 = pMap->be_flag_4;
    if ( (be_flag_4 & 2) != 0 && (be_flag_4 & 4) != 0 )
      ModelTrans(pMap);
  }
}

//======================================================================
// idMainMenu
// FO: 0x00370B00 | RVA: 0x00371700 | VA: 0x00771700 | address: VERIFIED
// 1.1.0 FO: 0x00371B90 | RVA: 0x00372790 | VA: 0x00772790 | code: same
// called by: sscrnMainMenuInit
//======================================================================
void __cdecl idMainMenu(SUB_SCREEN *a1, char a2)
{
  int i; // esi
  ID_UNIT *v3; // eax
  ID_UNIT *v4; // eax

  for ( i = 0; i < 5; ++i )
  {
    v3 = IDSystem::unitPtr(&IdSub, i, IDC_SSCRN_MAIN_MENU);
    v3->be_flag_0 &= ~8u;
  }
  if ( a2 )
  {
    v4 = IDSystem::unitPtr(&IdSub, a1->menu_next_261, IDC_SSCRN_MAIN_MENU);
    v4->be_flag_0 |= 8u;
    IDSystem::setTime(&IdSub, v4, 0);
  }
}

//======================================================================
// idMainMenuFade
// FO: 0x00370B60 | RVA: 0x00371760 | VA: 0x00771760 | address: VERIFIED
// 1.1.0 FO: 0x00371BF0 | RVA: 0x003727F0 | VA: 0x007727F0 | code: same
// called by: PzzlThinking::init, SsPzzlMain::init, back2PieceSelect
//======================================================================
void __cdecl idMainMenuFade(SUB_SCREEN *a1, char a2)
{
  ID_UNIT *v2; // eax

  if ( a1->open_flag_2C != SS_OPEN_SHOP )
  {
    v2 = IDSystem::unitPtr(&IdSub, 7u, IDC_SSCRN_MAIN_MENU);
    if ( a2 )
      v2->rev_flag_8A &= 0xF0u;
    else
      v2->rev_flag_8A |= 0xFu;
  }
}

//======================================================================
// IdSubErase
// FO: 0x00370BA0 | RVA: 0x003717A0 | VA: 0x007717A0 | address: VERIFIED
// 1.1.0 FO: 0x00371C30 | RVA: 0x00372830 | VA: 0x00772830 | code: same
// called by: SsCapInit::move, SsExitInit::move, SsFileInit::move, SsItemInit::move, SsMapInit::move, SsPzzlInit::move, SsTermInit::move, SsTermMain::init
//======================================================================
void IdSubErase()
{
  IDSystem::kill(&IdSub, 0xFFu, IDC_SSCRN_CKPT_0);
  IDSystem::kill(&IdSub, 0xFFu, IDC_SSCRN_CKPT_1);
  IDSystem::kill(&IdSub, 0xFFu, IDC_SSCRN_CKPT_2);
  IDSystem::kill(&IdSub, 0xFFu, IDC_SSCRN_CKPT_3);
  IDSystem::kill(&IdSub, 0xFFu, IDC_SSCRN_0);
  IDSystem::kill(&IdSub, 0xFFu, IDC_SSCRN_1);
  IDSystem::kill(&IdSub, 0xFFu, IDC_SSCRN_2);
  IDSystem::kill(&IdSub, 0xFFu, IDC_SSCRN_NEAR_0);
  IDSystem::kill(&IdSub, 0xFFu, IDC_SSCRN_NEAR_1);
  IDSystem::kill(&IdSub, 0xFFu, IDC_SSCRN_NEAR_2);
  IDSystem::kill(&IdSub, 0xFFu, IDC_SSCRN_FAR_0);
  IDSystem::kill(&IdSub, 0xFFu, IDC_SSCRN_FAR_1);
  IDSystem::kill(&IdSub, 0xFFu, IDC_SSCRN_FAR_2);
  IDSystem::kill(&IdSub, 0xFFu, IDC_PRICE_00);
  IDSystem::kill(&IdSub, 0xFFu, IDC_PRICE_01);
  IDSystem::kill(&IdSub, 0xFFu, IDC_PRICE_02);
  IDSystem::kill(&IdSub, 0xFFu, IDC_PRICE_03);
  IDSystem::kill(&IdSub, 0xFFu, IDC_PRICE_04);
  IdTexRelease((TEX_OWNER)9);
}

//======================================================================
// IdNumErase
// FO: 0x00370D40 | RVA: 0x00371940 | VA: 0x00771940 | address: VERIFIED
// 1.1.0 FO: 0x00371DD0 | RVA: 0x003729D0 | VA: 0x007729D0 | code: same
// called by: SsCapInit::move, SsExitInit::move, SsFileInit::move, SsItemInit::move, SsMapInit::move, SsPzzlInit::move, SsTermInit::move, sscrn_map_out
//======================================================================
void IdNumErase()
{
  int i; // esi

  for ( i = 0; i < 0x3E; ++i )
    IDSystem::kill(&IdNum, 0xFFu, (ID_CLASS)(i + 0x40));
  IDSystem::kill(&IdNum, 0xFFu, IDC_SSCRN_NEAR_0);
  IDSystem::kill(&IdNum, 0xFFu, IDC_SSCRN_NEAR_1);
  IDSystem::kill(&IdNum, 0xFFu, IDC_SSCRN_NEAR_2);
  IDSystem::kill(&IdNum, 0xFFu, IDC_SSCRN_0);
  IDSystem::kill(&IdNum, 0xFFu, IDC_SSCRN_1);
  IDSystem::kill(&IdNum, 0xFFu, IDC_SSCRN_2);
}

//======================================================================
// clearZbuffer
// FO: 0x00370DF0 | RVA: 0x003719F0 | VA: 0x007719F0 | address: VERIFIED
// 1.1.0 FO: 0x00371E80 | RVA: 0x00372A80 | VA: 0x00772A80 | code: same
// address taken by: SsPzzlMain::move, SsShopMain::move, pieceModelInit, pzzlClearZ, shopClearZ, sscrn_pzzl_out
//======================================================================
void __cdecl clearZbuffer()
{
  float m[4][4]; // [esp+1Ch] [ebp-74h] BYREF
  float v1[3][4]; // [esp+5Ch] [ebp-34h] BYREF

  GXSetColorUpdate(0);
  GXSetAlphaUpdate(0);
  GXSetCullMode((GXCullMode)0);
  GXSetZMode(1, (GXCompare)7, 1);
  C_MTXOrtho(m, 0.0, 448.0, 0.0, 512.0, 0.0, 1.0);
  GXSetProjection(m, (GXProjectionType)1);
  PSMTXIdentity(v1);
  GXLoadPosMtxImm(v1, 0);
  GXSetCurrentMtx(0);
  GXSetNumTevStages(1u);
  GXSetNumChans(1u);
  GXSetNumTexGens(0);
  GXSetChanCtrl((GXChannelID)0, 0, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)2, (GXAttnFn)2);
  GXSetChanCtrl((GXChannelID)2, 0, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)2, (GXAttnFn)2);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)0xFF);
  GXSetTevColorIn_nullsub(
    (GXTevStageID)0,
    (GXTevColorArg)0xF,
    (GXTevColorArg)0xF,
    (GXTevColorArg)0xF,
    (GXTevColorArg)0xF);
  GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub((GXTevStageID)0, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7);
  GXSetTevAlphaOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetChanMatColor((GXChannelID)4, (GXColor)0x1C800808);
  GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_ONE, GX_LO_CLEAR);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
  GXPosition3f32(0.0, 0.0, flt_81C568);
  GXPosition3f32(512.0, 0.0, flt_81C568);
  GXPosition3f32(512.0, 448.0, flt_81C568);
  GXPosition3f32(0.0, 448.0, flt_81C568);
  GXEnd(0x34);
  GXSetColorUpdate(1);
  GXSetAlphaUpdate(0);
}
// 81C568: using guessed type float flt_81C568;

//======================================================================
// sscrnLightCreate
// FO: 0x00371080 | RVA: 0x00371C80 | VA: 0x00771C80 | address: VERIFIED
// 1.1.0 FO: 0x00372110 | RVA: 0x00372D10 | VA: 0x00772D10 | code: same
// called by: SsCapMain::init, SsCapMain::quit, SsFileMain::init, SsItemMain::init, SsMapMain::init, SsPzzlMain::init, SsShopMain::init, SsTermMain::init
//======================================================================
void __cdecl sscrnLightCreate(SUB_SCREEN *a1, unsigned __int16 *a2)
{
  int v2; // esi
  cLight **p_light; // edi

  v2 = 0;
  p_light = a1->p_light;
  do
  {
    if ( !*p_light )
      *p_light = cLightMgr::create_0(&LightMgr, (uint32_t)a2, 0, v2, 0);
    ++v2;
    ++p_light;
  }
  while ( v2 < 3 );
}

//======================================================================
// numDisp
// FO: 0x003710D0 | RVA: 0x00371CD0 | VA: 0x00771CD0 | address: VERIFIED
// 1.1.0 FO: 0x00372160 | RVA: 0x00372D60 | VA: 0x00772D60 | code: same
// called by: ItemSelect::init, SsItemMain::init, itemFrameInit, itemFrameSet, pieceModelDisp
//======================================================================
ID_UNIT *__cdecl numDisp(ID_CLASS classNo, int a2, _DWORD *a3, char a4)
{
  ID_UNIT *result; // eax
  int i; // esi
  ID_UNIT *v6; // eax
  ID_UNIT *v7; // ecx
  int j; // esi
  ID_UNIT *v9; // eax
  int k; // esi
  char v11; // cl
  char v12; // dl
  int v13; // ebx
  ID_UNIT *v14; // eax
  uint8_t v15; // dl
  ID_UNIT *v16; // eax
  int v17; // [esp+4h] [ebp-Ch]
  ID_UNIT *v18; // [esp+8h] [ebp-8h]
  char v19; // [esp+Fh] [ebp-1h]

  v19 = 0;
  result = numParent(classNo);
  result->be_flag_0 &= ~8u;
  if ( a3 )
  {
    if ( a2 == 0x8000 )
      v19 = 1;
    v18 = IDSystem::unitPtr(&IdSub, 0xFDu, IDC_SSCRN_0);
    v17 = (int)IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_0);
    for ( i = 1; i <= 3; ++i )
    {
      v6 = IDSystem::unitPtr(&IdNum, i, classNo);
      v6->be_flag_0 &= ~8u;
      v7 = (ID_UNIT *)v17;
      if ( (a4 & 2) == 0 )
        v7 = v18;
      v6->col0_R_EC = v7->col0_R_EC;
      v6->col0_G_ED = v7->col0_G_ED;
      v6->col0_B_EE = v7->col0_B_EE;
      v6->col0_A_EF = v7->col0_A_EF;
    }
    for ( j = 0x11; j <= 0x13; ++j )
    {
      v9 = IDSystem::unitPtr(&IdNum, j, classNo);
      v9->be_flag_0 &= ~8u;
    }
    if ( v19 )
    {
      LOWORD(v18) = 0xD0D;
      BYTE2(v18) = 0xD;
    }
    else
    {
      for ( k = 0; k < 3; *((_BYTE *)&v17 + k + 3) = v11 - 2 * (v12 + a2) )
      {
        v11 = a2;
        v12 = 4 * (a2 / 0xA);
        ++k;
        a2 /= 0xA;
      }
    }
    v17 = 0;
    v13 = 2;
    while ( 1 )
    {
      if ( (a4 & 1) != 0 && !v17 )
      {
        if ( !*((_BYTE *)&v18 + v13) && v13 )
          goto LABEL_21;
        v17 = 1;
      }
      v14 = IDSystem::unitPtr(&IdNum, v13 + 1, classNo);
      v15 = *((_BYTE *)&v18 + v13);
      v14->be_flag_0 |= 8u;
      v14->tex_flag_8B |= 2u;
      v14->texNo_7A = v15;
      v16 = IDSystem::unitPtr(&IdNum, v13 + 0x11, classNo);
      v16->be_flag_0 |= 8u;
LABEL_21:
      if ( --v13 < 0 )
      {
        result = numParent(classNo);
        result->be_flag_0 |= 8u;
        result->pos0_94 = *(Vec *)a3;
        return result;
      }
    }
  }
  return result;
}

//======================================================================
// weaponChangeRequest
// FO: 0x00371300 | RVA: 0x00371F00 | VA: 0x00771F00 | address: VERIFIED
// 1.1.0 FO: 0x00372390 | RVA: 0x00372F90 | VA: 0x00772F90 | code: same
// called by: SsPzzlMain::move
//======================================================================
void __cdecl weaponChangeRequest(__int16 a1, __int16 a2)
{
  PlayerType curPlType_4FC8; // al

  curPlType_4FC8 = pG->curPlType_4FC8;
  if ( curPlType_4FC8 != PlayerType_Ashley && curPlType_4FC8 <= PlayerType_Wesker )
  {
    SubScreenWk.wep_que_250[SubScreenWk.wep_idx_24D].be_flag_0 = 1;
    SubScreenWk.wep_que_250[SubScreenWk.wep_idx_24D].no_4 = a1;
    SubScreenWk.wep_que_250[SubScreenWk.wep_idx_24D].type_6 = a2;
  }
}
// 372FA8: conditional instruction was optimized away because al.1>=2u

//======================================================================
// weaponChangeReadCheck_unused
// FO: 0x00371370 | RVA: 0x00371F70 | VA: 0x00771F70 | address: VERIFIED
// 1.1.0 FO: 0x00372400 | RVA: 0x00373000 | VA: 0x00773000 | code: same
// GameCube name: weaponChangeReadCheck
// called by: nobody found
//======================================================================
bool weaponChangeReadCheck_unused()
{
  return !SubScreenWk.wep_que_250[0].be_flag_0 && !SubScreenWk.wep_que_250[1].be_flag_0;
}

//======================================================================
// weaponChangeMoveCheck
// FO: 0x00371390 | RVA: 0x00371F90 | VA: 0x00771F90 | address: VERIFIED
// 1.1.0 FO: 0x00372420 | RVA: 0x00373020 | VA: 0x00773020 | code: same
// called by: SubScreenTask
//======================================================================
bool weaponChangeMoveCheck()
{
  return SubScreenWk.wep_rno_24C != 3 && SubScreenWk.wep_rno_24C != 4;
}

//======================================================================
// subScreenPlayerModelUpdate_371FB0
// FO: 0x003713B0 | RVA: 0x00371FB0 | VA: 0x00771FB0 | address: VERIFIED
// 1.1.0 FO: 0x00372440 | RVA: 0x00373040 | VA: 0x00773040 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: SubScreenTask, weaponChangeTask
//======================================================================
void subScreenPlayerModelUpdate_371FB0()
{
  bool v0; // zf
  cModel *v1; // ecx

  if ( g_pl_flag )
    MotionMove(g_pPl, 0);
  if ( g_wp_flag && g_pWp )
  {
    switch ( WeaponId2WeaponNo(ItemMgr.m_wep_id_10) )
    {
      case 0x19u:
      case 0x1Fu:
      case 0x20u:
      case 0x2Eu:
        v0 = pG->curPlType_4FC8 == PlayerType_Leon;
        goto LABEL_7;
      case 0x1Cu:
        if ( pG->curPlType_4FC8 == PlayerType_Krauser )
          goto LABEL_8;
        g_pWp->matUpdate(g_pWp);
        break;
      case 0x30u:
        v0 = pG->curPlType_4FC8 == PlayerType_Ada;
LABEL_7:
        v1 = g_pWp;
        if ( !v0 )
          goto LABEL_13;
LABEL_8:
        MotionMove(g_pWp, 0);
        break;
      default:
        v1 = g_pWp;
LABEL_13:
        v1->matUpdate(v1);
        break;
    }
  }
  if ( g_bl_flag )
    g_pBl->matUpdate(g_pBl);
}
// 87BA70: using guessed type int g_pl_flag;
// 87BA74: using guessed type int g_wp_flag;
// 87BA78: using guessed type int g_bl_flag;

//======================================================================
// clear1Fields_372100
// FO: 0x00371500 | RVA: 0x00372100 | VA: 0x00772100 | address: VERIFIED
// 1.1.0 FO: 0x00372590 | RVA: 0x00373190 | VA: 0x00773190 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall clear1Fields_372100(_DWORD *this)
{
  if ( !this[1] )
    return 0;
  (*(void (__thiscall **)(_DWORD *, _DWORD))(*this + 8))(this, this[1]);
  this[1] = 0;
  return 1;
}

//======================================================================
// linkedList_addUnique_372130
// FO: 0x00371530 | RVA: 0x00372130 | VA: 0x00772130 | address: VERIFIED
// 1.1.0 FO: 0x003725C0 | RVA: 0x003731C0 | VA: 0x007731C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall linkedList_addUnique_372130(_DWORD *this, int a2)
{
  int result; // eax

  result = *(this + 5);
  if ( result )
  {
    while ( result != a2 )
    {
      result = *(_DWORD *)(result + 8);
      if ( !result )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    *(_DWORD *)(a2 + 8) = *(this + 5);
    *(this + 5) = a2;
  }
  return result;
}

//======================================================================
// SsExitInit::SsExitInit
// FO: 0x00371560 | RVA: 0x00372160 | VA: 0x00772160 | address: VERIFIED
// 1.1.0 FO: 0x003725F0 | RVA: 0x003731F0 | VA: 0x007731F0 | code: same
// called by: SubScreenTask
//======================================================================
SsExitInit *__thiscall SsExitInit::SsExitInit(SsExitInit *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SsExitInit::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 728760: using guessed type void *SsExitInit::`vftable';

//======================================================================
// SsExitInit::SsExitInit_dtor_0
// FO: 0x003715C0 | RVA: 0x003721C0 | VA: 0x007721C0 | address: VERIFIED
// 1.1.0 FO: 0x00372650 | RVA: 0x00373250 | VA: 0x00773250 | code: same
// GameCube name: SsExitInit::~SsExitInit
// called by: nobody found
//======================================================================
void __thiscall SsExitInit::SsExitInit_dtor_0(SsExitInit *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// SsExitMain::SsExitMain
// FO: 0x003715E0 | RVA: 0x003721E0 | VA: 0x007721E0 | address: VERIFIED
// 1.1.0 FO: 0x00372670 | RVA: 0x00373270 | VA: 0x00773270 | code: same
// called by: SubScreenTask
//======================================================================
SsExitMain *__thiscall SsExitMain::SsExitMain(SsExitMain *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 0;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(0, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SsExitMain::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 728778: using guessed type void *SsExitMain::`vftable';

//======================================================================
// SsExitMain::SsExitMain_dtor_0
// FO: 0x00371640 | RVA: 0x00372240 | VA: 0x00772240 | address: VERIFIED
// 1.1.0 FO: 0x003726D0 | RVA: 0x003732D0 | VA: 0x007732D0 | code: same
// GameCube name: SsExitMain::~SsExitMain
// called by: nobody found
//======================================================================
void __thiscall SsExitMain::SsExitMain_dtor_0(SsExitMain *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// sscrnMainMenuInit
// FO: 0x00371D70 | RVA: 0x00372970 | VA: 0x00772970 | address: VERIFIED
// 1.1.0 FO: 0x00372E00 | RVA: 0x00373A00 | VA: 0x00773A00 | code: same
// called by: SsCapMain::init, SsFileMain::init, SsFileMain::move, SsItemMain::init, SsItemMain::move, SsMapMain::init, SsMapMain::move, SsPzzlMain::init (+1 more)
//======================================================================
void __cdecl sscrnMainMenuInit(SUB_SCREEN *a1, char a2)
{
  idMainMenu(a1, a2);
}

//======================================================================
// sscrnMainMenu
// FO: 0x00371D80 | RVA: 0x00372980 | VA: 0x00772980 | address: VERIFIED
// 1.1.0 FO: 0x00372E10 | RVA: 0x00373A10 | VA: 0x00773A10 | code: same
// called by: SsFileMain::move, SsItemMain::move, SsMapMain::move, SsPzzlMain::move
//======================================================================
char __cdecl sscrnMainMenu(SUB_SCREEN *a1)
{
  int8_t menu_next_261; // dl
  int8_t v3; // dl
  int8_t v5; // al
  int8_t v6; // al
  char v7; // al
  int i; // edi
  ID_UNIT *v9; // eax
  ID_UNIT *v10; // eax
  char v11; // [esp+Fh] [ebp-1h]
  int8_t v12; // [esp+1Bh] [ebp+Bh]

  menu_next_261 = a1->menu_next_261;
  v11 = 0;
  v12 = menu_next_261;
  if ( (Key.btn_trg_20.lo & LO_KEY_SSCRN) == 0 )
  {
    if ( Key.btn_trg_20.hi & HI_KEY_MINUS | Key.btn_trg_20.lo & LO_KEY_CANCEL )
    {
      if ( menu_next_261 == 4 )
      {
        *(_WORD *)&a1->menu_no_260 = 0x404;
        v11 = 1;
      }
      else
      {
        a1->menu_next_261 = 4;
      }
      goto LABEL_28;
    }
    if ( (Key.btn_trg_20.lo & (LO_KEY_LB|LO_KEY_RB)) != 0
      && (pG->Flags_SYSTEM_0_54 & (SYS_OMAKE_ETC_GAME|SYS_OMAKE_ADA_GAME)) == 0
      && a1->open_flag_2C == SS_OPEN_NORMAL )
    {
      if ( a1->menu_no_260 )
      {
        if ( a1->menu_no_260 == 1 && KeyTrgCheck_0(KEY_LB) )
        {
          a1->menu_next_261 = 0;
LABEL_16:
          v3 = a1->menu_next_261;
          a1->menu_old_262 = a1->menu_no_260;
          a1->menu_no_260 = v3;
          return 1;
        }
      }
      else if ( KeyTrgCheck_0(KEY_RB) )
      {
        a1->menu_next_261 = 1;
        goto LABEL_16;
      }
    }
    if ( KeyRepCheck(KEY_L) )
    {
      --a1->menu_next_261;
    }
    else if ( KeyRepCheck(KEY_R) )
    {
      ++a1->menu_next_261;
    }
    else if ( KeyTrgCheck_0(KEY_OK) )
    {
      if ( (pG->Flags_SYSTEM_0_54 & (SYS_OMAKE_ADA_GAME|SYS_OMAKE_ETC_GAME)) != 0 && ((v5 = a1->menu_next_261) == 0 || v5 == 3) )
      {
        SndCall(0, 7u, 0, 0, 0, 0);
      }
      else
      {
        v6 = a1->menu_next_261;
        a1->menu_old_262 = a1->menu_no_260;
        a1->menu_no_260 = v6;
        v11 = 1;
        if ( v6 != 4 )
        {
          a1->close_flag_34 = 0;
          SndCall(0, 4u, 0, 0, 0, 0);
        }
      }
    }
    goto LABEL_28;
  }
  *(_WORD *)&a1->menu_no_260 = 0x404;
  v11 = 1;
LABEL_28:
  v7 = a1->menu_next_261;
  if ( v7 >= 0 )
  {
    if ( v7 > 4 )
      v7 = 0;
  }
  else
  {
    v7 = 4;
  }
  a1->menu_next_261 = v7;
  if ( v12 != v7 )
  {
    for ( i = 0; i < 5; ++i )
    {
      v9 = IDSystem::unitPtr(&IdSub, i, IDC_SSCRN_MAIN_MENU);
      v9->be_flag_0 &= ~8u;
    }
    v10 = IDSystem::unitPtr(&IdSub, a1->menu_next_261, IDC_SSCRN_MAIN_MENU);
    v10->be_flag_0 |= 8u;
    IDSystem::setTime(&IdSub, v10, 0);
    SndCall(0, 0xAu, 0, 0, 0, 0);
  }
  return v11;
}

//======================================================================
// sscrnModelClear
// FO: 0x00372050 | RVA: 0x00372C50 | VA: 0x00772C50 | address: VERIFIED
// 1.1.0 FO: 0x003730E0 | RVA: 0x00373CE0 | VA: 0x00773CE0 | code: same
// called by: SsCapInit::move, SsFileInit::move, SsItemInit::move, SsPzzlInit::move
//======================================================================
cMap *sscrnModelClear()
{
  signed int i; // ecx
  cMap *result; // eax

  for ( i = 4; i < 0xA1; ++i )
  {
    if ( i < MapMgr.m_nArray_8 )
      result = (cMap *)((char *)MapMgr.m_Array_4 + i * MapMgr.m_blockSize_C);
    else
      result = 0;
    result->be_flag_4 &= ~2u;
  }
  return result;
}

//======================================================================
// weaponChangeTask
// FO: 0x00372090 | RVA: 0x00372C90 | VA: 0x00772C90 | address: VERIFIED
// 1.1.0 FO: 0x00373120 | RVA: 0x00373D20 | VA: 0x00773D20 | code: same
// address taken by: SubScreenTask
//======================================================================
void __cdecl __noreturn weaponChangeTask()
{
  cModel *v0; // eax
  double v1; // st7
  uint16_t type_6; // dx
  int v3; // esi
  double v4; // st6
  uint32_t mram_size; // [esp+Ch] [ebp-50h] BYREF
  uint32_t aram_size; // [esp+10h] [ebp-4Ch] BYREF
  float v7; // [esp+14h] [ebp-48h]
  char Buffer[64]; // [esp+18h] [ebp-44h] BYREF

  while ( 1 )
  {
    switch ( SubScreenWk.wep_rno_24C )
    {
      case 0:
        if ( !SubScreenWk.wep_que_250[SubScreenWk.wep_idx_24D].be_flag_0 )
          goto LABEL_53;
        byte_87B61E = SubScreenWk.wep_idx_24D;
        ++SubScreenWk.wep_rno_24C;
        SubScreenWk.wep_idx_24D = SubScreenWk.wep_idx_24D == 0;
        SubScreenWk.wep_cnt_24E = dword_81C760;
        TaskSleep(1u);
        continue;
      case 1:
        --SubScreenWk.wep_cnt_24E;
        v0 = g_pPl;
        v7 = (double)SubScreenWk.wep_cnt_24E / (double)dword_81C760;
        v1 = v7;
        if ( g_pPl )
        {
          g_pPl->invisible_factor_154 = v7;
          v0 = g_pPl;
        }
        if ( g_wp_flag )
        {
          g_pWp->invisible_factor_154 = v1;
          v0 = g_pPl;
        }
        if ( g_bl_flag )
        {
          g_pBl->invisible_factor_154 = v1;
          v0 = g_pPl;
        }
        if ( SubScreenWk.wep_cnt_24E > 0 )
          goto LABEL_53;
        if ( v0 )
          v0->be_flag_4 &= ~2u;
        if ( g_wp_flag )
          g_pWp->be_flag_4 &= ~2u;
        if ( g_bl_flag )
          g_pBl->be_flag_4 &= ~2u;
        ++SubScreenWk.wep_rno_24C;
        TaskSleep(1u);
        continue;
      case 2:
        SndBlkStop(2u);
        ++SubScreenWk.wep_rno_24C;
        goto LABEL_19;
      case 3:
LABEL_19:
        type_6 = SubScreenWk.wep_que_250[byte_87B61E].type_6;
        word_87B61C = SubScreenWk.wep_que_250[byte_87B61E].no_4;
        word_87B618 = type_6;
        weaponFilename(Buffer, (unsigned __int16)word_87B61C);
        dword_87B5C4 = 0;
        dword_87B614 = DvdReadN(Buffer, (uint32_t)SubScreenWk.pWepDat_20C, 0, 0, 0, 0x10u);
        if ( dword_87B614 <= 0 )
          goto LABEL_53;
        ++SubScreenWk.wep_rno_24C;
        v3 = Buffer[0xE] + 0x10 * (Buffer[0xD] - 0x30) - 0x30;
        GXCommandQueue_SetParameter(0x20u);
        dword_87B5C4 = v3 | 0x20000000;
        __GXLoadImagePack_0(v3 | 0x20000000, 0);
        TaskSleep(1u);
        break;
      case 4:
        if ( cDvd::ReadCheck(&Dvd, dword_87B614, &mram_size, &aram_size, 0) != 1 || !FindImageInPack(dword_87B5C4) )
          goto LABEL_53;
        ++SubScreenWk.wep_rno_24C;
        dword_87B5C4 = 0;
LABEL_24:
        switch ( pG->curPlType_4FC8 )
        {
          case PlayerType_Leon:
            leonModelInit(word_87B61C, word_87B618);
            break;
          case PlayerType_Ashley:
            ashleyModelInit();
            break;
          case PlayerType_Ada:
            adaModelInit(word_87B61C, word_87B618);
            break;
          case PlayerType_Hunk:
            hunkModelInit(word_87B61C, word_87B618);
            break;
          case PlayerType_Krauser:
            klauserModelInit(word_87B61C, word_87B618);
            break;
          case PlayerType_Wesker:
            weskerModelInit(word_87B61C, word_87B618);
            break;
          default:
            break;
        }
        if ( g_pPl )
        {
          g_pPl->be_flag_4 |= 2u;
          g_pPl->invisible_factor_154 = 0.0;
        }
        if ( g_wp_flag )
        {
          g_pWp->be_flag_4 |= 2u;
          g_pWp->invisible_factor_154 = 0.0;
        }
        if ( g_bl_flag )
        {
          g_pBl->be_flag_4 |= 2u;
          g_pBl->invisible_factor_154 = 0.0;
        }
        UpdatePlayerWeaponModels();
        SubScreenWk.wep_que_250[byte_87B61E].be_flag_0 = 0;
        ++SubScreenWk.wep_rno_24C;
        SubScreenWk.wep_cnt_24E = 0;
        TaskSleep(1u);
        break;
      case 5:
        goto LABEL_24;
      case 6:
        v7 = (double)++SubScreenWk.wep_cnt_24E / (double)dword_81C75C;
        v4 = v7;
        if ( g_pPl )
          g_pPl->invisible_factor_154 = v7;
        if ( g_wp_flag )
          g_pWp->invisible_factor_154 = v4;
        if ( g_bl_flag )
          g_pBl->invisible_factor_154 = v4;
        if ( SubScreenWk.wep_cnt_24E < dword_81C75C )
          goto LABEL_53;
        if ( g_pPl )
          g_pPl->invisible_factor_154 = 1.0;
        if ( g_wp_flag )
          g_pWp->invisible_factor_154 = 1.0;
        if ( g_bl_flag )
          g_pBl->invisible_factor_154 = 1.0;
        SubScreenWk.wep_rno_24C = 0;
        TaskSleep(1u);
        break;
      default:
LABEL_53:
        TaskSleep(1u);
        break;
    }
  }
}
// 81C75C: using guessed type int dword_81C75C;
// 81C760: using guessed type int dword_81C760;
// 87B618: using guessed type __int16 word_87B618;
// 87B61C: using guessed type __int16 word_87B61C;
// 87B61E: using guessed type char byte_87B61E;
// 87BA74: using guessed type int g_wp_flag;
// 87BA78: using guessed type int g_bl_flag;

//======================================================================
// dynArray_alloc_373220
// FO: 0x00372620 | RVA: 0x00373220 | VA: 0x00773220 | address: VERIFIED
// 1.1.0 FO: 0x003736B0 | RVA: 0x003742B0 | VA: 0x007742B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall dynArray_alloc_373220(_DWORD *this, int a2)
{
  int v3; // eax

  if ( *(this + 1) )
  {
    (*(void (__thiscall **)(_DWORD *, _DWORD))(*this + 8))(this, *(this + 1));
    *(this + 1) = 0;
  }
  v3 = (*(int (__thiscall **)(_DWORD *, int))(*this + 4))(this, a2 * *(this + 3));
  *(this + 1) = v3;
  *(this + 2) = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD *, int, int))(*this + 0xC))(this, v3, a2 * *(this + 3));
  return 1;
}

//======================================================================
// sub_373290
// FO: 0x00372690 | RVA: 0x00373290 | VA: 0x00773290 | address: VERIFIED
// 1.1.0 FO: 0x00373720 | RVA: 0x00374320 | VA: 0x00774320 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
unsigned int __thiscall sub_373290(_DWORD *this, int a2, unsigned int a3)
{
  int v5; // eax
  unsigned int v6; // esi
  int v7; // eax

  if ( a3 >= *(this + 2) )
    return 0;
  v5 = *(this + 3);
  v6 = *(this + 1) + a3 * v5;
  if ( (*(_DWORD *)(v6 + 4) & 0x601) != 0 )
    return 0;
  (*(void (__thiscall **)(_DWORD *, unsigned int, int))(*this + 0xC))(this, v6, v5);
  (*(void (__thiscall **)(_DWORD *, unsigned int, int))(*this + 0x18))(this, v6, a2);
  v7 = *(this + 5);
  if ( v7 )
  {
    while ( v7 != v6 )
    {
      v7 = *(_DWORD *)(v7 + 8);
      if ( !v7 )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    *(_DWORD *)(v6 + 8) = *(this + 5);
    *(this + 5) = v6;
  }
  return v6;
}

//======================================================================
// cManager_cMap_::destroyAll
// FO: 0x00372720 | RVA: 0x00373320 | VA: 0x00773320 | address: VERIFIED
// 1.1.0 FO: 0x003737B0 | RVA: 0x003743B0 | VA: 0x007743B0 | code: same
// called by: sscrnModelFree
//======================================================================
void __thiscall cManager_cMap_::destroyAll(cManager_cMap_ *this)
{
  uint32_t i; // edi

  for ( i = 0; i < this->m_nArray_8; ++i )
  {
    if ( (*(UNIT_BE_FLAG *)((_BYTE *)&this->m_Array_4->be_flag_4 + i * this->m_blockSize_C) & 0x201) == 1 )
      this->destroy(this, (cMap *)((char *)this->m_Array_4 + i * this->m_blockSize_C));
  }
}

//======================================================================
// sub_373370
// FO: 0x00372770 | RVA: 0x00373370 | VA: 0x00773370 | address: VERIFIED
// 1.1.0 FO: 0x00373800 | RVA: 0x00374400 | VA: 0x00774400 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_373370(int *this, int (__cdecl *a2)(int))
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
// SsExitInit::SsExitInit_dtor
// FO: 0x003727A0 | RVA: 0x003733A0 | VA: 0x007733A0 | address: VERIFIED
// 1.1.0 FO: 0x00373830 | RVA: 0x00374430 | VA: 0x00774430 | code: same
// GameCube name: SsExitInit::~SsExitInit
// called by: nobody found
//======================================================================
SsExitInit *__thiscall SsExitInit::SsExitInit_dtor(SsExitInit *this, char a2)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-8h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// SsExitMain::SsExitMain_dtor
// FO: 0x003727E0 | RVA: 0x003733E0 | VA: 0x007733E0 | address: VERIFIED
// 1.1.0 FO: 0x00373870 | RVA: 0x00374470 | VA: 0x00774470 | code: same
// GameCube name: SsExitMain::~SsExitMain
// called by: nobody found
//======================================================================
SsExitMain *__thiscall SsExitMain::SsExitMain_dtor(SsExitMain *this, char a2)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-8h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// generalModelAlloc
// FO: 0x00372BA0 | RVA: 0x003737A0 | VA: 0x007737A0 | address: VERIFIED
// 1.1.0 FO: 0x00373C30 | RVA: 0x00374830 | VA: 0x00774830 | code: same
// called by: SsFileInit::move, SsItemInit::move, SsPzzlInit::move, SubScreenTask
//======================================================================
void __cdecl generalModelAlloc(SUB_SCREEN *a1)
{
  void *(__thiscall *memAlloc)(cManager_cModelInfo_ *__hidden); // eax
  void (__thiscall *memClear)(cManager_cModelInfo_ *__hidden, void *, size_t); // eax
  void *(__thiscall *v3)(cManager_cParts_ *__hidden, uint32_t); // eax
  void (__thiscall *v4)(cManager_cParts_ *__hidden, void *, uint32_t); // eax
  void *(__thiscall *v5)(cManager_cMap_ *__hidden, uint32_t); // eax
  void (__thiscall *v6)(cManager_cMap_ *__hidden, void *, uint32_t); // eax
  signed int i; // ebx
  cMap *v8; // esi
  cMap *m_pAlive_14; // eax

  a1->model_flag_38 |= 1u;
  memAlloc = sscrnModInfoMgr.memAlloc;
  sscrnModInfoMgr.m_Array_4 = 0;
  sscrnModInfoMgr.m_nArray_8 = 0;
  sscrnModInfoMgr.m_pAlive_14 = 0;
  sscrnModInfoMgr.m_Array_4 = (cModelInfo *)((int (__thiscall *)(cModInfoMgr *, uint32_t))memAlloc)(
                                              &sscrnModInfoMgr,
                                              0xA1 * sscrnModInfoMgr.m_blockSize_C);
  memClear = sscrnModInfoMgr.memClear;
  sscrnModInfoMgr.m_nArray_8 = 0xA1;
  memClear(&sscrnModInfoMgr, sscrnModInfoMgr.m_Array_4, 0xA1 * sscrnModInfoMgr.m_blockSize_C);
  v3 = sscrnPartsMgr.memAlloc;
  sscrnPartsMgr.m_Array_4 = 0;
  sscrnPartsMgr.m_nArray_8 = 0;
  sscrnPartsMgr.m_pAlive_14 = 0;
  sscrnPartsMgr.m_Array_4 = (cParts *)v3(&sscrnPartsMgr, 0x101 * sscrnPartsMgr.m_blockSize_C);
  v4 = sscrnPartsMgr.memClear;
  sscrnPartsMgr.m_nArray_8 = 0x101;
  v4(&sscrnPartsMgr, sscrnPartsMgr.m_Array_4, 0x101 * sscrnPartsMgr.m_blockSize_C);
  v5 = MapMgr.memAlloc;
  cModel::mm = &sscrnModInfoMgr;
  cModel::pm = &sscrnPartsMgr;
  MapMgr.m_Array_4 = 0;
  MapMgr.m_nArray_8 = 0;
  MapMgr.m_pAlive_14 = 0;
  MapMgr.m_Array_4 = (cMap *)v5(&MapMgr, 0xA1 * MapMgr.m_blockSize_C);
  v6 = MapMgr.memClear;
  MapMgr.m_nArray_8 = 0xA1;
  v6(&MapMgr, MapMgr.m_Array_4, 0xA1 * MapMgr.m_blockSize_C);
  for ( i = 0; i < 0xA1; ++i )
  {
    if ( i < MapMgr.m_nArray_8 )
    {
      v8 = (cMap *)((char *)MapMgr.m_Array_4 + i * MapMgr.m_blockSize_C);
      if ( (v8->be_flag_4 & 0x601) == 0 )
      {
        MapMgr.memClear(&MapMgr, (char *)MapMgr.m_Array_4 + i * MapMgr.m_blockSize_C, MapMgr.m_blockSize_C);
        MapMgr.construct(&MapMgr, v8, 0);
        m_pAlive_14 = MapMgr.m_pAlive_14;
        if ( MapMgr.m_pAlive_14 )
        {
          while ( m_pAlive_14 != v8 )
          {
            m_pAlive_14 = (cMap *)m_pAlive_14->pNext_8;
            if ( !m_pAlive_14 )
              goto LABEL_7;
          }
        }
        else
        {
LABEL_7:
          v8->pNext_8 = MapMgr.m_pAlive_14;
          MapMgr.m_pAlive_14 = v8;
        }
      }
    }
  }
}

//======================================================================
// SubScreenTask
// FO: 0x00372DC0 | RVA: 0x003739C0 | VA: 0x007739C0 | address: VERIFIED
// 1.1.0 FO: 0x00373E50 | RVA: 0x00374A50 | VA: 0x00774A50 | code: same
// called by: sscrnModelFree
//======================================================================
void __noreturn SubScreenTask()
{
  SsExitInit *v0; // eax
  SsExitInit *v1; // esi
  SsExitMain *v2; // eax
  SsExitMain *v3; // eax
  SsShopInit *v4; // eax
  SWidget *next_C; // edi
  SsShopMain *v6; // eax
  SsShopMain *v7; // eax
  Widget_SUB_SCREEN_vtbl *v8; // edx
  SsTermInit *v9; // eax
  SsTermMain *v10; // eax
  SsTermMain *v11; // eax
  SsPzzlInit *v12; // eax
  SsPzzlMain *v13; // eax
  SsItemInit *v14; // eax
  SsItemMain *v15; // eax
  SsItemMain *v16; // esi
  SsMapInit *v17; // eax
  SsMapMain *v18; // eax
  SsMapMain *v19; // edi
  SsFileInit *v20; // eax
  SsFileMain *v21; // eax
  SsFileMain *v22; // ebx
  SsCapInit *v23; // eax
  SsCapMain *v24; // eax
  SsPzzlMain *v25; // edx
  SsFileInit *v26; // eax
  SsMapInit *v27; // edx
  uint8_t v28; // al
  int v29; // eax
  int v30; // esi
  SWidget *v31; // ecx
  double v32; // st7
  Widget_SUB_SCREEN *v33; // ecx
  double v34; // st6
  int goldAmount_4FA8; // ecx
  int i; // esi
  int j; // ebx
  ID_UNIT *v38; // eax
  char v39; // dl
  int k; // ebx
  ID_UNIT *v41; // eax
  cMap *m_pAlive_14; // esi
  cMap *v43; // eax
  UNIT_BE_FLAG be_flag_4; // ecx
  cMap *pNext_8; // esi
  cModel *v46; // eax
  SWidget *v47; // [esp+Ch] [ebp-7Ch]
  SWidget *v48; // [esp+10h] [ebp-78h]
  SWidget *v49; // [esp+14h] [ebp-74h]
  SWidget *v50; // [esp+18h] [ebp-70h]
  SWidget *v51; // [esp+1Ch] [ebp-6Ch]
  SsCapInit *v52; // [esp+20h] [ebp-68h]
  SsPzzlInit *v53; // [esp+24h] [ebp-64h]
  SsFileInit *v54; // [esp+28h] [ebp-60h]
  SsMapInit *v55; // [esp+2Ch] [ebp-5Ch]
  SsItemInit *v56; // [esp+30h] [ebp-58h]
  SsCapMain *v57; // [esp+34h] [ebp-54h]
  float v58; // [esp+34h] [ebp-54h]
  SsPzzlMain *v59; // [esp+38h] [ebp-50h]
  SWidget *v60; // [esp+3Ch] [ebp-4Ch]
  char v61; // [esp+43h] [ebp-45h]
  char Buffer[64]; // [esp+44h] [ebp-44h] BYREF

  v49 = 0;
  v50 = 0;
  v48 = 0;
  v51 = 0;
  v0 = (SsExitInit *)operator new(0x14u);
  if ( v0 )
  {
    v1 = SsExitInit::SsExitInit(v0);
    v60 = v1;
  }
  else
  {
    v1 = 0;
    v60 = 0;
  }
  v2 = (SsExitMain *)operator new(0x10u);
  if ( v2 )
    v3 = SsExitMain::SsExitMain(v2);
  else
    v3 = 0;
  v47 = v3;
  if ( v1->maxNumChildren_4 > 0 )
    *v1->children_8 = v3;
  if ( (SubScreenWk.open_flag_2C & 0x10) != 0 )
  {
    v4 = (SsShopInit *)operator new(0x14u);
    if ( v4 )
    {
      next_C = SsShopInit::SsShopInit(v4);
      v49 = next_C;
    }
    else
    {
      next_C = 0;
      v49 = 0;
    }
    v6 = (SsShopMain *)operator new(0x58u);
    if ( v6 )
      v7 = SsShopMain::SsShopMain(v6);
    else
      v7 = 0;
    v50 = v7;
    if ( next_C->maxNumChildren_4 > 0 )
      *next_C->children_8 = v7;
    if ( v7->maxNumChildren_4 > 0 )
      *v7->children_8 = v1;
    v8 = next_C->__vftable;
    goto LABEL_124;
  }
  if ( (SubScreenWk.open_flag_2C & 0x20) != 0 )
  {
    v9 = (SsTermInit *)operator new(0x18u);
    if ( v9 )
    {
      next_C = SsTermInit::SsTermInit(v9);
      v48 = next_C;
    }
    else
    {
      next_C = 0;
      v48 = 0;
    }
    v10 = (SsTermMain *)operator new(0x94u);
    if ( v10 )
      v11 = SsTermMain::SsTermMain(v10);
    else
      v11 = 0;
    v51 = v11;
    if ( next_C->maxNumChildren_4 > 0 )
      *next_C->children_8 = v11;
    if ( v11->maxNumChildren_4 > 0 )
      *v11->children_8 = v1;
    next_C->init(next_C, &SubScreenWk);
LABEL_125:
    *(_WORD *)&SubScreenWk.wep_rno_24C = 0;
    TaskExec(2u, (TASK_FUNC)weaponChangeTask, 0);
    pG->Flags_SYSTEM_0_54 |= SYS_SSCRN_EXEC;
    v61 = 0;
    while ( SubScreenWk.Loop_28 )
    {
      v32 = 1.0;
      if ( (pG->Flags_SYSTEM_0_54 & SYS_SOFT_RESET) != 0 && !v61 )
      {
        if ( *next_C->children_8 )
        {
          next_C->quit(next_C, &SubScreenWk);
          v33 = *next_C->children_8;
          next_C->next_C = v33;
          v33->init(v33, &SubScreenWk);
          v32 = 1.0;
          next_C->next_C->next_C = next_C->next_C;
        }
        v61 = 1;
      }
      if ( v60 != next_C
        && v47 != next_C
        && v49 != next_C
        && v50 != next_C
        && v48 != next_C
        && v51 != next_C
        && weaponChangeMoveCheck() )
      {
        v58 = (double)SubScreenWk.alpha_cnt_266 / 10.0;
        if ( SubScreenWk.alpha_flag_265 )
        {
          if ( ++SubScreenWk.alpha_cnt_266 > 0xA )
            SubScreenWk.alpha_cnt_266 = 0xA;
        }
        else if ( --SubScreenWk.alpha_cnt_266 < 0 )
        {
          SubScreenWk.alpha_cnt_266 = 0;
        }
        v34 = v58;
        if ( g_pPl )
          g_pPl->invisible_factor2_158 = v32 - v34;
        if ( g_pWp )
          g_pWp->invisible_factor2_158 = v32 - v34;
        if ( g_pBl )
          g_pBl->invisible_factor2_158 = v32 - v34;
        UpdatePlayerWeaponModels();
      }
      next_C->move(next_C, &SubScreenWk);
      next_C = (SWidget *)next_C->next_C;
      cLightMgr::move(&LightMgr);
      if ( pG->goldAmount_4FA8 >= 0x5F5E0FF )
        pG->goldAmount_4FA8 = 0x5F5E0FF;
      if ( IDSystem::setCk(&IdSub, IDC_SSCRN_PESETA) )
      {
        goldAmount_4FA8 = pG->goldAmount_4FA8;
        for ( i = 0; i < 8; ++i )
        {
          *(_DWORD *)&Buffer[4 * i + 0x20] = goldAmount_4FA8 % 0xA;
          goldAmount_4FA8 /= 0xA;
        }
        for ( j = 0; j < 8; ++j )
        {
          v38 = IDSystem::unitPtr(&IdSub, j + 1, IDC_SSCRN_PESETA);
          v39 = Buffer[4 * j + 0x20];
          v38->be_flag_0 |= 8u;
          v38->tex_flag_8B |= 2u;
          v38->texNo_7A = v39;
        }
        for ( k = 7; k > 0; --k )
        {
          if ( *(_DWORD *)&Buffer[4 * k + 0x20] )
            break;
          v41 = IDSystem::unitPtr(&IdSub, k + 1, IDC_SSCRN_PESETA);
          v41->be_flag_0 &= ~8u;
        }
      }
      Cockpit::move(&Cckpt);
      IDSystem::move(&IdSub);
      IDSystem::move(&IdNum);
      CameraMove();
      EffClearToolState();
      EspgenMove();
      EspMove();
      EspGenLoopMove();
      IDSystem::trans(&IdSub);
      IDSystem::trans(&IdNum);
      if ( !SubScreenWk.trans_off_41 )
      {
        m_pAlive_14 = MapMgr.m_pAlive_14;
        while ( m_pAlive_14 )
        {
          v43 = m_pAlive_14;
          m_pAlive_14 = (cMap *)m_pAlive_14->pNext_8;
          if ( (pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) == 0 || (v43->be_flag_4 & 0x800) != 0 )
          {
            be_flag_4 = v43->be_flag_4;
            if ( (be_flag_4 & 2) != 0 && (be_flag_4 & 4) != 0 )
              ModelTrans(v43);
          }
        }
        pNext_8 = MapMgr.m_pAlive_14;
        while ( pNext_8 )
        {
          v46 = pNext_8;
          pNext_8 = (cMap *)pNext_8->pNext_8;
          cLightMgr::setModel2(&LightMgr, v46);
        }
      }
      TaskSleep(1u);
    }
    pG->Flags_SYSTEM_0_54 &= ~SYS_HARD_RESET;
    TaskKill_0(2u);
    TaskChain((TASK_FUNC)SubScreenExit, 0);
  }
  v12 = (SsPzzlInit *)operator new(0x14u);
  if ( v12 )
    v53 = SsPzzlInit::SsPzzlInit(v12);
  else
    v53 = 0;
  v13 = (SsPzzlMain *)operator new(0x40u);
  if ( v13 )
    v59 = SsPzzlMain::SsPzzlMain(v13);
  else
    v59 = 0;
  v14 = (SsItemInit *)operator new(0x14u);
  if ( v14 )
    v56 = SsItemInit::SsItemInit(v14);
  else
    v56 = 0;
  v15 = (SsItemMain *)operator new(0x2Cu);
  if ( v15 )
    v16 = SsItemMain::SsItemMain(v15);
  else
    v16 = 0;
  v17 = (SsMapInit *)operator new(0x14u);
  if ( v17 )
    v55 = SsMapInit::SsMapInit(v17);
  else
    v55 = 0;
  v18 = (SsMapMain *)operator new(0x38u);
  if ( v18 )
    v19 = SsMapMain::SsMapMain(v18);
  else
    v19 = 0;
  v20 = (SsFileInit *)operator new(0x14u);
  if ( v20 )
    v54 = SsFileInit::SsFileInit(v20);
  else
    v54 = 0;
  v21 = (SsFileMain *)operator new(0x2Cu);
  if ( v21 )
    v22 = SsFileMain::SsFileMain(v21);
  else
    v22 = 0;
  v23 = (SsCapInit *)operator new(0x14u);
  if ( v23 )
    v52 = SsCapInit::SsCapInit(v23);
  else
    v52 = 0;
  v24 = (SsCapMain *)operator new(0x24u);
  if ( v24 )
    v57 = SsCapMain::SsCapMain(v24);
  else
    v57 = 0;
  v25 = v59;
  if ( v53->maxNumChildren_4 > 0 )
    *v53->children_8 = v59;
  if ( v59->maxNumChildren_4 > 1 )
    *((_DWORD *)v59->children_8 + 1) = v56;
  if ( v59->maxNumChildren_4 > 3 )
  {
    *((_DWORD *)v59->children_8 + 3) = v55;
    v25 = v59;
  }
  v26 = v54;
  if ( v25->maxNumChildren_4 > 4 )
  {
    *((_DWORD *)v25->children_8 + 4) = v54;
    v25 = v59;
  }
  if ( v25->maxNumChildren_4 > 0 )
  {
    *v25->children_8 = v60;
    v26 = v54;
  }
  if ( v56->maxNumChildren_4 > 0 )
    *v56->children_8 = v16;
  if ( v16->maxNumChildren_4 > 1 )
  {
    *((_DWORD *)v16->children_8 + 1) = v53;
    v26 = v54;
  }
  v27 = v55;
  if ( v16->maxNumChildren_4 > 3 )
    *((_DWORD *)v16->children_8 + 3) = v55;
  if ( v16->maxNumChildren_4 > 4 )
    *((_DWORD *)v16->children_8 + 4) = v26;
  if ( v16->maxNumChildren_4 > 0 )
  {
    *v16->children_8 = v60;
    v27 = v55;
  }
  if ( v16->maxNumChildren_4 > 5 )
    *((_DWORD *)v16->children_8 + 5) = v52;
  if ( v27->maxNumChildren_4 > 0 )
    *v27->children_8 = v19;
  if ( v19->maxNumChildren_4 > 1 )
    *((_DWORD *)v19->children_8 + 1) = v53;
  if ( v19->maxNumChildren_4 > 2 )
    *((_DWORD *)v19->children_8 + 2) = v56;
  if ( v19->maxNumChildren_4 > 4 )
    *((_DWORD *)v19->children_8 + 4) = v26;
  if ( v19->maxNumChildren_4 > 0 )
    *v19->children_8 = v60;
  if ( v26->maxNumChildren_4 > 0 )
    *v26->children_8 = v22;
  if ( v22->maxNumChildren_4 > 1 )
    *((_DWORD *)v22->children_8 + 1) = v53;
  if ( v22->maxNumChildren_4 > 2 )
    *((_DWORD *)v22->children_8 + 2) = v56;
  if ( v22->maxNumChildren_4 > 4 )
    *((_DWORD *)v22->children_8 + 4) = v27;
  if ( v22->maxNumChildren_4 > 0 )
    *v22->children_8 = v60;
  if ( v52->maxNumChildren_4 > 0 )
    *v52->children_8 = v57;
  if ( v57->maxNumChildren_4 > 1 )
    *((_DWORD *)v57->children_8 + 1) = v56;
  if ( v57->maxNumChildren_4 > 0 )
    *v57->children_8 = v60;
  SubScreenWk.pWepDat_20C = SubScreenWk.pStFnt_mb_1BC + 0x2DA000;
  if ( pG->curPlType_4FC8 != PlayerType_Ashley )
  {
    v28 = WeaponId2WeaponNo(ItemMgr.m_wep_id_10);
    weaponFilename(Buffer, v28);
    v29 = DvdReadN(Buffer, (uint32_t)SubScreenWk.pWepDat_20C, 0, 0, 0, 0x11u);
    cDvd::ReadCheck(&Dvd, v29, 0, 0, 0);
    v30 = Buffer[0xE] + 0x10 * (Buffer[0xD] - 0x30) - 0x30;
    GXCommandQueue_SetParameter(0x20u);
    __GXLoadImagePack(v30 | 0x20000000, 0);
  }
  generalModelAlloc(&SubScreenWk);
  playerModelInit();
  if ( (SubScreenWk.open_flag_2C & SS_OPEN_MAP) != 0 )
  {
    next_C = v55;
    ((void (__stdcall *)(SUB_SCREEN *))v55->init)(&SubScreenWk);
    goto LABEL_125;
  }
  if ( (SubScreenWk.open_flag_2C & SS_OPEN_PZZL) != 0 )
  {
    SubScreenWk.ssPzzlMain_1E0 = SubScreenWk.pzzlPointer_1DC;
LABEL_122:
    v31 = v59;
    goto LABEL_123;
  }
  if ( SLOBYTE(SubScreenWk.open_flag_2C) >= 0 )
  {
    if ( (SubScreenWk.open_flag_2C & SS_OPEN_FILE) == 0 )
    {
      SubScreenWk.ssPzzlMain_1E0 = SubScreenWk.pzzlPointer_1DC;
      goto LABEL_122;
    }
    v31 = v54;
  }
  else
  {
    v31 = v56;
  }
LABEL_123:
  v8 = v31->__vftable;
  next_C = v31;
LABEL_124:
  ((void (__stdcall *)(SUB_SCREEN *))v8->init)(&SubScreenWk);
  goto LABEL_125;
}
// 374A50: using guessed type void __noreturn SubScreenTask();

//======================================================================
// noxref_37523F
// FO: 0x003735AF | RVA: 0x003741AF | VA: 0x007741AF | address: VERIFIED
// 1.1.0 FO: 0x0037463F | RVA: 0x0037523F | VA: 0x0077523F | code: same
// called by: nobody found
//======================================================================
// positive sp value has been detected, the output may be wrong!
void noxref_37523F()
{
  ;
}
// 375252: positive sp value 1C has been found

//======================================================================
// SsItemExamine::move
// FO: 0x003737D0 | RVA: 0x003743D0 | VA: 0x007743D0 | address: VERIFIED
// 1.1.0 FO: 0x00374860 | RVA: 0x00375460 | VA: 0x00775460 | code: changed
// called by: nobody found
//======================================================================
void __thiscall SsItemExamine::move(SsItemExamine *this, SUB_SCREEN *a2)
{
  int rno_10; // eax
  cItem *v4; // eax
  __int16 id_0; // ax
  cItem *p_exam_item_244; // eax
  uint8_t *pExamDat_238; // ecx
  unsigned __int16 v8; // ax
  int v9; // eax
  int v10; // eax
  uint32_t v11; // eax
  unsigned __int16 v12; // ax
  int v13; // esi
  int v14; // eax
  int v15; // esi
  int v16; // esi
  int v17; // eax
  cModel *p_exam_model_248; // edi
  cItem *v19; // esi
  Widget_SUB_SCREEN *v20; // esi
  ID_UNIT *v21; // eax
  uint32_t v22; // edi
  ID_UNIT *v23; // esi
  int v24; // ebx
  cItem *v25; // esi
  LO_KEY_BTN lo; // ecx
  int v27; // esi
  Widget_SUB_SCREEN *v28; // esi
  SUB_SCREEN *v29; // ecx
  uint8_t *pItemTpl_240; // [esp-18h] [ebp-250h]
  uint32_t mram_size; // [esp+10h] [ebp-228h] BYREF
  SUB_SCREEN *a3; // [esp+14h] [ebp-224h]
  Widget_SUB_SCREEN *v33; // [esp+18h] [ebp-220h]
  Vec a5; // [esp+1Ch] [ebp-21Ch] BYREF
  Vec a4; // [esp+28h] [ebp-210h] BYREF
  char Buffer[256]; // [esp+34h] [ebp-204h] BYREF
  char fname[11]; // [esp+134h] [ebp-104h] BYREF
  char v38; // [esp+13Fh] [ebp-F9h]
  char v39; // [esp+140h] [ebp-F8h]
  char v40; // [esp+141h] [ebp-F7h]

  rno_10 = this->_rno_10;
  v33 = this;
  a3 = a2;
  switch ( rno_10 )
  {
    case 0:
      itemInfo(a2->p_exam_item_244->id_0, (ITEM_INFO *)&a4.y);
      if ( BYTE2(a4.y) == 1 )
      {
        p_exam_item_244 = a2->p_exam_item_244;
      }
      else
      {
        v4 = a2->p_exam_item_244;
        if ( BYTE2(a4.y) != 9 || v4->weapon_6[0] != 1 )
        {
          id_0 = v4->id_0;
LABEL_9:
          pExamDat_238 = a2->pExamDat_238;
          word_87B62C = id_0;
          a2->pItemBin_23C = pExamDat_238;
          itemInfo(id_0, (ITEM_INFO *)&a4.y);
          if ( BYTE2(a4.y) == 0xD )
          {
            sprintf(Buffer, "SS/item/cap%02d.bin", (unsigned __int16)word_87B62C - 0xDB);
          }
          else
          {
            v8 = word_87B62C;
            if ( pG->curPlType_4FC8 == PlayerType_Leon && pG->plCostume_4FC9 == 4 && word_87B62C == 0x34 )
              v8 = 0x53;
            sprintf(Buffer, "SS/item/idm%03x.bin", v8);
          }
          v9 = DvdReadN(Buffer, (uint32_t)a2->pItemBin_23C, 0, 0, 0, 0x10u);
          ++this->_rno_10;
          dword_87B628 = v9;
          goto LABEL_17;
        }
        p_exam_item_244 = cItemMgr::at(&ItemMgr, v4->weapon_6[1]);
      }
      id_0 = cItemMgr::weaponId(&ItemMgr, p_exam_item_244);
      goto LABEL_9;
    case 1:
LABEL_17:
      v10 = cDvd::ReadCheck(&Dvd, dword_87B628, &mram_size, 0, 0);
      if ( !v10 )
        return;
      if ( v10 != 1 )
        goto LABEL_61;
      v11 = mram_size;
      if ( (mram_size & 0x1F) != 0 )
        v11 = (unsigned __int8)(0x20 - (mram_size & 0x1F)) + mram_size;
      a2->pItemTpl_240 = &a2->pExamDat_238[v11];
      ++this->_rno_10;
      return;
    case 2:
      itemInfo(word_87B62C, (ITEM_INFO *)&a4.y);
      if ( BYTE2(a4.y) == 0xD )
      {
        sprintf(fname, "SS/item/cap%02d.tpl", (unsigned __int16)word_87B62C - 0xDB);
      }
      else
      {
        v12 = word_87B62C;
        if ( pG->curPlType_4FC8 == PlayerType_Leon && pG->plCostume_4FC9 == 4 && word_87B62C == 0x34 )
          v12 = 0x53;
        sprintf(fname, "SS/item/idm%03x.tpl", v12);
      }
      v13 = 0;
      pItemTpl_240 = a2->pItemTpl_240;
      dword_87B5C0 = 0;
      v14 = DvdReadN(fname, (uint32_t)pItemTpl_240, 0, 0, 0, 0x10u);
      ++this->_rno_10;
      dword_87B628 = v14;
      GXCommandQueue_SetParameter(0x41u);
      GXCommandQueue_SetParameter(0x43u);
      if ( fname[8] == 0x63 )
      {
        dword_87B5C0 = v39 + 0x10 * (v38 + 0x40FFFCD);
        __GXLoadImagePack_0(dword_87B5C0, 0);
      }
      else
      {
        if ( v38 < 0x30 || v38 > 0x39 )
        {
          if ( v38 < 0x61 || v38 > 0x66 )
          {
            if ( v38 >= 0x41 && v38 <= 0x46 )
              v13 = v38 - 0x37;
          }
          else
          {
            v13 = v38 - 0x57;
          }
        }
        else
        {
          v13 = v38 - 0x30;
        }
        v15 = 0x10 * v13;
        if ( v39 < 0x30 || v39 > 0x39 )
        {
          if ( v39 < 0x61 || v39 > 0x66 )
          {
            if ( v39 >= 0x41 && v39 <= 0x46 )
              v15 = v15 + v39 - 0x37;
          }
          else
          {
            v15 = v15 + v39 - 0x57;
          }
        }
        else
        {
          v15 = v15 + v39 - 0x30;
        }
        v16 = 0x10 * v15;
        if ( v40 < 0x30 || v40 > 0x39 )
        {
          if ( v40 < 0x61 || v40 > 0x66 )
          {
            if ( v40 >= 0x41 && v40 <= 0x46 )
              v16 = v16 + v40 - 0x37;
          }
          else
          {
            v16 = v16 + v40 - 0x57;
          }
        }
        else
        {
          v16 = v16 + v40 - 0x30;
        }
        dword_87B5C0 = (v16 & 0xFFFFFFF) + 0x43000000;
        __GXLoadImagePack_0((v16 & 0xFFFFFFF) + 0x43000000, 0);
      }
      goto LABEL_59;
    case 3:
LABEL_59:
      v17 = cDvd::ReadCheck(&Dvd, dword_87B628, &mram_size, 0, 0);
      if ( !v17 )
        return;
      if ( v17 == 1 )
      {
        if ( FindImageInPack(dword_87B5C0) )
        {
          ++this->_rno_10;
          dword_87B5C0 = 0;
        }
      }
      else
      {
LABEL_61:
        Widget_SUB_SCREEN_::transit(this, 0, a2);
      }
      return;
    case 4:
      p_exam_model_248 = a2->p_exam_model_248;
      cModel::modelInit(p_exam_model_248, (cModelData *)a2->pItemBin_23C, (uint32_t)a2->pItemTpl_240);
      p_exam_model_248->be_flag_4 |= 0x4000u;
      a4.x = 0.0;
      a4.y = 0.0;
      a4.z = 0.0;
      a5.x = 10000.0;
      a5.y = 10000.0;
      a5.z = 0.0;
      cLightInfo::init2(&p_exam_model_248->LightInfo_164, 0, 1, &a4, &a5, 0x20u);
      cModel::partsMatCalc(p_exam_model_248);
      cModel::partsWorldCalc(p_exam_model_248);
      byte_87B624 = 0;
      itemInfo(word_87B62C, (ITEM_INFO *)&a4.y);
      if ( BYTE2(a4.y) != 1 )
        goto LABEL_73;
      itemInfo(a2->p_exam_item_244->id_0, (ITEM_INFO *)&a4.y);
      if ( BYTE2(a4.y) == 1 )
      {
        v19 = a2->p_exam_item_244;
      }
      else
      {
        if ( BYTE2(a4.y) != 9 )
          goto LABEL_73;
        v19 = cItemMgr::at(&ItemMgr, a2->p_exam_item_244->weapon_6[1]);
      }
      if ( v19 )
      {
        ItemExamine::level(
          (ItemExamine *)&v33[1].maxNumChildren_4,
          (v19->weapon_6[0] & 0xF) + 1,
          ((unsigned __int8)v19->weapon_6[0] >> 4) + 1,
          (HIBYTE(v19->weapon_6[0]) & 0xF) + 1,
          ((v19->weapon_6[0] >> 0xC) & 0xF) + 1);
        switch ( cItemMgr::weaponId(&ItemMgr, v19) )
        {
          case 0x21u:
          case 0x23u:
          case 0x24u:
          case 0x2Cu:
          case 0x36u:
          case 0x37u:
          case 0xABu:
            if ( cItem::specialTuned(v19) )
              byte_87B624 = 1;
            break;
          default:
            break;
        }
      }
LABEL_73:
      itemInfo(word_87B62C, (ITEM_INFO *)&a4.y);
      if ( BYTE2(a4.y) == 0xD )
      {
        v20 = v33;
        ItemExamine::init((ItemExamine *)&v33[1].maxNumChildren_4, word_87B62C, p_exam_model_248, 2);
        dword_87B620 = 0;
      }
      else
      {
        if ( word_87B62C == 0x29 )
        {
          Item_Magnum_Flag = 1;
          Item_Obj_Addr = p_exam_model_248;
        }
        v20 = v33;
        ItemExamine::init((ItemExamine *)&v33[1].maxNumChildren_4, word_87B62C, p_exam_model_248, 1);
      }
      ++LOBYTE(v20[1].__vftable);
LABEL_79:
      ItemExamine::move((ItemExamine *)&v33[1].maxNumChildren_4);
      ItemExamine::trans((ItemExamine *)&v33[1].maxNumChildren_4);
      v21 = IDSystem::unitPtr(&IdSub, 0xFEu, IDC_DATA);
      v22 = (unsigned __int16)word_87B62C;
      v23 = v21;
      MessageControl::setLayout(&cMesCtrl, 7, LAYOUT_SUBSCRN);
      v24 = (int)((v23->pos0_94.x + 320.0) * 0.800000011920929);
      LODWORD(a4.z) = (int)(0.800000011920929 * (240.0 - v23->pos0_94.y));
      if ( byte_87B624 )
      {
        v25 = 0;
        itemInfo(a3->p_exam_item_244->id_0, (ITEM_INFO *)&a5.y);
        if ( BYTE2(a5.y) == 1 )
        {
          v25 = a3->p_exam_item_244;
        }
        else if ( BYTE2(a5.y) == 9 )
        {
          v25 = cItemMgr::at(&ItemMgr, a3->p_exam_item_244->weapon_6[1]);
        }
        switch ( cItemMgr::weaponId(&ItemMgr, v25) )
        {
          case 0x21u:
            v22 = 0x100;
            break;
          case 0x23u:
            v22 = 0x101;
            break;
          case 0x24u:
            v22 = 0x24;
            break;
          case 0x2Cu:
            v22 = 0x102;
            break;
          case 0x36u:
            v22 = 0x103;
            break;
          case 0x37u:
            v22 = 0x104;
            break;
          case 0xABu:
            v22 = 0x105;
            break;
          default:
            break;
        }
      }
      itemInfo(word_87B62C, (ITEM_INFO *)&a5.y);
      if ( BYTE2(a5.y) == 0xD )
        MessageControl::MesSet(&cMesCtrl, v22, v24, SLODWORD(a4.z), 0x84u, 7, 0, 5);
      else
        MessageControl::MesSet(&cMesCtrl, v22, v24, SLODWORD(a4.z), 0x20084u, 7, 0, 5);
      lo = Key.btn_trg_20.lo;
      if ( (Key.btn_trg_20.lo & 0x20000) != 0 )
      {
        itemInfo(word_87B62C, (ITEM_INFO *)&a5.y);
        if ( BYTE2(a5.y) == 0xD )
        {
          v27 = (unsigned __int16)word_87B62C - 0x14;
          if ( dword_87B620 )
            SndStrReq_param8(dword_87B620);
          dword_87B620 = SndStrReq(1, v27, 0x80000003, 0, 0, 0.0);
        }
        lo = Key.btn_trg_20.lo;
      }
      if ( Key.btn_trg_20.hi & 0x2000 | lo & 0xC0000000 )
      {
        itemInfo(word_87B62C, (ITEM_INFO *)&a5.y);
        if ( BYTE2(a5.y) != 0xD || !KeyOnCheck_0(KEY_RB) )
        {
          if ( Item_Magnum_Flag )
          {
            Item_Magnum_Flag = 0;
            Item_Obj_Addr = 0;
          }
          v28 = v33;
          ItemExamine::quit((ItemExamine *)&v33[1].maxNumChildren_4);
          cLightMgr::offKind(&LightMgr, 0x7Fu);
          v29 = a3;
          a3->p_exam_model_248->be_flag_4 &= ~2u;
          Widget_SUB_SCREEN_::transit(v28, 0, v29);
          itemInfo(word_87B62C, (ITEM_INFO *)&a5.y);
          if ( BYTE2(a5.y) == 0xD )
            SndStrReq_param8(dword_87B620);
          SndCall(0, 5u, 0, 0, 0, 0);
        }
      }
      return;
    case 5:
      goto LABEL_79;
    default:
      return;
  }
}
// 87B5B8: using guessed type char Item_Magnum_Flag;
// 87B620: using guessed type int dword_87B620;
// 87B624: using guessed type char byte_87B624;
// 87B62C: using guessed type __int16 word_87B62C;

//======================================================================
// sscrnModelFree
// FO: 0x00374470 | RVA: 0x00375070 | VA: 0x00775070 | address: VERIFIED
// 1.1.0 FO: 0x00375500 | RVA: 0x00376100 | VA: 0x00776100 | code: same
// called by: SsExitInit::move, SsFileInit::move, SsItemInit::move, SsMapInit::move, SsPzzlInit::move, SsShopInit::move, SsTermInit::move, sscrn_map_out
//======================================================================
cMap *__cdecl sscrnModelFree(SUB_SCREEN *a1)
{
  cMap *result; // eax

  if ( (a1->model_flag_38 & 1) != 0 )
  {
    cModel::mm = &ModInfoMgr;
    cModel::pm = &PartsMgr;
    cManager_cMap_::destroyAll(&MapMgr);
    if ( sscrnModInfoMgr.m_Array_4 )
    {
      sscrnModInfoMgr.memFree(&sscrnModInfoMgr, sscrnModInfoMgr.m_Array_4);
      sscrnModInfoMgr.m_Array_4 = 0;
    }
    if ( sscrnPartsMgr.m_Array_4 )
    {
      sscrnPartsMgr.memFree(&sscrnPartsMgr, sscrnPartsMgr.m_Array_4);
      sscrnPartsMgr.m_Array_4 = 0;
    }
    result = MapMgr.m_Array_4;
    if ( MapMgr.m_Array_4 )
    {
      result = (cMap *)((int (__thiscall *)(cMapMgr *, cMap *))MapMgr.memFree)(&MapMgr, MapMgr.m_Array_4);
      MapMgr.m_Array_4 = 0;
    }
    a1->model_flag_38 &= ~1u;
  }
  return result;
}

//======================================================================
// sscrnLightClear
// FO: 0x00374550 | RVA: 0x00375150 | VA: 0x00775150 | address: VERIFIED
// 1.1.0 FO: 0x003755E0 | RVA: 0x003761E0 | VA: 0x007761E0 | code: same
// called by: SsCapInit::move, SsCapMain::quit, SsExitInit::move, SsFileInit::move, SsItemInit::move, SsMapInit::move, SsPzzlInit::move, SsShopInit::move (+1 more)
//======================================================================
void __cdecl sscrnLightClear(SUB_SCREEN *a1)
{
  cLight **p_light; // edi
  cLight *v2; // esi
  int v3; // [esp+8h] [ebp-4h]

  p_light = a1->p_light;
  v3 = 8;
  do
  {
    v2 = *p_light;
    if ( *p_light )
    {
      cManager_cLight_::deleteList(&LightMgr, *p_light);
      if ( LightMgr.m_DieTimelag_10 )
      {
        if ( LightMgr.m_DieTimelag_10 == 1 )
        {
          v2->be_flag_4 |= 0x600u;
        }
        else if ( LightMgr.m_DieTimelag_10 == 2 )
        {
          v2->be_flag_4 |= 0x200u;
        }
      }
      else if ( (v2->be_flag_4 & 0x201) == 1 )
      {
        v2->cUnit_dtor(v2, 1);
        v2->be_flag_4 = 0;
      }
    }
    *p_light++ = 0;
    --v3;
  }
  while ( v3 );
}

//======================================================================
// SsExitInit::move
// FO: 0x003745F0 | RVA: 0x003751F0 | VA: 0x007751F0 | address: VERIFIED
// 1.1.0 FO: 0x00375680 | RVA: 0x00376280 | VA: 0x00776280 | code: same
// called by: nobody found
//======================================================================
void __thiscall SsExitInit::move(SsExitInit *this, SUB_SCREEN *a2)
{
  void (__cdecl *scrn_out_func_48)(SUB_SCREEN *); // eax
  Widget_SUB_SCREEN *v4; // ecx

  switch ( this->_rno_10 )
  {
    case 0:
      FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 3u, 0, 0);
      ++this->_rno_10;
      goto LABEL_3;
    case 1:
LABEL_3:
      scrn_out_func_48 = (void (__cdecl *)(SUB_SCREEN *))a2->scrn_out_func_48;
      if ( scrn_out_func_48 )
        scrn_out_func_48(a2);
      if ( (Fade[0].be_flg_18 & 1) != 0 || SubScreenWk.wep_que_250[0].be_flag_0 || SubScreenWk.wep_que_250[1].be_flag_0 )
        return;
      ++this->_rno_10;
LABEL_9:
      sscrnModelFree(a2);
      sscrnLightClear(a2);
      IdTexRelease((TEX_OWNER)8);
      IdSubErase();
      IdNumErase();
      IdFreeBuffer();
      IDSystem::roomInit(&IdSub);
      IDSystem::roomInit(&IdNum);
      ++this->_rno_10;
LABEL_10:
      if ( *this->children_8 )
      {
        this->quit(this, a2);
        v4 = *this->children_8;
        this->next_C = v4;
        v4->init(v4, a2);
        this->next_C->next_C = this->next_C;
      }
      return;
    case 2:
      goto LABEL_9;
    case 3:
      goto LABEL_10;
    default:
      return;
  }
}

//======================================================================
// noxref_3763B0
// FO: 0x00374720 | RVA: 0x00375320 | VA: 0x00775320 | address: VERIFIED
// 1.1.0 FO: 0x003757B0 | RVA: 0x003763B0 | VA: 0x007763B0 | code: same
// called by: nobody found
//======================================================================
char noxref_3763B0()
{
  char result; // al
  Flags_SCENARIO_1 v1; // eax

  result = HIBYTE(pG->curRoomId_4FAC);
  if ( result != 5 && result != 4 )
  {
    v1 = pG->Flags_SCENARIO_1_52D0[0];
    if ( (v1 & 0x10000) != 0 )
    {
      return 3;
    }
    else if ( (v1 & 0x800000) != 0 )
    {
      return 2;
    }
    else
    {
      return (pG->Flags_SCENARIO_0_52CC[0] & SCF_ST1_MAP_DAY) != 0;
    }
  }
  return result;
}

//======================================================================
// dynInit_flt_87B5E4_plusPi_6FEE80
// FO: 0x006FE280 | RVA: 0x006FEE80 | VA: 0x00AFEE80 | address: VERIFIED
// 1.1.0 FO: 0x006FF5D0 | RVA: 0x007001D0 | VA: 0x00B001D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87B5E4_plusPi_6FEE80()
{
  flt_87B5E4 = flt_81C768 + 3.141592741012573;
}
// 81C768: using guessed type float flt_81C768;
// 87B5E4: using guessed type float flt_87B5E4;

