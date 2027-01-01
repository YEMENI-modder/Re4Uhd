// st3/r355.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x005DC310 .. 0x00702360

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82F194 = 1.5707964; // weak | EXE VA 0x00C2B924 (1.1.0: 0x00C2F194) VERIFIED
R355_WORK_mb *g_R355_work; // EXE VA 0x0127A3A0 (1.1.0: 0x0127DC20) LIKELY
int dword_E7DC24; // weak | EXE VA 0x0127A3A4 (1.1.0: 0x0127DC24) VERIFIED
float flt_E7DC28; // weak | EXE VA 0x0127A3A8 (1.1.0: 0x0127DC28) VERIFIED

//======================================================================
// R355EventS20_mb
// FO: 0x005DC310 | RVA: 0x005DCF10 | VA: 0x009DCF10 | address: VERIFIED
// 1.1.0 FO: 0x005DD730 | RVA: 0x005DE330 | VA: 0x009DE330 | code: same
// address taken by: R355Init
//======================================================================
void R355EventS20_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  Vec ang;
  Vec pos;

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  pG->Flags_ROOM_0_174[0] |= 0x100000u;
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r332s20.evd", 0, 0x2A0u);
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
// R355Em32RocketDie
// FO: 0x005DC420 | RVA: 0x005DD020 | VA: 0x009DD020 | address: VERIFIED
// 1.1.0 FO: 0x005DD840 | RVA: 0x005DE440 | VA: 0x009DE440 | code: same
// called by: Evt_R332S10_Func_R355
// call: int __usercall R355Em32RocketDie@<eax>(int result@<eax>)
//======================================================================
int R355Em32RocketDie(int result)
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
// R355ScrTrans
// FO: 0x005DC460 | RVA: 0x005DD060 | VA: 0x009DD060 | address: VERIFIED
// 1.1.0 FO: 0x005DD880 | RVA: 0x005DE480 | VA: 0x009DE480 | code: same
// called by: Evt_R332S10_Func_R355
//======================================================================
cObj *R355ScrTrans(bool onoff)
{
  int i;
  int j;
  int k;
  int m;
  int n;
  int ii;
  R355_WORK_mb *r355Work;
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
  r355Work = g_R355_work;
  pObjSmd = g_R355_work->pObjSmd_0[0];
  if ( g_R355_work->pObjSmd_0[0] )
  {
    if ( onoff )
      pObjSmd->be_flag_4 |= 2u;
    else
      pObjSmd->be_flag_4 &= ~2u;
  }
  result = r355Work->pObjSmd_0[1];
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
// Evt_R332S00_Func_R355
// FO: 0x005DC620 | RVA: 0x005DD220 | VA: 0x009DD220 | address: VERIFIED
// 1.1.0 FO: 0x005DDA40 | RVA: 0x005DE640 | VA: 0x009DE640 | code: same
// address taken by: R355Init
//======================================================================
void Evt_R332S00_Func_R355(Event *pEvent)
{
  uint32_t FuncType;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  uint32_t *p_be_flag;
  uint32_t *p_be_flag2;
  int NowCut;
  cSmdWork *WorkPtr;
  cObjScr *scrObj2;
  cModel *model;
  float NowFrame;
  cObj18 *pMod;
  Vec newAng;
  Vec newPos;

  newPos.x = 0.0;
  FuncType = pEvent->FuncType_F0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  newAng.x = 0.0;
  newAng.y = 0.0;
  newAng.z = 0.0;
  switch ( FuncType )
  {
    case 0:
      SmdSetTrans(0xA, 0);
      break;
    case 1:
      if ( pEvent->NowCut_A0 == 0xB )
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
          SetShadowCamMoveSize(0.0);
      }
      else
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
          ResetShadowCamMoveSize();
      }
      if ( !pEvent->NowCut_A0 )
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
        {
          FadeSet_0(2, 0x28u, 0);
          ObjPtr = SmdGetObjPtr(0x24);
          scrObj = ObjPtr;
          if ( ObjPtr )
          {
            Event::SetMod(pEvent, "scr0000", (uint32_t)ObjPtr, 5u, 0, 2u, 0);
            cModel::setPos(scrObj, &newPos);
            cModel::setAng(scrObj, &newAng);
            scrObj->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, scrObj);
          }
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evmc200", 0, 0) )
          {
            pMod->LightInfo_164.EnableMask_50 = 0x10;
            pMod->be_flag_4 |= 0x80u;
          }
        }
      }
      if ( pEvent->NowCut_A0 == 2 || pEvent->NowCut_A0 == 0xC || pEvent->NowCut_A0 == 0x11 )
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
        {
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "pl0200", 0, 0) )
          {
            p_be_flag2 = &pMod->be_flag_32C;
            if ( pMod != (cObj18 *)0xFFFFFCD4 )
            {
              if ( pMod->pObjChain_39C )
              {
                pMod->ObjChainFlagCommon_3A0 |= 0x4000000u;
                *(uint32_t *)(p_be_flag2[0x1C] + 4) &= ~2u;
              }
            }
          }
        }
      }
      else
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
        {
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "pl0200", 0, 0) )
          {
            p_be_flag = &pMod->be_flag_32C;
            if ( pMod != (cObj18 *)0xFFFFFCD4 )
            {
              if ( pMod->pObjChain_39C )
              {
                pMod->ObjChainFlagCommon_3A0 &= ~0x4000000u;
                *(uint32_t *)(p_be_flag[0x1C] + 4) |= 2u;
              }
            }
          }
        }
      }
      if ( pG->subCostume_4FCB == 1 )
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
        {
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "pl8200", 0, 0) )
          {
            Obj18CmfOn(pMod, EvtCmfTransNoCtr);
            pMod->be_flag_4 &= ~2u;
          }
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evmd100", 0, 0) )
          {
            Obj18CmfOn(pMod, EvtCmfTransNoCtr);
            pMod->be_flag_4 &= ~2u;
          }
        }
      }
      NowCut = pEvent->NowCut_A0;
      if ( NowCut >= 0xB && (NowCut <= 0xD || NowCut == 0x15) )
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
        {
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "pl0200", 0, 0) )
            pMod->be_flag_32C |= 0x40u;
        }
      }
      else
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) && Event::GetMod(pEvent, (uint32_t *)&pMod, "pl0200", 0, 0) )
          pMod->be_flag_32C &= ~0x40u;
      }
      break;
    case 2:
      WorkPtr = SmdGetWorkPtr(0x24);
      scrObj2 = SmdGetObjPtr(0x24);
      model = scrObj2;
      if ( scrObj2 && WorkPtr )
      {
        cModel::setPos(scrObj2, &WorkPtr->Pos_0);
        cModel::setAng(model, &WorkPtr->Ang_C);
      }
      SmdSetTrans(0xA, 1);
      break;
    case 3:
      SndBgmTblSet(0x332u, 0);
      SndRoomStrStart(1u, 0, 1);
      pG->Flags_ROOM_0_174[0] |= 0x4000000u;
      break;
    default:
      return;
  }
}

//======================================================================
// Evt_R332S10_Func_R355
// FO: 0x005DCAE0 | RVA: 0x005DD6E0 | VA: 0x009DD6E0 | address: VERIFIED
// 1.1.0 FO: 0x005DDF00 | RVA: 0x005DEB00 | VA: 0x009DEB00 | code: same
// address taken by: R355Init
//======================================================================
void Evt_R332S10_Func_R355(Event *pEvent)
{
  Event *event;
  R355_WORK_mb *r355Work;
  int v3;
  int NowCut;
  cLight *light;
  cLight *light2;
  cLight *KindLight;
  cLight *light3;
  int NowCut2;
  int NowCut3;
  int *p_ChangeNowCut;
  int *p_ChangeNowCut2;
  uint32_t pAddr;

  event = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0:
      setRoomEtcDisp(1u, 0, 1);
      r355Work = g_R355_work;
      v3 = *(uint32_t *)(g_R355_work->unk_ptr_38 + 4);
      if ( (v3 & 2) != 0 )
      {
        if ( v3 )
        {
          pG->Flags_ROOM_0_174[0] |= 0x200000u;
          *(uint32_t *)(r355Work->unk_ptr_38 + 4) &= ~2u;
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
            R355ScrTrans(1);
        }
      }
      else
      {
        pAddr = LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
          R355ScrTrans(0);
      }
      NowCut3 = event->NowCut_A0;
      if ( NowCut3 )
      {
        if ( NowCut3 == 0xD )
        {
          pAddr = LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0x18) )
          {
            st3_setCountDownTimer(0x1518);
            st3_startCountDown();
          }
        }
      }
      else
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
            if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
              R355Em32RocketDie((int)pEvent);
          }
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "em3100a", 0, 0) )
          {
            pEvent->be_flag_4 |= 0x10u;
            if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
            {
              R355Em32RocketDie((int)pEvent);
              EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_EVENT_SET|ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
            }
            else
            {
              EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_EVENT_SET|ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
            }
          }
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
        *(uint32_t *)(g_R355_work->unk_ptr_38 + 4) |= 2u;
      setRoomEtcDisp(1u, 1, 1);
      R355ScrTrans(1);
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
// Evt_R332S20_Func_R355
// FO: 0x005DD0A0 | RVA: 0x005DDCA0 | VA: 0x009DDCA0 | address: VERIFIED
// 1.1.0 FO: 0x005DE4C0 | RVA: 0x005DF0C0 | VA: 0x009DF0C0 | code: same
// address taken by: R355Init
//======================================================================
void Evt_R332S20_Func_R355(Event *pEvent)
{
  Event *event;
  int *p_ChangeNowCut;
  int *p_ChangeNowCut2;
  float NowFrame;

  event = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    if ( !pEvent->NowCut_A0 )
    {
      NowFrame = pEvent->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame, 0) )
      {
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm8900", 0, 0) )
        {
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x14] = 0xA0;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x15] = 0xD0;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x16] = 0xE0;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x17] = 0xFF;
          pEvent->be_flag_4 |= 0x10u;
        }
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm9200", 0, 0) )
        {
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x14] = 0xFF;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x15] = 0x78;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x16] = 0x80;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x17] = 0xFF;
          pEvent->be_flag_4 |= 0x10u;
        }
      }
      NowFrame = event->NowFrame_98;
      if ( NowFrame >= 3.0 && !dword_E7DC24 )
      {
        FadeSet_0(1, 5u, 0);
        dword_E7DC24 = 1;
      }
    }
    if ( event->NowCut_A0 == 1 )
    {
      NowFrame = event->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame, 0) )
      {
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0200", 0, 0) )
        {
          p_ChangeNowCut2 = &pEvent[2].ChangeNowCut_10C;
          if ( pEvent != (Event *)0xFFFFFCD4 )
          {
            if ( LODWORD(pEvent[3].MatCamOya_50[1][3]) )
            {
              LODWORD(pEvent[3].MatCamOya_50[2][0]) |= 0x4000000u;
              *(uint32_t *)(p_ChangeNowCut2[0x1C] + 4) &= ~2u;
            }
          }
        }
      }
    }
    else
    {
      NowFrame = event->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame, 0) )
      {
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0200", 0, 0) )
        {
          p_ChangeNowCut = &pEvent[2].ChangeNowCut_10C;
          if ( pEvent != (Event *)0xFFFFFCD4 )
          {
            if ( LODWORD(pEvent[3].MatCamOya_50[1][3]) )
            {
              LODWORD(pEvent[3].MatCamOya_50[2][0]) &= ~0x4000000u;
              *(uint32_t *)(p_ChangeNowCut[0x1C] + 4) |= 2u;
            }
          }
        }
      }
    }
    if ( pG->subCostume_4FCB == 1 )
    {
      NowFrame = event->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame, 0) )
      {
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl8200", 0, 0) )
        {
          Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
          pEvent->be_flag_4 &= ~2u;
        }
      }
    }
  }
}

//======================================================================
// R355Init
// FO: 0x005DD360 | RVA: 0x005DDF60 | VA: 0x009DDF60 | address: VERIFIED
// 1.1.0 FO: 0x005DE780 | RVA: 0x005DF380 | VA: 0x009DF380 | code: same
// address taken by: prologSt3
//======================================================================
void R355Init()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  dword_E7DC24 = 0;
  g_R355_work = (R355_WORK_mb *)mem_calloc(0x1B8u, 0, 0, 1, 0xDu);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xCu, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  EventMgr::SetFunc(&EvtMgr, "evt_r332s00_func", Evt_R332S00_Func_R355);
  EventMgr::SetFunc(&EvtMgr, "evt_r332s10_func", Evt_R332S10_Func_R355);
  EventMgr::SetFunc(&EvtMgr, "evt_r332s20_func", Evt_R332S20_Func_R355);
  EventMgr::SetFunc(&EvtMgr, "evt_r332s97_func", Evt_R332S00_Func_R355);
  EventMgr::SetFunc(&EvtMgr, "evt_r332s98_func", Evt_R332S10_Func_R355);
  EventMgr::SetFunc(&EvtMgr, "evt_r332s99_func", Evt_R332S20_Func_R355);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  SceExec(0x14u, R355EventS20_mb, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// dynInit_flt_E7DC28_plusPi_702F60
// FO: 0x00702360 | RVA: 0x00702F60 | VA: 0x00B02F60 | address: VERIFIED
// 1.1.0 FO: 0x007036B0 | RVA: 0x007042B0 | VA: 0x00B042B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7DC28_plusPi_702F60()
{
  flt_E7DC28 = flt_82F194 + 3.141592741012573;
}

