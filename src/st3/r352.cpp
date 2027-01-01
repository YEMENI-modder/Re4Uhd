// st3/r352.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x005D80D0 .. 0x00702300

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82F030 = 1.5707964; // weak | EXE VA 0x00C2B7C0 (1.1.0: 0x00C2F030) VERIFIED
_DWORD dword_E7DBB8[2]; // weak | EXE VA 0x0127A338 (1.1.0: 0x0127DBB8) VERIFIED
R352_WORK_mb *g_R352_work; // EXE VA 0x0127A340 (1.1.0: 0x0127DBC0) LIKELY
int dword_E7DBC4; // weak | EXE VA 0x0127A344 (1.1.0: 0x0127DBC4) VERIFIED
float flt_E7DBC8; // weak | EXE VA 0x0127A348 (1.1.0: 0x0127DBC8) VERIFIED

//======================================================================
// R352EventS00Main
// FO: 0x005D80D0 | RVA: 0x005D8CD0 | VA: 0x009D8CD0 | address: VERIFIED
// 1.1.0 FO: 0x005D94F0 | RVA: 0x005DA0F0 | VA: 0x009DA0F0 | code: same
// address taken by: R352Init
//======================================================================
void R352EventS00Main()
{
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(1u);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r330s00.evd", 0, 0);
  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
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
// r352_EvtTexRenderCamTrans
// FO: 0x005D81A0 | RVA: 0x005D8DA0 | VA: 0x009D8DA0 | address: VERIFIED
// 1.1.0 FO: 0x005D95C0 | RVA: 0x005DA1C0 | VA: 0x009DA1C0 | code: same
// called by: Evt_R330S00_Func_R352
//======================================================================
void __usercall r352_EvtTexRenderCamTrans(Event *a1@<esi>, int a2)
{
  bool Bin; // al
  bool v3; // al
  cModel *pMod; // [esp+0h] [ebp-8h] BYREF
  uint32_t *pDat; // [esp+4h] [ebp-4h] BYREF

  if ( Event::GetMod(a1, (uint32_t *)&pMod, "evm9900", 0, 0) )
  {
    TexRenderModAddOt(0, pMod);
    TexRenderModAddOt(1u, pMod);
  }
  if ( Event::GetMod(a1, (uint32_t *)&pMod, "evm9700", 0, 0) )
  {
    TexRenderModAddOt(0, pMod);
    TexRenderModAddOt(1u, pMod);
  }
  if ( Event::GetMod(a1, (uint32_t *)&pMod, "evm9800", 0, 0) )
  {
    TexRenderModAddOt(0, pMod);
    TexRenderModAddOt(1u, pMod);
  }
  switch ( a2 )
  {
    case 6:
      Bin = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r330/s00/cam/etc_s00_006.fcv", 0);
      goto LABEL_9;
    case 8:
      v3 = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r330/s00/cam/etc_s00_008.fcv", 0);
      goto LABEL_16;
    case 0xB:
      if ( EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r330/s00/cam/etc_s00_011.fcv", 0) )
        goto LABEL_17;
      return;
    case 0xF:
      Bin = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r330/s00/cam/etc_s00_015.fcv", 0);
LABEL_9:
      if ( Bin )
        goto LABEL_17;
      return;
    case 0x17:
      v3 = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r330/s00/cam/etc_s00_023.fcv", 0);
LABEL_16:
      if ( v3 )
      {
LABEL_17:
        TexRenderCamAddOt(0, &g_R352_work->EvtCamStruct_108, a1, pDat);
        TexRenderCamAddOt(1u, &g_R352_work->EvtCamStruct_48C, a1, pDat);
      }
      break;
    default:
      return;
  }
}

//======================================================================
// Evt_R330S00_Func_R352
// FO: 0x005D8410 | RVA: 0x005D9010 | VA: 0x009D9010 | address: VERIFIED
// 1.1.0 FO: 0x005D9830 | RVA: 0x005DA430 | VA: 0x009DA430 | code: same
// address taken by: R352Init
//======================================================================
void __cdecl Evt_R330S00_Func_R352(Event *pEvent)
{
  uint32_t FuncType_F0; // eax
  uint32_t v2; // eax
  cSmdWork *WorkPtr; // edi
  cObjScr *ObjPtr; // eax
  cModel *v5; // esi
  cSmdWork *v6; // edi
  cObjScr *v7; // eax
  cModel *v8; // esi
  int NowCut_A0; // edi
  int v10; // eax
  cObjScr *v11; // eax
  cObjScr *v12; // edi
  cObjScr *v13; // eax
  cObjScr *v14; // edi
  cObjScr *v15; // eax
  cObjScr *v16; // eax
  cObjScr *v17; // eax
  cObjScr *v18; // eax
  cEm *v19; // [esp+Ch] [ebp-28h] BYREF
  cModel *pMod; // [esp+10h] [ebp-24h] BYREF
  cEm *ppEm; // [esp+14h] [ebp-20h] BYREF
  Vec newAng; // [esp+18h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+24h] [ebp-10h] BYREF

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
        SmdSetTrans(0x1C, 1);
        SmdSetTrans(0x1D, 1);
        SmdSetTrans(0x1E, 1);
        EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
        EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
        WorkPtr = SmdGetWorkPtr(0x28);
        ObjPtr = SmdGetObjPtr(0x28);
        v5 = ObjPtr;
        if ( ObjPtr && WorkPtr )
        {
          cModel::setPos(ObjPtr, &WorkPtr->Pos_0);
          cModel::setAng(v5, &WorkPtr->Ang_C);
        }
        v6 = SmdGetWorkPtr(0x29);
        v7 = SmdGetObjPtr(0x29);
        v8 = v7;
        if ( v7 )
        {
          if ( v6 )
          {
            cModel::setPos(v7, &v6->Pos_0);
            cModel::setAng(v8, &v6->Ang_C);
          }
        }
        SmdSetTrans(0x28, 0);
        SmdSetTrans(0x29, 0);
        setRoomEtcDisp(0xAu, 1, 1);
        setRoomEtcDisp(0xBu, 1, 1);
      }
    }
    else
    {
      switch ( pEvent->NowCut_A0 )
      {
        case 0x18:
        case 0x1A:
        case 0x1B:
        case 0x1D:
          ppEm = (cEm *)LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&ppEm, 0) && Event::GetMod(pEvent, (uint32_t *)&ppEm, "pl0100a", 0, 0) )
            *(_DWORD *)&ppEm->m_DmgInfo_328.m_Flag_4 |= 0x40u;
          break;
        default:
          ppEm = (cEm *)LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&ppEm, 0) && Event::GetMod(pEvent, (uint32_t *)&ppEm, "pl0100a", 0, 0) )
            *(_DWORD *)&ppEm->m_DmgInfo_328.m_Flag_4 &= ~0x40u;
          break;
      }
      NowCut_A0 = pEvent->NowCut_A0;
      if ( NowCut_A0 == 9 || NowCut_A0 == 0x14 || NowCut_A0 == 0x19 )
      {
        ppEm = (cEm *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&ppEm, 0) )
        {
          if ( NowCut_A0 == 0x14 )
            v10 = 1;
          else
            v10 = NowCut_A0 != 0x19 ? 0 : 2;
          idR330::init(dword_E7DBB8, v10);
          pG->Flags_ROOM_0_174[0] |= 0x80000000;
        }
        if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
          idR330::move(dword_E7DBB8);
      }
      else
      {
        ppEm = (cEm *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&ppEm, 0) && Flags_ROOM_CheckBit(0) )
        {
          Flags_ROOM_UnsetBit(0);
          idR330::quit();
        }
      }
      if ( !pEvent->NowCut_A0 )
      {
        ppEm = (cEm *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&ppEm, 0) )
        {
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evm9900", 0, 0) )
            pMod->ot_type_12F = 1;
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evm9700", 0, 0) )
          {
            pMod->ot_type_12F = 1;
            pMod->LightInfo_164.EnableMask_50 = 2;
          }
          v11 = SmdGetObjPtr(0x28);
          v12 = v11;
          if ( v11 )
          {
            Event::SetMod(pEvent, "scr0000", (uint32_t)v11, 5u, 0, 2u, 0);
            cModel::setPos(v12, &newPos);
            cModel::setAng(v12, &newAng);
            v12->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, v12);
          }
          v13 = SmdGetObjPtr(0x29);
          v14 = v13;
          if ( v13 )
          {
            Event::SetMod(pEvent, "scr0100", (uint32_t)v13, 5u, 0, 2u, 0);
            cModel::setPos(v14, &newPos);
            cModel::setAng(v14, &newAng);
            v14->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, v14);
          }
        }
        ppEm = (cEm *)LODWORD(pEvent->NowFrame_98);
        if ( *(float *)&ppEm >= 2.0 && !dword_E7DBC4 )
        {
          FadeSet_0(1, 5u, 0);
          dword_E7DBC4 = 1;
        }
      }
      switch ( pEvent->NowCut_A0 )
      {
        case 6:
        case 8:
        case 0xB:
        case 0xF:
        case 0x17:
          ppEm = (cEm *)LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&ppEm, 0) )
          {
            v15 = SmdGetObjPtr(0x22);
            pMod = v15;
            if ( v15 )
              TexRenderModSet(v15, 0, g_R352_work->texBlendTbl_8, g_R352_work->texRenderMgr_0, 1, 1, 1, 1, 1.0);
            v16 = SmdGetObjPtr(0x23);
            pMod = v16;
            if ( v16 )
              TexRenderModSet(v16, 0, g_R352_work->texBlendTbl_88, g_R352_work->texRenderMgr_4, 1, 1, 1, 1, 1.0);
          }
          if ( pEvent->NowCut_A0 == 6 )
            r352_EvtTexRenderCamTrans(pEvent, 6);
          if ( pEvent->NowCut_A0 == 8 )
            r352_EvtTexRenderCamTrans(pEvent, 8);
          if ( pEvent->NowCut_A0 == 0xB )
            r352_EvtTexRenderCamTrans(pEvent, 0xB);
          if ( pEvent->NowCut_A0 == 0xF )
            r352_EvtTexRenderCamTrans(pEvent, 0xF);
          if ( pEvent->NowCut_A0 == 0x17 )
            r352_EvtTexRenderCamTrans(pEvent, 0x17);
          break;
        default:
          ppEm = (cEm *)LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&ppEm, 0) )
          {
            v17 = SmdGetObjPtr(0x22);
            pMod = v17;
            if ( v17 )
            {
              TexRenderModRes(v17, 0);
              ModelInfoSetTrans(pMod, 0, 1);
            }
            v18 = SmdGetObjPtr(0x23);
            pMod = v18;
            if ( v18 )
            {
              TexRenderModRes(v18, 0);
              ModelInfoSetTrans(pMod, 0, 1);
            }
          }
          break;
      }
    }
  }
  else
  {
    SmdSetTrans(0x1C, 0);
    SmdSetTrans(0x1D, 0);
    SmdSetTrans(0x1E, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    pG->Flags_ROOM_0_174[0] &= ~0x80000000;
    SmdSetTrans(0x28, 1);
    SmdSetTrans(0x29, 1);
    setRoomEtcDisp(0xAu, 0, 1);
    setRoomEtcDisp(0xBu, 0, 1);
    if ( getRoomEtcBarred(0xAu, (cEmBarred **)&ppEm, 1) )
      cEmBarred::setClose((cEmBarred *)ppEm, 0);
    if ( getRoomEtcBarred(0xBu, (cEmBarred **)&v19, 1) )
      cEmBarred::setClose((cEmBarred *)v19, 0);
  }
}
// E7DBB8: using guessed type _DWORD dword_E7DBB8[2];
// E7DBC4: using guessed type int dword_E7DBC4;

//======================================================================
// R352Init
// FO: 0x005D8BE0 | RVA: 0x005D97E0 | VA: 0x009D97E0 | address: VERIFIED
// 1.1.0 FO: 0x005DA000 | RVA: 0x005DAC00 | VA: 0x009DAC00 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R352Init()
{
  cEm *v0; // [esp+0h] [ebp-Ch] BYREF
  cEm *ppEm; // [esp+4h] [ebp-8h] BYREF
  cEmWindow *v2; // [esp+8h] [ebp-4h] BYREF

  dword_E7DBC4 = 0;
  g_R352_work = (R352_WORK_mb *)mem_calloc(0x810u, 0, 0, 1, 0xDu);
  if ( getRoomEtcBarred(0xAu, (cEmBarred **)&ppEm, 1) && getRoomEtcBarred(0xBu, (cEmBarred **)&v2, 1) )
    cEmBarred::setDouble((cEmBarred *)ppEm, (cEmBarred *)v2);
  EventMgr::SetFunc(&EvtMgr, "evt_r330s00_func", Evt_R330S00_Func_R352);
  SceExec(0x14u, R352EventS00Main, 0, 0, SCE_PRIO_2, 0);
  if ( getRoomEtcBarred(0xAu, (cEmBarred **)&ppEm, 1) )
    cEmBarred::setLockMode((cEmBarred *)ppEm, 1u);
  if ( getRoomEtcBarred(0xBu, (cEmBarred **)&v0, 1) )
    cEmBarred::setLockMode((cEmBarred *)v0, 1u);
  if ( getRoomEtcWindow(1u, &v2, 1) )
    cEmWindow::SetEnableDamage(v2, 0);
  if ( getRoomEtcWindow(2u, &v2, 1) )
    cEmWindow::SetEnableDamage(v2, 0);
  if ( getRoomEtcWindow(3u, &v2, 1) )
    cEmWindow::SetEnableDamage(v2, 0);
  if ( getRoomEtcWindow(4u, &v2, 1) )
    cEmWindow::SetEnableDamage(v2, 0);
  if ( getRoomEtcWindow(5u, &v2, 1) )
    cEmWindow::SetEnableDamage(v2, 0);
  if ( getRoomEtcWindow(6u, &v2, 1) )
    cEmWindow::SetEnableDamage(v2, 0);
  if ( getRoomEtcWindow(7u, &v2, 1) )
    cEmWindow::SetEnableDamage(v2, 0);
  if ( getRoomEtcWindow(8u, &v2, 1) )
    cEmWindow::SetEnableDamage(v2, 0);
  if ( getRoomEtcWindow(9u, &v2, 1) )
    cEmWindow::SetEnableDamage(v2, 0);
  TexRenderInit(&g_R352_work->texRenderMgr_0, 0, (RTX_REPTYPE)1);
  TexRenderInit(&g_R352_work->texRenderMgr_4, 0, (RTX_REPTYPE)1);
  SmdSetTrans(0x28, 0);
  SmdSetTrans(0x29, 0);
}
// E7DBC4: using guessed type int dword_E7DBC4;

//======================================================================
// dynInit_flt_E7DBC8_plusPi_702F00
// FO: 0x00702300 | RVA: 0x00702F00 | VA: 0x00B02F00 | address: VERIFIED
// 1.1.0 FO: 0x00703650 | RVA: 0x00704250 | VA: 0x00B04250 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7DBC8_plusPi_702F00()
{
  flt_E7DBC8 = flt_82F030 + 3.141592741012573;
}
// 82F030: using guessed type float flt_82F030;
// E7DBC8: using guessed type float flt_E7DBC8;

