// game/obj13.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 56 | FO 0x00318E60 .. 0x006FDDD0

#include "bio4.h"

// ---- Globals used only by this file ----
MovieBrowserRoomInfo_mb g_MovieBrowserInfo[66] = // EXE VA 0x00C15818 (1.1.0: 0x00C19030) LIKELY
{
  { 0u, 0u, 0u, { 0.0, 0.0, 0.0 } },
  { 1u, 33u, 288u, { 0.0, 0.0, 0.0 } },
  { 1u, 35u, 256u, { -82910.0, 860.0, -38480.0 } },
  { 1u, 36u, 256u, { -82910.0, 860.0, -38480.0 } },
  { 1u, 37u, 256u, { -109450.0, -515.0, 820.0 } },
  { 1u, 38u, 257u, { 0.0, 0.0, 0.0 } },
  { 1u, 39u, 257u, { -51510.0, 165.73599, 21834.0 } },
  { 1u, 40u, 262u, { 0.0, 0.0, 0.0 } },
  { 1u, 41u, 260u, { 0.0, 0.0, 0.0 } },
  { 1u, 42u, 260u, { 0.0, 0.0, 0.0 } },
  { 1u, 43u, 261u, { 0.0, 0.0, 0.0 } },
  { 1u, 44u, 261u, { 0.0, 0.0, 0.0 } },
  { 1u, 45u, 267u, { 0.0, 0.0, 0.0 } },
  { 1u, 46u, 267u, { 0.0, 0.0, 0.0 } },
  { 1u, 47u, 267u, { 0.0, 0.0, 0.0 } },
  { 1u, 48u, 283u, { 0.0, 0.0, 0.0 } },
  { 1u, 49u, 281u, { 0.0, 0.0, 0.0 } },
  { 1u, 50u, 281u, { 0.0, 0.0, 0.0 } },
  { 1u, 51u, 279u, { 0.0, 0.0, 0.0 } },
  { 1u, 52u, 279u, { 9245.0, -2507.0, 2706.0 } },
  { 1u, 53u, 284u, { 0.0, 0.0, 0.0 } },
  { 1u, 54u, 284u, { 0.0, 0.0, 0.0 } },
  { 1u, 55u, 287u, { 0.0, 0.0, 0.0 } },
  { 1u, 46u, 512u, { 0.0, 0.0, 0.0 } },
  { 1u, 47u, 515u, { 0.0, 0.0, 0.0 } },
  { 1u, 48u, 513u, { 0.0, 0.0, 0.0 } },
  { 1u, 49u, 516u, { 0.0, 0.0, 0.0 } },
  { 1u, 50u, 521u, { 0.0, 0.0, 0.0 } },
  { 1u, 51u, 523u, { 0.0, 0.0, 0.0 } },
  { 1u, 52u, 518u, { 0.0, 0.0, 0.0 } },
  { 1u, 53u, 518u, { 0.0, 0.0, 0.0 } },
  { 1u, 54u, 518u, { 0.0, 0.0, 0.0 } },
  { 1u, 55u, 530u, { 0.0, 0.0, 0.0 } },
  { 1u, 56u, 531u, { 0.0, 0.0, 0.0 } },
  { 1u, 57u, 532u, { 0.0, 0.0, 0.0 } },
  { 1u, 64u, 533u, { 0.0, 0.0, 0.0 } },
  { 1u, 65u, 545u, { 0.0, 0.0, 0.0 } },
  { 1u, 66u, 555u, { 0.0, 0.0, 0.0 } },
  { 1u, 67u, 551u, { 0.0, 0.0, 0.0 } },
  { 1u, 68u, 552u, { 0.0, 0.0, 0.0 } },
  { 1u, 69u, 554u, { 0.0, 0.0, 0.0 } },
  { 1u, 53u, 768u, { 0.0, 0.0, 0.0 } },
  { 1u, 54u, 772u, { 0.0, 0.0, 0.0 } },
  { 1u, 55u, 778u, { 0.0, 0.0, 0.0 } },
  { 1u, 56u, 780u, { 0.0, 0.0, 0.0 } },
  { 1u, 57u, 779u, { 0.0, 0.0, 0.0 } },
  { 1u, 64u, 784u, { 0.0, 0.0, 0.0 } },
  { 1u, 65u, 790u, { 0.0, 0.0, 0.0 } },
  { 1u, 66u, 778u, { 0.0, 0.0, 0.0 } },
  { 1u, 67u, 791u, { 0.0, 0.0, 0.0 } },
  { 1u, 68u, 795u, { 0.0, 0.0, 0.0 } },
  { 1u, 69u, 796u, { 0.0, 0.0, 0.0 } },
  { 1u, 70u, 796u, { 0.0, 0.0, 0.0 } },
  { 1u, 71u, 796u, { 0.0, 0.0, 0.0 } },
  { 1u, 72u, 800u, { 0.0, 0.0, 0.0 } },
  { 1u, 73u, 801u, { 0.0, 0.0, 0.0 } },
  { 1u, 80u, 805u, { 0.0, 0.0, 0.0 } },
  { 1u, 81u, 809u, { 0.0, 0.0, 0.0 } },
  { 1u, 82u, 816u, { 0.0, 0.0, 0.0 } },
  { 1u, 83u, 817u, { 0.0, 0.0, 0.0 } },
  { 1u, 84u, 818u, { 0.0, 0.0, 0.0 } },
  { 1u, 85u, 818u, { 0.0, 0.0, 0.0 } },
  { 1u, 86u, 818u, { 0.0, 0.0, 0.0 } },
  { 1u, 87u, 817u, { 0.0, 0.0, 0.0 } },
  { 1u, 88u, 819u, { 0.0, 0.0, 0.0 } },
  { 1u, 89u, 819u, { 0.0, 0.0, 0.0 } }
};
char *MovieBrowserEventTbl = "event/evd/a120s99.evd"; // idb | EXE VA 0x00C15F10 (1.1.0: 0x00C19728) LIKELY
int MovieBrowserEtcTbl[] = { 0 }; // weak | EXE VA 0x00C16AB0 (1.1.0: 0x00C1A2C8) VERIFIED
__int16 word_81A2CC[] = { 288 }; // weak | EXE VA 0x00C16AB4 (1.1.0: 0x00C1A2CC) VERIFIED
int dword_81A2D0[] = { 1 }; // weak | EXE VA 0x00C16AB8 (1.1.0: 0x00C1A2D0) VERIFIED
float flt_81A728 = 1.5707964; // weak | EXE VA 0x00C16F10 (1.1.0: 0x00C1A728) VERIFIED
void (__cdecl *ObjLadder_R1_move_tbl[4])(cObjLadder *pObj) = // EXE VA 0x00C173C4 (1.1.0: 0x00C1ABDC) LIKELY
{
  &objLadder_R1_Set,
  &objLadder_R1_Fall,
  &objLadder_R1_Down,
  &objLadder_R1_Reset
};
int dword_878D24; // weak | EXE VA 0x00C754A4 (1.1.0: 0x00C78D24) VERIFIED
int movie_flag; // weak | EXE VA 0x00C754AC (1.1.0: 0x00C78D2C) VERIFIED
float flt_878D30; // weak | EXE VA 0x00C754B0 (1.1.0: 0x00C78D30) VERIFIED
CAMERA objLadderClimbCam_1299; // EXE VA 0x00C754B8 (1.1.0: 0x00C78D38) LIKELY
CAMERA objLadderDownCam_1312; // EXE VA 0x00C755E8 (1.1.0: 0x00C78E68) LIKELY
CAMERA objLadderResetCam_1325;
float flt_8790C4; // weak | EXE VA 0x00C75844 (1.1.0: 0x00C790C4) VERIFIED
int dword_8790C8; // weak | EXE VA 0x00C75848 (1.1.0: 0x00C790C8) VERIFIED

//======================================================================
// get_dword_this_0F0_31A950
// FO: 0x00318E60 | RVA: 0x00319A60 | VA: 0x00719A60 | address: VERIFIED
// 1.1.0 FO: 0x00319D50 | RVA: 0x0031A950 | VA: 0x0071A950 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_0F0_31A950(_DWORD *this)
{
  return *(this + 0x3C);
}

//======================================================================
// GetMovieBrowserListNo
// FO: 0x00318E70 | RVA: 0x00319A70 | VA: 0x00719A70 | address: VERIFIED
// 1.1.0 FO: 0x00319D60 | RVA: 0x0031A960 | VA: 0x0071A960 | code: same
// called by: AdasReport_playState_303D00, MovieBrowser_handleSelectInput_3CBBC0
//======================================================================
int __cdecl GetMovieBrowserListNo(int a1, int a2)
{
  int v3; // [esp+0h] [ebp-Ch]
  _WORD v4[2]; // [esp+4h] [ebp-8h] BYREF

  v3 = 0x20180F00;
  qmemcpy(v4, ")CX", 3);
  return a2 + *((unsigned __int8 *)&v4[0xFFFFFFFE] + a1);
}

//======================================================================
// MovieBrowser_Evt_R317S00_Func
// FO: 0x00318EC0 | RVA: 0x00319AC0 | VA: 0x00719AC0 | address: VERIFIED
// 1.1.0 FO: 0x00319DB0 | RVA: 0x0031A9B0 | VA: 0x0071A9B0 | code: same
// address taken by: MovieBrowserExec_Movie
//======================================================================
void __cdecl MovieBrowser_Evt_R317S00_Func(Event *pEvent)
{
  if ( pEvent->FuncType_F0 == 1 && pEvent->NowCut_A0 == 3 )
  {
    pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 1) )
      dword_878D24 = SndStrReq(0, 0x47, 0x80000003, 0, 0, 0.0);
  }
}
// 878D24: using guessed type int dword_878D24;

//======================================================================
// MovieBrowser_Evt_R317S03_Func
// FO: 0x00318F30 | RVA: 0x00319B30 | VA: 0x00719B30 | address: VERIFIED
// 1.1.0 FO: 0x00319E20 | RVA: 0x0031AA20 | VA: 0x0071AA20 | code: same
// address taken by: MovieBrowserExec_Movie
//======================================================================
void __cdecl MovieBrowser_Evt_R317S03_Func(Event *pEvent)
{
  if ( pEvent->FuncType_F0 == 1 && pEvent->NowCut_A0 == 5 )
  {
    pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 1) )
      dword_878D24 = SndStrReq(0, 0x48, 0x80000003, 0, 0, 0.0);
  }
}
// 878D24: using guessed type int dword_878D24;

//======================================================================
// MovieBrowser_Evt_R10bS10_Func
// FO: 0x00318FA0 | RVA: 0x00319BA0 | VA: 0x00719BA0 | address: VERIFIED
// 1.1.0 FO: 0x00319E90 | RVA: 0x0031AA90 | VA: 0x0071AA90 | code: same
// address taken by: MovieBrowserExec_Movie
//======================================================================
void __cdecl MovieBrowser_Evt_R10bS10_Func(Event *pEvent)
{
  if ( pEvent->FuncType_F0 == 1 && pEvent->NowCut_A0 == 6 )
  {
    pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0xA) )
      dword_878D24 = SndStrReq(0, 4, 0x80000003, 0, 0, 0.0);
  }
}
// 878D24: using guessed type int dword_878D24;

//======================================================================
// MovieBrowser_Evt_R209S00_Func
// FO: 0x00319010 | RVA: 0x00319C10 | VA: 0x00719C10 | address: VERIFIED
// 1.1.0 FO: 0x00319F00 | RVA: 0x0031AB00 | VA: 0x0071AB00 | code: same
// address taken by: MovieBrowserExec_Movie
//======================================================================
void __cdecl MovieBrowser_Evt_R209S00_Func(Event *pEvent)
{
  if ( !pEvent->FuncType_F0 )
    SndBgmTblSet2(0x209u, 1u);
}

//======================================================================
// MovieBrowser_Evt_R320S00_Func
// FO: 0x00319040 | RVA: 0x00319C40 | VA: 0x00719C40 | address: VERIFIED
// 1.1.0 FO: 0x00319F30 | RVA: 0x0031AB30 | VA: 0x0071AB30 | code: same
// address taken by: MovieBrowserExec_Movie
//======================================================================
void __cdecl MovieBrowser_Evt_R320S00_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t v2; // [esp-Ch] [ebp-14h]

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 && pEvent->NowCut_A0 == 7 )
  {
    pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0x78) )
    {
      v2 = v1->MaxFrame_9C - 0x78;
      pEvent = (Event *)0xFF000000;
      FadeSet(FADE_NO_ROOM, 0, 0xFF000000, v2, 0, 0);
    }
  }
}

//======================================================================
// MovieBrowser_Evt_R320S01_Func
// FO: 0x003190C0 | RVA: 0x00319CC0 | VA: 0x00719CC0 | address: VERIFIED
// 1.1.0 FO: 0x00319FB0 | RVA: 0x0031ABB0 | VA: 0x0071ABB0 | code: same
// address taken by: MovieBrowserExec_Movie
//======================================================================
void __cdecl MovieBrowser_Evt_R320S01_Func(Event *pEvent)
{
  if ( pEvent->FuncType_F0 == 1 )
  {
    if ( !pEvent->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        pEvent = 0;
        FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0x1Eu, 0, 0x80000000);
      }
    }
  }
  else if ( pEvent->FuncType_F0 == 2 )
  {
    FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
  }
}

//======================================================================
// MovieBrowserExec_Movie
// FO: 0x00319150 | RVA: 0x00319D50 | VA: 0x00719D50 | address: VERIFIED
// 1.1.0 FO: 0x0031A040 | RVA: 0x0031AC40 | VA: 0x0071AC40 | code: same
// called by: MovieBrowserExec
//======================================================================
void __cdecl MovieBrowserExec_Movie(int a1)
{
  int v1; // edx
  int v2; // esi
  char **v3; // edi
  char **v4; // eax
  int v5; // ebx
  unsigned int v6; // ebx
  int v7; // ecx
  int v8; // edi
  int v9; // eax
  char **v10; // edi

  movie_flag = 1;
  pG->Flags_STATUS_2_5024[0] |= STA_56;
  SceEventStart(1);
  pG->Flags_STATUS_3_5028[0] &= ~STA_EVENT_CANCEL;
  EventMgr::SetFunc(&EvtMgr, "evt_r10bs10_func", MovieBrowser_Evt_R10bS10_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s00_func", MovieBrowser_Evt_R317S00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s03_func", MovieBrowser_Evt_R317S03_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r209s00_func", MovieBrowser_Evt_R209S00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r320s00_func", MovieBrowser_Evt_R320S00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r320s01_func", MovieBrowser_Evt_R320S01_Func);
  v1 = a1;
  v2 = 0;
  v3 = &(&MovieBrowserEventTbl)[8 * a1];
  v4 = v3;
  do
  {
    if ( !*v4 )
      break;
    ++v2;
    ++v4;
  }
  while ( v2 < 8 );
  if ( v2 > 0 )
  {
    v5 = v2;
    do
    {
      EventMgr::EvtReadMram(&EvtMgr, *v3++, 0, 0, EvtReadNoBlock, 0);
      --v5;
    }
    while ( v5 );
    v1 = a1;
  }
  v6 = 0xC * v1;
  if ( !dword_81A2D0[3 * v1] )
  {
    EventMgr::DivEvent(&EvtMgr, 1);
    v1 = a1;
  }
  dword_878D24 = 0;
  if ( v1 < 0x58 )
  {
    if ( v1 == 0x3F )
    {
      SndBgmTblSet2(0x332u, 1u);
      SndRoomStrStart(1u, 0, 1);
      SndRoomBgmStart(1u, 0);
    }
    SndBgmTblSet2(word_81A2CC[v6 / 2], 0);
    v1 = a1;
  }
  v7 = 0;
  if ( v2 > 0 )
  {
    while ( (pG->Flags_STATUS_3_5028[0] & STA_EVENT_CANCEL) == 0 )
    {
      v8 = v7 + 1;
      v9 = 0;
      if ( v7 + 1 == v2 )
        v9 = MovieBrowserEtcTbl[v6 / 4];
      EventMgr::EvtReadExec(&EvtMgr, (&(&MovieBrowserEventTbl)[8 * v1])[v7], 0, v9 | 0x80);
      v7 = v8;
      if ( v8 >= v2 )
        break;
      v1 = a1;
    }
  }
  if ( (pG->Flags_STATUS_3_5028[0] & STA_EVENT_CANCEL) != 0 )
    SndAllStop();
  else
    SndAllFadeOut();
  if ( !dword_81A2D0[v6 / 4] )
    EventMgr::DivEvent(&EvtMgr, 0);
  if ( v2 > 0 )
  {
    v10 = &(&MovieBrowserEventTbl)[8 * a1];
    do
    {
      EventMgr::EvtFree(&EvtMgr, *v10++);
      --v2;
    }
    while ( v2 );
  }
  cDataCtrl::deleteAll(&DC);
  pG->Flags_STATUS_3_5028[0] &= ~STA_EVENT_CANCEL;
  SndBgmTblSet(0x51Fu, 0);
  SceEventEnd(0);
  movie_flag = 0;
  pG->Flags_STATUS_2_5024[0] &= ~STA_56;
}
// 81A2C8: using guessed type int MovieBrowserEtcTbl[];
// 81A2CC: using guessed type __int16 word_81A2CC[];
// 81A2D0: using guessed type int dword_81A2D0[];
// 878D24: using guessed type int dword_878D24;
// 878D2C: using guessed type int movie_flag;

//======================================================================
// MovieBrowserExec
// FO: 0x00319440 | RVA: 0x0031A040 | VA: 0x0071A040 | address: VERIFIED
// 1.1.0 FO: 0x0031A330 | RVA: 0x0031AF30 | VA: 0x0071AF30 | code: same
// called by: AdasReport_playState_303D00, MovieBrowser::move
//======================================================================
void __cdecl MovieBrowserExec(int a1)
{
  bool v1; // cc
  Vec ang; // [esp+4h] [ebp-10h] BYREF

  if ( g_MovieBrowserInfo[a1].unk_0 && a1 <= 0x58 )
  {
    cRoomData::clear_0(&RoomData);
    v1 = g_MovieBrowserInfo[a1].movDemoRoom_4 <= 0x28u;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    if ( v1 )
    {
      if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R106_EVENT) != 0 )
      {
        pG->Flags_SCENARIO_0_52CC[0] &= ~SCF_R106_EVENT;
        goto LABEL_8;
      }
    }
    else if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R106_EVENT) == 0 )
    {
      pG->Flags_SCENARIO_0_52CC[0] |= SCF_R106_EVENT;
LABEL_8:
      PlSetCostume();
    }
    MovDemoSet(1);
    MovDemoRoomSet(g_MovieBrowserInfo[a1].movDemoRoom_4);
    pG->curEmListNumber_4FB3 = 1;
    SceAtExecRoomJump(g_MovieBrowserInfo[a1].sceRoom_6, &g_MovieBrowserInfo[a1].position_8, &ang, 0, 2);
    SceSleep(1u);
    OSPanic_nullsub("src\\mov_browser.cpp", 0x331, "????H\n");
    return;
  }
  MovieBrowserExec_Movie(a1);
}
// C842: using guessed type int j_OSPanic_nullsub(_DWORD, _DWORD, const char *, ...);

//======================================================================
// cObjLadder::move
// FO: 0x00319590 | RVA: 0x0031A190 | VA: 0x0071A190 | address: VERIFIED
// 1.1.0 FO: 0x0031A480 | RVA: 0x0031B080 | VA: 0x0071B080 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjLadder::move(cObjLadder *this)
{
  int Climb_wait_350; // eax
  int Reset_wait_354; // eax
  cModel *pHosei_35C; // esi

  Climb_wait_350 = this->Climb_wait_350;
  if ( Climb_wait_350 )
    this->Climb_wait_350 = Climb_wait_350 - 1;
  Reset_wait_354 = this->Reset_wait_354;
  if ( Reset_wait_354 )
    this->Reset_wait_354 = Reset_wait_354 - 1;
  if ( (this->be_flag_32C & 2) != 0 )
  {
    this->atari_2B4.m_flag_1A &= ~0x200u;
    pHosei_35C = this->pHosei_35C;
    if ( pHosei_35C )
      pHosei_35C->atari_2B4.m_flag_1A &= ~0x200u;
  }
  else
  {
    ObjLadder_R1_move_tbl[this->r_no_1_FD](this);
    cAtariInfo::move(&this->atari_2B4);
  }
}

//======================================================================
// cObjLadder::getStatus
// FO: 0x00319620 | RVA: 0x0031A220 | VA: 0x0071A220 | address: VERIFIED
// 1.1.0 FO: 0x0031A510 | RVA: 0x0031B110 | VA: 0x0071B110 | code: same
// called by: R11cMain, R504Main, em10_R1_LadderClimb, r101_Event30, r11c_EventBesiegedStart, r11d_execEmAppear_end, r126_Event30
//======================================================================
uint32_t __thiscall cObjLadder::getStatus(cObjLadder *this)
{
  return this->Status_330;
}

//======================================================================
// cObjLadder::getType
// FO: 0x00319630 | RVA: 0x0031A230 | VA: 0x0071A230 | address: VERIFIED
// 1.1.0 FO: 0x0031A520 | RVA: 0x0031B120 | VA: 0x0071B120 | code: same
// called by: em10_R1_LadderClimb
//======================================================================
uint8_t __thiscall cObjLadder::getType(cObjLadder *this)
{
  return this->type_101;
}

//======================================================================
// cObjLadder::ckClimb
// FO: 0x00319640 | RVA: 0x0031A240 | VA: 0x0071A240 | address: VERIFIED
// 1.1.0 FO: 0x0031A530 | RVA: 0x0031B130 | VA: 0x0071B130 | code: same
// called by: em10LadderClimbCk
//======================================================================
uint32_t __thiscall cObjLadder::ckClimb(cObjLadder *this)
{
  if ( this->Status_330 || this->Climb_wait_350 )
    return 0;
  else
    return ((unsigned __int8)~LOBYTE(this->be_flag_32C) >> 1) & 1;
}

//======================================================================
// cObjLadder::setClimb
// FO: 0x00319670 | RVA: 0x0031A270 | VA: 0x0071A270 | address: VERIFIED
// 1.1.0 FO: 0x0031A560 | RVA: 0x0031B160 | VA: 0x0071B160 | code: same
// called by: em10LadderClimbCk
//======================================================================
void __thiscall cObjLadder::setClimb(cObjLadder *this)
{
  this->Climb_wait_350 = 0x5A;
}

//======================================================================
// cObjLadder::getLadderNum
// FO: 0x00319680 | RVA: 0x0031A280 | VA: 0x0071A280 | address: VERIFIED
// 1.1.0 FO: 0x0031A570 | RVA: 0x0031B170 | VA: 0x0071B170 | code: same
// called by: em10_R1_LadderClimb
//======================================================================
uint32_t __thiscall cObjLadder::getLadderNum(cObjLadder *this)
{
  return this->Ladder_num_338;
}

//======================================================================
// cObjLadder::setLadderInfo
// FO: 0x00319690 | RVA: 0x0031A290 | VA: 0x0071A290 | address: VERIFIED
// 1.1.0 FO: 0x0031A580 | RVA: 0x0031B180 | VA: 0x0071B180 | code: same
// called by: Et06_init, Et08_init, R004Init
//======================================================================
void __thiscall cObjLadder::setLadderInfo(cObjLadder *this, uint32_t num, uint8_t type)
{
  this->Ladder_num_338 = num;
  this->type_101 = type;
}

//======================================================================
// cObjLadder::setStand
// FO: 0x003196B0 | RVA: 0x0031A2B0 | VA: 0x0071A2B0 | address: VERIFIED
// 1.1.0 FO: 0x0031A5A0 | RVA: 0x0031B1A0 | VA: 0x0071B1A0 | code: same
// called by: r101_Event30, r11d_execEmAppear_end, r126_Event30
//======================================================================
void __thiscall cObjLadder::setStand(cObjLadder *this)
{
  this->Status_330 = 0;
  *(_DWORD *)&this->r_no_0_FC = 1;
}

//======================================================================
// cObjLadder::setDowned
// FO: 0x003196D0 | RVA: 0x0031A2D0 | VA: 0x0071A2D0 | address: VERIFIED
// 1.1.0 FO: 0x0031A5C0 | RVA: 0x0031B1C0 | VA: 0x0071B1C0 | code: same
// called by: R11cInit, R135Init, R402ExecEvent01Main, R500_DisableLadder, R504Init, r11c_EventBesiegedStart
//======================================================================
void __thiscall cObjLadder::setDowned(cObjLadder *this)
{
  cModel *pHosei_35C; // eax
  cParts *PartsPtr; // eax

  this->Status_330 = 1;
  this->atari_2B4.m_flag_1A &= ~0x200u;
  pHosei_35C = this->pHosei_35C;
  if ( pHosei_35C )
    pHosei_35C->atari_2B4.m_flag_1A &= ~0x200u;
  PartsPtr = cModel::getPartsPtr(this, 0);
  PartsPtr->ang_A0.x = 0.0;
  PartsPtr->ang_A0.y = 0.0;
  PartsPtr->ang_A0.z = 0.0;
  *(_DWORD *)&this->r_no_0_FC = 0x201;
}

//======================================================================
// cObjLadder::setDown
// FO: 0x00319740 | RVA: 0x0031A340 | VA: 0x0071A340 | address: VERIFIED
// 1.1.0 FO: 0x0031A630 | RVA: 0x0031B230 | VA: 0x0071B230 | code: same
// called by: plobjLadderDown
//======================================================================
void __thiscall cObjLadder::setDown(cObjLadder *this, uint16_t *mot, uint16_t *seq)
{
  cModel *pHosei_35C; // eax

  this->Status_330 = 2;
  this->Down_wait_358 = 0x11;
  this->atari_2B4.m_flag_1A &= ~0x200u;
  pHosei_35C = this->pHosei_35C;
  if ( pHosei_35C )
    pHosei_35C->atari_2B4.m_flag_1A &= ~0x200u;
  MotionSetCore(this, &this->Motion_1D8, mot, seq, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
  *(_DWORD *)&this->r_no_0_FC = 0x101;
}

//======================================================================
// cObjLadder::setDown2
// FO: 0x003197D0 | RVA: 0x0031A3D0 | VA: 0x0071A3D0 | address: VERIFIED
// 1.1.0 FO: 0x0031A6C0 | RVA: 0x0031B2C0 | VA: 0x0071B2C0 | code: same
// called by: em10CrashCk, em10DmCk
//======================================================================
void __thiscall cObjLadder::setDown2(cObjLadder *this)
{
  uint16_t *v2; // eax
  uint16_t *v3; // edi
  cParts *PartsPtr; // ecx
  unsigned int v5; // edx
  cModel *pHosei_35C; // eax
  float start_seq_frame; // [esp+0h] [ebp-18h]
  uint16_t *pSeq; // [esp+14h] [ebp-4h]

  v2 = this->mot_tbl_364[0xF];
  v3 = this->mot_tbl_364[0xA];
  this->Status_330 = 3;
  this->Down_wait_358 = 0;
  pSeq = v2;
  PartsPtr = cModel::getPartsPtr(this, 0);
  v5 = 0;
  if ( PartsPtr->ang_A0.x > -1.570796370506287 )
    v5 = 4;
  if ( PartsPtr->ang_A0.x > -1.3962635 )
    v5 = 6;
  if ( PartsPtr->ang_A0.x > -1.2217305 )
    v5 = 8;
  if ( PartsPtr->ang_A0.x > -1.0471976 )
    v5 = 0xA;
  if ( PartsPtr->ang_A0.x > -0.8726646304130554 )
    v5 = 0xB;
  if ( PartsPtr->ang_A0.x > -0.69813174 )
    v5 = 0xC;
  if ( PartsPtr->ang_A0.x > -0.52359879 )
    v5 = 0xD;
  if ( PartsPtr->ang_A0.x > -0.34906587 )
    v5 = 0xE;
  this->atari_2B4.m_flag_1A &= ~0x200u;
  pHosei_35C = this->pHosei_35C;
  if ( pHosei_35C )
    pHosei_35C->atari_2B4.m_flag_1A &= ~0x200u;
  start_seq_frame = (float)v5;
  MotionSetCore(this, &this->Motion_1D8, v3, pSeq, 0, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
  *(_DWORD *)&this->r_no_0_FC = 0x101;
}

//======================================================================
// cObjLadder::ckReset
// FO: 0x00319980 | RVA: 0x0031A580 | VA: 0x0071A580 | address: VERIFIED
// 1.1.0 FO: 0x0031A870 | RVA: 0x0031B470 | VA: 0x0071B470 | code: same
// called by: em10LadderResetCk
//======================================================================
uint32_t __thiscall cObjLadder::ckReset(cObjLadder *this)
{
  uint32_t result; // eax

  result = 0;
  if ( this->Status_330 == 1 )
    LOBYTE(result) = this->Reset_wait_354 == 0;
  return result;
}

//======================================================================
// cObjLadder::setReset
// FO: 0x003199A0 | RVA: 0x0031A5A0 | VA: 0x0071A5A0 | address: VERIFIED
// 1.1.0 FO: 0x0031A890 | RVA: 0x0031B490 | VA: 0x0071B490 | code: same
// called by: em10_R1_LadderReset
//======================================================================
void __thiscall cObjLadder::setReset(cObjLadder *this, uint32_t mode)
{
  MOTION_INFO *p_Motion_1D8; // edx
  uint16_t *v4; // eax
  uint16_t *v5; // ecx

  this->Status_330 = 4;
  p_Motion_1D8 = &this->Motion_1D8;
  if ( mode == 1 )
  {
    v4 = this->mot_tbl_364[0xD];
    v5 = this->mot_tbl_364[8];
  }
  else
  {
    v4 = this->mot_tbl_364[0xB];
    v5 = this->mot_tbl_364[6];
  }
  MotionSetCore(this, p_Motion_1D8, v5, v4, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
  *(_DWORD *)&this->r_no_0_FC = 0x301;
}

//======================================================================
// cObjLadder::setTransOld
// FO: 0x00319A20 | RVA: 0x0031A620 | VA: 0x0071A620 | address: VERIFIED
// 1.1.0 FO: 0x0031A910 | RVA: 0x0031B510 | VA: 0x0071B510 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjLadder::setTransOld(cObjLadder *this)
{
  uint32_t be_flag_32C; // eax

  be_flag_32C = this->be_flag_32C;
  if ( (be_flag_32C & 2) != 0 )
    this->be_flag_32C = be_flag_32C | 8;
  else
    this->be_flag_32C = be_flag_32C & 0xFFFFFFF7;
}

//======================================================================
// cObjLadder::setOff
// FO: 0x00319A50 | RVA: 0x0031A650 | VA: 0x0071A650 | address: VERIFIED
// 1.1.0 FO: 0x0031A940 | RVA: 0x0031B540 | VA: 0x0071B540 | code: same
// called by: R101Init, R11cInit, R126Init, R127Init, R135Init, R402Init, R500Init
//======================================================================
void __thiscall cObjLadder::setOff(cObjLadder *this)
{
  this->be_flag_32C |= 2u;
  this->be_flag_4 &= ~2u;
}

//======================================================================
// cObjLadder::setOn
// FO: 0x00319A60 | RVA: 0x0031A660 | VA: 0x0071A660 | address: VERIFIED
// 1.1.0 FO: 0x0031A950 | RVA: 0x0031B550 | VA: 0x0071B550 | code: same
// called by: R402ExecEvent01Main, R500_InitializeCutsceneSequence, r101_Event20, r11c_EventBesiegedStart
//======================================================================
void __thiscall cObjLadder::setOn(cObjLadder *this)
{
  this->be_flag_32C &= ~2u;
  this->be_flag_4 |= 2u;
}

//======================================================================
// cObjLadder::ckTrans
// FO: 0x00319A70 | RVA: 0x0031A670 | VA: 0x0071A670 | address: VERIFIED
// 1.1.0 FO: 0x0031A960 | RVA: 0x0031B560 | VA: 0x0071B560 | code: same
// called by: em10LadderResetCk
//======================================================================
bool __thiscall cObjLadder::ckTrans(cObjLadder *this)
{
  return (this->be_flag_32C & 2) == 0;
}

//======================================================================
// cObjLadder::setResetReserve
// FO: 0x00319A80 | RVA: 0x0031A680 | VA: 0x0071A680 | address: VERIFIED
// 1.1.0 FO: 0x0031A970 | RVA: 0x0031B570 | VA: 0x0071B570 | code: same
// called by: em10LadderResetCk
//======================================================================
void __thiscall cObjLadder::setResetReserve(cObjLadder *this)
{
  this->Reset_wait_354 = 0x3C;
}

//======================================================================
// objLadderSatSet
// FO: 0x00319A90 | RVA: 0x0031A690 | VA: 0x0071A690 | address: VERIFIED
// 1.1.0 FO: 0x0031A980 | RVA: 0x0031B580 | VA: 0x0071B580 | code: same
// called by: nobody found
//======================================================================
void __usercall objLadderSatSet(cObjLadder *pObj@<eax>)
{
  cModel *pHosei_35C; // ecx
  cModel *v2; // eax

  pObj->atari_2B4.m_flag_1A &= ~0x200u;
  pHosei_35C = pObj->pHosei_35C;
  if ( pHosei_35C )
    pHosei_35C->atari_2B4.m_flag_1A &= ~0x200u;
  if ( !pObj->Status_330 )
  {
    pObj->atari_2B4.m_flag_1A |= 0x200u;
    v2 = pObj->pHosei_35C;
    if ( v2 )
      v2->atari_2B4.m_flag_1A |= 0x200u;
  }
}

//======================================================================
// objLadderClimbCamMove
// FO: 0x00319AF0 | RVA: 0x0031A6F0 | VA: 0x0071A6F0 | address: VERIFIED
// 1.1.0 FO: 0x0031A9E0 | RVA: 0x0031B5E0 | VA: 0x0071B5E0 | code: same
// called by: plobjLadderClimb
//======================================================================
void __usercall objLadderClimbCamMove(cPlayer *pEm@<ecx>)
{
  GLOBAL_WK *v1; // esi
  float *v2; // edi
  float v3; // [esp+Ch] [ebp-20h]
  Vec src; // [esp+10h] [ebp-1Ch] BYREF
  Vec dst; // [esp+1Ch] [ebp-10h] BYREF

  v1 = pG;
  src.x = 0.0;
  v2 = cModel::getPartsPtr(pEm, 0)->mat_C[0];
  src.y = 300.0;
  src.z = -1800.0;
  dst.x = 0.0;
  dst.z = 0.0;
  dst.y = 300.0;
  PSMTXMultVec((const float (*)[4])v2, &src, &src);
  PSMTXMultVec((const float (*)[4])v2, &dst, &dst);
  PosToPos(&v1->Camera_74.CamPoint_A4.Target_C, &dst, &objLadderClimbCam_1299.CamPoint_A4.Target_C, 1.0);
  PosToPos(&v1->Camera_74.CamPoint_A4.Campos_0, &src, &objLadderClimbCam_1299.CamPoint_A4.Campos_0, 1.0);
  objLadderClimbCam_1299.Up_C4.x = 0.0;
  objLadderClimbCam_1299.Up_C4.y = 1.0;
  objLadderClimbCam_1299.Up_C4.z = 0.0;
  v3 = (objLadderClimbCam_1299.CamPoint_A4.Campos_0.y - objLadderClimbCam_1299.CamPoint_A4.Target_C.y)
     * (objLadderClimbCam_1299.CamPoint_A4.Campos_0.y - objLadderClimbCam_1299.CamPoint_A4.Target_C.y)
     + (objLadderClimbCam_1299.CamPoint_A4.Campos_0.x - objLadderClimbCam_1299.CamPoint_A4.Target_C.x)
     * (objLadderClimbCam_1299.CamPoint_A4.Campos_0.x - objLadderClimbCam_1299.CamPoint_A4.Target_C.x)
     + (objLadderClimbCam_1299.CamPoint_A4.Campos_0.z - objLadderClimbCam_1299.CamPoint_A4.Target_C.z)
     * (objLadderClimbCam_1299.CamPoint_A4.Campos_0.z - objLadderClimbCam_1299.CamPoint_A4.Target_C.z);
  objLadderClimbCam_1299.cam_field_F4 = SQRTF(v3);
  objLadderClimbCam_1299.CamPoint_A4.Fovy_1C = 55.0;
  CameraSetOrientationUp(&objLadderClimbCam_1299);
  CamCtrl.m_pExtraCamera_250 = &objLadderClimbCam_1299;
}

//======================================================================
// objLadderDownCamMove
// FO: 0x00319C70 | RVA: 0x0031A870 | VA: 0x0071A870 | address: VERIFIED
// 1.1.0 FO: 0x0031AB60 | RVA: 0x0031B760 | VA: 0x0071B760 | code: same
// called by: plobjLadderDown
//======================================================================
void __cdecl objLadderDownCamMove(cPlayer *pEm)
{
  GLOBAL_WK *v1; // esi
  float v2; // [esp+Ch] [ebp-20h]
  Vec src; // [esp+10h] [ebp-1Ch] BYREF
  Vec dst; // [esp+1Ch] [ebp-10h] BYREF

  v1 = pG;
  src.x = 0.0;
  src.y = 2500.0;
  src.z = -500.0;
  dst.x = 0.0;
  dst.y = 1000.0;
  dst.z = 500.0;
  PSMTXMultVec(pEm->mat_C, &src, &src);
  PSMTXMultVec(pEm->mat_C, &dst, &dst);
  PosToPos(&v1->Camera_74.CamPoint_A4.Target_C, &dst, &objLadderDownCam_1312.CamPoint_A4.Target_C, 1.0);
  PosToPos(&v1->Camera_74.CamPoint_A4.Campos_0, &src, &objLadderDownCam_1312.CamPoint_A4.Campos_0, 1.0);
  objLadderDownCam_1312.Up_C4.x = 0.0;
  objLadderDownCam_1312.Up_C4.y = 1.0;
  objLadderDownCam_1312.Up_C4.z = 0.0;
  v2 = (objLadderDownCam_1312.CamPoint_A4.Campos_0.y - objLadderDownCam_1312.CamPoint_A4.Target_C.y)
     * (objLadderDownCam_1312.CamPoint_A4.Campos_0.y - objLadderDownCam_1312.CamPoint_A4.Target_C.y)
     + (objLadderDownCam_1312.CamPoint_A4.Campos_0.x - objLadderDownCam_1312.CamPoint_A4.Target_C.x)
     * (objLadderDownCam_1312.CamPoint_A4.Campos_0.x - objLadderDownCam_1312.CamPoint_A4.Target_C.x)
     + (objLadderDownCam_1312.CamPoint_A4.Campos_0.z - objLadderDownCam_1312.CamPoint_A4.Target_C.z)
     * (objLadderDownCam_1312.CamPoint_A4.Campos_0.z - objLadderDownCam_1312.CamPoint_A4.Target_C.z);
  objLadderDownCam_1312.cam_field_F4 = SQRTF(v2);
  objLadderDownCam_1312.CamPoint_A4.Fovy_1C = 55.0;
  CameraSetOrientationUp(&objLadderDownCam_1312);
  CamCtrl.m_pExtraCamera_250 = &objLadderDownCam_1312;
}

//======================================================================
// objLadderResetCamMove
// FO: 0x00319DF0 | RVA: 0x0031A9F0 | VA: 0x0071A9F0 | address: VERIFIED
// 1.1.0 FO: 0x0031ACE0 | RVA: 0x0031B8E0 | VA: 0x0071B8E0 | code: same
// called by: plobjLadderReset
//======================================================================
void __cdecl objLadderResetCamMove(cPlayer *pEm)
{
  GLOBAL_WK *v1; // esi
  float v2; // [esp+Ch] [ebp-20h]
  Vec src; // [esp+10h] [ebp-1Ch] BYREF
  Vec dst; // [esp+1Ch] [ebp-10h] BYREF

  v1 = pG;
  src.x = 0.0;
  src.y = 1300.0;
  src.z = -1000.0;
  dst.x = 0.0;
  dst.y = 1800.0;
  dst.z = 0.0;
  PSMTXMultVec(pEm->mat_C, &src, &src);
  PSMTXMultVec(pEm->mat_C, &dst, &dst);
  PosToPos(&v1->Camera_74.CamPoint_A4.Target_C, &dst, &objLadderResetCam_1325.CamPoint_A4.Target_C, 1.0);
  PosToPos(&v1->Camera_74.CamPoint_A4.Campos_0, &src, &objLadderResetCam_1325.CamPoint_A4.Campos_0, 1.0);
  objLadderResetCam_1325.Up_C4.x = 0.0;
  objLadderResetCam_1325.Up_C4.y = 1.0;
  objLadderResetCam_1325.Up_C4.z = 0.0;
  v2 = (objLadderResetCam_1325.CamPoint_A4.Campos_0.y - objLadderResetCam_1325.CamPoint_A4.Target_C.y)
     * (objLadderResetCam_1325.CamPoint_A4.Campos_0.y - objLadderResetCam_1325.CamPoint_A4.Target_C.y)
     + (objLadderResetCam_1325.CamPoint_A4.Campos_0.x - objLadderResetCam_1325.CamPoint_A4.Target_C.x)
     * (objLadderResetCam_1325.CamPoint_A4.Campos_0.x - objLadderResetCam_1325.CamPoint_A4.Target_C.x)
     + (objLadderResetCam_1325.CamPoint_A4.Campos_0.z - objLadderResetCam_1325.CamPoint_A4.Target_C.z)
     * (objLadderResetCam_1325.CamPoint_A4.Campos_0.z - objLadderResetCam_1325.CamPoint_A4.Target_C.z);
  objLadderResetCam_1325.cam_field_F4 = SQRTF(v2);
  objLadderResetCam_1325.CamPoint_A4.Fovy_1C = 55.0;
  CameraSetOrientationUp(&objLadderResetCam_1325);
  CamCtrl.m_pExtraCamera_250 = &objLadderResetCam_1325;
}

//======================================================================
// cObjLadder::setMotion
// FO: 0x00319F70 | RVA: 0x0031AB70 | VA: 0x0071AB70 | address: VERIFIED
// 1.1.0 FO: 0x0031AE60 | RVA: 0x0031BA60 | VA: 0x0071BA60 | code: same
// called by: Et06_init, Et08_init, R004Init, r400_setLadderMotion, r403_setLadderMotion, r500_setLadderMotion_mb, r504_setLadderMotion_mb, r505_setLadderMotion_mb (+2 more)
//======================================================================
void __thiscall cObjLadder::setMotion(cObjLadder *this, uint16_t **pMot)
{
  uint16_t *v2; // eax

  this->mot_tbl_364[0] = *pMot;
  this->mot_tbl_364[1] = pMot[1];
  this->mot_tbl_364[2] = pMot[2];
  this->mot_tbl_364[3] = pMot[3];
  this->mot_tbl_364[4] = pMot[4];
  this->mot_tbl_364[5] = pMot[5];
  this->mot_tbl_364[6] = pMot[6];
  this->mot_tbl_364[7] = pMot[7];
  this->mot_tbl_364[8] = pMot[8];
  this->mot_tbl_364[9] = pMot[9];
  this->mot_tbl_364[0xA] = pMot[0xA];
  this->mot_tbl_364[0xB] = pMot[0xB];
  this->mot_tbl_364[0xC] = pMot[0xC];
  this->mot_tbl_364[0xD] = pMot[0xD];
  this->mot_tbl_364[0xE] = pMot[0xE];
  this->mot_tbl_364[0xF] = pMot[0xF];
  this->mot_tbl_364[0x10] = pMot[0x10];
  this->mot_tbl_364[0x11] = pMot[0x11];
  this->mot_tbl_364[0x12] = pMot[0x12];
  v2 = pMot[0x13];
  this->be_flag_32C |= 1u;
  this->mot_tbl_364[0x13] = v2;
}

//======================================================================
// cObjLadder::setCamera
// FO: 0x0031A070 | RVA: 0x0031AC70 | VA: 0x0071AC70 | address: VERIFIED
// 1.1.0 FO: 0x0031AF60 | RVA: 0x0031BB60 | VA: 0x0071BB60 | code: same
// called by: R11dInit
//======================================================================
void __thiscall cObjLadder::setCamera(cObjLadder *this, int cam_no)
{
  this->Cam_no_360 = cam_no;
}

//======================================================================
// objLadder_R1_Fall
// FO: 0x0031A090 | RVA: 0x0031AC90 | VA: 0x0071AC90 | address: VERIFIED
// 1.1.0 FO: 0x0031AF80 | RVA: 0x0031BB80 | VA: 0x0071BB80 | code: same
// called by: nobody found
//======================================================================
void __cdecl objLadder_R1_Fall(cObjLadder *pObj)
{
  uint8_t r_no_2_FE; // al
  int Down_wait_358; // eax
  int v3; // eax
  cModel *pHosei_35C; // eax
  cModel *v5; // eax
  cModel *v6; // esi
  Vec src; // [esp+10h] [ebp-10h] BYREF

  pObj->Status_330 = 4;
  r_no_2_FE = pObj->r_no_2_FE;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      goto LABEL_13;
  }
  else
  {
    pObj->r_no_2_FE = 1;
  }
  Down_wait_358 = pObj->Down_wait_358;
  if ( Down_wait_358 )
  {
    v3 = Down_wait_358 - 1;
    pObj->Down_wait_358 = v3;
    if ( !v3 )
      pObj->Status_330 = 3;
  }
  if ( pObj->Motion_1D8.fcvDataPtr_0 )
  {
    if ( (pObj->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      SndCall(6u, 0x3Fu, &pObj->pos_94, 0, 0, 0);
    if ( MotionMove(pObj, 0) )
    {
      pObj->Status_330 = 1;
      *(_DWORD *)&pObj->r_no_0_FC = 0x201;
    }
  }
LABEL_13:
  cModel::partsWorldCalc(pObj);
  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec(pObj->mat_C, &src, &src);
  src.y = pObj->pos_94.y;
  cDmgMgr::set(&DmgMgr, DMG_TYPE_PUSH, 2u, &src, 1500.0, 1000.0);
  src.x = 0.0;
  src.y = 0.0;
  src.z = 2000.0;
  PSMTXMultVec(pObj->mat_C, &src, &src);
  src.y = pObj->pos_94.y;
  cDmgMgr::set(&DmgMgr, DMG_TYPE_PUSH, 2u, &src, 1500.0, 1000.0);
  pObj->atari_2B4.m_flag_1A &= ~0x200u;
  pHosei_35C = pObj->pHosei_35C;
  if ( pHosei_35C )
    pHosei_35C->atari_2B4.m_flag_1A &= ~0x200u;
  if ( !pObj->Status_330 )
  {
    pObj->atari_2B4.m_flag_1A |= 0x200u;
    v5 = pObj->pHosei_35C;
    if ( v5 )
      v5->atari_2B4.m_flag_1A |= 0x200u;
  }
  pObj->atari_2B4.m_flag_1A &= ~0x200u;
  v6 = pObj->pHosei_35C;
  if ( v6 )
    v6->atari_2B4.m_flag_1A &= ~0x200u;
}

//======================================================================
// cObjLadder::getTransOld
// FO: 0x0031A2C0 | RVA: 0x0031AEC0 | VA: 0x0071AEC0 | address: VERIFIED
// 1.1.0 FO: 0x0031B1B0 | RVA: 0x0031BDB0 | VA: 0x0071BDB0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjLadder::getTransOld(cObjLadder *this)
{
  if ( (this->be_flag_32C & 8) != 0 )
  {
    this->be_flag_32C |= 2u;
    this->be_flag_4 &= ~2u;
  }
  else
  {
    this->be_flag_32C &= ~2u;
    this->be_flag_4 |= 2u;
  }
}

//======================================================================
// plobjLadderClimb
// FO: 0x0031A2F0 | RVA: 0x0031AEF0 | VA: 0x0071AEF0 | address: VERIFIED
// 1.1.0 FO: 0x0031B1E0 | RVA: 0x0031BDE0 | VA: 0x0071BDE0 | code: same
// address taken by: objLadderActClimb
//======================================================================
void __cdecl plobjLadderClimb(cPlayer *pEm)
{
  cObjLadder *pEmCatch_3C0; // edi
  int32_t Ladder_num_338; // eax
  Vec *p_pos_94; // edi
  float a5; // [esp+4h] [ebp-5Ch]
  float v5; // [esp+18h] [ebp-48h]
  cObjLadder *v6; // [esp+1Ch] [ebp-44h]
  float Floor; // [esp+1Ch] [ebp-44h]
  float v8; // [esp+1Ch] [ebp-44h]
  Vec src; // [esp+20h] [ebp-40h] BYREF
  float m[3][4]; // [esp+2Ch] [ebp-34h] BYREF

  pEmCatch_3C0 = (cObjLadder *)pEm->pEmCatch_3C0;
  pEm->pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  pG->Flags_STATUS_1_5020[0] |= STA_PL_LADDER;
  v6 = pEmCatch_3C0;
  cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0xFu);
  switch ( pEm->r_no_2_FE )
  {
    case 0u:
      PSMTXRotRad(m, 0x79, pEmCatch_3C0->ang_A0.y);
      TransMatrix(m, &pEmCatch_3C0->pos_94);
      src.x = 0.0;
      src.y = 0.0;
      src.z = 300.0;
      PSMTXMultVec(m, &src, &pEm->pos_94);
      v5 = pEmCatch_3C0->ang_A0.y + 3.141592741012573;
      pEm->ang_A0.y = v5;
      pEm->ang_A0.y = LIMIT_ANGLE(v5);
      MotionSetCore(pEm, &pEm->Motion_1D8, pEmCatch_3C0->mot_tbl_364[0], 0, 5u, (MOTION_FLAGS_mb)1u, 0.0, 0);
      pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
      Ladder_num_338 = pEmCatch_3C0->Ladder_num_338;
      pEm->be_flag_4 &= ~0x10u;
      pEm->m_Work0_428 = Ladder_num_338;
      if ( pEmCatch_3C0->Cam_no_360 != 0xFFFFFFFF )
        CameraControl::CutCall(&CamCtrl, pEmCatch_3C0->Cam_no_360);
      ++pEm->r_no_2_FE;
      goto LABEL_5;
    case 1u:
LABEL_5:
      if ( pEm->Motion_1D8.Seq_frame_B8 > 9.6999998 && pEm->Motion_1D8.Seq_frame_B8 < 10.3 )
      {
        SndCall(6u, 0x43u, &pEm->pos_94, 0, 0, 0);
        if ( pG->subCostume_4FCB == 2 && pG->curPlType_4FC8 == PlayerType_Ashley )
          SndCall(8u, 0x53u, &pEm->pos_94, pEm->id_100, 0, 0);
      }
      if ( pEm->Motion_1D8.Seq_frame_B8 > 17.700001 && pEm->Motion_1D8.Seq_frame_B8 < 18.299999 )
      {
        SndCall(6u, 0x42u, &pEm->pos_94, 0, 0, 0);
        if ( pG->subCostume_4FCB == 2 && pG->curPlType_4FC8 == PlayerType_Ashley )
          SndCall(8u, 0x53u, &pEm->pos_94, pEm->id_100, 0, 0);
      }
      if ( MotionMove(pEm, 0) )
      {
        pEm->m_Work0_428 -= 4;
        if ( pEm->m_Work0_428 > 0 )
          ++pEm->r_no_2_FE;
        else
          pEm->r_no_2_FE = 4;
      }
      goto LABEL_33;
    case 2u:
      MotionSetCore(pEm, &pEm->Motion_1D8, pEmCatch_3C0->mot_tbl_364[1], 0, 5u, (MOTION_FLAGS_mb)5u, 0.0, 0);
      ++pEm->r_no_2_FE;
      goto LABEL_20;
    case 3u:
LABEL_20:
      if ( pEm->Motion_1D8.Seq_frame_B8 > 11.7 && pEm->Motion_1D8.Seq_frame_B8 < 12.3 )
      {
        SndCall(6u, 0x43u, &pEm->pos_94, 0, 0, 0);
        if ( pG->subCostume_4FCB == 2 && pG->curPlType_4FC8 == PlayerType_Ashley )
          SndCall(8u, 0x53u, &pEm->pos_94, pEm->id_100, 0, 0);
      }
      if ( pEm->Motion_1D8.Seq_frame_B8 > 21.700001 && pEm->Motion_1D8.Seq_frame_B8 < 22.299999 )
      {
        SndCall(6u, 0x42u, &pEm->pos_94, 0, 0, 0);
        if ( pG->subCostume_4FCB == 2 && pG->curPlType_4FC8 == PlayerType_Ashley )
          SndCall(8u, 0x53u, &pEm->pos_94, pEm->id_100, 0, 0);
      }
      if ( MotionMove(pEm, 0) )
      {
        pEm->m_Work0_428 -= 2;
        if ( pEm->m_Work0_428 <= 0 )
          pEm->r_no_2_FE = 4;
      }
      goto LABEL_33;
    case 4u:
      a5 = 0.0;
      if ( pEmCatch_3C0->type_101 == 1 )
        MotionSetCore(pEm, &pEm->Motion_1D8, pEmCatch_3C0->mot_tbl_364[3], 0, 5u, (MOTION_FLAGS_mb)1u, a5, 0);
      else
        MotionSetCore(pEm, &pEm->Motion_1D8, pEmCatch_3C0->mot_tbl_364[2], 0, 5u, (MOTION_FLAGS_mb)1u, a5, 0);
      if ( pEmCatch_3C0->Cam_no_360 != 0xFFFFFFFF )
        CameraControl::Comeback(&CamCtrl, 0);
      ++pEm->r_no_2_FE;
      pEm->m_Work0_428 = 0;
      goto LABEL_42;
    case 5u:
LABEL_42:
      if ( pEmCatch_3C0->type_101 == 1 )
      {
        if ( pEm->Motion_1D8.Seq_frame_B8 > -0.30000001 && pEm->Motion_1D8.Seq_frame_B8 < 0.30000001 )
        {
          SndCall(6u, 0x42u, &pEm->pos_94, 0, 0, 0);
          if ( pG->subCostume_4FCB == 2 && pG->curPlType_4FC8 == PlayerType_Ashley )
            SndCall(8u, 0x53u, &pEm->pos_94, pEm->id_100, 0, 0);
        }
        if ( pEm->Motion_1D8.Seq_frame_B8 > 10.7 && pEm->Motion_1D8.Seq_frame_B8 < 11.3 )
        {
          SndCall(6u, 0x43u, &pEm->pos_94, 0, 0, 0);
          if ( pG->subCostume_4FCB == 2 && pG->curPlType_4FC8 == PlayerType_Ashley )
            SndCall(8u, 0x53u, &pEm->pos_94, pEm->id_100, 0, 0);
        }
        if ( pEm->Motion_1D8.Seq_frame_B8 > 32.700001 && pEm->Motion_1D8.Seq_frame_B8 < 33.299999 )
        {
          SndCall(6u, 0x42u, &pEm->pos_94, 0, 0, 0);
          if ( pG->subCostume_4FCB == 2 && pG->curPlType_4FC8 == PlayerType_Ashley )
            SndCall(8u, 0x53u, &pEm->pos_94, pEm->id_100, 0, 0);
        }
        if ( pEm->Motion_1D8.Seq_frame_B8 > 35.700001 && pEm->Motion_1D8.Seq_frame_B8 < 36.299999 )
        {
          p_pos_94 = &pEm->pos_94;
          SndCall(6u, 0x43u, &pEm->pos_94, 0, 0, 0);
          if ( pG->subCostume_4FCB == 2 && pG->curPlType_4FC8 == PlayerType_Ashley )
LABEL_82:
            SndCall(8u, 0x53u, p_pos_94, pEm->id_100, 0, 0);
        }
      }
      else
      {
        if ( pEm->Motion_1D8.Seq_frame_B8 > -0.30000001 && pEm->Motion_1D8.Seq_frame_B8 < 0.30000001 )
        {
          SndCall(6u, 0x42u, &pEm->pos_94, 0, 0, 0);
          if ( pG->subCostume_4FCB == 2 && pG->curPlType_4FC8 == PlayerType_Ashley )
            SndCall(8u, 0x53u, &pEm->pos_94, pEm->id_100, 0, 0);
        }
        if ( pEm->Motion_1D8.Seq_frame_B8 > 10.7 && pEm->Motion_1D8.Seq_frame_B8 < 11.3 )
        {
          SndCall(6u, 0x43u, &pEm->pos_94, 0, 0, 0);
          if ( pG->subCostume_4FCB == 2 && pG->curPlType_4FC8 == PlayerType_Ashley )
            SndCall(8u, 0x53u, &pEm->pos_94, pEm->id_100, 0, 0);
        }
        if ( pEm->Motion_1D8.Seq_frame_B8 > 24.700001 && pEm->Motion_1D8.Seq_frame_B8 < 25.29999923706055 )
        {
          SndCall(6u, 0x42u, &pEm->pos_94, 0, 0, 0);
          if ( pG->subCostume_4FCB == 2 && pG->curPlType_4FC8 == PlayerType_Ashley )
            SndCall(8u, 0x53u, &pEm->pos_94, pEm->id_100, 0, 0);
        }
        if ( pEm->Motion_1D8.Seq_frame_B8 > 34.700001 && pEm->Motion_1D8.Seq_frame_B8 < 35.299999 )
        {
          p_pos_94 = &pEm->pos_94;
          SndCall(6u, 0x43u, &pEm->pos_94, 0, 0, 0);
          if ( pG->subCostume_4FCB == 2 && pG->curPlType_4FC8 == PlayerType_Ashley )
            goto LABEL_82;
        }
      }
      ++pEm->m_Work0_428;
      pEmCatch_3C0 = v6;
      if ( v6->type_101 != 1 && pEm->m_Work0_428 > 0x17 )
      {
        Floor = cSatMgr::getFloor(&SatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0);
        if ( Floor > (double)pEm->pos_94.y )
          pEm->pos_94.y = Floor * 0.1000000014901161 + pEm->pos_94.y * 0.8999999761581421;
      }
      if ( MotionMove(pEm, 0) )
      {
        v8 = cSatMgr::getFloor(&SatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0);
        if ( v8 > (double)pEm->pos_94.y )
          pEm->pos_94.y = v8;
        pEm->be_flag_4 |= 0x10u;
        EndPlDamage();
        pEm->atari_2B4.m_flag_1A = pEm->atari_2B4.m_flag_1A & 0xFEF7 | 0x100;
      }
LABEL_33:
      if ( pEmCatch_3C0->Cam_no_360 == 0xFFFFFFFF )
        objLadderClimbCamMove(pEm);
      pEm->pFile_380 = pEm->pFile2_384;
      return;
    default:
      goto LABEL_33;
  }
}

//======================================================================
// SubLadderClimbCk2
// FO: 0x0031AE10 | RVA: 0x0031BA10 | VA: 0x0071BA10 | address: VERIFIED
// 1.1.0 FO: 0x0031BD00 | RVA: 0x0031C900 | VA: 0x0071C900 | code: same
// called by: cSubChar::fallLadderCheck
//======================================================================
BOOL __cdecl SubLadderClimbCk2(cEm *pEm)
{
  uint32_t v1; // edx
  double v2; // st7
  double v3; // st5
  uint8_t *p_id_100; // ecx
  double v5; // st1
  double v6; // st3
  double v7; // st1
  double v8; // st2
  double v9; // st3
  double v10; // st4
  double v11; // rt1
  double v12; // st5
  double v13; // st7
  double v14; // rt2
  float v16; // [esp+Ch] [ebp-4h]
  float v17; // [esp+Ch] [ebp-4h]
  float v18; // [esp+Ch] [ebp-4h]

  v1 = 0;
  if ( !ObjMgr.m_nArray_8 )
    return 0;
  v2 = 40000.0;
  v3 = 0.0;
  p_id_100 = &ObjMgr.m_Array_4->id_100;
  while ( 1 )
  {
    if ( (*((_DWORD *)p_id_100 + 0xFFFFFFC1) & 0x201) != 1 )
      goto LABEL_11;
    if ( *p_id_100 != 0x13 )
      goto LABEL_11;
    if ( !*((_DWORD *)p_id_100 + 0x8C) )
      goto LABEL_11;
    v5 = pEm->pos_94.x - *((float *)p_id_100 + 0xFFFFFFE5);
    v6 = v5 * v5;
    v7 = pEm->pos_94.y - *((float *)p_id_100 + 0xFFFFFFE6);
    v8 = v6;
    v9 = pEm->pos_94.z - *((float *)p_id_100 + 0xFFFFFFE7);
    v16 = v7 * v7 + v8 + v9 * v9;
    if ( v16 > 1000000.0 )
      goto LABEL_11;
    v17 = pEm->pos_94.y - *((float *)p_id_100 + 0xFFFFFFE6);
    v10 = v17;
    if ( v17 < v3 )
      v10 = -v10;
    v18 = v10;
    v11 = v3;
    v12 = v2;
    v13 = v11;
    if ( v12 >= v18 )
      return 1;
    v14 = v12;
    v3 = v13;
    v2 = v14;
LABEL_11:
    ++v1;
    p_id_100 += ObjMgr.m_blockSize_C;
    if ( v1 >= ObjMgr.m_nArray_8 )
      return 0;
  }
}

//======================================================================
// subobjLadderClimb
// FO: 0x0031AF40 | RVA: 0x0031BB40 | VA: 0x0071BB40 | address: VERIFIED
// 1.1.0 FO: 0x0031BE30 | RVA: 0x0031CA30 | VA: 0x0071CA30 | code: same
// address taken by: SubLadderClimbCk
//======================================================================
void __cdecl subobjLadderClimb()
{
  cSubChar *v0; // esi
  cEm *pEmCatch_3C0; // ebx
  double v2; // st7
  double v3; // st7
  float a5; // [esp+4h] [ebp-64h]
  float Floor; // [esp+18h] [ebp-50h]
  float v6; // [esp+18h] [ebp-50h]
  Vec src; // [esp+1Ch] [ebp-4Ch] BYREF
  Vec ang0; // [esp+28h] [ebp-40h] BYREF
  float m[3][4]; // [esp+34h] [ebp-34h] BYREF

  v0 = pSUB;
  pEmCatch_3C0 = pSUB->pEmCatch_3C0;
  *(_DWORD *)&pEmCatch_3C0->m_DmgInfo_328.m_Flag_4 |= 4u;
  cDmgInfo::set(&v0->m_DmgInfo_328, 0, 2u);
  v2 = 0.0;
  switch ( v0->r_no_2_FE )
  {
    case 0u:
      PSMTXRotRad(m, 0x79, pEmCatch_3C0->ang_A0.y);
      TransMatrix(m, &pEmCatch_3C0->pos_94);
      src.x = 0.0;
      src.y = 0.0;
      src.z = 300.0;
      PSMTXMultVec(m, &src, &src);
      ang0.z = 0.0;
      ang0.x = 0.0;
      ang0.y = pEmCatch_3C0->ang_A0.y + 3.141592741012573;
      ang0.y = LIMIT_ANGLE(ang0.y);
      cMotBase::set_0(&v0->m_MotBase_5D4, v0, &src, &ang0, 0xAu);
      MotionSetCore(
        v0,
        &v0->Motion_1D8,
        (uint16_t *)LODWORD(pEmCatch_3C0->motionMove2Vec_3A4.x),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      v0->atari_2B4.m_flag_1A = v0->atari_2B4.m_flag_1A & 0xFEF7 | 8;
      v0->flg_428 |= F_SHADOW_OFF_VAL;
      v0->m_Work0_574 = LODWORD(pEmCatch_3C0->m_DmgInfo_328.m_PosFrom_8.z);
      v0->fWork2_56C = 8.0;
      v0->fWork2_56C = 1.0 - pG->deltaTime_70 + 8.0;
      ++v0->r_no_2_FE;
      v2 = 0.0;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( v2 >= v0->fWork2_56C )
        pG->Flags_STATUS_1_5020[0] |= STA_SUB_LADDER;
      else
        v0->fWork2_56C = v0->fWork2_56C - pG->deltaTime_70;
      if ( v0->Motion_1D8.Seq_frame_B8 > 8.6999998 && v0->Motion_1D8.Seq_frame_B8 < 9.3000002 )
      {
        SndCall(6u, 0x46u, &v0->pos_94, 0, 0, 0);
        if ( pG->subCostume_4FCB == 2 && v0->id_100 == 3 )
          SndCall(8u, 0x53u, &v0->pos_94, 3u, 0, 0);
      }
      if ( v0->Motion_1D8.Seq_frame_B8 > 17.700001 && v0->Motion_1D8.Seq_frame_B8 < 18.299999 )
      {
        SndCall(6u, 0x45u, &v0->pos_94, 0, 0, 0);
        if ( pG->subCostume_4FCB == 2 && v0->id_100 == 3 )
          SndCall(8u, 0x53u, &v0->pos_94, 3u, 0, 0);
      }
      if ( !MotionMove(v0, 0) )
        return;
      v0->m_Work0_574 -= 4;
      if ( v0->m_Work0_574 <= 0 )
        goto LABEL_32;
      ++v0->r_no_2_FE;
      return;
    case 2u:
      MotionSetCore(
        v0,
        &v0->Motion_1D8,
        (uint16_t *)LODWORD(pEmCatch_3C0->motionMove2Vec_3A4.y),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++v0->r_no_2_FE;
      goto LABEL_20;
    case 3u:
LABEL_20:
      pG->Flags_STATUS_1_5020[0] |= STA_SUB_LADDER;
      if ( v0->Motion_1D8.Seq_frame_B8 > 11.7 && v0->Motion_1D8.Seq_frame_B8 < 12.3 )
      {
        SndCall(6u, 0x46u, &v0->pos_94, 0, 0, 0);
        if ( pG->subCostume_4FCB == 2 && v0->id_100 == 3 )
          SndCall(8u, 0x53u, &v0->pos_94, 3u, 0, 0);
      }
      if ( v0->Motion_1D8.Seq_frame_B8 > 20.700001 && v0->Motion_1D8.Seq_frame_B8 < 21.299999 )
      {
        SndCall(6u, 0x45u, &v0->pos_94, 0, 0, 0);
        if ( pG->subCostume_4FCB == 2 && v0->id_100 == 3 )
          SndCall(8u, 0x53u, &v0->pos_94, 3u, 0, 0);
      }
      if ( MotionMove(v0, 0) )
      {
        v0->m_Work0_574 -= 2;
        if ( v0->m_Work0_574 <= 0 )
LABEL_32:
          v0->r_no_2_FE = 4;
      }
      return;
    case 4u:
      a5 = 0.0;
      if ( pEmCatch_3C0->type_101 == 1 )
      {
        MotionSetCore(
          v0,
          &v0->Motion_1D8,
          (uint16_t *)LODWORD(pEmCatch_3C0->Catch_at_adj_3B0.x),
          0,
          5u,
          (MOTION_FLAGS_mb)1u,
          a5,
          0);
        v0->fWork2_56C = 40.0;
        v3 = 1.0 - pG->deltaTime_70 + 40.0;
      }
      else
      {
        MotionSetCore(
          v0,
          &v0->Motion_1D8,
          (uint16_t *)LODWORD(pEmCatch_3C0->motionMove2Vec_3A4.z),
          0,
          5u,
          (MOTION_FLAGS_mb)1u,
          a5,
          0);
        v0->fWork2_56C = 35.0;
        v3 = 1.0 - pG->deltaTime_70 + 35.0;
      }
      v0->fWork2_56C = v3;
      v2 = 0.0;
      v0->fWork1_568 = 0.0;
      ++v0->r_no_2_FE;
      goto LABEL_37;
    case 5u:
LABEL_37:
      if ( v2 < v0->fWork2_56C )
      {
        v0->fWork2_56C = v0->fWork2_56C - pG->deltaTime_70;
        pG->Flags_STATUS_1_5020[0] |= STA_SUB_LADDER;
      }
      if ( pEmCatch_3C0->type_101 == 1 )
      {
        if ( v0->Motion_1D8.Seq_frame_B8 > 11.7 && v0->Motion_1D8.Seq_frame_B8 < 12.3 )
        {
          SndCall(6u, 0x43u, &v0->pos_94, 0, 0, 0);
          if ( pG->subCostume_4FCB == 2 && v0->id_100 == 3 )
            SndCall(8u, 0x53u, &v0->pos_94, 3u, 0, 0);
        }
        if ( v0->Motion_1D8.Seq_frame_B8 > 22.700001 && v0->Motion_1D8.Seq_frame_B8 < 23.299999 )
        {
          SndCall(6u, 0x45u, &v0->pos_94, 0, 0, 0);
          if ( pG->subCostume_4FCB == 2 && v0->id_100 == 3 )
            SndCall(8u, 0x53u, &v0->pos_94, 3u, 0, 0);
        }
        if ( v0->Motion_1D8.Seq_frame_B8 > 42.700001 && v0->Motion_1D8.Seq_frame_B8 < 43.299999 )
        {
LABEL_65:
          SndCall(6u, 0x46u, &v0->pos_94, 0, 0, 0);
          v0->flg_428 &= ~F_SHADOW_OFF_VAL;
          if ( pG->subCostume_4FCB == 2 && v0->id_100 == 3 )
            SndCall(8u, 0x53u, &v0->pos_94, 3u, 0, 0);
        }
      }
      else
      {
        if ( v0->Motion_1D8.Seq_frame_B8 > 11.7 && v0->Motion_1D8.Seq_frame_B8 < 12.3 )
        {
          SndCall(6u, 0x43u, &v0->pos_94, 0, 0, 0);
          if ( pG->subCostume_4FCB == 2 && v0->id_100 == 3 )
            SndCall(8u, 0x53u, &v0->pos_94, 3u, 0, 0);
        }
        if ( v0->Motion_1D8.Seq_frame_B8 > 22.700001 && v0->Motion_1D8.Seq_frame_B8 < 23.299999 )
        {
          SndCall(6u, 0x45u, &v0->pos_94, 0, 0, 0);
          if ( pG->subCostume_4FCB == 2 && v0->id_100 == 3 )
            SndCall(8u, 0x53u, &v0->pos_94, 3u, 0, 0);
        }
        if ( v0->Motion_1D8.Seq_frame_B8 > 35.700001 && v0->Motion_1D8.Seq_frame_B8 < 36.299999 )
          goto LABEL_65;
      }
      v0->fWork1_568 = pG->deltaTime_70 + v0->fWork1_568;
      if ( pEmCatch_3C0->type_101 != 1 && v0->fWork1_568 > 23.0 )
      {
        Floor = cSatMgr::getFloor(&SatMgr, &v0->pos_94, 0, 600.0, 100000.0, 0);
        if ( Floor > (double)v0->pos_94.y )
          v0->pos_94.y = Floor * 0.1000000014901161 + v0->pos_94.y * 0.8999999761581421;
      }
      if ( MotionMove(v0, 0) )
      {
        v6 = cSatMgr::getFloor(&SatMgr, &v0->pos_94, 0, 600.0, 100000.0, 0);
        if ( v6 > (double)v0->pos_94.y )
          v0->pos_94.y = v6;
        EndSubDamage();
        v0->flg_428 &= ~F_SHADOW_OFF_VAL;
        v0->atari_2B4.m_flag_1A = v0->atari_2B4.m_flag_1A & 0xFEF7 | 0x100;
      }
      return;
    default:
      return;
  }
}

//======================================================================
// plobjLadderDown
// FO: 0x0031B9E0 | RVA: 0x0031C5E0 | VA: 0x0071C5E0 | address: VERIFIED
// 1.1.0 FO: 0x0031C8D0 | RVA: 0x0031D4D0 | VA: 0x0071D4D0 | code: same
// address taken by: objLadderActDown
//======================================================================
void __cdecl plobjLadderDown(cPlayer *pEm)
{
  cObjLadder *pEmCatch_3C0; // edi
  signed int Ladder_num_338; // ecx
  double v3; // st7
  float start_seq_frame; // [esp+0h] [ebp-54h]
  float v5; // [esp+10h] [ebp-44h]
  Vec b; // [esp+14h] [ebp-40h] BYREF
  float m[3][4]; // [esp+20h] [ebp-34h] BYREF

  pEmCatch_3C0 = (cObjLadder *)pEm->pEmCatch_3C0;
  pEm->pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0xFu);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_19;
  }
  else
  {
    PSMTXRotRad(m, 0x79, pEmCatch_3C0->ang_A0.y);
    Ladder_num_338 = pEmCatch_3C0->Ladder_num_338;
    b.x = 0.0;
    v3 = (double)(int)pEmCatch_3C0->Ladder_num_338;
    if ( Ladder_num_338 < 0 )
      v3 = v3 + 4294967300.0;
    v5 = v3;
    b.y = 533.3328857421875 * v5;
    b.z = v5 * -194.1172943115234;
    PSMTXMultVecSR(m, &b, &b);
    PSVECAdd(&pEmCatch_3C0->pos_94, &b, &b);
    TransMatrix(m, &b);
    b.x = 0.0;
    b.y = 0.0;
    b.z = -700.0;
    PSMTXMultVec(m, &b, &b);
    pEm->pos_94.x = b.x;
    pEm->pos_94.z = b.z;
    pEm->ang_A0.y = pEmCatch_3C0->ang_A0.y;
    start_seq_frame = 0.0;
    if ( pEmCatch_3C0->type_101 == 1 )
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        pEmCatch_3C0->mot_tbl_364[5],
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      cObjLadder::setDown(pEmCatch_3C0, pEmCatch_3C0->mot_tbl_364[7], pEmCatch_3C0->mot_tbl_364[0xC]);
    }
    else
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        pEmCatch_3C0->mot_tbl_364[9],
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      cObjLadder::setDown(pEmCatch_3C0, pEmCatch_3C0->mot_tbl_364[0xA], pEmCatch_3C0->mot_tbl_364[0xE]);
    }
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++pEm->r_no_2_FE;
  }
  if ( pEmCatch_3C0->type_101 == 1 )
  {
    if ( pEm->Motion_1D8.Seq_frame_B8 > 16.700001 && pEm->Motion_1D8.Seq_frame_B8 < 17.299999 )
      SndCall(6u, 0x40u, &pEm->pos_94, 0, 0, 0);
  }
  else if ( pEm->Motion_1D8.Seq_frame_B8 > 12.69999980926514 && pEm->Motion_1D8.Seq_frame_B8 < 13.30000019073486 )
  {
    SndCall(6u, 0x44u, &pEm->pos_94, 0, 0, 0);
  }
  if ( MotionMove(pEm, 0) )
  {
    EndPlDamage();
    cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0x1Eu);
    pEm->atari_2B4.m_flag_1A |= 0x300u;
  }
LABEL_19:
  objLadderDownCamMove(pEm);
  pEm->pFile_380 = pEm->pFile2_384;
}

//======================================================================
// plobjLadderReset
// FO: 0x0031BCE0 | RVA: 0x0031C8E0 | VA: 0x0071C8E0 | address: VERIFIED
// 1.1.0 FO: 0x0031CBD0 | RVA: 0x0031D7D0 | VA: 0x0071D7D0 | code: same
// address taken by: objLadderActReset
//======================================================================
void __cdecl plobjLadderReset(cPlayer *pEm)
{
  cObjLadder *pEmCatch_3C0; // edi
  MOTION_FLAGS_mb v2; // bx
  uint16_t *v3; // edx
  uint16_t *v4; // eax
  float v5; // [esp+18h] [ebp-44h]
  Vec src; // [esp+1Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+28h] [ebp-34h] BYREF

  pEmCatch_3C0 = (cObjLadder *)pEm->pEmCatch_3C0;
  pEm->pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0xFu);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_10;
  }
  else
  {
    PSMTXRotRad(m, 0x79, pEmCatch_3C0->ang_A0.y);
    TransMatrix(m, &pEmCatch_3C0->pos_94);
    if ( Muku2(pEmCatch_3C0->ang_A0.y, pEm->ang_A0.y, 3.1415927) >= 0.0 )
    {
      v2 = 0x41;
      src.x = -890.01398;
      src.y = 0.0;
      src.z = 1450.51;
      v5 = pEmCatch_3C0->ang_A0.y + 1.570796370506287;
    }
    else
    {
      v2 = 1;
      src.x = 890.01398;
      src.y = 0.0;
      src.z = 1450.51;
      v5 = pEmCatch_3C0->ang_A0.y - 1.570796370506287;
    }
    pEm->ang_A0.y = v5;
    pEm->ang_A0.y = LIMIT_ANGLE(v5);
    PSMTXMultVec(m, &src, &pEm->pos_94);
    MotionSetCore(pEm, &pEm->Motion_1D8, pEmCatch_3C0->mot_tbl_364[4], 0, 5u, v2, 0.0, 0);
    v3 = pEmCatch_3C0->mot_tbl_364[0xB];
    v4 = pEmCatch_3C0->mot_tbl_364[6];
    pEmCatch_3C0->Status_330 = 4;
    MotionSetCore(pEmCatch_3C0, &pEmCatch_3C0->Motion_1D8, v4, v3, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
    *(_DWORD *)&pEmCatch_3C0->r_no_0_FC = 0x301;
    pEm->atari_2B4.m_flag_1A |= 8u;
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    EndPlDamage();
    cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0x1Eu);
    pEm->atari_2B4.m_flag_1A &= ~8u;
  }
LABEL_10:
  objLadderResetCamMove(pEm);
  pEm->pFile_380 = pEm->pFile2_384;
}

//======================================================================
// LadderNearCk
// FO: 0x0031BF70 | RVA: 0x0031CB70 | VA: 0x0071CB70 | address: VERIFIED
// 1.1.0 FO: 0x0031CE60 | RVA: 0x0031DA60 | VA: 0x0071DA60 | code: same
// called by: ChkWindow
//======================================================================
BOOL __cdecl LadderNearCk(Vec *pPos)
{
  int v1; // edi
  cObjLadder *v2; // esi
  double v3; // st4
  double v4; // st6
  double v5; // st4
  double v6; // st5
  double v7; // st6
  float v9; // [esp+Ch] [ebp-44h]
  Vec b; // [esp+10h] [ebp-40h] BYREF
  float m[3][4]; // [esp+1Ch] [ebp-34h] BYREF

  v1 = 0;
  if ( !ObjMgr.m_nArray_8 )
    return 1;
  while ( 1 )
  {
    v2 = (cObjLadder *)((char *)ObjMgr.m_Array_4 + v1 * ObjMgr.m_blockSize_C);
    if ( (v2->be_flag_4 & 0x201) == 1 && v2->id_100 == 0x13 && !v2->Status_330 && (v2->be_flag_32C & 2) == 0 )
    {
      PSMTXRotRad(m, 0x79, v2->ang_A0.y);
      b.x = 0.0;
      b.y = (double)v2->Ladder_num_338 * 533.3328857421875;
      b.z = (double)v2->Ladder_num_338 * -194.1172943115234;
      PSMTXMultVecSR(m, &b, &b);
      PSVECAdd(&v2->pos_94, &b, &b);
      if ( v2->type_101 == 1 )
        b.y = b.y - 1000.0;
      v3 = pPos->x - b.x;
      v4 = v3 * v3;
      v5 = pPos->y - b.y;
      v6 = v4;
      v7 = pPos->z - b.z;
      v9 = v5 * v5 + v6 + v7 * v7;
      if ( v9 < 4000000.0 )
        break;
    }
    if ( ++v1 >= ObjMgr.m_nArray_8 )
      return 1;
  }
  return 0;
}

//======================================================================
// LadderEventTrans
// FO: 0x0031C130 | RVA: 0x0031CD30 | VA: 0x0071CD30 | address: VERIFIED
// 1.1.0 FO: 0x0031D020 | RVA: 0x0031DC20 | VA: 0x0071DC20 | code: same
// called by: Evt_R101S30_Func, Evt_R101S30_Func_R126, Evt_R101S30_Func_R127, Evt_R11CS10_Func, Evt_R11CS10_Func_R135, Evt_R11CS10_Func_R136, cEmWindow::ExeWindowEvent
//======================================================================
void __cdecl LadderEventTrans(bool flag)
{
  int v1; // edi
  cObjLadder *v2; // eax
  uint32_t be_flag_32C; // ecx
  uint32_t v4; // ecx

  v1 = 0;
  if ( ObjMgr.m_nArray_8 )
  {
    while ( 1 )
    {
      v2 = (cObjLadder *)((char *)ObjMgr.m_Array_4 + v1 * ObjMgr.m_blockSize_C);
      if ( (v2->be_flag_4 & 0x201) != 1 || v2->id_100 != 0x13 )
        goto LABEL_12;
      if ( !flag )
        break;
      if ( (v2->be_flag_32C & 8) != 0 )
        goto LABEL_11;
      v2->be_flag_32C &= ~2u;
      v2->be_flag_4 |= 2u;
LABEL_12:
      if ( ++v1 >= ObjMgr.m_nArray_8 )
        return;
    }
    be_flag_32C = v2->be_flag_32C;
    if ( (be_flag_32C & 2) != 0 )
      v4 = be_flag_32C | 8;
    else
      v4 = be_flag_32C & 0xFFFFFFF7;
    v2->be_flag_32C = v4;
LABEL_11:
    v2->be_flag_32C |= 2u;
    v2->be_flag_4 &= ~2u;
    goto LABEL_12;
  }
}

//======================================================================
// cObjLadder::breakWindow
// FO: 0x0031C1E0 | RVA: 0x0031CDE0 | VA: 0x0071CDE0 | address: VERIFIED
// 1.1.0 FO: 0x0031D0D0 | RVA: 0x0031DCD0 | VA: 0x0071DCD0 | code: same
// called by: objLadder_R1_Reset
//======================================================================
void __thiscall cObjLadder::breakWindow(cObjLadder *this)
{
  signed int Ladder_num_338; // eax
  double v3; // st7
  uint32_t i; // edi
  float *v5; // esi
  double v6; // st4
  double v7; // st6
  double v8; // st4
  double v9; // st5
  double v10; // st6
  float v11; // [esp+Ch] [ebp-44h]
  float v12; // [esp+Ch] [ebp-44h]
  Vec src; // [esp+10h] [ebp-40h] BYREF
  float m[3][4]; // [esp+1Ch] [ebp-34h] BYREF

  PSMTXRotRad(m, 0x79, this->ang_A0.y);
  TransMatrix(m, &this->pos_94);
  Ladder_num_338 = this->Ladder_num_338;
  src.x = 0.0;
  v3 = (double)(int)this->Ladder_num_338;
  if ( Ladder_num_338 < 0 )
    v3 = v3 + 4294967300.0;
  v11 = v3;
  src.y = 533.3328857421875 * v11;
  src.z = v11 * -194.1172943115234;
  PSMTXMultVec(m, &src, &src);
  if ( this->type_101 == 1 )
    src.y = src.y - 1000.0;
  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v5 = (float *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( ((_DWORD)v5[1] & 0x201) == 1
      && *((_BYTE *)v5 + 0x100) == 0x56
      && *((__int16 *)v5 + 0x192) > 0
      && (cEmWindow::ChkStatus((cEmWindow *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C)) & 1) == 0 )
    {
      v6 = v5[0x25] - src.x;
      v7 = v6 * v6;
      v8 = v5[0x26] - src.y;
      v9 = v7;
      v10 = v5[0x27] - src.z;
      v12 = v8 * v8 + v9 + v10 * v10;
      if ( v12 < 4000000.0 )
        cEmWindow::SetBreakAll((cEmWindow *)v5, &src, 0, BreakWep);
    }
  }
}

//======================================================================
// objLadder_R1_Reset
// FO: 0x0031C390 | RVA: 0x0031CF90 | VA: 0x0071CF90 | address: VERIFIED
// 1.1.0 FO: 0x0031D280 | RVA: 0x0031DE80 | VA: 0x0071DE80 | code: same
// called by: nobody found
//======================================================================
void __cdecl objLadder_R1_Reset(cObjLadder *pObj)
{
  uint8_t r_no_2_FE; // al
  cModel *pHosei_35C; // eax
  cModel *v3; // eax
  cModel *v4; // esi

  pObj->Status_330 = 4;
  r_no_2_FE = pObj->r_no_2_FE;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      goto LABEL_10;
  }
  else
  {
    pObj->r_no_2_FE = 1;
  }
  if ( pObj->Motion_1D8.fcvDataPtr_0 )
  {
    if ( (pObj->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      SndCall(6u, 0x41u, &pObj->pos_94, 0, 0, 0);
      cObjLadder::breakWindow(pObj);
    }
    if ( MotionMove(pObj, 0) )
    {
      pObj->Status_330 = 0;
      *(_DWORD *)&pObj->r_no_0_FC = 1;
    }
  }
LABEL_10:
  cModel::partsWorldCalc(pObj);
  pObj->atari_2B4.m_flag_1A &= ~0x200u;
  pHosei_35C = pObj->pHosei_35C;
  if ( pHosei_35C )
    pHosei_35C->atari_2B4.m_flag_1A &= ~0x200u;
  if ( !pObj->Status_330 )
  {
    pObj->atari_2B4.m_flag_1A |= 0x200u;
    v3 = pObj->pHosei_35C;
    if ( v3 )
      v3->atari_2B4.m_flag_1A |= 0x200u;
  }
  pObj->atari_2B4.m_flag_1A &= ~0x200u;
  v4 = pObj->pHosei_35C;
  if ( v4 )
    v4->atari_2B4.m_flag_1A &= ~0x200u;
}

//======================================================================
// objLadderActClimb
// FO: 0x0031C4C0 | RVA: 0x0031D0C0 | VA: 0x0071D0C0 | address: VERIFIED
// 1.1.0 FO: 0x0031D3B0 | RVA: 0x0031DFB0 | VA: 0x0071DFB0 | code: same
// address taken by: objLadderClimbActEvtCk
//======================================================================
void __cdecl objLadderActClimb(cObjLadder *ptr)
{
  ptr->Climb_wait_350 = 0x5A;
  SetPlDamage((cEm *)ptr, plobjLadderClimb);
}

//======================================================================
// SubLadderClimbCk
// FO: 0x0031C4F0 | RVA: 0x0031D0F0 | VA: 0x0071D0F0 | address: VERIFIED
// 1.1.0 FO: 0x0031D3E0 | RVA: 0x0031DFE0 | VA: 0x0071DFE0 | code: same
// called by: cSubChar::actCheck
//======================================================================
BOOL __cdecl SubLadderClimbCk(cEm *pEm)
{
  double v2; // st6
  int v3; // ebx
  cEm *v4; // esi
  double v5; // st4
  double v6; // st6
  double v7; // st4
  double v8; // st5
  double v9; // st6
  float a4; // [esp+4h] [ebp-14h]
  float v11; // [esp+14h] [ebp-4h]
  float v12; // [esp+14h] [ebp-4h]
  float v13; // [esp+14h] [ebp-4h]
  float v14; // [esp+14h] [ebp-4h]
  float v15; // [esp+14h] [ebp-4h]

  if ( (dword_8790C8 & 1) == 0 )
  {
    dword_8790C8 |= 1u;
    flt_8790C4 = 1.5707964;
  }
  if ( !pSUB || pSUB->Route_h_610 < 1000.0 )
    return 0;
  v11 = pSUB->pos_94.y - pSUB->distPos_450.y;
  v2 = v11;
  if ( v11 < 0.0 )
  {
    v12 = -v2;
    v2 = v12;
  }
  if ( v2 < 1000.0 )
    return 0;
  v3 = 0;
  if ( !ObjMgr.m_nArray_8 )
    return 0;
  while ( 1 )
  {
    v4 = (cEm *)((char *)ObjMgr.m_Array_4 + v3 * ObjMgr.m_blockSize_C);
    if ( (v4->be_flag_4 & 0x201) == 1
      && v4->id_100 == 0x13
      && !LODWORD(v4->m_DmgInfo_328.m_PosFrom_8.x)
      && !LODWORD(v4->yarare_344.cross_C.x)
      && (v4->m_DmgInfo_328.m_Flag_4 & 2) == 0 )
    {
      v5 = pEm->pos_94.x - v4->pos_94.x;
      v6 = v5 * v5;
      v7 = pEm->pos_94.y - v4->pos_94.y;
      v8 = v6;
      v9 = pEm->pos_94.z - v4->pos_94.z;
      v13 = v7 * v7 + v8 + v9 * v9;
      if ( v13 <= 1000000.0 )
      {
        a4 = Muku(&pEm->pos_old_110, &v4->pos_94, pEm->ang_A0.y, 3.1415927);
        v14 = fabsf(a4);
        if ( flt_8790C4 >= (double)v14 )
        {
          v15 = pEm->pos_94.y - v4->pos_94.y;
          if ( fabsf(v15) <= 40000.0 )
            break;
        }
      }
    }
    if ( ++v3 >= ObjMgr.m_nArray_8 )
      return 0;
  }
  *(_DWORD *)&v4->m_DmgInfo_328.m_Flag_4 |= 4u;
  SetSubDamage(v4, subobjLadderClimb);
  LODWORD(v4->yarare_344.cross_C.x) = 0x5A;
  return 1;
}
// 8790C4: using guessed type float flt_8790C4;
// 8790C8: using guessed type int dword_8790C8;

//======================================================================
// objLadderActDown
// FO: 0x0031C750 | RVA: 0x0031D350 | VA: 0x0071D350 | address: VERIFIED
// 1.1.0 FO: 0x0031D640 | RVA: 0x0031E240 | VA: 0x0071E240 | code: same
// address taken by: objLadderDownActEvtCk
//======================================================================
void __cdecl objLadderActDown(cObjLadder *ptr)
{
  if ( (ptr->be_flag_32C & 4) == 0 )
  {
    SetPlDamage((cEm *)ptr, plobjLadderDown);
    ptr->Climb_wait_350 = 0x5A;
  }
}

//======================================================================
// objLadderActReset
// FO: 0x0031C790 | RVA: 0x0031D390 | VA: 0x0071D390 | address: VERIFIED
// 1.1.0 FO: 0x0031D680 | RVA: 0x0031E280 | VA: 0x0071E280 | code: same
// address taken by: objLadderResetActEvtCk
//======================================================================
void __cdecl objLadderActReset(cObjLadder *ptr)
{
  SetPlDamage((cEm *)ptr, plobjLadderReset);
  ptr->Reset_wait_354 = 0x3C;
}

//======================================================================
// SetLadder
// FO: 0x0031C7C0 | RVA: 0x0031D3C0 | VA: 0x0071D3C0 | address: VERIFIED
// 1.1.0 FO: 0x0031D6B0 | RVA: 0x0031E2B0 | VA: 0x0071E2B0 | code: same
// called by: Et06_init, Et08_init, R004Init, SetBull, SetGondola, SetHeliMissile, SetObjRobo, SetPillar (+2 more)
//======================================================================
cObjLadder *__cdecl SetLadder(cModelData *bin, uint32_t tpl, Vec *pPos, Vec *pAng, uint8_t etc_no)
{
  uint16_t *EtcFlgPtr; // eax
  cObjLadder *v7; // eax
  cObjLadder *v8; // esi
  float y; // edx
  float z; // eax
  cParts *PartsPtr; // eax
  double v12; // st7
  Vec a4; // [esp+38h] [ebp-1Ch] BYREF
  Vec a5; // [esp+44h] [ebp-10h] BYREF

  EtcFlgPtr = GetEtcFlgPtr(etc_no, pG->curRoomId_4FAC);
  if ( EtcFlgPtr && (*(_BYTE *)EtcFlgPtr & 1) != 0 )
    return 0;
  v7 = (cObjLadder *)cManager_cObj_::create(&ObjMgr, 0x13);
  v8 = v7;
  if ( !v7 )
    return 0;
  v7->Etc_no_3B4 = etc_no;
  if ( !cModel::modelInit(v7, bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetLadder() failed.");
    cObjMgr::destroy(&ObjMgr, v8);
    return 0;
  }
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 5000.0;
  a5.y = 5000.0;
  a5.z = 5000.0;
  cLightInfo::init2(&v8->LightInfo_164, 0, 1, &a4, &a5, 0x10u);
  cAtariInfo::init0(&v8->atari_2B4, 0.0, 1000.0, -700.0, 330.0, 600.0, 600.0, 1000.0, 0, 2u, 0);
  v8->atari_2B4.m_flag_1A = v8->atari_2B4.m_flag_1A & 0xFEF7 | 8;
  if ( pPos )
  {
    v8->pos_94 = *pPos;
  }
  else
  {
    v8->pos_94.x = 0.0;
    v8->pos_94.y = 0.0;
    v8->pos_94.z = 0.0;
  }
  y = v8->pos_94.y;
  z = v8->pos_94.z;
  v8->pos_old_110.x = v8->pos_94.x;
  v8->pos_old_110.y = y;
  v8->pos_old_110.z = z;
  if ( pAng )
    v8->ang_A0 = *pAng;
  PartsPtr = cModel::getPartsPtr(v8, 0);
  PartsPtr->ang_A0.x = -1.9198623;
  PartsPtr->ang_A0.y = 0.0;
  PartsPtr->ang_A0.z = 0.0;
  v8->Status_330 = 0;
  v8->Ladder_num_338 = 6;
  v8->St_pos_340 = v8->pos_94;
  v12 = v8->ang_A0.y;
  v8->Climb_wait_350 = 0;
  v8->St_dir_34C = v12;
  v8->Reset_wait_354 = 0;
  v8->Down_wait_358 = 0;
  v8->type_101 = 0;
  v8->pSat_334 = 0;
  v8->pHosei_35C = 0;
  v8->Cam_no_360 = 0xFFFFFFFF;
  return v8;
}

//======================================================================
// objLadderClimbActEvtCk
// FO: 0x0031CAC0 | RVA: 0x0031D6C0 | VA: 0x0071D6C0 | address: VERIFIED
// 1.1.0 FO: 0x0031D9B0 | RVA: 0x0031E5B0 | VA: 0x0071E5B0 | code: same
// called by: objLadder_R1_Set
//======================================================================
void __usercall objLadderClimbActEvtCk(cObjLadder *pObj@<esi>)
{
  double v1; // st7
  float v2; // [esp+Ch] [ebp-44h]
  float v3; // [esp+Ch] [ebp-44h]
  Vec dst; // [esp+10h] [ebp-40h] BYREF
  float m[3][4]; // [esp+1Ch] [ebp-34h] BYREF

  if ( (pObj->be_flag_32C & 1) != 0 && !pObj->Status_330 && !pObj->Climb_wait_350 && !pPL->r_no_0_FC )
  {
    v2 = Muku2(pPL->ang_A0.y, pObj->ang_A0.y, 3.1415927);
    v1 = v2;
    if ( v2 < 0.0 )
    {
      v3 = -v1;
      v1 = v3;
    }
    if ( v1 >= 1.570796370506287 )
    {
      PSMTXRotRad(m, 0x79, pObj->ang_A0.y);
      TransMatrix(m, &pObj->pos_94);
      PSMTXInverse(m, m);
      PSMTXMultVec(m, &pPL->pos_94, &dst);
      if ( dst.z <= 1000.0 && dst.z >= -500.0 && dst.x <= 800.0 && dst.x >= -800.0 && fabsf(dst.y) <= 500.0 )
        cActionButton::set(
          &ActBtn,
          ACT_GO_UP,
          SCE_PRIO_5,
          objLadderActClimb,
          pObj,
          ACTCTR_NONE,
          DISP_A_NORMAL,
          ACT_FUNC_NORMAL,
          0);
    }
  }
}

//======================================================================
// objLadderDownActEvtCk
// FO: 0x0031CCA0 | RVA: 0x0031D8A0 | VA: 0x0071D8A0 | address: VERIFIED
// 1.1.0 FO: 0x0031DB90 | RVA: 0x0031E790 | VA: 0x0071E790 | code: same
// called by: objLadder_R1_Set
//======================================================================
void __usercall objLadderDownActEvtCk(cObjLadder *pObj@<esi>)
{
  double v1; // st7
  signed int Ladder_num_338; // ecx
  double v3; // st7
  float v4; // [esp+Ch] [ebp-44h]
  float v5; // [esp+Ch] [ebp-44h]
  float v6; // [esp+Ch] [ebp-44h]
  Vec b; // [esp+10h] [ebp-40h] BYREF
  float m[3][4]; // [esp+1Ch] [ebp-34h] BYREF

  if ( (pObj->be_flag_32C & 1) != 0 && !pObj->Status_330 && !pPL->r_no_0_FC )
  {
    v4 = Muku2(pPL->ang_A0.y, pObj->ang_A0.y, 3.1415927);
    v1 = v4;
    if ( v4 < 0.0 )
    {
      v5 = -v1;
      v1 = v5;
    }
    if ( v1 <= 1.570796370506287 )
    {
      PSMTXRotRad(m, 0x79, pObj->ang_A0.y);
      Ladder_num_338 = pObj->Ladder_num_338;
      b.x = 0.0;
      v3 = (double)(int)pObj->Ladder_num_338;
      if ( Ladder_num_338 < 0 )
        v3 = v3 + 4294967300.0;
      v6 = v3;
      b.y = 533.3328857421875 * v6;
      b.z = v6 * -194.1172943115234;
      PSMTXMultVecSR(m, &b, &b);
      PSVECAdd(&pObj->pos_94, &b, &b);
      if ( pObj->type_101 == 1 )
        b.y = b.y - 1000.0;
      TransMatrix(m, &b);
      PSMTXInverse(m, m);
      PSMTXMultVec(m, &pPL->pos_94, &b);
      if ( b.z >= -1100.0 && b.z <= 600.0 && b.x <= 800.0 && b.x >= -800.0 && fabsf(b.y) <= 500.0 )
      {
        if ( (pObj->be_flag_32C & 4) != 0 )
          cActionButton::set(
            &ActBtn,
            ACT_KNOCK_DOWN,
            SCE_PRIO_5,
            objLadderActDown,
            pObj,
            ACTCTR_NO_EXEC,
            DISP_A_NORMAL,
            ACT_FUNC_NORMAL,
            0);
        else
          cActionButton::set(
            &ActBtn,
            ACT_KNOCK_DOWN,
            SCE_PRIO_5,
            objLadderActDown,
            pObj,
            ACTCTR_NONE,
            DISP_A_NORMAL,
            ACT_FUNC_NORMAL,
            0);
      }
    }
  }
}

//======================================================================
// objLadderResetActEvtCk
// FO: 0x0031CF40 | RVA: 0x0031DB40 | VA: 0x0071DB40 | address: VERIFIED
// 1.1.0 FO: 0x0031DE30 | RVA: 0x0031EA30 | VA: 0x0071EA30 | code: same
// called by: objLadder_R1_Down
//======================================================================
void __usercall objLadderResetActEvtCk(cObjLadder *pObj@<ecx>)
{
  double v1; // st6
  double v2; // st5
  double v3; // st7
  float v4; // [esp+0h] [ebp-4h]
  float v5; // [esp+0h] [ebp-4h]
  float v6; // [esp+0h] [ebp-4h]

  if ( (pObj->be_flag_32C & 1) != 0 && pObj->Status_330 == 1 && !pPL->r_no_0_FC )
  {
    v1 = pObj->pos_94.x - pPL->pos_94.x;
    v2 = pObj->pos_94.z - pPL->pos_94.z;
    v4 = v2 * v2 + v1 * v1;
    if ( v4 <= 2250000.0 )
    {
      v5 = pObj->pos_94.y - pPL->pos_94.y;
      v3 = v5;
      if ( v5 < 0.0 )
      {
        v6 = -v3;
        v3 = v6;
      }
      if ( v3 <= 500.0 )
        cActionButton::set(
          &ActBtn,
          ACT_STAND,
          SCE_PRIO_5,
          objLadderActReset,
          pObj,
          ACTCTR_NONE,
          DISP_A_NORMAL,
          ACT_FUNC_NORMAL,
          0);
    }
  }
}

//======================================================================
// objLadder_R1_Set
// FO: 0x0031D030 | RVA: 0x0031DC30 | VA: 0x0071DC30 | address: VERIFIED
// 1.1.0 FO: 0x0031DF20 | RVA: 0x0031EB20 | VA: 0x0071EB20 | code: same
// called by: nobody found
//======================================================================
void __cdecl objLadder_R1_Set(cObjLadder *pObj)
{
  float z; // edx
  cParts *PartsPtr; // eax
  cModel *pHosei_35C; // eax
  cModel *v4; // eax
  cModel *v5; // esi

  pObj->pos_94.x = pObj->St_pos_340.x;
  pObj->pos_94.y = pObj->St_pos_340.y;
  z = pObj->St_pos_340.z;
  pObj->ang_A0.x = 0.0;
  pObj->pos_94.z = z;
  pObj->ang_A0.y = pObj->St_dir_34C;
  pObj->ang_A0.z = 0.0;
  PartsPtr = cModel::getPartsPtr(pObj, 0);
  PartsPtr->ang_A0.x = -1.9198623;
  PartsPtr->ang_A0.y = 0.0;
  PartsPtr->ang_A0.z = 0.0;
  pObj->matUpdate(pObj);
  pObj->atari_2B4.m_flag_1A &= ~0x200u;
  pHosei_35C = pObj->pHosei_35C;
  if ( pHosei_35C )
    pHosei_35C->atari_2B4.m_flag_1A &= ~0x200u;
  if ( !pObj->Status_330 )
  {
    pObj->atari_2B4.m_flag_1A |= 0x200u;
    v4 = pObj->pHosei_35C;
    if ( v4 )
      v4->atari_2B4.m_flag_1A |= 0x200u;
  }
  objLadderClimbActEvtCk(pObj);
  objLadderDownActEvtCk(pObj);
  pObj->be_flag_32C &= ~4u;
  pObj->atari_2B4.m_flag_1A |= 0x200u;
  v5 = pObj->pHosei_35C;
  if ( v5 )
    v5->atari_2B4.m_flag_1A |= 0x200u;
}

//======================================================================
// objLadder_R1_Down
// FO: 0x0031D160 | RVA: 0x0031DD60 | VA: 0x0071DD60 | address: VERIFIED
// 1.1.0 FO: 0x0031E050 | RVA: 0x0031EC50 | VA: 0x0071EC50 | code: same
// called by: nobody found
//======================================================================
void __cdecl objLadder_R1_Down(cObjLadder *pObj)
{
  cModel *pHosei_35C; // eax
  cModel *v2; // eax
  cModel *v3; // esi

  pObj->Status_330 = 1;
  pObj->matUpdate(pObj);
  objLadderResetActEvtCk(pObj);
  pObj->atari_2B4.m_flag_1A &= ~0x200u;
  pHosei_35C = pObj->pHosei_35C;
  if ( pHosei_35C )
    pHosei_35C->atari_2B4.m_flag_1A &= ~0x200u;
  if ( !pObj->Status_330 )
  {
    pObj->atari_2B4.m_flag_1A |= 0x200u;
    v2 = pObj->pHosei_35C;
    if ( v2 )
      v2->atari_2B4.m_flag_1A |= 0x200u;
  }
  pObj->atari_2B4.m_flag_1A &= ~0x200u;
  v3 = pObj->pHosei_35C;
  if ( v3 )
    v3->atari_2B4.m_flag_1A &= ~0x200u;
}

//======================================================================
// dynInit_flt_878D30_plusPi_6FE9D0
// FO: 0x006FDDD0 | RVA: 0x006FE9D0 | VA: 0x00AFE9D0 | address: VERIFIED
// 1.1.0 FO: 0x006FF120 | RVA: 0x006FFD20 | VA: 0x00AFFD20 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_878D30_plusPi_6FE9D0()
{
  flt_878D30 = flt_81A728 + 3.141592741012573;
}
// 81A728: using guessed type float flt_81A728;
// 878D30: using guessed type float flt_878D30;

