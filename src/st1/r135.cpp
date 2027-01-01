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
  char *v0; // eax
  cDataUnit *v1; // eax
  char *v2; // eax
  cDataUnit *v3; // eax
  cDataUnit *dataUnit_r11cs00_30; // edx
  MODULE_DAT *result; // eax

  v0 = EventMgr::NameChange(&EvtMgr, "evd/r11cs00.evd");
  v1 = cDataCtrl::setData(&DC, v0);
  g_R135_work->dataUnit_r11cs00_30 = v1;
  cDataUnit::setCommand(v1, CMND_ARAM_LOAD, 0, 0);
  v2 = EventMgr::NameChange(&EvtMgr, "evd/r11cs10.evd");
  v3 = cDataCtrl::setData(&DC, v2);
  dataUnit_r11cs00_30 = g_R135_work->dataUnit_r11cs00_30;
  g_R135_work->dataUnit_r11cs10_34 = v3;
  EmReadSearch(0x13u, 0, dataUnit_r11cs00_30->m_size_24);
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
void __cdecl r135_EventBesiegedStart_mb()
{
  R135_WORK_mb *v0; // edx
  cEm *em_0xC8_3C; // eax
  MODULE_DAT *v2; // esi
  cPlayer *v3; // esi
  char *v4; // eax
  cEm *ppEm; // [esp+8h] [ebp-40h] BYREF
  GXColor v6; // [esp+Ch] [ebp-3Ch]
  GXColor e_col; // [esp+10h] [ebp-38h]
  Vec ang; // [esp+14h] [ebp-34h] BYREF
  Vec pos; // [esp+20h] [ebp-28h] BYREF
  Vec newAng; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec newPos; // [esp+38h] [ebp-10h] BYREF

  e_col = (GXColor)0xFF000000;
  v6 = 0;
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  pG->Flags_SCENARIO_0_52CC[0] |= SCF_R11C_BESIEGED_EVENT;
  pG->Flags_KEY_LOCK_1_52F0[0] &= ~KYF_ST1_23;
  v0 = g_R135_work;
  pG->Flags_ROOM_0_174[0] |= 0x40000000u;
  EffectEspDelete(ESP_CORE_FLAG_NONE, v0->espCoreKind_F4[0], 0, 0);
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
  em_0xC8_3C = g_R135_work->em_0xC8_3C;
  if ( em_0xC8_3C && (em_0xC8_3C->be_flag_4 & 0x201) == 1 )
    cEmMgr::destroy(&EmMgr, g_R135_work->em_0xC8_3C);
  SceSleep(2u);
  InitModule(g_R135_work->emModule_0x3_0);
  v2 = SearchEmModule(0x13u);
  if ( g_R135_work->dataUnit_r11cs00_30->m_size_24 <= v2->DataSize_8C )
  {
    v4 = EventMgr::NameChange(&EvtMgr, "evd/r11cs00.evd");
    __GXLoadImagePack(((unsigned __int8)((v4[4] == 0x73) + 0xD) << 0x18) + 0x11C000, 0);
    MemorySwap(v2->pData_84, g_R135_work->dataUnit_r11cs00_30->m_addr_10, g_R135_work->dataUnit_r11cs00_30->m_size_24);
    EventMgr::SetEvt(&EvtMgr, (EvdHead *)v2->pData_84, 0);
    SceSleep(2u);
    SceSleep(2u);
    while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
      SceSleep(1u);
    v6 = (GXColor)0xFF000000;
    e_col = 0;
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    MemorySwap(v2->pData_84, g_R135_work->dataUnit_r11cs00_30->m_addr_10, g_R135_work->dataUnit_r11cs00_30->m_size_24);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "r11c_Event00 data size over");
    newPos.x = 109264.0;
    newPos.y = 4.0;
    newPos.z = -50575.0;
    v3 = pPL;
    cModel::setPos(pPL, &newPos);
    newAng.x = 0.0;
    newAng.y = 1.11;
    newAng.z = 0.0;
    cModel::setAng(v3, &newAng);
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
void __cdecl __noreturn r135_ThunderMove_mb()
{
  int v0; // [esp+0h] [ebp-8h]
  int v1; // [esp+0h] [ebp-8h]
  float v2; // [esp+4h] [ebp-4h]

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
  cObjScr *ObjPtr; // esi
  cObjScr *result; // eax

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
void __cdecl Evt_R11CS00_Func_R135(Event *pEvent)
{
  uint32_t FuncType_F0; // eax
  uint32_t v2; // eax
  cSmdWork *WorkPtr; // edi
  cObjScr *ObjPtr; // eax
  cModel *v5; // esi
  int NowCut_A0; // eax
  int v7; // eax
  cObjScr *v8; // eax
  cObjScr *v9; // esi
  cObj18 *pMod; // [esp+4h] [ebp-24h] BYREF
  float NowFrame_98; // [esp+8h] [ebp-20h] BYREF
  Vec newPos; // [esp+Ch] [ebp-1Ch] BYREF
  Vec newAng; // [esp+18h] [ebp-10h] BYREF

  newPos.x = 0.0;
  FuncType_F0 = pEvent->FuncType_F0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  newAng.x = 0.0;
  newAng.y = 0.0;
  newAng.z = 0.0;
  if ( FuncType_F0 )
  {
    v2 = FuncType_F0 - 1;
    if ( v2 )
    {
      if ( v2 == 1 )
      {
        SmdSetTrans(0x3F, 1);
        WorkPtr = SmdGetWorkPtr(0x3F);
        ObjPtr = SmdGetObjPtr(0x3F);
        v5 = ObjPtr;
        if ( ObjPtr )
        {
          if ( WorkPtr )
          {
            cModel::setPos(ObjPtr, &WorkPtr->Pos_0);
            cModel::setAng(v5, &WorkPtr->Ang_C);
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
      NowCut_A0 = pEvent->NowCut_A0;
      if ( NowCut_A0 )
      {
        v7 = NowCut_A0 - 0x13;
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
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
          EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xDu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
          v8 = SmdGetObjPtr(0x3F);
          v9 = v8;
          if ( v8 )
          {
            Event::SetMod(pEvent, "scr0000", (uint32_t)v8, 5u, 0, 2u, 0);
            v9->be_flag_4 |= 0x12u;
            cModel::setPos(v9, &newPos);
            cModel::setAng(v9, &newAng);
            v9->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, v9);
          }
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "et1700", 0, 0) )
          {
            Obj18CmfOn(pMod, EvtCmfTransNoCtr);
            pMod->be_flag_4 |= 2u;
          }
        }
        NowFrame_98 = pEvent->NowFrame_98;
        if ( NowFrame_98 >= 2.0 && !dword_E7D7D8 )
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
// E7D7D8: using guessed type int dword_E7D7D8;

//======================================================================
// Evt_R11CS10_Func_R135
// FO: 0x005AB890 | RVA: 0x005AC490 | VA: 0x009AC490 | address: VERIFIED
// 1.1.0 FO: 0x005ACCB0 | RVA: 0x005AD8B0 | VA: 0x009AD8B0 | code: same
// address taken by: R135Init
//======================================================================
void __cdecl Evt_R11CS10_Func_R135(Event *pEvent)
{
  uint32_t FuncType_F0; // eax
  uint32_t v2; // eax
  cObjScr *ObjPtr; // eax

  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v2 = FuncType_F0 - 1;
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
void __cdecl Evt_R11CS20_Func_R135(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  cEm *ppEm; // [esp+8h] [ebp-4h] BYREF

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( !FuncType_F0 )
  {
    if ( getRoomEtcDoor(0xAu, (cEmDoor **)&ppEm, 1) )
      ppEm->setNoSuspend(ppEm, 1);
LABEL_29:
    setRoomEtcDisp(0xAu, 1, 1);
    return;
  }
  v3 = FuncType_F0 - 1;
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
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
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
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0400", 0, 0) )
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
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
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
void __cdecl R135Init()
{
  GLOBAL_WK *v0; // eax
  cObjLadder *v1; // ecx
  cObjLadder *v2; // ecx
  cObjLadder *v3; // ecx
  cObjLadder *v4; // ecx
  cObjLadder *v5; // ecx
  cObjLadder *v6; // ecx
  cObjLadder *v7; // ecx
  cObjLadder *v8; // ecx
  char curEmListNumber_4FB3; // al
  cEm *v10; // esi
  R135_WORK_mb *v11; // esi
  uint8_t v12; // al
  cObjScr *ObjPtr; // esi
  cObjScr *v14; // eax
  R135_WORK_mb *v15; // ecx
  cObjScr *v16; // esi
  cObjScr *v17; // eax
  uint32_t EtcAddr; // esi
  uint32_t v19; // eax
  uint32_t addr; // [esp+10h] [ebp-24h] BYREF
  cEm *ppEm; // [esp+14h] [ebp-20h] BYREF
  Vec newAng; // [esp+18h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+24h] [ebp-10h] BYREF

  dword_E7D7D8 = 0;
  g_R135_work = (R135_WORK_mb *)mem_calloc(0x108u, 0, 0, 1, 0xDu);
  SceExec(0x14u, r135_ThunderMove_mb, 0, 0, SCE_PRIO_2, 0);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
  v0 = pG;
  if ( pG->plCostume_4FC9 != 4 )
  {
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0, 0x23u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
    v0 = pG;
  }
  v0->Flags_STATUS_1_5020[0] |= STA_ROOM_RAIN;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  getRoomEtcLadder(6u, g_R135_work->objLadder_D0, 1);
  getRoomEtcLadder(7u, &g_R135_work->objLadder_D0[1], 1);
  getRoomEtcLadder(8u, &g_R135_work->objLadder_D0[2], 1);
  getRoomEtcLadder(9u, &g_R135_work->objLadder_D0[3], 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
    {
      v6 = g_R135_work->objLadder_D0[0];
      if ( v6 )
        cObjLadder::setDowned(v6);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) == 0 )
    {
      v7 = g_R135_work->objLadder_D0[1];
      if ( v7 )
        cObjLadder::setDowned(v7);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) == 0 )
    {
      v8 = g_R135_work->objLadder_D0[2];
      if ( v8 )
        cObjLadder::setDowned(v8);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
    {
      v5 = g_R135_work->objLadder_D0[3];
      if ( v5 )
        goto LABEL_23;
    }
  }
  else
  {
    v1 = g_R135_work->objLadder_D0[0];
    if ( v1 )
    {
      cObjLadder::setOff(v1);
      cObjLadder::setDowned(g_R135_work->objLadder_D0[0]);
    }
    v2 = g_R135_work->objLadder_D0[1];
    if ( v2 )
    {
      cObjLadder::setOff(v2);
      cObjLadder::setDowned(g_R135_work->objLadder_D0[1]);
    }
    v3 = g_R135_work->objLadder_D0[2];
    if ( v3 )
    {
      cObjLadder::setOff(v3);
      cObjLadder::setDowned(g_R135_work->objLadder_D0[2]);
    }
    v4 = g_R135_work->objLadder_D0[3];
    if ( v4 )
    {
      cObjLadder::setOff(v4);
      v5 = g_R135_work->objLadder_D0[3];
LABEL_23:
      cObjLadder::setDowned(v5);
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
  curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
  if ( curEmListNumber_4FB3 < 0 || (pG->Em_flg_502C[curEmListNumber_4FB3][6] & 0x800000) == 0 )
  {
    v10 = EmSetFromList2(0xC8u, 0);
    g_R135_work->em_0xC8_3C = v10;
    if ( v10 )
    {
      newPos.x = 62402.0;
      newPos.y = -0.33000001;
      newPos.z = -58554.0;
      cModel::setPos(v10, &newPos);
      newAng.x = 0.0;
      newAng.y = -2.86535;
      newAng.z = 0.0;
      cModel::setAng(v10, &newAng);
    }
  }
  v11 = g_R135_work;
  v12 = EspPullCoreKind();
  v11->espCoreKind_F4[0] = v12;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, v12, 0, 0);
  ObjPtr = SmdGetObjPtr(0x33);
  v14 = SmdGetObjPtr(0x34);
  if ( ObjPtr && v14 )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    v14->be_flag_4 |= 0x20u;
    v15 = g_R135_work;
    g_R135_work->unk_objYPos_E0 = ObjPtr->pos_94.y;
    v15->field_E4 = v14->pos_94.y;
    g_R135_work->espCoreKind_F4[1] = EspPullCoreKind();
    g_R135_work->espCoreKind_F4[2] = EspPullCoreKind();
  }
  v16 = SmdGetObjPtr(0x33);
  v17 = SmdGetObjPtr(0x34);
  if ( v16 && v17 )
  {
    v16->pos_94.y = v16->pos_94.y + 3600.0;
    v17->pos_94.y = v17->pos_94.y + 3600.0;
  }
  EventMgr::SetFunc(&EvtMgr, "evt_r11cs00_func", Evt_R11CS00_Func_R135);
  EventMgr::SetFunc(&EvtMgr, "evt_r11cs10_func", Evt_R11CS10_Func_R135);
  EventMgr::SetFunc(&EvtMgr, "evt_r11cs20_func", Evt_R11CS20_Func_R135);
  if ( EtcGetDasAddr(0x14u, &addr) )
  {
    EtcAddr = GetEtcAddr(addr, "et1400.bin");
    v19 = GetEtcAddr(addr, "et1400.tpl");
    RoomEfmRegist_0(EtcAddr, v19, 0x6Fu);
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
// E7D7D8: using guessed type int dword_E7D7D8;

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
// 82E658: using guessed type float flt_82E658;
// E7D7DC: using guessed type float flt_E7D7DC;

