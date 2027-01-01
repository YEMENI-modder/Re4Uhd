// st2/r234.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 18 | FO 0x005B69F0 .. 0x00701E00

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82E888 = 1.5707964; // weak | EXE VA 0x00C2B018 (1.1.0: 0x00C2E888) VERIFIED
R234_WORK_mb *g_R234_work; // EXE VA 0x0127A01C (1.1.0: 0x0127D89C) LIKELY
int dword_E7D8A0; // weak | EXE VA 0x0127A020 (1.1.0: 0x0127D8A0) VERIFIED
float flt_E7D8A4; // weak | EXE VA 0x0127A024 (1.1.0: 0x0127D8A4) VERIFIED

//======================================================================
// R234EventS00_mb
// FO: 0x005B69F0 | RVA: 0x005B75F0 | VA: 0x009B75F0 | address: VERIFIED
// 1.1.0 FO: 0x005B7E10 | RVA: 0x005B8A10 | VA: 0x009B8A10 | code: same
// address taken by: R234Init
//======================================================================
void __cdecl R234EventS00_mb()
{
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r206s00.evd", 0, 0);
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
// r234_openTerm_mb
// FO: 0x005B6AC0 | RVA: 0x005B76C0 | VA: 0x009B76C0 | address: VERIFIED
// 1.1.0 FO: 0x005B7EE0 | RVA: 0x005B8AE0 | VA: 0x009B8AE0 | code: same
// called by: nobody found
//======================================================================
void r234_openTerm_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x1000000u;
  OpeSetOpenTerm(OpeMdtNo_OC204, 0, 0.0, 0.0, 0.0, 0.0);
}

//======================================================================
// r234_GetKeyItemAtari_mb
// FO: 0x005B6B10 | RVA: 0x005B7710 | VA: 0x009B7710 | address: VERIFIED
// 1.1.0 FO: 0x005B7F30 | RVA: 0x005B8B30 | VA: 0x009B8B30 | code: same
// called by: nobody found
//======================================================================
SCE_AT_DATA *r234_GetKeyItemAtari_mb()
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
// Evt_R206S00_Func_R234
// FO: 0x005B6B50 | RVA: 0x005B7750 | VA: 0x009B7750 | address: VERIFIED
// 1.1.0 FO: 0x005B7F70 | RVA: 0x005B8B70 | VA: 0x009B8B70 | code: same
// address taken by: R234Init
//======================================================================
void __cdecl Evt_R206S00_Func_R234(Event *pEvent)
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
    case 0:
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator>=((float *)&pEvent, 2) && !dword_E7D8A0 )
      {
        FadeSet_0(1, 0x14u, 0);
        dword_E7D8A0 = 1;
      }
      break;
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
      goto LABEL_27;
    }
  }
  else
  {
    tplPtr = LODWORD(v1->NowFrame_98);
    if ( FixedFrame::operator==((float *)&tplPtr, 0)
      && Event::GetMod(v1, &pAddr, "ev0401", 0, 0)
      && EventMgr::GetBin(&EvtMgr, &tplPtr, "event/model/ev0400/ev0401.tpl", 0) )
    {
LABEL_27:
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
            g_R234_work->texBlendTbl_D0,
            g_R234_work->texRenderMgr_CC,
            0,
            1,
            1,
            1,
            1.0);
        }
        EffectEspDelete((ESP_CORE_FLG)(g_R234_work->texRenderMgr_CC->m_Core_flg_2A | 0x3001), 2u, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R234_work->texRenderMgr_CC->m_Core_flg_2A | 0x3001), 2u, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R234_work->texRenderMgr_CC->m_Core_flg_2A | 0x3001), 2u, 0);
        EstSet_0(
          0,
          0xFFFFFFFF,
          0,
          0,
          1u,
          2u,
          (ESP_CORE_FLG)(g_R234_work->texRenderMgr_CC->m_Core_flg_2A | 0x3001),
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
        EffectEspDelete((ESP_CORE_FLG)(g_R234_work->texRenderMgr_CC->m_Core_flg_2A | 0x3001), 2u, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R234_work->texRenderMgr_CC->m_Core_flg_2A | 0x3001), 2u, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R234_work->texRenderMgr_CC->m_Core_flg_2A | 0x3001), 2u, 0);
      }
      break;
  }
}
// E7D8A0: using guessed type int dword_E7D8A0;

//======================================================================
// Evt_R206S10_Func_R234
// FO: 0x005B7050 | RVA: 0x005B7C50 | VA: 0x009B7C50 | address: VERIFIED
// 1.1.0 FO: 0x005B8470 | RVA: 0x005B9070 | VA: 0x009B9070 | code: same
// address taken by: R234Init
//======================================================================
void __cdecl Evt_R206S10_Func_R234(Event *pEvent)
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
// Evt_R206S20_Func_R234
// FO: 0x005B70C0 | RVA: 0x005B7CC0 | VA: 0x009B7CC0 | address: VERIFIED
// 1.1.0 FO: 0x005B84E0 | RVA: 0x005B90E0 | VA: 0x009B90E0 | code: same
// address taken by: R234Init
//======================================================================
void __cdecl Evt_R206S20_Func_R234(Event *pEvent)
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
// r234_checkDoor_mb
// FO: 0x005B7130 | RVA: 0x005B7D30 | VA: 0x009B7D30 | address: VERIFIED
// 1.1.0 FO: 0x005B8550 | RVA: 0x005B9150 | VA: 0x009B9150 | code: same
// address taken by: R234Init
//======================================================================
void r234_checkDoor_mb()
{
  SceAtDataReset(7u);
}

//======================================================================
// r234_checkDoorToR20c_mb
// FO: 0x005B7140 | RVA: 0x005B7D40 | VA: 0x009B7D40 | address: VERIFIED
// 1.1.0 FO: 0x005B8560 | RVA: 0x005B9160 | VA: 0x009B9160 | code: changed
// address taken by: R234Init
//======================================================================
void r234_checkDoorToR20c_mb()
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
// r234_asl_call_end_mb
// FO: 0x005B7180 | RVA: 0x005B7D80 | VA: 0x009B7D80 | address: VERIFIED
// 1.1.0 FO: 0x005B85A0 | RVA: 0x005B91A0 | VA: 0x009B91A0 | code: same
// address taken by: r234_asl_call_mb
//======================================================================
void __cdecl r234_asl_call_end_mb()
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
// r234_asl_call_mb
// FO: 0x005B71E0 | RVA: 0x005B7DE0 | VA: 0x009B7DE0 | address: VERIFIED
// 1.1.0 FO: 0x005B8600 | RVA: 0x005B9200 | VA: 0x009B9200 | code: same
// address taken by: R234Init
//======================================================================
void __cdecl r234_asl_call_mb()
{
  R234_WORK_mb *v0; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  v0 = g_R234_work;
  g_R234_work->field_B4 = 0x5A;
  SndStop(v0->SndHandleId_B0, 0);
  if ( pSUB )
    pSUB->setNoSuspend(pSUB, 1);
  SceEventStart(1);
  g_R234_work->SndHandleId_B0 = SndCall(6u, 5u, &pSUB->pos_94, 0, 0, 0);
  CameraControl::CutCall(&CamCtrl, 9);
  SceSetEventCancel(1, r234_asl_call_end_mb, 0, 0xFFFFFFFF, 1);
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
// r234_checkDoor2_mb
// FO: 0x005B7330 | RVA: 0x005B7F30 | VA: 0x009B7F30 | address: VERIFIED
// 1.1.0 FO: 0x005B8750 | RVA: 0x005B9350 | VA: 0x009B9350 | code: same
// address taken by: R234Init
//======================================================================
void r234_checkDoor2_mb()
{
  SceMesSet(6u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
}

//======================================================================
// r234_openShelf_mb
// FO: 0x005B7450 | RVA: 0x005B8050 | VA: 0x009B8050 | address: VERIFIED
// 1.1.0 FO: 0x005B8870 | RVA: 0x005B9470 | VA: 0x009B9470 | code: same
// address taken by: R234Init
//======================================================================
void r234_openShelf_mb()
{
  cObjScr *ObjPtr; // eax
  cModel *v1; // esi
  cParts *childParts_F4; // ecx

  OpenBoxMain(OpenBoxFall, 0, 0x15, 9, 0xFFFFFFFF, 0xFFFFFFFF);
  ObjPtr = SmdGetObjPtr(9);
  v1 = ObjPtr;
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
    cModel::setAng(v1, &v1->ang_A0);
  }
}

//======================================================================
// r234_openedShelf_mb
// FO: 0x005B7460 | RVA: 0x005B8060 | VA: 0x009B8060 | address: VERIFIED
// 1.1.0 FO: 0x005B8880 | RVA: 0x005B9480 | VA: 0x009B9480 | code: same
// address taken by: R234Init
//======================================================================
void r234_openedShelf_mb()
{
  cObjScr *ObjPtr; // eax
  cModel *v1; // esi
  cParts *childParts_F4; // ecx

  OpenBoxMain(OpenBoxFall, 1, 0x15, 9, 0xFFFFFFFF, 0xFFFFFFFF);
  ObjPtr = SmdGetObjPtr(9);
  v1 = ObjPtr;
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
    cModel::setAng(v1, &v1->ang_A0);
  }
}

//======================================================================
// r234_destroy_key_atari_mb
// FO: 0x005B7470 | RVA: 0x005B8070 | VA: 0x009B8070 | address: VERIFIED
// 1.1.0 FO: 0x005B8890 | RVA: 0x005B9490 | VA: 0x009B9490 | code: same
// address taken by: R234Init
//======================================================================
void __cdecl r234_destroy_key_atari_mb()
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
// r234_item_chk_mb
// FO: 0x005B74F0 | RVA: 0x005B80F0 | VA: 0x009B80F0 | address: VERIFIED
// 1.1.0 FO: 0x005B8910 | RVA: 0x005B9510 | VA: 0x009B9510 | code: same
// called by: r234_gouryuu_event_mb
// address taken by: R234Init
//======================================================================
void __cdecl r234_item_chk_mb()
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
// r234_gouryuu_event_mb
// FO: 0x005B7600 | RVA: 0x005B8200 | VA: 0x009B8200 | address: VERIFIED
// 1.1.0 FO: 0x005B8A20 | RVA: 0x005B9620 | VA: 0x009B9620 | code: same
// address taken by: R234Init
//======================================================================
void __cdecl r234_gouryuu_event_mb()
{
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_15;
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_16;
  SceSleep(1u);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r206s20.evd", 0, 0);
  SceSetChapterEnd(CHAPTER_3_4, 0xFFFFFFFF);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  r234_item_chk_mb();
}

//======================================================================
// R234Init
// FO: 0x005B7690 | RVA: 0x005B8290 | VA: 0x009B8290 | address: VERIFIED
// 1.1.0 FO: 0x005B8AB0 | RVA: 0x005B96B0 | VA: 0x009B96B0 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R234Init()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v1; // eax

  dword_E7D8A0 = 0;
  g_R234_work = (R234_WORK_mb *)mem_calloc(0x4D4u, 0, 0, 1, 0xDu);
  SceSetItemEvent(9, 0x80, 8u, 0xA, r234_openShelf_mb, r234_openedShelf_mb, 0, 0);
  SceAtPtr(9u)->act_type_4A = ACT_CHECK;
  SceAtSetEnable(0xBu, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x4000000u;
  SceExec(0x14u, R234EventS00_mb, 0, 0, SCE_PRIO_2, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) == 0 )
  {
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    SceExec(0x14u, r234_item_chk_mb, 0, 0, SCE_PRIO_2, 0);
  }
  if ( pG->prevRoomId_4FB0 == 0x20D
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
  {
    v1 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v1->save_flg_4[0] |= 0x8000000u;
    SceExec(0x14u, r234_gouryuu_event_mb, 0, 0, SCE_PRIO_2, 0);
    pG->Flags_SCENARIO_1_52D0[0] |= SCF_R206_ASHLEY_RESCUE;
    pG->Flags_STATUS_3_5028[0] |= STA_SUB_ASHLEY;
  }
  EventMgr::SetFunc(&EvtMgr, "evt_r206s00_func", Evt_R206S00_Func_R234);
  EventMgr::SetFunc(&EvtMgr, "evt_r206s10_func", Evt_R206S10_Func_R234);
  EventMgr::SetFunc(&EvtMgr, "evt_r206s20_func", Evt_R206S20_Func_R234);
  SmdSetTrans(8, 0);
  SceAtDataSet_exec(7u, SCE_LEVEL_ANY, 0, r234_checkDoor_mb, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
    SceAtDataSet_exec(7u, SCE_LEVEL_ANY, 0, r234_checkDoorToR20c_mb, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
  {
    SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r234_checkDoor2_mb, 0, 1u);
    SmdSetTrans(0xC, 0);
    SmdSetTrans(0xD, 0);
    SmdSetTrans(0xE, 0);
    SceExec(0x14u, r234_destroy_key_atari_mb, 0, 0, SCE_PRIO_2, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
    SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, r234_asl_call_mb, 0, 1u);
  TexRenderInit(&g_R234_work->texRenderMgr_CC, 0, (RTX_REPTYPE)2);
}
// E7D8A0: using guessed type int dword_E7D8A0;

//======================================================================
// dynInit_flt_E7D8A4_plusPi_702A00
// FO: 0x00701E00 | RVA: 0x00702A00 | VA: 0x00B02A00 | address: VERIFIED
// 1.1.0 FO: 0x00703150 | RVA: 0x00703D50 | VA: 0x00B03D50 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D8A4_plusPi_702A00()
{
  flt_E7D8A4 = flt_82E888 + 3.141592741012573;
}
// 82E888: using guessed type float flt_82E888;
// E7D8A4: using guessed type float flt_E7D8A4;

