// st3/r356.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 11 | FO 0x005DD500 .. 0x00702380

#include "bio4.h"

// ---- Globals used only by this file ----
_UNKNOWN unk_82F1C8; // weak | EXE VA 0x00C2B958 (1.1.0: 0x00C2F1C8) VERIFIED
_UNKNOWN unk_82F1D0; // weak | EXE VA 0x00C2B960 (1.1.0: 0x00C2F1D0) VERIFIED
Vec stru_82F1D8[4] = // EXE VA 0x00C2B968 (1.1.0: 0x00C2F1D8) VERIFIED
{
  { -49272.0, 17311.0, 59394.0 },
  { -38880.0, 15811.0, 59394.0 },
  { -49272.0, 17311.0, 83192.0 },
  { -38880.0, 15811.0, 83192.0 }
};
Vec stru_82F1E4 = { -38880.0, 15811.0, 59394.0 }; // EXE VA 0x00C2B974 (1.1.0: 0x00C2F1E4) VERIFIED
Vec stru_82F1F0 = { -49272.0, 17311.0, 83192.0 }; // EXE VA 0x00C2B980 (1.1.0: 0x00C2F1F0) VERIFIED
Vec stru_82F1FC = { -38880.0, 15811.0, 83192.0 }; // EXE VA 0x00C2B98C (1.1.0: 0x00C2F1FC) VERIFIED
float flt_82F20C = 1.5707964; // weak | EXE VA 0x00C2B99C (1.1.0: 0x00C2F20C) VERIFIED
float flt_82F224 = 1.4486233; // weak | EXE VA 0x00C2B9B4 (1.1.0: 0x00C2F224) VERIFIED
float flt_82F228 = 1.6929694; // weak | EXE VA 0x00C2B9B8 (1.1.0: 0x00C2F228) VERIFIED
R356_WORK_mb *g_R356_work; // EXE VA 0x0127A3B0 (1.1.0: 0x0127DC30) LIKELY
int dword_E7DC34; // weak | EXE VA 0x0127A3B4 (1.1.0: 0x0127DC34) VERIFIED
float flt_E7DC38; // weak | EXE VA 0x0127A3B8 (1.1.0: 0x0127DC38) VERIFIED
TEXBLEND_TBL stru_E7DC40; // idb | EXE VA 0x0127A3C0 (1.1.0: 0x0127DC40) VERIFIED
char byte_E7DC44; // weak | EXE VA 0x0127A3C4 (1.1.0: 0x0127DC44) VERIFIED
char byte_E7DC45; // weak | EXE VA 0x0127A3C5 (1.1.0: 0x0127DC45) VERIFIED

//======================================================================
// R356BridgeOpened
// FO: 0x005DD500 | RVA: 0x005DE100 | VA: 0x009DE100 | address: VERIFIED
// 1.1.0 FO: 0x005DE920 | RVA: 0x005DF520 | VA: 0x009DF520 | code: same
// called by: R356Init, R356RocketShootMain
// call: void __usercall R356BridgeOpened(uint32_t a1@<edx>, int a2)
//======================================================================
void R356BridgeOpened(uint32_t a1, int a2)
{
  R356_WORK_mb *r356Work;
  int idx2;
  int idx3;
  uint8_t Core_kind;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cSat *pSat;
  cSat *pSat2;
  cSat *pSat3;
  cSat *pSat4;
  int v12;
  int v13;
  EST_ID id;
  uint32_t at_no;
  Vec newAng;

  r356Work = g_R356_work;
  g_R356_work->struct_9C[a2].field_0 = a1;
  r356Work->struct_9C[a2].field_4 = 0.0;
  if ( a2 )
  {
    idx2 = 0x11;
    Core_kind = 3;
    idx3 = 0x12;
    at_no = 6;
    v13 = 2;
    v12 = 3;
    id = 2 * (a1 == 0) + 6;
  }
  else
  {
    idx2 = 0xF;
    idx3 = 0x10;
    at_no = 5;
    Core_kind = 2;
    v13 = 0;
    v12 = 1;
    id = 2 * (r356Work->struct_9C[0].field_0 == 0) + 5;
  }
  ObjPtr = SmdGetObjPtr(idx2);
  if ( ObjPtr )
  {
    scrObj = SmdGetObjPtr(idx3);
    if ( scrObj )
    {
      if ( g_R356_work->struct_9C[a2].field_0 )
      {
        newAng.x = ObjPtr->ang_A0.x;
        newAng.y = ObjPtr->ang_A0.y;
        newAng.z = -0.0;
        cModel::setAng(ObjPtr, &newAng);
        newAng.x = scrObj->ang_A0.x;
        newAng.y = scrObj->ang_A0.y;
        newAng.z = 0.0;
        cModel::setAng(scrObj, &newAng);
        pSat3 = g_R356_work->pSat_AC[v13];
        if ( pSat3 )
          cSat::setCoord(pSat3, &stru_82F1D8[v13], &ObjPtr->ang_A0);
        pSat4 = g_R356_work->pSat_AC[v12];
        if ( pSat4 )
          cSat::setCoord(pSat4, &stru_82F1D8[v12], &scrObj->ang_A0);
        SceAtSetEnable(at_no, 0);
        EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0);
        EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id, ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0, 0);
      }
      else
      {
        EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0);
        EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id, ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0, 0);
        SceAtSetEnable(at_no, 1);
        newAng.x = ObjPtr->ang_A0.x;
        newAng.y = ObjPtr->ang_A0.y;
        newAng.z = -flt_82F224;
        cModel::setAng(ObjPtr, &newAng);
        newAng.x = scrObj->ang_A0.x;
        newAng.y = scrObj->ang_A0.y;
        newAng.z = flt_82F228;
        cModel::setAng(scrObj, &newAng);
        pSat = g_R356_work->pSat_AC[v13];
        if ( pSat )
          cSat::setCoord(pSat, &stru_82F1D8[v13], &ObjPtr->ang_A0);
        pSat2 = g_R356_work->pSat_AC[v12];
        if ( pSat2 )
          cSat::setCoord(pSat2, &stru_82F1D8[v12], &scrObj->ang_A0);
      }
    }
  }
}

//======================================================================
// R356EventS00Cancel
// FO: 0x005DD880 | RVA: 0x005DE480 | VA: 0x009DE480 | address: VERIFIED
// 1.1.0 FO: 0x005DECA0 | RVA: 0x005DF8A0 | VA: 0x009DF8A0 | code: same
// address taken by: R356RocketShootMain
//======================================================================
void R356EventS00Cancel()
{
  Vec pos;
  Vec ang;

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
// R356EventS10
// FO: 0x005DD8F0 | RVA: 0x005DE4F0 | VA: 0x009DE4F0 | address: VERIFIED
// 1.1.0 FO: 0x005DED10 | RVA: 0x005DF910 | VA: 0x009DF910 | code: same
// address taken by: R356RocketShootEnd
//======================================================================
void R356EventS10()
{
  Vec ang;
  Vec pos;

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r332s10.evd", 0, 0);
  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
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
// R356Em32RocketDie
// FO: 0x005DDA10 | RVA: 0x005DE610 | VA: 0x009DE610 | address: VERIFIED
// 1.1.0 FO: 0x005DEE30 | RVA: 0x005DFA30 | VA: 0x009DFA30 | code: same
// called by: Evt_R332S10_Func_R356
// call: int __usercall R356Em32RocketDie@<eax>(int result@<eax>)
//======================================================================
int R356Em32RocketDie(int result)
{
  if ( result )
  {
    for ( result = *(uint32_t *)(result + 0x15C); result; result = *(uint32_t *)(result + 0x14) )
    {
      *(uint8_t *)(result + 0x8C) = 0x30;
      *(uint8_t *)(result + 0x8D) = 0x30;
      *(uint8_t *)(result + 0x8E) = 0x30;
    }
  }
  return result;
}

//======================================================================
// R356ScrTrans
// FO: 0x005DDA50 | RVA: 0x005DE650 | VA: 0x009DE650 | address: VERIFIED
// 1.1.0 FO: 0x005DEE70 | RVA: 0x005DFA70 | VA: 0x009DFA70 | code: same
// called by: Evt_R332S10_Func_R356
//======================================================================
cObj *R356ScrTrans(bool onoff)
{
  int i;
  int j;
  int k;
  int m;
  int n;
  int ii;
  R356_WORK_mb *r356Work;
  cObj *pObjSmd;
  cObj *result;

  SmdSetTrans(0, onoff);
  SmdSetTrans(1, onoff);
  SmdSetTrans(4, onoff);
  SmdSetTrans(5, onoff);
  SmdSetTrans(6, onoff);
  SmdSetTrans(0x19, onoff);
  SmdSetTrans(0x1A, onoff);
  SmdSetTrans(0x2F, onoff);
  SmdSetTrans(0x30, onoff);
  SmdSetTrans(0x32, onoff);
  SmdSetTrans(0x33, onoff);
  SmdSetTrans(0x35, onoff);
  SmdSetTrans(0x46, onoff);
  SmdSetTrans(0x5D, onoff);
  SmdSetTrans(0x61, onoff);
  SmdSetTrans(0x62, onoff);
  SmdSetTrans(0x73, onoff);
  for ( i = 8; i <= 0x17; ++i )
    SmdSetTrans(i, onoff);
  for ( j = 0x1E; j <= 0x27; ++j )
    SmdSetTrans(j, onoff);
  for ( k = 0x29; k <= 0x2C; ++k )
    SmdSetTrans(k, onoff);
  for ( m = 0x38; m <= 0x41; ++m )
    SmdSetTrans(m, onoff);
  for ( n = 0x48; n <= 0x5A; ++n )
    SmdSetTrans(n, onoff);
  for ( ii = 0x79; ii <= 0x7B; ++ii )
    SmdSetTrans(ii, onoff);
  r356Work = g_R356_work;
  pObjSmd = g_R356_work->pObjSmd_0[0];
  if ( g_R356_work->pObjSmd_0[0] )
  {
    if ( onoff )
      pObjSmd->be_flag_4 |= 2u;
    else
      pObjSmd->be_flag_4 &= ~2u;
  }
  result = r356Work->pObjSmd_0[1];
  if ( result )
  {
    if ( onoff )
      result->be_flag_4 |= 2u;
    else
      result->be_flag_4 &= ~2u;
  }
  return result;
}

//======================================================================
// Evt_R332S10_Func_R356
// FO: 0x005DDC10 | RVA: 0x005DE810 | VA: 0x009DE810 | address: VERIFIED
// 1.1.0 FO: 0x005DF030 | RVA: 0x005DFC30 | VA: 0x009DFC30 | code: same
// address taken by: R356Init
//======================================================================
void Evt_R332S10_Func_R356(Event *pEvent)
{
  Event *event;
  R356_WORK_mb *r356Work;
  int v3;
  int NowCut;
  cLight *light;
  cLight *light2;
  cLight *KindLight;
  cLight *light3;
  int NowCut2;
  int *p_ChangeNowCut;
  int *p_ChangeNowCut2;
  uint32_t pAddr;

  event = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0:
      setRoomEtcDisp(1u, 0, 1);
      r356Work = g_R356_work;
      v3 = *(uint32_t *)(g_R356_work->unk_ptr_38 + 4);
      if ( (v3 & 2) != 0 )
      {
        if ( v3 )
        {
          pG->Flags_ROOM_0_174[0] |= 0x200000u;
          *(uint32_t *)(r356Work->unk_ptr_38 + 4) &= ~2u;
        }
      }
      return;
    case 1:
      NowCut = pEvent->NowCut_A0;
      if ( NowCut == 0x11 )
      {
        pAddr = LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
        {
          if ( Event::GetMod(event, &pAddr, "obm3d00", 0, 0) )
          {
            KindLight = cLightMgr::getKindLight(&LightMgr, 1u);
            light3 = KindLight;
            if ( KindLight )
            {
              cLight::setParent(KindLight, (cModel *)pAddr);
              cLight::setTrans(light3, 1);
            }
          }
          if ( Event::GetMod(event, &pAddr, "obm3d00", 0, 0) )
          {
            light2 = cLightMgr::getKindLight(&LightMgr, 2u);
            if ( light2 )
            {
              cLight::setParent(light2, (cModel *)pAddr);
              goto LABEL_18;
            }
          }
        }
      }
      else if ( (uint32_t)(NowCut - 0x12) <= 1 )
      {
        pAddr = LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
        {
          if ( Event::GetMod(event, &pAddr, "evma500", 0, 0) )
          {
            light = cLightMgr::getKindLight(&LightMgr, 1u);
            light2 = light;
            if ( light )
            {
              cLight::setPartsNo(light, 1u);
              cLight::setParent(light2, (cModel *)pAddr);
LABEL_18:
              cLight::setTrans(light2, 1);
            }
          }
        }
      }
      NowCut2 = event->NowCut_A0;
      if ( NowCut2 )
      {
        if ( NowCut2 == 1 )
        {
          pAddr = LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
            R356ScrTrans(1);
        }
      }
      else
      {
        pAddr = LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
          R356ScrTrans(0);
      }
      if ( !event->NowCut_A0 )
      {
        pAddr = LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
        {
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "evmb500", 0, 0) )
            LOBYTE(pEvent[1].MaxCut_A4) = 0x20;
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm9500", 0, 0) )
          {
            LOBYTE(pEvent[1].MaxCut_A4) = 0x20;
            pEvent->be_flag_4 |= 0x10u;
          }
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm3d00", 0, 0) )
            pEvent->be_flag_4 |= 0x80u;
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "em3100", 0, 0) )
          {
            pEvent->be_flag_4 |= 0x10u;
            R356Em32RocketDie((int)pEvent);
          }
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "em3100a", 0, 0) )
          {
            pEvent->be_flag_4 |= 0x10u;
            R356Em32RocketDie((int)pEvent);
            EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_EVENT_SET|ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
          }
        }
        pAddr = LODWORD(event->NowFrame_98);
        if ( *(float *)&pAddr >= 2.0 && !dword_E7DC34 )
        {
          FadeSet_0(1, 0xFu, 0);
          dword_E7DC34 = 1;
        }
      }
      switch ( event->NowCut_A0 )
      {
        case 9:
        case 0xA:
        case 0xC:
        case 0xD:
          pAddr = LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
          {
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0200", 0, 0) )
            {
              p_ChangeNowCut = &pEvent[2].ChangeNowCut_10C;
              if ( pEvent != (Event *)0xFFFFFCD4 )
              {
                if ( LODWORD(pEvent[3].MatCamOya_50[1][3]) )
                {
                  LODWORD(pEvent[3].MatCamOya_50[2][0]) |= 0x4000000u;
                  *(uint32_t *)(p_ChangeNowCut[0x1C] + 4) &= ~2u;
                }
              }
            }
          }
          break;
        default:
          pAddr = LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
          {
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0200", 0, 0) )
            {
              p_ChangeNowCut2 = &pEvent[2].ChangeNowCut_10C;
              if ( pEvent != (Event *)0xFFFFFCD4 )
              {
                if ( LODWORD(pEvent[3].MatCamOya_50[1][3]) )
                {
                  LODWORD(pEvent[3].MatCamOya_50[2][0]) &= ~0x4000000u;
                  *(uint32_t *)(p_ChangeNowCut2[0x1C] + 4) |= 2u;
                }
              }
            }
          }
          break;
      }
      return;
    case 2:
      if ( (pG->Flags_ROOM_0_174[0] & 0x200000) != 0 )
        *(uint32_t *)(g_R356_work->unk_ptr_38 + 4) |= 2u;
      setRoomEtcDisp(1u, 1, 1);
      R356ScrTrans(1);
      st3_setCountDownTimer(0x127D);
      st3_startCountDown();
      return;
    case 3:
      pG->Flags_ROOM_0_174[0] |= 0x2000000u;
      return;
    default:
      return;
  }
}

//======================================================================
// r356_setTexRender
// FO: 0x005DE160 | RVA: 0x005DED60 | VA: 0x009DED60 | address: VERIFIED
// 1.1.0 FO: 0x005DF580 | RVA: 0x005E0180 | VA: 0x009E0180 | code: same
// called by: R356Init
// call: __stdcall
//======================================================================
void r356_setTexRender()
{
  R356_WORK_mb *r356Work;
  TexRenderMng *pMgr;
  cObjScr *ObjPtr;
  cObjScr *scrObj;

  if ( GetTexRenderMgr(&g_R356_work->pMgr_5C) )
  {
    r356Work = g_R356_work;
    *(uint16_t *)&stru_E7DC40.num_0 = 1;
    byte_E7DC44 = 0xF7;
    byte_E7DC45 = g_R356_work->pMgr_5C->m_Tex_no_28;
    g_R356_work->pMgr_5C->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(r356Work->pMgr_5C->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
  pMgr = g_R356_work->pMgr_5C;
  pMgr->m_H_size_30 = 0xD0;
  pMgr->m_W_size_2C = 0xD0;
  ObjPtr = SmdGetObjPtr(0x77);
  scrObj = ObjPtr;
  if ( ObjPtr )
  {
    cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_E7DC40);
    cModelInfo::setBlendRatio(scrObj->pModelInfo_15C, 0xFFu);
    cModelInfo::setBlendType(scrObj->pModelInfo_15C, TEXANM_BLND_ALPHA);
    scrObj->pModelInfo_15C->color_8C.a = 0xF0;
  }
}

//======================================================================
// R356RocketShootEnd
// FO: 0x005DE280 | RVA: 0x005DEE80 | VA: 0x009DEE80 | address: VERIFIED
// 1.1.0 FO: 0x005DF6A0 | RVA: 0x005E02A0 | VA: 0x009E02A0 | code: same
// called by: R356RocketShootMain
//======================================================================
void R356RocketShootEnd(int a1)
{
  R356_WORK_mb *r356Work;
  cEm *Ptr;
  cEm *em;
  cEm *em2;
  cObjWep *pWep;
  cObjLauncher *pWep2;

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  r356Work = g_R356_work;
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  Ptr = cEmWrap::getPtr(&r356Work->cEmWrap_A9_48);
  em = Ptr;
  if ( Ptr )
  {
    Ptr->setNoSuspend(Ptr, 0);
    ((void (__thiscall *)(cEm *))em->__vftable[1].setItem)(em);
  }
  em2 = cEmWrap::getPtr(&g_R356_work->cEmWrap_A8_44);
  if ( em2 )
    em2->setNoSuspend(em2, 0);
  if ( g_R356_work->pObj_64 )
  {
    cObjMgr::destroy(&ObjMgr, g_R356_work->pObj_64);
    g_R356_work->pObj_64 = 0;
  }
  pPL->setNoSuspend(pPL, 0);
  pPL->be_flag_4 |= 2u;
  pPL->endEvent(pPL, 0);
  pPL->pos_94.x = -53000.0;
  pPL->pos_94.y = 17500.0;
  pPL->pos_94.z = 82500.0;
  pPL->ang_A0.x = 0.0;
  pPL->ang_A0.y = 3.1400001;
  pPL->ang_A0.z = 0.0;
  pPL->atari_2B4.m_flag_1A |= 0x300u;
  if ( !a1 )
  {
    pWep = pPL->Wep_7D8->m_pWep_34;
    if ( pWep )
    {
      cObjWep::setDisp(pWep, 0, 0);
      cObjWep::setDisp(pPL->Wep_7D8->m_pWep_34, 1, 0);
      cObjWep::setDisp(pPL->Wep_7D8->m_pWep_34, 2, 0);
      pWep2 = (cObjLauncher *)pPL->Wep_7D8->m_pWep_34;
      if ( pWep2 )
      {
        cObjLauncher::grip(pWep2, 0);
        cObjLauncher::drop(pWep2, 0);
        pWep2->pos_94.x = pPL->pos_94.x;
        pWep2->pos_94.y = pPL->pos_94.y + 200.0;
        pWep2->pos_94.z = pPL->pos_94.z;
      }
      pPL->Wep_7D8->m_pWep_34->setNoSuspend(pPL->Wep_7D8->m_pWep_34, 0);
    }
  }
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0);
  SceExec(0x14u, R356EventS10, 0, 0, SCE_PRIO_2, 0);
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  SceEventEnd(0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  SceExit();
}

//======================================================================
// R356RocketShootMain
// FO: 0x005DE580 | RVA: 0x005DF180 | VA: 0x009DF180 | address: VERIFIED
// 1.1.0 FO: 0x005DF9A0 | RVA: 0x005E05A0 | VA: 0x009E05A0 | code: same
// address taken by: R356Init
//======================================================================
void R356RocketShootMain(void *param)
{
  cEm *Ptr;
  cEm *em;
  cEm *em2;
  R356_WORK_mb *r356Work;
  uint32_t sndStrPlayBlockRet;
  R356_WORK_mb *r356Work2;
  cEm *em3;
  cEm *em4;
  cEm *em5;
  cEm *em6;
  cEm *em7;
  cObjWep *pWep;
  cObjLauncher *pWep2;
  cModelInfo *pModelInfo;
  cObj *obj;
  cModel *model;
  cModelInfo *pModelInfo2;
  ATTACH_CAMERA *attachCamera;
  cObj *pObj2;
  ATTACH_CAMERA *attachCamera2;
  R356_WORK_mb *r356Work3;
  cEm *em8;
  cEm *em9;
  Vec pos;
  Vec newPos;

  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xDu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
  SndRoomStrStop(3);
  SndRoomBgmStop(0, 3);
  SndEventStrStop(0);
  cEmWrap::setEm(&g_R356_work->cEmWrap_A8_44, 0xA8u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R356_work->cEmWrap_A9_48, 0xA9u, 0xFFFFFFFF, 1, 1, 1);
  GamePointBossReset();
  cEmWrap::setFlag(&g_R356_work->cEmWrap_A9_48, 1);
  cEmWrap::setFlag(&g_R356_work->cEmWrap_A8_44, 1);
  cEmWrap::setNoSuspend(&g_R356_work->cEmWrap_A9_48, 1u);
  cEmWrap::setNoSuspend(&g_R356_work->cEmWrap_A8_44, 1u);
  pPL->beginEvent(pPL, 0);
  pPL->setNoSuspend(pPL, 1);
  newPos.x = -29161.0;
  newPos.y = 15811.0;
  newPos.z = 61102.0;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = 3.1400001;
  newPos.z = 0.0;
  cModel::setAng(pPL, &newPos);
  cEmWrap::setNoSuspend(&g_R356_work->cEmWrap_A9_48, 0);
  cEmWrap::setNoSuspend(&g_R356_work->cEmWrap_A8_44, 0);
  Ptr = cEmWrap::getPtr(&g_R356_work->cEmWrap_A9_48);
  em = Ptr;
  if ( Ptr )
  {
    Ptr->__vftable[1].setNoItem(Ptr);
    PlRegistBoss(em, 4u);
  }
  em2 = cEmWrap::getPtr(&g_R356_work->cEmWrap_A8_44);
  if ( em2 )
    em2->__vftable[1].setNoItem(em2);
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  SceEventStart(0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  pG->Flags_SCENARIO_1_52D0[0] |= SCF_R332_BOSS_DIE;
  r356Work = g_R356_work;
  if ( g_R356_work->exec_handle_94[0] )
  {
    SceKill(g_R356_work->exec_handle_94[0]);
    r356Work = g_R356_work;
  }
  if ( r356Work->exec_handle_94[1] )
  {
    SceKill(r356Work->exec_handle_94[1]);
    r356Work = g_R356_work;
  }
  r356Work->exec_handle_94[0] = 0;
  r356Work->exec_handle_94[1] = 0;
  R356BridgeOpened(1u, 0);
  R356BridgeOpened(1u, 1);
  g_R356_work->se_id_BC = 0;
  sndStrPlayBlockRet = SndStrPlayBlock(1, 0xE8, 0.0);
  r356Work2 = g_R356_work;
  g_R356_work->se_id_BC = sndStrPlayBlockRet;
  r356Work2->pl_pos_bak_6C = pPL->pos_94;
  r356Work2->pl_ang_bak_78 = pPL->ang_A0;
  pPL->atari_2B4.m_flag_1A &= 0xFCFFu;
  pPL->beginEvent(pPL, 0);
  pPL->setNoSuspend(pPL, 1);
  CameraControl::deleteAttachCamera(&CamCtrl, pPL->Motion_1D8.attachCamera_CC, pPL);
  em3 = cEmWrap::getPtr(&g_R356_work->cEmWrap_A9_48);
  em4 = em3;
  if ( em3 )
  {
    CameraControl::deleteAttachCamera(&CamCtrl, em3->Motion_1D8.attachCamera_CC, em3);
    em4->setNoSuspend(em4, 1);
  }
  em5 = cEmWrap::getPtr(&g_R356_work->cEmWrap_A8_44);
  em6 = em5;
  if ( em5 )
  {
    CameraControl::deleteAttachCamera(&CamCtrl, em5->Motion_1D8.attachCamera_CC, em5);
    em6->setNoSuspend(em6, 1);
  }
  CameraControl::clearAttachCamera(&CamCtrl);
  em7 = cEmWrap::getPtr(&g_R356_work->cEmWrap_A9_48);
  if ( em7 )
    em7->__vftable[1].move(em7);
  SceSleep(1u);
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  SceSetEventCancel(1, R356EventS00Cancel, param, 0xFFFFFFFF, 1);
  pG->Flags_ROOM_0_174[0] |= 0x2000000u;
  pPL->pos_94.x = -53000.0;
  pPL->pos_94.y = 17500.0;
  pPL->pos_94.z = 82500.0;
  pPL->ang_A0.x = 0.0;
  pPL->ang_A0.y = 0.0;
  pPL->ang_A0.z = 0.0;
  MotionSetCore(
    pPL,
    &pPL->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x30]),
    0,
    0,
    (MOTION_FLAGS_mb)0x200u,
    0.0,
    0);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x2Cu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0, 0);
  pWep = pPL->Wep_7D8->m_pWep_34;
  if ( pWep )
  {
    cObjWep::setDisp(pWep, 0, 1);
    cObjWep::setDisp(pPL->Wep_7D8->m_pWep_34, 1, 1);
    cObjWep::setDisp(pPL->Wep_7D8->m_pWep_34, 2, 1);
    pWep2 = (cObjLauncher *)pPL->Wep_7D8->m_pWep_34;
    if ( pWep2 )
    {
      pModelInfo = pWep2->pModelInfo_15C;
      if ( pModelInfo )
      {
        pModelInfo->color_8C.r = 0xA0;
        pWep2->pModelInfo_15C->color_8C.g = 0xD0;
        pWep2->pModelInfo_15C->color_8C.b = 0xE0;
        pWep2->pModelInfo_15C->color_8C.a = 0xFF;
      }
      pWep2->LightInfo_164.EnableMask_50 = pWep2->LightInfo_164.EnableMask_50 & 0xEE | 1;
      cObjLauncher::grip(pWep2, 1);
      cObjMgr::destroy(&ObjMgr, pWep2->pRocket_38C);
      pWep2->pRocket_38C = 0;
    }
    pPL->Wep_7D8->m_pWep_34->setNoSuspend(pPL->Wep_7D8->m_pWep_34, 1);
  }
  pos.x = -53000.0;
  pos.y = 17500.0;
  pos.z = 82500.0;
  newPos.x = 0.0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  obj = SetObjSmd(
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x31],
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x32],
          &pos,
          &newPos,
          0x10u,
          1);
  model = obj;
  g_R356_work->pObj_64 = obj;
  if ( obj )
  {
    pModelInfo2 = obj->pModelInfo_15C;
    if ( pModelInfo2 )
    {
      pModelInfo2->color_8C.r = 0xFF;
      model->pModelInfo_15C->color_8C.g = 0x78;
      model->pModelInfo_15C->color_8C.b = 0x80;
      model->pModelInfo_15C->color_8C.a = 0xFF;
    }
    model->LightInfo_164.EnableMask_50 = model->LightInfo_164.EnableMask_50 & 0xEE | 1;
    attachCamera = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
    model->be_flag_4 |= 0x1000u;
    model->Motion_1D8.attachCamera_CC = attachCamera;
    model->setNoSuspend(model, 1);
    MotionSetCore(
      model,
      &model->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x33]),
      0,
      0,
      (MOTION_FLAGS_mb)0x200u,
      0.0,
      0);
    EstSet_0(model, 0xFFFFFFFF, 0, 0, 0x29u, 0x2Bu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0, 0);
  }
  for ( ; !MotionGetState(pPL); pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP )
    SceSleep(1u);
  pPL->setNoSuspend(pPL, 1);
  pPL->be_flag_4 &= ~2u;
  pObj2 = g_R356_work->pObj_64;
  if ( pObj2 )
  {
    if ( !MotionGetState(g_R356_work->pObj_64) )
    {
      do
        SceSleep(1u);
      while ( !MotionGetState(pObj2) );
    }
    attachCamera2 = pObj2->Motion_1D8.attachCamera_CC;
    pObj2->be_flag_4 &= ~2u;
    CameraControl::deleteAttachCamera(&CamCtrl, attachCamera2, pObj2);
  }
  if ( g_R356_work->pObj_64 )
  {
    cObjMgr::destroy(&ObjMgr, g_R356_work->pObj_64);
    g_R356_work->pObj_64 = 0;
  }
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0);
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  pPL->setNoSuspend(pPL, 1);
  r356Work3 = g_R356_work;
  pPL->be_flag_4 &= ~2u;
  em8 = cEmWrap::getPtr(&r356Work3->cEmWrap_A9_48);
  em9 = em8;
  if ( em8 && cEm::checkStatus(em8, EM_STATUS_ACTIVE) )
  {
    do
      SceSleep(1u);
    while ( cEm::checkStatus(em9, EM_STATUS_ACTIVE) );
  }
  pG->Flags_ROOM_0_174[0] &= ~0x2000000u;
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R356RocketShootEnd((int)param);
}

//======================================================================
// R356Init
// FO: 0x005DEF60 | RVA: 0x005DFB60 | VA: 0x009DFB60 | address: VERIFIED
// 1.1.0 FO: 0x005E0380 | RVA: 0x005E0F80 | VA: 0x009E0F80 | code: same
// address taken by: prologSt3
//======================================================================
void R356Init()
{
  cPlayer *player;
  R356_WORK_mb *r356Work;
  ROOM_SAVE_DATA *RoomSavePtr;
  GLOBAL_WK *game;
  uint32_t v4;
  uint32_t *pRoom;
  uint32_t v6;
  int v7;
  uint8_t *v8;
  cObj *obj;
  cModelInfo *modelInfo;
  char *v11;
  cObj *obj2;
  int v13;
  cObj *obj3;
  char *v15;
  cObj *pEm;
  int v17;
  cObjScr *ObjPtr;
  double v19;
  double v20;
  int v21;
  int v22;
  cObjPillar *objPillar;
  int v24;
  uint8_t v25[8];
  int v26;
  char *start_seq_frame;
  Vec *p_newPos;
  int v29;
  int v30;
  char *v31;
  char *v32;
  int v33;
  int v34;
  uint8_t *v35;
  int *v36;
  char *v37;
  char *v38;
  int *v39;
  int v40;
  int v41;
  int v42;
  uint16_t room_no[2];
  Vec newPos;
  float v45[3];
  Vec ang0;
  Vec pos0;
  Vec pAng;
  Vec pPos;
  float v50;
  float v51;
  float v52;
  float v53;
  float v54;
  float v55;
  Vec vec2;
  float v57;
  float v58;
  float v59;
  float v60;
  float v61;
  float v62;
  Vec ang;
  float v64;
  float v65;
  float v66;
  Vec pos;
  float v68;
  float v69;
  float v70;
  uint16_t *pMot[5];

  player = pPL;
  dword_E7DC34 = 0;
  cPlayer::weaponRelease(pPL);
  cPlayer::weaponLoad(player, 0xDu, 1u);
  cPlayer::weaponInit(player);
  cPlayer::resetAim(player);
  r356Work = (R356_WORK_mb *)mem_calloc(0x1B8u, 0, 0, 1, 0xDu);
  pG->Flags_STATUS_3_5028[0] |= STA_SAVEDATA_NO_UPDATE;
  p_newPos = (Vec *)Evt_R332S10_Func_R356;
  start_seq_frame = "evt_r332s10_func";
  g_R356_work = r356Work;
  r356Work->pObj_64 = 0;
  r356Work->field_68 = 0;
  r356Work->exec_handle_94[0] = 0;
  r356Work->exec_handle_94[1] = 0;
  EventMgr::SetFunc(&EvtMgr, start_seq_frame, (void (__cdecl *)(Event *))p_newPos);
  EventMgr::SetFunc(&EvtMgr, "evt_r332s98_func", Evt_R332S10_Func_R356);
  SceAtSetEnable(0x84u, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  SceExec(0x14u, R356RocketShootMain, 0, 0, SCE_PRIO_2, 0);
  SceAtSetEnable(0, 0);
  SceAtSetEnable(9u, 1);
  pG->Flags_KEY_LOCK_3_52F8[0] &= ~KYF_ST3_26;
  SmdSetTrans(7, 0);
  SceAtSetEnable(0x84u, 1);
  R356BridgeOpened(1u, 0);
  R356BridgeOpened(1u, 1);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 6u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  g_R356_work->pSat_AC[0] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                              0,
                              stru_82F1D8,
                              &pAng,
                              2u);
  g_R356_work->pSat_AC[1] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                              0,
                              &stru_82F1E4,
                              &pAng,
                              4u);
  g_R356_work->pSat_AC[2] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                              0,
                              &stru_82F1F0,
                              &pAng,
                              3u);
  g_R356_work->pSat_AC[3] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                              0,
                              &stru_82F1FC,
                              &pAng,
                              1u);
  PlRegistMotion(
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x25],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x26],
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0);
  game = pG;
  pos.x = 0.0;
  pos.y = 0.0;
  v4 = 0xF;
  pos.z = 0.0;
  v68 = 0.0;
  v33 = 6;
  v69 = 0.0;
  v34 = 7;
  v70 = 0.0;
  v29 = 0x21;
  ang.x = 0.0;
  v30 = 0x20;
  ang.y = 0.0;
  v41 = 8;
  ang.z = 0.0;
  v64 = 0.0;
  v65 = 0.0;
  v66 = 0.0;
  pRoom = pG->pRoom_40;
  v31 = (char *)pRoom + pRoom[0x21];
  v32 = (char *)pRoom + pRoom[0x22];
  pMot[0] = (uint16_t *)((char *)pRoom + pRoom[0x3A]);
  pMot[1] = (uint16_t *)((char *)pRoom + pRoom[0x3B]);
  pMot[2] = (uint16_t *)((char *)pRoom + pRoom[0x3C]);
  v6 = pRoom[0x3D];
  pMot[4] = (uint16_t *)((char *)pRoom + pRoom[0x3E]);
  v36 = &v26;
  v37 = (char *)&unk_82F1C8 + 0xFFFFFFC4;
  pMot[3] = (uint16_t *)((char *)pRoom + v6);
  v39 = &v24;
  v7 = 0;
  v8 = v25;
  v40 = 0;
  v35 = v25;
  v38 = (char *)&unk_82F1D0 + 0xFFFFFFC4;
  while ( 1 )
  {
    obj = SetObjSmd(
           (uint32_t)game->pRoom_40 + game->pRoom_40[0x1F],
           (uint32_t)game->pRoom_40 + game->pRoom_40[0x20],
           (Vec *)((char *)&pos + v7),
           (Vec *)((char *)&ang + v7),
           0x10u,
           0);
    g_R356_work->pObjSmd_0[v4 - 0xF] = obj;
    if ( !obj )
      goto LABEL_20;
    modelInfo = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x3F]),
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20]);
    if ( modelInfo )
      cModel::addModel(obj, modelInfo);
    obj->be_flag_4 |= 0x1000u;
    start_seq_frame = v11;
    MotionSetCore(obj, &obj->Motion_1D8, *(uint16_t **)&v8[v4 * 4], 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
    obj->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
    obj2 = (cObj *)SetEmHit(
                    (uint32_t)pG->pCore_48 + pG->pCore_48[8],
                    (uint32_t)pG->pCore_48 + pG->pCore_48[9],
                    0,
                    0,
                    1u);
    g_R356_work->pObjSmd_0[v4] = obj2;
    if ( obj2 )
      cEmHit::setParent((cEmHit *)obj2, (cEm *)obj, 4u, 0);
    v13 = v36[v4];
    *(uint32_t *)room_no = pG->curRoomId_4FAC;
    if ( v13 >= 0x20 )
    {
      OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\demoroom\\../flag_rsf.h", 0x19);
      MEMORY[0x11111111] = 0;
    }
    if ( ((0x80000000 >> (v13 & 0x1F))
        & cRoomData::getRoomSavePtr(&RoomData, room_no[0])->save_flg_4[(uint32_t)v13 >> 5]) != 0 )
    {
      ModelInfoSetTrans(obj, 1u, 0);
      ObjPtr = SmdGetObjPtr(v39[v4]);
      if ( !ObjPtr )
        goto LABEL_20;
      newPos.x = ObjPtr->pos_94.x;
      v20 = *(float *)&v38[v4 * 4];
      p_newPos = &newPos;
      newPos.y = v20;
      newPos.z = ObjPtr->pos_94.z;
      goto LABEL_19;
    }
    v42 = 0;
    *(uint32_t *)room_no = v41;
    do
    {
      pos0.x = 0.0;
      pos0.y = 0.0;
      pos0.z = 0.0;
      ang0.x = 0.0;
      ang0.y = 0.0;
      ang0.z = 0.0;
      obj3 = SetObjSmd(
              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x38],
              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x39],
              &pos0,
              &ang0,
              0x10u,
              0);
      v15 = (char *)g_R356_work;
      pEm = obj3;
      *(cObj **)((char *)g_R356_work->pObjSmd_0 + *(uint32_t *)room_no) = obj3;
      if ( obj3 )
      {
        v17 = v42;
        pEm->be_flag_4 |= 0x1000u;
        start_seq_frame = v15;
        MotionSetCore(pEm, &pEm->Motion_1D8, pMot[v17], 0, 0, (MOTION_FLAGS_mb)4u, 0.0, 0);
        cModel::setParent_0(pEm, obj, 4u, &pos0, &ang0);
      }
      *(uint32_t *)room_no += 4;
      ++v42;
    }
    while ( v42 < 5 );
    ObjPtr = SmdGetObjPtr(v39[v4]);
    if ( ObjPtr )
    {
      v45[0] = ObjPtr->pos_94.x;
      v19 = *(float *)&v37[v4 * 4];
      p_newPos = (Vec *)v45;
      v45[1] = v19;
      v45[2] = ObjPtr->pos_94.z;
LABEL_19:
      cModel::setPos(ObjPtr, p_newPos);
    }
LABEL_20:
    v7 = v40 + 0xC;
    ++v4;
    v40 += 0xC;
    v41 += 0x14;
    if ( v41 >= 0x30 )
      break;
    game = pG;
    v8 = v35;
  }
  v21 = 0xC;
  pPos.x = -32800.0;
  v22 = 0;
  pPos.y = 15811.0;
  pPos.z = 63600.0;
  v50 = -32900.0;
  v51 = 15811.0;
  v52 = 73500.0;
  v53 = -55000.0;
  v54 = 17311.0;
  v55 = 72000.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  v57 = 0.0;
  v58 = 0.0;
  v59 = 0.0;
  v60 = 0.0;
  v61 = 0.0;
  v62 = 0.0;
  do
  {
    objPillar = SetPillar(
            (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]),
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x28],
            (Vec *)((char *)&pPos + v22),
            (Vec *)((char *)&vec2 + v22));
    g_R356_work->pObjSmd_0[v21] = objPillar;
    if ( objPillar )
      cObjPillar::setMotion(objPillar, (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x29]);
    ++v21;
    v22 += 0xC;
  }
  while ( v21 < 0xF );
  r356_setTexRender();
}
// 5E1379: variable 'v11' is possibly undefined

//======================================================================
// dynInit_flt_E7DC38_plusPi_702F80
// FO: 0x00702380 | RVA: 0x00702F80 | VA: 0x00B02F80 | address: VERIFIED
// 1.1.0 FO: 0x007036D0 | RVA: 0x007042D0 | VA: 0x00B042D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7DC38_plusPi_702F80()
{
  flt_E7DC38 = flt_82F20C + 3.141592741012573;
}

