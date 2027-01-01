// st1/r12b.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 12 | FO 0x005974C0 .. 0x00701B80

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82E39C = 1.5707964; // weak | EXE VA 0x00C2AB2C (1.1.0: 0x00C2E39C) VERIFIED
float flt_82E3A0 = 0.017453292; // weak | EXE VA 0x00C2AB30 (1.1.0: 0x00C2E3A0) VERIFIED
float flt_82E3B4 = -0.72999996; // weak | EXE VA 0x00C2AB44 (1.1.0: 0x00C2E3B4) VERIFIED
int dword_E7D720; // weak | EXE VA 0x01279EA0 (1.1.0: 0x0127D720) VERIFIED
float flt_E7D724; // weak | EXE VA 0x01279EA4 (1.1.0: 0x0127D724) VERIFIED
float flt_E7D728; // weak | EXE VA 0x01279EA8 (1.1.0: 0x0127D728) VERIFIED

//======================================================================
// R12bEventS00_mb
// FO: 0x005974C0 | RVA: 0x005980C0 | VA: 0x009980C0 | address: VERIFIED
// 1.1.0 FO: 0x005988E0 | RVA: 0x005994E0 | VA: 0x009994E0 | code: same
// address taken by: R12bInit
//======================================================================
void __cdecl R12bEventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceEventStart(0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  SndRoomStrStop(0);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r105s00.evd", 0, 0x10u);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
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

//======================================================================
// Evt_R12bS00_Func
// FO: 0x005975E0 | RVA: 0x005981E0 | VA: 0x009981E0 | address: VERIFIED
// 1.1.0 FO: 0x00598A00 | RVA: 0x00599600 | VA: 0x00999600 | code: same
// address taken by: R12bInit
//======================================================================
void __cdecl Evt_R12bS00_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  cModelInfo *ModelInfoAddr; // eax

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        setRoomEtcDisp(1u, 1, 1);
    }
    else
    {
      switch ( pEvent->NowCut_A0 )
      {
        case 0:
          pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator>=((float *)&pEvent, 2) && !dword_E7D720 )
          {
            FadeSet_0(1, 7u, 0);
            dword_E7D720 = 1;
          }
          break;
        case 0xA:
        case 0xC:
          pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) )
          {
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            {
              ModelInfoAddr = GetModelInfoAddr((cModelInfo *)pEvent[1].ModTbl_48.entries_4, 3u);
              if ( ModelInfoAddr )
                ModelInfoAddr->be_flag_4 &= ~0x20u;
            }
          }
          break;
        case 0xB:
          pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) )
            Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0);
          break;
        default:
          return;
      }
    }
  }
  else
  {
    setRoomEtcDisp(1u, 0, 1);
  }
}
// E7D720: using guessed type int dword_E7D720;

//======================================================================
// Evt_R12bS10_Func
// FO: 0x00597770 | RVA: 0x00598370 | VA: 0x00998370 | address: VERIFIED
// 1.1.0 FO: 0x00598B90 | RVA: 0x00599790 | VA: 0x00999790 | code: same
// address taken by: R12bInit
//======================================================================
void __cdecl Evt_R12bS10_Func(Event *pEvent)
{
  Event *v1; // esi
  bool v2; // zf
  int NowCut_A0; // eax
  int v4; // eax
  int *v5; // eax
  int *p_ChangeNowCut_10C; // eax
  cEmWindow *NowFrame_98_low; // [esp+4h] [ebp-8h] BYREF
  cEmWindow *ppEm; // [esp+8h] [ebp-4h] BYREF

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    v2 = pEvent->NowCut_A0 == 0;
    NowFrame_98_low = (cEmWindow *)LODWORD(pEvent->NowFrame_98);
    if ( v2 )
    {
      if ( FixedFrame::operator==((float *)&NowFrame_98_low, 0xF)
        && Event::GetMod(v1, (uint32_t *)&pEvent, "pl0200", 0, 0) )
      {
        ModelInfoSetTrans((cModel *)pEvent, 5u, 0);
      }
    }
    else if ( FixedFrame::operator==((float *)&NowFrame_98_low, 0)
           && Event::GetMod(v1, (uint32_t *)&pEvent, "pl0200", 0, 0) )
    {
      ModelInfoSetTrans((cModel *)pEvent, 5u, 1);
    }
    NowCut_A0 = v1->NowCut_A0;
    if ( NowCut_A0 )
    {
      if ( NowCut_A0 == 0x14 )
      {
        NowFrame_98_low = (cEmWindow *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&NowFrame_98_low, 2) )
        {
          if ( getRoomEtcWindow(5u, &NowFrame_98_low, 1) )
            cEmWindow::SetBreakModel(NowFrame_98_low);
        }
      }
    }
    else
    {
      NowFrame_98_low = (cEmWindow *)LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&NowFrame_98_low, 0) )
      {
        setRoomEtcDisp(1u, 0, 1);
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm2500", 0, 0) )
          pEvent->be_flag_4 |= 0x10u;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0200", 0, 0) )
          pEvent[2].ChangeNowCut_10C |= 0x40u;
      }
    }
    if ( (unsigned int)(v1->NowCut_A0 - 0x13) > 1 )
    {
      NowFrame_98_low = (cEmWindow *)LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&NowFrame_98_low, 0)
        && Event::GetMod(v1, (uint32_t *)&pEvent, "pl0200", 0, 0) )
      {
        pEvent[2].ChangeNowCut_10C &= ~0x40u;
      }
    }
    else
    {
      NowFrame_98_low = (cEmWindow *)LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&NowFrame_98_low, 0)
        && Event::GetMod(v1, (uint32_t *)&pEvent, "pl0200", 0, 0) )
      {
        pEvent[2].ChangeNowCut_10C |= 0x40u;
      }
    }
    v4 = v1->NowCut_A0;
    if ( v4 == 0xE || v4 == 0x13 )
    {
      NowFrame_98_low = (cEmWindow *)LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&NowFrame_98_low, 0) )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0200", 0, 0) )
        {
          p_ChangeNowCut_10C = &pEvent[2].ChangeNowCut_10C;
          if ( pEvent != (Event *)0xFFFFFCD4 )
          {
            if ( LODWORD(pEvent[3].MatCamOya_50[1][3]) )
            {
              LODWORD(pEvent[3].MatCamOya_50[2][0]) |= 0x4000000u;
              *(_DWORD *)(p_ChangeNowCut_10C[0x1C] + 4) &= ~2u;
            }
          }
        }
      }
    }
    else
    {
      NowFrame_98_low = (cEmWindow *)LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&NowFrame_98_low, 0) )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0200", 0, 0) )
        {
          v5 = &pEvent[2].ChangeNowCut_10C;
          if ( pEvent != (Event *)0xFFFFFCD4 )
          {
            if ( LODWORD(pEvent[3].MatCamOya_50[1][3]) )
            {
              LODWORD(pEvent[3].MatCamOya_50[2][0]) &= ~0x4000000u;
              *(_DWORD *)(v5[0x1C] + 4) |= 2u;
            }
          }
        }
      }
    }
    if ( pG->subCostume_4FCB == 1 )
    {
      NowFrame_98_low = (cEmWindow *)LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&NowFrame_98_low, 0) )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl8200", 0, 0) )
        {
          Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
          pEvent->be_flag_4 &= ~2u;
        }
      }
    }
  }
  else if ( pEvent->FuncType_F0 == 2 )
  {
    setRoomEtcDisp(1u, 1, 1);
    if ( getRoomEtcWindow(5u, &ppEm, 1) )
      cEmWindow::SetBreakModel(ppEm);
    SceAtSetEnable(0x17u, 1);
  }
}

//======================================================================
// r12b_execOpenCover_mb
// FO: 0x00597B30 | RVA: 0x00598730 | VA: 0x00998730 | address: VERIFIED
// 1.1.0 FO: 0x00598F50 | RVA: 0x00599B50 | VA: 0x00999B50 | code: same
// address taken by: r12b_checkCesspit0_mb, r12b_initCesspit_mb
//======================================================================
void r12b_execOpenCover_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // esi
  double z; // st7
  bool v4; // c0
  bool v5; // c3
  double v6; // st7
  double v7; // st7
  bool v8; // c0
  bool v9; // c3
  float v10; // [esp+4h] [ebp-4h]

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  ObjPtr = SmdGetObjPtr(0x30);
  v2 = ObjPtr;
  if ( ObjPtr )
  {
    SndCall(6u, 0x5Fu, &ObjPtr->pos_94, 0, 0, 0);
    v10 = flt_82E3A0 * 4.0;
    v2->childParts_F4->ang_A0.z = v2->childParts_F4->ang_A0.z - v10;
    z = v2->childParts_F4->ang_A0.z;
    v4 = flt_82E3B4 < z;
    v5 = flt_82E3B4 == z;
    v6 = flt_82E3B4;
    if ( v4 || v5 )
    {
      do
      {
        SceSleep(1u);
        v2->childParts_F4->ang_A0.z = v2->childParts_F4->ang_A0.z - v10;
        v7 = v2->childParts_F4->ang_A0.z;
        v8 = flt_82E3B4 < v7;
        v9 = flt_82E3B4 == v7;
        v6 = flt_82E3B4;
      }
      while ( v8 || v9 );
    }
    v2->childParts_F4->ang_A0.z = v6;
    SceAtSetEnable(9u, 1);
  }
}
// 82E3A0: using guessed type float flt_82E3A0;
// 82E3B4: using guessed type float flt_82E3B4;

//======================================================================
// r12b_checkCloseCover_mb
// FO: 0x00597C60 | RVA: 0x00598860 | VA: 0x00998860 | address: VERIFIED
// 1.1.0 FO: 0x00599080 | RVA: 0x00599C80 | VA: 0x00999C80 | code: same
// address taken by: r12b_initCesspit_mb
//======================================================================
void __cdecl r12b_checkCloseCover_mb()
{
  cObjScr *ObjPtr; // edi
  cObjScr *v1; // eax
  cObjScr *v2; // esi
  cEmHit *v3; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  double v5; // st7
  double v6; // st7
  ROOM_SAVE_DATA *v7; // eax
  float v8; // [esp+2Ch] [ebp-8h]
  cEmHit *v9; // [esp+30h] [ebp-4h]
  float v10; // [esp+30h] [ebp-4h]

  ObjPtr = SmdGetObjPtr(0x31);
  v1 = SmdGetObjPtr(0x30);
  v2 = v1;
  if ( ObjPtr )
  {
    if ( v1 )
    {
      ObjPtr->be_flag_4 |= 0x20u;
      v1->be_flag_4 |= 0x20u;
      v3 = SetEmHit(
             (uint32_t)pG->pCore_48 + pG->pCore_48[8],
             (uint32_t)pG->pCore_48 + pG->pCore_48[9],
             &ObjPtr->pos_94,
             &ObjPtr->ang_A0,
             0);
      v9 = v3;
      if ( v3 )
      {
        YarareInitCube(v3, 0.0, 0.0, 50.0, 100.0, 2000.0, 100.0, 0, 1u);
        while ( cEmHit::ckStatus(v9) != 1 )
          SceSleep(1u);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        SndCall(6u, 0x5Du, &ObjPtr->pos_94, 0, 0, 0);
        ObjPtr->be_flag_4 &= ~2u;
        SceAtSetEnable(0x11u, 1);
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x8000000u;
        v8 = flt_82E3A0;
        v2->childParts_F4->ang_A0.z = v2->childParts_F4->ang_A0.z + 0.0;
        v5 = flt_E7D728;
        if ( flt_E7D728 >= (double)v2->childParts_F4->ang_A0.z )
        {
          v6 = (float)0.0;
          do
          {
            v10 = v6 + v8;
            SceSleep(1u);
            v6 = v10;
            v2->childParts_F4->ang_A0.z = v2->childParts_F4->ang_A0.z + v10;
          }
          while ( flt_E7D728 >= (double)v2->childParts_F4->ang_A0.z );
          v5 = flt_E7D728;
        }
        v2->childParts_F4->ang_A0.z = v5;
        SndCall(6u, 0x5Eu, &v2->pos_94, 0, 0, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        v7 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        v7->save_flg_4[0] |= 0x8000000u;
        v2->childParts_F4->ang_A0.z = v2->childParts_F4->ang_A0.z - flt_82E3A0 * 4.0;
        SceSleep(1u);
        v2->childParts_F4->ang_A0.z = v2->childParts_F4->ang_A0.z - flt_82E3A0 * 1.5;
        SceSleep(1u);
        v2->childParts_F4->ang_A0.z = flt_82E3A0 * 1.5 + v2->childParts_F4->ang_A0.z;
        SceSleep(1u);
        v2->childParts_F4->ang_A0.z = flt_82E3A0 * 4.0 + v2->childParts_F4->ang_A0.z;
        SceSleep(1u);
      }
    }
  }
}
// 82E3A0: using guessed type float flt_82E3A0;
// E7D728: using guessed type float flt_E7D728;

//======================================================================
// r12b_checkCesspit2_mb
// FO: 0x00597FE0 | RVA: 0x00598BE0 | VA: 0x00998BE0 | address: VERIFIED
// 1.1.0 FO: 0x00599400 | RVA: 0x0059A000 | VA: 0x0099A000 | code: same
// called by: r12b_checkCesspit1_mb
// address taken by: r12b_initCesspit_mb
//======================================================================
void __cdecl r12b_checkCesspit2_mb()
{
  SCE_AT_DATA *v0; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  SCE_AT_DATA *v2; // eax
  _DWORD *v3; // edx
  _DWORD *v4; // ecx
  _DWORD *v5; // ecx
  _DWORD *v6; // edx

  v0 = SceAtPtr(0x8Du);
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0
       || !SceAtItemFindFlgCk(0x8Du) )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x4000000u;
  *(_WORD *)&v0->EventParameters_5C.buffer[0x1C] = 0x8A;
  v2 = SceAtPtr(0x9Bu);
  v3 = *(_DWORD **)&v2->EventParameters_5C.buffer[0xC];
  if ( v3 )
  {
    v4 = *(_DWORD **)&v0->EventParameters_5C.buffer[0xC];
    if ( v4 )
    {
      v3[0x25] = v4[0x25];
      v3[0x26] = v4[0x26];
      v3[0x27] = v4[0x27];
      v5 = *(_DWORD **)&v0->EventParameters_5C.buffer[0xC];
      v6 = *(_DWORD **)&v2->EventParameters_5C.buffer[0xC];
      v6[0x28] = v5[0x28];
      v6[0x29] = v5[0x29];
      v6[0x2A] = v5[0x2A];
      *(_DWORD *)(*(_DWORD *)&v0->EventParameters_5C.buffer[0xC] + 4) &= ~2u;
      *(_DWORD *)&v0->EventParameters_5C.buffer[0xC] = *(_DWORD *)&v2->EventParameters_5C.buffer[0xC];
    }
  }
}

//======================================================================
// r12b_checkCesspit1_mb
// FO: 0x00598110 | RVA: 0x00598D10 | VA: 0x00998D10 | address: VERIFIED
// 1.1.0 FO: 0x00599530 | RVA: 0x0059A130 | VA: 0x0099A130 | code: same
// called by: r12b_checkCesspit0_mb
// address taken by: r12b_initCesspit_mb
//======================================================================
void r12b_checkCesspit1_mb()
{
  SCE_AT_DATA *v0; // edi
  DWORD v1; // eax
  cEmItem *v2; // ecx
  int v3; // eax

  v0 = SceAtPtr(0x8Du);
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
      goto LABEL_13;
    v1 = pG->Flags_ROOM_0_174[0];
    if ( (v1 & 0x4000000) != 0 )
    {
      if ( (v1 & 0x2000000) == 0 && SceAtItemFlgCk_0(0x8Du) )
      {
        SceAtSetEnable(0xCu, 1);
        pG->Flags_ROOM_0_174[0] |= 0x2000000u;
      }
LABEL_13:
      SceSleep(1u);
    }
    else
    {
      v2 = *(cEmItem **)&SceAtPtr(0x8Du)->EventParameters_5C.buffer[0xC];
      if ( v2 )
      {
        if ( cEmItem::ckStatus(v2) == 3 )
          SceAtSetEnable(0xCu, 0);
      }
      if ( !SceAtItemFindFlgCk(0x8Du) )
        goto LABEL_13;
      SceAtSetEnable(0xCu, 0);
      pG->Flags_ROOM_0_174[0] |= 0x4000000u;
      SceSleep(1u);
    }
  }
  v0->EventParameters_5C.buffer[0x3C] = 0x5A;
  SceAtSetEnable(0x11u, 0);
  SceAtSetEnable(0xCu, 0);
  if ( SceAtItemFlgCk_0(0x8Du) )
    SceExit();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    v3 = *(_DWORD *)&v0->EventParameters_5C.buffer[0xC];
    v0->EventParameters_5C.buffer[0x28] |= 0x10u;
    *(float *)(v3 + 0x98) = *(float *)(v3 + 0x98) + 10.0;
    SceAtSetEnable(0x8Du, 1);
  }
  r12b_checkCesspit2_mb();
}

//======================================================================
// r12b_checkCesspit0_mb
// FO: 0x00598300 | RVA: 0x00598F00 | VA: 0x00998F00 | address: VERIFIED
// 1.1.0 FO: 0x00599720 | RVA: 0x0059A320 | VA: 0x0099A320 | code: same
// address taken by: r12b_initCesspit_mb
//======================================================================
void __cdecl r12b_checkCesspit0_mb()
{
  SCE_AT_DATA *v0; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  SCE_AT_DATA *v2; // eax
  _DWORD *v3; // edx
  _DWORD *v4; // ecx
  _DWORD *v5; // ecx
  _DWORD *v6; // edx

  v0 = SceAtPtr(0x8Du);
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0
      && SceAtItemFindFlgCk(0x8Du) )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x4000000u;
      *(_WORD *)&v0->EventParameters_5C.buffer[0x1C] = 0x8A;
      v2 = SceAtPtr(0x9Bu);
      v3 = *(_DWORD **)&v2->EventParameters_5C.buffer[0xC];
      if ( v3 )
      {
        v4 = *(_DWORD **)&v0->EventParameters_5C.buffer[0xC];
        if ( v4 )
        {
          v3[0x25] = v4[0x25];
          v3[0x26] = v4[0x26];
          v3[0x27] = v4[0x27];
          v5 = *(_DWORD **)&v0->EventParameters_5C.buffer[0xC];
          v6 = *(_DWORD **)&v2->EventParameters_5C.buffer[0xC];
          v6[0x28] = v5[0x28];
          v6[0x29] = v5[0x29];
          v6[0x2A] = v5[0x2A];
          *(_DWORD *)(*(_DWORD *)&v0->EventParameters_5C.buffer[0xC] + 4) &= ~2u;
          *(_DWORD *)&v0->EventParameters_5C.buffer[0xC] = *(_DWORD *)&v2->EventParameters_5C.buffer[0xC];
        }
      }
    }
    SceSleep(1u);
  }
  v0->EventParameters_5C.buffer[0x3C] = 0x5B;
  SceAtSetEnable(0x11u, 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
    SceAtSetEnable(0x8Du, 0);
  SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r12b_execOpenCover_mb, 0, 1u);
  SceAtSetEnable(9u, 0);
  r12b_checkCesspit1_mb();
}

//======================================================================
// r12b_initCesspit_mb
// FO: 0x005984F0 | RVA: 0x005990F0 | VA: 0x009990F0 | address: VERIFIED
// 1.1.0 FO: 0x00599910 | RVA: 0x0059A510 | VA: 0x0099A510 | code: same
// address taken by: R12bInit
//======================================================================
void __cdecl r12b_initCesspit_mb()
{
  SCE_AT_DATA *v0; // esi
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // eax
  cObjScr *v3; // eax
  cObjScr *v4; // eax
  SCE_AT_DATA *v5; // eax
  _DWORD *v6; // edx
  _DWORD *v7; // ecx
  _DWORD *v8; // ecx
  _DWORD *v9; // edx

  v0 = SceAtPtr(0x8Du);
  SceAtSetEnable(0x9Bu, 1);
  ObjPtr = SmdGetObjPtr(0x30);
  if ( ObjPtr )
    ObjPtr->be_flag_4 |= 0x20u;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
  {
    v2 = SmdGetObjPtr(0x31);
    if ( v2 )
      v2->be_flag_4 &= ~2u;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
    {
      v4 = SmdGetObjPtr(0x30);
      if ( v4 )
        v4->childParts_F4->ang_A0.z = flt_82E3B4;
      SceAtSetEnable(0x11u, 0);
      if ( !SceAtItemFlgCk_0(0x8Du) )
        SceExec(0x14u, r12b_checkCesspit2_mb, 0, 0, SCE_PRIO_2, 0);
    }
    else
    {
      v3 = SmdGetObjPtr(0x30);
      if ( v3 )
        v3->childParts_F4->ang_A0.z = flt_E7D728;
      SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r12b_execOpenCover_mb, 0, 1u);
      SceAtSetEnable(9u, 0);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
      {
        SceAtSetEnable(0x8Du, 1);
        SceAtSetEnable(0x8Du, 0);
        SceAtSetEnable(0x11u, 1);
        SceExec(0x14u, r12b_checkCesspit1_mb, 0, 0, SCE_PRIO_2, 0);
      }
      else
      {
        if ( SceAtItemFindFlgCk(0x8Du) )
        {
          SceAtSetEnable(0x11u, 1);
          SceAtSetEnable(0x8Du, 1);
        }
        else
        {
          SceAtSetEnable(0x11u, 1);
        }
        SceExec(0x14u, r12b_checkCesspit1_mb, 0, 0, SCE_PRIO_2, 0);
      }
    }
  }
  else
  {
    SceExec(0x14u, r12b_checkCloseCover_mb, 0, 0, SCE_PRIO_2, 0);
    SceExec(0x14u, r12b_checkCesspit0_mb, 0, 0, SCE_PRIO_2, 0);
    SceAtSetEnable(0x11u, 0);
    SceAtSetEnable(0x8Du, 1);
  }
  SceSleep(1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    *(_WORD *)&v0->EventParameters_5C.buffer[0x1C] = 0x8A;
    v5 = SceAtPtr(0x9Bu);
    v6 = *(_DWORD **)&v5->EventParameters_5C.buffer[0xC];
    if ( v6 )
    {
      v7 = *(_DWORD **)&v0->EventParameters_5C.buffer[0xC];
      if ( v7 )
      {
        v6[0x25] = v7[0x25];
        v6[0x26] = v7[0x26];
        v6[0x27] = v7[0x27];
        v8 = *(_DWORD **)&v0->EventParameters_5C.buffer[0xC];
        v9 = *(_DWORD **)&v5->EventParameters_5C.buffer[0xC];
        v9[0x28] = v8[0x28];
        v9[0x29] = v8[0x29];
        v9[0x2A] = v8[0x2A];
        *(_DWORD *)(*(_DWORD *)&v0->EventParameters_5C.buffer[0xC] + 4) &= ~2u;
        *(_DWORD *)&v0->EventParameters_5C.buffer[0xC] = *(_DWORD *)&v5->EventParameters_5C.buffer[0xC];
      }
    }
  }
}
// 82E3B4: using guessed type float flt_82E3B4;
// E7D728: using guessed type float flt_E7D728;

//======================================================================
// R12bInit
// FO: 0x00598850 | RVA: 0x00599450 | VA: 0x00999450 | address: VERIFIED
// 1.1.0 FO: 0x00599C70 | RVA: 0x0059A870 | VA: 0x0099A870 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R12bInit()
{
  cEm *ppEm; // [esp+0h] [ebp-8h] BYREF
  cEmWindow *v1; // [esp+4h] [ebp-4h] BYREF

  dword_E7D720 = 0;
  EventMgr::SetFunc(&EvtMgr, "evt_r105s00_func", Evt_R12bS00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r105s10_func", Evt_R12bS10_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r105s99_func", Evt_R12bS10_Func);
  SceExec(0x14u, R12bEventS00_mb, 0, 0, SCE_PRIO_2, 0);
  if ( getRoomEtcWindow(5u, &v1, 1) )
  {
    cEmWindow::SetEnableDamage(v1, 0);
    cEmWindow::SetEnableFence(v1, 0, TargetAll);
  }
  SceAtSetEnable(8u, 0);
  if ( getRoomEtcDoor(1u, (cEmDoor **)&ppEm, 1) )
    ppEm->LightInfo_164.EnableMask_50 = 4;
  SceExec(0x14u, r12b_initCesspit_mb, 0, 0, SCE_PRIO_2, 0);
}
// E7D720: using guessed type int dword_E7D720;

//======================================================================
// dynInit_flt_E7D724_plusPi_702760
// FO: 0x00701B60 | RVA: 0x00702760 | VA: 0x00B02760 | address: VERIFIED
// 1.1.0 FO: 0x00702EB0 | RVA: 0x00703AB0 | VA: 0x00B03AB0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D724_plusPi_702760()
{
  flt_E7D724 = flt_82E39C + 3.141592741012573;
}
// 82E39C: using guessed type float flt_82E39C;
// E7D724: using guessed type float flt_E7D724;

//======================================================================
// dynInit_flt_E7D728_702780
// FO: 0x00701B80 | RVA: 0x00702780 | VA: 0x00B02780 | address: VERIFIED
// 1.1.0 FO: 0x00702ED0 | RVA: 0x00703AD0 | VA: 0x00B03AD0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D728_702780()
{
  flt_E7D728 = 0.0 - -0.6899999976158142;
}
// E7D728: using guessed type float flt_E7D728;

