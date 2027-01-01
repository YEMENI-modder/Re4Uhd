// st2/r236.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 6 | FO 0x005B8160 .. 0x00701E40

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82E8D0 = 1.5707964; // weak | EXE VA 0x00C2B060 (1.1.0: 0x00C2E8D0) VERIFIED
R236_WORK_mb *g_R236_work; // EXE VA 0x0127A03C (1.1.0: 0x0127D8BC) LIKELY
int dword_E7D8C0; // weak | EXE VA 0x0127A040 (1.1.0: 0x0127D8C0) VERIFIED
float flt_E7D8C4; // weak | EXE VA 0x0127A044 (1.1.0: 0x0127D8C4) VERIFIED

//======================================================================
// R236EventS20_mb
// FO: 0x005B8160 | RVA: 0x005B8D60 | VA: 0x009B8D60 | address: VERIFIED
// 1.1.0 FO: 0x005B9580 | RVA: 0x005BA180 | VA: 0x009BA180 | code: same
// address taken by: R236Init
//======================================================================
void __cdecl R236EventS20_mb()
{
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_15;
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_16;
  SceSleep(1u);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r206s20.evd", 0, 0);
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
// Evt_R206S00_Func_R236
// FO: 0x005B8260 | RVA: 0x005B8E60 | VA: 0x009B8E60 | address: VERIFIED
// 1.1.0 FO: 0x005B9680 | RVA: 0x005BA280 | VA: 0x009BA280 | code: same
// address taken by: R236Init
//======================================================================
void __cdecl Evt_R206S00_Func_R236(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  uint32_t tplPtr; // [esp+8h] [ebp-8h] BYREF
  uint32_t pAddr; // [esp+Ch] [ebp-4h] BYREF

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( !FuncType_F0 )
  {
    setRoomEtcDisp(0x11u, 0, 1);
    return;
  }
  v3 = FuncType_F0 - 1;
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      SmdSetTrans(8, 0);
      setRoomEtcDisp(0x11u, 1, 1);
    }
    return;
  }
  switch ( pEvent->NowCut_A0 )
  {
    case 0x13:
    case 0x15:
    case 0x17:
    case 0x18:
    case 0x1A:
    case 0x1E:
      tplPtr = LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&tplPtr, 0) )
        SmdSetTrans(8, 1);
      break;
    default:
      tplPtr = LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&tplPtr, 0) )
        SmdSetTrans(8, 0);
      break;
  }
  if ( v1->NowCut_A0 == 0xF || v1->NowCut_A0 == 0x11 )
  {
    if ( Event::GetMod(v1, (uint32_t *)&pEvent, "obm5500", 0, 0) )
      ModelInfoSetTrans((cModel *)pEvent, 1u, 0);
  }
  else if ( Event::GetMod(v1, (uint32_t *)&pEvent, "obm5500", 0, 0) )
  {
    ModelInfoSetTrans((cModel *)pEvent, 1u, 1);
  }
  if ( v1->NowCut_A0 >= 0xD )
  {
    tplPtr = LODWORD(v1->NowFrame_98);
    if ( FixedFrame::operator==((float *)&tplPtr, 0)
      && Event::GetMod(v1, &pAddr, "ev0401", 0, 0)
      && EventMgr::GetBin(&EvtMgr, &tplPtr, "event/model/ev0400/ev0401_blood.tpl", 0) )
    {
      goto LABEL_24;
    }
  }
  else
  {
    tplPtr = LODWORD(v1->NowFrame_98);
    if ( FixedFrame::operator==((float *)&tplPtr, 0)
      && Event::GetMod(v1, &pAddr, "ev0401", 0, 0)
      && EventMgr::GetBin(&EvtMgr, &tplPtr, "event/model/ev0400/ev0401.tpl", 0) )
    {
LABEL_24:
      cModelInfo::setTplAddr((cModelInfo *)pAddr, tplPtr);
    }
  }
  switch ( v1->NowCut_A0 )
  {
    case 5:
    case 7:
    case 8:
    case 0xC:
    case 0xE:
    case 0xF:
      tplPtr = LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&tplPtr, 0) )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evmc800", 0, 0) )
        {
          pEvent[1].Name_18[7] = 1;
          TexRenderModSet(
            (cModel *)pEvent,
            0,
            g_R236_work->texBlendTbl_D0,
            g_R236_work->texRenderMgr_CC,
            0,
            1,
            1,
            1,
            1.0);
        }
        EffectEspDelete((ESP_CORE_FLG)(g_R236_work->texRenderMgr_CC->m_Core_flg_2A | 0x3001), 2u, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R236_work->texRenderMgr_CC->m_Core_flg_2A | 0x3001), 2u, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R236_work->texRenderMgr_CC->m_Core_flg_2A | 0x3001), 2u, 0);
        EstSet_0(
          0,
          0xFFFFFFFF,
          0,
          0,
          1u,
          2u,
          (ESP_CORE_FLG)(g_R236_work->texRenderMgr_CC->m_Core_flg_2A | 0x3001),
          2u,
          0,
          0);
      }
      break;
    default:
      tplPtr = LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&tplPtr, 0) )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evmc800", 0, 0) )
          TexRenderModRes((cModel *)pEvent, 0);
        EffectEspDelete((ESP_CORE_FLG)(g_R236_work->texRenderMgr_CC->m_Core_flg_2A | 0x3001), 2u, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R236_work->texRenderMgr_CC->m_Core_flg_2A | 0x3001), 2u, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R236_work->texRenderMgr_CC->m_Core_flg_2A | 0x3001), 2u, 0);
      }
      break;
  }
}

//======================================================================
// Evt_R206S10_Func_R236
// FO: 0x005B8700 | RVA: 0x005B9300 | VA: 0x009B9300 | address: VERIFIED
// 1.1.0 FO: 0x005B9B20 | RVA: 0x005BA720 | VA: 0x009BA720 | code: same
// address taken by: R236Init
//======================================================================
void __cdecl Evt_R206S10_Func_R236(Event *pEvent)
{
  uint32_t FuncType_F0; // eax

  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    if ( FuncType_F0 == 2 )
      setRoomEtcDisp(0x11u, 1, 1);
  }
  else
  {
    SmdSetTrans(0xC, 0);
    SmdSetTrans(0xD, 0);
    SmdSetTrans(0xE, 0);
    setRoomEtcDisp(0x11u, 0, 1);
  }
}

//======================================================================
// Evt_R206S20_Func_R236
// FO: 0x005B8770 | RVA: 0x005B9370 | VA: 0x009B9370 | address: VERIFIED
// 1.1.0 FO: 0x005B9B90 | RVA: 0x005BA790 | VA: 0x009BA790 | code: same
// address taken by: R236Init
//======================================================================
void __cdecl Evt_R206S20_Func_R236(Event *pEvent)
{
  Event *v1; // esi

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    if ( !pEvent->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
        SmdSetTrans(0x12, 0);
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( *(float *)&pEvent >= 2.0 && !dword_E7D8C0 )
      {
        FadeSet_0(1, 0x14u, 0);
        dword_E7D8C0 = 1;
      }
    }
  }
  else if ( pEvent->FuncType_F0 == 2 )
  {
    SmdSetTrans(0x12, 1);
  }
}
// E7D8C0: using guessed type int dword_E7D8C0;

//======================================================================
// R236Init
// FO: 0x005B8820 | RVA: 0x005B9420 | VA: 0x009B9420 | address: VERIFIED
// 1.1.0 FO: 0x005B9C40 | RVA: 0x005BA840 | VA: 0x009BA840 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R236Init()
{
  dword_E7D8C0 = 0;
  g_R236_work = (R236_WORK_mb *)mem_calloc(0x4D4u, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r206s00_func", Evt_R206S00_Func_R236);
  EventMgr::SetFunc(&EvtMgr, "evt_r206s10_func", Evt_R206S10_Func_R236);
  EventMgr::SetFunc(&EvtMgr, "evt_r206s20_func", Evt_R206S20_Func_R236);
  SceExec(0x14u, R236EventS20_mb, 0, 0, SCE_PRIO_2, 0);
}
// E7D8C0: using guessed type int dword_E7D8C0;

//======================================================================
// dynInit_flt_E7D8C4_plusPi_702A40
// FO: 0x00701E40 | RVA: 0x00702A40 | VA: 0x00B02A40 | address: VERIFIED
// 1.1.0 FO: 0x00703190 | RVA: 0x00703D90 | VA: 0x00B03D90 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D8C4_plusPi_702A40()
{
  flt_E7D8C4 = flt_82E8D0 + 3.141592741012573;
}
// 82E8D0: using guessed type float flt_82E8D0;
// E7D8C4: using guessed type float flt_E7D8C4;

