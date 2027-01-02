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
void LightSetModel2(cModel *pMod)
{
  cLightMgr::setModel2(&LightMgr, pMod);
}

//======================================================================
// cItem::specialTuned
// FO: 0x00370760 | RVA: 0x00371360 | VA: 0x00771360 | address: VERIFIED
// 1.1.0 FO: 0x003717F0 | RVA: 0x003723F0 | VA: 0x007723F0 | code: same
// called by: SsItemExamine::move, getMsgID
// call: __thiscall
//======================================================================
bool cItem::specialTuned(cItem *this)
{
  char v2;
  char v3;
  char v4;
  char v5;
  bool result;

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
void sscrnCameraInit(SUB_SCREEN *subScreen, CAMERA *pCam)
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
char sscrnKey2Game(SUB_SCREEN *subScreen)
{
  if ( subScreen->open_flag_2C == SS_OPEN_NORMAL )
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
int dispScrollBar(uint32_t a1, uint32_t a2, uint32_t a3, int a4, int unit, int unit2)
{
  double v7;
  double v9;
  double v10;
  double v11;
  double v12;
  float v13;
  float v14;
  float v15;

  if ( a2 >= a3 )
  {
    *(uint8_t *)a4 &= ~8u;
    return a4;
  }
  else
  {
    v13 = (float)a3;
    v7 = (double)a2;
    v9 = v7 / v13;
    v10 = v13;
    v14 = v9;
    *(float *)(a4 + 0xE0) = v14 * (((ID_UNIT *)unit)->pos0_94.y - ((ID_UNIT *)unit2)->pos0_94.y);
    v11 = ((ID_UNIT *)unit)->pos_A0.y;
    v15 = (double)a1 / v10;
    v12 = ((ID_UNIT *)unit)->pos0_94.y - ((ID_UNIT *)unit2)->pos0_94.y;
    *(uint8_t *)a4 |= 8u;
    *(float *)(a4 + 0x98) = v11 - v15 * v12;
    return a4;
  }
}

//======================================================================
// SsExitInit::init
// FO: 0x00370A70 | RVA: 0x00371670 | VA: 0x00771670 | address: VERIFIED
// 1.1.0 FO: 0x00371B00 | RVA: 0x00372700 | VA: 0x00772700 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsExitInit::init(SsExitInit *this, SUB_SCREEN *subScreen)
{
  this->_rno_10 = 0;
}

//======================================================================
// SsExitMain::move
// FO: 0x00370A80 | RVA: 0x00371680 | VA: 0x00771680 | address: VERIFIED
// 1.1.0 FO: 0x00371B10 | RVA: 0x00372710 | VA: 0x00772710 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsExitMain::move(SsExitMain *this, SUB_SCREEN *subScreen)
{
  subScreen->Loop_28 = 0;
}

//======================================================================
// SsItemExamine::init
// FO: 0x00370AA0 | RVA: 0x003716A0 | VA: 0x007716A0 | address: VERIFIED
// 1.1.0 FO: 0x00371B30 | RVA: 0x00372730 | VA: 0x00772730 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsItemExamine::init(SsItemExamine *this, SUB_SCREEN *subScreen)
{
  this->_rno_10 = 0;
}

//======================================================================
// sscrnModelTrans
// FO: 0x00370AB0 | RVA: 0x003716B0 | VA: 0x007716B0 | address: VERIFIED
// 1.1.0 FO: 0x00371B40 | RVA: 0x00372740 | VA: 0x00772740 | code: same
// called by: nobody found
//======================================================================
void sscrnModelTrans(cMap *pMap)
{
  UNIT_BE_FLAG be_flag;

  if ( (pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) == 0 || (pMap->be_flag_4 & 0x800) != 0 )
  {
    be_flag = pMap->be_flag_4;
    if ( (be_flag & 2) != 0 && (be_flag & 4) != 0 )
      ModelTrans(pMap);
  }
}

//======================================================================
// idMainMenu
// FO: 0x00370B00 | RVA: 0x00371700 | VA: 0x00771700 | address: VERIFIED
// 1.1.0 FO: 0x00371B90 | RVA: 0x00372790 | VA: 0x00772790 | code: same
// called by: sscrnMainMenuInit
//======================================================================
void idMainMenu(SUB_SCREEN *subScreen, char a2)
{
  int i;
  ID_UNIT *unit;
  ID_UNIT *unit2;

  for ( i = 0; i < 5; ++i )
  {
    unit = IDSystem::unitPtr(&IdSub, i, IDC_SSCRN_MAIN_MENU);
    unit->be_flag_0 &= ~8u;
  }
  if ( a2 )
  {
    unit2 = IDSystem::unitPtr(&IdSub, subScreen->menu_next_261, IDC_SSCRN_MAIN_MENU);
    unit2->be_flag_0 |= 8u;
    IDSystem::setTime(&IdSub, unit2, 0);
  }
}

//======================================================================
// idMainMenuFade
// FO: 0x00370B60 | RVA: 0x00371760 | VA: 0x00771760 | address: VERIFIED
// 1.1.0 FO: 0x00371BF0 | RVA: 0x003727F0 | VA: 0x007727F0 | code: same
// called by: PzzlThinking::init, SsPzzlMain::init, back2PieceSelect
//======================================================================
void idMainMenuFade(SUB_SCREEN *subScreen, char a2)
{
  ID_UNIT *unit;

  if ( subScreen->open_flag_2C != SS_OPEN_SHOP )
  {
    unit = IDSystem::unitPtr(&IdSub, 7u, IDC_SSCRN_MAIN_MENU);
    if ( a2 )
      unit->rev_flag_8A &= 0xF0u;
    else
      unit->rev_flag_8A |= 0xFu;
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
  int i;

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
void clearZbuffer()
{
  float m[4][4];
  float mtx2[3][4];

  GXSetColorUpdate(0);
  GXSetAlphaUpdate(0);
  GXSetCullMode((GXCullMode)0);
  GXSetZMode(1, (GXCompare)7, 1);
  C_MTXOrtho(m, 0.0, 448.0, 0.0, 512.0, 0.0, 1.0);
  GXSetProjection(m, (GXProjectionType)1);
  PSMTXIdentity(mtx2);
  GXLoadPosMtxImm(mtx2, 0);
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

//======================================================================
// sscrnLightCreate
// FO: 0x00371080 | RVA: 0x00371C80 | VA: 0x00771C80 | address: VERIFIED
// 1.1.0 FO: 0x00372110 | RVA: 0x00372D10 | VA: 0x00772D10 | code: same
// called by: SsCapMain::init, SsCapMain::quit, SsFileMain::init, SsItemMain::init, SsMapMain::init, SsPzzlMain::init, SsShopMain::init, SsTermMain::init
//======================================================================
void sscrnLightCreate(SUB_SCREEN *subScreen, uint16_t *addr)
{
  int no2;
  cLight **p_light;

  no2 = 0;
  p_light = subScreen->p_light;
  do
  {
    if ( !*p_light )
      *p_light = cLightMgr::create_0(&LightMgr, (uint32_t)addr, 0, no2, 0);
    ++no2;
    ++p_light;
  }
  while ( no2 < 3 );
}

//======================================================================
// numDisp
// FO: 0x003710D0 | RVA: 0x00371CD0 | VA: 0x00771CD0 | address: VERIFIED
// 1.1.0 FO: 0x00372160 | RVA: 0x00372D60 | VA: 0x00772D60 | code: same
// called by: ItemSelect::init, SsItemMain::init, itemFrameInit, itemFrameSet, pieceModelDisp
//======================================================================
ID_UNIT *numDisp(ID_CLASS classNo, int a2, uint32_t *a3, char a4)
{
  ID_UNIT *result;
  int i;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  int j;
  ID_UNIT *unit3;
  int k;
  char v11;
  char v12;
  int v13;
  ID_UNIT *unit4;
  uint8_t v15;
  ID_UNIT *unit5;
  int unitPtrRet;
  ID_UNIT *unit6;
  char v19;

  v19 = 0;
  result = numParent(classNo);
  result->be_flag_0 &= ~8u;
  if ( a3 )
  {
    if ( a2 == 0x8000 )
      v19 = 1;
    unit6 = IDSystem::unitPtr(&IdSub, 0xFDu, IDC_SSCRN_0);
    unitPtrRet = (int)IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_0);
    for ( i = 1; i <= 3; ++i )
    {
      unit = IDSystem::unitPtr(&IdNum, i, classNo);
      unit->be_flag_0 &= ~8u;
      unit2 = (ID_UNIT *)unitPtrRet;
      if ( (a4 & 2) == 0 )
        unit2 = unit6;
      unit->col0_R_EC = unit2->col0_R_EC;
      unit->col0_G_ED = unit2->col0_G_ED;
      unit->col0_B_EE = unit2->col0_B_EE;
      unit->col0_A_EF = unit2->col0_A_EF;
    }
    for ( j = 0x11; j <= 0x13; ++j )
    {
      unit3 = IDSystem::unitPtr(&IdNum, j, classNo);
      unit3->be_flag_0 &= ~8u;
    }
    if ( v19 )
    {
      LOWORD(unit6) = 0xD0D;
      BYTE2(unit6) = 0xD;
    }
    else
    {
      for ( k = 0; k < 3; *((uint8_t *)&unitPtrRet + k + 3) = v11 - 2 * (v12 + a2) )
      {
        v11 = a2;
        v12 = 4 * (a2 / 0xA);
        ++k;
        a2 /= 0xA;
      }
    }
    unitPtrRet = 0;
    v13 = 2;
    while ( 1 )
    {
      if ( (a4 & 1) != 0 && !unitPtrRet )
      {
        if ( !*((uint8_t *)&unit6 + v13) && v13 )
          goto LABEL_21;
        unitPtrRet = 1;
      }
      unit4 = IDSystem::unitPtr(&IdNum, v13 + 1, classNo);
      v15 = *((uint8_t *)&unit6 + v13);
      unit4->be_flag_0 |= 8u;
      unit4->tex_flag_8B |= 2u;
      unit4->texNo_7A = v15;
      unit5 = IDSystem::unitPtr(&IdNum, v13 + 0x11, classNo);
      unit5->be_flag_0 |= 8u;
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
void weaponChangeRequest(int16_t a1, int16_t a2)
{
  PlayerType curPlType;

  curPlType = pG->curPlType_4FC8;
  if ( curPlType != PlayerType_Ashley && curPlType <= PlayerType_Wesker )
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
  bool flag;
  cModel *model;

  if ( g_pl_flag )
    MotionMove(g_pPl, 0);
  if ( g_wp_flag && g_pWp )
  {
    switch ( WeaponId2WeaponNo(ItemMgr.m_wep_id_10) )
    {
      case 0x19:
      case 0x1F:
      case 0x20:
      case 0x2E:
        flag = pG->curPlType_4FC8 == PlayerType_Leon;
        goto LABEL_7;
      case 0x1C:
        if ( pG->curPlType_4FC8 == PlayerType_Krauser )
          goto LABEL_8;
        g_pWp->matUpdate(g_pWp);
        break;
      case 0x30:
        flag = pG->curPlType_4FC8 == PlayerType_Ada;
LABEL_7:
        model = g_pWp;
        if ( !flag )
          goto LABEL_13;
LABEL_8:
        MotionMove(g_pWp, 0);
        break;
      default:
        model = g_pWp;
LABEL_13:
        model->matUpdate(model);
        break;
    }
  }
  if ( g_bl_flag )
    g_pBl->matUpdate(g_pBl);
}

//======================================================================
// clear1Fields_372100
// FO: 0x00371500 | RVA: 0x00372100 | VA: 0x00772100 | address: VERIFIED
// 1.1.0 FO: 0x00372590 | RVA: 0x00373190 | VA: 0x00773190 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int clear1Fields_372100(uint32_t *this)
{
  if ( !this[1] )
    return 0;
  (*(void (__thiscall **)(uint32_t *, uint32_t))(*this + 8))(this, this[1]);
  this[1] = 0;
  return 1;
}

//======================================================================
// linkedList_addUnique_372130
// FO: 0x00371530 | RVA: 0x00372130 | VA: 0x00772130 | address: VERIFIED
// 1.1.0 FO: 0x003725C0 | RVA: 0x003731C0 | VA: 0x007731C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int linkedList_addUnique_372130(uint32_t *this, int a2)
{
  int result;

  result = *(this + 5);
  if ( result )
  {
    while ( result != a2 )
    {
      result = *(uint32_t *)(result + 8);
      if ( !result )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    *(uint32_t *)(a2 + 8) = *(this + 5);
    *(this + 5) = a2;
  }
  return result;
}

//======================================================================
// SsExitInit::SsExitInit
// FO: 0x00371560 | RVA: 0x00372160 | VA: 0x00772160 | address: VERIFIED
// 1.1.0 FO: 0x003725F0 | RVA: 0x003731F0 | VA: 0x007731F0 | code: same
// called by: SubScreenTask
// call: __thiscall
//======================================================================
SsExitInit *SsExitInit::SsExitInit(SsExitInit *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SsExitInit::`vftable';
  return this;
}

//======================================================================
// SsExitInit::SsExitInit_dtor_0
// FO: 0x003715C0 | RVA: 0x003721C0 | VA: 0x007721C0 | address: VERIFIED
// 1.1.0 FO: 0x00372650 | RVA: 0x00373250 | VA: 0x00773250 | code: same
// GameCube name: SsExitInit::~SsExitInit
// called by: nobody found
// call: __thiscall
//======================================================================
void SsExitInit::SsExitInit_dtor_0(SsExitInit *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// SsExitMain::SsExitMain
// FO: 0x003715E0 | RVA: 0x003721E0 | VA: 0x007721E0 | address: VERIFIED
// 1.1.0 FO: 0x00372670 | RVA: 0x00373270 | VA: 0x00773270 | code: same
// called by: SubScreenTask
// call: __thiscall
//======================================================================
SsExitMain *SsExitMain::SsExitMain(SsExitMain *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 0;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(0, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SsExitMain::`vftable';
  return this;
}

//======================================================================
// SsExitMain::SsExitMain_dtor_0
// FO: 0x00371640 | RVA: 0x00372240 | VA: 0x00772240 | address: VERIFIED
// 1.1.0 FO: 0x003726D0 | RVA: 0x003732D0 | VA: 0x007732D0 | code: same
// GameCube name: SsExitMain::~SsExitMain
// called by: nobody found
// call: __thiscall
//======================================================================
void SsExitMain::SsExitMain_dtor_0(SsExitMain *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// sscrnMainMenuInit
// FO: 0x00371D70 | RVA: 0x00372970 | VA: 0x00772970 | address: VERIFIED
// 1.1.0 FO: 0x00372E00 | RVA: 0x00373A00 | VA: 0x00773A00 | code: same
// called by: SsCapMain::init, SsFileMain::init, SsFileMain::move, SsItemMain::init, SsItemMain::move, SsMapMain::init, SsMapMain::move, SsPzzlMain::init (+1 more)
//======================================================================
void sscrnMainMenuInit(SUB_SCREEN *subScreen, char a2)
{
  idMainMenu(subScreen, a2);
}

//======================================================================
// sscrnMainMenu
// FO: 0x00371D80 | RVA: 0x00372980 | VA: 0x00772980 | address: VERIFIED
// 1.1.0 FO: 0x00372E10 | RVA: 0x00373A10 | VA: 0x00773A10 | code: same
// called by: SsFileMain::move, SsItemMain::move, SsMapMain::move, SsPzzlMain::move
//======================================================================
char sscrnMainMenu(SUB_SCREEN *subScreen)
{
  int8_t menu_next;
  int8_t menu_next2;
  int8_t menu_next3;
  int8_t menu_next4;
  char menu_next5;
  int i;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  char v11;
  int8_t menu_next6;

  menu_next = subScreen->menu_next_261;
  v11 = 0;
  menu_next6 = menu_next;
  if ( (Key.btn_trg_20.lo & LO_KEY_SSCRN) == 0 )
  {
    if ( Key.btn_trg_20.hi & HI_KEY_MINUS | Key.btn_trg_20.lo & LO_KEY_CANCEL )
    {
      if ( menu_next == 4 )
      {
        *(uint16_t *)&subScreen->menu_no_260 = 0x404;
        v11 = 1;
      }
      else
      {
        subScreen->menu_next_261 = 4;
      }
      goto LABEL_28;
    }
    if ( (Key.btn_trg_20.lo & (LO_KEY_LB|LO_KEY_RB)) != 0
      && (pG->Flags_SYSTEM_0_54 & (SYS_OMAKE_ETC_GAME|SYS_OMAKE_ADA_GAME)) == 0
      && subScreen->open_flag_2C == SS_OPEN_NORMAL )
    {
      if ( subScreen->menu_no_260 )
      {
        if ( subScreen->menu_no_260 == 1 && KeyTrgCheck_0(KEY_LB) )
        {
          subScreen->menu_next_261 = 0;
LABEL_16:
          menu_next2 = subScreen->menu_next_261;
          subScreen->menu_old_262 = subScreen->menu_no_260;
          subScreen->menu_no_260 = menu_next2;
          return 1;
        }
      }
      else if ( KeyTrgCheck_0(KEY_RB) )
      {
        subScreen->menu_next_261 = 1;
        goto LABEL_16;
      }
    }
    if ( KeyRepCheck(KEY_L) )
    {
      --subScreen->menu_next_261;
    }
    else if ( KeyRepCheck(KEY_R) )
    {
      ++subScreen->menu_next_261;
    }
    else if ( KeyTrgCheck_0(KEY_OK) )
    {
      if ( (pG->Flags_SYSTEM_0_54 & (SYS_OMAKE_ADA_GAME|SYS_OMAKE_ETC_GAME)) != 0 && ((menu_next3 = subScreen->menu_next_261) == 0 || menu_next3 == 3) )
      {
        SndCall(0, 7u, 0, 0, 0, 0);
      }
      else
      {
        menu_next4 = subScreen->menu_next_261;
        subScreen->menu_old_262 = subScreen->menu_no_260;
        subScreen->menu_no_260 = menu_next4;
        v11 = 1;
        if ( menu_next4 != 4 )
        {
          subScreen->close_flag_34 = 0;
          SndCall(0, 4u, 0, 0, 0, 0);
        }
      }
    }
    goto LABEL_28;
  }
  *(uint16_t *)&subScreen->menu_no_260 = 0x404;
  v11 = 1;
LABEL_28:
  menu_next5 = subScreen->menu_next_261;
  if ( menu_next5 >= 0 )
  {
    if ( menu_next5 > 4 )
      menu_next5 = 0;
  }
  else
  {
    menu_next5 = 4;
  }
  subScreen->menu_next_261 = menu_next5;
  if ( menu_next6 != menu_next5 )
  {
    for ( i = 0; i < 5; ++i )
    {
      unit = IDSystem::unitPtr(&IdSub, i, IDC_SSCRN_MAIN_MENU);
      unit->be_flag_0 &= ~8u;
    }
    unit2 = IDSystem::unitPtr(&IdSub, subScreen->menu_next_261, IDC_SSCRN_MAIN_MENU);
    unit2->be_flag_0 |= 8u;
    IDSystem::setTime(&IdSub, unit2, 0);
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
  int i;
  cMap *result;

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
void weaponChangeTask()
{
  cModel *model;
  double v1;
  uint16_t type2;
  int v3;
  double v4;
  uint32_t mram_size;
  uint32_t aram_size;
  float v7;
  char Buffer[64];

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
        model = g_pPl;
        v7 = (double)SubScreenWk.wep_cnt_24E / (double)dword_81C760;
        v1 = v7;
        if ( g_pPl )
        {
          g_pPl->invisible_factor_154 = v7;
          model = g_pPl;
        }
        if ( g_wp_flag )
        {
          g_pWp->invisible_factor_154 = v1;
          model = g_pPl;
        }
        if ( g_bl_flag )
        {
          g_pBl->invisible_factor_154 = v1;
          model = g_pPl;
        }
        if ( SubScreenWk.wep_cnt_24E > 0 )
          goto LABEL_53;
        if ( model )
          model->be_flag_4 &= ~2u;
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
        type2 = SubScreenWk.wep_que_250[byte_87B61E].type_6;
        word_87B61C = SubScreenWk.wep_que_250[byte_87B61E].no_4;
        word_87B618 = type2;
        weaponFilename(Buffer, (uint16_t)word_87B61C);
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

//======================================================================
// dynArray_alloc_373220
// FO: 0x00372620 | RVA: 0x00373220 | VA: 0x00773220 | address: VERIFIED
// 1.1.0 FO: 0x003736B0 | RVA: 0x003742B0 | VA: 0x007742B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int dynArray_alloc_373220(uint32_t *this, int a2)
{
  int v3;

  if ( *(this + 1) )
  {
    (*(void (__thiscall **)(uint32_t *, uint32_t))(*this + 8))(this, *(this + 1));
    *(this + 1) = 0;
  }
  v3 = (*(int (__thiscall **)(uint32_t *, int))(*this + 4))(this, a2 * *(this + 3));
  *(this + 1) = v3;
  *(this + 2) = a2;
  if ( a2 )
    (*(void (__thiscall **)(uint32_t *, int, int))(*this + 0xC))(this, v3, a2 * *(this + 3));
  return 1;
}

//======================================================================
// sub_373290
// FO: 0x00372690 | RVA: 0x00373290 | VA: 0x00773290 | address: VERIFIED
// 1.1.0 FO: 0x00373720 | RVA: 0x00374320 | VA: 0x00774320 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t sub_373290(uint32_t *this, int a2, uint32_t a3)
{
  int v5;
  uint32_t v6;
  int v7;

  if ( a3 >= *(this + 2) )
    return 0;
  v5 = *(this + 3);
  v6 = *(this + 1) + a3 * v5;
  if ( (*(uint32_t *)(v6 + 4) & 0x601) != 0 )
    return 0;
  (*(void (__thiscall **)(uint32_t *, uint32_t, int))(*this + 0xC))(this, v6, v5);
  (*(void (__thiscall **)(uint32_t *, uint32_t, int))(*this + 0x18))(this, v6, a2);
  v7 = *(this + 5);
  if ( v7 )
  {
    while ( v7 != v6 )
    {
      v7 = *(uint32_t *)(v7 + 8);
      if ( !v7 )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    *(uint32_t *)(v6 + 8) = *(this + 5);
    *(this + 5) = v6;
  }
  return v6;
}

//======================================================================
// cManager_cMap_::destroyAll
// FO: 0x00372720 | RVA: 0x00373320 | VA: 0x00773320 | address: VERIFIED
// 1.1.0 FO: 0x003737B0 | RVA: 0x003743B0 | VA: 0x007743B0 | code: same
// called by: sscrnModelFree
// call: __thiscall
//======================================================================
void cManager_cMap_::destroyAll(cManager_cMap_ *this)
{
  uint32_t i;

  for ( i = 0; i < this->m_nArray_8; ++i )
  {
    if ( (*(UNIT_BE_FLAG *)((uint8_t *)&this->m_Array_4->be_flag_4 + i * this->m_blockSize_C) & 0x201) == 1 )
      this->destroy(this, (cMap *)((char *)this->m_Array_4 + i * this->m_blockSize_C));
  }
}

//======================================================================
// sub_373370
// FO: 0x00372770 | RVA: 0x00373370 | VA: 0x00773370 | address: VERIFIED
// 1.1.0 FO: 0x00373800 | RVA: 0x00374400 | VA: 0x00774400 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_373370(int *this, int (*a2)(int))
{
  int i;
  int result;
  int i2;

  for ( i = *(this + 5); i; result = a2(i2) )
  {
    i2 = i;
    i = *(uint32_t *)(i + 8);
  }
  return result;
}

//======================================================================
// SsExitInit::SsExitInit_dtor
// FO: 0x003727A0 | RVA: 0x003733A0 | VA: 0x007733A0 | address: VERIFIED
// 1.1.0 FO: 0x00373830 | RVA: 0x00374430 | VA: 0x00774430 | code: same
// GameCube name: SsExitInit::~SsExitInit
// called by: nobody found
// call: __thiscall
//======================================================================
SsExitInit *SsExitInit::SsExitInit_dtor(SsExitInit *this, char a2)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// SsExitMain::SsExitMain_dtor
// FO: 0x003727E0 | RVA: 0x003733E0 | VA: 0x007733E0 | address: VERIFIED
// 1.1.0 FO: 0x00373870 | RVA: 0x00374470 | VA: 0x00774470 | code: same
// GameCube name: SsExitMain::~SsExitMain
// called by: nobody found
// call: __thiscall
//======================================================================
SsExitMain *SsExitMain::SsExitMain_dtor(SsExitMain *this, char a2)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// generalModelAlloc
// FO: 0x00372BA0 | RVA: 0x003737A0 | VA: 0x007737A0 | address: VERIFIED
// 1.1.0 FO: 0x00373C30 | RVA: 0x00374830 | VA: 0x00774830 | code: same
// called by: SsFileInit::move, SsItemInit::move, SsPzzlInit::move, SubScreenTask
//======================================================================
void generalModelAlloc(SUB_SCREEN *subScreen)
{
  void *(__thiscall *memAlloc)(cManager_cModelInfo_ *__hidden); // eax
  void (__thiscall *memClear)(cManager_cModelInfo_ *__hidden, void *, size_t); // eax
  void *(__thiscall *v3)(cManager_cParts_ *__hidden, uint32_t); // eax
  void (__thiscall *v4)(cManager_cParts_ *__hidden, void *, uint32_t); // eax
  void *(__thiscall *v5)(cManager_cMap_ *__hidden, uint32_t); // eax
  void (__thiscall *v6)(cManager_cMap_ *__hidden, void *, uint32_t); // eax
  int i; // ebx
  cMap *v8; // esi
  cMap *m_pAlive_14; // eax

  subScreen->model_flag_38 |= 1u;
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
void SubScreenTask()
{
  SsExitInit *ssExitInit;
  SsExitInit *ssExitInit2;
  SsExitMain *ssExitMain;
  SsExitMain *ssExitMain2;
  SsShopInit *ssShopInit;
  SWidget *next;
  SsShopMain *ssShopMain;
  SsShopMain *ssShopMain2;
  Widget_SUB_SCREEN_vtbl *v8;
  SsTermInit *ssTermInit;
  SsTermMain *ssTermMain;
  SsTermMain *ssTermMain2;
  SsPzzlInit *ssPzzlInit;
  SsPzzlMain *ssPzzlMain;
  SsItemInit *ssItemInit;
  SsItemMain *ssItemMain;
  SsItemMain *ssItemMain2;
  SsMapInit *ssMapInit;
  SsMapMain *ssMapMain;
  SsMapMain *ssMapMain2;
  SsFileInit *ssFileInit;
  SsFileMain *ssFileMain;
  SsFileMain *ssFileMain2;
  SsCapInit *ssCapInit;
  SsCapMain *ssCapMain;
  SsPzzlMain *ssPzzlMain2;
  SsFileInit *ssFileInit2;
  SsMapInit *ssMapInit2;
  uint8_t weaponId2WeaponNoRet;
  int dvdReadNRet;
  int v30;
  SWidget *sWidget;
  double v32;
  Widget_SUB_SCREEN *children;
  double v34;
  int goldAmount;
  int i;
  int j;
  ID_UNIT *unit;
  char v39;
  int k;
  ID_UNIT *unit2;
  cMap *pAlive;
  cMap *map;
  UNIT_BE_FLAG be_flag;
  cMap *pNext;
  cModel *model;
  SWidget *sWidget2;
  SWidget *sWidget3;
  SWidget *sWidget4;
  SWidget *sWidget5;
  SWidget *sWidget6;
  SsCapInit *ssCapInit2;
  SsPzzlInit *ssPzzlInit2;
  SsFileInit *ssFileInit3;
  SsMapInit *ssMapInit3;
  SsItemInit *ssItemInit2;
  SsCapMain *ssCapMain2;
  float v58;
  SsPzzlMain *ssPzzlMain3;
  SWidget *sWidget7;
  char v61;
  char Buffer[64];

  sWidget4 = 0;
  sWidget5 = 0;
  sWidget3 = 0;
  sWidget6 = 0;
  ssExitInit = (SsExitInit *)operator new(0x14u);
  if ( ssExitInit )
  {
    ssExitInit2 = SsExitInit::SsExitInit(ssExitInit);
    sWidget7 = ssExitInit2;
  }
  else
  {
    ssExitInit2 = 0;
    sWidget7 = 0;
  }
  ssExitMain = (SsExitMain *)operator new(0x10u);
  if ( ssExitMain )
    ssExitMain2 = SsExitMain::SsExitMain(ssExitMain);
  else
    ssExitMain2 = 0;
  sWidget2 = ssExitMain2;
  if ( ssExitInit2->maxNumChildren_4 > 0 )
    *ssExitInit2->children_8 = ssExitMain2;
  if ( (SubScreenWk.open_flag_2C & 0x10) != 0 )
  {
    ssShopInit = (SsShopInit *)operator new(0x14u);
    if ( ssShopInit )
    {
      next = SsShopInit::SsShopInit(ssShopInit);
      sWidget4 = next;
    }
    else
    {
      next = 0;
      sWidget4 = 0;
    }
    ssShopMain = (SsShopMain *)operator new(0x58u);
    if ( ssShopMain )
      ssShopMain2 = SsShopMain::SsShopMain(ssShopMain);
    else
      ssShopMain2 = 0;
    sWidget5 = ssShopMain2;
    if ( next->maxNumChildren_4 > 0 )
      *next->children_8 = ssShopMain2;
    if ( ssShopMain2->maxNumChildren_4 > 0 )
      *ssShopMain2->children_8 = ssExitInit2;
    v8 = next->__vftable;
    goto LABEL_124;
  }
  if ( (SubScreenWk.open_flag_2C & 0x20) != 0 )
  {
    ssTermInit = (SsTermInit *)operator new(0x18u);
    if ( ssTermInit )
    {
      next = SsTermInit::SsTermInit(ssTermInit);
      sWidget3 = next;
    }
    else
    {
      next = 0;
      sWidget3 = 0;
    }
    ssTermMain = (SsTermMain *)operator new(0x94u);
    if ( ssTermMain )
      ssTermMain2 = SsTermMain::SsTermMain(ssTermMain);
    else
      ssTermMain2 = 0;
    sWidget6 = ssTermMain2;
    if ( next->maxNumChildren_4 > 0 )
      *next->children_8 = ssTermMain2;
    if ( ssTermMain2->maxNumChildren_4 > 0 )
      *ssTermMain2->children_8 = ssExitInit2;
    next->init(next, &SubScreenWk);
LABEL_125:
    *(uint16_t *)&SubScreenWk.wep_rno_24C = 0;
    TaskExec(2u, (TASK_FUNC)weaponChangeTask, 0);
    pG->Flags_SYSTEM_0_54 |= SYS_SSCRN_EXEC;
    v61 = 0;
    while ( SubScreenWk.Loop_28 )
    {
      v32 = 1.0;
      if ( (pG->Flags_SYSTEM_0_54 & SYS_SOFT_RESET) != 0 && !v61 )
      {
        if ( *next->children_8 )
        {
          next->quit(next, &SubScreenWk);
          children = *next->children_8;
          next->next_C = children;
          children->init(children, &SubScreenWk);
          v32 = 1.0;
          next->next_C->next_C = next->next_C;
        }
        v61 = 1;
      }
      if ( sWidget7 != next
        && sWidget2 != next
        && sWidget4 != next
        && sWidget5 != next
        && sWidget3 != next
        && sWidget6 != next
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
      next->move(next, &SubScreenWk);
      next = (SWidget *)next->next_C;
      cLightMgr::move(&LightMgr);
      if ( pG->goldAmount_4FA8 >= 0x5F5E0FF )
        pG->goldAmount_4FA8 = 0x5F5E0FF;
      if ( IDSystem::setCk(&IdSub, IDC_SSCRN_PESETA) )
      {
        goldAmount = pG->goldAmount_4FA8;
        for ( i = 0; i < 8; ++i )
        {
          *(uint32_t *)&Buffer[4 * i + 0x20] = goldAmount % 0xA;
          goldAmount /= 0xA;
        }
        for ( j = 0; j < 8; ++j )
        {
          unit = IDSystem::unitPtr(&IdSub, j + 1, IDC_SSCRN_PESETA);
          v39 = Buffer[4 * j + 0x20];
          unit->be_flag_0 |= 8u;
          unit->tex_flag_8B |= 2u;
          unit->texNo_7A = v39;
        }
        for ( k = 7; k > 0; --k )
        {
          if ( *(uint32_t *)&Buffer[4 * k + 0x20] )
            break;
          unit2 = IDSystem::unitPtr(&IdSub, k + 1, IDC_SSCRN_PESETA);
          unit2->be_flag_0 &= ~8u;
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
        pAlive = MapMgr.m_pAlive_14;
        while ( pAlive )
        {
          map = pAlive;
          pAlive = (cMap *)pAlive->pNext_8;
          if ( (pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) == 0 || (map->be_flag_4 & 0x800) != 0 )
          {
            be_flag = map->be_flag_4;
            if ( (be_flag & 2) != 0 && (be_flag & 4) != 0 )
              ModelTrans(map);
          }
        }
        pNext = MapMgr.m_pAlive_14;
        while ( pNext )
        {
          model = pNext;
          pNext = (cMap *)pNext->pNext_8;
          cLightMgr::setModel2(&LightMgr, model);
        }
      }
      TaskSleep(1u);
    }
    pG->Flags_SYSTEM_0_54 &= ~SYS_HARD_RESET;
    TaskKill_0(2u);
    TaskChain((TASK_FUNC)SubScreenExit, 0);
  }
  ssPzzlInit = (SsPzzlInit *)operator new(0x14u);
  if ( ssPzzlInit )
    ssPzzlInit2 = SsPzzlInit::SsPzzlInit(ssPzzlInit);
  else
    ssPzzlInit2 = 0;
  ssPzzlMain = (SsPzzlMain *)operator new(0x40u);
  if ( ssPzzlMain )
    ssPzzlMain3 = SsPzzlMain::SsPzzlMain(ssPzzlMain);
  else
    ssPzzlMain3 = 0;
  ssItemInit = (SsItemInit *)operator new(0x14u);
  if ( ssItemInit )
    ssItemInit2 = SsItemInit::SsItemInit(ssItemInit);
  else
    ssItemInit2 = 0;
  ssItemMain = (SsItemMain *)operator new(0x2Cu);
  if ( ssItemMain )
    ssItemMain2 = SsItemMain::SsItemMain(ssItemMain);
  else
    ssItemMain2 = 0;
  ssMapInit = (SsMapInit *)operator new(0x14u);
  if ( ssMapInit )
    ssMapInit3 = SsMapInit::SsMapInit(ssMapInit);
  else
    ssMapInit3 = 0;
  ssMapMain = (SsMapMain *)operator new(0x38u);
  if ( ssMapMain )
    ssMapMain2 = SsMapMain::SsMapMain(ssMapMain);
  else
    ssMapMain2 = 0;
  ssFileInit = (SsFileInit *)operator new(0x14u);
  if ( ssFileInit )
    ssFileInit3 = SsFileInit::SsFileInit(ssFileInit);
  else
    ssFileInit3 = 0;
  ssFileMain = (SsFileMain *)operator new(0x2Cu);
  if ( ssFileMain )
    ssFileMain2 = SsFileMain::SsFileMain(ssFileMain);
  else
    ssFileMain2 = 0;
  ssCapInit = (SsCapInit *)operator new(0x14u);
  if ( ssCapInit )
    ssCapInit2 = SsCapInit::SsCapInit(ssCapInit);
  else
    ssCapInit2 = 0;
  ssCapMain = (SsCapMain *)operator new(0x24u);
  if ( ssCapMain )
    ssCapMain2 = SsCapMain::SsCapMain(ssCapMain);
  else
    ssCapMain2 = 0;
  ssPzzlMain2 = ssPzzlMain3;
  if ( ssPzzlInit2->maxNumChildren_4 > 0 )
    *ssPzzlInit2->children_8 = ssPzzlMain3;
  if ( ssPzzlMain3->maxNumChildren_4 > 1 )
    *((uint32_t *)ssPzzlMain3->children_8 + 1) = ssItemInit2;
  if ( ssPzzlMain3->maxNumChildren_4 > 3 )
  {
    *((uint32_t *)ssPzzlMain3->children_8 + 3) = ssMapInit3;
    ssPzzlMain2 = ssPzzlMain3;
  }
  ssFileInit2 = ssFileInit3;
  if ( ssPzzlMain2->maxNumChildren_4 > 4 )
  {
    *((uint32_t *)ssPzzlMain2->children_8 + 4) = ssFileInit3;
    ssPzzlMain2 = ssPzzlMain3;
  }
  if ( ssPzzlMain2->maxNumChildren_4 > 0 )
  {
    *ssPzzlMain2->children_8 = sWidget7;
    ssFileInit2 = ssFileInit3;
  }
  if ( ssItemInit2->maxNumChildren_4 > 0 )
    *ssItemInit2->children_8 = ssItemMain2;
  if ( ssItemMain2->maxNumChildren_4 > 1 )
  {
    *((uint32_t *)ssItemMain2->children_8 + 1) = ssPzzlInit2;
    ssFileInit2 = ssFileInit3;
  }
  ssMapInit2 = ssMapInit3;
  if ( ssItemMain2->maxNumChildren_4 > 3 )
    *((uint32_t *)ssItemMain2->children_8 + 3) = ssMapInit3;
  if ( ssItemMain2->maxNumChildren_4 > 4 )
    *((uint32_t *)ssItemMain2->children_8 + 4) = ssFileInit2;
  if ( ssItemMain2->maxNumChildren_4 > 0 )
  {
    *ssItemMain2->children_8 = sWidget7;
    ssMapInit2 = ssMapInit3;
  }
  if ( ssItemMain2->maxNumChildren_4 > 5 )
    *((uint32_t *)ssItemMain2->children_8 + 5) = ssCapInit2;
  if ( ssMapInit2->maxNumChildren_4 > 0 )
    *ssMapInit2->children_8 = ssMapMain2;
  if ( ssMapMain2->maxNumChildren_4 > 1 )
    *((uint32_t *)ssMapMain2->children_8 + 1) = ssPzzlInit2;
  if ( ssMapMain2->maxNumChildren_4 > 2 )
    *((uint32_t *)ssMapMain2->children_8 + 2) = ssItemInit2;
  if ( ssMapMain2->maxNumChildren_4 > 4 )
    *((uint32_t *)ssMapMain2->children_8 + 4) = ssFileInit2;
  if ( ssMapMain2->maxNumChildren_4 > 0 )
    *ssMapMain2->children_8 = sWidget7;
  if ( ssFileInit2->maxNumChildren_4 > 0 )
    *ssFileInit2->children_8 = ssFileMain2;
  if ( ssFileMain2->maxNumChildren_4 > 1 )
    *((uint32_t *)ssFileMain2->children_8 + 1) = ssPzzlInit2;
  if ( ssFileMain2->maxNumChildren_4 > 2 )
    *((uint32_t *)ssFileMain2->children_8 + 2) = ssItemInit2;
  if ( ssFileMain2->maxNumChildren_4 > 4 )
    *((uint32_t *)ssFileMain2->children_8 + 4) = ssMapInit2;
  if ( ssFileMain2->maxNumChildren_4 > 0 )
    *ssFileMain2->children_8 = sWidget7;
  if ( ssCapInit2->maxNumChildren_4 > 0 )
    *ssCapInit2->children_8 = ssCapMain2;
  if ( ssCapMain2->maxNumChildren_4 > 1 )
    *((uint32_t *)ssCapMain2->children_8 + 1) = ssItemInit2;
  if ( ssCapMain2->maxNumChildren_4 > 0 )
    *ssCapMain2->children_8 = sWidget7;
  SubScreenWk.pWepDat_20C = SubScreenWk.pStFnt_mb_1BC + 0x2DA000;
  if ( pG->curPlType_4FC8 != PlayerType_Ashley )
  {
    weaponId2WeaponNoRet = WeaponId2WeaponNo(ItemMgr.m_wep_id_10);
    weaponFilename(Buffer, weaponId2WeaponNoRet);
    dvdReadNRet = DvdReadN(Buffer, (uint32_t)SubScreenWk.pWepDat_20C, 0, 0, 0, 0x11u);
    cDvd::ReadCheck(&Dvd, dvdReadNRet, 0, 0, 0);
    v30 = Buffer[0xE] + 0x10 * (Buffer[0xD] - 0x30) - 0x30;
    GXCommandQueue_SetParameter(0x20u);
    __GXLoadImagePack(v30 | 0x20000000, 0);
  }
  generalModelAlloc(&SubScreenWk);
  playerModelInit();
  if ( (SubScreenWk.open_flag_2C & SS_OPEN_MAP) != 0 )
  {
    next = ssMapInit3;
    ((void (__stdcall *)(SUB_SCREEN *))ssMapInit3->init)(&SubScreenWk);
    goto LABEL_125;
  }
  if ( (SubScreenWk.open_flag_2C & SS_OPEN_PZZL) != 0 )
  {
    SubScreenWk.ssPzzlMain_1E0 = SubScreenWk.pzzlPointer_1DC;
LABEL_122:
    sWidget = ssPzzlMain3;
    goto LABEL_123;
  }
  if ( SLOBYTE(SubScreenWk.open_flag_2C) >= 0 )
  {
    if ( (SubScreenWk.open_flag_2C & SS_OPEN_FILE) == 0 )
    {
      SubScreenWk.ssPzzlMain_1E0 = SubScreenWk.pzzlPointer_1DC;
      goto LABEL_122;
    }
    sWidget = ssFileInit3;
  }
  else
  {
    sWidget = ssItemInit2;
  }
LABEL_123:
  v8 = sWidget->__vftable;
  next = sWidget;
LABEL_124:
  ((void (__stdcall *)(SUB_SCREEN *))v8->init)(&SubScreenWk);
  goto LABEL_125;
}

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
// 1.0.6 code: src_106/Sscrn/ss_main.cpp
// called by: nobody found
// call: __thiscall
//======================================================================
void SsItemExamine::move(SsItemExamine *this, SUB_SCREEN *subScreen)
{
  int rno_10;
  cItem *p_exam_item;
  int16_t id2;
  cItem *p_exam_item_244;
  uint8_t *pExamDat;
  uint16_t v8;
  int dvdReadNRet;
  int readCheckRet;
  uint32_t v11;
  uint16_t v12;
  int v13;
  int dvdReadNRet2;
  int v15;
  int v16;
  int readCheckRet2;
  cModel *p_exam_model_248;
  cItem *pItem;
  Widget_SUB_SCREEN *widgetSubScreen;
  ID_UNIT *unit;
  uint32_t num2;
  ID_UNIT *unit2;
  int px;
  cItem *pItem2;
  LO_KEY_BTN lo;
  int no2;
  Widget_SUB_SCREEN *widgetSubScreen2;
  SUB_SCREEN *subScreen2;
  uint8_t *pItemTpl;
  uint32_t mram_size;
  SUB_SCREEN *subScreen3;
  Widget_SUB_SCREEN *widgetSubScreen3;
  Vec vec2;
  Vec vec3;
  char Buffer[256];
  char fname[11];
  char v38;
  char v39;
  char v40;

  rno_10 = this->_rno_10;
  widgetSubScreen3 = this;
  subScreen3 = subScreen;
  switch ( rno_10 )
  {
    case 0:
      itemInfo(subScreen->p_exam_item_244->id_0, (ITEM_INFO *)&vec3.y);
      if ( BYTE2(vec3.y) == 1 )
      {
        p_exam_item_244 = subScreen->p_exam_item_244;
      }
      else
      {
        p_exam_item = subScreen->p_exam_item_244;
        if ( BYTE2(vec3.y) != 9 || p_exam_item->weapon_6[0] != 1 )
        {
          id2 = p_exam_item->id_0;
LABEL_9:
          pExamDat = subScreen->pExamDat_238;
          word_87B62C = id2;
          subScreen->pItemBin_23C = pExamDat;
          itemInfo(id2, (ITEM_INFO *)&vec3.y);
          if ( BYTE2(vec3.y) == 0xD )
          {
            sprintf(Buffer, "SS/item/cap%02d.bin", (uint16_t)word_87B62C - 0xDB);
          }
          else
          {
            v8 = word_87B62C;
            if ( pG->curPlType_4FC8 == PlayerType_Leon && pG->plCostume_4FC9 == 4 && word_87B62C == 0x34 )
              v8 = 0x53;
            sprintf(Buffer, "SS/item/idm%03x.bin", v8);
          }
          dvdReadNRet = DvdReadN(Buffer, (uint32_t)subScreen->pItemBin_23C, 0, 0, 0, 0x10u);
          ++this->_rno_10;
          dword_87B628 = dvdReadNRet;
          goto LABEL_17;
        }
        p_exam_item_244 = cItemMgr::at(&ItemMgr, p_exam_item->weapon_6[1]);
      }
      id2 = cItemMgr::weaponId(&ItemMgr, p_exam_item_244);
      goto LABEL_9;
    case 1:
LABEL_17:
      readCheckRet = cDvd::ReadCheck(&Dvd, dword_87B628, &mram_size, 0, 0);
      if ( !readCheckRet )
        return;
      if ( readCheckRet != 1 )
        goto LABEL_61;
      v11 = mram_size;
      if ( (mram_size & 0x1F) != 0 )
        v11 = (uint8_t)(0x20 - (mram_size & 0x1F)) + mram_size;
      subScreen->pItemTpl_240 = &subScreen->pExamDat_238[v11];
      ++this->_rno_10;
      return;
    case 2:
      itemInfo(word_87B62C, (ITEM_INFO *)&vec3.y);
      if ( BYTE2(vec3.y) == 0xD )
      {
        sprintf(fname, "SS/item/cap%02d.tpl", (uint16_t)word_87B62C - 0xDB);
      }
      else
      {
        v12 = word_87B62C;
        if ( pG->curPlType_4FC8 == PlayerType_Leon && pG->plCostume_4FC9 == 4 && word_87B62C == 0x34 )
          v12 = 0x53;
        sprintf(fname, "SS/item/idm%03x.tpl", v12);
      }
      v13 = 0;
      pItemTpl = subScreen->pItemTpl_240;
      dword_87B5C0 = 0;
      dvdReadNRet2 = DvdReadN(fname, (uint32_t)pItemTpl, 0, 0, 0, 0x10u);
      ++this->_rno_10;
      dword_87B628 = dvdReadNRet2;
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
      readCheckRet2 = cDvd::ReadCheck(&Dvd, dword_87B628, &mram_size, 0, 0);
      if ( !readCheckRet2 )
        return;
      if ( readCheckRet2 == 1 )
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
        Widget_SUB_SCREEN_::transit(this, 0, subScreen);
      }
      return;
    case 4:
      p_exam_model_248 = subScreen->p_exam_model_248;
      cModel::modelInit(p_exam_model_248, (cModelData *)subScreen->pItemBin_23C, (uint32_t)subScreen->pItemTpl_240);
      p_exam_model_248->be_flag_4 |= 0x4000u;
      vec3.x = 0.0;
      vec3.y = 0.0;
      vec3.z = 0.0;
      vec2.x = 10000.0;
      vec2.y = 10000.0;
      vec2.z = 0.0;
      cLightInfo::init2(&p_exam_model_248->LightInfo_164, 0, 1, &vec3, &vec2, 0x20u);
      cModel::partsMatCalc(p_exam_model_248);
      cModel::partsWorldCalc(p_exam_model_248);
      byte_87B624 = 0;
      itemInfo(word_87B62C, (ITEM_INFO *)&vec3.y);
      if ( BYTE2(vec3.y) != 1 )
        goto LABEL_73;
      itemInfo(subScreen->p_exam_item_244->id_0, (ITEM_INFO *)&vec3.y);
      if ( BYTE2(vec3.y) == 1 )
      {
        pItem = subScreen->p_exam_item_244;
      }
      else
      {
        if ( BYTE2(vec3.y) != 9 )
          goto LABEL_73;
        pItem = cItemMgr::at(&ItemMgr, subScreen->p_exam_item_244->weapon_6[1]);
      }
      if ( pItem )
      {
        ItemExamine::level(
          (ItemExamine *)&widgetSubScreen3[1].maxNumChildren_4,
          (pItem->weapon_6[0] & 0xF) + 1,
          ((uint8_t)pItem->weapon_6[0] >> 4) + 1,
          (HIBYTE(pItem->weapon_6[0]) & 0xF) + 1,
          ((pItem->weapon_6[0] >> 0xC) & 0xF) + 1);
        switch ( cItemMgr::weaponId(&ItemMgr, pItem) )
        {
          case 0x21:
          case 0x23:
          case 0x24:
          case 0x2C:
          case 0x36:
          case 0x37:
          case 0xAB:
            if ( cItem::specialTuned(pItem) )
              byte_87B624 = 1;
            break;
          default:
            break;
        }
      }
LABEL_73:
      itemInfo(word_87B62C, (ITEM_INFO *)&vec3.y);
      if ( BYTE2(vec3.y) == 0xD )
      {
        widgetSubScreen = widgetSubScreen3;
        ItemExamine::init((ItemExamine *)&widgetSubScreen3[1].maxNumChildren_4, word_87B62C, p_exam_model_248, 2);
        dword_87B620 = 0;
      }
      else
      {
        if ( word_87B62C == 0x29 )
        {
          Item_Magnum_Flag = 1;
          Item_Obj_Addr = p_exam_model_248;
        }
        widgetSubScreen = widgetSubScreen3;
        ItemExamine::init((ItemExamine *)&widgetSubScreen3[1].maxNumChildren_4, word_87B62C, p_exam_model_248, 1);
      }
      ++LOBYTE(widgetSubScreen[1].__vftable);
LABEL_79:
      ItemExamine::move((ItemExamine *)&widgetSubScreen3[1].maxNumChildren_4);
      ItemExamine::trans((ItemExamine *)&widgetSubScreen3[1].maxNumChildren_4);
      unit = IDSystem::unitPtr(&IdSub, 0xFEu, IDC_DATA);
      num2 = (uint16_t)word_87B62C;
      unit2 = unit;
      MessageControl::setLayout(&cMesCtrl, 7, LAYOUT_SUBSCRN);
      px = (int)((unit2->pos0_94.x + 320.0) * 0.800000011920929);
      LODWORD(vec3.z) = (int)(0.800000011920929 * (240.0 - unit2->pos0_94.y));
      if ( byte_87B624 )
      {
        pItem2 = 0;
        itemInfo(subScreen3->p_exam_item_244->id_0, (ITEM_INFO *)&vec2.y);
        if ( BYTE2(vec2.y) == 1 )
        {
          pItem2 = subScreen3->p_exam_item_244;
        }
        else if ( BYTE2(vec2.y) == 9 )
        {
          pItem2 = cItemMgr::at(&ItemMgr, subScreen3->p_exam_item_244->weapon_6[1]);
        }
        switch ( cItemMgr::weaponId(&ItemMgr, pItem2) )
        {
          case 0x21:
            num2 = 0x100;
            break;
          case 0x23:
            num2 = 0x101;
            break;
          case 0x24:
            num2 = 0x24;
            break;
          case 0x2C:
            num2 = 0x102;
            break;
          case 0x36:
            num2 = 0x103;
            break;
          case 0x37:
            num2 = 0x104;
            break;
          case 0xAB:
            num2 = 0x105;
            break;
          default:
            break;
        }
      }
      itemInfo(word_87B62C, (ITEM_INFO *)&vec2.y);
      if ( BYTE2(vec2.y) == 0xD )
        MessageControl::MesSet(&cMesCtrl, num2, px, SLODWORD(vec3.z), 0x84u, 7, 0, 5);
      else
        MessageControl::MesSet(&cMesCtrl, num2, px, SLODWORD(vec3.z), 0x20084u, 7, 0, 5);
      lo = Key.btn_trg_20.lo;
      if ( (Key.btn_trg_20.lo & 0x20000) != 0 )
      {
        itemInfo(word_87B62C, (ITEM_INFO *)&vec2.y);
        if ( BYTE2(vec2.y) == 0xD )
        {
          no2 = (uint16_t)word_87B62C - 0x14;
          if ( dword_87B620 )
            SndStrReq_param8(dword_87B620);
          dword_87B620 = SndStrReq(1, no2, 0x80000003, 0, 0, 0.0);
        }
        lo = Key.btn_trg_20.lo;
      }
      if ( Key.btn_trg_20.hi & 0x2000 | lo & 0xC0000000 )
      {
        itemInfo(word_87B62C, (ITEM_INFO *)&vec2.y);
        if ( BYTE2(vec2.y) != 0xD || !KeyOnCheck_0(KEY_RB) )
        {
          if ( Item_Magnum_Flag )
          {
            Item_Magnum_Flag = 0;
            Item_Obj_Addr = 0;
          }
          widgetSubScreen2 = widgetSubScreen3;
          ItemExamine::quit((ItemExamine *)&widgetSubScreen3[1].maxNumChildren_4);
          cLightMgr::offKind(&LightMgr, 0x7Fu);
          subScreen2 = subScreen3;
          subScreen3->p_exam_model_248->be_flag_4 &= ~2u;
          Widget_SUB_SCREEN_::transit(widgetSubScreen2, 0, subScreen2);
          itemInfo(word_87B62C, (ITEM_INFO *)&vec2.y);
          if ( BYTE2(vec2.y) == 0xD )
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

//======================================================================
// sscrnModelFree
// FO: 0x00374470 | RVA: 0x00375070 | VA: 0x00775070 | address: VERIFIED
// 1.1.0 FO: 0x00375500 | RVA: 0x00376100 | VA: 0x00776100 | code: same
// called by: SsExitInit::move, SsFileInit::move, SsItemInit::move, SsMapInit::move, SsPzzlInit::move, SsShopInit::move, SsTermInit::move, sscrn_map_out
//======================================================================
cMap *sscrnModelFree(SUB_SCREEN *subScreen)
{
  cMap *result;

  if ( (subScreen->model_flag_38 & 1) != 0 )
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
    subScreen->model_flag_38 &= ~1u;
  }
  return result;
}

//======================================================================
// sscrnLightClear
// FO: 0x00374550 | RVA: 0x00375150 | VA: 0x00775150 | address: VERIFIED
// 1.1.0 FO: 0x003755E0 | RVA: 0x003761E0 | VA: 0x007761E0 | code: same
// called by: SsCapInit::move, SsCapMain::quit, SsExitInit::move, SsFileInit::move, SsItemInit::move, SsMapInit::move, SsPzzlInit::move, SsShopInit::move (+1 more)
//======================================================================
void sscrnLightClear(SUB_SCREEN *subScreen)
{
  cLight **p_light;
  cLight *light;
  int v3;

  p_light = subScreen->p_light;
  v3 = 8;
  do
  {
    light = *p_light;
    if ( *p_light )
    {
      cManager_cLight_::deleteList(&LightMgr, *p_light);
      if ( LightMgr.m_DieTimelag_10 )
      {
        if ( LightMgr.m_DieTimelag_10 == 1 )
        {
          light->be_flag_4 |= 0x600u;
        }
        else if ( LightMgr.m_DieTimelag_10 == 2 )
        {
          light->be_flag_4 |= 0x200u;
        }
      }
      else if ( (light->be_flag_4 & 0x201) == 1 )
      {
        light->cUnit_dtor(light, 1);
        light->be_flag_4 = 0;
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
// call: __thiscall
//======================================================================
void SsExitInit::move(SsExitInit *this, SUB_SCREEN *subScreen)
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
      scrn_out_func_48 = (void (__cdecl *)(SUB_SCREEN *))subScreen->scrn_out_func_48;
      if ( scrn_out_func_48 )
        scrn_out_func_48(subScreen);
      if ( (Fade[0].be_flg_18 & 1) != 0 || SubScreenWk.wep_que_250[0].be_flag_0 || SubScreenWk.wep_que_250[1].be_flag_0 )
        return;
      ++this->_rno_10;
LABEL_9:
      sscrnModelFree(subScreen);
      sscrnLightClear(subScreen);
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
        this->quit(this, subScreen);
        v4 = *this->children_8;
        this->next_C = v4;
        v4->init(v4, subScreen);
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
  char result;
  Flags_SCENARIO_1 flagsScenario;

  result = HIBYTE(pG->curRoomId_4FAC);
  if ( result != 5 && result != 4 )
  {
    flagsScenario = pG->Flags_SCENARIO_1_52D0[0];
    if ( (flagsScenario & 0x10000) != 0 )
    {
      return 3;
    }
    else if ( (flagsScenario & 0x800000) != 0 )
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

