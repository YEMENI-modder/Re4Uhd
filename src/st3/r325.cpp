// st3/r325.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x003EF320 .. 0x006FEEC0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81F6A0 = 1.5707964; // weak | EXE VA 0x00C1BE38 (1.1.0: 0x00C1F6A0) VERIFIED
R325_WORK_mb *g_R325_work; // EXE VA 0x00C788E4 (1.1.0: 0x00C7C164) LIKELY
float flt_87C168; // weak | EXE VA 0x00C788E8 (1.1.0: 0x00C7C168) VERIFIED

//======================================================================
// R325EventS00
// FO: 0x003EF320 | RVA: 0x003EFF20 | VA: 0x007EFF20 | address: VERIFIED
// 1.1.0 FO: 0x003F04C0 | RVA: 0x003F10C0 | VA: 0x007F10C0 | code: same
// address taken by: R325Init
//======================================================================
char R325EventS00()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (RoomSavePtr->save_flg_4[0] & 0x80000000) == 0 )
  {
    roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    roomSave->save_flg_4[0] |= 0x80000000;
    SceAtSetEnable(3u, 0);
    LOBYTE(RoomSavePtr) = EventMgr::EvtReadExec(&EvtMgr, "event/evd/r325s00.evd", 0, 0);
  }
  return (char)RoomSavePtr;
}

//======================================================================
// Evt_R325S00_Func
// FO: 0x003EF3A0 | RVA: 0x003EFFA0 | VA: 0x007EFFA0 | address: VERIFIED
// 1.1.0 FO: 0x003F0540 | RVA: 0x003F1140 | VA: 0x007F1140 | code: same
// address taken by: R325Init
//======================================================================
void Evt_R325S00_Func(Event *pEvent)
{
  Event *event2;
  uint32_t FuncType;
  uint32_t v3;
  bool flag;
  bool flag2;
  int NowCut;
  int *p_ChangeNowCut;
  int *p_ChangeNowCut2;
  uint32_t tplPtr;
  uint32_t pAddr;

  event2 = pEvent;
  FuncType = pEvent->FuncType_F0;
  if ( FuncType )
  {
    v3 = FuncType - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        setRoomEtcDisp(0, 1, 1);
        EffectEspDelete((ESP_CORE_FLG)(g_R325_work->texRenderMgr_0->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R325_work->texRenderMgr_0->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R325_work->texRenderMgr_0->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEspDelete((ESP_CORE_FLG)(g_R325_work->texRenderMgr_4->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R325_work->texRenderMgr_4->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R325_work->texRenderMgr_4->m_Core_flg_2A | 0x3001), 0, 0);
      }
    }
    else
    {
      if ( pEvent->NowCut_A0 == 7 )
      {
        tplPtr = LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&tplPtr, 0) && Event::GetMod(event2, (uint32_t *)&pEvent, "pl0000", 0, 0) )
          pEvent[2].ChangeNowCut_10C |= 0x40u;
      }
      else
      {
        tplPtr = LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&tplPtr, 0) && Event::GetMod(event2, (uint32_t *)&pEvent, "pl0000", 0, 0) )
          pEvent[2].ChangeNowCut_10C &= ~0x40u;
      }
      tplPtr = LODWORD(event2->NowFrame_98);
      flag = FixedFrame::operator==((float *)&tplPtr, 0);
      if ( event2->NowCut_A0 == 4 )
      {
        if ( flag )
        {
          if ( Event::GetMod(event2, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            TexRenderModSet(
              (cModel *)pEvent,
              6u,
              g_R325_work->texBlendTbl_8,
              g_R325_work->texRenderMgr_0,
              0,
              0,
              1,
              1,
              1.0);
          EffectEspDelete((ESP_CORE_FLG)(g_R325_work->texRenderMgr_0->m_Core_flg_2A | 0x3001), 0, 0, 0);
          EffectEspgenDelete((ESP_CORE_FLG)(g_R325_work->texRenderMgr_0->m_Core_flg_2A | 0x3001), 0, 0);
          EffectEfmDelete((ESP_CORE_FLG)(g_R325_work->texRenderMgr_0->m_Core_flg_2A | 0x3001), 0, 0);
          EstSet_0(
            0,
            0xFFFFFFFF,
            0,
            0,
            1u,
            0,
            (ESP_CORE_FLG)(g_R325_work->texRenderMgr_0->m_Core_flg_2A | 0x3001),
            0,
            0,
            0);
        }
      }
      else if ( flag )
      {
        if ( Event::GetMod(event2, (uint32_t *)&pEvent, "pl0000", 0, 0) )
          TexRenderModRes((cModel *)pEvent, 6u);
        EffectEspDelete((ESP_CORE_FLG)(g_R325_work->texRenderMgr_0->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R325_work->texRenderMgr_0->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R325_work->texRenderMgr_0->m_Core_flg_2A | 0x3001), 0, 0);
      }
      if ( pG->subCostume_4FCB == 1 )
      {
        tplPtr = LODWORD(event2->NowFrame_98);
        if ( FixedFrame::operator==((float *)&tplPtr, 0) )
        {
          if ( Event::GetMod(event2, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
        }
      }
      tplPtr = LODWORD(event2->NowFrame_98);
      flag2 = FixedFrame::operator==((float *)&tplPtr, 0);
      if ( event2->NowCut_A0 == 7 )
      {
        if ( flag2 )
        {
          if ( Event::GetMod(event2, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            TexRenderModSet(
              (cModel *)pEvent,
              7u,
              g_R325_work->texBlendTbl_88,
              g_R325_work->texRenderMgr_4,
              0,
              0,
              1,
              1,
              1.0);
          EffectEspDelete((ESP_CORE_FLG)(g_R325_work->texRenderMgr_4->m_Core_flg_2A | 0x3001), 0, 0, 0);
          EffectEspgenDelete((ESP_CORE_FLG)(g_R325_work->texRenderMgr_4->m_Core_flg_2A | 0x3001), 0, 0);
          EffectEfmDelete((ESP_CORE_FLG)(g_R325_work->texRenderMgr_4->m_Core_flg_2A | 0x3001), 0, 0);
          EstSet_0(
            0,
            0xFFFFFFFF,
            0,
            0,
            1u,
            1u,
            (ESP_CORE_FLG)(g_R325_work->texRenderMgr_4->m_Core_flg_2A | 0x3001),
            0,
            0,
            0);
        }
      }
      else if ( flag2 )
      {
        if ( Event::GetMod(event2, (uint32_t *)&pEvent, "pl0000", 0, 0) )
          TexRenderModRes((cModel *)pEvent, 7u);
        EffectEspDelete((ESP_CORE_FLG)(g_R325_work->texRenderMgr_4->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R325_work->texRenderMgr_4->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R325_work->texRenderMgr_4->m_Core_flg_2A | 0x3001), 0, 0);
      }
      NowCut = event2->NowCut_A0;
      if ( NowCut )
      {
        if ( NowCut == 7 )
        {
          tplPtr = LODWORD(event2->NowFrame_98);
          if ( FixedFrame::operator==((float *)&tplPtr, 0)
            && Event::GetMod(event2, &pAddr, "ev0002", 0, 0)
            && EventMgr::GetBin(&EvtMgr, &tplPtr, "event/model/ev0000/ev0002_red_eye.tpl", 0) )
          {
            cModelInfo::setTplAddr((cModelInfo *)pAddr, tplPtr);
          }
        }
        else
        {
          tplPtr = LODWORD(event2->NowFrame_98);
          if ( FixedFrame::operator==((float *)&tplPtr, 0) && Event::GetMod(event2, &pAddr, "ev0002", 0, 0) )
            cModelInfo::setTplAddr((cModelInfo *)pAddr, g_R325_work->tplDataPtr_8);
        }
      }
      else
      {
        tplPtr = LODWORD(event2->NowFrame_98);
        if ( FixedFrame::operator==((float *)&tplPtr, 0)
          && Event::GetMod(event2, &pAddr, "ev0002", 0, 0)
          && !Flags_ROOM_CheckBit(0) )
        {
          Flags_ROOM_SetBit(0);
          g_R325_work->tplDataPtr_8 = *(uint32_t *)(pAddr + 0x10);
        }
      }
      if ( event2->NowCut_A0 == 8 )
      {
        tplPtr = LODWORD(event2->NowFrame_98);
        if ( FixedFrame::operator==((float *)&tplPtr, 0) )
        {
          if ( Event::GetMod(event2, (uint32_t *)&pEvent, "pl0200", 0, 0) )
          {
            p_ChangeNowCut2 = &pEvent[2].ChangeNowCut_10C;
            if ( pEvent != (Event *)0xFFFFFCD4 )
            {
              if ( LODWORD(pEvent[3].MatCamOya_50[1][3]) )
              {
                LODWORD(pEvent[3].MatCamOya_50[2][0]) |= 0x4000000u;
                *(uint32_t *)(p_ChangeNowCut2[0x1C] + 4) &= ~2u;
              }
            }
          }
        }
      }
      else
      {
        tplPtr = LODWORD(event2->NowFrame_98);
        if ( FixedFrame::operator==((float *)&tplPtr, 0) )
        {
          if ( Event::GetMod(event2, (uint32_t *)&pEvent, "pl0200", 0, 0) )
          {
            p_ChangeNowCut = &pEvent[2].ChangeNowCut_10C;
            if ( pEvent != (Event *)0xFFFFFCD4 )
            {
              if ( LODWORD(pEvent[3].MatCamOya_50[1][3]) )
              {
                LODWORD(pEvent[3].MatCamOya_50[2][0]) &= ~0x4000000u;
                *(uint32_t *)(p_ChangeNowCut[0x1C] + 4) |= 2u;
              }
            }
          }
        }
      }
    }
  }
  else
  {
    setRoomEtcDisp(0, 0, 1);
    pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  }
}

//======================================================================
// R325Init
// FO: 0x003EFC10 | RVA: 0x003F0810 | VA: 0x007F0810 | address: VERIFIED
// 1.1.0 FO: 0x003F0DB0 | RVA: 0x003F19B0 | VA: 0x007F19B0 | code: same
// address taken by: prologSt3
//======================================================================
void R325Init()
{
  g_R325_work = (R325_WORK_mb *)mem_calloc(0x10Cu, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r325s00_func", Evt_R325S00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r325s99_func", Evt_R325S00_Func);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, R325EventS00, 0, 1u);
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r325s00.evd", 0, 0, EvtReadNoBlock, 0);
  }
  TexRenderInit(&g_R325_work->texRenderMgr_0, 0xE0u, (RTX_REPTYPE)2);
  TexRenderInit(&g_R325_work->texRenderMgr_4, 0xE0u, (RTX_REPTYPE)2);
}

//======================================================================
// dynInit_flt_87C168_plusPi_6FFAC0
// FO: 0x006FEEC0 | RVA: 0x006FFAC0 | VA: 0x00AFFAC0 | address: VERIFIED
// 1.1.0 FO: 0x00700210 | RVA: 0x00700E10 | VA: 0x00B00E10 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C168_plusPi_6FFAC0()
{
  flt_87C168 = flt_81F6A0 + 3.141592741012573;
}

