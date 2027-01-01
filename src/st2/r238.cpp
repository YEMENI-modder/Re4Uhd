// st2/r238.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x005B91C0 .. 0x00701E80

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82E914 = 0.029999999; // weak | EXE VA 0x00C2B0A4 (1.1.0: 0x00C2E914) VERIFIED
float flt_82E918 = 0.0049999999; // weak | EXE VA 0x00C2B0A8 (1.1.0: 0x00C2E918) VERIFIED
float flt_82E91C = 0.039999999; // weak | EXE VA 0x00C2B0AC (1.1.0: 0x00C2E91C) VERIFIED
float flt_82E920 = 0.039999999; // weak | EXE VA 0x00C2B0B0 (1.1.0: 0x00C2E920) VERIFIED
float flt_82E924 = 0.059999999; // weak | EXE VA 0x00C2B0B4 (1.1.0: 0x00C2E924) VERIFIED
float flt_82E928 = 0.07; // weak | EXE VA 0x00C2B0B8 (1.1.0: 0x00C2E928) VERIFIED
float flt_82E930 = 1.5707964; // weak | EXE VA 0x00C2B0C0 (1.1.0: 0x00C2E930) VERIFIED
int dword_E7D8DC; // weak | EXE VA 0x0127A05C (1.1.0: 0x0127D8DC) VERIFIED
R238_WORK_mb *g_R238_work; // EXE VA 0x0127A060 (1.1.0: 0x0127D8E0) LIKELY
int dword_E7D8E4; // weak | EXE VA 0x0127A064 (1.1.0: 0x0127D8E4) VERIFIED
float flt_E7D8E8; // weak | EXE VA 0x0127A068 (1.1.0: 0x0127D8E8) VERIFIED
TEXBLEND_TBL stru_E7D8F0; // idb | EXE VA 0x0127A070 (1.1.0: 0x0127D8F0) VERIFIED
char byte_E7D8F4; // weak | EXE VA 0x0127A074 (1.1.0: 0x0127D8F4) VERIFIED
char byte_E7D8F5; // weak | EXE VA 0x0127A075 (1.1.0: 0x0127D8F5) VERIFIED

//======================================================================
// R238EventS00_mb
// FO: 0x005B91C0 | RVA: 0x005B9DC0 | VA: 0x009B9DC0 | address: VERIFIED
// 1.1.0 FO: 0x005BA5E0 | RVA: 0x005BB1E0 | VA: 0x009BB1E0 | code: same
// address taken by: R238Init
//======================================================================
void R238EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  Vec ang;
  Vec pos;

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SceAtSetEnable(2u, 0);
  pG->Flags_SCENARIO_1_52D0[0] |= SCF_R213_ASHLEY_LOST;
  SubCharCtrl(SCC_KILL, 0);
  pG->Flags_STATUS_3_5028[0] &= ~STA_SUB_ASHLEY;
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r213s00.evd", 0, 0);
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
// Evt_R213S00_Func_R238
// FO: 0x005B92F0 | RVA: 0x005B9EF0 | VA: 0x009B9EF0 | address: VERIFIED
// 1.1.0 FO: 0x005BA710 | RVA: 0x005BB310 | VA: 0x009BB310 | code: same
// address taken by: R238Init
//======================================================================
void Evt_R213S00_Func_R238(Event *pEvent)
{
  Event *event;

  event = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    SetSstAddAreaFlag(0x800u);
    switch ( event->NowCut_A0 )
    {
      case 0:
        SetSstAddAreaFlag(0);
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "em2d00", 0, 0) )
            pEvent->be_flag_4 |= 0x10u;
          EffectEspDelete(ESP_CORE_FLAG_SST|ESP_CORE_FLAG_NO_SUSPEND, 1u, 0, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_SST|ESP_CORE_FLAG_NO_SUSPEND, 1u, 0);
          EffectEfmDelete(ESP_CORE_FLAG_SST|ESP_CORE_FLAG_NO_SUSPEND, 1u, 0);
          if ( g_R238_work->texRenderMgr_0 )
          {
            EffectEspDelete((ESP_CORE_FLG)(g_R238_work->texRenderMgr_0->m_Core_flg_2A | 1), 2u, 0, 0);
            EffectEspgenDelete((ESP_CORE_FLG)(g_R238_work->texRenderMgr_0->m_Core_flg_2A | 1), 2u, 0);
            EffectEfmDelete((ESP_CORE_FLG)(g_R238_work->texRenderMgr_0->m_Core_flg_2A | 1), 2u, 0);
          }
          Flags_STOP_SetBit(SPF_ESP_AREA_IDX);
        }
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( *(float *)&pEvent >= 2.0 && !dword_E7D8E4 )
        {
          FadeSet_0(1, 0x14u, 0);
          dword_E7D8E4 = 1;
        }
        goto LABEL_18;
      case 1:
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          EffectEspDelete(ESP_CORE_FLAG_SST|ESP_CORE_FLAG_NO_SUSPEND, 1u, 0, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_SST|ESP_CORE_FLAG_NO_SUSPEND, 1u, 0);
          EffectEfmDelete(ESP_CORE_FLAG_SST|ESP_CORE_FLAG_NO_SUSPEND, 1u, 0);
          if ( g_R238_work->texRenderMgr_0 )
          {
            EffectEspDelete((ESP_CORE_FLG)(g_R238_work->texRenderMgr_0->m_Core_flg_2A | 1), 2u, 0, 0);
            EffectEspgenDelete((ESP_CORE_FLG)(g_R238_work->texRenderMgr_0->m_Core_flg_2A | 1), 2u, 0);
            EffectEfmDelete((ESP_CORE_FLG)(g_R238_work->texRenderMgr_0->m_Core_flg_2A | 1), 2u, 0);
          }
          Flags_STATUS_UnsetBit(STA_EVENT_IDX);
          SstSet(1u, 0xFFFFu, ESP_CORE_KIND_SST, 0, 0x2Fu, 0);
          if ( g_R238_work->texRenderMgr_0 )
            EstSet_0(
              0,
              0xFFFFFFFF,
              0,
              0,
              1u,
              0,
              (ESP_CORE_FLG)(g_R238_work->texRenderMgr_0->m_Core_flg_2A | 1),
              2u,
              0,
              0);
          Flags_STATUS_SetBit(STA_EVENT_IDX);
          Flags_STOP_UnsetBit(SPF_ESP_AREA_IDX);
        }
        break;
      case 4:
        SetSstAddAreaFlag(0);
        break;
      case 6:
LABEL_18:
        SetNearClipDist(200.0);
        break;
      default:
        return;
    }
  }
  else if ( pEvent->FuncType_F0 == 2 )
  {
    EffectEspDelete(ESP_CORE_FLAG_SST|ESP_CORE_FLAG_NO_SUSPEND, 1u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_SST|ESP_CORE_FLAG_NO_SUSPEND, 1u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_SST|ESP_CORE_FLAG_NO_SUSPEND, 1u, 0);
    if ( g_R238_work->texRenderMgr_0 )
    {
      EffectEspDelete((ESP_CORE_FLG)(g_R238_work->texRenderMgr_0->m_Core_flg_2A | 1), 2u, 0, 0);
      EffectEspgenDelete((ESP_CORE_FLG)(g_R238_work->texRenderMgr_0->m_Core_flg_2A | 1), 2u, 0);
      EffectEfmDelete((ESP_CORE_FLG)(g_R238_work->texRenderMgr_0->m_Core_flg_2A | 1), 2u, 0);
    }
    pG->Flags_STATUS_0_501C[0] &= ~STA_EVENT;
    SstSet(1u, 0xFFFFu, ESP_CORE_KIND_SST, 0, 0x2Fu, 0);
    if ( g_R238_work->texRenderMgr_0 )
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(g_R238_work->texRenderMgr_0->m_Core_flg_2A | 1), 2u, 0, 0);
    pG->Flags_STATUS_0_501C[0] |= STA_EVENT;
    pG->Flags_STOP_0_170 &= ~SPF_ESP_AREA;
    SetSstAddAreaFlag(0x800u);
  }
}

//======================================================================
// R238SuBreakModel
// FO: 0x005B9790 | RVA: 0x005BA390 | VA: 0x009BA390 | address: VERIFIED
// 1.1.0 FO: 0x005BABB0 | RVA: 0x005BB7B0 | VA: 0x009BB7B0 | code: same
// called by: R238EventSuBreakEnd, R238SuInit
//======================================================================
void R238SuBreakModel()
{
  R238_WORK_mb *r238Work;
  cSat *satPtr;
  cSat *satPtr2;

  SmdSetTrans(0x11, 0);
  SmdSetTrans(0x12, 0);
  SceAtSetEnable(0x87u, 1);
  SceAtSetEnable(0x88u, 1);
  SceAtSetEnable(0x89u, 1);
  SceAtSetEnable(0x8Au, 1);
  SceAtSetEnable(0x8Bu, 1);
  SceAtSetEnable(0x8Cu, 1);
  SceAtSetEnable(0x8Du, 1);
  SceAtSetEnable(0x8Eu, 1);
  r238Work = g_R238_work;
  satPtr = g_R238_work->satPtr_88;
  if ( satPtr )
    satPtr->m_Flag_2A &= ~4u;
  satPtr2 = r238Work->satPtr_94;
  if ( satPtr2 )
    satPtr2->m_Flag_2A &= ~4u;
  if ( pG->languageId_4FA3 )
  {
    cEmWrap::setFlag(&r238Work->emWrap_1C, 0x20000000);
    cEmWrap::setFlag(&g_R238_work->emWrap_28, 0x20000000);
    r238Work = g_R238_work;
  }
  cEmWrap::setFlag(&r238Work->emWrap_34, 0x20000000);
  cEmWrap::setFlag(&g_R238_work->emWrap_4C, 0x20000000);
  cEmWrap::setFlag(&g_R238_work->emWrap_58, 0x20000000);
  cEmWrap::setFlag(&g_R238_work->emWrap_70, 0x20000000);
  cEmWrap::setFlag(&g_R238_work->emWrap_7C, 0x20000000);
  cEmWrap::setFlag(&g_R238_work->emWrap_40, 0x20000000);
  cEmWrap::setFlag(&g_R238_work->emWrap_64, 0x20000000);
  cEmWrap::setHp(&g_R238_work->emWrap_40, 0);
  cEmWrap::setHp(&g_R238_work->emWrap_64, 0);
}

//======================================================================
// R238EventSuBreakEnd
// FO: 0x005B9960 | RVA: 0x005BA560 | VA: 0x009BA560 | address: VERIFIED
// 1.1.0 FO: 0x005BAD80 | RVA: 0x005BB980 | VA: 0x009BB980 | code: same
// called by: R238EventSuBreakMain
//======================================================================
void R238EventSuBreakEnd()
{
  SndStrReq_0(g_R238_work->SndHandleId_B8, 8, 0, 0);
  R238SuBreakModel();
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R238EventSuBreakMain
// FO: 0x005B99E0 | RVA: 0x005BA5E0 | VA: 0x009BA5E0 | address: VERIFIED
// 1.1.0 FO: 0x005BAE00 | RVA: 0x005BBA00 | VA: 0x009BBA00 | code: same
// address taken by: R238SuMove
//======================================================================
void R238EventSuBreakMain()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cEmHit *emHit;
  int v2;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x20000000u;
    SceEventStart(1);
    emHit = g_R238_work->emHit_8[0];
    if ( emHit )
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, 2u, emHit, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 2u, emHit);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 2u, emHit);
    }
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    SmdSetTrans(0x11, 0);
    SmdSetTrans(0x12, 0);
    SceSetEventCancel(1, R238EventSuBreakEnd, 0, 0xFFFFFFFF, 1);
    g_R238_work->SndHandleId_B8 = SndStrPlayBlock(1, 4, 0.0);
    CameraControl::CutCall(&CamCtrl, 5);
    v2 = 0xD2;
    do
    {
      SceSleep(1u);
      --v2;
    }
    while ( v2 );
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    R238EventSuBreakEnd();
  }
}

//======================================================================
// R238SuMove
// FO: 0x005B9B70 | RVA: 0x005BA770 | VA: 0x009BA770 | address: VERIFIED
// 1.1.0 FO: 0x005BAF90 | RVA: 0x005BBB90 | VA: 0x009BBB90 | code: same
// address taken by: R238SuInit
//======================================================================
void R238SuMove()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  float *v2;
  int i;
  cEmHit *emHit;
  uint8_t Wep;
  int v6;
  int WepDmVal;
  float *v8;
  int v9;
  float v10;
  float v11;
  float v12;
  float sinRet;
  float v14;
  int WepDmVal2;
  float v16;
  float sinRet2;
  float cosRet;
  float v19;
  Vec pAng;
  Vec pPos;

  ObjPtr = SmdGetObjPtr(0x11);
  scrObj = SmdGetObjPtr(0x12);
  v2 = (float *)scrObj;
  v8 = (float *)scrObj;
  if ( ObjPtr && scrObj )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    v11 = 0.0;
    scrObj->be_flag_4 |= 0x20u;
    v10 = 0.0;
    v12 = 0.0;
    for ( i = 0; ; i = v9 )
    {
      v9 = i - 1;
      if ( i - 1 <= 0 )
      {
        v9 = Rnd() % 0x14 + 0x3C;
        SndCall(6u, 3u, &ObjPtr->pos_94, 0, 0, 0);
      }
      v11 = flt_82E928 + v11;
      v10 = flt_82E924 + v10;
      v12 = flt_82E920 + v12;
      sinRet2 = sin(v11);
      v16 = sinRet2 * flt_82E91C + 1.0;
      ObjPtr->scale_AC.x = v16;
      cosRet = cos(v10);
      v19 = cosRet * flt_82E918 + 1.0;
      ObjPtr->scale_AC.y = v19;
      sinRet = sin(v12);
      v14 = sinRet * flt_82E914 + 1.0;
      ObjPtr->scale_AC.z = v14;
      v2[0x2B] = v16;
      v2[0x2C] = v19;
      v2[0x2D] = v14;
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
      {
        emHit = g_R238_work->emHit_8[0];
        if ( emHit )
        {
          if ( cEmHit::ckStatus(g_R238_work->emHit_8[0]) == 1 )
          {
            switch ( emHit->m_DmgInfo_328.m_Wep_6 )
            {
              case 0xB:
              case 0xC:
              case 0x1B:
              case 0x27:
                EmDmBloodSet2(emHit, 1u, 0x10u, 0, ESP_CORE_FLAG_NONE, 2u);
                break;
              default:
                EmDmBloodSet2(emHit, 1u, 6u, 0, ESP_CORE_FLAG_NONE, 2u);
                break;
            }
            if ( EmGetDmPos(emHit, &pPos, &pAng) )
              SndCall(6u, 0xBu, &pPos, 0, 0, 0);
            Wep = emHit->m_DmgInfo_328.m_Wep_6;
            LOWORD(v6) = 0x64;
            if ( Wep < 0x31u )
            {
              WepDmVal = GetWepDmVal(emHit, Wep, 0);
              LOWORD(v6) = WepDmVal;
              WepDmVal2 = WepDmVal;
              if ( GetWepSizeGroup(emHit->m_DmgInfo_328.m_Wep_6) == PL_WEP_SIZE_SMALL )
                v6 = (int64_t)((double)WepDmVal2 * 0.6399999856948853);
            }
            emHit->hp_324 -= v6;
            if ( emHit->hp_324 <= 0 )
            {
              emHit->hp_324 = 0;
              SceExec(0x14u, R238EventSuBreakMain, 0, 0, SCE_PRIO_2, 0);
              return;
            }
            v2 = v8;
          }
        }
      }
      SceSleep(1u);
    }
  }
}

//======================================================================
// R238SuInit
// FO: 0x005B9EE0 | RVA: 0x005BAAE0 | VA: 0x009BAAE0 | address: VERIFIED
// 1.1.0 FO: 0x005BB300 | RVA: 0x005BBF00 | VA: 0x009BBF00 | code: same
// called by: R238Init
//======================================================================
void R238SuInit()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cModelInfo *pModelInfo;
  cObjScr *scrObj2;
  cEmHit *emHit;
  cEm *pEm;

  g_R238_work->texRenderMgr_0 = 0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    R238SuBreakModel();
  }
  else
  {
    SceAtSetEnable(0x87u, 0);
    SceAtSetEnable(0x88u, 0);
    SceAtSetEnable(0x89u, 0);
    SceAtSetEnable(0x8Au, 0);
    SceAtSetEnable(0x8Bu, 0);
    SceAtSetEnable(0x8Cu, 0);
    SceAtSetEnable(0x8Du, 0);
    SceAtSetEnable(0x8Eu, 0);
    if ( GetTexRenderMgr(&g_R238_work->texRenderMgr_0) )
    {
      *(uint16_t *)&stru_E7D8F0.num_0 = 1;
      byte_E7D8F4 = 0xF7;
      byte_E7D8F5 = g_R238_work->texRenderMgr_0->m_Tex_no_28;
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(g_R238_work->texRenderMgr_0->m_Core_flg_2A | 1), 2u, 0, 0);
    }
    else
    {
      cLog::err_nullsubver(0, 0, "R213Init() : Manager alloc failed!!");
    }
    ObjPtr = SmdGetObjPtr(0x12);
    scrObj = ObjPtr;
    if ( ObjPtr )
    {
      cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_E7D8F0);
      cModelInfo::setBlendRatio(scrObj->pModelInfo_15C, 0xFFu);
      pModelInfo = scrObj->pModelInfo_15C;
      *(uint16_t *)&scrObj->Shader_type_136 = 0xF01;
      scrObj->Refract_ratio_138 = 0xB4;
      cModelInfo::setSpecular(pModelInfo, 0xFFu, 0xFFu, 0xFFu);
    }
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    SceExec(0x14u, R238SuMove, 0, 0, SCE_PRIO_2, 0);
    scrObj2 = SmdGetObjPtr(0x12);
    if ( scrObj2 )
    {
      emHit = SetEmHit(
             (uint32_t)pG->pCore_48 + pG->pCore_48[8],
             (uint32_t)pG->pCore_48 + pG->pCore_48[9],
             &scrObj2->pos_94,
             0,
             1u);
      pEm = emHit;
      g_R238_work->emHit_8[0] = emHit;
      if ( emHit )
      {
        dword_E7D8DC = (int)&emHit->Be_flg_408;
        YarareInit(emHit, 0.0, -9000.0, 0.0, 6000.0, 15000.0, 0, 0x81u);
        YarareAdd(pEm, (YARARE_INFO *)(dword_E7D8DC + 0x1C), 200.0, -12000.0, 600.0, 5000.0, 0.0, 0, 0x81u);
        YarareAdd(pEm, (YARARE_INFO *)(dword_E7D8DC + 0x50), 100.0, -15000.0, 800.0, 3700.0, 0.0, 0, 0x81u);
        YarareAdd(pEm, (YARARE_INFO *)(dword_E7D8DC + 0x84), 300.0, -17500.0, 500.0, 2900.0, 0.0, 0, 0x81u);
        YarareAdd(pEm, (YARARE_INFO *)(dword_E7D8DC + 0xB8), 500.0, -20000.0, 300.0, 1800.0, 0.0, 0, 0x81u);
        pEm->hp_324 = 0x1770;
      }
    }
  }
}

//======================================================================
// R238Init
// FO: 0x005BA310 | RVA: 0x005BAF10 | VA: 0x009BAF10 | address: VERIFIED
// 1.1.0 FO: 0x005BB730 | RVA: 0x005BC330 | VA: 0x009BC330 | code: same
// address taken by: prologSt2
//======================================================================
void R238Init()
{
  dword_E7D8E4 = 0;
  g_R238_work = (R238_WORK_mb *)mem_calloc(0xBCu, 0, 0, 1, 0xDu);
  R238SuInit();
  EventMgr::SetFunc(&EvtMgr, "evt_r213s00_func", Evt_R213S00_Func_R238);
  SceExec(0x14u, R238EventS00_mb, 0, 0, SCE_PRIO_2, 0);
  SetSstAddAreaFlag(0x800u);
}

//======================================================================
// dynInit_flt_E7D8E8_plusPi_702A80
// FO: 0x00701E80 | RVA: 0x00702A80 | VA: 0x00B02A80 | address: VERIFIED
// 1.1.0 FO: 0x007031D0 | RVA: 0x00703DD0 | VA: 0x00B03DD0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D8E8_plusPi_702A80()
{
  flt_E7D8E8 = flt_82E930 + 3.141592741012573;
}

