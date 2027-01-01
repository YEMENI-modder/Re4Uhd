// st1/r103.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 15 | FO 0x004C8300 .. 0x006FFE50

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_72E600 = { 1u, 1u, 44u, 1u, 47u, 1u, 46u, 1u, 45u, 1u, 32u, 1u, 32u, 1u, 43u, 1u, 47u }; // EXE VA 0x00B2D0D8 (1.1.0: 0x00B2E600) WEAK
_UNKNOWN unk_827AB0; // weak | EXE VA 0x00C24248 (1.1.0: 0x00C27AB0) VERIFIED
char aWxyz_0[7] = "WXYZ[\\"; // weak | EXE VA 0x00C24264 (1.1.0: 0x00C27ACC) VERIFIED
float flt_827AD8 = 1.5707964; // weak | EXE VA 0x00C24270 (1.1.0: 0x00C27AD8) VERIFIED
float flt_827ADC = 0.017453292; // weak | EXE VA 0x00C24274 (1.1.0: 0x00C27ADC) VERIFIED
R103_WORK_mb *g_R103_work; // EXE VA 0x00C798B4 (1.1.0: 0x00C7D134) LIKELY
float flt_87D138; // weak | EXE VA 0x00C798B8 (1.1.0: 0x00C7D138) VERIFIED

//======================================================================
// r103_getFile
// FO: 0x004C8300 | RVA: 0x004C8F00 | VA: 0x008C8F00 | address: VERIFIED
// 1.1.0 FO: 0x004C9570 | RVA: 0x004CA170 | VA: 0x008CA170 | code: same
// address taken by: R103Init
//======================================================================
void r103_getFile()
{
  SceAtExecute(0x80u);
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R103_work->espCoreKind_0, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R103_work->espCoreKind_0, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R103_work->espCoreKind_0, 0);
}

//======================================================================
// r103_openShelf_main
// FO: 0x004C8360 | RVA: 0x004C8F60 | VA: 0x008C8F60 | address: VERIFIED
// 1.1.0 FO: 0x004C95D0 | RVA: 0x004CA1D0 | VA: 0x008CA1D0 | code: same
// called by: r103_openShelf
//======================================================================
void r103_openShelf_main(uint8_t *a1, char a2)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  double v5;
  GLOBAL_WK *game;
  float v7;
  float v8;
  float v9;
  float v10;
  float v11;

  ObjPtr = SmdGetObjPtr(*a1);
  scrObj = SmdGetObjPtr(a1[1]);
  scrObj2 = scrObj;
  v10 = -110.0 * flt_827ADC;
  v8 = flt_827ADC * 110.0;
  if ( ObjPtr && scrObj )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    scrObj->be_flag_4 |= 0x20u;
    if ( a2 == 1 )
    {
      ObjPtr->childParts_F4->ang_A0.y = v10;
      scrObj->childParts_F4->ang_A0.y = v8;
    }
    else
    {
      v7 = v10 / 30.0;
      v9 = v8 / 30.0;
      SndCall(6u, 0x1Au, 0, 0, 0, 0);
      v5 = 0.0;
      game = pG;
      while ( 1 )
      {
        v11 = v5;
        if ( v11 >= 30.0 )
          break;
        ObjPtr->childParts_F4->ang_A0.y = game->deltaTime_70 * v7 + ObjPtr->childParts_F4->ang_A0.y;
        scrObj2->childParts_F4->ang_A0.y = pG->deltaTime_70 * v9 + scrObj2->childParts_F4->ang_A0.y;
        SceSleep(1u);
        game = pG;
        v5 = pG->deltaTime_70 + v11;
      }
    }
  }
}

//======================================================================
// r103_openedShelf
// FO: 0x004C84C0 | RVA: 0x004C90C0 | VA: 0x008C90C0 | address: VERIFIED
// 1.1.0 FO: 0x004C9730 | RVA: 0x004CA330 | VA: 0x008CA330 | code: same
// address taken by: R103Init, R113Init
//======================================================================
cObj *r103_openedShelf(uint8_t *a1)
{
  cObjScr *ObjPtr;
  cObj *result;
  float v3;
  float v4;

  ObjPtr = SmdGetObjPtr(*a1);
  result = SmdGetObjPtr(a1[1]);
  v4 = -110.0 * flt_827ADC;
  v3 = flt_827ADC * 110.0;
  if ( ObjPtr )
  {
    if ( result )
    {
      ObjPtr->be_flag_4 |= 0x20u;
      result->be_flag_4 |= 0x20u;
      ObjPtr->childParts_F4->ang_A0.y = v4;
      result = (cObj *)result->childParts_F4;
      result->ang_A0.y = v3;
    }
  }
  return result;
}

//======================================================================
// r103_openShelf
// FO: 0x004C8560 | RVA: 0x004C9160 | VA: 0x008C9160 | address: VERIFIED
// 1.1.0 FO: 0x004C97D0 | RVA: 0x004CA3D0 | VA: 0x008CA3D0 | code: same
// address taken by: R103Init, R113Init
//======================================================================
void r103_openShelf(uint8_t *a1)
{
  r103_openShelf_main(a1, 0);
}

//======================================================================
// r103_setSubMissionTarget
// FO: 0x004C8580 | RVA: 0x004C9180 | VA: 0x008C9180 | address: VERIFIED
// 1.1.0 FO: 0x004C97F0 | RVA: 0x004CA3F0 | VA: 0x008CA3F0 | code: same
// called by: R103Init, R113Init
//======================================================================
void r103_setSubMissionTarget(int idx)
{
  cEm *em;
  cEm *ObjPtr;
  cEm *ppEm;

  ppEm = em;
  if ( (*(uint8_t *)GetEtcFlgPtr(0x13u, pG->curRoomId_4FAC) & 1) == 0 )
  {
    if ( getRoomEtcItem(0x13u, (cEmItem **)&ppEm, 1) )
    {
      ObjPtr = (cEm *)SmdGetObjPtr(idx);
      PSVECSubtract(&ppEm->pos_94, &ObjPtr->pos_94, &ppEm->pos_94);
      ppEm->pos_94.x = -120.0;
      ppEm->pos_94.z = 0.0;
      cEmItem::setParent((cEmItem *)ppEm, ObjPtr, 0, 0);
      cEmItem::setRotType((cEmItem *)ppEm, 2u);
    }
  }
}
// 4CA3F3: variable 'v1' is possibly undefined

//======================================================================
// r103_execOpenCover
// FO: 0x004C8640 | RVA: 0x004C9240 | VA: 0x008C9240 | address: VERIFIED
// 1.1.0 FO: 0x004C98B0 | RVA: 0x004CA4B0 | VA: 0x008CA4B0 | code: same
// address taken by: r103_checkCesspit0, r103_initCesspit
//======================================================================
void r103_execOpenCover(int a1)
{
  cObjScr *ObjPtr;
  float v3;

  pG->Flags_SCENARIO_1_52D0[0] |= SCF_R103_OPEN_COVER;
  ObjPtr = SmdGetObjPtr(*(uint32_t *)(a1 + 4));
  SndCall(6u, 9u, &ObjPtr->pos_94, 0, 0, 0);
  v3 = flt_827ADC * 4.0;
  for ( ObjPtr->childParts_F4->ang_A0.x = ObjPtr->childParts_F4->ang_A0.x - pG->deltaTime_70 * v3;
        ObjPtr->childParts_F4->ang_A0.x >= -1.830000042915344;
        ObjPtr->childParts_F4->ang_A0.x = ObjPtr->childParts_F4->ang_A0.x - pG->deltaTime_70 * v3 )
  {
    SceSleep(1u);
  }
  ObjPtr->childParts_F4->ang_A0.x = -1.83;
  SceAtSetEnable(*(uint32_t *)(a1 + 0x14), 1);
}

//======================================================================
// r103_checkCloseCover
// FO: 0x004C8770 | RVA: 0x004C9370 | VA: 0x008C9370 | address: VERIFIED
// 1.1.0 FO: 0x004C99E0 | RVA: 0x004CA5E0 | VA: 0x008CA5E0 | code: same
// address taken by: r103_initCesspit
//======================================================================
void r103_checkCloseCover(uint32_t *a1)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  double v3;
  cObjScr *scrObj2;
  cEmHit *emHit;
  double v6;
  double v7;
  float v8;
  float v9;

  ObjPtr = SmdGetObjPtr(*a1);
  scrObj = SmdGetObjPtr(a1[1]);
  v3 = flt_827ADC * -30.0;
  scrObj2 = scrObj;
  ObjPtr->be_flag_4 |= 0x20u;
  scrObj->be_flag_4 |= 0x20u;
  ObjPtr->ang_A0.x = v3;
  emHit = SetEmHit(
         (uint32_t)pG->pCore_48 + pG->pCore_48[8],
         (uint32_t)pG->pCore_48 + pG->pCore_48[9],
         &ObjPtr->pos_94,
         &ObjPtr->ang_A0,
         0);
  YarareInitCube(emHit, 0.0, 0.0, 50.0, 100.0, 1200.0, 100.0, 0, 1u);
  while ( cEmHit::ckStatus(emHit) != 1 )
    SceSleep(1u);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  SndCall(6u, 7u, &ObjPtr->pos_94, 0, 0, 0);
  ObjPtr->be_flag_4 &= ~2u;
  SceAtSetEnable(a1[4], 1);
  v8 = flt_827ADC;
  pG->Flags_SCENARIO_0_52CC[0] |= SCF_R103_CLOSE_COVER;
  scrObj2->childParts_F4->ang_A0.x = pG->deltaTime_70 * 0.0 + scrObj2->childParts_F4->ang_A0.x;
  v6 = 1.12;
  if ( scrObj2->childParts_F4->ang_A0.x <= 1.12 )
  {
    v7 = 0.0f;
    do
    {
      v9 = v7 + pG->deltaTime_70 * v8;
      SceSleep(1u);
      v7 = v9;
      scrObj2->childParts_F4->ang_A0.x = pG->deltaTime_70 * v9 + scrObj2->childParts_F4->ang_A0.x;
    }
    while ( scrObj2->childParts_F4->ang_A0.x <= 1.12 );
    v6 = 1.12;
  }
  scrObj2->childParts_F4->ang_A0.x = v6;
  SndCall(6u, 8u, &scrObj2->pos_94, 0, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  pG->Flags_SCENARIO_0_52CC[0] |= SCF_R103_CLOSE_COVER;
  scrObj2->childParts_F4->ang_A0.x = scrObj2->childParts_F4->ang_A0.x - flt_827ADC * 4.0;
  SceSleep(1u);
  scrObj2->childParts_F4->ang_A0.x = scrObj2->childParts_F4->ang_A0.x - flt_827ADC * 1.5;
  SceSleep(1u);
  scrObj2->childParts_F4->ang_A0.x = flt_827ADC * 1.5 + scrObj2->childParts_F4->ang_A0.x;
  SceSleep(1u);
  scrObj2->childParts_F4->ang_A0.x = flt_827ADC * 4.0 + scrObj2->childParts_F4->ang_A0.x;
  SceSleep(1u);
}

//======================================================================
// r103_checkCesspit2
// FO: 0x004C8AE0 | RVA: 0x004C96E0 | VA: 0x008C96E0 | address: VERIFIED
// 1.1.0 FO: 0x004C9D50 | RVA: 0x004CA950 | VA: 0x008CA950 | code: same
// called by: r103_checkCesspit1
// address taken by: r103_initCesspit
//======================================================================
SCE_AT_DATA *r103_checkCesspit2(int a1)
{
  SCE_AT_DATA *atData;
  SCE_AT_DATA *result;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;

  atData = SceAtPtr(*(uint32_t *)(a1 + 8));
  while ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R103_ITEM_IN_CESSPIT) != 0 || !SceAtItemFindFlgCk(*(uint32_t *)(a1 + 8)) )
    SceSleep(1u);
  pG->Flags_SCENARIO_0_52CC[0] |= SCF_R103_ITEM_IN_CESSPIT;
  *(uint16_t *)&atData->EventParameters_5C.buffer[0x1C] = 0x89;
  result = SceAtPtr(*(uint32_t *)(a1 + 0xC));
  v3 = *(uint32_t **)&result->EventParameters_5C.buffer[0xC];
  if ( v3 )
  {
    v4 = *(uint32_t **)&atData->EventParameters_5C.buffer[0xC];
    if ( v4 )
    {
      v3[0x25] = v4[0x25];
      v3[0x26] = v4[0x26];
      v3[0x27] = v4[0x27];
      v5 = *(uint32_t **)&atData->EventParameters_5C.buffer[0xC];
      v6 = *(uint32_t **)&result->EventParameters_5C.buffer[0xC];
      v6[0x28] = v5[0x28];
      v6[0x29] = v5[0x29];
      v6[0x2A] = v5[0x2A];
      *(uint32_t *)(*(uint32_t *)&atData->EventParameters_5C.buffer[0xC] + 4) &= ~2u;
      *(uint32_t *)&atData->EventParameters_5C.buffer[0xC] = *(uint32_t *)&result->EventParameters_5C.buffer[0xC];
    }
  }
  return result;
}

//======================================================================
// r103_BgmStartCheck
// FO: 0x004C8BE0 | RVA: 0x004C97E0 | VA: 0x008C97E0 | address: VERIFIED
// 1.1.0 FO: 0x004C9E50 | RVA: 0x004CAA50 | VA: 0x008CAA50 | code: same
// address taken by: R103Init
//======================================================================
void r103_BgmStartCheck()
{
  float v0;

  v0 = 0.0;
  while ( 1 )
  {
    v0 = pG->deltaTime_70 + v0;
    if ( v0 >= 900.0 )
    {
      SndRoomStrStart(1u, 0xFu, 1);
      SceExit();
    }
    SceSleep(1u);
  }
}

//======================================================================
// r103_checkCesspit1
// FO: 0x004C8C40 | RVA: 0x004C9840 | VA: 0x008C9840 | address: VERIFIED
// 1.1.0 FO: 0x004C9EB0 | RVA: 0x004CAAB0 | VA: 0x008CAAB0 | code: same
// called by: r103_checkCesspit0
// address taken by: r103_initCesspit
//======================================================================
void r103_checkCesspit1(int *a1)
{
  SCE_AT_DATA *atData;
  GLOBAL_WK *i;
  int flagsRoom;
  cEmItem *emItem;

  atData = SceAtPtr(a1[2]);
  for ( i = pG; (pG->Flags_SCENARIO_1_52D0[0] & SCF_R103_OPEN_COVER) == 0; i = pG )
  {
    if ( (i->Flags_SCENARIO_0_52CC[0] & SCF_R103_ITEM_IN_CESSPIT) == 0 )
    {
      flagsRoom = i->Flags_ROOM_0_174[0];
      if ( flagsRoom < 0 )
      {
        if ( (flagsRoom & 0x40000000) == 0 && SceAtItemFlgCk_0(a1[2]) )
        {
          SceAtSetEnable(a1[6], 1);
          pG->Flags_ROOM_0_174[0] |= 0x40000000u;
        }
      }
      else
      {
        emItem = *(cEmItem **)&SceAtPtr(a1[2])->EventParameters_5C.buffer[0xC];
        if ( emItem && cEmItem::ckStatus(emItem) == 3 )
          SceAtSetEnable(a1[6], 0);
        if ( SceAtItemFindFlgCk(a1[2]) )
        {
          SceAtSetEnable(a1[6], 0);
          pG->Flags_ROOM_0_174[0] |= 0x80000000;
        }
      }
    }
    SceSleep(1u);
  }
  atData->EventParameters_5C.buffer[0x3C] = 4;
  SceAtSetEnable(a1[4], 0);
  SceAtSetEnable(a1[6], 0);
  if ( SceAtItemFlgCk_0(a1[2]) )
    SceExit();
  if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R103_ITEM_IN_CESSPIT) != 0 )
  {
    atData->EventParameters_5C.buffer[0x28] |= 0x10u;
    *(float *)(*(uint32_t *)&atData->EventParameters_5C.buffer[0xC] + 0x98) = *(float *)(*(uint32_t *)&atData->EventParameters_5C.buffer[0xC]
                                                                                 + 0x98)
                                                                      + 10.0;
    SceAtSetEnable(a1[2], 1);
  }
  r103_checkCesspit2((int)a1);
}

//======================================================================
// r103_setCorpse
// FO: 0x004C8E10 | RVA: 0x004C9A10 | VA: 0x008C9A10 | address: VERIFIED
// 1.1.0 FO: 0x004CA080 | RVA: 0x004CAC80 | VA: 0x008CAC80 | code: same
// called by: R103Init
//======================================================================
void r103_setCorpse(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
  uint32_t *Search;
  uint32_t v11;
  uint32_t v12;
  uint32_t v13;
  uint32_t v14;
  char *v15;
  char *v16;
  char *v17;
  char *v18;
  char *v19;
  uint32_t *v20;
  uint32_t tplPtr;
  cObj *obj;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  cModelInfo *modelInfo3;
  cModelInfo *i;
  u8 g;
  u8 v28;
  int b;
  int v30;
  cEm v31;
  Vec pos;
  Vec ang;
  char *v34;
  char *v35;
  char *v36;
  char *v37;
  uint32_t v38[2];
  char *v39;
  char *v40;
  char *v41;
  char *v42;
  char *v43;
  int v44;
  char *v45;
  char *v46;
  char *v47;
  char *v48;
  char *v49;
  int v50;
  char *v51;
  char *v52;
  char *v53;
  char *v54;
  char *v55;
  int v56;
  char *v57;
  char *v58;
  char *v59;
  char *v60;
  int v61;
  int v62;
  char *v63;
  char *v64;
  char *v65;
  char *v66;
  char *v67;
  int v68;
  char *v69;
  char *v70;
  char *v71;
  char *v72;
  char *v73;
  int v74;
  char *v75;
  char *v76;
  char *v77;
  char *v78;
  char *v79;
  int v80;
  char *v81;
  char *v82;
  char *v83;
  char *v84;
  int v85;
  int v86;
  char *v87;
  char *v88;
  char *v89;
  char *v90;
  char *v91;
  int v92;

  cEm::cEm(&v31);
  Search = EmReadSearch(0x12u, 0, 0);
  pos.x = 0.0;
  v31.pFile_380 = Search;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  v38[0] = (char *)Search + Search[0x1BD];
  v38[1] = a1;
  v39 = (char *)Search + Search[0x1D8];
  v40 = (char *)Search + Search[0x1DA];
  v43 = (char *)Search + Search[0x1D9];
  v11 = Search[0x1BC];
  v12 = Search[0x1BE];
  v13 = Search[0x1C0];
  v14 = Search[0x1C5];
  v44 = a2;
  v45 = (char *)Search + Search[0x1E0];
  v46 = (char *)Search + Search[0x1E3];
  v49 = (char *)Search + Search[0x1E1];
  v50 = a3;
  v15 = (char *)Search + v13;
  v16 = (char *)Search + v14;
  v56 = a4;
  v17 = (char *)Search + v11;
  v18 = (char *)Search + v12;
  v19 = (char *)Search + Search[0x1DD];
  v57 = v39;
  v34 = v17;
  v35 = v18;
  v36 = v15;
  v37 = v16;
  v41 = v15;
  v42 = v16;
  v47 = v15;
  v48 = v16;
  v51 = v17;
  v52 = v18;
  v53 = v15;
  v54 = v16;
  v55 = v19;
  v58 = v40;
  v59 = v15;
  v61 = v38[0];
  v62 = a5;
  v63 = v45;
  v64 = v46;
  v67 = v43;
  v79 = v19;
  v68 = a6;
  v80 = a8;
  v73 = v49;
  v81 = v45;
  v74 = a7;
  v82 = v46;
  v60 = v16;
  v65 = v15;
  v66 = v16;
  v71 = v15;
  v72 = v16;
  v75 = v39;
  v77 = v15;
  v78 = v16;
  v83 = v15;
  v84 = v16;
  v85 = v38[0];
  v89 = v15;
  v90 = v16;
  v69 = v17;
  v87 = v17;
  v70 = v18;
  v76 = v40;
  v86 = a9;
  v88 = v18;
  v91 = v43;
  v92 = a10;
  v20 = v38;
  v30 = 0xA;
  do
  {
    tplPtr = *v20;
    obj = SetObjSmd(v20[-4], *v20, &pos, &ang, 2u, 1);
    modelInfo = cModInfoMgr::create(&ModInfoMgr, (cModelData *)v20[-3], tplPtr);
    if ( modelInfo )
      cModel::addModel(obj, modelInfo);
    modelInfo2 = cModInfoMgr::create(&ModInfoMgr, (cModelData *)v20[-2], tplPtr);
    if ( modelInfo2 )
      cModel::addModel(obj, modelInfo2);
    modelInfo3 = cModInfoMgr::create(&ModInfoMgr, (cModelData *)v20[-1], tplPtr);
    if ( modelInfo3 )
      cModel::addModel(obj, modelInfo3);
    cModel::motionSet(obj, (uint16_t *)v20[1], 0, 0, (MOTION_FLAGS_mb)1u, 0);
    for ( i = obj->pModelInfo_15C; i; i = i->pList_14 )
    {
      g = i->color_8C.g;
      i->color_8C.r = (char)(2 * i->color_8C.r) / 3;
      v28 = (char)(2 * g) / 3;
      b = i->color_8C.b;
      i->color_8C.g = v28;
      i->color_8C.b = 2 * b / 3;
    }
    v20 += 6;
    --v30;
  }
  while ( v30 );
}

//======================================================================
// r103_checkCesspit0
// FO: 0x004C9270 | RVA: 0x004C9E70 | VA: 0x008C9E70 | address: VERIFIED
// 1.1.0 FO: 0x004CA4E0 | RVA: 0x004CB0E0 | VA: 0x008CB0E0 | code: same
// address taken by: r103_initCesspit
//======================================================================
void r103_checkCesspit0(int *param)
{
  SCE_AT_DATA *atData;
  Flags_SCENARIO_0 i;
  SCE_AT_DATA *atData2;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;

  atData = SceAtPtr(param[2]);
  for ( i = pG->Flags_SCENARIO_0_52CC[0]; (i & 0x20) == 0; i = pG->Flags_SCENARIO_0_52CC[0] )
  {
    if ( (i & 0x10) == 0 && SceAtItemFindFlgCk(param[2]) )
    {
      pG->Flags_SCENARIO_0_52CC[0] |= SCF_R103_ITEM_IN_CESSPIT;
      *(uint16_t *)&atData->EventParameters_5C.buffer[0x1C] = 0x89;
      atData2 = SceAtPtr(param[3]);
      v4 = *(uint32_t **)&atData2->EventParameters_5C.buffer[0xC];
      if ( v4 )
      {
        v5 = *(uint32_t **)&atData->EventParameters_5C.buffer[0xC];
        if ( v5 )
        {
          v4[0x25] = v5[0x25];
          v4[0x26] = v5[0x26];
          v4[0x27] = v5[0x27];
          v6 = *(uint32_t **)&atData->EventParameters_5C.buffer[0xC];
          v7 = *(uint32_t **)&atData2->EventParameters_5C.buffer[0xC];
          v7[0x28] = v6[0x28];
          v7[0x29] = v6[0x29];
          v7[0x2A] = v6[0x2A];
          *(uint32_t *)(*(uint32_t *)&atData->EventParameters_5C.buffer[0xC] + 4) &= ~2u;
          *(uint32_t *)&atData->EventParameters_5C.buffer[0xC] = *(uint32_t *)&atData2->EventParameters_5C.buffer[0xC];
        }
      }
    }
    SceSleep(1u);
  }
  atData->EventParameters_5C.buffer[0x3C] = 5;
  SceAtSetEnable(param[4], 1);
  if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R103_ITEM_IN_CESSPIT) != 0 )
    SceAtSetEnable(param[2], 0);
  SceAtDataSet_exec(param[6], SCE_LEVEL_ANY, 0, r103_execOpenCover, param, 1u);
  SceAtSetEnable(param[5], 0);
  r103_checkCesspit1(param);
}

//======================================================================
// r103_initCesspit
// FO: 0x004C9420 | RVA: 0x004CA020 | VA: 0x008CA020 | address: VERIFIED
// 1.1.0 FO: 0x004CA690 | RVA: 0x004CB290 | VA: 0x008CB290 | code: same
// address taken by: R103Init, R113Init
//======================================================================
void r103_initCesspit(uint32_t *param)
{
  SCE_AT_DATA *atData;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  SCE_AT_DATA *atData2;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int idx2;

  atData = SceAtPtr(param[2]);
  SceAtSetEnable(param[3], 1);
  ObjPtr = SmdGetObjPtr(param[1]);
  ObjPtr->be_flag_4 |= 0x20u;
  if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R103_CLOSE_COVER) != 0 )
  {
    scrObj = SmdGetObjPtr(*param);
    scrObj->be_flag_4 &= ~2u;
    idx2 = param[1];
    if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R103_OPEN_COVER) != 0 )
    {
      SmdGetObjPtr(idx2)->childParts_F4->ang_A0.x = -1.83;
      SceAtSetEnable(param[4], 0);
      if ( !SceAtItemFlgCk_0(param[2]) )
        SceExec(0x14u, r103_checkCesspit2, param, 0, SCE_PRIO_2, 0);
    }
    else
    {
      SmdGetObjPtr(idx2)->childParts_F4->ang_A0.x = 1.12;
      SceAtDataSet_exec(param[6], SCE_LEVEL_ANY, 0, r103_execOpenCover, param, 1u);
      SceAtSetEnable(param[5], 0);
      if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R103_ITEM_IN_CESSPIT) != 0 )
      {
        SceAtSetEnable(param[2], 1);
        SceAtSetEnable(param[2], 0);
        SceAtSetEnable(param[4], 1);
        SceExec(0x14u, r103_checkCesspit1, param, 0, SCE_PRIO_2, 0);
      }
      else
      {
        if ( SceAtItemFindFlgCk(param[2]) )
        {
          SceAtSetEnable(param[4], 1);
          SceAtSetEnable(param[2], 1);
        }
        else
        {
          SceAtSetEnable(param[4], 1);
        }
        SceExec(0x14u, r103_checkCesspit1, param, 0, SCE_PRIO_2, 0);
      }
    }
  }
  else
  {
    SceExec(0x14u, r103_checkCloseCover, param, 0, SCE_PRIO_2, 0);
    SceExec(0x14u, r103_checkCesspit0, param, 0, SCE_PRIO_2, 0);
    SceAtSetEnable(param[4], 0);
    SceAtSetEnable(param[2], 1);
  }
  SceSleep(1u);
  if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R103_ITEM_IN_CESSPIT) != 0 )
  {
    *(uint16_t *)&atData->EventParameters_5C.buffer[0x1C] = 0x89;
    atData2 = SceAtPtr(param[3]);
    v5 = *(uint32_t **)&atData2->EventParameters_5C.buffer[0xC];
    if ( v5 )
    {
      v6 = *(uint32_t **)&atData->EventParameters_5C.buffer[0xC];
      if ( v6 )
      {
        v5[0x25] = v6[0x25];
        v5[0x26] = v6[0x26];
        v5[0x27] = v6[0x27];
        v7 = *(uint32_t **)&atData->EventParameters_5C.buffer[0xC];
        v8 = *(uint32_t **)&atData2->EventParameters_5C.buffer[0xC];
        v8[0x28] = v7[0x28];
        v8[0x29] = v7[0x29];
        v8[0x2A] = v7[0x2A];
        *(uint32_t *)(*(uint32_t *)&atData->EventParameters_5C.buffer[0xC] + 4) &= ~2u;
        *(uint32_t *)&atData->EventParameters_5C.buffer[0xC] = *(uint32_t *)&atData2->EventParameters_5C.buffer[0xC];
      }
    }
  }
}

//======================================================================
// R103Init
// FO: 0x004C9710 | RVA: 0x004CA310 | VA: 0x008CA310 | address: VERIFIED
// 1.1.0 FO: 0x004CA980 | RVA: 0x004CB580 | VA: 0x008CB580 | code: same
// address taken by: prologSt1
//======================================================================
void R103Init()
{
  cEm *em;
  uint32_t *pRoom;
  uint8_t espPullCoreKindRet;
  cEm *ppEm;

  ppEm = em;
  g_R103_work = (R103_WORK_mb *)mem_calloc(4u, 0, 0, 1, 0xDu);
  pRoom = pG->pRoom_40;
  r103_setCorpse(
    (int)pRoom + pRoom[0x1F],
    (int)pRoom + pRoom[0x20],
    (int)pRoom + pRoom[0x21],
    (int)pRoom + pRoom[0x22],
    (int)pRoom + pRoom[0x23],
    (int)pRoom + pRoom[0x24],
    (int)pRoom + pRoom[0x25],
    (int)pRoom + pRoom[0x26],
    (int)pRoom + pRoom[0x27],
    (int)pRoom + pRoom[0x28]);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  pG->Flags_SCENARIO_0_52CC[0] |= SCF_R103_ENTER;
  SceExec(0x14u, r103_BgmStartCheck, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r103_initCesspit, &unk_827AB0, 0, SCE_PRIO_2, 0);
  r103_setSubMissionTarget(8);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_ROOM0, &stru_72E600);
  if ( getRoomEtcRack(6u, (cEmRack **)&ppEm, 1) )
    cEmRack::setRange((cEmRack *)ppEm, 0.0, 3000.0, 0.0, 3000.0);
  SceSetItemEvent(7, 0x92, 0, 0xA, r103_openShelf, r103_openedShelf, aWxyz_0, 0);
  SceSetItemEvent(8, 0x81, 1u, 0xB, r103_openShelf, r103_openedShelf, &aWxyz_0[2], 0);
  SceSetItemEvent(9, 0x83, 2u, 9, r103_openShelf, r103_openedShelf, &aWxyz_0[4], 0);
  if ( (pG->Flags_ITEM_SET_0_528C[0] & ITF_R103_FILE) == 0 )
  {
    espPullCoreKindRet = EspPullCoreKind();
    g_R103_work->espCoreKind_0 = espPullCoreKindRet;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 6u, ESP_CORE_FLAG_NO_SUSPEND, espPullCoreKindRet, 0, 0);
    SceAtDataSet_exec(0x80u, SCE_LEVEL_ANY, 0, r103_getFile, 0, 1u);
  }
  SceAtSetActColor(2u, ACTCOL_DOOR);
}
// 4CB583: variable 'v0' is possibly undefined

//======================================================================
// dynInit_flt_87D138_plusPi_700A50
// FO: 0x006FFE50 | RVA: 0x00700A50 | VA: 0x00B00A50 | address: VERIFIED
// 1.1.0 FO: 0x007011A0 | RVA: 0x00701DA0 | VA: 0x00B01DA0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D138_plusPi_700A50()
{
  flt_87D138 = flt_827AD8 + 3.141592741012573;
}

