// st3/r350.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x005D6C70 .. 0x007022C0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82EFD0 = 1.5707964; // weak | EXE VA 0x00C2B760 (1.1.0: 0x00C2EFD0) VERIFIED
R350_WORK_mb *g_R350_work; // EXE VA 0x0127A318 (1.1.0: 0x0127DB98) LIKELY
int dword_E7DB9C; // weak | EXE VA 0x0127A31C (1.1.0: 0x0127DB9C) VERIFIED
float flt_E7DBA0; // weak | EXE VA 0x0127A320 (1.1.0: 0x0127DBA0) VERIFIED

//======================================================================
// R350EventS00_mb
// FO: 0x005D6C70 | RVA: 0x005D7870 | VA: 0x009D7870 | address: VERIFIED
// 1.1.0 FO: 0x005D8090 | RVA: 0x005D8C90 | VA: 0x009D8C90 | code: same
// address taken by: R350Init
//======================================================================
void __cdecl R350EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SceAtSetEnable(3u, 0);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r325s00.evd", 0, 0);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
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
// Evt_R325S00_Func_R350
// FO: 0x005D6D70 | RVA: 0x005D7970 | VA: 0x009D7970 | address: VERIFIED
// 1.1.0 FO: 0x005D8190 | RVA: 0x005D8D90 | VA: 0x009D8D90 | code: same
// address taken by: R350Init
//======================================================================
void __cdecl Evt_R325S00_Func_R350(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  int NowCut_A0; // eax
  bool v5; // al
  bool v6; // al
  int v7; // eax
  int *v8; // eax
  int *p_ChangeNowCut_10C; // eax
  uint32_t tplPtr; // [esp+8h] [ebp-8h] BYREF
  uint32_t pAddr; // [esp+Ch] [ebp-4h] BYREF

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        setRoomEtcDisp(0, 1, 1);
        EffectEspDelete((ESP_CORE_FLG)(g_R350_work->texRenderMgr_0->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R350_work->texRenderMgr_0->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R350_work->texRenderMgr_0->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEspDelete((ESP_CORE_FLG)(g_R350_work->texRenderMgr_4->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R350_work->texRenderMgr_4->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R350_work->texRenderMgr_4->m_Core_flg_2A | 0x3001), 0, 0);
      }
    }
    else
    {
      NowCut_A0 = pEvent->NowCut_A0;
      if ( NowCut_A0 )
      {
        if ( NowCut_A0 == 7 )
        {
          tplPtr = LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&tplPtr, 0) && Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            pEvent[2].ChangeNowCut_10C |= 0x40u;
        }
        else
        {
          tplPtr = LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&tplPtr, 0) && Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            pEvent[2].ChangeNowCut_10C &= ~0x40u;
        }
      }
      else
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( *(float *)&pEvent >= 2.0 && !dword_E7DB9C )
        {
          FadeSet_0(1, 0x1Eu, 0);
          dword_E7DB9C = 1;
        }
      }
      tplPtr = LODWORD(v1->NowFrame_98);
      v5 = FixedFrame::operator==((float *)&tplPtr, 0);
      if ( v1->NowCut_A0 == 4 )
      {
        if ( v5 )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            TexRenderModSet(
              (cModel *)pEvent,
              6u,
              g_R350_work->texBlendTbl_8,
              g_R350_work->texRenderMgr_0,
              0,
              0,
              1,
              1,
              1.0);
          EffectEspDelete((ESP_CORE_FLG)(g_R350_work->texRenderMgr_0->m_Core_flg_2A | 0x3001), 0, 0, 0);
          EffectEspgenDelete((ESP_CORE_FLG)(g_R350_work->texRenderMgr_0->m_Core_flg_2A | 0x3001), 0, 0);
          EffectEfmDelete((ESP_CORE_FLG)(g_R350_work->texRenderMgr_0->m_Core_flg_2A | 0x3001), 0, 0);
          EstSet_0(
            0,
            0xFFFFFFFF,
            0,
            0,
            1u,
            0,
            (ESP_CORE_FLG)(g_R350_work->texRenderMgr_0->m_Core_flg_2A | 0x3001),
            0,
            0,
            0);
        }
      }
      else if ( v5 )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
          TexRenderModRes((cModel *)pEvent, 6u);
        EffectEspDelete((ESP_CORE_FLG)(g_R350_work->texRenderMgr_0->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R350_work->texRenderMgr_0->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R350_work->texRenderMgr_0->m_Core_flg_2A | 0x3001), 0, 0);
      }
      if ( pG->subCostume_4FCB == 1 )
      {
        tplPtr = LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&tplPtr, 0) )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
        }
      }
      tplPtr = LODWORD(v1->NowFrame_98);
      v6 = FixedFrame::operator==((float *)&tplPtr, 0);
      if ( v1->NowCut_A0 == 7 )
      {
        if ( v6 )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            TexRenderModSet(
              (cModel *)pEvent,
              7u,
              g_R350_work->texBlendTbl_88,
              g_R350_work->texRenderMgr_4,
              0,
              0,
              1,
              1,
              1.0);
          EffectEspDelete((ESP_CORE_FLG)(g_R350_work->texRenderMgr_4->m_Core_flg_2A | 0x3001), 0, 0, 0);
          EffectEspgenDelete((ESP_CORE_FLG)(g_R350_work->texRenderMgr_4->m_Core_flg_2A | 0x3001), 0, 0);
          EffectEfmDelete((ESP_CORE_FLG)(g_R350_work->texRenderMgr_4->m_Core_flg_2A | 0x3001), 0, 0);
          EstSet_0(
            0,
            0xFFFFFFFF,
            0,
            0,
            1u,
            1u,
            (ESP_CORE_FLG)(g_R350_work->texRenderMgr_4->m_Core_flg_2A | 0x3001),
            0,
            0,
            0);
        }
      }
      else if ( v6 )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
          TexRenderModRes((cModel *)pEvent, 7u);
        EffectEspDelete((ESP_CORE_FLG)(g_R350_work->texRenderMgr_4->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R350_work->texRenderMgr_4->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R350_work->texRenderMgr_4->m_Core_flg_2A | 0x3001), 0, 0);
      }
      v7 = v1->NowCut_A0;
      if ( v7 )
      {
        if ( v7 == 7 )
        {
          tplPtr = LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&tplPtr, 0)
            && Event::GetMod(v1, &pAddr, "ev0002", 0, 0)
            && EventMgr::GetBin(&EvtMgr, &tplPtr, "event/model/ev0000/ev0002_red_eye.tpl", 0) )
          {
            cModelInfo::setTplAddr((cModelInfo *)pAddr, tplPtr);
          }
        }
        else
        {
          tplPtr = LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&tplPtr, 0) && Event::GetMod(v1, &pAddr, "ev0002", 0, 0) )
            cModelInfo::setTplAddr((cModelInfo *)pAddr, g_R350_work->tplDataPtr_8);
        }
      }
      else
      {
        tplPtr = LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&tplPtr, 0)
          && Event::GetMod(v1, &pAddr, "ev0002", 0, 0)
          && !Flags_ROOM_CheckBit(0) )
        {
          Flags_ROOM_SetBit(0);
          g_R350_work->tplDataPtr_8 = *(_DWORD *)(pAddr + 0x10);
        }
      }
      if ( v1->NowCut_A0 == 8 )
      {
        tplPtr = LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&tplPtr, 0) )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0200", 0, 0) )
          {
            p_ChangeNowCut_10C = &pEvent[2].ChangeNowCut_10C;
            if ( *(float *)&pEvent != NAN )
            {
              if ( LODWORD(pEvent[3].MatCamOya_50[1][3]) )
              {
                LODWORD(pEvent[3].MatCamOya_50[2][0]) |= 0x4000000u;
                *(_DWORD *)(p_ChangeNowCut_10C[0x1C] + 4) &= ~2u;
              }
            }
          }
        }
      }
      else
      {
        tplPtr = LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&tplPtr, 0) )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0200", 0, 0) )
          {
            v8 = &pEvent[2].ChangeNowCut_10C;
            if ( *(float *)&pEvent != NAN )
            {
              if ( LODWORD(pEvent[3].MatCamOya_50[1][3]) )
              {
                LODWORD(pEvent[3].MatCamOya_50[2][0]) &= ~0x4000000u;
                *(_DWORD *)(v8[0x1C] + 4) |= 2u;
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
// E7DB9C: using guessed type int dword_E7DB9C;

//======================================================================
// R350Init
// FO: 0x005D7630 | RVA: 0x005D8230 | VA: 0x009D8230 | address: VERIFIED
// 1.1.0 FO: 0x005D8A50 | RVA: 0x005D9650 | VA: 0x009D9650 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R350Init()
{
  dword_E7DB9C = 0;
  g_R350_work = (R350_WORK_mb *)mem_calloc(0x10Cu, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r325s00_func", Evt_R325S00_Func_R350);
  EventMgr::SetFunc(&EvtMgr, "evt_r325s99_func", Evt_R325S00_Func_R350);
  SceExec(0x14u, R350EventS00_mb, 0, 0, SCE_PRIO_2, 0);
  TexRenderInit(&g_R350_work->texRenderMgr_0, 0xE0u, (RTX_REPTYPE)2);
  TexRenderInit(&g_R350_work->texRenderMgr_4, 0xE0u, (RTX_REPTYPE)2);
}
// E7DB9C: using guessed type int dword_E7DB9C;

//======================================================================
// dynInit_flt_E7DBA0_plusPi_702EC0
// FO: 0x007022C0 | RVA: 0x00702EC0 | VA: 0x00B02EC0 | address: VERIFIED
// 1.1.0 FO: 0x00703610 | RVA: 0x00704210 | VA: 0x00B04210 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7DBA0_plusPi_702EC0()
{
  flt_E7DBA0 = flt_82EFD0 + 3.141592741012573;
}
// 82EFD0: using guessed type float flt_82EFD0;
// E7DBA0: using guessed type float flt_E7DBA0;

