// st1/r11b.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 13 | FO 0x004C24B0 .. 0x006FFDF0

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_72E2F8 = { 1u, 1u, 44u, 1u, 47u, 1u, 46u, 1u, 45u, 1u, 32u, 1u, 32u, 1u, 43u, 1u, 47u }; // EXE VA 0x00B2CDB8 (1.1.0: 0x00B2E2F0) WEAK
float flt_827A44 = 1.5707964; // weak | EXE VA 0x00C241DC (1.1.0: 0x00C27A44) VERIFIED
R11B_WORK_mb *g_R11b_work; // EXE VA 0x00C79890 (1.1.0: 0x00C7D110) LIKELY
float flt_87D114; // weak | EXE VA 0x00C79894 (1.1.0: 0x00C7D114) VERIFIED

//======================================================================
// R11b_bgm_ck
// FO: 0x004C24B0 | RVA: 0x004C30B0 | VA: 0x008C30B0 | address: VERIFIED
// 1.1.0 FO: 0x004C3720 | RVA: 0x004C4320 | VA: 0x008C4320 | code: same
// address taken by: R11bInit, R11b_Event
//======================================================================
void __cdecl R11b_bgm_ck()
{
  SceSleep(1u);
}

//======================================================================
// r11b_ThunderFlagOn
// FO: 0x004C24C0 | RVA: 0x004C30C0 | VA: 0x008C30C0 | address: VERIFIED
// 1.1.0 FO: 0x004C3730 | RVA: 0x004C4330 | VA: 0x008C4330 | code: same
// address taken by: r11b_ThunderMove
//======================================================================
cObjScr *r11b_ThunderFlagOn()
{
  cObjScr *result; // eax

  SmdGetObjPtr(0x2B)->pModelInfo_15C->color_8C.r = 0xDA;
  SmdGetObjPtr(0x2B)->pModelInfo_15C->color_8C.g = 0xF1;
  result = SmdGetObjPtr(0x2B);
  result->pModelInfo_15C->color_8C.b = 0xFF;
  return result;
}

//======================================================================
// r11b_ThunderFlagOff
// FO: 0x004C2510 | RVA: 0x004C3110 | VA: 0x008C3110 | address: VERIFIED
// 1.1.0 FO: 0x004C3780 | RVA: 0x004C4380 | VA: 0x008C4380 | code: same
// address taken by: r11b_ThunderMove
//======================================================================
cObjScr *r11b_ThunderFlagOff()
{
  cObjScr *result; // eax

  SmdGetObjPtr(0x2B)->pModelInfo_15C->color_8C.r = 0x18;
  SmdGetObjPtr(0x2B)->pModelInfo_15C->color_8C.g = 0x19;
  result = SmdGetObjPtr(0x2B);
  result->pModelInfo_15C->color_8C.b = 0x1A;
  return result;
}

//======================================================================
// r11b_ThunderMove
// FO: 0x004C2560 | RVA: 0x004C3160 | VA: 0x008C3160 | address: VERIFIED
// 1.1.0 FO: 0x004C37D0 | RVA: 0x004C43D0 | VA: 0x008C43D0 | code: same
// address taken by: R11bInit
//======================================================================
void __cdecl __noreturn r11b_ThunderMove()
{
  int v0; // eax
  GLOBAL_WK *v1; // ecx
  double v2; // st7
  float v3; // [esp+0h] [ebp-8h]
  float v4; // [esp+0h] [ebp-8h]
  int v5; // [esp+0h] [ebp-8h]
  float v6; // [esp+4h] [ebp-4h]
  float v7; // [esp+4h] [ebp-4h]

  SceSleep(1u);
  v0 = 5 * (Rnd() % 0x1E) + 0x5A;
  v6 = (float)v0;
  if ( v0 > 1 )
    v6 = 1.0 - pG->deltaTime_70 + v6;
  EffSetToolStateCallBack(0, (uint32_t)r11b_ThunderFlagOn, (uint32_t)r11b_ThunderFlagOff);
  while ( 1 )
  {
    v1 = pG;
    v3 = pG->deltaTime_70 + 0.0;
    if ( v3 <= (double)v6 )
    {
      v2 = v6;
    }
    else
    {
      v2 = v6;
      v4 = 0.0 - pG->deltaTime_70;
      if ( v4 < (double)v6 )
      {
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
        v5 = 5 * (Rnd() % 0x1E) + 0x5A;
        v7 = (float)v5;
        if ( v5 > 1 )
          v7 = 1.0 - pG->deltaTime_70 + v7;
        SceSndCallThunder();
        v2 = v7;
        v1 = pG;
      }
    }
    v6 = v2 - v1->deltaTime_70;
    SceSleep(1u);
  }
}

//======================================================================
// r11b_EmSetChange
// FO: 0x004C26B0 | RVA: 0x004C32B0 | VA: 0x008C32B0 | address: VERIFIED
// 1.1.0 FO: 0x004C3920 | RVA: 0x004C4520 | VA: 0x008C4520 | code: same
// GameCube name: EmSetChange
// called by: R11bInit, r11b_EmEvent_exit
//======================================================================
void __cdecl r11b_EmSetChange()
{
  GLOBAL_WK *v0; // eax
  GLOBAL_WK *v1; // eax
  GLOBAL_WK *v2; // eax
  GLOBAL_WK *v3; // eax

  v0 = pG;
  pG->Em_list_5410[0x40].flag_4 |= 0x40000000u;
  v0->Em_list_5410[0x40].be_flag_0 = EM_BE_FLAG_ALIVE;
  v0->Em_list_5410[0x40].s_pos_C.x = 0xE8AC;
  v0->Em_list_5410[0x40].set_3 = 0;
  v0->Em_list_5410[0x40].s_pos_C.y = 0x10B;
  v0->Em_list_5410[0x40].s_pos_C.z = 0xFABC;
  v1 = pG;
  pG->Em_list_5410[0x41].set_3 = 0;
  v1->Em_list_5410[0x41].be_flag_0 = EM_BE_FLAG_ALIVE;
  v1->Em_list_5410[0x41].s_pos_C.x = 0xEA32;
  v1->Em_list_5410[0x41].s_pos_C.y = 0x18A;
  v1->Em_list_5410[0x41].s_pos_C.z = 0xF85A;
  v2 = pG;
  pG->Em_list_5410[0x3E].s_pos_C.x = 0xE854;
  v2->Em_list_5410[0x3E].s_pos_C.y = 0x182;
  v2->Em_list_5410[0x3E].set_3 = 0;
  v2->Em_list_5410[0x3E].be_flag_0 = EM_BE_FLAG_ALIVE;
  v2->Em_list_5410[0x3E].s_pos_C.z = 0xF5C8;
  v3 = pG;
  pG->Em_list_5410[0x3F].set_3 = 0;
  v3->Em_list_5410[0x3F].be_flag_0 = EM_BE_FLAG_ALIVE;
  *(_DWORD *)&v3->Em_list_5410[0x3F].s_pos_C.x = 0x177E6D8;
  v3->Em_list_5410[0x3F].s_pos_C.z = 0xF48C;
}

//======================================================================
// r11b_EmEvent_exit
// FO: 0x004C27C0 | RVA: 0x004C33C0 | VA: 0x008C33C0 | address: VERIFIED
// 1.1.0 FO: 0x004C3A30 | RVA: 0x004C4630 | VA: 0x008C4630 | code: same
// called by: r11b_EmEvent
//======================================================================
void __cdecl r11b_EmEvent_exit()
{
  r11b_EmSetChange();
  cEmMgr::destroy(&EmMgr, g_R11b_work->em_0x40_0);
  cEmMgr::destroy(&EmMgr, g_R11b_work->em_0x41_4);
  cEmMgr::destroy(&EmMgr, g_R11b_work->em_0x42_8);
  cEmMgr::destroy(&EmMgr, g_R11b_work->em_0x43_C);
  cEmMgr::destroy(&EmMgr, g_R11b_work->em_0x44_10);
  cEmMgr::destroy(&EmMgr, g_R11b_work->em_0x45_14);
  cEmMgr::destroy(&EmMgr, g_R11b_work->em_0x46_18);
  g_R11b_work->em_0x40_0 = EmSetFromList2(0x40u, 1u);
  g_R11b_work->em_0x41_4 = EmSetFromList2(0x41u, 1u);
  g_R11b_work->em_0x40_1C = EmSetFromList2(0x3Eu, 1u);
  g_R11b_work->em_0x41_20 = EmSetFromList2(0x3Fu, 1u);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r11b_EmEvent
// FO: 0x004C2920 | RVA: 0x004C3520 | VA: 0x008C3520 | address: VERIFIED
// 1.1.0 FO: 0x004C3B90 | RVA: 0x004C4790 | VA: 0x008C4790 | code: same
// address taken by: R11bInit
//======================================================================
void __usercall r11b_EmEvent(int a1@<esi>)
{
  uint32_t v1; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEm *v3; // eax
  R11B_WORK_mb *v4; // ecx
  Vec newPos; // [esp+8h] [ebp-10h] BYREF

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    v1 = SndStrReq(1, 0x24, 0x80000001, 0, 0, 0.0);
    if ( v1 )
    {
      do
        SceSleep(1u);
      while ( !SndStrStatusCk_0(v1, 2u) );
    }
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    g_R11b_work->em_0x40_0 = EmSetFromList2(0x40u, 1u);
    g_R11b_work->em_0x41_4 = EmSetFromList2(0x41u, 1u);
    g_R11b_work->em_0x42_8 = EmSetFromList2(0x42u, 1u);
    g_R11b_work->em_0x43_C = EmSetFromList2(0x43u, 1u);
    g_R11b_work->em_0x44_10 = EmSetFromList2(0x44u, 1u);
    g_R11b_work->em_0x45_14 = EmSetFromList2(0x45u, 1u);
    v3 = EmSetFromList2(0x46u, 1u);
    v4 = g_R11b_work;
    g_R11b_work->em_0x46_18 = v3;
    ((void (__thiscall *)(cEm *, int, int))v4->em_0x40_0->setNoSuspend)(v4->em_0x40_0, 1, a1);
    g_R11b_work->em_0x41_4->setNoSuspend(g_R11b_work->em_0x41_4, 1);
    g_R11b_work->em_0x42_8->setNoSuspend(g_R11b_work->em_0x42_8, 1);
    g_R11b_work->em_0x43_C->setNoSuspend(g_R11b_work->em_0x43_C, 1);
    g_R11b_work->em_0x44_10->setNoSuspend(g_R11b_work->em_0x44_10, 1);
    g_R11b_work->em_0x45_14->setNoSuspend(g_R11b_work->em_0x45_14, 1);
    g_R11b_work->em_0x46_18->setNoSuspend(g_R11b_work->em_0x46_18, 1);
    SceEventStart(0);
    if ( v1 )
      SndStrReq_0(v1, 2, 0, 0);
    pPL->setNoSuspend(pPL, 1);
    newPos.x = -60735.0;
    newPos.y = 2008.0;
    newPos.z = -8455.0;
    cModel::setPos(pPL, &newPos);
    newPos.x = 0.0;
    newPos.y = 2.6400001;
    newPos.z = 0.0;
    cModel::setAng(pPL, &newPos);
    EstSet_0(g_R11b_work->em_0x40_0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EstSet_0(g_R11b_work->em_0x41_4, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EstSet_0(g_R11b_work->em_0x42_8, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EstSet_0(g_R11b_work->em_0x43_C, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EstSet_0(g_R11b_work->em_0x44_10, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EstSet_0(g_R11b_work->em_0x45_14, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EstSet_0(g_R11b_work->em_0x46_18, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    SceSetEventCancel(1, r11b_EmEvent_exit, 0, 0xFFFFFFFF, 1);
    CameraControl::CutCall(&CamCtrl, 3);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    CameraControl::CutCall(&CamCtrl, 4);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    CameraControl::CutCall(&CamCtrl, 5);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    CameraControl::CutCall(&CamCtrl, 6);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    r11b_EmEvent_exit();
  }
}
// 4C4790: could not find valid save-restore pair for esi

//======================================================================
// R11b_Event
// FO: 0x004C2E10 | RVA: 0x004C3A10 | VA: 0x008C3A10 | address: VERIFIED
// 1.1.0 FO: 0x004C4080 | RVA: 0x004C4C80 | VA: 0x008C4C80 | code: same
// address taken by: R11bInit
//======================================================================
void __cdecl R11b_Event()
{
  GLOBAL_WK *v0; // eax
  bool v1; // [esp+1Fh] [ebp-1h]

  SceSleep(1u);
  v1 = (pG->Flags_SYSTEM_0_54 & SYS_START_EVT_SKIP) != 0;
  pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
  v0 = pG;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_START_EVT_SKIP) == 0 )
  {
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    SceSleep(1u);
    FadeSet(FADE_NO_SCENARIO, 0xFF000000, 0, 0x1Eu, 0, 0x80000000);
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r11bs00.evd", 0, 4u);
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    SceSleep(1u);
    v0 = pG;
  }
  v0->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
  SndBgmTblSet(0x11Bu, 1u);
  SceExec(0x14u, R11b_bgm_ck, 0, 0, SCE_PRIO_2, 0);
  if ( !v1 )
  {
    FadeSet(FADE_NO_SCENARIO, 0xFF000000, 0, 0x1Eu, 0, 0x80000000);
    OpeSetOpenTerm(OpeMdtNo_OC108, 0, 0.0, 0.0, 0.0, 0.0);
  }
  if ( (pG->Flags_SYSTEM_0_54 & SYS_START_EVT_SKIP) != 0 )
    SndRoomBgmStart(0, 0x1E);
}

//======================================================================
// Evt_R11BS00_Func
// FO: 0x004C2FC0 | RVA: 0x004C3BC0 | VA: 0x008C3BC0 | address: VERIFIED
// 1.1.0 FO: 0x004C4230 | RVA: 0x004C4E30 | VA: 0x008C4E30 | code: same
// address taken by: R11bInit
//======================================================================
void __cdecl Evt_R11BS00_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  bool v4; // al
  int invisibleFactor; // [esp+0h] [ebp-10h]
  float NowFrame_98; // [esp+Ch] [ebp-4h] BYREF

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        pEvent = (Event *)0xFF000000;
        NowFrame_98 = 0.0;
        FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
        SceSleep(1u);
        SetSstAddAreaFlag(0);
        SmdSetTrans(0x7C, 1);
      }
    }
    else
    {
      SetSstAddAreaFlag(2u);
      switch ( v1->NowCut_A0 )
      {
        case 0:
          NowFrame_98 = v1->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
          {
            FadeSet_0(2, 0x1Eu, 0);
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
              pEvent->be_flag_4 &= ~0x1000000u;
          }
          break;
        case 2:
          NowFrame_98 = v1->NowFrame_98;
          v4 = FixedFrame::operator==(&NowFrame_98, 0x84);
          goto LABEL_15;
        case 3:
          invisibleFactor = 0x55;
          goto LABEL_14;
        case 4:
          NowFrame_98 = v1->NowFrame_98;
          v4 = FixedFrame::operator==(&NowFrame_98, 0x26);
          goto LABEL_15;
        case 5:
          NowFrame_98 = v1->NowFrame_98;
          v4 = FixedFrame::operator==(&NowFrame_98, 0x5D);
          goto LABEL_15;
        case 8:
          SetNearClipDist(10.0);
          invisibleFactor = 0x68;
LABEL_14:
          NowFrame_98 = v1->NowFrame_98;
          v4 = FixedFrame::operator==(&NowFrame_98, invisibleFactor);
LABEL_15:
          if ( v4 )
            EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
          break;
        default:
          break;
      }
      switch ( v1->NowCut_A0 )
      {
        case 6:
          NowFrame_98 = v1->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
          {
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            {
              TexRenderModSet(
                (cModel *)pEvent,
                6u,
                g_R11b_work->texBlendTbl_30,
                g_R11b_work->texRenderMgr_28,
                0,
                0,
                1,
                1,
                1.0);
              TexRenderModSet(
                (cModel *)pEvent,
                7u,
                g_R11b_work->texBlendTbl_B0,
                g_R11b_work->texRenderMgr_2C,
                0,
                0,
                1,
                1,
                1.0);
              TexRenderModSet(
                (cModel *)pEvent,
                8u,
                g_R11b_work->texBlendTbl_B0,
                g_R11b_work->texRenderMgr_2C,
                0,
                0,
                1,
                1,
                1.0);
              ModelInfoRefrectOn((cModel *)pEvent, 6u);
              ModelInfoRefrectOn((cModel *)pEvent, 7u);
              ModelInfoRefrectOn((cModel *)pEvent, 8u);
              ModelInfoSetTrans((cModel *)pEvent, 7u, 1);
              ModelInfoSetTrans((cModel *)pEvent, 8u, 0);
            }
            EffectEspDelete((ESP_CORE_FLG)(g_R11b_work->texRenderMgr_28->m_Core_flg_2A | 0x3001), 0, 0, 0);
            EffectEspgenDelete((ESP_CORE_FLG)(g_R11b_work->texRenderMgr_28->m_Core_flg_2A | 0x3001), 0, 0);
            EffectEfmDelete((ESP_CORE_FLG)(g_R11b_work->texRenderMgr_28->m_Core_flg_2A | 0x3001), 0, 0);
            EffectEspDelete((ESP_CORE_FLG)(g_R11b_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001), 0, 0, 0);
            EffectEspgenDelete((ESP_CORE_FLG)(g_R11b_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001), 0, 0);
            EffectEfmDelete((ESP_CORE_FLG)(g_R11b_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001), 0, 0);
            EstSet_0(
              0,
              0xFFFFFFFF,
              0,
              0,
              1u,
              6u,
              (ESP_CORE_FLG)(g_R11b_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001),
              0,
              0,
              0);
          }
          break;
        case 7:
          NowFrame_98 = v1->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
          {
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            {
              TexRenderModSet(
                (cModel *)pEvent,
                6u,
                g_R11b_work->texBlendTbl_30,
                g_R11b_work->texRenderMgr_28,
                0,
                0,
                1,
                1,
                1.0);
              TexRenderModSet(
                (cModel *)pEvent,
                7u,
                g_R11b_work->texBlendTbl_B0,
                g_R11b_work->texRenderMgr_2C,
                0,
                0,
                1,
                1,
                1.0);
              TexRenderModSet(
                (cModel *)pEvent,
                8u,
                g_R11b_work->texBlendTbl_B0,
                g_R11b_work->texRenderMgr_2C,
                0,
                0,
                1,
                1,
                1.0);
              ModelInfoRefrectOn((cModel *)pEvent, 6u);
              ModelInfoRefrectOn((cModel *)pEvent, 7u);
              ModelInfoRefrectOn((cModel *)pEvent, 8u);
              ModelInfoSetTrans((cModel *)pEvent, 7u, 0);
              ModelInfoSetTrans((cModel *)pEvent, 8u, 1);
            }
            EffectEspDelete((ESP_CORE_FLG)(g_R11b_work->texRenderMgr_28->m_Core_flg_2A | 0x3001), 0, 0, 0);
            EffectEspgenDelete((ESP_CORE_FLG)(g_R11b_work->texRenderMgr_28->m_Core_flg_2A | 0x3001), 0, 0);
            EffectEfmDelete((ESP_CORE_FLG)(g_R11b_work->texRenderMgr_28->m_Core_flg_2A | 0x3001), 0, 0);
            EffectEspDelete((ESP_CORE_FLG)(g_R11b_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001), 0, 0, 0);
            EffectEspgenDelete((ESP_CORE_FLG)(g_R11b_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001), 0, 0);
            EffectEfmDelete((ESP_CORE_FLG)(g_R11b_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001), 0, 0);
            EstSet_0(
              0,
              0xFFFFFFFF,
              0,
              0,
              1u,
              7u,
              (ESP_CORE_FLG)(g_R11b_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001),
              0,
              0,
              0);
          }
          break;
        case 8:
          NowFrame_98 = v1->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
          {
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            {
              TexRenderModSet(
                (cModel *)pEvent,
                6u,
                g_R11b_work->texBlendTbl_30,
                g_R11b_work->texRenderMgr_28,
                0,
                0,
                1,
                1,
                1.0);
              TexRenderModSet(
                (cModel *)pEvent,
                7u,
                g_R11b_work->texBlendTbl_B0,
                g_R11b_work->texRenderMgr_2C,
                0,
                0,
                1,
                1,
                1.0);
              TexRenderModSet(
                (cModel *)pEvent,
                8u,
                g_R11b_work->texBlendTbl_B0,
                g_R11b_work->texRenderMgr_2C,
                0,
                0,
                1,
                1,
                1.0);
              ModelInfoRefrectOn((cModel *)pEvent, 6u);
              ModelInfoRefrectOn((cModel *)pEvent, 7u);
              ModelInfoRefrectOn((cModel *)pEvent, 8u);
              ModelInfoSetTrans((cModel *)pEvent, 7u, 1);
              ModelInfoSetTrans((cModel *)pEvent, 8u, 0);
            }
            EffectEspDelete((ESP_CORE_FLG)(g_R11b_work->texRenderMgr_28->m_Core_flg_2A | 0x3001), 0, 0, 0);
            EffectEspgenDelete((ESP_CORE_FLG)(g_R11b_work->texRenderMgr_28->m_Core_flg_2A | 0x3001), 0, 0);
            EffectEfmDelete((ESP_CORE_FLG)(g_R11b_work->texRenderMgr_28->m_Core_flg_2A | 0x3001), 0, 0);
            EffectEspDelete((ESP_CORE_FLG)(g_R11b_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001), 0, 0, 0);
            EffectEspgenDelete((ESP_CORE_FLG)(g_R11b_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001), 0, 0);
            EffectEfmDelete((ESP_CORE_FLG)(g_R11b_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001), 0, 0);
            EstSet_0(
              0,
              0xFFFFFFFF,
              0,
              0,
              1u,
              8u,
              (ESP_CORE_FLG)(g_R11b_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001),
              0,
              0,
              0);
            EstSet_0(
              0,
              0xFFFFFFFF,
              0,
              0,
              1u,
              9u,
              (ESP_CORE_FLG)(g_R11b_work->texRenderMgr_28->m_Core_flg_2A | 0x3001),
              0,
              0,
              0);
          }
          break;
        default:
          NowFrame_98 = v1->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
          {
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            {
              TexRenderModRes((cModel *)pEvent, 6u);
              TexRenderModRes((cModel *)pEvent, 7u);
              TexRenderModRes((cModel *)pEvent, 8u);
            }
            EffectEspDelete((ESP_CORE_FLG)(g_R11b_work->texRenderMgr_28->m_Core_flg_2A | 0x3001), 0, 0, 0);
            EffectEspgenDelete((ESP_CORE_FLG)(g_R11b_work->texRenderMgr_28->m_Core_flg_2A | 0x3001), 0, 0);
            EffectEfmDelete((ESP_CORE_FLG)(g_R11b_work->texRenderMgr_28->m_Core_flg_2A | 0x3001), 0, 0);
            EffectEspDelete((ESP_CORE_FLG)(g_R11b_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001), 0, 0, 0);
            EffectEspgenDelete((ESP_CORE_FLG)(g_R11b_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001), 0, 0);
            EffectEfmDelete((ESP_CORE_FLG)(g_R11b_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001), 0, 0);
          }
          break;
      }
      if ( pG->subCostume_4FCB == 1 )
      {
        NowFrame_98 = v1->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
          {
            ModelInfoSetTrans((cModel *)pEvent, 7u, 0);
            ModelInfoSetTrans((cModel *)pEvent, 8u, 0);
          }
        }
      }
    }
  }
  else
  {
    SmdSetTrans(0x7C, 0);
  }
}

//======================================================================
// r11b_bort_pos_chk
// FO: 0x004C3A30 | RVA: 0x004C4630 | VA: 0x008C4630 | address: VERIFIED
// 1.1.0 FO: 0x004C4CA0 | RVA: 0x004C58A0 | VA: 0x008C58A0 | code: same
// address taken by: R11bInit
//======================================================================
void __cdecl __noreturn r11b_bort_pos_chk()
{
  GLOBAL_WK *v0; // ecx
  bool v1; // bl
  cEm *em_0x3C_24; // eax
  double v3; // st7
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  float x; // [esp+8h] [ebp-10h]
  float z; // [esp+10h] [ebp-8h]
  float v7; // [esp+14h] [ebp-4h]
  float v8; // [esp+14h] [ebp-4h]

  v0 = pG;
  v1 = (pG->Flags_STATUS_1_5020[0] & STA_PL_BOAT) != 0;
  while ( 1 )
  {
    if ( v1 )
    {
      if ( (v0->Flags_STATUS_1_5020[0] & STA_PL_BOAT) == 0 )
      {
        em_0x3C_24 = g_R11b_work->em_0x3C_24;
        x = em_0x3C_24->pos_94.x;
        z = em_0x3C_24->pos_94.z;
        v1 = 0;
        v7 = (x - -49902.0) * (x - -49902.0) + (z - 22743.0) * (z - 22743.0);
        v3 = v7;
        v8 = (z - 148628.0) * (z - 148628.0) + (x - 126064.0) * (x - 126064.0);
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, v0->curRoomId_4FAC);
        if ( v8 <= v3 )
          RoomSavePtr->save_flg_4[0] &= ~0x20000000u;
        else
          RoomSavePtr->save_flg_4[0] |= 0x20000000u;
      }
    }
    else
    {
      v1 = (v0->Flags_STATUS_1_5020[0] & STA_PL_BOAT) != 0;
    }
    SceSleep(1u);
    v0 = pG;
  }
}

//======================================================================
// r11b_str_check
// FO: 0x004C3B70 | RVA: 0x004C4770 | VA: 0x008C4770 | address: VERIFIED
// 1.1.0 FO: 0x004C4DE0 | RVA: 0x004C59E0 | VA: 0x008C59E0 | code: same
// address taken by: R11bInit
//======================================================================
void __cdecl r11b_str_check()
{
  uint32_t m_nArray_8; // ecx
  int v1; // esi
  int16_t *p_hp_324; // eax

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
      SceSleep(1u);
    SndRoomStrStart(1u, 0, 1);
    SceSleep(0x1Eu);
    while ( 1 )
    {
      m_nArray_8 = EmMgr.m_nArray_8;
      v1 = 0;
      if ( !EmMgr.m_nArray_8 )
        break;
      p_hp_324 = &EmMgr.m_Array_4->hp_324;
      do
      {
        if ( *((_BYTE *)p_hp_324 + 0xFFFFFDDC) == 0x22
          && *p_hp_324 > 0
          && (*((_DWORD *)p_hp_324 + 0xFFFFFF38) & 0x201) == 1 )
        {
          ++v1;
        }
        p_hp_324 = (int16_t *)((char *)p_hp_324 + EmMgr.m_blockSize_C);
        --m_nArray_8;
      }
      while ( m_nArray_8 );
      if ( !v1 || (pG->Flags_STATUS_1_5020[0] & STA_PL_BOAT) != 0 )
        break;
      SceSleep(1u);
    }
    SndRoomStrStop(3);
  }
}

//======================================================================
// R11bInit
// FO: 0x004C3CB0 | RVA: 0x004C48B0 | VA: 0x008C48B0 | address: VERIFIED
// 1.1.0 FO: 0x004C4F20 | RVA: 0x004C5B20 | VA: 0x008C5B20 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R11bInit()
{
  GLOBAL_WK *v0; // esi
  R11B_WORK_mb *v1; // esi
  cEm *em_0x3C_24; // ecx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  GLOBAL_WK *v4; // eax
  ROOM_SAVE_DATA *v5; // eax
  cObj1c *v6; // eax
  cObj1c *v7; // eax
  cObj1c *v8; // eax
  cObj1c *v9; // eax
  Vec newAng; // [esp+0h] [ebp-34h] BYREF
  Vec newPos; // [esp+Ch] [ebp-28h] BYREF
  Vec ang; // [esp+18h] [ebp-1Ch] BYREF
  Vec pos; // [esp+24h] [ebp-10h] BYREF

  SceExec(0x14u, r11b_bort_pos_chk, 0, 0, SCE_PRIO_2, 0);
  pG->Flags_SCENARIO_0_52CC[0] |= SCF_R11B_END_SALAMANDER;
  pG->Flags_SCENARIO_0_52CC[0] |= SCF_ST1_MAP_NIGHT;
  pG->Flags_SCENARIO_1_52D0[0] |= SCF_ST1_NIGHT;
  pG->Flags_KEY_LOCK_0_52EC[0] &= ~KYF_ST1_00;
  pG->Flags_KEY_LOCK_0_52EC[0] &= ~KYF_ST1_06;
  pG->Flags_KEY_LOCK_1_52F0[0] &= ~KYF_ST1_12;
  g_R11b_work = (R11B_WORK_mb *)mem_calloc(0x130u, 0, 0, 1, 0xDu);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_WATER, &stru_72E2F8);
  SceExec(0x14u, r11b_ThunderMove, 0, 0, SCE_PRIO_2, 0);
  EventMgr::SetFunc(&EvtMgr, "evt_r11bs00_func", Evt_R11BS00_Func);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 3u, 2u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
  pG->Flags_STATUS_1_5020[0] |= STA_ROOM_RAIN;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
    SceExec(0x14u, R11b_bgm_ck, 0, 0, SCE_PRIO_2, 0);
  v0 = pG;
  pG->Em_list_5410[0x3C].set_3 = 0;
  if ( pG->prevRoomId_4FB0 != 0x10D || (pG->Flags_SYSTEM_0_54 & SYS_LOAD_GAME) != 0 )
  {
    g_R11b_work->em_0x3C_24 = EmSetFromList2(0x3Cu, 0);
    v0->Em_list_5410[0x3C].set_3 = 1;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    {
      em_0x3C_24 = g_R11b_work->em_0x3C_24;
      newAng.x = 127560.0;
      newAng.y = -1300.0;
      newAng.z = 149100.0;
      newPos.x = 0.0;
      newPos.y = 3.0898211;
      newPos.z = 0.0;
      cModel::setPos(em_0x3C_24, &newAng);
      cModel::setAng(g_R11b_work->em_0x3C_24, &newPos);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x80000000;
        SceExec(0x14u, R11b_Event, 0, 0, SCE_PRIO_2, 0);
      }
    }
  }
  else
  {
    newPos.x = 141127.0;
    v0->Em_list_5410[0x3C].set_3 = 1;
    v1 = g_R11b_work;
    newPos.y = -1299.0;
    newPos.z = -57107.0;
    newAng.x = 0.0;
    newAng.y = -0.68000001;
    newAng.z = 0.0;
    v1->em_0x3C_24 = EmSetFromList2(0x3Cu, 0);
    pG->prevRoomId_4FB0 = 0x11B;
    cModel::setPos(v1->em_0x3C_24, &newPos);
    cModel::setAng(g_R11b_work->em_0x3C_24, &newAng);
  }
  v4 = pG;
  if ( pG->prevRoomId_4FB0 == 0x11A )
  {
    v5 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v5->save_flg_4[0] |= 0x40000000u;
    r11b_EmSetChange();
    v4 = pG;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, v4->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r11b_EmEvent, 0, 1u);
    SceExec(0x14u, r11b_str_check, 0, 2u, SCE_PRIO_2, 0);
  }
  pos.x = 60782.0;
  pos.y = -1300.0;
  pos.z = 45761.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  v6 = SetFloatIsland(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &pos,
         &ang);
  if ( v6 )
  {
    v6->scale_AC.x = 1.5;
    v6->scale_AC.y = 1.5;
    v6->scale_AC.z = 1.5;
    cObj1c::setMotion(
      v6,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]));
  }
  pos.x = 12708.0;
  pos.y = -1300.0;
  pos.z = 33719.0;
  ang.x = 0.0;
  ang.y = 3.1415927;
  ang.z = 0.0;
  v7 = SetFloatIsland(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &pos,
         &ang);
  if ( v7 )
  {
    v7->scale_AC.x = 2.0;
    v7->scale_AC.y = 2.0;
    v7->scale_AC.z = 2.0;
    cObj1c::setMotion(
      v7,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]));
  }
  pos.x = 412.0;
  pos.y = -1300.0;
  pos.z = 64963.0;
  ang.x = 0.0;
  ang.y = 1.5707964;
  ang.z = 0.0;
  v8 = SetFloatIsland(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &pos,
         &ang);
  if ( v8 )
  {
    v8->scale_AC.x = 1.7;
    v8->scale_AC.y = 1.7;
    v8->scale_AC.z = 1.7;
    cObj1c::setMotion(
      v8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]));
  }
  pos.x = 53338.0;
  pos.y = -1300.0;
  pos.z = 70475.0;
  ang.x = 0.0;
  ang.y = 0.78539819;
  ang.z = 0.0;
  v9 = SetFloatIsland(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &pos,
         &ang);
  if ( v9 )
  {
    v9->scale_AC.x = 1.5;
    v9->scale_AC.y = 1.5;
    v9->scale_AC.z = 1.5;
    cObj1c::setMotion(
      v9,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]));
  }
  TexRenderInit(&g_R11b_work->texRenderMgr_28, 0xE0u, (RTX_REPTYPE)2);
  TexRenderInit(&g_R11b_work->texRenderMgr_2C, 0xE0u, (RTX_REPTYPE)2);
  FlrAtSetDefVal(0, 0, 3u);
}

//======================================================================
// dynInit_flt_87D114_plusPi_7009F0
// FO: 0x006FFDF0 | RVA: 0x007009F0 | VA: 0x00B009F0 | address: VERIFIED
// 1.1.0 FO: 0x00701140 | RVA: 0x00701D40 | VA: 0x00B01D40 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D114_plusPi_7009F0()
{
  flt_87D114 = flt_827A44 + 3.141592741012573;
}
// 827A44: using guessed type float flt_827A44;
// 87D114: using guessed type float flt_87D114;

