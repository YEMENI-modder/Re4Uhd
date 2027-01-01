// st2/r213.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 33 | FO 0x00465B60 .. 0x006FF6F0

#include "bio4.h"

// ---- Globals used only by this file ----
Vec pos = { -14500.0, 0.0, -53000.0 }; // idb | EXE VA 0x00C22CC0 (1.1.0: 0x00C26528) LIKELY
uint8_t R213ChainP[18] =
{
  1u,
  2u,
  3u,
  4u,
  5u,
  6u,
  7u,
  8u,
  9u,
  10u,
  11u,
  12u,
  13u,
  14u,
  15u,
  16u,
  17u,
  18u
};
uint8_t R213ChainUp[18] =
{
  255u,
  1u,
  2u,
  3u,
  4u,
  5u,
  6u,
  7u,
  8u,
  9u,
  10u,
  11u,
  12u,
  13u,
  14u,
  15u,
  16u,
  17u
};
uint8_t R213ChainDp[18] = // EXE VA 0x00C22CF4 (1.1.0: 0x00C2655C) VERIFIED
{
  2u,
  3u,
  4u,
  5u,
  6u,
  7u,
  8u,
  9u,
  10u,
  11u,
  12u,
  13u,
  14u,
  15u,
  16u,
  17u,
  18u,
  255u
};
int NumClothTbl = 18; // weak | EXE VA 0x00C22D08 (1.1.0: 0x00C26570) VERIFIED
float flt_826578 = 1.5707964; // weak | EXE VA 0x00C22D10 (1.1.0: 0x00C26578) VERIFIED
float flt_8265AC = 0.029999999; // weak | EXE VA 0x00C22D44 (1.1.0: 0x00C265AC) VERIFIED
float flt_8265B0 = 0.0049999999; // weak | EXE VA 0x00C22D48 (1.1.0: 0x00C265B0) VERIFIED
float flt_8265B4 = 0.039999999; // weak | EXE VA 0x00C22D4C (1.1.0: 0x00C265B4) VERIFIED
float flt_8265B8 = 0.039999999; // weak | EXE VA 0x00C22D50 (1.1.0: 0x00C265B8) VERIFIED
float flt_8265BC = 0.059999999; // weak | EXE VA 0x00C22D54 (1.1.0: 0x00C265BC) VERIFIED
float flt_8265C0 = 0.07; // weak | EXE VA 0x00C22D58 (1.1.0: 0x00C265C0) VERIFIED
int dword_87C868; // weak | EXE VA 0x00C78FE8 (1.1.0: 0x00C7C868) VERIFIED
R213_WORK_mb *g_R213_work; // EXE VA 0x00C78FEC (1.1.0: 0x00C7C86C) VERIFIED
float flt_87C8DC; // weak | EXE VA 0x00C7905C (1.1.0: 0x00C7C8DC) VERIFIED
TEXBLEND_TBL stru_87C8F8; // idb | EXE VA 0x00C79078 (1.1.0: 0x00C7C8F8) VERIFIED
char byte_87C8FC; // weak | EXE VA 0x00C7907C (1.1.0: 0x00C7C8FC) VERIFIED
char byte_87C8FD; // weak | EXE VA 0x00C7907D (1.1.0: 0x00C7C8FD) VERIFIED

//======================================================================
// R213OpenedBoxTreasure
// FO: 0x00465B60 | RVA: 0x00466760 | VA: 0x00866760 | address: VERIFIED
// 1.1.0 FO: 0x00466DD0 | RVA: 0x004679D0 | VA: 0x008679D0 | code: same
// address taken by: R213Init
//======================================================================
void R213OpenedBoxTreasure(int a1)
{
  switch ( a1 )
  {
    case 0x81:
      OpenBoxMain(OpenBoxUpXM, 1, 0x5B, 0x42, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x84:
      OpenBoxMain(OpenBoxPosZM500, 1, 0x1B, 0x44, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x90:
      OpenBoxMain(OpenBoxPosZM500, 1, 0x1B, 0x45, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
  }
}

//======================================================================
// R213OpenBoxTreasure
// FO: 0x00465BE0 | RVA: 0x004667E0 | VA: 0x008667E0 | address: VERIFIED
// 1.1.0 FO: 0x00466E50 | RVA: 0x00467A50 | VA: 0x00867A50 | code: same
// address taken by: R213Init
//======================================================================
void R213OpenBoxTreasure(int a1)
{
  switch ( a1 )
  {
    case 0x81:
      OpenBoxMain(OpenBoxUpXM, 0, 0x5B, 0x42, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x84:
      OpenBoxMain(OpenBoxPosZM500, 0, 0x1B, 0x44, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x90:
      OpenBoxMain(OpenBoxPosZM500, 0, 0x1B, 0x45, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
  }
}

//======================================================================
// R213EmSet
// FO: 0x00465C60 | RVA: 0x00466860 | VA: 0x00866860 | address: VERIFIED
// 1.1.0 FO: 0x00466ED0 | RVA: 0x00467AD0 | VA: 0x00867AD0 | code: same
// called by: R213Event, R213Init
//======================================================================
void R213EmSet()
{
  if ( pG->languageId_4FA3 )
  {
    cEmWrap::setPtr(&g_R213_work->emWrap_1C, 0xC2, 0xFFFFFFFF, 0);
    cEmWrap::setPtr(&g_R213_work->emWrap_28, 0xC3, 0xFFFFFFFF, 0);
  }
  cEmWrap::setPtr(&g_R213_work->emWrap_34, 0xC4, 0xFFFFFFFF, 0);
  cEmWrap::setPtr(&g_R213_work->emWrap_4C, 0xC6, 0xFFFFFFFF, 0);
  cEmWrap::setPtr(&g_R213_work->emWrap_58, 0xC7, 0xFFFFFFFF, 0);
  cEmWrap::setPtr(&g_R213_work->emWrap_70, 0xC9, 0xFFFFFFFF, 0);
  cEmWrap::setPtr(&g_R213_work->emWrap_7C, 0xCA, 0xFFFFFFFF, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    if ( pG->languageId_4FA3 )
    {
      cEmWrap::setFlag(&g_R213_work->emWrap_1C, 0x20000000);
      cEmWrap::setFlag(&g_R213_work->emWrap_28, 0x20000000);
    }
    cEmWrap::setFlag(&g_R213_work->emWrap_34, 0x20000000);
    cEmWrap::setFlag(&g_R213_work->emWrap_4C, 0x20000000);
    cEmWrap::setFlag(&g_R213_work->emWrap_58, 0x20000000);
    cEmWrap::setFlag(&g_R213_work->emWrap_70, 0x20000000);
    cEmWrap::setFlag(&g_R213_work->emWrap_7C, 0x20000000);
  }
  else
  {
    cEmWrap::setPtr(&g_R213_work->emWrap_40, 0xC5, 0xFFFFFFFF, 0);
    cEmWrap::setPtr(&g_R213_work->emWrap_64, 0xC8, 0xFFFFFFFF, 0);
  }
}

//======================================================================
// r213_StatusSetSwitch
// FO: 0x00465E60 | RVA: 0x00466A60 | VA: 0x00866A60 | address: VERIFIED
// 1.1.0 FO: 0x004670D0 | RVA: 0x00467CD0 | VA: 0x00867CD0 | code: same
// GameCube name: R213StatusSetSwitch
// name: LIKELY (was noxref_467CD0; GameCube st2/r213.cpp)
// called by: nobody found
//======================================================================
void r213_StatusSetSwitch(int a1)
{
  cObjScr *ObjPtr;
  Vec newAng;

  if ( a1 == 1 )
  {
    ObjPtr = SmdGetObjPtr(0x1E);
    if ( ObjPtr )
    {
      newAng.x = 1.5707964;
      newAng.y = ObjPtr->ang_A0.y;
      newAng.z = ObjPtr->ang_A0.z;
      cModel::setAng(ObjPtr, &newAng);
    }
  }
}

//======================================================================
// R213StatusSetChain
// FO: 0x00465ED0 | RVA: 0x00466AD0 | VA: 0x00866AD0 | address: VERIFIED
// 1.1.0 FO: 0x00467140 | RVA: 0x00467D40 | VA: 0x00867D40 | code: same
// called by: R213ChainInit, R213EventSwitchEnd
// call: __fastcall
//======================================================================
void R213StatusSetChain(int a2, int emHit_no, int chain_no, int idx, uint32_t flag_index)
{
  cObjChain *objChain;
  cObjChain *pEm;
  cObjScr *ObjPtr;
  cEmHit *emHit;
  R213_WORK_mb *r213Work;
  cEmHit *emHit2;
  cObjChain *chain;
  Vec pos;
  Vec ang;
  Vec pPos[2];

  pPos[0].x = -19550.0;
  pPos[0].y = 5730.0;
  pPos[0].z = -53900.0;
  pPos[1].x = -19550.0;
  pPos[1].y = 5730.0;
  pPos[1].z = -52100.0;
  switch ( a2 )
  {
    case 0:
      Cloth.Gravity_3C = 50.0;
      Cloth.Rate_40 = 0.80000001;
      Cloth.Num_0 = NumClothTbl;
      Cloth.WindSin_48 = 0.0;
      Cloth.Move_rate_50 = 0.0;
      Cloth.pCloth_4 = R213ChainP;
      Cloth.pLeft_8 = 0;
      Cloth.Stretchy_4C = 0.1;
      Cloth.pRight_C = 0;
      Cloth.pUpLeft_10 = 0;
      Cloth.pUpRight_14 = 0;
      pos.x = 0.0;
      Cloth.pParent_18 = R213ChainUp;
      pos.y = 0.0;
      Cloth.pChild_1C = R213ChainDp;
      pos.z = 0.0;
      Cloth.pMax_28 = 0;
      ang.x = 0.0;
      Cloth.pWindSin_2C = 0;
      ang.y = 0.0;
      Cloth.pWindRate_30 = 0;
      ang.z = 0.0;
      Cloth.pAtset_34 = 0;
      Cloth.pGravity_20 = 0;
      Cloth.pRate_24 = 0;
      Cloth.At_num_38 = 0;
      Cloth.pEm_at_58 = 0;
      Cloth.Bundle_num_44 = 0xC8;
      Cloth.Flag_5C = 0;
      Cloth.pPtbl_54 = 0;
      objChain = SetChain(
             (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
             (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
             &pos,
             &ang);
      pEm = objChain;
      g_R213_work->chain_A0[chain_no] = objChain;
      if ( objChain )
      {
        objChain->setNoSuspend(objChain, 1);
        cObjChain::setChain(pEm, &Cloth);
        PenClothFixSet((cEm *)pEm, &Cloth, 0x10u, &pPos[chain_no]);
      }
      break;
    case 1:
      ObjPtr = SmdGetObjPtr(idx);
      if ( ObjPtr )
      {
        emHit = SetEmHit(
                (uint32_t)pG->pCore_48 + pG->pCore_48[8],
                (uint32_t)pG->pCore_48 + pG->pCore_48[9],
                &ObjPtr->pos_94,
                0,
                1u);
        g_R213_work->emHit_8[emHit_no] = emHit;
        if ( emHit )
        {
          YarareInit(emHit, -300.0, 0.0, 0.0, 500.0, 0.0, 0, 1u);
          emHit->hp_324 = 1;
        }
      }
      break;
    case 2:
    case 3:
      RoomFlagSet_mb(flag_index, pG->curRoomId_4FAC);
      r213Work = g_R213_work;
      emHit2 = g_R213_work->emHit_8[emHit_no];
      if ( emHit2 )
        emHit2->hp_324 = 0;
      chain = r213Work->chain_A0[chain_no];
      if ( chain )
      {
        if ( a2 == 3 )
          chain->be_flag_4 &= ~2u;
        else
          PenClothFixClear((cEm *)chain, &Cloth, 0x10u);
      }
      SmdSetTrans(idx, 0);
      break;
    default:
      return;
  }
}

//======================================================================
// R213ChainAngSet
// FO: 0x00466260 | RVA: 0x00466E60 | VA: 0x00866E60 | address: VERIFIED
// 1.1.0 FO: 0x004674D0 | RVA: 0x004680D0 | VA: 0x008680D0 | code: same
// called by: R213BridgeAngSet
//======================================================================
void R213ChainAngSet(int a1, int idx2, char a3)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjChain *chain;
  cObjScr *scrObj2;
  cParts *PartsPtr;
  float v8;
  float idx;
  Vec a;
  Vec newAng;
  Vec newPos;
  float m[3][4];
  Vec src;
  float v15;
  float v16;
  float v17;

  src.x = -180.0;
  src.y = 5500.0;
  src.z = -900.0;
  v15 = -180.0;
  v16 = 5500.0;
  v17 = 900.0;
  ObjPtr = SmdGetObjPtr(0x3B);
  scrObj = ObjPtr;
  if ( ObjPtr )
  {
    chain = g_R213_work->chain_A0[a1];
    if ( chain )
    {
      RotMatrix(m, &ObjPtr->ang_A0);
      PSMTXMultVec(m, &src + a1, &a);
      PSVECAdd(&a, &scrObj->pos_94, &a);
      cModel::setPos(chain, &a);
      newPos.x = chain->ang_A0.x;
      newPos.y = chain->ang_A0.y;
      v8 = scrObj->ang_A0.z * 0.2199999988079071;
      newPos.z = v8 - 1.570796370506287;
      cModel::setAng(chain, &newPos);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
      {
        scrObj2 = SmdGetObjPtr(idx2);
        if ( scrObj2 )
        {
          PartsPtr = cModel::getPartsPtr(chain, 0x11);
          if ( scrObj2->pos_94.x < (double)PartsPtr->world_70.x || a3 )
          {
            newPos.x = PartsPtr->world_70.x;
            newPos.y = scrObj2->pos_94.y;
            newPos.z = scrObj2->pos_94.z;
            idx = GetXYAngle(&scrObj2->pos_94, &chain->pos_94);
            cModel::setPos(scrObj2, &newPos);
            newAng.x = scrObj2->ang_A0.x;
            newAng.y = scrObj2->ang_A0.y;
            newAng.z = idx;
            cModel::setAng(scrObj2, &newAng);
          }
        }
      }
    }
  }
}

//======================================================================
// R213ChainDamageCheck
// FO: 0x00466490 | RVA: 0x00467090 | VA: 0x00867090 | address: VERIFIED
// 1.1.0 FO: 0x00467700 | RVA: 0x00468300 | VA: 0x00868300 | code: same
// called by: R213BridgeManager
// call: void __usercall R213ChainDamageCheck(int a1@<edi>, int a2, int idx, int emHit_no)
//======================================================================
void R213ChainDamageCheck(int flag_index, int a2, int idx, int emHit_no)
{
  uint16_t curRoomId;
  cEmHit *emHit;
  uint8_t Wep;
  int16_t WepDmVal;
  R213_WORK_mb *r213Work;
  cEmHit *emHit2;
  cEm *chain;
  Vec pPos;
  Vec pAng;
  float v13;
  float v14;
  float v15;
  float v16;
  float v17;
  float v18;

  curRoomId = pG->curRoomId_4FAC;
  if ( flag_index >= 0x20 )
  {
    OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
    MEMORY[0x11111111] = 0;
  }
  if ( ((0x80000000 >> (flag_index & 0x1F))
      & cRoomData::getRoomSavePtr(&RoomData, curRoomId)->save_flg_4[(uint32_t)flag_index >> 5]) == 0 )
  {
    emHit = g_R213_work->emHit_8[emHit_no];
    if ( emHit )
    {
      if ( cEmHit::ckStatus(g_R213_work->emHit_8[emHit_no]) == 1 )
      {
        EmDmBloodSet2(emHit, 1u, 9u, 0, ESP_CORE_FLAG_NONE, 4u);
        Wep = emHit->m_DmgInfo_328.m_Wep_6;
        WepDmVal = 0x64;
        if ( Wep < 0x31u )
          WepDmVal = GetWepDmVal(emHit, Wep, 0);
        emHit->hp_324 -= WepDmVal;
        if ( emHit->hp_324 <= 0 )
        {
          emHit->hp_324 = 0;
          if ( EmGetDmPos(emHit, &pPos, &pAng) )
          {
            SndCall(6u, 0xAu, &emHit->pos_94, 0, 0, 0);
            pAng.x = 0.0;
            pAng.y = 0.0;
            pAng.z = 0.0;
            EstSet_0(0, 0xFFFFFFFF, &pPos, &pAng, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
            v13 = -19550.0;
            v14 = 5730.0;
            v15 = -53900.0;
            v16 = -19550.0;
            v17 = 5730.0;
            v18 = -52100.0;
            RoomFlagSet_mb(flag_index, pG->curRoomId_4FAC);
            r213Work = g_R213_work;
            emHit2 = g_R213_work->emHit_8[emHit_no];
            if ( emHit2 )
              emHit2->hp_324 = 0;
            chain = (cEm *)r213Work->chain_A0[a2];
            if ( chain )
              PenClothFixClear(chain, &Cloth, 0x10u);
            SmdSetTrans(idx, 0);
          }
        }
      }
    }
  }
}

//======================================================================
// R213ChainBreakNumCalc
// FO: 0x004666D0 | RVA: 0x004672D0 | VA: 0x008672D0 | address: VERIFIED
// 1.1.0 FO: 0x00467940 | RVA: 0x00468540 | VA: 0x00868540 | code: same
// called by: R213BridgeInit
//======================================================================
void R213ChainBreakNumCalc()
{
  g_R213_work->chainBreakNum_B4 = 0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
    ++g_R213_work->chainBreakNum_B4;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
    ++g_R213_work->chainBreakNum_B4;
}

//======================================================================
// R213SceBgmCheck
// FO: 0x00466760 | RVA: 0x00467360 | VA: 0x00867360 | address: VERIFIED
// 1.1.0 FO: 0x004679D0 | RVA: 0x004685D0 | VA: 0x008685D0 | code: same
// address taken by: R213Init
//======================================================================
void R213SceBgmCheck()
{
  char i;

  for ( i = 0; ; i = 1 )
  {
    while ( SceCkFindPL(0) != 1 )
    {
      if ( i == 1 )
      {
        SndRoomStrStop(3);
        i = 0;
      }
LABEL_7:
      SceSleep(1u);
    }
    if ( i )
      goto LABEL_7;
    SndRoomStrStart(1u, 0, 1);
    SceSleep(1u);
  }
}

//======================================================================
// R213Event
// FO: 0x004667D0 | RVA: 0x004673D0 | VA: 0x008673D0 | address: VERIFIED
// 1.1.0 FO: 0x00467A40 | RVA: 0x00468640 | VA: 0x00868640 | code: same
// address taken by: R213Init
//======================================================================
void R213Event()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  SceSleep(1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    SceAtSetEnable(2u, 0);
    pG->Flags_SCENARIO_1_52D0[0] |= SCF_R213_ASHLEY_LOST;
    SubCharCtrl(SCC_KILL, 0);
    pG->Flags_STATUS_3_5028[0] &= ~STA_SUB_ASHLEY;
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r213s00.evd", 0x2Du, 0);
    R213EmSet();
  }
}

//======================================================================
// Evt_R213S00_Func
// FO: 0x00466890 | RVA: 0x00467490 | VA: 0x00867490 | address: VERIFIED
// 1.1.0 FO: 0x00467B00 | RVA: 0x00468700 | VA: 0x00868700 | code: same
// address taken by: R213Init
//======================================================================
void Evt_R213S00_Func(Event *pEvent)
{
  Event *event;

  event = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    SetSstAddAreaFlag(0x800u);
    switch ( event->NowCut_A0 )
    {
      case 0:
        SetSstAddAreaFlag(0);
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "em2d00", 0, 0) )
            pEvent->be_flag_4 |= 0x10u;
          EffectEspDelete(ESP_CORE_FLAG_SST|ESP_CORE_FLAG_NO_SUSPEND, 1u, 0, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_SST|ESP_CORE_FLAG_NO_SUSPEND, 1u, 0);
          EffectEfmDelete(ESP_CORE_FLAG_SST|ESP_CORE_FLAG_NO_SUSPEND, 1u, 0);
          if ( g_R213_work->texRenderMgr_0 )
          {
            EffectEspDelete((ESP_CORE_FLG)(g_R213_work->texRenderMgr_0->m_Core_flg_2A | 1), 2u, 0, 0);
            EffectEspgenDelete((ESP_CORE_FLG)(g_R213_work->texRenderMgr_0->m_Core_flg_2A | 1), 2u, 0);
            EffectEfmDelete((ESP_CORE_FLG)(g_R213_work->texRenderMgr_0->m_Core_flg_2A | 1), 2u, 0);
          }
          Flags_STOP_SetBit(SPF_ESP_AREA_IDX);
        }
        goto LABEL_15;
      case 1:
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          EffectEspDelete(ESP_CORE_FLAG_SST|ESP_CORE_FLAG_NO_SUSPEND, 1u, 0, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_SST|ESP_CORE_FLAG_NO_SUSPEND, 1u, 0);
          EffectEfmDelete(ESP_CORE_FLAG_SST|ESP_CORE_FLAG_NO_SUSPEND, 1u, 0);
          if ( g_R213_work->texRenderMgr_0 )
          {
            EffectEspDelete((ESP_CORE_FLG)(g_R213_work->texRenderMgr_0->m_Core_flg_2A | 1), 2u, 0, 0);
            EffectEspgenDelete((ESP_CORE_FLG)(g_R213_work->texRenderMgr_0->m_Core_flg_2A | 1), 2u, 0);
            EffectEfmDelete((ESP_CORE_FLG)(g_R213_work->texRenderMgr_0->m_Core_flg_2A | 1), 2u, 0);
          }
          Flags_STATUS_UnsetBit(STA_EVENT_IDX);
          SstSet(1u, 0xFFFFu, ESP_CORE_KIND_SST, 0, 0x2Fu, 0);
          if ( g_R213_work->texRenderMgr_0 )
            EstSet_0(
              0,
              0xFFFFFFFF,
              0,
              0,
              1u,
              0,
              (ESP_CORE_FLG)(g_R213_work->texRenderMgr_0->m_Core_flg_2A | 1),
              2u,
              0,
              0);
          Flags_STATUS_SetBit(STA_EVENT_IDX);
          Flags_STOP_UnsetBit(SPF_ESP_AREA_IDX);
        }
        break;
      case 4:
        SetSstAddAreaFlag(0);
        break;
      case 6:
LABEL_15:
        SetNearClipDist(200.0);
        break;
      default:
        return;
    }
  }
  else if ( pEvent->FuncType_F0 == 2 )
  {
    EffectEspDelete(ESP_CORE_FLAG_SST|ESP_CORE_FLAG_NO_SUSPEND, 1u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_SST|ESP_CORE_FLAG_NO_SUSPEND, 1u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_SST|ESP_CORE_FLAG_NO_SUSPEND, 1u, 0);
    if ( g_R213_work->texRenderMgr_0 )
    {
      EffectEspDelete((ESP_CORE_FLG)(g_R213_work->texRenderMgr_0->m_Core_flg_2A | 1), 2u, 0, 0);
      EffectEspgenDelete((ESP_CORE_FLG)(g_R213_work->texRenderMgr_0->m_Core_flg_2A | 1), 2u, 0);
      EffectEfmDelete((ESP_CORE_FLG)(g_R213_work->texRenderMgr_0->m_Core_flg_2A | 1), 2u, 0);
    }
    pG->Flags_STATUS_0_501C[0] &= ~STA_EVENT;
    SstSet(1u, 0xFFFFu, ESP_CORE_KIND_SST, 0, 0x2Fu, 0);
    if ( g_R213_work->texRenderMgr_0 )
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(g_R213_work->texRenderMgr_0->m_Core_flg_2A | 1), 2u, 0, 0);
    pG->Flags_STATUS_0_501C[0] |= STA_EVENT;
    pG->Flags_STOP_0_170 &= ~SPF_ESP_AREA;
    SetSstAddAreaFlag(0x800u);
  }
}

//======================================================================
// R213ChainInit
// FO: 0x00466CE0 | RVA: 0x004678E0 | VA: 0x008678E0 | address: VERIFIED
// 1.1.0 FO: 0x00467F50 | RVA: 0x00468B50 | VA: 0x00868B50 | code: same
// called by: R213BridgeInit
// call: void __usercall R213ChainInit(int emHit_no@<ecx>, uint32_t a2@<esi>, int chain_no, int idx)
//======================================================================
void R213ChainInit(int emHit_no, uint32_t flag_index, int chain_no, int idx)
{
  uint16_t curRoomId;
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;
  R213_WORK_mb *r213Work;
  cEmHit *emHit;
  cEm *chain;
  R213_WORK_mb *r213Work2;
  cEmHit *emHit2;
  cObjChain *chain2;
  uint32_t v14;
  uint16_t curRoomId2;
  WORD curRoomId3;

  R213StatusSetChain(0, emHit_no, chain_no, idx, v14);
  curRoomId = pG->curRoomId_4FAC;
  if ( (int)flag_index >= 0x20 )
  {
    OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
    MEMORY[0x11111111] = 0;
  }
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, curRoomId);
  curRoomId2 = pG->curRoomId_4FAC;
  if ( ((0x80000000 >> (flag_index & 0x1F)) & RoomSavePtr->save_flg_4[flag_index >> 5]) != 0 )
  {
    roomSave = cRoomData::getRoomSavePtr(&RoomData, curRoomId2);
    curRoomId3 = pG->curRoomId_4FAC;
    if ( (roomSave->save_flg_4[0] & 0x1000000) != 0 )
    {
      RoomFlagSet_mb(flag_index, curRoomId3);
      r213Work2 = g_R213_work;
      emHit2 = g_R213_work->emHit_8[emHit_no];
      if ( emHit2 )
        emHit2->hp_324 = 0;
      chain2 = r213Work2->chain_A0[chain_no];
      if ( chain2 )
        chain2->be_flag_4 &= ~2u;
    }
    else
    {
      RoomFlagSet_mb(flag_index, curRoomId3);
      r213Work = g_R213_work;
      emHit = g_R213_work->emHit_8[emHit_no];
      if ( emHit )
        emHit->hp_324 = 0;
      chain = (cEm *)r213Work->chain_A0[chain_no];
      if ( chain )
        PenClothFixClear(chain, &Cloth, 0x10u);
    }
    SmdSetTrans(idx, 0);
  }
  else if ( (cRoomData::getRoomSavePtr(&RoomData, curRoomId2)->save_flg_4[0] & 0x40000000) != 0 )
  {
    R213StatusSetChain(1, emHit_no, chain_no, idx, flag_index);
  }
}
// 468B71: variable 'v14' is possibly undefined

//======================================================================
// R213BridgeAngSet
// FO: 0x00466EF0 | RVA: 0x00467AF0 | VA: 0x00867AF0 | address: VERIFIED
// 1.1.0 FO: 0x00468160 | RVA: 0x00468D60 | VA: 0x00868D60 | code: same
// called by: R213BridgeAngMove, R213BridgeInit, R213EventBridgeDownEnd, R213EventChainBreakEnd, R213EventSwitchEnd, R213StatusSetBridge
//======================================================================
void R213BridgeAngSet(float a1)
{
  cObjScr *ObjPtr;
  Vec *p_ang;
  cSat *satPtr;
  float v4;
  Vec newAng;

  if ( a1 > 1.570796370506287 )
    a1 = 1.5707964;
  v4 = 3.141592741012573 * 0.0 / 180.0;
  if ( v4 > (double)a1 )
    a1 = 3.141592741012573 * 0.0 / 180.0;
  ObjPtr = SmdGetObjPtr(0x3B);
  if ( ObjPtr )
  {
    newAng.x = ObjPtr->ang_A0.x;
    p_ang = &ObjPtr->ang_A0;
    newAng.y = ObjPtr->ang_A0.y;
    newAng.z = a1 * -1.0;
    cModel::setAng(ObjPtr, &newAng);
    satPtr = g_R213_work->satPtr_9C;
    if ( satPtr )
      cSat::setCoord(satPtr, &pos, p_ang);
  }
  R213ChainAngSet(0, 0x40, 0);
  R213ChainAngSet(1, 0x41, 0);
}

//======================================================================
// R213SuBreakModel
// FO: 0x00467000 | RVA: 0x00467C00 | VA: 0x00867C00 | address: VERIFIED
// 1.1.0 FO: 0x00468270 | RVA: 0x00468E70 | VA: 0x00868E70 | code: same
// called by: R213EventSuBreakEnd, R213SuInit
//======================================================================
void R213SuBreakModel()
{
  R213_WORK_mb *r213Work;
  cSat *satPtr;
  cSat *satPtr2;

  SmdSetTrans(0x11, 0);
  SmdSetTrans(0x12, 0);
  SceAtSetEnable(0x87u, 1);
  SceAtSetEnable(0x88u, 1);
  SceAtSetEnable(0x89u, 1);
  SceAtSetEnable(0x8Au, 1);
  SceAtSetEnable(0x8Bu, 1);
  SceAtSetEnable(0x8Cu, 1);
  SceAtSetEnable(0x8Du, 1);
  SceAtSetEnable(0x8Eu, 1);
  r213Work = g_R213_work;
  satPtr = g_R213_work->satPtr_88;
  if ( satPtr )
    satPtr->m_Flag_2A &= ~4u;
  satPtr2 = r213Work->satPtr_94;
  if ( satPtr2 )
    satPtr2->m_Flag_2A &= ~4u;
  if ( pG->languageId_4FA3 )
  {
    cEmWrap::setFlag(&r213Work->emWrap_1C, 0x20000000);
    cEmWrap::setFlag(&g_R213_work->emWrap_28, 0x20000000);
    r213Work = g_R213_work;
  }
  cEmWrap::setFlag(&r213Work->emWrap_34, 0x20000000);
  cEmWrap::setFlag(&g_R213_work->emWrap_4C, 0x20000000);
  cEmWrap::setFlag(&g_R213_work->emWrap_58, 0x20000000);
  cEmWrap::setFlag(&g_R213_work->emWrap_70, 0x20000000);
  cEmWrap::setFlag(&g_R213_work->emWrap_7C, 0x20000000);
  cEmWrap::setFlag(&g_R213_work->emWrap_40, 0x20000000);
  cEmWrap::setFlag(&g_R213_work->emWrap_64, 0x20000000);
  cEmWrap::setHp(&g_R213_work->emWrap_40, 0);
  cEmWrap::setHp(&g_R213_work->emWrap_64, 0);
}

//======================================================================
// R213EventSuBreakEnd
// FO: 0x004671D0 | RVA: 0x00467DD0 | VA: 0x00867DD0 | address: VERIFIED
// 1.1.0 FO: 0x00468440 | RVA: 0x00469040 | VA: 0x00869040 | code: same
// called by: R213EventSuBreakMain
//======================================================================
void R213EventSuBreakEnd()
{
  SndStrReq_0(g_R213_work->SndHandleId_B8, 8, 0, 0);
  R213SuBreakModel();
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R213StatusSetBridge
// FO: 0x00467250 | RVA: 0x00467E50 | VA: 0x00867E50 | address: VERIFIED
// 1.1.0 FO: 0x004684C0 | RVA: 0x004690C0 | VA: 0x008690C0 | code: same
// called by: nobody found
// call: void __usercall R213StatusSetBridge(int a1@<ecx>, int a2@<edx>)
//======================================================================
void R213StatusSetBridge(int a1, int a2)
{
  R213_WORK_mb *r213Work;
  cSat *satPtr;
  cSat *satPtr2;
  double v5;
  ROOM_SAVE_DATA *RoomSavePtr;
  cSat *satPtr3;
  cSat *satPtr4;

  if ( a2 == 2 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x8000000u;
    r213Work = g_R213_work;
    satPtr3 = g_R213_work->satPtr_8C;
    if ( satPtr3 )
      satPtr3->m_Flag_2A &= ~4u;
    satPtr4 = r213Work->satPtr_90;
    if ( satPtr4 )
      satPtr4->m_Flag_2A |= 4u;
    v5 = 1.5707964;
  }
  else
  {
    r213Work = g_R213_work;
    satPtr = g_R213_work->satPtr_8C;
    if ( satPtr )
      satPtr->m_Flag_2A |= 4u;
    satPtr2 = r213Work->satPtr_90;
    if ( satPtr2 )
      satPtr2->m_Flag_2A &= ~4u;
    if ( a2 )
    {
      if ( a2 != 1 )
        goto LABEL_17;
      v5 = (double)(int)r213Work->chainBreakNum_B4 * 0.001745329326569974 + 0.7853981852531433;
    }
    else
    {
      v5 = 0.34906587;
    }
  }
  r213Work->bridgeAng_A8 = v5;
LABEL_17:
  r213Work->curBridgeAng_mb_AC = r213Work->bridgeAng_A8;
  R213BridgeAngSet(r213Work->bridgeAng_A8);
}
// 469151: conditional instruction was optimized away because edx.4>=3u

//======================================================================
// R213BridgeAngMove
// FO: 0x00467340 | RVA: 0x00467F40 | VA: 0x00867F40 | address: VERIFIED
// 1.1.0 FO: 0x004685B0 | RVA: 0x004691B0 | VA: 0x008691B0 | code: same
// called by: R213EventBridgeDownMain, R213EventChainBreakMove, R213EventSwitchMain
//======================================================================
void R213BridgeAngMove(float a1, char a2)
{
  R213_WORK_mb *r213Work;
  float *p_curBridgeAng_mb;
  float *p_bridgeAng;
  GLOBAL_WK *game;
  double v6;
  GLOBAL_WK *game2;
  float v8;
  float v9;
  float v10;
  float v11;

  r213Work = g_R213_work;
  p_curBridgeAng_mb = &g_R213_work->curBridgeAng_mb_AC;
  if ( a1 >= (double)g_R213_work->curBridgeAng_mb_AC )
  {
    *p_curBridgeAng_mb = a1;
    p_bridgeAng = &r213Work->bridgeAng_A8;
    v9 = 0.5;
    v11 = 2.0;
    if ( *p_curBridgeAng_mb > (double)*p_bridgeAng )
    {
      do
      {
        game = pG;
        *p_bridgeAng = 3.141592741012573 * v9 / 180.0 * pG->deltaTime_70 + *p_bridgeAng;
        v9 = v9 + game->deltaTime_70 * 0.05000000074505806;
        if ( *p_curBridgeAng_mb <= (double)*p_bridgeAng )
          *p_bridgeAng = *p_curBridgeAng_mb;
        R213BridgeAngSet(*p_bridgeAng);
        SceSleep(1u);
        p_bridgeAng = &g_R213_work->bridgeAng_A8;
        p_curBridgeAng_mb = &g_R213_work->curBridgeAng_mb_AC;
      }
      while ( g_R213_work->curBridgeAng_mb_AC > (double)g_R213_work->bridgeAng_A8 );
    }
    if ( a2 == 1 )
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xDu, ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
    v6 = 0.0;
    game2 = pG;
    while ( 1 )
    {
      v10 = v6;
      if ( v10 >= 10.0 )
        break;
      v11 = v11 - game2->deltaTime_70 * 0.2000000029802322;
      if ( v11 < 0.1000000014901161 )
        v11 = 0.1;
      v8 = fRand1_1() * v11 * 3.141592741012573 / 180.0 + g_R213_work->bridgeAng_A8;
      R213BridgeAngSet(v8);
      SceSleep(1u);
      game2 = pG;
      v6 = pG->deltaTime_70 + v10;
    }
    R213BridgeAngSet(g_R213_work->bridgeAng_A8);
  }
}

//======================================================================
// R213EventSwitchEnd
// FO: 0x00467540 | RVA: 0x00468140 | VA: 0x00868140 | address: VERIFIED
// 1.1.0 FO: 0x004687B0 | RVA: 0x004693B0 | VA: 0x008693B0 | code: same
// called by: R213EventSwitchMain
//======================================================================
void R213EventSwitchEnd()
{
  cObjScr *ObjPtr;
  ROOM_SAVE_DATA *RoomSavePtr;
  R213_WORK_mb *r213Work;
  cSat *satPtr;
  cSat *satPtr2;
  float v5;
  Vec newAng;

  ObjPtr = SmdGetObjPtr(0x1E);
  if ( ObjPtr )
  {
    newAng.x = 1.5707964;
    newAng.y = ObjPtr->ang_A0.y;
    newAng.z = ObjPtr->ang_A0.z;
    cModel::setAng(ObjPtr, &newAng);
  }
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x800000u;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
    R213StatusSetChain(1, 1, 0, 0x40, 3u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
    R213StatusSetChain(1, 2, 1, 0x41, 4u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
  {
    r213Work = g_R213_work;
    satPtr = g_R213_work->satPtr_8C;
    if ( satPtr )
      satPtr->m_Flag_2A |= 4u;
    satPtr2 = r213Work->satPtr_90;
    if ( satPtr2 )
      satPtr2->m_Flag_2A &= ~4u;
    v5 = (double)(int)r213Work->chainBreakNum_B4 * 0.001745329326569974 + 0.7853981852531433;
    r213Work->bridgeAng_A8 = v5;
    r213Work->curBridgeAng_mb_AC = v5;
    R213BridgeAngSet(v5);
  }
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// R213EventBridgeDownEnd
// FO: 0x00467730 | RVA: 0x00468330 | VA: 0x00868330 | address: VERIFIED
// 1.1.0 FO: 0x004689A0 | RVA: 0x004695A0 | VA: 0x008695A0 | code: same
// called by: R213EventBridgeDownMain
//======================================================================
void R213EventBridgeDownEnd()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  R213_WORK_mb *r213Work;
  cSat *satPtr;
  cSat *satPtr2;
  ROOM_SAVE_DATA *roomSave;
  R213_WORK_mb *r213Work2;
  cEmHit *emHit;
  cObjChain *chain;
  ROOM_SAVE_DATA *roomSave2;
  R213_WORK_mb *r213Work3;
  cEmHit *emHit2;
  cObjChain *chain2;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x8000000u;
  r213Work = g_R213_work;
  satPtr = g_R213_work->satPtr_8C;
  if ( satPtr )
    satPtr->m_Flag_2A &= ~4u;
  satPtr2 = r213Work->satPtr_90;
  if ( satPtr2 )
    satPtr2->m_Flag_2A |= 4u;
  r213Work->bridgeAng_A8 = 1.5707964;
  r213Work->curBridgeAng_mb_AC = 1.5707964;
  R213BridgeAngSet(1.5707964);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 7u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 7u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 7u, 0);
  roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  roomSave->save_flg_4[0] |= 0x10000000u;
  r213Work2 = g_R213_work;
  emHit = g_R213_work->emHit_8[1];
  if ( emHit )
    emHit->hp_324 = 0;
  chain = r213Work2->chain_A0[0];
  if ( chain )
    chain->be_flag_4 &= ~2u;
  SmdSetTrans(0x40, 0);
  roomSave2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  roomSave2->save_flg_4[0] |= 0x8000000u;
  r213Work3 = g_R213_work;
  emHit2 = g_R213_work->emHit_8[2];
  if ( emHit2 )
    emHit2->hp_324 = 0;
  chain2 = r213Work3->chain_A0[1];
  if ( chain2 )
    chain2->be_flag_4 &= ~2u;
  SmdSetTrans(0x41, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// R213EventSuBreakMain
// FO: 0x00467950 | RVA: 0x00468550 | VA: 0x00868550 | address: VERIFIED
// 1.1.0 FO: 0x00468BC0 | RVA: 0x004697C0 | VA: 0x008697C0 | code: same
// address taken by: R213SuMove
//======================================================================
void R213EventSuBreakMain()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cEmHit *emHit;
  double i;
  float i2;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x20000000u;
    SceEventStart(1);
    emHit = g_R213_work->emHit_8[0];
    if ( emHit )
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, 2u, emHit, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 2u, emHit);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 2u, emHit);
    }
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    SmdSetTrans(0x11, 0);
    SmdSetTrans(0x12, 0);
    SceSetEventCancel(1, R213EventSuBreakEnd, 0, 0xFFFFFFFF, 1);
    g_R213_work->SndHandleId_B8 = SndStrPlayBlock(1, 4, 0.0);
    CameraControl::CutCall(&CamCtrl, 5);
    for ( i = 0.0; ; i = pG->deltaTime_70 + i2 )
    {
      i2 = i;
      if ( i2 >= 210.0 )
        break;
      SceSleep(1u);
    }
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    R213EventSuBreakEnd();
  }
}

//======================================================================
// R213EventSwitchMain
// FO: 0x00467B10 | RVA: 0x00468710 | VA: 0x00868710 | address: VERIFIED
// 1.1.0 FO: 0x00468D80 | RVA: 0x00469980 | VA: 0x00869980 | code: same
// address taken by: R213BridgeInit
//======================================================================
void R213EventSwitchMain()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *ObjPtr;
  cModel *model;
  cObjScr *scrObj;
  ROOM_SAVE_DATA *roomSave;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  Vec *p_pos;
  float v8;
  Vec newAng;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    SceEventStart(1);
    CameraControl::CutCall(&CamCtrl, 3);
    SceSleep(0xAu);
    SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    if ( SceMesGetSelection() == 1 )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x40000000u;
      SceAtSetEnable(4u, 0);
      SceSetEventCancel(1, R213EventSwitchEnd, 0, 0xFFFFFFFF, 1);
      ObjPtr = SmdGetObjPtr(0x1E);
      model = ObjPtr;
      if ( ObjPtr )
      {
        SndCall(6u, 0, &ObjPtr->pos_94, 0, 0, 0);
        newAng.x = pG->deltaTime_70 * 0.06981317202250163 + model->ang_A0.x;
        newAng.y = model->ang_A0.y;
        newAng.z = model->ang_A0.z;
        cModel::setAng(model, &newAng);
        while ( model->ang_A0.x < 1.570796370506287 )
        {
          SceSleep(1u);
          newAng.x = pG->deltaTime_70 * 0.06981317202250163 + model->ang_A0.x;
          newAng.y = model->ang_A0.y;
          newAng.z = model->ang_A0.z;
          cModel::setAng(model, &newAng);
        }
        newAng.x = 1.5707964;
        newAng.y = model->ang_A0.y;
        newAng.z = model->ang_A0.z;
        cModel::setAng(model, &newAng);
      }
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
      {
        CameraControl::CutCall(&CamCtrl, 4);
        SceSleep(0xAu);
        scrObj = SmdGetObjPtr(0x3B);
        if ( scrObj )
          SndCall(6u, 7u, &scrObj->pos_94, 0, 0, 0);
        R213BridgeAngMove(0.78539819, 1);
        SceSleep(0x14u);
        CameraControl::CutCall(&CamCtrl, 7);
        SceSleep(0xAu);
        roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        roomSave->save_flg_4[0] |= 0x800000u;
        scrObj2 = SmdGetObjPtr(0x40);
        EstSet_0(0, 0xFFFFFFFF, &scrObj2->pos_94, &scrObj2->ang_A0, 1u, 0xCu, ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
        scrObj3 = SmdGetObjPtr(0x41);
        p_pos = &scrObj3->pos_94;
        EstSet_0(0, 0xFFFFFFFF, &scrObj3->pos_94, &scrObj3->ang_A0, 1u, 0xCu, ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
        SndCall(6u, 8u, p_pos, 0, 0, 0);
        v8 = g_R213_work->bridgeAng_A8 + 0.001745329326569974;
        R213BridgeAngMove(v8, 0);
        while ( !CameraControl::IsMotionEnd(&CamCtrl) )
          SceSleep(1u);
        SceSleep(0x14u);
      }
      SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
      R213EventSwitchEnd();
    }
    else
    {
      CameraControl::Comeback(&CamCtrl, 0);
      SceEventEnd(0);
    }
  }
}

//======================================================================
// R213EventBridgeDownMain
// FO: 0x00467F50 | RVA: 0x00468B50 | VA: 0x00868B50 | address: VERIFIED
// 1.1.0 FO: 0x004691C0 | RVA: 0x00469DC0 | VA: 0x00869DC0 | code: same
// address taken by: R213EventChainBreakEnd
//======================================================================
void R213EventBridgeDownMain()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *ObjPtr;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x1000000u;
    SceEventStart(1);
    SceSetEventCancel(1, R213EventBridgeDownEnd, 0, 0xFFFFFFFF, 1);
    CameraControl::CutCall(&CamCtrl, 6);
    ObjPtr = SmdGetObjPtr(0x3B);
    if ( ObjPtr )
      SndCall(6u, 9u, &ObjPtr->pos_94, 0, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xFu, ESP_CORE_FLAG_NO_SUSPEND, 7u, 0, 0);
    R213BridgeAngMove(1.5707964, 0);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSleep(0x14u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    R213EventBridgeDownEnd();
  }
}

//======================================================================
// R213SuMove
// FO: 0x004680A0 | RVA: 0x00468CA0 | VA: 0x00868CA0 | address: VERIFIED
// 1.1.0 FO: 0x00469310 | RVA: 0x00469F10 | VA: 0x00869F10 | code: same
// address taken by: R213SuInit
//======================================================================
void R213SuMove()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  float *v2;
  double v3;
  GLOBAL_WK *game;
  cEmHit *emHit;
  uint8_t Wep;
  int v7;
  int WepDmVal;
  float *v9;
  float v10;
  float v11;
  float v12;
  float sinRet;
  float v14;
  int WepDmVal2;
  float v16;
  float v17;
  int v18;
  float sinRet2;
  float cosRet;
  float v21;
  Vec pAng;
  Vec pPos;

  ObjPtr = SmdGetObjPtr(0x11);
  scrObj = SmdGetObjPtr(0x12);
  v2 = (float *)scrObj;
  v9 = (float *)scrObj;
  if ( ObjPtr && scrObj )
  {
    v3 = 0.0;
    ObjPtr->be_flag_4 |= 0x20u;
    v10 = 0.0;
    scrObj->be_flag_4 |= 0x20u;
    v11 = 0.0;
    v12 = 0.0;
    v17 = 0.0;
    while ( 1 )
    {
      game = pG;
      v17 = v17 - pG->deltaTime_70;
      if ( v3 >= v17 )
      {
        v18 = Rnd() % 0x14 + 0x3C;
        v17 = (float)v18;
        if ( v18 > 1 )
          v17 = 1.0 - pG->deltaTime_70 + v17;
        SndCall(6u, 3u, &ObjPtr->pos_94, 0, 0, 0);
        game = pG;
      }
      v10 = game->deltaTime_70 * flt_8265C0 + v10;
      v11 = game->deltaTime_70 * flt_8265BC + v11;
      v12 = game->deltaTime_70 * flt_8265B8 + v12;
      sinRet2 = sin(v10);
      v16 = sinRet2 * flt_8265B4 + 1.0;
      ObjPtr->scale_AC.x = v16;
      cosRet = cos(v11);
      v21 = cosRet * flt_8265B0 + 1.0;
      ObjPtr->scale_AC.y = v21;
      sinRet = sin(v12);
      v14 = sinRet * flt_8265AC + 1.0;
      ObjPtr->scale_AC.z = v14;
      v2[0x2B] = v16;
      v2[0x2C] = v21;
      v2[0x2D] = v14;
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
      {
        emHit = g_R213_work->emHit_8[0];
        if ( emHit )
        {
          if ( cEmHit::ckStatus(g_R213_work->emHit_8[0]) == 1 )
          {
            switch ( emHit->m_DmgInfo_328.m_Wep_6 )
            {
              case 0xB:
              case 0xC:
              case 0x1B:
              case 0x27:
                EmDmBloodSet2(emHit, 1u, 0x10u, 0, ESP_CORE_FLAG_NONE, 2u);
                break;
              default:
                EmDmBloodSet2(emHit, 1u, 6u, 0, ESP_CORE_FLAG_NONE, 2u);
                break;
            }
            if ( EmGetDmPos(emHit, &pPos, &pAng) )
              SndCall(6u, 0xBu, &pPos, 0, 0, 0);
            Wep = emHit->m_DmgInfo_328.m_Wep_6;
            LOWORD(v7) = 0x64;
            if ( Wep < 0x31u )
            {
              WepDmVal = GetWepDmVal(emHit, Wep, 0);
              LOWORD(v7) = WepDmVal;
              WepDmVal2 = WepDmVal;
              if ( GetWepSizeGroup(emHit->m_DmgInfo_328.m_Wep_6) == PL_WEP_SIZE_SMALL )
                v7 = (int64_t)((double)WepDmVal2 * 0.6399999856948853);
            }
            emHit->hp_324 -= v7;
            if ( emHit->hp_324 <= 0 )
            {
              emHit->hp_324 = 0;
              SceExec(0x14u, R213EventSuBreakMain, 0, 0, SCE_PRIO_2, 0);
              return;
            }
            v2 = v9;
          }
        }
      }
      SceSleep(1u);
      v3 = 0.0;
    }
  }
}

//======================================================================
// R213EventChainBreakEnd
// FO: 0x00468460 | RVA: 0x00469060 | VA: 0x00869060 | address: VERIFIED
// 1.1.0 FO: 0x004696D0 | RVA: 0x0046A2D0 | VA: 0x0086A2D0 | code: same
// called by: R213EventChainBreakMove
//======================================================================
void R213EventChainBreakEnd()
{
  R213_WORK_mb *r213Work;
  cSat *satPtr;
  cSat *satPtr2;
  float v3;

  r213Work = g_R213_work;
  satPtr = g_R213_work->satPtr_8C;
  if ( satPtr )
    satPtr->m_Flag_2A |= 4u;
  satPtr2 = r213Work->satPtr_90;
  if ( satPtr2 )
    satPtr2->m_Flag_2A &= ~4u;
  v3 = (double)(int)r213Work->chainBreakNum_B4 * 0.001745329326569974 + 0.7853981852531433;
  r213Work->bridgeAng_A8 = v3;
  r213Work->curBridgeAng_mb_AC = v3;
  R213BridgeAngSet(v3);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
  {
    SceExec(0x14u, R213EventBridgeDownMain, 0, 0, SCE_PRIO_2, 0);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// R213SuInit
// FO: 0x00468560 | RVA: 0x00469160 | VA: 0x00869160 | address: VERIFIED
// 1.1.0 FO: 0x004697D0 | RVA: 0x0046A3D0 | VA: 0x0086A3D0 | code: same
// called by: R213Init
//======================================================================
void R213SuInit()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cModelInfo *pModelInfo;
  cObjScr *scrObj2;
  cEmHit *emHit;
  cEm *pEm;

  g_R213_work->texRenderMgr_0 = 0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    R213SuBreakModel();
  }
  else
  {
    SceAtSetEnable(0x87u, 0);
    SceAtSetEnable(0x88u, 0);
    SceAtSetEnable(0x89u, 0);
    SceAtSetEnable(0x8Au, 0);
    SceAtSetEnable(0x8Bu, 0);
    SceAtSetEnable(0x8Cu, 0);
    SceAtSetEnable(0x8Du, 0);
    SceAtSetEnable(0x8Eu, 0);
    if ( GetTexRenderMgr(&g_R213_work->texRenderMgr_0) )
    {
      *(uint16_t *)&stru_87C8F8.num_0 = 1;
      byte_87C8FC = 0xF7;
      byte_87C8FD = g_R213_work->texRenderMgr_0->m_Tex_no_28;
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(g_R213_work->texRenderMgr_0->m_Core_flg_2A | 1), 2u, 0, 0);
    }
    else
    {
      cLog::err_nullsubver(0, 0, "R213Init() : Manager alloc failed!!");
    }
    ObjPtr = SmdGetObjPtr(0x12);
    scrObj = ObjPtr;
    if ( ObjPtr )
    {
      cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_87C8F8);
      cModelInfo::setBlendRatio(scrObj->pModelInfo_15C, 0xFFu);
      pModelInfo = scrObj->pModelInfo_15C;
      *(uint16_t *)&scrObj->Shader_type_136 = 0xF01;
      scrObj->Refract_ratio_138 = 0xB4;
      cModelInfo::setSpecular(pModelInfo, 0xFFu, 0xFFu, 0xFFu);
    }
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    SceExec(0x14u, R213SuMove, 0, 0, SCE_PRIO_2, 0);
    scrObj2 = SmdGetObjPtr(0x12);
    if ( scrObj2 )
    {
      emHit = SetEmHit(
             (uint32_t)pG->pCore_48 + pG->pCore_48[8],
             (uint32_t)pG->pCore_48 + pG->pCore_48[9],
             &scrObj2->pos_94,
             0,
             1u);
      pEm = emHit;
      g_R213_work->emHit_8[0] = emHit;
      if ( emHit )
      {
        dword_87C868 = (int)&emHit->Be_flg_408;
        YarareInit(emHit, 0.0, -9000.0, 0.0, 6000.0, 15000.0, 0, 0x81u);
        YarareAdd(pEm, (YARARE_INFO *)(dword_87C868 + 0x1C), 200.0, -12000.0, 600.0, 5000.0, 0.0, 0, 0x81u);
        YarareAdd(pEm, (YARARE_INFO *)(dword_87C868 + 0x50), 100.0, -15000.0, 800.0, 3700.0, 0.0, 0, 0x81u);
        YarareAdd(pEm, (YARARE_INFO *)(dword_87C868 + 0x84), 300.0, -17500.0, 500.0, 2900.0, 0.0, 0, 0x81u);
        YarareAdd(pEm, (YARARE_INFO *)(dword_87C868 + 0xB8), 500.0, -20000.0, 300.0, 1800.0, 0.0, 0, 0x81u);
        pEm->hp_324 = 0x1770;
      }
    }
  }
}

//======================================================================
// R213EventChainBreakMove
// FO: 0x00468990 | RVA: 0x00469590 | VA: 0x00869590 | address: VERIFIED
// 1.1.0 FO: 0x00469C00 | RVA: 0x0046A800 | VA: 0x0086A800 | code: same
// address taken by: R213BridgeManager
//======================================================================
void R213EventChainBreakMove(void *a1)
{
  SceEventStart(1);
  SceSetEventCancel(1, R213EventChainBreakEnd, 0, 0xFFFFFFFF, 1);
  if ( a1 )
    CameraControl::CutCall(&CamCtrl, 8);
  else
    CameraControl::CutCall(&CamCtrl, 7);
  R213BridgeAngMove(g_R213_work->bridgeChainBreakAngle_mb_B0, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSleep(0xAu);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R213EventChainBreakEnd();
}

//======================================================================
// R213BridgeManager
// FO: 0x00468A50 | RVA: 0x00469650 | VA: 0x00869650 | address: VERIFIED
// 1.1.0 FO: 0x00469CC0 | RVA: 0x0046A8C0 | VA: 0x0086A8C0 | code: same
// address taken by: R213BridgeInit
//======================================================================
void R213BridgeManager()
{
  uint32_t chainBreakNum;
  bool flag;
  R213_WORK_mb *r213Work;
  BOOL param2;
  int v4;
  bool flag2;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
  {
    while ( 1 )
    {
      chainBreakNum = g_R213_work->chainBreakNum_B4;
      cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      flag2 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0;
      R213ChainDamageCheck(3, 0, 0x40, 1);
      R213ChainDamageCheck(4, 1, 0x41, 2);
      g_R213_work->chainBreakNum_B4 = 0;
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
        ++g_R213_work->chainBreakNum_B4;
      flag = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0;
      r213Work = g_R213_work;
      if ( !flag )
        ++g_R213_work->chainBreakNum_B4;
      v4 = r213Work->chainBreakNum_B4 - chainBreakNum;
      if ( v4 > 0 )
      {
        param2 = 0;
        r213Work->bridgeChainBreakAngle_mb_B0 = (double)v4 * 0.001745329326569974 + r213Work->bridgeAng_A8;
        cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
          param2 = !flag2;
        SceExec(0x14u, R213EventChainBreakMove, (void *)param2, 0, SCE_PRIO_2, 0);
      }
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0
        && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
      {
        break;
      }
      SceSleep(1u);
    }
  }
}

//======================================================================
// R213BridgeInit
// FO: 0x00468CD0 | RVA: 0x004698D0 | VA: 0x008698D0 | address: VERIFIED
// 1.1.0 FO: 0x00469F40 | RVA: 0x0046AB40 | VA: 0x0086AB40 | code: same
// called by: R213Init
//======================================================================
void R213BridgeInit()
{
  cObjScr *ObjPtr;
  ROOM_SAVE_DATA *roomSave;
  R213_WORK_mb *r213Work;
  bool flag;
  cSat *satPtr;
  cSat *satPtr2;
  double v6;
  cSat *satPtr3;
  ROOM_SAVE_DATA *RoomSavePtr;
  cSat *satPtr4;
  cSat *satPtr5;
  float v11;
  float v12;
  Vec newAng;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    ObjPtr = SmdGetObjPtr(0x1E);
    if ( ObjPtr )
    {
      newAng.x = 1.5707964;
      newAng.y = ObjPtr->ang_A0.y;
      newAng.z = ObjPtr->ang_A0.z;
      cModel::setAng(ObjPtr, &newAng);
    }
  }
  else
  {
    SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, R213EventSwitchMain, 0, 1u);
  }
  R213ChainInit(1, 3u, 0, 0x40);
  R213ChainInit(2, 4u, 1, 0x41);
  R213ChainBreakNumCalc();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x8000000u;
    r213Work = g_R213_work;
    satPtr4 = g_R213_work->satPtr_8C;
    if ( satPtr4 )
      satPtr4->m_Flag_2A &= ~4u;
    satPtr5 = r213Work->satPtr_90;
    if ( satPtr5 )
      satPtr5->m_Flag_2A |= 4u;
    v6 = 1.5707964;
  }
  else
  {
    SceExec(0x14u, R213BridgeManager, 0, 0, SCE_PRIO_2, 0);
    roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    r213Work = g_R213_work;
    flag = (roomSave->save_flg_4[0] & 0x40000000) == 0;
    satPtr = g_R213_work->satPtr_8C;
    if ( flag )
    {
      if ( satPtr )
        satPtr->m_Flag_2A |= 4u;
      satPtr2 = r213Work->satPtr_90;
      if ( satPtr2 )
        satPtr2->m_Flag_2A &= ~4u;
      v6 = 0.34906587;
    }
    else
    {
      if ( satPtr )
        satPtr->m_Flag_2A |= 4u;
      satPtr3 = r213Work->satPtr_90;
      if ( satPtr3 )
        satPtr3->m_Flag_2A &= ~4u;
      v12 = (double)(int)r213Work->chainBreakNum_B4 * 0.001745329326569974 + 0.7853981852531433;
      v6 = v12;
    }
  }
  r213Work->bridgeAng_A8 = v6;
  r213Work->curBridgeAng_mb_AC = v6;
  v11 = v6;
  R213BridgeAngSet(v11);
}

//======================================================================
// R213Init
// FO: 0x00468F10 | RVA: 0x00469B10 | VA: 0x00869B10 | address: VERIFIED
// 1.1.0 FO: 0x0046A180 | RVA: 0x0046AD80 | VA: 0x0086AD80 | code: same
// called by: R213SuInit, R238SuInit
// address taken by: prologSt2
//======================================================================
void R213Init()
{
  R213_WORK_mb *r213Work;
  cEm *pDoor;
  cEm *ppEm;
  Vec pAng;
  Vec pPos;

  r213Work = (R213_WORK_mb *)mem_calloc(0xBCu, 0, 0, 1, 0xDu);
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  g_R213_work = r213Work;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  r213Work->satPtr_88 = 0;
  r213Work->satPtr_94 = 0;
  r213Work->satPtr_8C = 0;
  r213Work->field_98 = 0;
  r213Work->satPtr_90 = 0;
  r213Work->satPtr_9C = 0;
  g_R213_work->satPtr_88 = cSatMgr::create(
                             &SatMgr,
                             (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                             0,
                             &pPos,
                             &pAng,
                             1u);
  g_R213_work->satPtr_94 = cSatMgr::create(
                             &EatMgr,
                             (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                             0,
                             &pPos,
                             &pAng,
                             1u);
  g_R213_work->satPtr_8C = cSatMgr::create(
                             &SatMgr,
                             (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                             0,
                             &pPos,
                             &pAng,
                             2u);
  g_R213_work->satPtr_90 = cSatMgr::create(
                             &SatMgr,
                             (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                             0,
                             &pPos,
                             &pAng,
                             3u);
  g_R213_work->satPtr_9C = cSatMgr::create(
                             &EatMgr,
                             (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                             0,
                             &pos,
                             &::pAng,
                             2u);
  EventMgr::SetFunc(&EvtMgr, "evt_r213s00_func", Evt_R213S00_Func);
  if ( getRoomEtcDoor(0x22u, (cEmDoor **)&ppEm, 1) && getRoomEtcDoor(0x23u, (cEmDoor **)&pDoor, 1) )
    cEmDoor::setDoor((cEmDoor *)ppEm, (cEmDoor *)pDoor);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    SceAtSetEnable(2u, 0);
    R213EmSet();
  }
  else
  {
    SceAtSetEnable(2u, 1);
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, R213Event, 0, 1u);
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r213s00.evd", 0x2Du, 0, EvtReadNoBlock, 0);
  }
  R213SuInit();
  SceSetItemEvent(0xA, 0x81, 9u, 9, R213OpenBoxTreasure, R213OpenedBoxTreasure, (void *)0x81, 0);
  SceSetItemEvent(0xB, 0x84, 0xAu, 0xC, R213OpenBoxTreasure, R213OpenedBoxTreasure, (void *)0x84, 0);
  SceSetItemEvent(0xC, 0x90, 0xBu, 0xD, R213OpenBoxTreasure, R213OpenedBoxTreasure, (void *)0x90, 0);
  R213BridgeInit();
  SceExec(0x14u, R213SceBgmCheck, 0, 0, SCE_PRIO_2, 0);
  SetSstAddAreaFlag(0x800u);
}

//======================================================================
// cEmWrap_SetPosAng
// FO: 0x00469250 | RVA: 0x00469E50 | VA: 0x00869E50 | address: VERIFIED
// 1.1.0 FO: 0x0046A4C0 | RVA: 0x0046B0C0 | VA: 0x0086B0C0 | code: same
// called by: nobody found
//======================================================================
// 敌人包装器：设置位置和Y轴角度
void __thiscall cEmWrap_SetPosAng(cEmWrap *emWrap, Vec *position, float y_angle)
{
  Vec angle_vector; // [esp+4h] [ebp-10h] BYREF

  cEmWrap::setPos(emWrap, position);
  angle_vector.x = 0.0;
  angle_vector.y = y_angle;
  angle_vector.z = 0.0;
  cEmWrap::setAng(emWrap, &angle_vector);
}

//======================================================================
// new
// FO: 0x004692B0 | RVA: 0x00469EB0 | VA: 0x00869EB0 | address: VERIFIED
// 1.1.0 FO: 0x0046A520 | RVA: 0x0046B120 | VA: 0x0086B120 | code: same
//======================================================================
void *operator new(uint32_t a1, void *a2)
{
  return a2;
}

//======================================================================
// new
// FO: 0x004692C0 | RVA: 0x00469EC0 | VA: 0x00869EC0 | address: VERIFIED
// 1.1.0 FO: 0x0046A530 | RVA: 0x0046B130 | VA: 0x0086B130 | code: same
//======================================================================
void *operator new(uint32_t a1, void *a2)
{
  return a2;
}

//======================================================================
// dynInit_flt_87C8DC_plusPi_7002F0
// FO: 0x006FF6F0 | RVA: 0x007002F0 | VA: 0x00B002F0 | address: VERIFIED
// 1.1.0 FO: 0x00700A40 | RVA: 0x00701640 | VA: 0x00B01640 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C8DC_plusPi_7002F0()
{
  flt_87C8DC = flt_826578 + 3.141592741012573;
}

