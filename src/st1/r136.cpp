// st1/r136.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x005AC7E0 .. 0x00701D00

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82E69C = 1.5707964; // weak | EXE VA 0x00C2AE2C (1.1.0: 0x00C2E69C) VERIFIED
R136_WORK_mb *g_R136_work; // EXE VA 0x01279F64 (1.1.0: 0x0127D7E4) LIKELY
int dword_E7D7E8; // weak | EXE VA 0x01279F68 (1.1.0: 0x0127D7E8) VERIFIED
float flt_E7D7EC; // weak | EXE VA 0x01279F6C (1.1.0: 0x0127D7EC) VERIFIED

//======================================================================
// R136EventS10_mb
// FO: 0x005AC7E0 | RVA: 0x005AD3E0 | VA: 0x009AD3E0 | address: VERIFIED
// 1.1.0 FO: 0x005ADC00 | RVA: 0x005AE800 | VA: 0x009AE800 | code: same
// address taken by: R136Init
//======================================================================
void __cdecl R136EventS10_mb()
{
  R136_WORK_mb *v0; // edx
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  pG->Flags_SCENARIO_0_52CC[0] |= SCF_R11C_BESIEGED_EVENT;
  pG->Flags_KEY_LOCK_1_52F0[0] &= ~KYF_ST1_23;
  v0 = g_R136_work;
  pG->Flags_ROOM_0_174[0] |= 0x40000000u;
  EffectEspDelete(ESP_CORE_FLAG_NONE, v0->espCoreKind_F4[0], 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R136_work->espCoreKind_F4[0], 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R136_work->espCoreKind_F4[0], 0);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r11cs10.evd", 0, 0);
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
// noxref_5AE950
// FO: 0x005AC930 | RVA: 0x005AD530 | VA: 0x009AD530 | address: VERIFIED
// 1.1.0 FO: 0x005ADD50 | RVA: 0x005AE950 | VA: 0x009AE950 | code: same
// called by: nobody found
//======================================================================
cObjScr *noxref_5AE950()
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
// Evt_R11CS00_Func_R136
// FO: 0x005AC980 | RVA: 0x005AD580 | VA: 0x009AD580 | address: VERIFIED
// 1.1.0 FO: 0x005ADDA0 | RVA: 0x005AE9A0 | VA: 0x009AE9A0 | code: same
// address taken by: R136Init
//======================================================================
void __cdecl Evt_R11CS00_Func_R136(Event *pEvent)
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
  float NowFrame_98; // [esp+4h] [ebp-24h] BYREF
  cObj18 *pMod; // [esp+8h] [ebp-20h] BYREF
  Vec newAng; // [esp+Ch] [ebp-1Ch] BYREF
  Vec newPos; // [esp+18h] [ebp-10h] BYREF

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
// Evt_R11CS10_Func_R136
// FO: 0x005ACC20 | RVA: 0x005AD820 | VA: 0x009AD820 | address: VERIFIED
// 1.1.0 FO: 0x005AE040 | RVA: 0x005AEC40 | VA: 0x009AEC40 | code: same
// address taken by: R136Init
//======================================================================
void __cdecl Evt_R11CS10_Func_R136(Event *pEvent)
{
  uint32_t FuncType_F0; // eax
  uint32_t v2; // eax
  int NowCut_A0; // eax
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
    else
    {
      NowCut_A0 = pEvent->NowCut_A0;
      if ( NowCut_A0 )
      {
        if ( NowCut_A0 == 8 )
          setRoomEtcDisp(0, 0, 1);
      }
      else if ( pEvent->NowFrame_98 >= 2.0 && !dword_E7D7E8 )
      {
        FadeSet_0(1, 0xAu, 0);
        dword_E7D7E8 = 1;
      }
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
// E7D7E8: using guessed type int dword_E7D7E8;

//======================================================================
// Evt_R11CS20_Func_R136
// FO: 0x005ACD20 | RVA: 0x005AD920 | VA: 0x009AD920 | address: VERIFIED
// 1.1.0 FO: 0x005AE140 | RVA: 0x005AED40 | VA: 0x009AED40 | code: same
// address taken by: R136Init
//======================================================================
void __cdecl Evt_R11CS20_Func_R136(Event *pEvent)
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
            g_R136_work->texBlendTbl_50,
            g_R136_work->texRenderMgr_4C,
            0,
            1,
            1,
            1,
            1.0);
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0400", 0, 0) )
          TexRenderModSet(
            (cModel *)pEvent,
            3u,
            g_R136_work->texBlendTbl_50,
            g_R136_work->texRenderMgr_4C,
            0,
            1,
            1,
            1,
            1.0);
      }
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        EffectEspDelete((ESP_CORE_FLG)(g_R136_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R136_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R136_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EstSet_0(
          0,
          0xFFFFFFFF,
          0,
          0,
          1u,
          0xEu,
          (ESP_CORE_FLG)(g_R136_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001),
          0,
          0,
          0);
      }
      break;
    case 1:
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        EffectEspDelete((ESP_CORE_FLG)(g_R136_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R136_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R136_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EstSet_0(
          0,
          0xFFFFFFFF,
          0,
          0,
          1u,
          0xFu,
          (ESP_CORE_FLG)(g_R136_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001),
          0,
          0,
          0);
      }
      break;
    case 2:
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        EffectEspDelete((ESP_CORE_FLG)(g_R136_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R136_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R136_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EstSet_0(
          0,
          0xFFFFFFFF,
          0,
          0,
          1u,
          0x10u,
          (ESP_CORE_FLG)(g_R136_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001),
          0,
          0,
          0);
      }
      break;
    case 3:
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        EffectEspDelete((ESP_CORE_FLG)(g_R136_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R136_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R136_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EstSet_0(
          0,
          0xFFFFFFFF,
          0,
          0,
          1u,
          0x11u,
          (ESP_CORE_FLG)(g_R136_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001),
          0,
          0,
          0);
      }
      break;
    case 4:
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        EffectEspDelete((ESP_CORE_FLG)(g_R136_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R136_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R136_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EstSet_0(
          0,
          0xFFFFFFFF,
          0,
          0,
          1u,
          0x12u,
          (ESP_CORE_FLG)(g_R136_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001),
          0,
          0,
          0);
      }
      break;
    case 5:
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        EffectEspDelete((ESP_CORE_FLG)(g_R136_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R136_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R136_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EstSet_0(
          0,
          0xFFFFFFFF,
          0,
          0,
          1u,
          0x13u,
          (ESP_CORE_FLG)(g_R136_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001),
          0,
          0,
          0);
      }
      break;
    case 6:
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        EffectEspDelete((ESP_CORE_FLG)(g_R136_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R136_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R136_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EstSet_0(
          0,
          0xFFFFFFFF,
          0,
          0,
          1u,
          0x14u,
          (ESP_CORE_FLG)(g_R136_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001),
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
// R136Init
// FO: 0x005AD440 | RVA: 0x005AE040 | VA: 0x009AE040 | address: VERIFIED
// 1.1.0 FO: 0x005AE860 | RVA: 0x005AF460 | VA: 0x009AF460 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R136Init()
{
  cObjScr *ObjPtr; // esi
  cObjScr *v1; // eax
  R136_WORK_mb *v2; // ecx
  cObjScr *v3; // esi
  cObjScr *v4; // eax

  dword_E7D7E8 = 0;
  g_R136_work = (R136_WORK_mb *)mem_calloc(0x108u, 0, 0, 1, 0xDu);
  ObjPtr = SmdGetObjPtr(0x33);
  v1 = SmdGetObjPtr(0x34);
  if ( ObjPtr && v1 )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    v1->be_flag_4 |= 0x20u;
    v2 = g_R136_work;
    g_R136_work->unk_objYPos_E0 = ObjPtr->pos_94.y;
    v2->field_E4 = v1->pos_94.y;
    g_R136_work->espCoreKind_F4[1] = EspPullCoreKind();
    g_R136_work->espCoreKind_F4[2] = EspPullCoreKind();
  }
  v3 = SmdGetObjPtr(0x33);
  v4 = SmdGetObjPtr(0x34);
  if ( v3 && v4 )
  {
    v3->pos_94.y = v3->pos_94.y + 3600.0;
    v4->pos_94.y = v4->pos_94.y + 3600.0;
  }
  EventMgr::SetFunc(&EvtMgr, "evt_r11cs00_func", Evt_R11CS00_Func_R136);
  EventMgr::SetFunc(&EvtMgr, "evt_r11cs10_func", Evt_R11CS10_Func_R136);
  EventMgr::SetFunc(&EvtMgr, "evt_r11cs20_func", Evt_R11CS20_Func_R136);
  SceExec(0x14u, R136EventS10_mb, 0, 0, SCE_PRIO_2, 0);
}
// E7D7E8: using guessed type int dword_E7D7E8;

//======================================================================
// dynInit_flt_E7D7EC_plusPi_702900
// FO: 0x00701D00 | RVA: 0x00702900 | VA: 0x00B02900 | address: VERIFIED
// 1.1.0 FO: 0x00703050 | RVA: 0x00703C50 | VA: 0x00B03C50 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D7EC_plusPi_702900()
{
  flt_E7D7EC = flt_82E69C + 3.141592741012573;
}
// 82E69C: using guessed type float flt_82E69C;
// E7D7EC: using guessed type float flt_E7D7EC;

