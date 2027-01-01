// st1/r137.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x005AD5B0 .. 0x00701D20

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82E6C8 = 1.5707964; // weak | EXE VA 0x00C2AE58 (1.1.0: 0x00C2E6C8) VERIFIED
R137_WORK_mb *g_R137_work; // EXE VA 0x01279F74 (1.1.0: 0x0127D7F4) LIKELY
int dword_E7D7F8; // weak | EXE VA 0x01279F78 (1.1.0: 0x0127D7F8) VERIFIED
int dword_E7D7FC; // weak | EXE VA 0x01279F7C (1.1.0: 0x0127D7FC) VERIFIED
float flt_E7D800; // weak | EXE VA 0x01279F80 (1.1.0: 0x0127D800) VERIFIED
char byte_E7D807; // weak | EXE VA 0x01279F87 (1.1.0: 0x0127D807) VERIFIED

//======================================================================
// r137_DoorReplace
// FO: 0x005AD5B0 | RVA: 0x005AE1B0 | VA: 0x009AE1B0 | address: VERIFIED
// 1.1.0 FO: 0x005AE9D0 | RVA: 0x005AF5D0 | VA: 0x009AF5D0 | code: same
// name: LIKELY (was R137_eventObjSetup_5AE1B0; copy of r11f_DoorReplace in st1/r11f.cpp)
// called by: R137EventS00_mb
//======================================================================
void r137_DoorReplace()
{
  cObj *v0; // esi
  cObj *v1; // esi
  cObj *v2; // esi
  cObj *v3; // esi
  Vec pos; // [esp+8h] [ebp-10h] BYREF

  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  SmdSetTrans(1, 0);
  SmdSetTrans(2, 0);
  v0 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &pos,
         &pos,
         0x10u,
         1);
  cModel::motionSet(v0, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]), 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  v0->be_flag_4 |= 0x1000u;
  v1 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x23],
         &pos,
         &pos,
         0x10u,
         1);
  cModel::motionSet(v1, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]), 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  v1->be_flag_4 |= 0x1000u;
  v2 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x25],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x26],
         &pos,
         &pos,
         0x10u,
         1);
  cModel::motionSet(v2, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]), 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  v2->be_flag_4 |= 0x1000u;
  v3 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x28],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x29],
         &pos,
         &pos,
         0x10u,
         1);
  cModel::motionSet(v3, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]), 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  v3->be_flag_4 |= 0x1000u;
}

//======================================================================
// R137EventS00_mb
// FO: 0x005AD7B0 | RVA: 0x005AE3B0 | VA: 0x009AE3B0 | address: VERIFIED
// 1.1.0 FO: 0x005AEBD0 | RVA: 0x005AF7D0 | VA: 0x009AF7D0 | code: same
// address taken by: R137Init
//======================================================================
void __cdecl R137EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint8_t EmIdFromList; // al
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  pG->Flags_KEY_LOCK_1_52F0[0] &= ~KYF_ST1_26;
  SceAtSetEnable(0x18u, 0);
  SndRoomBgmVolSet(0, 1, 0x258);
  SndRoomBgmVolSet(1u, 1, 0x258);
  SceEventStart(0);
  SubCharCtrl(SCC_KILL, 0);
  EventMgr::DivEvent(&EvtMgr, 1);
  EventMgr::EvtReadExecEx(&EvtMgr, "event/evd/r11fs00.evd", 0, 0x15u);
  r137_DoorReplace();
  EmReadSearch(0x35u, 0, 0);
  if ( !dword_E7D7F8 )
  {
    dword_E7D7FC = 0;
    EmIdFromList = GetEmIdFromList(0xF8u);
    EventMgr::EvtReadExecEx(&EvtMgr, "event/evd/r11fs02.evd", EmIdFromList, 0);
  }
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  EventMgr::DivEvent(&EvtMgr, 0);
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
// E7D7F8: using guessed type int dword_E7D7F8;
// E7D7FC: using guessed type int dword_E7D7FC;

//======================================================================
// Evt_R11FS00_Func_R137
// FO: 0x005AD970 | RVA: 0x005AE570 | VA: 0x009AE570 | address: VERIFIED
// 1.1.0 FO: 0x005AED90 | RVA: 0x005AF990 | VA: 0x009AF990 | code: same
// address taken by: R137Init
//======================================================================
void __cdecl Evt_R11FS00_Func_R137(Event *pEvent)
{
  Event *v1; // esi
  float NowFrame_98; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0u:
      pG->Flags_ROOM_0_174[0] &= ~0x80000000;
      SmdSetTrans(1, 0);
      SmdSetTrans(2, 0);
      break;
    case 1u:
      if ( pEvent->NowCut_A0 < 5 )
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm7000", 0, 0) )
          {
            Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
            pEvent->be_flag_4 &= ~2u;
          }
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm8300", 0, 0) )
          {
            Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
            pEvent->be_flag_4 |= 2u;
          }
        }
      }
      else
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm7000", 0, 0) )
          {
            Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
            pEvent->be_flag_4 |= 2u;
          }
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm8300", 0, 0) )
          {
            Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
            pEvent->be_flag_4 &= ~2u;
          }
        }
      }
      switch ( v1->NowCut_A0 )
      {
        case 0:
          NowFrame_98 = v1->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
          {
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm7000", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm8300", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
              pEvent->be_flag_4 |= 0x10u;
            }
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm0500", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
              pEvent->be_flag_4 |= 0x80u;
            }
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm8400", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
              pEvent->be_flag_4 |= 0x80u;
            }
          }
          NowFrame_98 = v1->NowFrame_98;
          if ( FixedFrame::operator>=(&NowFrame_98, 2) )
          {
            if ( !dword_E7D7FC )
            {
              FadeSet_0(1, 0xAu, 0);
              dword_E7D7FC = 1;
            }
          }
          break;
        case 3:
          NowFrame_98 = v1->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0xA0) )
            j_j_FadeSet(2, 7u, 0);
          break;
        case 4:
          NowFrame_98 = v1->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
            FadeSet_0(2, 0x19u, 0);
          break;
        case 0x11:
          NowFrame_98 = v1->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 2) )
            byte_E7D807 = 1;
          break;
        default:
          return;
      }
      break;
    case 2u:
      SmdSetTrans(1, 1);
      SmdSetTrans(2, 1);
      byte_E7D807 = 0;
      break;
    case 3u:
      dword_E7D7F8 = 1;
      break;
    default:
      return;
  }
}
// E7D7F8: using guessed type int dword_E7D7F8;
// E7D7FC: using guessed type int dword_E7D7FC;
// E7D807: using guessed type char byte_E7D807;

//======================================================================
// Evt_R11FS01_Func_R137
// FO: 0x005ADDA0 | RVA: 0x005AE9A0 | VA: 0x009AE9A0 | address: VERIFIED
// 1.1.0 FO: 0x005AF1C0 | RVA: 0x005AFDC0 | VA: 0x009AFDC0 | code: same
// address taken by: R137Init
//======================================================================
void __cdecl Evt_R11FS01_Func_R137(Event *pEvent)
{
  double NowFrame_98; // st7
  int NowCut_A0; // eax
  float pEventa; // [esp+8h] [ebp+8h]
  float pEventb; // [esp+8h] [ebp+8h]

  if ( pEvent->FuncType_F0 == 1 )
  {
    NowFrame_98 = pEvent->NowFrame_98;
    pEventa = pG->deltaTime_70 + 0.0;
    if ( pEventa > NowFrame_98 )
    {
      pEventb = 0.0 - pG->deltaTime_70;
      if ( pEventb < NowFrame_98 )
      {
        NowCut_A0 = pEvent->NowCut_A0;
        if ( NowCut_A0 < 6 )
        {
          if ( NowCut_A0 == 2 || NowCut_A0 == 4 || NowCut_A0 == 5 )
          {
            SmdSetTrans(0xE, 0);
            SmdSetTrans(0xD, 0);
            SmdSetTrans(0xD, 0);
            SmdSetTrans(0x12, 0);
          }
          else
          {
            SmdSetTrans(0xE, 1);
            SmdSetTrans(0xD, 1);
            SmdSetTrans(0xD, 1);
            SmdSetTrans(0x12, 1);
          }
        }
      }
    }
  }
}

//======================================================================
// Evt_R11FS02_Func_R137
// FO: 0x005ADEA0 | RVA: 0x005AEAA0 | VA: 0x009AEAA0 | address: VERIFIED
// 1.1.0 FO: 0x005AF2C0 | RVA: 0x005AFEC0 | VA: 0x009AFEC0 | code: same
// address taken by: R137Init
//======================================================================
void __cdecl Evt_R11FS02_Func_R137(Event *pEvent)
{
  Event *v1; // esi
  float NowFrame_98; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    switch ( pEvent->NowCut_A0 )
    {
      case 0:
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) && Event::GetMod(v1, (uint32_t *)&pEvent, "et1200", 0, 0) )
          pEvent->be_flag_4 |= 0x10u;
        NowFrame_98 = v1->NowFrame_98;
        if ( NowFrame_98 >= 2.0 && !dword_E7D7FC )
        {
          FadeSet_0(2, 5u, 0);
          FadeSet_0(1, 5u, 0);
          dword_E7D7FC = 1;
        }
        break;
      case 7:
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) && Event::GetMod(v1, (uint32_t *)&pEvent, "wep0200", 0, 0) )
          pEvent->be_flag_4 &= ~2u;
        break;
      case 8:
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) && Event::GetMod(v1, (uint32_t *)&pEvent, "wep0200", 0, 0) )
          pEvent->be_flag_4 |= 2u;
        break;
      case 0xB:
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
          EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
        }
        break;
      default:
        return;
    }
  }
}
// E7D7FC: using guessed type int dword_E7D7FC;

//======================================================================
// Evt_R11FS10_Func_R137
// FO: 0x005AE100 | RVA: 0x005AED00 | VA: 0x009AED00 | address: VERIFIED
// 1.1.0 FO: 0x005AF520 | RVA: 0x005B0120 | VA: 0x009B0120 | code: same
// address taken by: R137Init
//======================================================================
void __cdecl Evt_R11FS10_Func_R137(Event *pEvent)
{
  Event *v1; // esi
  float NowFrame_98; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 && !pEvent->NowCut_A0 )
  {
    NowFrame_98 = pEvent->NowFrame_98;
    if ( FixedFrame::operator==(&NowFrame_98, 0) )
    {
      if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm3500", 0, 0) )
        LOBYTE(pEvent[1].MaxCut_A4) = 2;
      if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm0600", 0, 0) )
        pEvent->be_flag_4 |= 0x10u;
    }
  }
}

//======================================================================
// Evt_R11FS11_Func_R137
// FO: 0x005AE1A0 | RVA: 0x005AEDA0 | VA: 0x009AEDA0 | address: VERIFIED
// 1.1.0 FO: 0x005AF5C0 | RVA: 0x005B01C0 | VA: 0x009B01C0 | code: same
// address taken by: R137Init
//======================================================================
void __cdecl Evt_R11FS11_Func_R137(Event *pEvent)
{
  Event *v1; // esi

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0) )
    {
      if ( v1->NowCut_A0 == 2 )
      {
        SmdSetTrans(0xE, 0);
        SmdSetTrans(0xD, 0);
        SmdSetTrans(0xD, 0);
        SmdSetTrans(0x12, 0);
        SmdSetTrans(0x14, 0);
        SmdSetTrans(0x15, 1);
        SmdSetTrans(0x16, 1);
      }
      else
      {
        SmdSetTrans(0xE, 1);
        SmdSetTrans(0xD, 1);
        SmdSetTrans(0xD, 1);
        SmdSetTrans(0x12, 1);
      }
    }
    if ( v1->NowCut_A0 == 2 )
    {
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 7u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    }
  }
  else if ( pEvent->FuncType_F0 == 3 )
  {
    SmdSetTrans(0xE, 1);
    SmdSetTrans(0xD, 1);
    SmdSetTrans(0xD, 1);
    SmdSetTrans(0x12, 1);
    SmdSetTrans(0x14, 0);
    SmdSetTrans(0x15, 1);
    SmdSetTrans(0x16, 1);
  }
}

//======================================================================
// R137Init
// FO: 0x005AE320 | RVA: 0x005AEF20 | VA: 0x009AEF20 | address: VERIFIED
// 1.1.0 FO: 0x005AF740 | RVA: 0x005B0340 | VA: 0x009B0340 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R137Init()
{
  BOOL RoomEtcWindow; // eax
  R137_WORK_mb *v1; // ecx
  cEmHit *v2; // eax
  Vec pPos; // [esp+4h] [ebp-1Ch] BYREF
  Vec argC; // [esp+10h] [ebp-10h] BYREF

  dword_E7D7FC = 0;
  dword_E7D7F8 = 0;
  g_R137_work = (R137_WORK_mb *)mem_calloc(0x24u, 0, 0, 1, 0xDu);
  SceExec(0x14u, R137EventS00_mb, 0, 0, SCE_PRIO_2, 0);
  EventMgr::SetFunc(&EvtMgr, "evt_r11fs00_func", Evt_R11FS00_Func_R137);
  EventMgr::SetFunc(&EvtMgr, "evt_r11fs01_func", Evt_R11FS01_Func_R137);
  EventMgr::SetFunc(&EvtMgr, "evt_r11fs02_func", Evt_R11FS02_Func_R137);
  EventMgr::SetFunc(&EvtMgr, "evt_r11fs10_func", Evt_R11FS10_Func_R137);
  EventMgr::SetFunc(&EvtMgr, "evt_r11fs11_func", Evt_R11FS11_Func_R137);
  SmdSetTrans(0x14, 1);
  SmdSetTrans(0x15, 0);
  SmdSetTrans(0x16, 0);
  SceAtSetEnable(8u, 0);
  RoomEtcWindow = getRoomEtcWindow(0xBu, &g_R137_work->emWindowPtr_1C, 1);
  v1 = g_R137_work;
  if ( RoomEtcWindow )
  {
    cEmWindow::SetEnableDamage(g_R137_work->emWindowPtr_1C, 0);
    cEmWindow::SetEtcFlag(g_R137_work->emWindowPtr_1C, EtfNonBreak, 1);
    cEmWindow::SetEnableFence(g_R137_work->emWindowPtr_1C, 0, TargetAll);
    v1 = g_R137_work;
    g_R137_work->emWindowPtr_1C->be_flag_4 &= ~2u;
    v1->emWindowPtr_1C->hp_324 = 0;
  }
  if ( !getRoomEtcDram(9u, &v1->emBarrelPtr_18, 1) )
    SceAtSetEnable(7u, 0);
  SeAtSetOnOff(0, 0);
  SeAtSetOnOff(1u, 0);
  pPos.x = 38391.0;
  pPos.y = -5950.0;
  pPos.z = -38581.0;
  argC.x = 0.0;
  argC.y = -0.49000001;
  argC.z = 0.0;
  v2 = SetEmHit(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2B],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2C],
         &pPos,
         &argC,
         2u);
  if ( v2 )
    cEmHit::setBeetle(
      v2,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2D]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2F]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2E]));
}
// E7D7F8: using guessed type int dword_E7D7F8;
// E7D7FC: using guessed type int dword_E7D7FC;

//======================================================================
// dynInit_flt_E7D800_plusPi_702920
// FO: 0x00701D20 | RVA: 0x00702920 | VA: 0x00B02920 | address: VERIFIED
// 1.1.0 FO: 0x00703070 | RVA: 0x00703C70 | VA: 0x00B03C70 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D800_plusPi_702920()
{
  flt_E7D800 = flt_82E6C8 + 3.141592741012573;
}
// 82E6C8: using guessed type float flt_82E6C8;
// E7D800: using guessed type float flt_E7D800;

