// st2/r206.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 30 | FO 0x00478310 .. 0x006FF8E0

#include "bio4.h"

// ---- Globals used only by this file ----
Vec stru_826A28 = { 5529.0, 0.0, -19612.0 }; // idb | EXE VA 0x00C231C0 (1.1.0: 0x00C26A28) VERIFIED
Vec tar_pos[5] = // EXE VA 0x00C231CC (1.1.0: 0x00C26A34) LIKELY
{
  { 9498.0, 0.0, -11899.0 },
  { -7546.0, 0.0, -6617.0 },
  { 10381.0, 0.0, -2735.0 },
  { -8495.0, 0.0, -17240.0 },
  { 8995.0, 0.0, -17216.0 }
};
Vec tar_pos2[2] = { { 7570.0, 0.0, -12074.0 }, { 8693.0, 0.0, -9459.0 } };
float flt_826A8C = 1.5707964; // weak | EXE VA 0x00C23224 (1.1.0: 0x00C26A8C) VERIFIED
float flt_826ABC = 5250.0; // weak | EXE VA 0x00C23254 (1.1.0: 0x00C26ABC) VERIFIED
float flt_826AC0 = 0.0; // weak | EXE VA 0x00C23258 (1.1.0: 0x00C26AC0) VERIFIED
float flt_826AC4 = -19342.0; // weak | EXE VA 0x00C2325C (1.1.0: 0x00C26AC4) VERIFIED
float flt_826ACC = 60.0; // weak | EXE VA 0x00C23264 (1.1.0: 0x00C26ACC) VERIFIED
float flt_826AD0 = 1600.0; // weak | EXE VA 0x00C23268 (1.1.0: 0x00C26AD0) VERIFIED
float flt_826AD4 = 70.0; // weak | EXE VA 0x00C2326C (1.1.0: 0x00C26AD4) VERIFIED
float flt_826AD8 = 130.0; // weak | EXE VA 0x00C23270 (1.1.0: 0x00C26AD8) VERIFIED
float flt_826ADC = 1400.0; // weak | EXE VA 0x00C23274 (1.1.0: 0x00C26ADC) VERIFIED
float flt_826AE0 = 70.0; // weak | EXE VA 0x00C23278 (1.1.0: 0x00C26AE0) VERIFIED
Vec stru_826AE4 = { 0.0, 608.0, 913.0 }; // idb | EXE VA 0x00C2327C (1.1.0: 0x00C26AE4) LIKELY
Vec stru_826AF4 = { 0.0, 937.0, 940.0 }; // idb | EXE VA 0x00C2328C (1.1.0: 0x00C26AF4) VERIFIED
float flt_826B04 = -40.0; // weak | EXE VA 0x00C2329C (1.1.0: 0x00C26B04) VERIFIED
float flt_826B08 = -30.0; // weak | EXE VA 0x00C232A0 (1.1.0: 0x00C26B08) VERIFIED
float flt_826B0C = 390.0; // weak | EXE VA 0x00C232A4 (1.1.0: 0x00C26B0C) VERIFIED
float flt_826B10 = 120.0; // weak | EXE VA 0x00C232A8 (1.1.0: 0x00C26B10) VERIFIED
float flt_826B14 = 180.0; // weak | EXE VA 0x00C232AC (1.1.0: 0x00C26B14) VERIFIED
Vec stru_826B18 = { 0.0, 1266.0, 961.0 }; // idb | EXE VA 0x00C232B0 (1.1.0: 0x00C26B18) VERIFIED
R206_WORK_mb *g_R206_work; // EXE VA 0x00C795C8 (1.1.0: 0x00C7CE48) LIKELY
float flt_87CE4C; // weak | EXE VA 0x00C795CC (1.1.0: 0x00C7CE4C) VERIFIED
float flt_87CE54; // weak | EXE VA 0x00C795D4 (1.1.0: 0x00C7CE54) VERIFIED
float flt_87CE58; // weak | EXE VA 0x00C795D8 (1.1.0: 0x00C7CE58) VERIFIED
float flt_87CE5C; // weak | EXE VA 0x00C795DC (1.1.0: 0x00C7CE5C) VERIFIED
float flt_87CE60; // weak | EXE VA 0x00C795E0 (1.1.0: 0x00C7CE60) VERIFIED
Vec stru_87CE64; // idb | EXE VA 0x00C795E4 (1.1.0: 0x00C7CE64) VERIFIED

//======================================================================
// r206_die_event
// FO: 0x00478310 | RVA: 0x00478F10 | VA: 0x00878F10 | address: VERIFIED
// 1.1.0 FO: 0x00479580 | RVA: 0x0047A180 | VA: 0x0087A180 | code: same
// called by: nobody found
//======================================================================
void __cdecl r206_die_event()
{
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r206s00.evd", 0x11u, 0);
  EventMgr::EvtReadAram(&EvtMgr, "event/evd/r206s10.evd", 0x11u, 0, EvtReadNoBlock, 0);
  SceSetChapterEnd(CHAPTER_3_3, 0xFFFFFFFF);
}

//======================================================================
// r206_openTerm
// FO: 0x00478360 | RVA: 0x00478F60 | VA: 0x00878F60 | address: VERIFIED
// 1.1.0 FO: 0x004795D0 | RVA: 0x0047A1D0 | VA: 0x0087A1D0 | code: same
// called by: nobody found
//======================================================================
void r206_openTerm()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x1000000u;
  OpeSetOpenTerm(OpeMdtNo_OC204, 0, 0.0, 0.0, 0.0, 0.0);
}

//======================================================================
// r206_GetKeyItemAtari
// FO: 0x004783B0 | RVA: 0x00478FB0 | VA: 0x00878FB0 | address: VERIFIED
// 1.1.0 FO: 0x00479620 | RVA: 0x0047A220 | VA: 0x0087A220 | code: same
// GameCube name: GetKeyItemAtari
// called by: nobody found
//======================================================================
SCE_AT_DATA *r206_GetKeyItemAtari()
{
  SCE_AT_DATA *v0; // eax
  SCE_AT_DATA *result; // eax

  v0 = sceAtSetOtStart();
  result = sceAtGetOtAddr(v0);
  if ( !result )
    return 0;
  while ( result->id_35 != SCE_TYPE_ITEM || *(_WORD *)&result->EventParameters_5C.buffer[0x1C] != 0xA3 )
  {
    result = sceAtGetOtAddr(result);
    if ( !result )
      return 0;
  }
  return result;
}

//======================================================================
// r206_auto_door_ck
// FO: 0x004783F0 | RVA: 0x00478FF0 | VA: 0x00878FF0 | address: VERIFIED
// 1.1.0 FO: 0x00479660 | RVA: 0x0047A260 | VA: 0x0087A260 | code: same
// address taken by: R206Init
//======================================================================
void __cdecl r206_auto_door_ck()
{
  cEm *v0; // [esp+0h] [ebp-8h] BYREF
  cEm *ppEm; // [esp+4h] [ebp-4h] BYREF

  if ( getRoomEtcBarred(0x10u, (cEmBarred **)&ppEm, 1) && getRoomEtcBarred(0x11u, (cEmBarred **)&v0, 1) )
  {
    cEmBarred::setClosed((cEmBarred *)ppEm);
    cEmBarred::setClosed((cEmBarred *)v0);
    while ( 1 )
    {
      while ( 1 )
      {
        if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) == 0 )
        {
          if ( cEmBarred::ckStatus((cEmBarred *)ppEm) == 1 )
            cEmBarred::setClose((cEmBarred *)ppEm, 0);
        }
        else if ( cEmBarred::ckStatus((cEmBarred *)ppEm) == 2 )
        {
          cEmBarred::setOpen((cEmBarred *)ppEm, 0);
        }
        if ( (pG->Flags_ROOM_0_174[2] & 0x40000000) != 0 )
          break;
        if ( cEmBarred::ckStatus((cEmBarred *)v0) == 1 )
          cEmBarred::setClose((cEmBarred *)v0, 0);
LABEL_14:
        SceSleep(1u);
      }
      if ( cEmBarred::ckStatus((cEmBarred *)v0) != 2 )
        goto LABEL_14;
      cEmBarred::setOpen((cEmBarred *)v0, 0);
      SceSleep(1u);
    }
  }
}

//======================================================================
// Evt_R206S00_Func
// FO: 0x00478520 | RVA: 0x00479120 | VA: 0x00879120 | address: VERIFIED
// 1.1.0 FO: 0x00479790 | RVA: 0x0047A390 | VA: 0x0087A390 | code: same
// address taken by: R206Init
//======================================================================
void __cdecl Evt_R206S00_Func(Event *pEvent)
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
            g_R206_work->texBlendTbl_D0,
            g_R206_work->texRenderMgr_CC,
            0,
            1,
            1,
            1,
            1.0);
        }
        EffectEspDelete((ESP_CORE_FLG)(g_R206_work->texRenderMgr_CC->m_Core_flg_2A | 0x3001), 2u, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R206_work->texRenderMgr_CC->m_Core_flg_2A | 0x3001), 2u, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R206_work->texRenderMgr_CC->m_Core_flg_2A | 0x3001), 2u, 0);
        EstSet_0(
          0,
          0xFFFFFFFF,
          0,
          0,
          1u,
          2u,
          (ESP_CORE_FLG)(g_R206_work->texRenderMgr_CC->m_Core_flg_2A | 0x3001),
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
        EffectEspDelete((ESP_CORE_FLG)(g_R206_work->texRenderMgr_CC->m_Core_flg_2A | 0x3001), 2u, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R206_work->texRenderMgr_CC->m_Core_flg_2A | 0x3001), 2u, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R206_work->texRenderMgr_CC->m_Core_flg_2A | 0x3001), 2u, 0);
      }
      break;
  }
}

//======================================================================
// Evt_R206S10_Func
// FO: 0x004789C0 | RVA: 0x004795C0 | VA: 0x008795C0 | address: VERIFIED
// 1.1.0 FO: 0x00479C30 | RVA: 0x0047A830 | VA: 0x0087A830 | code: same
// address taken by: R206Init
//======================================================================
void __cdecl Evt_R206S10_Func(Event *pEvent)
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
// Evt_R206S20_Func
// FO: 0x00478A30 | RVA: 0x00479630 | VA: 0x00879630 | address: VERIFIED
// 1.1.0 FO: 0x00479CA0 | RVA: 0x0047A8A0 | VA: 0x0087A8A0 | code: same
// address taken by: R206Init
//======================================================================
void __cdecl Evt_R206S20_Func(Event *pEvent)
{
  if ( pEvent->FuncType_F0 == 1 )
  {
    if ( !pEvent->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
        SmdSetTrans(0x12, 0);
    }
  }
  else if ( pEvent->FuncType_F0 == 2 )
  {
    SmdSetTrans(0x12, 1);
  }
}

//======================================================================
// r206_funcAshley
// FO: 0x00478AA0 | RVA: 0x004796A0 | VA: 0x008796A0 | address: VERIFIED
// 1.1.0 FO: 0x00479D10 | RVA: 0x0047A910 | VA: 0x0087A910 | code: same
// GameCube name: funcAshley
// address taken by: r206_snipe
//======================================================================
void __cdecl r206_funcAshley(cSubChar *a1)
{
  Vec b; // [esp+8h] [ebp-10h] BYREF

  PSVECSubtract(&stru_826A28, &pSUB->pos_94, &b);
  PSVECScale(&b, &b, 0.15000001);
  PSVECAdd(&pSUB->pos_94, &b, &b);
  cModel::setPos(pSUB, &b);
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      pSUB->atari_2B4.m_flag_1A &= 0xFCFFu;
      cModel::motionSet(a1, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
      SndCall(6u, 0xDu, &pSUB->pos_94, 0, 0, 0);
      a1->r_no_2_FE = 1;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( cModel::motionMove(a1) )
        a1->r_no_2_FE = 2;
      goto LABEL_11;
    case 2u:
      cModel::motionSet(a1, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
      a1->r_no_2_FE = 3;
      goto LABEL_6;
    case 3u:
LABEL_6:
      if ( cModel::motionMove(a1) )
        a1->r_no_2_FE = 4;
      goto LABEL_11;
    case 4u:
      cModel::motionSet(a1, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
      a1->r_no_2_FE = 5;
      goto LABEL_9;
    default:
LABEL_9:
      if ( cModel::motionMove(a1) )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0;
        pSUB->atari_2B4.m_flag_1A |= 0x300u;
        SubCharCtrl(SCC_STOP, 0);
      }
LABEL_11:
      a1->ang_A0.y = 2.3499999;
      return;
  }
}

//======================================================================
// r206_funcAshley2
// FO: 0x00478CD0 | RVA: 0x004798D0 | VA: 0x008798D0 | address: VERIFIED
// 1.1.0 FO: 0x00479F40 | RVA: 0x0047AB40 | VA: 0x0087AB40 | code: same
// address taken by: r206_snipe
//======================================================================
void __cdecl r206_funcAshley2(cSubChar *a1)
{
  GLOBAL_WK *v1; // eax

  if ( !a1->r_no_2_FE )
  {
    pSUB->atari_2B4.m_flag_1A &= 0xFCFFu;
    v1 = pG;
    if ( pG->subCostume_4FCB == 2 )
    {
      cModel::motionSet(a1, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x3F]), 0x19u, 0, (MOTION_FLAGS_mb)1u, 0);
      v1 = pG;
    }
    cModel::motionSet(a1, (uint16_t *)((char *)v1->pRoom_40 + v1->pRoom_40[0x27]), 0x19u, 0, (MOTION_FLAGS_mb)1u, 0);
    a1->r_no_2_FE = 1;
  }
  if ( cModel::motionMove(a1) )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0;
    pSUB->atari_2B4.m_flag_1A |= 0x300u;
    SubCharCtrl(SCC_STOP, 0);
  }
}

//======================================================================
// r206_funcAshley3
// FO: 0x00478DA0 | RVA: 0x004799A0 | VA: 0x008799A0 | address: VERIFIED
// 1.1.0 FO: 0x0047A010 | RVA: 0x0047AC10 | VA: 0x0087AC10 | code: same
// GameCube name: funcAshley3
// address taken by: r206_snipe
//======================================================================
void __cdecl r206_funcAshley3(cSubChar *a1)
{
  R206_WORK_mb *v1; // eax

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
    {
      if ( a1->r_no_2_FE == 2 )
      {
        v1 = g_R206_work;
        ++g_R206_work->frameCounter_C0;
        if ( v1->frameCounter_C0 > 0x1E )
          a1->r_no_2_FE = 3;
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0;
        pSUB->atari_2B4.m_flag_1A |= 0x300u;
        SubCharCtrl(SCC_STOP, 0);
      }
      return;
    }
  }
  else
  {
    pSUB->atari_2B4.m_flag_1A &= 0xFCFFu;
    cModel::motionSet(a1, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x31]), 0x19u, 0, (MOTION_FLAGS_mb)1u, 0);
    g_R206_work->frameCounter_C0 = 0;
    a1->r_no_2_FE = 1;
  }
  if ( cModel::motionMove(a1) )
    a1->r_no_2_FE = 2;
}

//======================================================================
// r206_checkEmDead
// FO: 0x00478E90 | RVA: 0x00479A90 | VA: 0x00879A90 | address: VERIFIED
// 1.1.0 FO: 0x0047A100 | RVA: 0x0047AD00 | VA: 0x0087AD00 | code: same
// address taken by: r206_snipe
//======================================================================
void __cdecl r206_checkEmDead()
{
  R206_WORK_mb *v0; // ecx

  while ( !SceAtItemFlgCk_0(0x82u) )
    SceSleep(1u);
  v0 = g_R206_work;
  g_R206_work->obj00Ptr_A8->be_flag_4 &= ~2u;
  EffectEspDelete(ESP_CORE_FLAG_NONE, v0->espCoreKind_AC, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R206_work->espCoreKind_AC, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R206_work->espCoreKind_AC, 0);
}

//======================================================================
// r206_fire_die_ck
// FO: 0x00478F30 | RVA: 0x00479B30 | VA: 0x00879B30 | address: VERIFIED
// 1.1.0 FO: 0x0047A1A0 | RVA: 0x0047ADA0 | VA: 0x0087ADA0 | code: same
// GameCube name: fire_die_ck
// called by: nobody found
//======================================================================
bool r206_fire_die_ck()
{
  __int32 v0; // eax
  Vec pFrom; // [esp+0h] [ebp-10h] BYREF

  v0 = cDmgMgr::hitCheck(&DmgMgr, &pSUB->pos_94, &pFrom) - 1;
  return !v0 || v0 == 6;
}

//======================================================================
// chkReaderMove
// FO: 0x00478FA0 | RVA: 0x00479BA0 | VA: 0x00879BA0 | address: VERIFIED
// 1.1.0 FO: 0x0047A210 | RVA: 0x0047AE10 | VA: 0x0087AE10 | code: same
// address taken by: r206_snipe
//======================================================================
void __cdecl __noreturn chkReaderMove()
{
  char v0; // bl
  cEm *Ptr; // esi
  R206_WORK_mb *v2; // ecx
  uint32_t v3; // eax
  uint32_t v4; // eax
  cEm *v5; // eax
  cEm *v6; // eax
  cEm *v7; // eax
  float v8; // [esp+Ch] [ebp-1Ch]
  unsigned int v9; // [esp+10h] [ebp-18h]
  int v10; // [esp+14h] [ebp-14h]
  Vec v; // [esp+18h] [ebp-10h] BYREF

  v10 = 0;
  v9 = 0;
  v0 = 0;
  if ( !cEmWrap::isActive(&g_R206_work->emWrap_54) )
    goto LABEL_32;
  while ( 1 )
  {
    ++v9;
    Ptr = cEmWrap::getPtr(&g_R206_work->emWrap_54);
    if ( !Ptr )
      goto LABEL_26;
    PSVECSubtract(&Ptr->pos_94, &tar_pos[g_R206_work->field_C8], &v);
    v8 = PSVECMag(&v);
    if ( v8 >= 2500.0 )
    {
      cEmWrap::setGoto(&g_R206_work->emWrap_54, &tar_pos[g_R206_work->field_C8], 1);
      goto LABEL_24;
    }
    if ( v8 < 1000.0 && !v0 )
    {
      v0 = 1;
      cEmWrap::setGoto(&g_R206_work->emWrap_54, &pSUB->pos_94, 8);
    }
    v2 = g_R206_work;
    if ( g_R206_work->field_C8 || v9 != 0x1A4 )
    {
      if ( v9 < 0x258 || (Ptr->be_flag_4 & 0x201) != 1 )
        goto LABEL_17;
      if ( !cEm::checkStatus(Ptr, EM_STATUS_ACTIVE) || !Ptr->m_DmgInfo_328.m_Flag_4 && !Ptr->m_DmgInfo_328.m_Timer_5 )
      {
        v2 = g_R206_work;
LABEL_17:
        if ( v10 )
          --v10;
        goto LABEL_19;
      }
      v2 = g_R206_work;
    }
    v10 = 0x59;
LABEL_19:
    if ( v10 == 1 )
    {
      if ( ++v2->field_C8 > 4 )
        v2->field_C8 = 0;
      cEmWrap::setGoto(&v2->emWrap_54, &tar_pos[v2->field_C8], 1);
      cEmWrap::setGoto(&g_R206_work->emWrap_30, &tar_pos[g_R206_work->field_C8], 1);
      cEmWrap::setGoto(&g_R206_work->emWrap_48, &tar_pos[g_R206_work->field_C8], 1);
      v0 = 0;
    }
LABEL_24:
    v3 = SceCountEmAlive(0x10, 0x20);
    if ( !v3 )
      goto LABEL_32;
    if ( v3 == 1 )
    {
      if ( cEmWrap::getPtr(&g_R206_work->emWrap_54) )
        cEmWrap::getPtr(&g_R206_work->emWrap_54)->characterNum_3D8 = 0;
      cEmWrap::setGoto(&g_R206_work->emWrap_54, &pSUB->pos_94, 1);
      if ( Ptr->hp_324 > 0x2BC )
        Ptr->hp_324 = 0x2BC;
LABEL_32:
      while ( 2 )
      {
        v4 = SceCountEmAlive(0x10, 0x20);
        if ( v4 == 1 )
        {
          if ( cEmWrap::isActive(&g_R206_work->emWrap_30) )
          {
            v5 = cEmWrap::getPtr(&g_R206_work->emWrap_30);
            v5->flag_3D0 |= 0x40u;
          }
          if ( cEmWrap::isActive(&g_R206_work->emWrap_48) )
          {
            v6 = cEmWrap::getPtr(&g_R206_work->emWrap_48);
            v6->flag_3D0 |= 0x40u;
          }
          cEmWrap::setGoto(&g_R206_work->emWrap_30, &pSUB->pos_94, 1);
          cEmWrap::setGoto(&g_R206_work->emWrap_48, &pSUB->pos_94, 1);
          goto LABEL_44;
        }
        if ( v4 == 2 && cEmWrap::isActive(&g_R206_work->emWrap_30) && cEmWrap::isActive(&g_R206_work->emWrap_48) )
        {
          if ( cEmWrap::isActive(&g_R206_work->emWrap_30) )
          {
            v7 = cEmWrap::getPtr(&g_R206_work->emWrap_30);
            v7->flag_3D0 |= 0x40u;
          }
          cEmWrap::setGoto(&g_R206_work->emWrap_30, &pSUB->pos_94, 1);
LABEL_44:
          SceSleep(0x168u);
        }
        SceSleep(1u);
        continue;
      }
    }
LABEL_26:
    SceSleep(1u);
    if ( !cEmWrap::isActive(&g_R206_work->emWrap_54) )
      goto LABEL_32;
  }
}

//======================================================================
// r206_checkDoor
// FO: 0x00479430 | RVA: 0x0047A030 | VA: 0x0087A030 | address: VERIFIED
// 1.1.0 FO: 0x0047A6A0 | RVA: 0x0047B2A0 | VA: 0x0087B2A0 | code: same
// address taken by: R206Init
//======================================================================
void r206_checkDoor()
{
  SceAtDataReset(7u);
}

//======================================================================
// r206_checkDoorToR20c
// FO: 0x00479440 | RVA: 0x0047A040 | VA: 0x0087A040 | address: VERIFIED
// 1.1.0 FO: 0x0047A6B0 | RVA: 0x0047B2B0 | VA: 0x0087B2B0 | code: changed
// address taken by: R206Init, r206_snipe
//======================================================================
void r206_checkDoorToR20c()
{
  MessageControl::MesSet(
    &cMesCtrl,
    0x76u,
    0x64,
    0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
    1u,
    0,
    0,
    5);
}

//======================================================================
// r206_asl_call_end
// FO: 0x00479480 | RVA: 0x0047A080 | VA: 0x0087A080 | address: VERIFIED
// 1.1.0 FO: 0x0047A6F0 | RVA: 0x0047B2F0 | VA: 0x0087B2F0 | code: same
// address taken by: r206_asl_call
//======================================================================
void __cdecl r206_asl_call_end()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  if ( pSUB )
    pSUB->setNoSuspend(pSUB, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x2000000u;
}

//======================================================================
// r206_asl_call
// FO: 0x004794E0 | RVA: 0x0047A0E0 | VA: 0x0087A0E0 | address: VERIFIED
// 1.1.0 FO: 0x0047A750 | RVA: 0x0047B350 | VA: 0x0087B350 | code: same
// address taken by: R206Init
//======================================================================
void __cdecl r206_asl_call()
{
  R206_WORK_mb *v0; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  v0 = g_R206_work;
  g_R206_work->field_B4 = 0x5A;
  SndStop(v0->SndHandleId_B0, 0);
  if ( pSUB )
    pSUB->setNoSuspend(pSUB, 1);
  SceEventStart(1);
  g_R206_work->SndHandleId_B0 = SndCall(6u, 5u, &pSUB->pos_94, 0, 0, 0);
  CameraControl::CutCall(&CamCtrl, 9);
  SceSetEventCancel(1, r206_asl_call_end, 0, 0xFFFFFFFF, 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  if ( pSUB )
    pSUB->setNoSuspend(pSUB, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x2000000u;
}

//======================================================================
// r206_checkDoor2
// FO: 0x00479630 | RVA: 0x0047A230 | VA: 0x0087A230 | address: VERIFIED
// 1.1.0 FO: 0x0047A8A0 | RVA: 0x0047B4A0 | VA: 0x0087B4A0 | code: same
// address taken by: R206Init
//======================================================================
void r206_checkDoor2()
{
  SceMesSet(6u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
}

//======================================================================
// r206_luis_set
// FO: 0x00479670 | RVA: 0x0047A270 | VA: 0x0087A270 | address: VERIFIED
// 1.1.0 FO: 0x0047A8E0 | RVA: 0x0047B4E0 | VA: 0x0087B4E0 | code: same
// GameCube name: luis_set
// called by: R206Init, r206_snipe
//======================================================================
void r206_luis_set()
{
  cObj *v0; // esi
  cModelInfo *v1; // eax
  cModelInfo *v2; // eax
  cModelInfo *v3; // eax
  void (__thiscall *setNoSuspend)(cModel *__hidden, BOOL); // edx
  cObj *v5; // esi
  cModel_vtbl *v6; // eax
  void (__thiscall *v7)(cModel *__hidden, BOOL); // edx
  Vec pos; // [esp+4h] [ebp-1Ch] BYREF
  Vec ang; // [esp+10h] [ebp-10h] BYREF

  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  v0 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x32],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x33],
         &pos,
         &ang,
         0x10u,
         1);
  v1 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x34]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x35]);
  cModel::addModel(v0, v1);
  v2 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x36]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x37]);
  cModel::addModel(v0, v2);
  v3 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x38]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x39]);
  cModel::addModel(v0, v3);
  cModel::motionSet(v0, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x3D]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
  v0->Motion_1D8.Seq_speed_C0 = 0.0;
  setNoSuspend = v0->setNoSuspend;
  v0->be_flag_4 |= 0x1000u;
  setNoSuspend(v0, 1);
  v0->be_flag_4 |= 0x10u;
  v0->LightInfo_164.EnableMask_50 = 4;
  ShapeSet(v0->pModelInfo_15C->pList_14->pList_14, 0, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x3C]), 2u);
  v5 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x3A],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x3B],
         &pos,
         &ang,
         0x10u,
         1);
  cModel::motionSet(v5, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x3C]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
  v6 = v5->__vftable;
  v5->Motion_1D8.Seq_speed_C0 = 0.0;
  v7 = v6->setNoSuspend;
  v5->be_flag_4 |= 0x1000u;
  v7(v5, 1);
  cModel::motionSet(v5, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x3E]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
  v5->be_flag_4 |= 0x10u;
  v5->LightInfo_164.EnableMask_50 = 4;
  EstSet_0(v5, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SceAtSetEnable(0xBu, 1);
}

//======================================================================
// r206_openShelf_main
// FO: 0x00479920 | RVA: 0x0047A520 | VA: 0x0087A520 | address: VERIFIED
// 1.1.0 FO: 0x0047AB90 | RVA: 0x0047B790 | VA: 0x0087B790 | code: same
// called by: r206_openShelf, r206_openedShelf
//======================================================================
void __usercall r206_openShelf_main(bool a1@<al>)
{
  cObjScr *ObjPtr; // eax
  cModel *v2; // esi
  cParts *childParts_F4; // ecx

  OpenBoxMain(OpenBoxFall, a1, 0x15, 9, 0xFFFFFFFF, 0xFFFFFFFF);
  ObjPtr = SmdGetObjPtr(9);
  v2 = ObjPtr;
  if ( ObjPtr )
  {
    childParts_F4 = ObjPtr->childParts_F4;
    ObjPtr->pos_94.x = -401.0;
    ObjPtr->pos_94.y = 8028.0;
    ObjPtr->pos_94.z = -4054.0;
    ObjPtr->ang_A0.x = 1.5592;
    ObjPtr->ang_A0.y = 1.42932;
    ObjPtr->ang_A0.z = 0.0;
    childParts_F4->ang_A0.x = 0.0;
    ObjPtr->childParts_F4->ang_A0.y = 0.0;
    ObjPtr->childParts_F4->ang_A0.z = 0.0;
    cModel::setPos(ObjPtr, &ObjPtr->pos_94);
    cModel::setAng(v2, &v2->ang_A0);
  }
}

//======================================================================
// r206_openShelf
// FO: 0x00479A00 | RVA: 0x0047A600 | VA: 0x0087A600 | address: VERIFIED
// 1.1.0 FO: 0x0047AC70 | RVA: 0x0047B870 | VA: 0x0087B870 | code: same
// address taken by: R206Init
//======================================================================
void __cdecl r206_openShelf()
{
  r206_openShelf_main(0);
}

//======================================================================
// r206_openedShelf
// FO: 0x00479A10 | RVA: 0x0047A610 | VA: 0x0087A610 | address: VERIFIED
// 1.1.0 FO: 0x0047AC80 | RVA: 0x0047B880 | VA: 0x0087B880 | code: same
// address taken by: R206Init
//======================================================================
void __cdecl r206_openedShelf()
{
  r206_openShelf_main(1);
}

//======================================================================
// r206_destroy_key_atari
// FO: 0x00479A20 | RVA: 0x0047A620 | VA: 0x0087A620 | address: VERIFIED
// 1.1.0 FO: 0x0047AC90 | RVA: 0x0047B890 | VA: 0x0087B890 | code: same
// GameCube name: destroy_key_atari
// address taken by: R206Init
//======================================================================
void __cdecl r206_destroy_key_atari()
{
  SCE_AT_DATA *v0; // eax
  SCE_AT_DATA *OtAddr; // eax

  SceSleep(1u);
  v0 = sceAtSetOtStart();
  OtAddr = sceAtGetOtAddr(v0);
  if ( OtAddr )
  {
    while ( OtAddr->id_35 != SCE_TYPE_ITEM || *(_WORD *)&OtAddr->EventParameters_5C.buffer[0x1C] != 0xA3 )
    {
      OtAddr = sceAtGetOtAddr(OtAddr);
      if ( !OtAddr )
        goto LABEL_5;
    }
    SceAtSetEnable(OtAddr->no_36, 0);
  }
  else
  {
LABEL_5:
    cLog::err_nullsubver(0, 0, "KEY ATARI NOT FOUND!!");
  }
}

//======================================================================
// r206_item_chk
// FO: 0x00479AA0 | RVA: 0x0047A6A0 | VA: 0x0087A6A0 | address: VERIFIED
// 1.1.0 FO: 0x0047AD10 | RVA: 0x0047B910 | VA: 0x0087B910 | code: same
// called by: r206_gouryuu_event
// address taken by: R206Init
//======================================================================
void __cdecl r206_item_chk()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v1; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x400000u;
  pG->goldAmount_4FA8 += pG->peseta_bak_8454;
  pG->peseta_bak_8454 = 0;
  if ( cItemMgr::takeOver(&ItemMgr) )
  {
    SubScreenOpen(SS_OPEN_NORMAL, SS_ATTR_ASHLEY);
    SceSleep(1u);
  }
  else
  {
    FadeKillAll();
    FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 3u, 0, 0x80000002);
  }
  v1 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v1->save_flg_4[0] |= 0x1000000u;
  OpeSetOpenTerm(OpeMdtNo_OC204, 0, 0.0, 0.0, 0.0, 0.0);
}

//======================================================================
// r206_chkAliveGanadeNum
// FO: 0x00479BB0 | RVA: 0x0047A7B0 | VA: 0x0087A7B0 | address: VERIFIED
// 1.1.0 FO: 0x0047AE20 | RVA: 0x0047BA20 | VA: 0x0087BA20 | code: same
// called by: r206_snipe
//======================================================================
int r206_chkAliveGanadeNum()
{
  int v0; // ebx
  uint32_t i; // edi
  char *v2; // esi
  char v3; // al

  v0 = 0;
  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v2 = (char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C;
    v3 = v2[0x100];
    if ( (unsigned __int8)v3 >= 0x10u
      && (unsigned __int8)v3 <= 0x20u
      && cEm::checkStatus((cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C), EM_STATUS_ACTIVE)
      && (*((_DWORD *)v2 + 1) & 0x201) == 1 )
    {
      ++v0;
    }
  }
  return v0;
}

//======================================================================
// r206_snipe
// FO: 0x00479C20 | RVA: 0x0047A820 | VA: 0x0087A820 | address: VERIFIED
// 1.1.0 FO: 0x0047AE90 | RVA: 0x0047BA90 | VA: 0x0087BA90 | code: changed
// address taken by: R206Init
//======================================================================
void __cdecl r206_snipe()
{
  cObjScr *ObjPtr; // edi
  cEmHit *v1; // eax
  double v2; // st7
  cEmHit *v3; // eax
  double v4; // st7
  cEmHit *v5; // eax
  double v6; // st7
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R206_WORK_mb *v8; // eax
  bool v9; // zf
  R206_WORK_mb *v10; // eax
  uint32_t v11; // eax
  int v12; // ebx
  int v13; // edi
  ROOM_SAVE_DATA *v14; // eax
  uint32_t SndHandleId_B0; // eax
  ROOM_SAVE_DATA *v16; // eax
  uint32_t v17; // eax
  ROOM_SAVE_DATA *v18; // eax
  uint32_t v19; // eax
  R206_WORK_mb *v20; // eax
  uint32_t motionCounter_B8; // ecx
  __int32 v22; // eax
  uint32_t *pRoom_40; // ecx
  uint32_t v24; // edx
  cSubChar *v25; // eax
  ROOM_SAVE_DATA *v26; // eax
  cEmWrap *p_emWrap_30; // ecx
  cObj00 *v28; // eax
  cEm *Ptr; // eax
  char v30; // bl
  int v31; // esi
  SCE_AT_DATA *v32; // eax
  SCE_AT_DATA *OtAddr; // eax
  SCE_AT_DATA *v34; // esi
  ROOM_SAVE_DATA *v35; // eax
  float extent; // [esp+18h] [ebp-68h]
  float extenta; // [esp+18h] [ebp-68h]
  float extentb; // [esp+18h] [ebp-68h]
  uint16_t curRoomId_4FAC; // [esp+20h] [ebp-60h]
  cObjScr *v40; // [esp+30h] [ebp-50h]
  cEmHit *v41; // [esp+34h] [ebp-4Ch]
  cEmHit *pEm; // [esp+38h] [ebp-48h]
  cEmHit *v43; // [esp+3Ch] [ebp-44h]
  cEmHit *v44; // [esp+40h] [ebp-40h]
  cObjScr *v45; // [esp+44h] [ebp-3Ch]
  cObjScr *v46; // [esp+48h] [ebp-38h]
  cEm *ppEm; // [esp+4Ch] [ebp-34h] BYREF
  unsigned int v48; // [esp+50h] [ebp-30h]
  GXColor e_col; // [esp+54h] [ebp-2Ch]
  Vec pFrom; // [esp+58h] [ebp-28h] BYREF
  Vec pos; // [esp+64h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+70h] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(0xC);
  v40 = ObjPtr;
  v45 = SmdGetObjPtr(0xD);
  v46 = SmdGetObjPtr(0xE);
  v43 = 0;
  v41 = 0;
  v44 = 0;
  pG->Flags_SCENARIO_0_52CC[0] |= SCF_NO_ASHLEY_DIST_CK;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    ObjPtr->be_flag_4 &= ~2u;
  }
  else
  {
    v1 = SetEmHit(
           (uint32_t)pG->pCore_48 + pG->pCore_48[8],
           (uint32_t)pG->pCore_48 + pG->pCore_48[9],
           &stru_826B18,
           &stru_87CE64,
           0);
    v2 = flt_826B14;
    ObjPtr->be_flag_4 |= 0x20u;
    extent = v2;
    v43 = v1;
    YarareInitCube(v1, 0.0, flt_826B04, flt_826B08, flt_826B0C, flt_826B10, extent, 0, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    v45->be_flag_4 &= ~2u;
  }
  else
  {
    v3 = SetEmHit(
           (uint32_t)pG->pCore_48 + pG->pCore_48[8],
           (uint32_t)pG->pCore_48 + pG->pCore_48[9],
           &stru_826AF4,
           &stru_87CE64,
           0);
    v4 = flt_826B14;
    v45->be_flag_4 |= 0x20u;
    extenta = v4;
    v41 = v3;
    YarareInitCube(v3, 0.0, flt_826B04, flt_826B08, flt_826B0C, flt_826B10, extenta, 0, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    v46->be_flag_4 &= ~2u;
  }
  else
  {
    v5 = SetEmHit(
           (uint32_t)pG->pCore_48 + pG->pCore_48[8],
           (uint32_t)pG->pCore_48 + pG->pCore_48[9],
           &stru_826AE4,
           &stru_87CE64,
           0);
    v6 = flt_826B14;
    v46->be_flag_4 |= 0x20u;
    extentb = v6;
    v44 = v5;
    YarareInitCube(v5, 0.0, flt_826B04, flt_826B08, flt_826B0C, flt_826B10, extentb, 0, 1u);
  }
  pEm = SetEmHit(
          (uint32_t)pG->pCore_48 + pG->pCore_48[8],
          (uint32_t)pG->pCore_48 + pG->pCore_48[9],
          &pSUB->pos_94,
          &stru_87CE64,
          4u);
  YarareInitCube(pEm, 0.0, flt_87CE5C, flt_87CE60, flt_826AD8, flt_826ADC, flt_826AE0, 0, 1u);
  ppEm = SetEmHit(
           (uint32_t)pG->pCore_48 + pG->pCore_48[8],
           (uint32_t)pG->pCore_48 + pG->pCore_48[9],
           &pSUB->pos_94,
           &stru_87CE64,
           4u);
  YarareInitCube(ppEm, 0.0, flt_87CE54, flt_87CE58, flt_826ACC, flt_826AD0, flt_826AD4, 0, 1u);
  SceSleep(1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x4000000u;
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r206s00.evd", 0x11u, 0);
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r206s10.evd", 0x11u, 0, EvtReadNoBlock, 0);
    SceSetChapterEnd(CHAPTER_3_3, 0xFFFFFFFF);
  }
  r206_luis_set();
  SubCharCtrl(SCC_AUX_MOT, 0);
  cModel::motionSet(pSUB, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]), 0, 0, (MOTION_FLAGS_mb)5u, 0);
  pSUB->m_DmgInfo_328.m_Timer_5 = 0x80;
  newPos.x = 0.0;
  newPos.y = 0.0;
  newPos.z = 900.0;
  cModel::setPos(pSUB, &newPos);
  v8 = g_R206_work;
  g_R206_work->field_B4 = 0xF0;
  while ( 1 )
  {
    v9 = v8->field_B4-- == 1;
    if ( v9 )
    {
      e_col = (GXColor)(HIWORD(v48) | 0xC00);
      *(_QWORD *)&pos.y = (__int64)(fRand0_1() * 60.0);
      g_R206_work->field_B4 = LODWORD(pos.y) + 0x3C;
      v9 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0;
      v10 = g_R206_work;
      if ( !v9 )
        ++g_R206_work->field_C4;
      if ( v10->field_C4 <= 8 )
      {
        v11 = SndCall(6u, 6u, &pSUB->pos_94, 0, 0, 0);
      }
      else
      {
        v10->field_C4 = 0;
        v11 = SndCall(6u, 5u, &pSUB->pos_94, 0, 0, 0);
      }
      g_R206_work->SndHandleId_B0 = v11;
    }
    v12 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
      ++v12;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
      ++v12;
    v13 = 0;
    curRoomId_4FAC = pG->curRoomId_4FAC;
    e_col = 0;
    if ( (cRoomData::getRoomSavePtr(&RoomData, curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
    {
      e_col = (GXColor)1;
    }
    else if ( cEmHit::ckStatus(v43) == 1 )
    {
      v14 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v14->save_flg_4[0] |= 0x40000000u;
      EstSet_0(0, 0xFFFFFFFF, &stru_826B18, &stru_87CE64, 1u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
      v40->be_flag_4 &= ~2u;
      SndHandleId_B0 = g_R206_work->SndHandleId_B0;
      if ( SndHandleId_B0 )
        SndStop(SndHandleId_B0, 0);
      SndCall(6u, 4u, &v40->pos_94, 0, 0, 0);
      if ( v12 != 2 )
        SndCall(6u, 0xAu, &v40->pos_94, 0, 0, 0);
      g_R206_work->field_B4 = 0x5A;
      v13 = 1;
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
    {
      ++*(_DWORD *)&e_col;
    }
    else if ( cEmHit::ckStatus(v41) == 1 )
    {
      v16 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v16->save_flg_4[0] |= 0x20000000u;
      EstSet_0(0, 0xFFFFFFFF, &stru_826AF4, &stru_87CE64, 1u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
      v45->be_flag_4 &= ~2u;
      v17 = g_R206_work->SndHandleId_B0;
      if ( v17 )
        SndStop(v17, 0);
      SndCall(6u, 4u, &v45->pos_94, 0, 0, 0);
      if ( !v13 && v12 != 2 )
        SndCall(6u, 0xAu, &v45->pos_94, 0, 0, 0);
      g_R206_work->field_B4 = 0x5A;
      ++v13;
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
    {
      ++*(_DWORD *)&e_col;
    }
    else if ( cEmHit::ckStatus(v44) == 1 )
    {
      v18 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v18->save_flg_4[0] |= 0x10000000u;
      EstSet_0(0, 0xFFFFFFFF, &stru_826AE4, &stru_87CE64, 1u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
      v46->be_flag_4 &= ~2u;
      v19 = g_R206_work->SndHandleId_B0;
      if ( v19 )
        SndStop(v19, 0);
      SndCall(6u, 4u, &v46->pos_94, 0, 0, 0);
      if ( !v13 && v12 != 2 )
        SndCall(6u, 0xAu, &v46->pos_94, 0, 0, 0);
      g_R206_work->field_B4 = 0x5A;
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
    {
      v20 = g_R206_work;
      motionCounter_B8 = g_R206_work->motionCounter_B8;
      if ( motionCounter_B8 )
      {
        if ( motionCounter_B8 != g_R206_work->motionMaxFrame_BC )
        {
LABEL_57:
          ++v20->motionCounter_B8;
          goto LABEL_58;
        }
        cModel::motionSet(pSUB, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]), 0, 0, (MOTION_FLAGS_mb)5u, 0);
      }
      else
      {
        cModel::motionSet(pSUB, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]), 0, 0, (MOTION_FLAGS_mb)1u, 0);
        *(_QWORD *)&pos.y = (__int64)MotionGetMaxFrame(&pSUB->Motion_1D8);
        g_R206_work->motionMaxFrame_BC = LODWORD(pos.y);
        pos.z = flt_826ADC * 0.8500000238418579;
        YarareInitCube(pEm, 0.0, flt_87CE5C, flt_87CE60, flt_826AD8, pos.z, flt_826AE0, 0, 1u);
        pos.z = flt_826AD0 * 0.699999988079071;
        YarareInitCube(ppEm, 0.0, flt_87CE54, flt_87CE58, flt_826ACC, pos.z, flt_826AD4, 0, 1u);
      }
      v20 = g_R206_work;
      goto LABEL_57;
    }
LABEL_58:
    if ( pG->subCostume_4FCB != 2 )
    {
      v22 = cDmgMgr::hitCheck(&DmgMgr, &pSUB->pos_94, &pFrom) - 1;
      if ( !v22 || v22 == 6 || cEmHit::ckStatus(pEm) == 1 || cEmHit::ckStatus((cEmHit *)ppEm) == 1 )
      {
        pG->subHpCur_4FB8 = 0xFFFF;
        if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0
          && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
        {
          pRoom_40 = pG->pRoom_40;
          v24 = pRoom_40[0x2E];
        }
        else
        {
          pRoom_40 = pG->pRoom_40;
          v24 = pRoom_40[0x24];
        }
        cModel::motionSet(pSUB, (uint16_t *)((char *)pRoom_40 + v24), 0, 0, (MOTION_FLAGS_mb)1u, 0);
      }
    }
    if ( pG->subHpCur_4FB8 != (int16_t)0xFFFF && *(unsigned int *)&e_col >= 3 )
      break;
    SceSleep(1u);
    v8 = g_R206_work;
  }
  v25 = pSUB;
  pSUB->r_no_0_FC = 0;
  *(_WORD *)&v25->r_no_1_FD = 0;
  v25->r_no_3_FF = 0;
  SceSleep(1u);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r206s10.evd", 0x11u, 0);
  e_col = 0;
  v48 = 0xFF000000;
  FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0x1Eu, 0, 0x80000000);
  newPos.x = 0.0;
  newPos.y = 0.0;
  newPos.z = -1680.0;
  cModel::setPos(pSUB, &newPos);
  SceAtSetEnable(8u, 0);
  v26 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v26->save_flg_4[0] |= 0x2000000u;
  cDmgInfo::clear(&pSUB->m_DmgInfo_328);
  SubCharMoveTo(0.0, 0.0, -2000.0, 193.0, 1u);
  cEmWrap::setEm((cEmWrap *)g_R206_work, 0x60u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R206_work->emWrap_C, 0x61u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R206_work->emWrap_18, 0x62u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setBeFlag((cEmWrap *)g_R206_work, 0x10000, 1);
  cEmWrap::setBeFlag(&g_R206_work->emWrap_C, 0x10000, 1);
  cEmWrap::setBeFlag(&g_R206_work->emWrap_18, 0x10000, 1);
  SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, r206_checkDoorToR20c, 0, 1u);
  SceSleep(1u);
  while ( r206_chkAliveGanadeNum() )
    SceSleep(1u);
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
    pG->Flags_ROOM_0_174[0] |= 0x80000000;
  SetSubAux(r206_funcAshley2, 0);
  SceSleep(1u);
  while ( (SubCharGetStatus() & 0x1000000) != 0 )
    SceSleep(1u);
  SubCharMoveTo(4316.0, 0.0, -6652.0, 193.0, 1u);
  while ( (SubCharGetStatus() & 0x800000) == 0 )
    SceSleep(1u);
  SubCharMoveTo(0.0, 0.0, -2300.0, 193.0, 0);
  SubCharMoveTo(flt_826ABC, flt_826AC0, flt_826AC4, 193.0, 0);
  SceSleep(1u);
  while ( (SubCharGetStatus() & 0x800000) == 0 )
    SceSleep(1u);
  SetSubAux(r206_funcAshley, 0);
  pSUB->setNoSuspend(pSUB, 1);
  SceEventStart(1);
  pG->Flags_STOP_0_170 &= ~SPF_EM;
  CameraControl::CutCall(&CamCtrl, 3);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSleep(0x32u);
  SndCall(6u, 0xBu, 0, 0, 0, 0);
  MessageControl::MesSet(
    &cMesCtrl,
    2u,
    0x64,
    0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
    0x2000052u,
    0,
    0,
    5);
  SceSleep(0xAu);
  SceSleep(0x37u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  pSUB->setNoSuspend(pSUB, 0);
  p_emWrap_30 = &g_R206_work->emWrap_30;
  g_R206_work->field_C8 = 0;
  cEmWrap::setEm(p_emWrap_30, 0x64u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R206_work->emWrap_3C, 0x65u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R206_work->emWrap_48, 0x66u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R206_work->emWrap_54, 0x67u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setBeFlag(&g_R206_work->emWrap_30, 0x10000, 1);
  cEmWrap::setBeFlag(&g_R206_work->emWrap_3C, 0x10000, 1);
  cEmWrap::setBeFlag(&g_R206_work->emWrap_48, 0x10000, 1);
  if ( cEmWrap::isAlive(&g_R206_work->emWrap_54) )
  {
    pos.x = 0.0;
    pos.y = -2.0;
    pos.z = 180.0;
    newPos.x = 0.0;
    newPos.y = 0.0;
    newPos.z = 0.0;
    v28 = SetObj00(
            (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2F]),
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x30],
            &pos,
            &newPos);
    g_R206_work->obj00Ptr_A8 = v28;
    v28->setNoSuspend(v28, 1);
    Ptr = cEmWrap::getPtr(&g_R206_work->emWrap_54);
    OyaSetObj00(g_R206_work->obj00Ptr_A8, Ptr, 2u);
    g_R206_work->espCoreKind_AC = EspPullCoreKind();
    SceExec(0x14u, r206_checkEmDead, 0, 0, SCE_PRIO_2, 0);
  }
  cEmWrap::setNoSuspend(&g_R206_work->emWrap_30, 1u);
  cEmWrap::setNoSuspend(&g_R206_work->emWrap_3C, 1u);
  cEmWrap::setNoSuspend(&g_R206_work->emWrap_54, 1u);
  if ( getRoomEtcBarred(0x11u, (cEmBarred **)&ppEm, 1) )
  {
    ppEm->setNoSuspend(ppEm, 1);
    cEmBarred::setOpen((cEmBarred *)ppEm, 0);
  }
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 4);
  cEmWrap::setGoto(&g_R206_work->emWrap_54, &tar_pos[g_R206_work->field_C8], 1);
  while ( cEmWrap::ckGoto(&g_R206_work->emWrap_54) )
    SceSleep(1u);
  cEmWrap::setGoto(&g_R206_work->emWrap_54, &tar_pos[g_R206_work->field_C8], 8);
  cEmWrap::setGoto(&g_R206_work->emWrap_30, &tar_pos[g_R206_work->field_C8], 1);
  cEmWrap::setGoto(&g_R206_work->emWrap_3C, tar_pos2, 1);
  cEmWrap::setGoto(&g_R206_work->emWrap_48, tar_pos2, 1);
  cEmWrap::setFindPL(&g_R206_work->emWrap_3C);
  cEmWrap::setFindPL(&g_R206_work->emWrap_48);
  SceSleep(0x37u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  cEmWrap::setNoSuspend(&g_R206_work->emWrap_30, 0);
  cEmWrap::setNoSuspend(&g_R206_work->emWrap_3C, 0);
  cEmWrap::setNoSuspend(&g_R206_work->emWrap_48, 0);
  cEmWrap::setNoSuspend(&g_R206_work->emWrap_54, 0);
  SceExec(0x14u, chkReaderMove, 0, 0, SCE_PRIO_2, 0);
  SubCharMoveTo(4316.0, 0.0, -6652.0, 193.0, 0);
  v30 = 0;
  v31 = 1;
  while ( 1 )
  {
    if ( !v30 && (SubCharGetStatus() & 0x800000) == 0 )
    {
      v30 = 1;
      SubCharMoveTo(0.0, 0.0, -2300.0, 193.0, 0);
    }
    if ( !cEmWrap::isActive(&g_R206_work->emWrap_54) )
      break;
    if ( SceCountEmAlive(0x10, 0x20) >= 3 )
    {
      SceSleep(1u);
    }
    else
    {
      cEmWrap::setGoto(&g_R206_work->emWrap_54, &pSUB->pos_94, 8);
      if ( v31 != 1 )
      {
        cEmWrap::setEm(&g_R206_work->emWrap_90, 0x5Eu, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setEm(&g_R206_work->emWrap_9C, 0x5Fu, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setFindPL(&g_R206_work->emWrap_90);
        cEmWrap::setFindPL(&g_R206_work->emWrap_9C);
        cEmWrap::setBeFlag(&g_R206_work->emWrap_90, 0x10000, 1);
        cEmWrap::setBeFlag(&g_R206_work->emWrap_9C, 0x10000, 1);
        goto LABEL_99;
      }
      cEmWrap::setEm(&g_R206_work->emWrap_78, 0x5Cu, 0xFFFFFFFF, 1, 1, 1);
      cEmWrap::setEm(&g_R206_work->emWrap_84, 0x5Du, 0xFFFFFFFF, 1, 1, 1);
      cEmWrap::setFindPL(&g_R206_work->emWrap_78);
      cEmWrap::setFindPL(&g_R206_work->emWrap_84);
      cEmWrap::setBeFlag(&g_R206_work->emWrap_78, 0x10000, 1);
      cEmWrap::setBeFlag(&g_R206_work->emWrap_84, 0x10000, 1);
      v31 = 2;
      SceSleep(1u);
    }
  }
  while ( 1 )
  {
LABEL_99:
    if ( !v30 && (SubCharGetStatus() & 0x800000) == 0 )
    {
      v30 = 1;
      SubCharMoveTo(0.0, 0.0, -2300.0, 193.0, 0);
    }
    if ( !SceCountEmAlive(0x10, 0x20) )
      break;
    SceSleep(1u);
  }
  v32 = sceAtSetOtStart();
  OtAddr = sceAtGetOtAddr(v32);
  if ( OtAddr )
  {
    while ( OtAddr->id_35 != SCE_TYPE_ITEM || *(_WORD *)&OtAddr->EventParameters_5C.buffer[0x1C] != 0xA3 )
    {
      OtAddr = sceAtGetOtAddr(OtAddr);
      if ( !OtAddr )
        goto LABEL_108;
    }
    v34 = OtAddr;
    SubCharMoveTo(
      *(float *)OtAddr->EventParameters_5C.buffer,
      *(float *)&OtAddr->EventParameters_5C.buffer[4],
      *(float *)&OtAddr->EventParameters_5C.buffer[8],
      193.0,
      0);
  }
  else
  {
LABEL_108:
    v34 = 0;
    cLog::err_nullsubver(0, 0, "KEY ATARI NOT FOUND!!");
  }
  while ( (SubCharGetStatus() & 0x800000) == 0 )
    SceSleep(1u);
  SetSubAux(r206_funcAshley3, 0);
  SceSleep(0xAu);
  if ( v34 )
    SceAtSetEnable(v34->no_36, 0);
  SceSleep(0xFu);
  SndCall(6u, 0xCu, 0, 0, 0, 0);
  MessageControl::MesSet(
    &cMesCtrl,
    4u,
    0x64,
    0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
    0x2000052u,
    0,
    0,
    5);
  while ( (SubCharGetStatus() & 0x1000000) != 0 )
    SceSleep(1u);
  SubCharMoveTo(5316.0, 0.0, -18975.0, 2.27, 0);
  while ( (SubCharGetStatus() & 0x800000) == 0 )
    SceSleep(1u);
  pSUB->setNoSuspend(pSUB, 1);
  SceEventStart(0);
  newPos.x = 5669.0;
  newPos.y = 0.0;
  newPos.z = -19307.0;
  cModel::setPos(pSUB, &newPos);
  if ( pSUB )
    pSUB->be_flag_4 |= 0x200000u;
  CameraControl::CutCall(&CamCtrl, 3);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSleep(1u);
  SndCall(6u, 3u, 0, 0, 0, 0);
  SceMesSet(5u, 2u, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  if ( pSUB )
  {
    cEmMgr::destroy(&EmMgr, pSUB);
    pG->Flags_STATUS_3_5028[0] &= ~STA_SUB_ASHLEY;
  }
  pG->Flags_SCENARIO_2_52D4[0] |= SCF_R206_ASHLEY_GAME;
  PlSelect(PlayerType_Ashley);
  SceAtExecute(0);
  v35 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v35->save_flg_4[0] |= 0x80000000;
  SceEventEnd(0);
}
// 47CCB8: conditional instruction was optimized away because esi.4 is in (1..2)
// 47CDD7: conditional instruction was optimized away because esi.4==2
// 826ABC: using guessed type float flt_826ABC;
// 826AC0: using guessed type float flt_826AC0;
// 826AC4: using guessed type float flt_826AC4;
// 826ACC: using guessed type float flt_826ACC;
// 826AD0: using guessed type float flt_826AD0;
// 826AD4: using guessed type float flt_826AD4;
// 826AD8: using guessed type float flt_826AD8;
// 826ADC: using guessed type float flt_826ADC;
// 826AE0: using guessed type float flt_826AE0;
// 826B04: using guessed type float flt_826B04;
// 826B08: using guessed type float flt_826B08;
// 826B0C: using guessed type float flt_826B0C;
// 826B10: using guessed type float flt_826B10;
// 826B14: using guessed type float flt_826B14;
// 87CE54: using guessed type float flt_87CE54;
// 87CE58: using guessed type float flt_87CE58;
// 87CE5C: using guessed type float flt_87CE5C;
// 87CE60: using guessed type float flt_87CE60;

//======================================================================
// r206_gouryuu_event
// FO: 0x0047B8F0 | RVA: 0x0047C4F0 | VA: 0x0087C4F0 | address: VERIFIED
// 1.1.0 FO: 0x0047CB60 | RVA: 0x0047D760 | VA: 0x0087D760 | code: same
// address taken by: R206Init
//======================================================================
void __cdecl r206_gouryuu_event()
{
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_15;
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_16;
  SceSleep(1u);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r206s20.evd", 0x11u, 0);
  SceSetChapterEnd(CHAPTER_3_4, 0xFFFFFFFF);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  r206_item_chk();
}

//======================================================================
// R206Init
// FO: 0x0047B990 | RVA: 0x0047C590 | VA: 0x0087C590 | address: VERIFIED
// 1.1.0 FO: 0x0047CC00 | RVA: 0x0047D800 | VA: 0x0087D800 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R206Init()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec pos; // [esp+10h] [ebp-10h] BYREF

  g_R206_work = (R206_WORK_mb *)mem_calloc(0x4D4u, 0, 0, 1, 0xDu);
  SceSetItemEvent(9, 0x80, 8u, 0xA, r206_openShelf, r206_openedShelf, 0, 0);
  SceAtPtr(9u)->act_type_4A = ACT_CHECK;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r206s00.evd", 0x11u, 0, EvtReadNoBlock, 0);
  SceAtSetEnable(0xBu, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    r206_luis_set();
  }
  else
  {
    pos.x = 0.0;
    pos.y = 0.0;
    pos.z = 900.0;
    SubCharInit(1u, &pos, -3.1400001);
    SceExec(0x14u, r206_snipe, 0, 0, SCE_PRIO_2, 0);
    SceExec(0x14u, r206_auto_door_ck, 0, 0, SCE_PRIO_2, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) == 0 )
  {
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    SceExec(0x14u, r206_item_chk, 0, 0, SCE_PRIO_2, 0);
  }
  if ( pG->prevRoomId_4FB0 == 0x20D
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x8000000u;
    SceExec(0x14u, r206_gouryuu_event, 0, 0, SCE_PRIO_2, 0);
    pG->Flags_SCENARIO_1_52D0[0] |= SCF_R206_ASHLEY_RESCUE;
    pG->Flags_STATUS_3_5028[0] |= STA_SUB_ASHLEY;
  }
  EventMgr::SetFunc(&EvtMgr, "evt_r206s00_func", Evt_R206S00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r206s10_func", Evt_R206S10_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r206s20_func", Evt_R206S20_Func);
  SmdSetTrans(8, 0);
  SceAtDataSet_exec(7u, SCE_LEVEL_ANY, 0, r206_checkDoor, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
    SceAtDataSet_exec(7u, SCE_LEVEL_ANY, 0, r206_checkDoorToR20c, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
  {
    SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r206_checkDoor2, 0, 1u);
    SmdSetTrans(0xC, 0);
    SmdSetTrans(0xD, 0);
    SmdSetTrans(0xE, 0);
    SceExec(0x14u, r206_destroy_key_atari, 0, 0, SCE_PRIO_2, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
    SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, r206_asl_call, 0, 1u);
  TexRenderInit(&g_R206_work->texRenderMgr_CC, 0, (RTX_REPTYPE)2);
}

//======================================================================
// R209_checkFlag_47C9A0
// FO: 0x0047BDA0 | RVA: 0x0047C9A0 | VA: 0x0087C9A0 | address: VERIFIED
// 1.1.0 FO: 0x0047D010 | RVA: 0x0047DC10 | VA: 0x0087DC10 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
uint32_t __cdecl R209_checkFlag_47C9A0(unsigned int a1)
{
  return g_R209_work->flags_4A0[a1 >> 5] & (0x80000000 >> (a1 & 0x1F));
}

//======================================================================
// dynInit_flt_87CE4C_plusPi_7004E0
// FO: 0x006FF8E0 | RVA: 0x007004E0 | VA: 0x00B004E0 | address: VERIFIED
// 1.1.0 FO: 0x00700C30 | RVA: 0x00701830 | VA: 0x00B01830 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87CE4C_plusPi_7004E0()
{
  flt_87CE4C = flt_826A8C + 3.141592741012573;
}
// 826A8C: using guessed type float flt_826A8C;
// 87CE4C: using guessed type float flt_87CE4C;

