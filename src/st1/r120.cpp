// st1/r120.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x004DCC20 .. 0x004DE990

#include "bio4.h"

// ---- Globals used only by this file ----
ROOM_DATA St1_data_tbl[56] = // EXE VA 0x00C0F644 (1.1.0: 0x00C12E24) LIKELY
{
  { 1u, 146u, NULL, NULL },
  { 1u, 149u, NULL, NULL },
  { 1u, 149u, NULL, NULL },
  { 1u, 149u, NULL, NULL },
  { 1u, 149u, NULL, NULL },
  { 1u, 149u, NULL, NULL },
  { 1u, 149u, NULL, NULL },
  { 1u, 149u, NULL, NULL },
  { 1u, 149u, NULL, NULL },
  { 1u, 149u, NULL, NULL },
  { 1u, 149u, NULL, NULL },
  { 1u, 149u, NULL, NULL },
  { 1u, 152u, NULL, NULL },
  { 1u, 152u, NULL, NULL },
  { 1u, 152u, NULL, NULL },
  { 1u, 165u, NULL, NULL },
  { 0u, 0u, NULL, NULL },
  { 1u, 165u, NULL, NULL },
  { 1u, 165u, NULL, NULL },
  { 1u, 165u, NULL, NULL },
  { 0u, 0u, NULL, NULL },
  { 0u, 0u, NULL, NULL },
  { 0u, 0u, NULL, NULL },
  { 1u, 165u, NULL, NULL },
  { 1u, 165u, NULL, NULL },
  { 1u, 152u, NULL, NULL },
  { 1u, 152u, NULL, NULL },
  { 1u, 152u, NULL, NULL },
  { 1u, 165u, NULL, NULL },
  { 1u, 165u, NULL, NULL },
  { 1u, 165u, NULL, NULL },
  { 1u, 165u, NULL, NULL },
  { 0u, 146u, NULL, NULL },
  { 0u, 146u, NULL, NULL },
  { 1u, 146u, NULL, NULL },
  { 1u, 146u, NULL, NULL },
  { 1u, 146u, NULL, NULL },
  { 1u, 146u, NULL, NULL },
  { 1u, 149u, NULL, NULL },
  { 1u, 149u, NULL, NULL },
  { 1u, 149u, NULL, NULL },
  { 1u, 149u, NULL, NULL },
  { 1u, 149u, NULL, NULL },
  { 1u, 149u, NULL, NULL },
  { 1u, 149u, NULL, NULL },
  { 1u, 149u, NULL, NULL },
  { 1u, 149u, NULL, NULL },
  { 1u, 149u, NULL, NULL },
  { 1u, 152u, NULL, NULL },
  { 1u, 152u, NULL, NULL },
  { 1u, 152u, NULL, NULL },
  { 1u, 165u, NULL, NULL },
  { 1u, 165u, NULL, NULL },
  { 1u, 165u, NULL, NULL },
  { 1u, 165u, NULL, NULL },
  { 1u, 165u, NULL, NULL }
};
R120_WORK_mb *g_R120_work; // EXE VA 0x00C79978 (1.1.0: 0x00C7D1F8) LIKELY

//======================================================================
// R120Event
// FO: 0x004DCC20 | RVA: 0x004DD820 | VA: 0x008DD820 | address: VERIFIED
// 1.1.0 FO: 0x004DDE90 | RVA: 0x004DEA90 | VA: 0x008DEA90 | code: same
// address taken by: R120Init
//======================================================================
void R120Event()
{
  Vec ang;
  Vec pos;

  SceEventStart(0);
  SceSleep(1u);
  if ( pG->game_cnt_4F9E )
  {
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    SubScreenOpen(SS_OPEN_SHOP, SS_ATTR_NULL);
    SceSleep(1u);
    FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 0, 0, 0);
  }
  SceEventEnd(0);
  SceEventStart(0);
  pG->Flags_SCENARIO_1_52D0[0] &= ~SCF_R120_EVENT_CANCEL;
  cSofdec::Initialize(&Sofdec, "movie/opening_pal.sfd", 0);
  SceSleep(1u);
  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
  SceSleep(1u);
  if ( (Sofdec.flags_0 & 0x20) != 0 )
    pG->Flags_SCENARIO_1_52D0[0] |= SCF_R120_EVENT_CANCEL;
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R120_EVENT_CANCEL) != 0 )
    NowLoadingOn(0, 0);
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R120_EVENT_CANCEL) == 0 )
  {
    dword_CED694 = 1;
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r120s01.evd", 0, 0, EvtReadNoBlock, 0);
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r120s00.evd", 0, 0);
    dword_CED694 = 0;
  }
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R120_EVENT_CANCEL) == 0 )
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r120s01.evd", 0, 0);
  SceEventEnd(0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  pos.x = -109450.0;
  pos.y = -515.0;
  pos.z = 820.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  SceAtExecRoomJump(0x100u, &pos, &ang, 0, 2);
}

//======================================================================
// EventCarInit
// FO: 0x004DCE60 | RVA: 0x004DDA60 | VA: 0x008DDA60 | address: VERIFIED
// 1.1.0 FO: 0x004DE0D0 | RVA: 0x004DECD0 | VA: 0x008DECD0 | code: same
// called by: Evt_R100S40_Func, Evt_R100S40_Func_R122, Evt_R120S00_Func, Evt_R120S01_Func
//======================================================================
char EventCarInit(Event *event)
{
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  cParts *part3;
  cParts *part4;
  cParts *part5;
  cParts *part6;
  char result;
  uint32_t pAddr;

  if ( Event::GetMod(event, &pAddr, "pl0000", 0, 0) )
  {
    *(uint32_t *)(pAddr + 4) |= 0x100000u;
    *(uint8_t *)(pAddr + 0x12F) = 1;
  }
  if ( Event::GetMod(event, &pAddr, "pl0700", 0, 0) )
  {
    *(uint32_t *)(pAddr + 4) |= 0x10u;
    *(uint32_t *)(pAddr + 4) |= 0x4000000u;
    *(uint32_t *)(pAddr + 4) |= 0x1000000u;
  }
  if ( Event::GetMod(event, &pAddr, "pl0700a", 0, 0) )
  {
    *(uint32_t *)(pAddr + 4) |= 0x10u;
    *(uint32_t *)(pAddr + 4) |= 0x4000000u;
    *(uint32_t *)(pAddr + 4) |= 0x1000000u;
  }
  if ( Event::GetMod(event, &pAddr, "obm1a00", 0, 0) )
  {
    *(uint32_t *)(pAddr + 4) |= 0x10u;
    *(uint8_t *)(pAddr + 0x12F) = 4;
    PartsPtr = cModel::getPartsPtr((cModel *)pAddr, 0x12);
    if ( PartsPtr )
    {
      PartsPtr->scale_AC.x = 0.0;
      PartsPtr->scale_AC.y = 0.0;
      PartsPtr->scale_AC.z = 0.0;
    }
    part = cModel::getPartsPtr((cModel *)pAddr, 0x13);
    if ( part )
    {
      part->scale_AC.x = 0.0;
      part->scale_AC.y = 0.0;
      part->scale_AC.z = 0.0;
    }
    part2 = cModel::getPartsPtr((cModel *)pAddr, 0x14);
    if ( part2 )
    {
      part2->scale_AC.x = 0.0;
      part2->scale_AC.y = 0.0;
      part2->scale_AC.z = 0.0;
    }
    part3 = cModel::getPartsPtr((cModel *)pAddr, 0x15);
    if ( part3 )
    {
      part3->scale_AC.x = 0.0;
      part3->scale_AC.y = 0.0;
      part3->scale_AC.z = 0.0;
    }
    part4 = cModel::getPartsPtr((cModel *)pAddr, 0x16);
    if ( part4 )
    {
      part4->scale_AC.x = 0.0;
      part4->scale_AC.y = 0.0;
      part4->scale_AC.z = 0.0;
    }
    part5 = cModel::getPartsPtr((cModel *)pAddr, 0x17);
    if ( part5 )
    {
      part5->scale_AC.x = 0.0;
      part5->scale_AC.y = 0.0;
      part5->scale_AC.z = 0.0;
    }
    part6 = cModel::getPartsPtr((cModel *)pAddr, 0xF);
    if ( part6 )
    {
      part6->scale_AC.x = 0.0;
      part6->scale_AC.y = 0.0;
      part6->scale_AC.z = 0.0;
    }
  }
  if ( Event::GetMod(event, &pAddr, "obm3000a", 0, 0) )
  {
    *(uint8_t *)(pAddr + 0x12F) = 1;
    *(uint8_t *)(pAddr + 0x12C) = 1;
    *(uint8_t *)(pAddr + 0x1B4) = 2;
  }
  if ( Event::GetMod(event, &pAddr, "obm3000b", 0, 0) )
  {
    *(uint8_t *)(pAddr + 0x12F) = 1;
    *(uint8_t *)(pAddr + 0x12C) = 1;
    *(uint8_t *)(pAddr + 0x1B4) = 2;
  }
  if ( Event::GetMod(event, &pAddr, "obm3000c", 0, 0) )
  {
    *(uint8_t *)(pAddr + 0x12F) = 1;
    *(uint8_t *)(pAddr + 0x12C) = 1;
    *(uint8_t *)(pAddr + 0x1B4) = 2;
  }
  if ( Event::GetMod(event, &pAddr, "obm3000d", 0, 0) )
  {
    *(uint8_t *)(pAddr + 0x12F) = 1;
    *(uint8_t *)(pAddr + 0x12C) = 1;
    *(uint8_t *)(pAddr + 0x1B4) = 2;
  }
  if ( Event::GetMod(event, &pAddr, "obm3000e", 0, 0) )
  {
    *(uint8_t *)(pAddr + 0x12F) = 1;
    *(uint8_t *)(pAddr + 0x12C) = 1;
    *(uint8_t *)(pAddr + 0x1B4) = 2;
  }
  result = Event::GetMod(event, &pAddr, "obm3000f", 0, 0);
  if ( result == 1 )
  {
    result = pAddr;
    *(uint8_t *)(pAddr + 0x12F) = 1;
    *(uint8_t *)(pAddr + 0x12C) = 1;
    *(uint8_t *)(pAddr + 0x1B4) = 2;
  }
  return result;
}

//======================================================================
// EvtTexRenderCamTrans
// FO: 0x004DD220 | RVA: 0x004DDE20 | VA: 0x008DDE20 | address: VERIFIED
// 1.1.0 FO: 0x004DE490 | RVA: 0x004DF090 | VA: 0x008DF090 | code: same
// called by: Evt_R120S00_Func, Evt_R120S01_Func
// call: char __usercall EvtTexRenderCamTrans@<al>(cModel *a1@<ecx>, Event *a2@<esi>)
//======================================================================
char EvtTexRenderCamTrans(cModel *model, Event *event)
{
  char result;
  cModel *pMod;

  pMod = model;
  if ( Event::GetMod(event, (uint32_t *)&pMod, "obm3010f", 0, 0) )
  {
    pMod->be_flag_4 |= 2u;
    TexRenderModAddOtMirror(0x10, pMod);
    pMod->be_flag_4 &= ~2u;
  }
  result = Event::GetMod(event, (uint32_t *)&pMod, "pl0010", 0, 0);
  if ( result == 1 )
  {
    pMod->be_flag_4 |= 2u;
    TexRenderModAddOt(0, pMod);
    result = (char)pMod;
    pMod->be_flag_4 &= ~2u;
  }
  return result;
}

//======================================================================
// Evt_R120S00_Func
// FO: 0x004DD2B0 | RVA: 0x004DDEB0 | VA: 0x008DDEB0 | address: VERIFIED
// 1.1.0 FO: 0x004DE520 | RVA: 0x004DF120 | VA: 0x008DF120 | code: same
// address taken by: R120Init
//======================================================================
void Evt_R120S00_Func(Event *pEvent)
{
  cModel *model;
  Event *event;
  int i;
  int j;
  int k;
  int m;
  int n;
  int ii;
  cLight *KindLight;
  cLight *light;
  int NowCut;
  int v12;
  int NowCut2;
  int v14;
  bool Mod;
  int jj;
  int kk;
  int mm;
  int nn;
  int i1;
  int i2;
  uint32_t pAddr;

  event = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0:
      for ( i = 0x1C; i <= 0x1F; ++i )
        SmdSetTrans(i, 0);
      for ( j = 0x25; j <= 0x29; ++j )
        SmdSetTrans(j, 0);
      for ( k = 0x2A; k <= 0x2C; ++k )
        SmdSetTrans(k, 0);
      for ( m = 0x30; m <= 0x32; ++m )
        SmdSetTrans(m, 0);
      for ( n = 0x20; n <= 0x24; ++n )
        SmdSetTrans(n, 0);
      for ( ii = 3; ii <= 0xC; ++ii )
        SmdSetTrans(ii, 0);
      IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 0);
      return;
    case 1:
      if ( pEvent->NowCut_A0 == 1 || pEvent->NowCut_A0 == 8 )
      {
        pAddr = LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
        {
          if ( Event::GetMod(event, &pAddr, "obm3000c", 0, 0) )
          {
            KindLight = cLightMgr::getKindLight(&LightMgr, 1u);
            light = KindLight;
            if ( KindLight )
            {
              cLight::setParent(KindLight, (cModel *)pAddr);
              cLight::setTrans(light, 1);
            }
          }
        }
      }
      if ( !event->NowCut_A0 )
        EvtTexRenderCamTrans(model, event);
      NowCut = event->NowCut_A0;
      if ( NowCut )
      {
        v12 = NowCut - 1;
        if ( v12 )
        {
          if ( v12 == 7 )
          {
            pAddr = LODWORD(event->NowFrame_98);
            if ( FixedFrame::operator==((float *)&pAddr, 0x32) )
              j_j_FadeSet(2, 0x3Cu, 0);
          }
        }
        else
        {
          pAddr = LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
          {
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0010", 0, 0) )
            {
              pEvent->be_flag_4 &= ~0x20u;
              pEvent->be_flag_4 &= ~2u;
            }
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm3010f", 0, 0) )
            {
              pEvent->be_flag_4 &= ~0x20u;
              pEvent->be_flag_4 &= ~2u;
            }
          }
        }
      }
      else
      {
        pAddr = LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
        {
          j_j_FadeSet(2, 0, 0);
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0010", 0, 0) )
          {
            pEvent->be_flag_4 |= 0x100000u;
            pEvent[1].Name_18[7] = 4;
            Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
            LOBYTE(pEvent[1].MaxCut_A4) = 0x20;
          }
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm3010f", 0, 0) )
          {
            pEvent[1].Name_18[7] = 1;
            pEvent[1].Name_18[4] = 1;
            Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
          }
          EventCarInit(event);
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0010", 0, 0) )
            pEvent->be_flag_4 |= 2u;
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm3010f", 0, 0) )
            pEvent->be_flag_4 |= 2u;
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm1a00", 0, 0) )
          {
            pEvent->be_flag_4 &= ~0x10u;
            pEvent->be_flag_4 |= 0x80u;
          }
        }
        pAddr = LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0x78) )
          FadeSet_0(2, 0x3Cu, 0);
      }
      NowCut2 = event->NowCut_A0;
      if ( NowCut2 )
      {
        v14 = NowCut2 - 2;
        if ( v14 && v14 != 4 )
        {
          pAddr = LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
          {
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm3000a", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
              pEvent->be_flag_4 |= 0x20u;
            }
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm3000f", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
            }
            Flags_DISP_UnsetBit(DPF_SCR_IDX);
          }
          return;
        }
        pAddr = LODWORD(event->NowFrame_98);
        if ( !FixedFrame::operator==((float *)&pAddr, 0) )
          return;
        Mod = Event::GetMod(event, (uint32_t *)&pEvent, "obm3000a", 0, 0);
      }
      else
      {
        pAddr = LODWORD(event->NowFrame_98);
        if ( !FixedFrame::operator==((float *)&pAddr, 0) )
          return;
        Flags_DISP_SetBit(DPF_SCR_IDX);
        Mod = Event::GetMod(event, (uint32_t *)&pEvent, "obm3000f", 0, 0);
      }
      if ( Mod )
      {
        Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
        pEvent->be_flag_4 &= ~2u;
      }
      return;
    case 2:
      for ( jj = 0x1C; jj <= 0x1F; ++jj )
        SmdSetTrans(jj, 1);
      for ( kk = 0x25; kk <= 0x29; ++kk )
        SmdSetTrans(kk, 1);
      for ( mm = 0x2A; mm <= 0x2C; ++mm )
        SmdSetTrans(mm, 1);
      for ( nn = 0x30; nn <= 0x32; ++nn )
        SmdSetTrans(nn, 1);
      for ( i1 = 0x20; i1 <= 0x24; ++i1 )
        SmdSetTrans(i1, 1);
      for ( i2 = 3; i2 <= 0xC; ++i2 )
        SmdSetTrans(i2, 1);
      pG->Flags_DISP_0_58 &= ~DPF_SCR;
      return;
    case 3:
      pG->Flags_SCENARIO_1_52D0[0] |= SCF_R120_EVENT_CANCEL;
      return;
    default:
      return;
  }
}
// 4DF252: variable 'v1' is possibly undefined

//======================================================================
// Evt_R120S01_Func
// FO: 0x004DD900 | RVA: 0x004DE500 | VA: 0x008DE500 | address: VERIFIED
// 1.1.0 FO: 0x004DEB70 | RVA: 0x004DF770 | VA: 0x008DF770 | code: same
// address taken by: R120Init
//======================================================================
void Evt_R120S01_Func(Event *pEvent)
{
  Event *event;
  int i;
  int j;
  int k;
  int m;
  int n;
  int ii;
  int jj;
  int v9;
  cModel *model;
  int kk;
  int mm;
  int nn;
  int i1;
  int i2;
  int i3;
  float NowFrame;

  event = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0:
      for ( i = 0x1C; i <= 0x1F; ++i )
        SmdSetTrans(i, 0);
      for ( j = 0x25; j <= 0x29; ++j )
        SmdSetTrans(j, 0);
      for ( k = 0x2A; k <= 0x2C; ++k )
        SmdSetTrans(k, 0);
      for ( m = 0x30; m <= 0x32; ++m )
        SmdSetTrans(m, 0);
      for ( n = 0x20; n <= 0x24; ++n )
        SmdSetTrans(n, 0);
      for ( ii = 3; ii <= 0xC; ++ii )
        SmdSetTrans(ii, 0);
      for ( jj = 0x17; jj <= 0x1A; ++jj )
        SmdSetTrans(jj, 0);
      return;
    case 1:
      if ( pEvent->NowCut_A0 == 3 )
      {
        NowFrame = pEvent->NowFrame_98;
        if ( !FixedFrame::operator==(&NowFrame, 0) )
          goto LABEL_46;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm3000a", 0, 0) )
        {
          Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
          pEvent->be_flag_4 &= ~2u;
        }
        if ( !Event::GetMod(event, (uint32_t *)&pEvent, "obm3000e", 0, 0) )
          goto LABEL_46;
        goto LABEL_45;
      }
      v9 = pEvent->NowCut_A0 - 5;
      if ( pEvent->NowCut_A0 != 5 )
      {
        NowFrame = pEvent->NowFrame_98;
        if ( v9 != 9 )
        {
          if ( FixedFrame::operator==(&NowFrame, 0) )
          {
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm3000a", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
            }
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm3000b", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
            }
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm3000e", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
            }
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm3000f", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
            }
          }
          goto LABEL_46;
        }
        if ( !FixedFrame::operator==(&NowFrame, 0) )
          goto LABEL_46;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm3000a", 0, 0) )
        {
          Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
          pEvent->be_flag_4 &= ~2u;
        }
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm3000b", 0, 0) )
        {
          Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
          pEvent->be_flag_4 &= ~2u;
        }
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm3000e", 0, 0) )
        {
          Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
          pEvent->be_flag_4 &= ~2u;
        }
        if ( !Event::GetMod(event, (uint32_t *)&pEvent, "obm3000f", 0, 0) )
          goto LABEL_46;
LABEL_45:
        Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
        pEvent->be_flag_4 &= ~2u;
        goto LABEL_46;
      }
      NowFrame = pEvent->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame, 0) && Event::GetMod(event, (uint32_t *)&pEvent, "obm3000f", 0, 0) )
        goto LABEL_45;
LABEL_46:
      switch ( event->NowCut_A0 )
      {
        case 0:
          NowFrame = event->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame, 0) )
          {
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0010", 0, 0) )
            {
              pEvent->be_flag_4 |= 0x100000u;
              pEvent[1].Name_18[7] = 4;
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              LOBYTE(pEvent[1].MaxCut_A4) = 0x20;
            }
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm3010f", 0, 0) )
            {
              pEvent[1].Name_18[7] = 1;
              pEvent[1].Name_18[4] = 1;
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
            }
            EventCarInit(event);
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0010", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 &= ~2u;
            }
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm3010f", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 &= ~2u;
            }
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm0000", 0, 0) )
              LOBYTE(pEvent[1].MaxCut_A4) = 0x20;
            FadeSet_0(2, 0x96u, 0);
          }
          break;
        case 2:
          NowFrame = event->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame, 0) )
          {
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0010", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
            }
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm3010f", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
            }
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm3000f", 0, 0) )
              goto LABEL_65;
          }
          break;
        case 3:
          NowFrame = event->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame, 0) )
          {
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0010", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 &= ~2u;
            }
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm3010f", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 &= ~2u;
            }
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm3000f", 0, 0) )
              goto LABEL_72;
          }
          break;
        case 6:
          NowFrame = event->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame, 0) )
          {
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0010", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
            }
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm3010f", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
              pEvent[1].ModTbl_48.entries_4[2].name_0[0x17] = 0xC0;
            }
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm3000f", 0, 0) )
            {
LABEL_65:
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 &= ~2u;
            }
          }
          break;
        case 7:
          NowFrame = event->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame, 0) )
          {
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0010", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 &= ~2u;
            }
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm3010f", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 &= ~2u;
              pEvent[1].ModTbl_48.entries_4[2].name_0[0x17] = 0xFF;
            }
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm3000f", 0, 0) )
            {
LABEL_72:
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
            }
          }
          break;
        case 0xE:
          NowFrame = event->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame, 0x172) )
            j_j_FadeSet(2, 0xD7u, 0);
          break;
        default:
          break;
      }
      if ( event->NowCut_A0 == 2 || event->NowCut_A0 == 6 )
        EvtTexRenderCamTrans(model, event);
      return;
    case 2:
      for ( kk = 0x1C; kk <= 0x1F; ++kk )
        SmdSetTrans(kk, 1);
      for ( mm = 0x25; mm <= 0x29; ++mm )
        SmdSetTrans(mm, 1);
      for ( nn = 0x2A; nn <= 0x2C; ++nn )
        SmdSetTrans(nn, 1);
      for ( i1 = 0x30; i1 <= 0x32; ++i1 )
        SmdSetTrans(i1, 1);
      for ( i2 = 0x20; i2 <= 0x24; ++i2 )
        SmdSetTrans(i2, 1);
      for ( i3 = 3; i3 <= 0xC; ++i3 )
        SmdSetTrans(i3, 1);
      pG->Flags_DISP_0_58 &= ~DPF_SCR;
      pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
      return;
    case 3:
      pG->Flags_SCENARIO_1_52D0[0] |= SCF_R120_EVENT_CANCEL;
      return;
    default:
      return;
  }
}
// 4DFEDB: variable 'v10' is possibly undefined

//======================================================================
// R120Init
// FO: 0x004DE390 | RVA: 0x004DEF90 | VA: 0x008DEF90 | address: VERIFIED
// 1.1.0 FO: 0x004DF600 | RVA: 0x004E0200 | VA: 0x008E0200 | code: same
// address taken by: prologSt1
//======================================================================
void R120Init()
{
  g_R120_work = (R120_WORK_mb *)mem_calloc(0x408u, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r120s00_func", Evt_R120S00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r120s01_func", Evt_R120S01_Func);
  SceExec(0x14u, R120Event, 0, 0, SCE_PRIO_2, 0);
  TexRenderInit(&g_R120_work->texRenderMgr_0, 0x100u, (RTX_REPTYPE)1);
}

//======================================================================
// st1_set
// FO: 0x004DE420 | RVA: 0x004DF020 | VA: 0x008DF020 | address: VERIFIED
// 1.1.0 FO: 0x004DF690 | RVA: 0x004E0290 | VA: 0x008E0290 | code: same
// called by: nobody found
// call: int __usercall st1_set@<eax>(int a1@<eax>, void (__stdcall *a2)()@<ecx>, void (__stdcall *a3)())
//======================================================================
int st1_set(int a1, void (*a2)(), void (*a3)())
{
  int result;

  result = a1;
  St1_data_tbl[result].pInit_4 = a2;
  St1_data_tbl[result].pMain_8 = a3;
  return result * 0xC;
}

//======================================================================
// prologSt1
// FO: 0x004DE450 | RVA: 0x004DF050 | VA: 0x008DF050 | address: VERIFIED
// 1.1.0 FO: 0x004DF6C0 | RVA: 0x004E02C0 | VA: 0x008E02C0 | code: same
// called by: nobody found
//======================================================================
void prologSt1()
{
  St1_data_tbl[0].pInit_4 = R100Init;
  St1_data_tbl[0].pMain_8 = R100Main;
  St1_data_tbl[1].pInit_4 = R101Init;
  St1_data_tbl[1].pMain_8 = R101Main_nullsub;
  St1_data_tbl[2].pInit_4 = R102Init;
  St1_data_tbl[2].pMain_8 = R102Main_nullsub;
  St1_data_tbl[3].pInit_4 = R103Init;
  St1_data_tbl[3].pMain_8 = R103Main_nullsub;
  St1_data_tbl[4].pInit_4 = R104Init;
  St1_data_tbl[4].pMain_8 = R104Main_nullsub;
  St1_data_tbl[5].pInit_4 = R105Init;
  St1_data_tbl[5].pMain_8 = R105Main;
  St1_data_tbl[6].pInit_4 = R106Init;
  St1_data_tbl[6].pMain_8 = R106Main_nullsub;
  St1_data_tbl[7].pInit_4 = R107Init;
  St1_data_tbl[7].pMain_8 = R107Main;
  St1_data_tbl[8].pInit_4 = R108Init;
  St1_data_tbl[8].pMain_8 = R108Main_nullsub;
  St1_data_tbl[9].pInit_4 = R109Init;
  St1_data_tbl[9].pMain_8 = R109Main_nullsub;
  St1_data_tbl[0xA].pInit_4 = R10aInit;
  St1_data_tbl[0xA].pMain_8 = R10aMain;
  St1_data_tbl[0xB].pInit_4 = R10bInit;
  St1_data_tbl[0xB].pMain_8 = R10bMain_nullsub;
  St1_data_tbl[0xC].pInit_4 = R10cInit;
  St1_data_tbl[0xC].pMain_8 = R10cMain;
  St1_data_tbl[0xD].pInit_4 = R10dInit;
  St1_data_tbl[0xD].pMain_8 = R10dMain_nullsub;
  St1_data_tbl[0xE].pInit_4 = R10eInit;
  St1_data_tbl[0xE].pMain_8 = R10eMain_nullsub;
  St1_data_tbl[0xF].pInit_4 = R10fInit;
  St1_data_tbl[0xF].pMain_8 = R10fMain_nullsub;
  St1_data_tbl[0x11].pInit_4 = R111Init;
  St1_data_tbl[0x11].pMain_8 = R111Main_nullsub;
  St1_data_tbl[0x12].pInit_4 = R112Init;
  St1_data_tbl[0x12].pMain_8 = R112Main_nullsub;
  St1_data_tbl[0x13].pInit_4 = R113Init;
  St1_data_tbl[0x13].pMain_8 = R113Main_nullsub;
  St1_data_tbl[0x17].pInit_4 = R117Init;
  St1_data_tbl[0x17].pMain_8 = R117Main;
  St1_data_tbl[0x18].pInit_4 = R118Init;
  St1_data_tbl[0x18].pMain_8 = R118Main_nullsub;
  St1_data_tbl[0x19].pInit_4 = R119Init;
  St1_data_tbl[0x19].pMain_8 = R119Main;
  St1_data_tbl[0x1A].pInit_4 = R11aInit;
  St1_data_tbl[0x1A].pMain_8 = R11aMain;
  St1_data_tbl[0x1B].pInit_4 = R11bInit;
  St1_data_tbl[0x1B].pMain_8 = R11bMain_nullsub;
  St1_data_tbl[0x1C].pInit_4 = R11cInit;
  St1_data_tbl[0x1C].pMain_8 = R11cMain;
  St1_data_tbl[0x1D].pInit_4 = R11dInit;
  St1_data_tbl[0x1D].pMain_8 = R11dMain_nullsub;
  St1_data_tbl[0x1E].pInit_4 = R11eInit;
  St1_data_tbl[0x1E].pMain_8 = R11eMain;
  St1_data_tbl[0x1F].pInit_4 = R11fInit;
  St1_data_tbl[0x1F].pMain_8 = R11fMain;
  St1_data_tbl[0x20].pInit_4 = R120Init;
  St1_data_tbl[0x20].pMain_8 = R120Main_nullsub;
  St1_data_tbl[0x21].pInit_4 = R121Init;
  St1_data_tbl[0x21].pMain_8 = R121Main_nullsub;
  St1_data_tbl[0x22].pInit_4 = R122Init;
  St1_data_tbl[0x22].pMain_8 = R122Main_nullsub;
  St1_data_tbl[0x23].pInit_4 = R123Init;
  St1_data_tbl[0x23].pMain_8 = R123Main;
  St1_data_tbl[0x24].pInit_4 = R124Init;
  St1_data_tbl[0x24].pMain_8 = R124Main_nullsub;
  St1_data_tbl[0x25].pInit_4 = R125Init;
  St1_data_tbl[0x25].pMain_8 = R125Main_nullsub;
  St1_data_tbl[0x26].pInit_4 = R126Init;
  St1_data_tbl[0x26].pMain_8 = R126Main_nullsub;
  St1_data_tbl[0x27].pInit_4 = R127Init;
  St1_data_tbl[0x27].pMain_8 = R127Main_nullsub;
  St1_data_tbl[0x28].pInit_4 = R128Init;
  St1_data_tbl[0x28].pMain_8 = R128Main_nullsub;
  St1_data_tbl[0x29].pInit_4 = R129Init;
  St1_data_tbl[0x29].pMain_8 = R129Main_nullsub;
  St1_data_tbl[0x2A].pInit_4 = R12aInit;
  St1_data_tbl[0x2A].pMain_8 = R12aMain_nullsub;
  St1_data_tbl[0x2B].pInit_4 = R12bInit;
  St1_data_tbl[0x2B].pMain_8 = R12bMain_nullsub;
  St1_data_tbl[0x2C].pInit_4 = R12cInit;
  St1_data_tbl[0x2C].pMain_8 = R12cMain_nullsub;
  St1_data_tbl[0x2D].pInit_4 = R12dInit;
  St1_data_tbl[0x2D].pMain_8 = R12dMain_nullsub;
  St1_data_tbl[0x2E].pInit_4 = R12eInit;
  St1_data_tbl[0x2E].pMain_8 = R12eMain_nullsub;
  St1_data_tbl[0x2F].pInit_4 = R12fInit;
  St1_data_tbl[0x2F].pMain_8 = R12fMain_nullsub;
  St1_data_tbl[0x30].pInit_4 = R130Init;
  St1_data_tbl[0x30].pMain_8 = R130Main_nullsub;
  St1_data_tbl[0x31].pInit_4 = R131Init;
  St1_data_tbl[0x31].pMain_8 = R131Main_nullsub;
  St1_data_tbl[0x32].pInit_4 = R132Init;
  St1_data_tbl[0x32].pMain_8 = R132Main_nullsub;
  St1_data_tbl[0x33].pInit_4 = R133Init;
  St1_data_tbl[0x33].pMain_8 = R133Main_nullsub;
  St1_data_tbl[0x34].pInit_4 = R134Init;
  St1_data_tbl[0x34].pMain_8 = R134Main_nullsub;
  St1_data_tbl[0x35].pInit_4 = R135Init;
  St1_data_tbl[0x35].pMain_8 = R135Main_nullsub;
  St1_data_tbl[0x36].pInit_4 = R136Init;
  St1_data_tbl[0x36].pMain_8 = R136Main_nullsub;
  St1_data_tbl[0x37].pInit_4 = R137Init;
  St1_data_tbl[0x37].pMain_8 = R137Main_nullsub;
}

//======================================================================
// unresolvedSt1
// FO: 0x004DE990 | RVA: 0x004DF590 | VA: 0x008DF590 | address: VERIFIED
// 1.1.0 FO: 0x004DFC00 | RVA: 0x004E0800 | VA: 0x008E0800 | code: same
// called by: nobody found
//======================================================================
void unresolvedSt1()
{
  OSReport("unresolved...\n");
  OSReport("HALT %s(%d)\n", "src\\st1.cpp", 0xCB);
  MEMORY[0x11111111] = 0;
}

