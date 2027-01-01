// st1/r130.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 10 | FO 0x005A0F30 .. 0x00701C40

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_7AD5B0 = { 1u, 1u, 44u, 1u, 47u, 1u, 46u, 1u, 45u, 1u, 32u, 1u, 32u, 1u, 43u, 1u, 47u }; // EXE VA 0x00BACAE0 (1.1.0: 0x00BAD5A8) WEAK
float flt_82E4B4 = 1.5707964; // weak | EXE VA 0x00C2AC44 (1.1.0: 0x00C2E4B4) VERIFIED
R130_WORK_mb *g_R130_work; // EXE VA 0x01279F04 (1.1.0: 0x0127D784) LIKELY
int dword_E7D788; // weak | EXE VA 0x01279F08 (1.1.0: 0x0127D788) VERIFIED
float flt_E7D78C; // weak | EXE VA 0x01279F0C (1.1.0: 0x0127D78C) VERIFIED

//======================================================================
// R130_bgm_ck_mb
// FO: 0x005A0F30 | RVA: 0x005A1B30 | VA: 0x009A1B30 | address: VERIFIED
// 1.1.0 FO: 0x005A2350 | RVA: 0x005A2F50 | VA: 0x009A2F50 | code: same
// address taken by: R130Init
//======================================================================
void __cdecl R130_bgm_ck_mb()
{
  SceSleep(1u);
}

//======================================================================
// r130_ThunderFlagOn
// FO: 0x005A0F40 | RVA: 0x005A1B40 | VA: 0x009A1B40 | address: VERIFIED
// 1.1.0 FO: 0x005A2360 | RVA: 0x005A2F60 | VA: 0x009A2F60 | code: same
// address taken by: r130_ThunderMove
//======================================================================
cObjScr *r130_ThunderFlagOn()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax
  cObjScr *result; // eax

  ObjPtr = SmdGetObjPtr(0x2B);
  if ( ObjPtr )
    ObjPtr->pModelInfo_15C->color_8C.r = 0xDA;
  v1 = SmdGetObjPtr(0x2B);
  if ( v1 )
    v1->pModelInfo_15C->color_8C.g = 0xF1;
  result = SmdGetObjPtr(0x2B);
  if ( result )
    result->pModelInfo_15C->color_8C.b = 0xFF;
  return result;
}

//======================================================================
// r130_ThunderFlagOff
// FO: 0x005A0FB0 | RVA: 0x005A1BB0 | VA: 0x009A1BB0 | address: VERIFIED
// 1.1.0 FO: 0x005A23D0 | RVA: 0x005A2FD0 | VA: 0x009A2FD0 | code: same
// address taken by: r130_ThunderMove
//======================================================================
cObjScr *r130_ThunderFlagOff()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax
  cObjScr *result; // eax

  ObjPtr = SmdGetObjPtr(0x2B);
  if ( ObjPtr )
    ObjPtr->pModelInfo_15C->color_8C.r = 0x18;
  v1 = SmdGetObjPtr(0x2B);
  if ( v1 )
    v1->pModelInfo_15C->color_8C.g = 0x19;
  result = SmdGetObjPtr(0x2B);
  if ( result )
    result->pModelInfo_15C->color_8C.b = 0x1A;
  return result;
}

//======================================================================
// r130_ThunderMove
// FO: 0x005A1020 | RVA: 0x005A1C20 | VA: 0x009A1C20 | address: VERIFIED
// 1.1.0 FO: 0x005A2440 | RVA: 0x005A3040 | VA: 0x009A3040 | code: same
// address taken by: R130Init
//======================================================================
void __cdecl __noreturn r130_ThunderMove()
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
  EffSetToolStateCallBack(0, (uint32_t)r130_ThunderFlagOn, (uint32_t)r130_ThunderFlagOff);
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
// r130_EmSetChange_mb
// FO: 0x005A1170 | RVA: 0x005A1D70 | VA: 0x009A1D70 | address: VERIFIED
// 1.1.0 FO: 0x005A2590 | RVA: 0x005A3190 | VA: 0x009A3190 | code: same
// called by: R130Init
//======================================================================
void __stdcall r130_EmSetChange_mb()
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
// R130EventS00_mb
// FO: 0x005A1280 | RVA: 0x005A1E80 | VA: 0x009A1E80 | address: VERIFIED
// 1.1.0 FO: 0x005A26A0 | RVA: 0x005A32A0 | VA: 0x009A32A0 | code: same
// address taken by: R130Init
//======================================================================
void __cdecl R130EventS00_mb()
{
  GLOBAL_WK *v0; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(1u);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
  v0 = pG;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_START_EVT_SKIP) == 0 )
  {
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r11bs00.evd", 0, 4u);
    v0 = pG;
  }
  v0->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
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
// Evt_R130S00_Func
// FO: 0x005A1380 | RVA: 0x005A1F80 | VA: 0x009A1F80 | address: VERIFIED
// 1.1.0 FO: 0x005A27A0 | RVA: 0x005A33A0 | VA: 0x009A33A0 | code: same
// address taken by: R130Init
//======================================================================
void __cdecl Evt_R130S00_Func(Event *pEvent)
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
          NowFrame_98 = v1->NowFrame_98;
          if ( FixedFrame::operator>=(&NowFrame_98, 2) && !dword_E7D788 )
          {
            FadeSet_0(1, 0xAu, 0);
            dword_E7D788 = 1;
          }
          break;
        case 2:
          NowFrame_98 = v1->NowFrame_98;
          v4 = FixedFrame::operator==(&NowFrame_98, 0x84);
          goto LABEL_18;
        case 3:
          invisibleFactor = 0x55;
          goto LABEL_17;
        case 4:
          NowFrame_98 = v1->NowFrame_98;
          v4 = FixedFrame::operator==(&NowFrame_98, 0x26);
          goto LABEL_18;
        case 5:
          NowFrame_98 = v1->NowFrame_98;
          v4 = FixedFrame::operator==(&NowFrame_98, 0x5D);
          goto LABEL_18;
        case 8:
          SetNearClipDist(10.0);
          invisibleFactor = 0x68;
LABEL_17:
          NowFrame_98 = v1->NowFrame_98;
          v4 = FixedFrame::operator==(&NowFrame_98, invisibleFactor);
LABEL_18:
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
                g_R130_work->texBlendTbl_30,
                g_R130_work->texRenderMgr_28,
                0,
                0,
                1,
                1,
                1.0);
              TexRenderModSet(
                (cModel *)pEvent,
                7u,
                g_R130_work->texBlendTbl_B0,
                g_R130_work->texRenderMgr_2C,
                0,
                0,
                1,
                1,
                1.0);
              TexRenderModSet(
                (cModel *)pEvent,
                8u,
                g_R130_work->texBlendTbl_B0,
                g_R130_work->texRenderMgr_2C,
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
            EffectEspDelete((ESP_CORE_FLG)(g_R130_work->texRenderMgr_28->m_Core_flg_2A | 0x3001), 0, 0, 0);
            EffectEspgenDelete((ESP_CORE_FLG)(g_R130_work->texRenderMgr_28->m_Core_flg_2A | 0x3001), 0, 0);
            EffectEfmDelete((ESP_CORE_FLG)(g_R130_work->texRenderMgr_28->m_Core_flg_2A | 0x3001), 0, 0);
            EffectEspDelete((ESP_CORE_FLG)(g_R130_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001), 0, 0, 0);
            EffectEspgenDelete((ESP_CORE_FLG)(g_R130_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001), 0, 0);
            EffectEfmDelete((ESP_CORE_FLG)(g_R130_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001), 0, 0);
            EstSet_0(
              0,
              0xFFFFFFFF,
              0,
              0,
              1u,
              6u,
              (ESP_CORE_FLG)(g_R130_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001),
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
                g_R130_work->texBlendTbl_30,
                g_R130_work->texRenderMgr_28,
                0,
                0,
                1,
                1,
                1.0);
              TexRenderModSet(
                (cModel *)pEvent,
                7u,
                g_R130_work->texBlendTbl_B0,
                g_R130_work->texRenderMgr_2C,
                0,
                0,
                1,
                1,
                1.0);
              TexRenderModSet(
                (cModel *)pEvent,
                8u,
                g_R130_work->texBlendTbl_B0,
                g_R130_work->texRenderMgr_2C,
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
            EffectEspDelete((ESP_CORE_FLG)(g_R130_work->texRenderMgr_28->m_Core_flg_2A | 0x3001), 0, 0, 0);
            EffectEspgenDelete((ESP_CORE_FLG)(g_R130_work->texRenderMgr_28->m_Core_flg_2A | 0x3001), 0, 0);
            EffectEfmDelete((ESP_CORE_FLG)(g_R130_work->texRenderMgr_28->m_Core_flg_2A | 0x3001), 0, 0);
            EffectEspDelete((ESP_CORE_FLG)(g_R130_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001), 0, 0, 0);
            EffectEspgenDelete((ESP_CORE_FLG)(g_R130_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001), 0, 0);
            EffectEfmDelete((ESP_CORE_FLG)(g_R130_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001), 0, 0);
            EstSet_0(
              0,
              0xFFFFFFFF,
              0,
              0,
              1u,
              7u,
              (ESP_CORE_FLG)(g_R130_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001),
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
                g_R130_work->texBlendTbl_30,
                g_R130_work->texRenderMgr_28,
                0,
                0,
                1,
                1,
                1.0);
              TexRenderModSet(
                (cModel *)pEvent,
                7u,
                g_R130_work->texBlendTbl_B0,
                g_R130_work->texRenderMgr_2C,
                0,
                0,
                1,
                1,
                1.0);
              TexRenderModSet(
                (cModel *)pEvent,
                8u,
                g_R130_work->texBlendTbl_B0,
                g_R130_work->texRenderMgr_2C,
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
            EffectEspDelete((ESP_CORE_FLG)(g_R130_work->texRenderMgr_28->m_Core_flg_2A | 0x3001), 0, 0, 0);
            EffectEspgenDelete((ESP_CORE_FLG)(g_R130_work->texRenderMgr_28->m_Core_flg_2A | 0x3001), 0, 0);
            EffectEfmDelete((ESP_CORE_FLG)(g_R130_work->texRenderMgr_28->m_Core_flg_2A | 0x3001), 0, 0);
            EffectEspDelete((ESP_CORE_FLG)(g_R130_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001), 0, 0, 0);
            EffectEspgenDelete((ESP_CORE_FLG)(g_R130_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001), 0, 0);
            EffectEfmDelete((ESP_CORE_FLG)(g_R130_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001), 0, 0);
            EstSet_0(
              0,
              0xFFFFFFFF,
              0,
              0,
              1u,
              8u,
              (ESP_CORE_FLG)(g_R130_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001),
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
              (ESP_CORE_FLG)(g_R130_work->texRenderMgr_28->m_Core_flg_2A | 0x3001),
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
            EffectEspDelete((ESP_CORE_FLG)(g_R130_work->texRenderMgr_28->m_Core_flg_2A | 0x3001), 0, 0, 0);
            EffectEspgenDelete((ESP_CORE_FLG)(g_R130_work->texRenderMgr_28->m_Core_flg_2A | 0x3001), 0, 0);
            EffectEfmDelete((ESP_CORE_FLG)(g_R130_work->texRenderMgr_28->m_Core_flg_2A | 0x3001), 0, 0);
            EffectEspDelete((ESP_CORE_FLG)(g_R130_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001), 0, 0, 0);
            EffectEspgenDelete((ESP_CORE_FLG)(g_R130_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001), 0, 0);
            EffectEfmDelete((ESP_CORE_FLG)(g_R130_work->texRenderMgr_2C->m_Core_flg_2A | 0x3001), 0, 0);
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
// E7D788: using guessed type int dword_E7D788;

//======================================================================
// r130_bort_pos_chk_mb
// FO: 0x005A1E40 | RVA: 0x005A2A40 | VA: 0x009A2A40 | address: VERIFIED
// 1.1.0 FO: 0x005A3260 | RVA: 0x005A3E60 | VA: 0x009A3E60 | code: same
// address taken by: R130Init
//======================================================================
void __cdecl __noreturn r130_bort_pos_chk_mb()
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
        em_0x3C_24 = g_R130_work->em_0x3C_24;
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
// R130Init
// FO: 0x005A1F80 | RVA: 0x005A2B80 | VA: 0x009A2B80 | address: VERIFIED
// 1.1.0 FO: 0x005A33A0 | RVA: 0x005A3FA0 | VA: 0x009A3FA0 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R130Init()
{
  GLOBAL_WK *v0; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  GLOBAL_WK *v2; // eax
  ROOM_SAVE_DATA *v3; // eax
  cObj1c *v4; // eax
  cObj1c *v5; // eax
  cObj1c *v6; // eax
  cObj1c *v7; // eax
  Vec pos; // [esp+0h] [ebp-1Ch] BYREF
  Vec ang; // [esp+Ch] [ebp-10h] BYREF

  dword_E7D788 = 0;
  SceExec(0x14u, r130_bort_pos_chk_mb, 0, 0, SCE_PRIO_2, 0);
  pG->Flags_SCENARIO_0_52CC[0] |= SCF_R11B_END_SALAMANDER;
  pG->Flags_SCENARIO_0_52CC[0] |= SCF_ST1_MAP_NIGHT;
  pG->Flags_SCENARIO_1_52D0[0] |= SCF_ST1_NIGHT;
  pG->Flags_KEY_LOCK_0_52EC[0] &= ~KYF_ST1_00;
  pG->Flags_KEY_LOCK_0_52EC[0] &= ~KYF_ST1_06;
  pG->Flags_KEY_LOCK_1_52F0[0] &= ~KYF_ST1_12;
  g_R130_work = (R130_WORK_mb *)mem_calloc(0x130u, 0, 0, 1, 0xDu);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_WATER, &stru_7AD5B0);
  SceExec(0x14u, r130_ThunderMove, 0, 0, SCE_PRIO_2, 0);
  EventMgr::SetFunc(&EvtMgr, "evt_r11bs00_func", Evt_R130S00_Func);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 3u, 2u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
  pG->Flags_STATUS_1_5020[0] |= STA_ROOM_RAIN;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
    SceExec(0x14u, R130_bgm_ck_mb, 0, 0, SCE_PRIO_2, 0);
  v0 = pG;
  pG->Em_list_5410[0x3C].set_3 = 0;
  g_R130_work->em_0x3C_24 = EmSetFromList2(0x3Cu, 0);
  v0->Em_list_5410[0x3C].set_3 = 1;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    SceExec(0x14u, R130EventS00_mb, 0, 0, SCE_PRIO_2, 0);
  }
  v2 = pG;
  if ( pG->prevRoomId_4FB0 == 0x11A )
  {
    v3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v3->save_flg_4[0] |= 0x40000000u;
    r130_EmSetChange_mb();
    v2 = pG;
  }
  pos.x = 60782.0;
  pos.y = -1300.0;
  pos.z = 45761.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  v4 = SetFloatIsland(
         (cModelData *)((char *)v2->pRoom_40 + v2->pRoom_40[0x1F]),
         (uint32_t)v2->pRoom_40 + v2->pRoom_40[0x20],
         &pos,
         &ang);
  if ( v4 )
  {
    v4->scale_AC.x = 1.5;
    v4->scale_AC.y = 1.5;
    v4->scale_AC.z = 1.5;
    cObj1c::setMotion(
      v4,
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
  v5 = SetFloatIsland(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &pos,
         &ang);
  if ( v5 )
  {
    v5->scale_AC.x = 2.0;
    v5->scale_AC.y = 2.0;
    v5->scale_AC.z = 2.0;
    cObj1c::setMotion(
      v5,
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
  v6 = SetFloatIsland(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &pos,
         &ang);
  if ( v6 )
  {
    v6->scale_AC.x = 1.7;
    v6->scale_AC.y = 1.7;
    v6->scale_AC.z = 1.7;
    cObj1c::setMotion(
      v6,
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
  v7 = SetFloatIsland(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &pos,
         &ang);
  if ( v7 )
  {
    v7->scale_AC.x = 1.5;
    v7->scale_AC.y = 1.5;
    v7->scale_AC.z = 1.5;
    cObj1c::setMotion(
      v7,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]));
  }
  TexRenderInit(&g_R130_work->texRenderMgr_28, 0xE0u, (RTX_REPTYPE)2);
  TexRenderInit(&g_R130_work->texRenderMgr_2C, 0xE0u, (RTX_REPTYPE)2);
  FlrAtSetDefVal(0, 0, 3u);
}
// E7D788: using guessed type int dword_E7D788;

//======================================================================
// dynInit_flt_E7D78C_plusPi_702840
// FO: 0x00701C40 | RVA: 0x00702840 | VA: 0x00B02840 | address: VERIFIED
// 1.1.0 FO: 0x00702F90 | RVA: 0x00703B90 | VA: 0x00B03B90 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D78C_plusPi_702840()
{
  flt_E7D78C = flt_82E4B4 + 3.141592741012573;
}
// 82E4B4: using guessed type float flt_82E4B4;
// E7D78C: using guessed type float flt_E7D78C;

