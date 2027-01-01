// st1/r135.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x005AAF00 .. 0x00701CE0

#include "bio4.h"

// ---- Globals used only by this file ----
MERCHANT_INFO info = // EXE VA 0x00C2ADCC (1.1.0: 0x00C2E63C) LIKELY
{
  0u,
  '\xF6',
  '\xF6',
  '\xF6',
  '\xF6',
  10000,
  '\x05',
  '\n',
  '\n',
  '\n',
  '\x14',
  '\x1E',
  'F',
  '\x1E',
  '\n'
}; // idb
float flt_82E658 = 1.5707964; // weak | EXE VA 0x00C2ADE8 (1.1.0: 0x00C2E658) VERIFIED
R135_WORK_mb *g_R135_work; // EXE VA 0x01279F54 (1.1.0: 0x0127D7D4) LIKELY
int dword_E7D7D8; // weak | EXE VA 0x01279F58 (1.1.0: 0x0127D7D8) VERIFIED
float flt_E7D7DC; // weak | EXE VA 0x01279F5C (1.1.0: 0x0127D7DC) VERIFIED

//======================================================================
// r135_eventInit_mb
// FO: 0x005AAF00 | RVA: 0x005ABB00 | VA: 0x009ABB00 | address: VERIFIED
// 1.1.0 FO: 0x005AC320 | RVA: 0x005ACF20 | VA: 0x009ACF20 | code: same
// called by: R135Init
//======================================================================
MODULE_DAT *r135_eventInit_mb()
{
  char *nameChangeRet;
  cDataUnit *dataUnit;
  char *nameChangeRet2;
  cDataUnit *dataUnit2;
  cDataUnit *dataUnit_r11cs00;
  MODULE_DAT *result;

  nameChangeRet = EventMgr::NameChange(&EvtMgr, "evd/r11cs00.evd");
  dataUnit = cDataCtrl::setData(&DC, nameChangeRet);
  g_R135_work->dataUnit_r11cs00_30 = dataUnit;
  cDataUnit::setCommand(dataUnit, CMND_ARAM_LOAD, 0, 0);
  nameChangeRet2 = EventMgr::NameChange(&EvtMgr, "evd/r11cs10.evd");
  dataUnit2 = cDataCtrl::setData(&DC, nameChangeRet2);
  dataUnit_r11cs00 = g_R135_work->dataUnit_r11cs00_30;
  g_R135_work->dataUnit_r11cs10_34 = dataUnit2;
  EmReadSearch(0x13u, 0, dataUnit_r11cs00->m_size_24);
  EmReadSearch(3u, 0, 0x120000u);
  pG->Flags_STATUS_3_5028[0] |= STA_SUB_ASHLEY;
  SubCharInit(1u, &pPL->pos_94, pPL->ang_A0.y);
  SubCharCtrl(SCC_CHASE, 0);
  result = SearchEmModule(3u);
  g_R135_work->emModule_0x3_0 = result;
  return result;
}

//======================================================================
// r135_EventBesiegedStart_mb
// FO: 0x005AAFF0 | RVA: 0x005ABBF0 | VA: 0x009ABBF0 | address: VERIFIED
// 1.1.0 FO: 0x005AC410 | RVA: 0x005AD010 | VA: 0x009AD010 | code: same
// address taken by: R135Init
//======================================================================
void r135_EventBesiegedStart_mb()
{
  R135_WORK_mb *r135Work;
  cEm *em_0xC8;
  MODULE_DAT *moduleDat;
  cPlayer *player;
  char *nameChangeRet;
  cEm *ppEm;
  GXColor v6;
  GXColor e_col;
  Vec ang;
  Vec pos;
  Vec newAng;
  Vec newPos;

  e_col = (GXColor)0xFF000000;
  v6 = 0;
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  pG->Flags_SCENARIO_0_52CC[0] |= SCF_R11C_BESIEGED_EVENT;
  pG->Flags_KEY_LOCK_1_52F0[0] &= ~KYF_ST1_23;
  r135Work = g_R135_work;
  pG->Flags_ROOM_0_174[0] |= 0x40000000u;
  EffectEspDelete(ESP_CORE_FLAG_NONE, r135Work->espCoreKind_F4[0], 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R135_work->espCoreKind_F4[0], 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R135_work->espCoreKind_F4[0], 0);
  SceSleep(4u);
  SceEventStart(0);
  if ( pSUB )
  {
    cEmMgr::destroy(&EmMgr, pSUB);
    pG->Flags_STATUS_3_5028[0] &= ~STA_SUB_ASHLEY;
  }
  if ( getRoomEtcDoor(0xAu, (cEmDoor **)&ppEm, 1) )
  {
    ppEm->setNoSuspend(ppEm, 0);
    cEmDoor::setCloseLock((cEmDoor *)ppEm);
  }
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  while ( !cDataUnit::waitLoadOk(g_R135_work->dataUnit_r11cs00_30) )
    ;
  em_0xC8 = g_R135_work->em_0xC8_3C;
  if ( em_0xC8 && (em_0xC8->be_flag_4 & 0x201) == 1 )
    cEmMgr::destroy(&EmMgr, g_R135_work->em_0xC8_3C);
  SceSleep(2u);
  InitModule(g_R135_work->emModule_0x3_0);
  moduleDat = SearchEmModule(0x13u);
  if ( g_R135_work->dataUnit_r11cs00_30->m_size_24 <= moduleDat->DataSize_8C )
  {
    nameChangeRet = EventMgr::NameChange(&EvtMgr, "evd/r11cs00.evd");
    __GXLoadImagePack(((uint8_t)((nameChangeRet[4] == 0x73) + 0xD) << 0x18) + 0x11C000, 0);
    MemorySwap(moduleDat->pData_84, g_R135_work->dataUnit_r11cs00_30->m_addr_10, g_R135_work->dataUnit_r11cs00_30->m_size_24);
    EventMgr::SetEvt(&EvtMgr, (EvdHead *)moduleDat->pData_84, 0);
    SceSleep(2u);
    SceSleep(2u);
    while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
      SceSleep(1u);
    v6 = (GXColor)0xFF000000;
    e_col = 0;
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    MemorySwap(moduleDat->pData_84, g_R135_work->dataUnit_r11cs00_30->m_addr_10, g_R135_work->dataUnit_r11cs00_30->m_size_24);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "r11c_Event00 data size over");
    newPos.x = 109264.0;
    newPos.y = 4.0;
    newPos.z = -50575.0;
    player = pPL;
    cModel::setPos(pPL, &newPos);
    newAng.x = 0.0;
    newAng.y = 1.11;
    newAng.z = 0.0;
    cModel::setAng(player, &newAng);
  }
  GXCommandQueue_EnqueueCmd(0xD11C000);
  GXCommandQueue_EnqueueCmd(0xE11C000);
  cDataUnit::setCommand(g_R135_work->dataUnit_r11cs00_30, CMND_DEL_DATA, 0, 0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  SceEventEnd(0);
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  MovDemoSet(0);
  SceAtExecRoomJump(0x51Fu, &pos, &ang, 0, 2);
}

//======================================================================
// r135_ThunderMove_mb
// FO: 0x005AB410 | RVA: 0x005AC010 | VA: 0x009AC010 | address: VERIFIED
// 1.1.0 FO: 0x005AC830 | RVA: 0x005AD430 | VA: 0x009AD430 | code: same
// address taken by: R135Init
//======================================================================
void r135_ThunderMove_mb()
{
  int v0;
  int v1;
  float v2;

  SceSleep(1u);
  v2 = 0.0;
  while ( 1 )
  {
    while ( (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
    {
      if ( v2 <= 0.0 )
      {
        if ( EffGetAreaState(3u) )
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xCu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
        else
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
        SceSndCallThunder();
        v0 = 5 * (Rnd() % 0x1E) + 0x5A;
        v2 = (float)v0;
        if ( v0 > 1 )
          v2 = 1.0 - pG->deltaTime_70 + v2;
      }
      v2 = v2 - pG->deltaTime_70;
      SceSleep(1u);
    }
    v1 = 5 * (Rnd() % 0x1E) + 0x5A;
    v2 = (float)v1;
    if ( v1 > 1 )
      v2 = 1.0 - pG->deltaTime_70 + v2;
    SceSleep(1u);
  }
}

//======================================================================
// noxref_5AD570
// FO: 0x005AB550 | RVA: 0x005AC150 | VA: 0x009AC150 | address: VERIFIED
// 1.1.0 FO: 0x005AC970 | RVA: 0x005AD570 | VA: 0x009AD570 | code: same
// called by: nobody found
//======================================================================
cObjScr *noxref_5AD570()
{
  cObjScr *ObjPtr;
  cObjScr *result;

  ObjPtr = SmdGetObjPtr(0x33);
  result = SmdGetObjPtr(0x34);
  if ( ObjPtr )
  {
    if ( result )
    {
      ObjPtr->pos_94.y = ObjPtr->pos_94.y + 3600.0;
      result->pos_94.y = result->pos_94.y + 3600.0;
    }
  }
  return result;
}

//======================================================================
// Evt_R11CS00_Func_R135
// FO: 0x005AB5A0 | RVA: 0x005AC1A0 | VA: 0x009AC1A0 | address: VERIFIED
// 1.1.0 FO: 0x005AC9C0 | RVA: 0x005AD5C0 | VA: 0x009AD5C0 | code: same
// address taken by: R135Init
//======================================================================
void Evt_R11CS00_Func_R135(Event *pEvent)
{
  uint32_t FuncType;
  uint32_t v2;
  cSmdWork *WorkPtr;
  cObjScr *ObjPtr;
  cModel *model;
  int NowCut;
  int v7;
  cObjScr *scrObj;
  cObjScr *pMod2;
  cObj18 *pMod;
  float NowFrame;
  Vec newPos;
  Vec newAng;

  newPos.x = 0.0;
  FuncType = pEvent->FuncType_F0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  newAng.x = 0.0;
  newAng.y = 0.0;
  newAng.z = 0.0;
  if ( FuncType )
  {
    v2 = FuncType - 1;
    if ( v2 )
    {
      if ( v2 == 1 )
      {
        SmdSetTrans(0x3F, 1);
        WorkPtr = SmdGetWorkPtr(0x3F);
        ObjPtr = SmdGetObjPtr(0x3F);
        model = ObjPtr;
        if ( ObjPtr )
        {
          if ( WorkPtr )
          {
            cModel::setPos(ObjPtr, &WorkPtr->Pos_0);
            cModel::setAng(model, &WorkPtr->Ang_C);
          }
        }
        setRoomEtcDisp(0, 1, 1);
        setRoomEtcDisp(0x16u, 1, 1);
        setRoomEtcDisp(0xFu, 1, 1);
        setRoomEtcDisp(0xAu, 1, 1);
      }
    }
    else
    {
      NowCut = pEvent->NowCut_A0;
      if ( NowCut )
      {
        v7 = NowCut - 0x13;
        if ( v7 )
        {
          if ( v7 == 1 )
            setRoomEtcDisp(0, 1, 1);
        }
        else
        {
          setRoomEtcDisp(0, 0, 1);
        }
      }
      else
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
        {
          EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
          EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xDu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
          scrObj = SmdGetObjPtr(0x3F);
          pMod2 = scrObj;
          if ( scrObj )
          {
            Event::SetMod(pEvent, "scr0000", (uint32_t)scrObj, 5u, 0, 2u, 0);
            pMod2->be_flag_4 |= 0x12u;
            cModel::setPos(pMod2, &newPos);
            cModel::setAng(pMod2, &newAng);
            pMod2->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, pMod2);
          }
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "et1700", 0, 0) )
          {
            Obj18CmfOn(pMod, EvtCmfTransNoCtr);
            pMod->be_flag_4 |= 2u;
          }
        }
        NowFrame = pEvent->NowFrame_98;
        if ( NowFrame >= 2.0 && !dword_E7D7D8 )
        {
          FadeSet_0(1, 7u, 0);
          dword_E7D7D8 = 1;
        }
      }
    }
  }
  else
  {
    setRoomEtcDisp(0x16u, 0, 1);
    setRoomEtcDisp(0xFu, 0, 1);
    setRoomEtcDisp(0xAu, 0, 1);
  }
}

//======================================================================
// Evt_R11CS10_Func_R135
// FO: 0x005AB890 | RVA: 0x005AC490 | VA: 0x009AC490 | address: VERIFIED
// 1.1.0 FO: 0x005ACCB0 | RVA: 0x005AD8B0 | VA: 0x009AD8B0 | code: same
// address taken by: R135Init
//======================================================================
void Evt_R11CS10_Func_R135(Event *pEvent)
{
  uint32_t FuncType;
  uint32_t v2;
  cObjScr *ObjPtr;

  FuncType = pEvent->FuncType_F0;
  if ( FuncType )
  {
    v2 = FuncType - 1;
    if ( v2 )
    {
      if ( v2 == 1 )
      {
        setRoomEtcDisp(0xAu, 1, 1);
        setRoomEtcDisp(0, 1, 1);
        LadderEventTrans(1);
      }
    }
    else if ( pEvent->NowCut_A0 == 8 )
    {
      setRoomEtcDisp(0, 0, 1);
    }
  }
  else
  {
    LadderEventTrans(0);
    setRoomEtcDisp(0xAu, 0, 1);
    ObjPtr = SmdGetObjPtr(0x3F);
    if ( ObjPtr )
      ObjPtr->be_flag_4 &= ~2u;
  }
}

//======================================================================
// Evt_R11CS20_Func_R135
// FO: 0x005AB930 | RVA: 0x005AC530 | VA: 0x009AC530 | address: VERIFIED
// 1.1.0 FO: 0x005ACD50 | RVA: 0x005AD950 | VA: 0x009AD950 | code: same
// address taken by: R135Init
//======================================================================
void Evt_R11CS20_Func_R135(Event *pEvent)
{
  Event *event;
  uint32_t FuncType;
  uint32_t v3;
  cEm *ppEm;

  event = pEvent;
  FuncType = pEvent->FuncType_F0;
  if ( !FuncType )
  {
    if ( getRoomEtcDoor(0xAu, (cEmDoor **)&ppEm, 1) )
      ppEm->setNoSuspend(ppEm, 1);
LABEL_29:
    setRoomEtcDisp(0xAu, 1, 1);
    return;
  }
  v3 = FuncType - 1;
  if ( v3 )
  {
    if ( v3 != 1 )
      return;
    if ( getRoomEtcDoor(0xAu, (cEmDoor **)&ppEm, 1) )
    {
      ppEm->setNoSuspend(ppEm, 0);
      setRoomEtcDisp(0xAu, 1, 1);
      return;
    }
    goto LABEL_29;
  }
  switch ( pEvent->NowCut_A0 )
  {
    case 0:
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0) )
          TexRenderModSet(
            (cModel *)pEvent,
            6u,
            g_R135_work->texBlendTbl_50,
            g_R135_work->texRenderMgr_4C,
            0,
            1,
            1,
            1,
            1.0);
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0400", 0, 0) )
          TexRenderModSet(
            (cModel *)pEvent,
            3u,
            g_R135_work->texBlendTbl_50,
            g_R135_work->texRenderMgr_4C,
            0,
            1,
            1,
            1,
            1.0);
      }
      pEvent = (Event *)LODWORD(event->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        EffectEspDelete((ESP_CORE_FLG)(g_R135_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R135_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R135_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EstSet_0(
          0,
          0xFFFFFFFF,
          0,
          0,
          1u,
          0xEu,
          (ESP_CORE_FLG)(g_R135_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001),
          0,
          0,
          0);
      }
      break;
    case 1:
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        EffectEspDelete((ESP_CORE_FLG)(g_R135_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R135_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R135_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EstSet_0(
          0,
          0xFFFFFFFF,
          0,
          0,
          1u,
          0xFu,
          (ESP_CORE_FLG)(g_R135_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001),
          0,
          0,
          0);
      }
      break;
    case 2:
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        EffectEspDelete((ESP_CORE_FLG)(g_R135_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R135_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R135_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EstSet_0(
          0,
          0xFFFFFFFF,
          0,
          0,
          1u,
          0x10u,
          (ESP_CORE_FLG)(g_R135_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001),
          0,
          0,
          0);
      }
      break;
    case 3:
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        EffectEspDelete((ESP_CORE_FLG)(g_R135_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R135_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R135_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EstSet_0(
          0,
          0xFFFFFFFF,
          0,
          0,
          1u,
          0x11u,
          (ESP_CORE_FLG)(g_R135_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001),
          0,
          0,
          0);
      }
      break;
    case 4:
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        EffectEspDelete((ESP_CORE_FLG)(g_R135_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R135_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R135_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EstSet_0(
          0,
          0xFFFFFFFF,
          0,
          0,
          1u,
          0x12u,
          (ESP_CORE_FLG)(g_R135_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001),
          0,
          0,
          0);
      }
      break;
    case 5:
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        EffectEspDelete((ESP_CORE_FLG)(g_R135_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R135_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R135_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EstSet_0(
          0,
          0xFFFFFFFF,
          0,
          0,
          1u,
          0x13u,
          (ESP_CORE_FLG)(g_R135_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001),
          0,
          0,
          0);
      }
      break;
    case 6:
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        EffectEspDelete((ESP_CORE_FLG)(g_R135_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R135_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R135_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EstSet_0(
          0,
          0xFFFFFFFF,
          0,
          0,
          1u,
          0x14u,
          (ESP_CORE_FLG)(g_R135_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001),
          0,
          0,
          0);
      }
      break;
    default:
      return;
  }
}

//======================================================================
// R135Init
// FO: 0x005AC050 | RVA: 0x005ACC50 | VA: 0x009ACC50 | address: VERIFIED
// 1.1.0 FO: 0x005AD470 | RVA: 0x005AE070 | VA: 0x009AE070 | code: same
// address taken by: prologSt1
//======================================================================
void R135Init()
{
  GLOBAL_WK *game;
  cObjLadder *objLadder;
  cObjLadder *objLadder2;
  cObjLadder *objLadder3;
  cObjLadder *objLadder4;
  cObjLadder *objLadder5;
  cObjLadder *objLadder6;
  cObjLadder *objLadder7;
  cObjLadder *objLadder8;
  char curEmListNumber;
  cEm *em;
  R135_WORK_mb *r135Work;
  uint8_t espPullCoreKindRet;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  R135_WORK_mb *r135Work2;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  uint32_t EtcAddr;
  uint32_t etcAddr;
  uint32_t addr;
  cEm *ppEm;
  Vec newAng;
  Vec newPos;

  dword_E7D7D8 = 0;
  g_R135_work = (R135_WORK_mb *)mem_calloc(0x108u, 0, 0, 1, 0xDu);
  SceExec(0x14u, r135_ThunderMove_mb, 0, 0, SCE_PRIO_2, 0);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
  game = pG;
  if ( pG->plCostume_4FC9 != 4 )
  {
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0, 0x23u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
    game = pG;
  }
  game->Flags_STATUS_1_5020[0] |= STA_ROOM_RAIN;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  getRoomEtcLadder(6u, g_R135_work->objLadder_D0, 1);
  getRoomEtcLadder(7u, &g_R135_work->objLadder_D0[1], 1);
  getRoomEtcLadder(8u, &g_R135_work->objLadder_D0[2], 1);
  getRoomEtcLadder(9u, &g_R135_work->objLadder_D0[3], 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
    {
      objLadder6 = g_R135_work->objLadder_D0[0];
      if ( objLadder6 )
        cObjLadder::setDowned(objLadder6);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) == 0 )
    {
      objLadder7 = g_R135_work->objLadder_D0[1];
      if ( objLadder7 )
        cObjLadder::setDowned(objLadder7);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) == 0 )
    {
      objLadder8 = g_R135_work->objLadder_D0[2];
      if ( objLadder8 )
        cObjLadder::setDowned(objLadder8);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
    {
      objLadder5 = g_R135_work->objLadder_D0[3];
      if ( objLadder5 )
        goto LABEL_23;
    }
  }
  else
  {
    objLadder = g_R135_work->objLadder_D0[0];
    if ( objLadder )
    {
      cObjLadder::setOff(objLadder);
      cObjLadder::setDowned(g_R135_work->objLadder_D0[0]);
    }
    objLadder2 = g_R135_work->objLadder_D0[1];
    if ( objLadder2 )
    {
      cObjLadder::setOff(objLadder2);
      cObjLadder::setDowned(g_R135_work->objLadder_D0[1]);
    }
    objLadder3 = g_R135_work->objLadder_D0[2];
    if ( objLadder3 )
    {
      cObjLadder::setOff(objLadder3);
      cObjLadder::setDowned(g_R135_work->objLadder_D0[2]);
    }
    objLadder4 = g_R135_work->objLadder_D0[3];
    if ( objLadder4 )
    {
      cObjLadder::setOff(objLadder4);
      objLadder5 = g_R135_work->objLadder_D0[3];
LABEL_23:
      cObjLadder::setDowned(objLadder5);
    }
  }
  if ( getRoomEtcRack(0, (cEmRack **)&ppEm, 1) )
    cEmRack::setRange((cEmRack *)ppEm, 0.0, 0.0, 0.0, 10000.0);
  if ( getRoomEtcRack(1u, (cEmRack **)&ppEm, 1) )
    cEmRack::setRange((cEmRack *)ppEm, 0.0, 10000.0, 0.0, 10000.0);
  if ( getRoomEtcRack(2u, (cEmRack **)&ppEm, 1) )
    cEmRack::setRange((cEmRack *)ppEm, 0.0, 10000.0, 0.0, 10000.0);
  SceExec(0x14u, r135_EventBesiegedStart_mb, 0, 0, SCE_PRIO_2, 0);
  r135_eventInit_mb();
  curEmListNumber = pG->curEmListNumber_4FB3;
  if ( curEmListNumber < 0 || (pG->Em_flg_502C[curEmListNumber][6] & 0x800000) == 0 )
  {
    em = EmSetFromList2(0xC8u, 0);
    g_R135_work->em_0xC8_3C = em;
    if ( em )
    {
      newPos.x = 62402.0;
      newPos.y = -0.33000001;
      newPos.z = -58554.0;
      cModel::setPos(em, &newPos);
      newAng.x = 0.0;
      newAng.y = -2.86535;
      newAng.z = 0.0;
      cModel::setAng(em, &newAng);
    }
  }
  r135Work = g_R135_work;
  espPullCoreKindRet = EspPullCoreKind();
  r135Work->espCoreKind_F4[0] = espPullCoreKindRet;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, espPullCoreKindRet, 0, 0);
  ObjPtr = SmdGetObjPtr(0x33);
  scrObj = SmdGetObjPtr(0x34);
  if ( ObjPtr && scrObj )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    scrObj->be_flag_4 |= 0x20u;
    r135Work2 = g_R135_work;
    g_R135_work->unk_objYPos_E0 = ObjPtr->pos_94.y;
    r135Work2->field_E4 = scrObj->pos_94.y;
    g_R135_work->espCoreKind_F4[1] = EspPullCoreKind();
    g_R135_work->espCoreKind_F4[2] = EspPullCoreKind();
  }
  scrObj2 = SmdGetObjPtr(0x33);
  scrObj3 = SmdGetObjPtr(0x34);
  if ( scrObj2 && scrObj3 )
  {
    scrObj2->pos_94.y = scrObj2->pos_94.y + 3600.0;
    scrObj3->pos_94.y = scrObj3->pos_94.y + 3600.0;
  }
  EventMgr::SetFunc(&EvtMgr, "evt_r11cs00_func", Evt_R11CS00_Func_R135);
  EventMgr::SetFunc(&EvtMgr, "evt_r11cs10_func", Evt_R11CS10_Func_R135);
  EventMgr::SetFunc(&EvtMgr, "evt_r11cs20_func", Evt_R11CS20_Func_R135);
  if ( EtcGetDasAddr(0x14u, &addr) )
  {
    EtcAddr = GetEtcAddr(addr, "et1400.bin");
    etcAddr = GetEtcAddr(addr, "et1400.tpl");
    RoomEfmRegist_0(EtcAddr, etcAddr, 0x6Fu);
  }
  FlrAtSetDefVal(0, 0, 3u);
  if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R11C_BESIEGED_EVENT) == 0 && !cRoomData::checkPassed(&RoomData, pG->curRoomId_4FAC, 0) )
  {
    levelDataAdd(merchantData, level_null, 0);
    stockDataAdd(merchantData, stock_r11c, 0);
  }
  MerchantCharacter::setChar(&merchantChar, &info, merchantData, g_item_price_tbl, g_item_price_tbl, level_price);
  TexRenderInit(&g_R135_work->texRenderMgr_4C, 0, (RTX_REPTYPE)2);
  CameraControl::AreaOnOff(&CamCtrl, 1, 0, 0);
}

//======================================================================
// dynInit_flt_E7D7DC_plusPi_7028E0
// FO: 0x00701CE0 | RVA: 0x007028E0 | VA: 0x00B028E0 | address: VERIFIED
// 1.1.0 FO: 0x00703030 | RVA: 0x00703C30 | VA: 0x00B03C30 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D7DC_plusPi_7028E0()
{
  flt_E7D7DC = flt_82E658 + 3.141592741012573;
}

