// st1/r105.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 30 | FO 0x004CBD00 .. 0x006FFEB0

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_72E740 = { 1u, 1u, 44u, 1u, 47u, 1u, 46u, 1u, 45u, 1u, 32u, 1u, 32u, 1u, 43u, 1u, 47u }; // EXE VA 0x00B2D218 (1.1.0: 0x00B2E740) WEAK
float flt_827C48 = 1.5707964; // weak | EXE VA 0x00C243E0 (1.1.0: 0x00C27C48) VERIFIED
float flt_827C4C = 0.017453292; // weak | EXE VA 0x00C243E4 (1.1.0: 0x00C27C4C) VERIFIED
float flt_827C60 = -0.72999996; // weak | EXE VA 0x00C243F8 (1.1.0: 0x00C27C60) VERIFIED
R105_WORK_mb *g_R105_work; // EXE VA 0x00C798CC (1.1.0: 0x00C7D14C) LIKELY
float flt_87D150; // weak | EXE VA 0x00C798D0 (1.1.0: 0x00C7D150) VERIFIED
float flt_87D154; // weak | EXE VA 0x00C798D4 (1.1.0: 0x00C7D154) VERIFIED

//======================================================================
// r105_movedShelf
// FO: 0x004CBD00 | RVA: 0x004CC900 | VA: 0x008CC900 | address: VERIFIED
// 1.1.0 FO: 0x004CCF70 | RVA: 0x004CDB70 | VA: 0x008CDB70 | code: same
// address taken by: R105Init
//======================================================================
void __cdecl r105_movedShelf(int itemAtNo0)
{
  switch ( itemAtNo0 )
  {
    case 0x92:
      OpenBoxMain(OpenBoxLR, 1, 0x19, 0x2B, 0x2C, 0xFFFFFFFF);
      break;
    case 0x94:
      OpenBoxMain(OpenBoxLR, 1, 0x1A, 0x35, 0x36, 0xFFFFFFFF);
      break;
    case 0x8B:
      OpenBoxMain(OpenBoxLR, 1, 0x1A, 0x37, 0x38, 0xFFFFFFFF);
      break;
    case 0x88:
      OpenBoxMain(OpenBoxDwXP, 1, 0x18, 0x39, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x93:
      OpenBoxMain(OpenBoxPosXM500, 1, 0x1B, 0x3B, 0xFFFFFFFF, 0x93);
      break;
  }
}

//======================================================================
// r105_moveShelf
// FO: 0x004CBDC0 | RVA: 0x004CC9C0 | VA: 0x008CC9C0 | address: VERIFIED
// 1.1.0 FO: 0x004CD030 | RVA: 0x004CDC30 | VA: 0x008CDC30 | code: same
// address taken by: R105Init
//======================================================================
void __cdecl r105_moveShelf(int itemAtNo0)
{
  switch ( itemAtNo0 )
  {
    case 0x92:
      OpenBoxMain(OpenBoxLR, 0, 0x19, 0x2B, 0x2C, 0xFFFFFFFF);
      break;
    case 0x94:
      OpenBoxMain(OpenBoxLR, 0, 0x1A, 0x35, 0x36, 0xFFFFFFFF);
      break;
    case 0x8B:
      OpenBoxMain(OpenBoxLR, 0, 0x1A, 0x37, 0x38, 0xFFFFFFFF);
      break;
    case 0x88:
      OpenBoxMain(OpenBoxDwXP, 0, 0x18, 0x39, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x93:
      OpenBoxMain(OpenBoxPosXM500, 0, 0x1B, 0x3B, 0xFFFFFFFF, 0x93);
      break;
  }
}

//======================================================================
// r105_keyItem
// FO: 0x004CBE80 | RVA: 0x004CCA80 | VA: 0x008CCA80 | address: VERIFIED
// 1.1.0 FO: 0x004CD0F0 | RVA: 0x004CDCF0 | VA: 0x008CDCF0 | code: same
// address taken by: R105Init
//======================================================================
void r105_keyItem()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cModel *v1; // eax

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000u;
    SceEventStart(1);
    dword_86E360 = 1;
    v1 = SceAtItemModelPtr(0x8Eu);
    if ( v1 )
      v1->setNoSuspend(v1, 1);
    SceAtSetEnable(0x1Au, 0);
    CameraControl::CutCall(&CamCtrl, 0x10);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceAtSetEnable(0x8Eu, 1);
    SceAtExecute(0x8Eu);
    CameraControl::Comeback(&CamCtrl, 0);
    dword_86E360 = 0;
    SceEventEnd(0);
  }
}
// 86E360: using guessed type int dword_86E360;

//======================================================================
// r105_markInit
// FO: 0x004CBFA0 | RVA: 0x004CCBA0 | VA: 0x008CCBA0 | address: VERIFIED
// 1.1.0 FO: 0x004CD210 | RVA: 0x004CDE10 | VA: 0x008CDE10 | code: same
// called by: nobody found
//======================================================================
void __cdecl r105_markInit()
{
  R105_WORK_mb *v0; // esi

  v0 = g_R105_work;
  SceEventStart(0);
  *(_WORD *)&v0->field_8 = 0x100;
  CameraControl::CutCall(&CamCtrl, 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceMesSet(1u, 0x20u, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  *(_WORD *)&g_R105_work->r_no_0 = 1;
}

//======================================================================
// r105_markEnd
// FO: 0x004CC040 | RVA: 0x004CCC40 | VA: 0x008CCC40 | address: VERIFIED
// 1.1.0 FO: 0x004CD2B0 | RVA: 0x004CDEB0 | VA: 0x008CDEB0 | code: same
// called by: nobody found
//======================================================================
void r105_markEnd()
{
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// r105_markDoorOpen
// FO: 0x004CC060 | RVA: 0x004CCC60 | VA: 0x008CCC60 | address: VERIFIED
// 1.1.0 FO: 0x004CD2D0 | RVA: 0x004CDED0 | VA: 0x008CDED0 | code: same
// called by: nobody found
//======================================================================
void __cdecl r105_markDoorOpen()
{
  SmdSetTrans(0x20, 0);
  SmdSetTrans(0x21, 0);
  SmdSetTrans(0x22, 0);
  SmdSetTrans(0x32, 0);
  SceAtSetEnable(7u, 0);
}

//======================================================================
// r105_markMtxClean
// FO: 0x004CC0A0 | RVA: 0x004CCCA0 | VA: 0x008CCCA0 | address: VERIFIED
// 1.1.0 FO: 0x004CD310 | RVA: 0x004CDF10 | VA: 0x008CDF10 | code: same
// called by: r105_markMain
//======================================================================
void __thiscall r105_markMtxClean(float *this)
{
  double v1; // st4
  double v2; // st3
  double v3; // st6
  double v4; // st7
  double v5; // rt1
  double v6; // st4
  double v7; // st3
  double v8; // rt2
  double v9; // rtt
  double v10; // rt0
  double v11; // st3
  double v12; // st7
  double v13; // rt1
  double v14; // st3
  double v15; // st7
  double v16; // rt2
  double v17; // st3
  double v18; // st4
  double v19; // rtt
  double v20; // st3
  double v21; // st4
  double v22; // st3
  double v23; // rt0
  double v24; // st3
  double v25; // rt1
  double v26; // rt2
  double v27; // st3
  double v28; // st7
  double v29; // rtt
  double v30; // st3
  double v31; // st7
  double v32; // rt0
  double v33; // st3
  double v34; // st4
  double v35; // rt1
  double v36; // st3
  double v37; // st4
  double v38; // st3
  double v39; // rt2
  double v40; // st3
  double v41; // rtt
  double v42; // rt0
  double v43; // st3
  double v44; // st7
  double v45; // rt1
  double v46; // st3
  double v47; // st7
  double v48; // rt2
  double v49; // st3
  double v50; // st4
  double v51; // rtt
  double v52; // st3
  double v53; // st4
  double v54; // st3
  double v55; // rt0
  double v56; // st3
  double v57; // rt1
  double v58; // rt2
  double v59; // st3
  double v60; // st7
  double v61; // rtt
  double v62; // st3
  double v63; // st7
  double v64; // rt0
  double v65; // st3
  double v66; // st4
  double v67; // rt1
  double v68; // st3
  double v69; // st4
  double v70; // st3
  double v71; // rt2
  double v72; // st3
  double v73; // rtt
  double v74; // rt0
  double v75; // st3
  double v76; // st7
  double v77; // rt1
  double v78; // st3
  double v79; // st7
  double v80; // rt2
  double v81; // st3
  double v82; // st4
  double v83; // rtt
  double v84; // st3
  double v85; // st4
  double v86; // st3
  double v87; // rt0
  double v88; // st3
  double v89; // rt1
  double v90; // rt2
  double v91; // st3
  double v92; // st7
  double v93; // rtt
  double v94; // st3
  double v95; // st7
  double v96; // rt0
  double v97; // st3
  double v98; // st4
  double v99; // rt1
  double v100; // st3
  double v101; // st4
  double v102; // st3
  double v103; // rt2
  double v104; // st3
  double v105; // rtt
  double v106; // rt0
  double v107; // st3
  double v108; // st7

  v1 = -0.5;
  if ( *this <= 0.5 )
  {
    if ( *this >= -0.5 )
    {
      *this = 0.0;
      v2 = 1.0;
      v3 = -1.0;
      v1 = -0.5;
    }
    else
    {
      v1 = -0.5;
      *this = -1.0;
      v2 = 1.0;
      v3 = -1.0;
    }
  }
  else
  {
    v2 = 1.0;
    v3 = -1.0;
    *this = 1.0;
  }
  if ( *(this + 1) <= 0.5 )
  {
    if ( v1 <= *(this + 1) )
    {
      v8 = v1;
      *(this + 1) = 0.0;
      v4 = 0.5;
      v6 = v2;
      v7 = v8;
    }
    else
    {
      v5 = v1;
      *(this + 1) = v3;
      v4 = 0.5;
      v6 = v2;
      v7 = v5;
    }
    v9 = v7;
    v2 = v6;
    v1 = v9;
  }
  else
  {
    v4 = 0.5;
    *(this + 1) = v2;
  }
  v10 = v2;
  v11 = v4;
  v12 = v10;
  if ( v11 >= *(this + 2) )
  {
    v16 = v11;
    v17 = v1;
    v18 = v16;
    if ( v17 <= *(this + 2) )
    {
      v23 = v17;
      *(this + 2) = 0.0;
      v24 = v12;
      v15 = v18;
      v21 = v24;
      v22 = v23;
    }
    else
    {
      v19 = v17;
      *(this + 2) = v3;
      v20 = v12;
      v15 = v18;
      v21 = v20;
      v22 = v19;
    }
    v25 = v22;
    v14 = v21;
    v1 = v25;
  }
  else
  {
    v13 = v11;
    v14 = v12;
    v15 = v13;
    *(this + 2) = v14;
  }
  v26 = v14;
  v27 = v15;
  v28 = v26;
  if ( v27 >= *(this + 4) )
  {
    v32 = v27;
    v33 = v1;
    v34 = v32;
    if ( v33 <= *(this + 4) )
    {
      v39 = v33;
      *(this + 4) = 0.0;
      v40 = v28;
      v31 = v34;
      v37 = v40;
      v38 = v39;
    }
    else
    {
      v35 = v33;
      *(this + 4) = v3;
      v36 = v28;
      v31 = v34;
      v37 = v36;
      v38 = v35;
    }
    v41 = v38;
    v30 = v37;
    v1 = v41;
  }
  else
  {
    v29 = v27;
    v30 = v28;
    v31 = v29;
    *(this + 4) = v30;
  }
  v42 = v30;
  v43 = v31;
  v44 = v42;
  if ( v43 >= *(this + 5) )
  {
    v48 = v43;
    v49 = v1;
    v50 = v48;
    if ( v49 <= *(this + 5) )
    {
      v55 = v49;
      *(this + 5) = 0.0;
      v56 = v44;
      v47 = v50;
      v53 = v56;
      v54 = v55;
    }
    else
    {
      v51 = v49;
      *(this + 5) = v3;
      v52 = v44;
      v47 = v50;
      v53 = v52;
      v54 = v51;
    }
    v57 = v54;
    v46 = v53;
    v1 = v57;
  }
  else
  {
    v45 = v43;
    v46 = v44;
    v47 = v45;
    *(this + 5) = v46;
  }
  v58 = v46;
  v59 = v47;
  v60 = v58;
  if ( v59 >= *(this + 6) )
  {
    v64 = v59;
    v65 = v1;
    v66 = v64;
    if ( v65 <= *(this + 6) )
    {
      v71 = v65;
      *(this + 6) = 0.0;
      v72 = v60;
      v63 = v66;
      v69 = v72;
      v70 = v71;
    }
    else
    {
      v67 = v65;
      *(this + 6) = v3;
      v68 = v60;
      v63 = v66;
      v69 = v68;
      v70 = v67;
    }
    v73 = v70;
    v62 = v69;
    v1 = v73;
  }
  else
  {
    v61 = v59;
    v62 = v60;
    v63 = v61;
    *(this + 6) = v62;
  }
  v74 = v62;
  v75 = v63;
  v76 = v74;
  if ( v75 >= *(this + 8) )
  {
    v80 = v75;
    v81 = v1;
    v82 = v80;
    if ( v81 <= *(this + 8) )
    {
      v87 = v81;
      *(this + 8) = 0.0;
      v88 = v76;
      v79 = v82;
      v85 = v88;
      v86 = v87;
    }
    else
    {
      v83 = v81;
      *(this + 8) = v3;
      v84 = v76;
      v79 = v82;
      v85 = v84;
      v86 = v83;
    }
    v89 = v86;
    v78 = v85;
    v1 = v89;
  }
  else
  {
    v77 = v75;
    v78 = v76;
    v79 = v77;
    *(this + 8) = v78;
  }
  v90 = v78;
  v91 = v79;
  v92 = v90;
  if ( v91 >= *(this + 9) )
  {
    v96 = v91;
    v97 = v1;
    v98 = v96;
    if ( v97 <= *(this + 9) )
    {
      v103 = v97;
      *(this + 9) = 0.0;
      v104 = v92;
      v95 = v98;
      v101 = v104;
      v102 = v103;
    }
    else
    {
      v99 = v97;
      *(this + 9) = v3;
      v100 = v92;
      v95 = v98;
      v101 = v100;
      v102 = v99;
    }
    v105 = v102;
    v94 = v101;
    v1 = v105;
  }
  else
  {
    v93 = v91;
    v94 = v92;
    v95 = v93;
    *(this + 9) = v94;
  }
  v106 = v94;
  v107 = v95;
  v108 = v106;
  if ( v107 < *(this + 0xA) || (v108 = 0.0, v1 <= *(this + 0xA)) )
    *(this + 0xA) = v108;
  else
    *(this + 0xA) = v3;
}

//======================================================================
// r105_markMtxCopy
// FO: 0x004CC350 | RVA: 0x004CCF50 | VA: 0x008CCF50 | address: VERIFIED
// 1.1.0 FO: 0x004CD5C0 | RVA: 0x004CE1C0 | VA: 0x008CE1C0 | code: same
// called by: nobody found
//======================================================================
float *__usercall r105_markMtxCopy@<eax>(float *result@<eax>, float *a2@<ecx>)
{
  *a2 = *result;
  a2[1] = result[1];
  a2[2] = result[2];
  a2[4] = result[4];
  a2[5] = result[5];
  a2[6] = result[6];
  a2[8] = result[8];
  a2[9] = result[9];
  a2[0xA] = result[0xA];
  return result;
}

//======================================================================
// r105_openTerm
// FO: 0x004CC3A0 | RVA: 0x004CCFA0 | VA: 0x008CCFA0 | address: VERIFIED
// 1.1.0 FO: 0x004CD610 | RVA: 0x004CE210 | VA: 0x008CE210 | code: same
// called by: r105_Event
// address taken by: R105Init
//======================================================================
void __cdecl r105_openTerm()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x100000u;
  OpeSetOpenTerm(OpeMdtNo_OC105, 0, 6630.0, 6344.0, 2664.0, -0.57999998);
}

//======================================================================
// r105_StreanChk
// FO: 0x004CC410 | RVA: 0x004CD010 | VA: 0x008CD010 | address: VERIFIED
// 1.1.0 FO: 0x004CD680 | RVA: 0x004CE280 | VA: 0x008CE280 | code: same
// address taken by: r105_EmSet
//======================================================================
void __cdecl __noreturn r105_StreanChk()
{
  DWORD v0; // ecx

  pG->Flags_ROOM_0_174[0] &= ~0x8000000u;
  while ( 1 )
  {
    if ( SceCkFindPL(0) == 1 )
      pG->Flags_ROOM_0_174[0] |= 0x10000000u;
    else
      pG->Flags_ROOM_0_174[0] &= ~0x10000000u;
    v0 = pG->Flags_ROOM_0_174[0];
    if ( (v0 & 0x10000000) != 0 )
    {
      if ( (v0 & 0x8000000) != 0 )
        goto LABEL_11;
      pG->Flags_ROOM_0_174[0] |= 0x8000000u;
      SndStrReq(0, 2, 0x80000003, 0, 0, 0.0);
    }
    else
    {
      if ( (v0 & 0x8000000) == 0 )
        goto LABEL_11;
      pG->Flags_ROOM_0_174[0] &= ~0x8000000u;
      SndStrReq(0, 2, 4u, 0xB4, 0, 0.0);
    }
    SceSleep(0x1Eu);
LABEL_11:
    SceSleep(1u);
  }
}

//======================================================================
// r105_checkDoor
// FO: 0x004CC500 | RVA: 0x004CD100 | VA: 0x008CD100 | address: VERIFIED
// 1.1.0 FO: 0x004CD770 | RVA: 0x004CE370 | VA: 0x008CE370 | code: same
// address taken by: R105Init
//======================================================================
void r105_checkDoor()
{
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0xD);
  SceSleep(0xFu);
  SmdSetTrans(0x23, 0);
  SceAtDataReset(1u);
  SndCall(6u, 0xBu, 0, 0, 0, 0);
  SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  pG->Flags_KEY_LOCK_0_52EC[0] |= KYF_R105_TO_R101_DOOR;
  pG->Flags_KEY_LOCK_0_52EC[0] |= KYF_ST1_00;
  CameraControl::Comeback(&CamCtrl, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// Evt_R105S00_Func
// FO: 0x004CC5D0 | RVA: 0x004CD1D0 | VA: 0x008CD1D0 | address: VERIFIED
// 1.1.0 FO: 0x004CD840 | RVA: 0x004CE440 | VA: 0x008CE440 | code: same
// address taken by: R105Init
//======================================================================
void __cdecl Evt_R105S00_Func(Event *pEvent)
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

//======================================================================
// Evt_R105S10_Func
// FO: 0x004CC710 | RVA: 0x004CD310 | VA: 0x008CD310 | address: VERIFIED
// 1.1.0 FO: 0x004CD980 | RVA: 0x004CE580 | VA: 0x008CE580 | code: same
// address taken by: R105Init
//======================================================================
void __cdecl Evt_R105S10_Func(Event *pEvent)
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
// r105_execOpenCover
// FO: 0x004CCAD0 | RVA: 0x004CD6D0 | VA: 0x008CD6D0 | address: VERIFIED
// 1.1.0 FO: 0x004CDD40 | RVA: 0x004CE940 | VA: 0x008CE940 | code: same
// address taken by: r105_checkCesspit0, r105_initCesspit
//======================================================================
void r105_execOpenCover()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // esi
  double z; // st7
  bool v3; // c0
  bool v4; // c3
  double v5; // st7
  double v6; // st7
  bool v7; // c0
  bool v8; // c3
  float v9; // [esp+4h] [ebp-4h]

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  ObjPtr = SmdGetObjPtr(0x30);
  SndCall(6u, 0x5Fu, &ObjPtr->pos_94, 0, 0, 0);
  v9 = flt_827C4C * 4.0;
  ObjPtr->childParts_F4->ang_A0.z = ObjPtr->childParts_F4->ang_A0.z - v9;
  z = ObjPtr->childParts_F4->ang_A0.z;
  v3 = flt_827C60 < z;
  v4 = flt_827C60 == z;
  v5 = flt_827C60;
  if ( v3 || v4 )
  {
    do
    {
      SceSleep(1u);
      ObjPtr->childParts_F4->ang_A0.z = ObjPtr->childParts_F4->ang_A0.z - v9;
      v6 = ObjPtr->childParts_F4->ang_A0.z;
      v7 = flt_827C60 < v6;
      v8 = flt_827C60 == v6;
      v5 = flt_827C60;
    }
    while ( v7 || v8 );
  }
  ObjPtr->childParts_F4->ang_A0.z = v5;
  SceAtSetEnable(9u, 1);
}
// 827C4C: using guessed type float flt_827C4C;
// 827C60: using guessed type float flt_827C60;

//======================================================================
// r105_checkCloseCover
// FO: 0x004CCBF0 | RVA: 0x004CD7F0 | VA: 0x008CD7F0 | address: VERIFIED
// 1.1.0 FO: 0x004CDE60 | RVA: 0x004CEA60 | VA: 0x008CEA60 | code: same
// address taken by: r105_initCesspit
//======================================================================
void __cdecl r105_checkCloseCover()
{
  cObjScr *ObjPtr; // edi
  cObjScr *v1; // esi
  cEmHit *v2; // ebx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  double v4; // st7
  double v5; // st7
  ROOM_SAVE_DATA *v6; // eax
  float v7; // [esp+2Ch] [ebp-8h]
  float v8; // [esp+30h] [ebp-4h]

  ObjPtr = SmdGetObjPtr(0x31);
  v1 = SmdGetObjPtr(0x30);
  ObjPtr->be_flag_4 |= 0x20u;
  v1->be_flag_4 |= 0x20u;
  v2 = SetEmHit(
         (uint32_t)pG->pCore_48 + pG->pCore_48[8],
         (uint32_t)pG->pCore_48 + pG->pCore_48[9],
         &ObjPtr->pos_94,
         &ObjPtr->ang_A0,
         0);
  YarareInitCube(v2, 0.0, 0.0, 50.0, 100.0, 2000.0, 100.0, 0, 1u);
  while ( cEmHit::ckStatus(v2) != 1 )
    SceSleep(1u);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  SndCall(6u, 0x5Du, &ObjPtr->pos_94, 0, 0, 0);
  ObjPtr->be_flag_4 &= ~2u;
  SceAtSetEnable(0x11u, 1);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x8000000u;
  v7 = flt_827C4C;
  v1->childParts_F4->ang_A0.z = v1->childParts_F4->ang_A0.z + 0.0;
  v4 = flt_87D154;
  if ( flt_87D154 >= (double)v1->childParts_F4->ang_A0.z )
  {
    v5 = (float)0.0;
    do
    {
      v8 = v5 + v7;
      SceSleep(1u);
      v5 = v8;
      v1->childParts_F4->ang_A0.z = v8 + v1->childParts_F4->ang_A0.z;
    }
    while ( flt_87D154 >= (double)v1->childParts_F4->ang_A0.z );
    v4 = flt_87D154;
  }
  v1->childParts_F4->ang_A0.z = v4;
  SndCall(6u, 0x5Eu, &v1->pos_94, 0, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  v6 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v6->save_flg_4[0] |= 0x8000000u;
  v1->childParts_F4->ang_A0.z = v1->childParts_F4->ang_A0.z - flt_827C4C * 4.0;
  SceSleep(1u);
  v1->childParts_F4->ang_A0.z = v1->childParts_F4->ang_A0.z - flt_827C4C * 1.5;
  SceSleep(1u);
  v1->childParts_F4->ang_A0.z = flt_827C4C * 1.5 + v1->childParts_F4->ang_A0.z;
  SceSleep(1u);
  v1->childParts_F4->ang_A0.z = flt_827C4C * 4.0 + v1->childParts_F4->ang_A0.z;
  SceSleep(1u);
}
// 827C4C: using guessed type float flt_827C4C;
// 87D154: using guessed type float flt_87D154;

//======================================================================
// r105_checkCesspit2
// FO: 0x004CCF40 | RVA: 0x004CDB40 | VA: 0x008CDB40 | address: VERIFIED
// 1.1.0 FO: 0x004CE1B0 | RVA: 0x004CEDB0 | VA: 0x008CEDB0 | code: same
// called by: r105_checkCesspit1
// address taken by: r105_initCesspit
//======================================================================
SCE_AT_DATA *r105_checkCesspit2()
{
  SCE_AT_DATA *v0; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  SCE_AT_DATA *result; // eax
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
  result = SceAtPtr(0x9Bu);
  v3 = *(_DWORD **)&result->EventParameters_5C.buffer[0xC];
  if ( v3 )
  {
    v4 = *(_DWORD **)&v0->EventParameters_5C.buffer[0xC];
    if ( v4 )
    {
      v3[0x25] = v4[0x25];
      v3[0x26] = v4[0x26];
      v3[0x27] = v4[0x27];
      v5 = *(_DWORD **)&v0->EventParameters_5C.buffer[0xC];
      v6 = *(_DWORD **)&result->EventParameters_5C.buffer[0xC];
      v6[0x28] = v5[0x28];
      v6[0x29] = v5[0x29];
      v6[0x2A] = v5[0x2A];
      *(_DWORD *)(*(_DWORD *)&v0->EventParameters_5C.buffer[0xC] + 4) &= ~2u;
      *(_DWORD *)&v0->EventParameters_5C.buffer[0xC] = *(_DWORD *)&result->EventParameters_5C.buffer[0xC];
    }
  }
  return result;
}

//======================================================================
// r105_markOpenCk
// FO: 0x004CD070 | RVA: 0x004CDC70 | VA: 0x008CDC70 | address: VERIFIED
// 1.1.0 FO: 0x004CE2E0 | RVA: 0x004CEEE0 | VA: 0x008CEEE0 | code: same
// called by: r105_markMain
//======================================================================
bool r105_markOpenCk()
{
  R105_WORK_mb *v0; // esi
  Mtx *mat_14; // eax
  double v2; // st7
  double z; // st5
  double y; // st4
  double v5; // st3
  double x; // st2
  double v7; // st2
  double v8; // st4
  double v9; // st2
  double v10; // st2
  double v11; // rt2
  double v12; // rt2
  double v13; // st2
  double v14; // st4
  double v15; // rtt
  double v16; // st3
  double v17; // st5
  double v19; // rt2
  double v20; // rtt
  Vec src; // [esp+4h] [ebp-58h] BYREF
  Vec dst; // [esp+10h] [ebp-4Ch] BYREF
  Vec v23; // [esp+1Ch] [ebp-40h] BYREF
  float m[12]; // [esp+28h] [ebp-34h] BYREF

  v0 = g_R105_work;
  src.x = 1.0;
  src.y = 0.0;
  src.z = 0.0;
  dst.x = 0.0;
  dst.z = 0.0;
  v23.x = 0.0;
  v23.y = 0.0;
  dst.y = 1.0;
  v23.z = 1.0;
  PSMTXIdentity((float (*)[4])m);
  mat_14 = v0->mat_14;
  if ( mat_14 )
  {
    m[0] = (*mat_14)[0][3];
    m[1] = (*mat_14)[1][0];
    m[2] = (*mat_14)[1][1];
    m[4] = (*mat_14)[1][3];
    m[5] = (*mat_14)[2][0];
    m[6] = (*mat_14)[2][1];
    m[8] = (*mat_14)[2][3];
    m[9] = (*mat_14)[3][0];
    m[0xA] = (*mat_14)[3][1];
  }
  PSMTXMultVec((const float (*)[4])m, &src, &src);
  PSMTXMultVec((const float (*)[4])m, &dst, &dst);
  PSMTXMultVec((const float (*)[4])m, &v23, &v23);
  v2 = 0.5;
  z = src.z;
  y = src.y;
  v5 = dst.y;
  x = dst.x;
  if ( src.x <= 0.5 )
    goto LABEL_14;
  v7 = src.y;
  v8 = dst.x;
  if ( src.y >= 0.5 )
  {
LABEL_26:
    v20 = v7;
    x = v8;
    y = v20;
    goto LABEL_14;
  }
  v9 = src.z;
  if ( src.z >= 0.5 )
  {
LABEL_25:
    v19 = v9;
    v7 = src.y;
    z = v19;
    goto LABEL_26;
  }
  if ( dst.x >= 0.5 )
  {
    v9 = src.z;
    v8 = dst.x;
    goto LABEL_25;
  }
  v10 = dst.y;
  if ( dst.y > 0.5 )
  {
    if ( dst.z < 0.5 && v23.x < 0.5 && v23.y < 0.5 && v23.z > 0.5 )
      return 1;
    v10 = dst.y;
    v2 = 0.5;
  }
  v11 = v10;
  z = src.z;
  y = src.y;
  x = dst.x;
  v5 = v11;
LABEL_14:
  if ( src.x >= -0.5 )
    return 0;
  v12 = x;
  v13 = y;
  v14 = v12;
  if ( v13 >= v2 )
    return 0;
  v15 = v5;
  v16 = z;
  v17 = v15;
  if ( v16 >= v2 )
    return 0;
  if ( v14 < v2 )
  {
    if ( v17 > v2 )
      return v2 > dst.z && v2 > v23.x && v2 > v23.y && v23.z < -0.5;
    return 0;
  }
  return 0;
}

//======================================================================
// r105_markOpen
// FO: 0x004CD370 | RVA: 0x004CDF70 | VA: 0x008CDF70 | address: VERIFIED
// 1.1.0 FO: 0x004CE5E0 | RVA: 0x004CF1E0 | VA: 0x008CF1E0 | code: same
// called by: nobody found
//======================================================================
void r105_markOpen()
{
  R105_WORK_mb *v0; // edi
  cObjScr *ObjPtr; // esi
  int i; // esi
  float *v3; // ecx
  void (*v4)(void); // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v6; // eax
  R105_WORK_mb *v7; // eax
  _DWORD v8[4]; // [esp+8h] [ebp-10h]

  v0 = g_R105_work;
  ObjPtr = SmdGetObjPtr(0x20);
  v8[0] = ObjPtr;
  v8[1] = SmdGetObjPtr(0x21);
  v8[2] = SmdGetObjPtr(0x22);
  v8[3] = SmdGetObjPtr(0x32);
  if ( g_R105_work->r_no_1 )
  {
    if ( g_R105_work->r_no_1 == 1 )
    {
      for ( i = 0; i < 4; ++i )
      {
        v3 = (float *)v8[i];
        if ( v3 )
        {
          v4 = *(void (**)(void))(*(_DWORD *)v3 + 0xC);
          v3[0x25] = v3[0x25] - 22.22222137451172;
          v4();
        }
      }
      if ( (Key.btn_trg_20.lo & 0x20000000) != 0 )
      {
        CameraControl::Comeback(&CamCtrl, 0);
        SndStop(g_R105_work->SndHandleId_4, 0);
        v0->timer_10 = 0x5A;
        SubScreenWait(0x14);
        SmdSetTrans(0x20, 0);
        SmdSetTrans(0x21, 0);
        SmdSetTrans(0x22, 0);
        SmdSetTrans(0x32, 0);
        SceAtSetEnable(7u, 0);
        SceAtSetEnable(6u, 0);
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x80000000;
        SceEventEnd(0);
        SceExit();
      }
      else if ( ++v0->timer_10 > 0x5A )
      {
        SmdSetTrans(0x20, 0);
        SmdSetTrans(0x21, 0);
        SmdSetTrans(0x22, 0);
        SmdSetTrans(0x32, 0);
        SceAtSetEnable(7u, 0);
        SceAtSetEnable(6u, 0);
        v6 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        v6->save_flg_4[0] |= 0x80000000;
        ++g_R105_work->r_no_1;
      }
    }
    else if ( g_R105_work->r_no_1 == 2 )
    {
      while ( !CameraControl::IsMotionEnd(&CamCtrl) )
        SceSleep(1u);
      *(_WORD *)&g_R105_work->r_no_0 = 3;
    }
  }
  else
  {
    CameraControl::CutCall(&CamCtrl, 5);
    if ( ObjPtr )
      g_R105_work->SndHandleId_4 = SndCall(6u, 3u, &ObjPtr->pos_94, 0, 0, 0);
    SmdSetTrans(0x22, 0);
    v7 = g_R105_work;
    v0->timer_10 = 0;
    ++v7->r_no_1;
  }
}

//======================================================================
// r105_markMtxInit
// FO: 0x004CD620 | RVA: 0x004CE220 | VA: 0x008CE220 | address: VERIFIED
// 1.1.0 FO: 0x004CE890 | RVA: 0x004CF490 | VA: 0x008CF490 | code: same
// called by: R105Init
//======================================================================
int r105_markMtxInit()
{
  uint8_t *v0; // edi
  float *v1; // ebx
  cModel *v2; // esi
  float *v3; // esi
  int result; // eax
  cModel *v5; // [esp+10h] [ebp-40h]
  int v6; // [esp+14h] [ebp-3Ch]
  uint8_t *v7; // [esp+18h] [ebp-38h]
  float m[3][4]; // [esp+1Ch] [ebp-34h] BYREF

  v0 = &g_R105_work->field_8;
  v7 = &g_R105_work->field_8;
  *((_DWORD *)v0 + 3) = SmdGetObjPtr(0x21);
  *((_DWORD *)v0 + 0x10) = SmdGetObjPtr(0x22);
  *((_DWORD *)v0 + 0xD3) = 1;
  v6 = 0;
  v1 = (float *)(v0 + 0x18);
  do
  {
    v2 = (cModel *)*((_DWORD *)v1 + 0xFFFFFFFD);
    v5 = v2;
    if ( v2 )
    {
      PSMTXIdentity((float (*)[4])(v1 + 0xFFFFFFFE));
      PSMTXRotRad(m, 0x79, 1.5707964);
      PSMTXConcat(m, (const float (*)[4])(v1 + 0xFFFFFFFE), (float (*)[4])(v1 + 0xFFFFFFFE));
      PSMTXRotRad(m, 0x78, -1.5707964);
      PSMTXConcat(m, (const float (*)[4])(v1 + 0xFFFFFFFE), (float (*)[4])(v1 + 0xFFFFFFFE));
      v2->l_mat_3C[0][0] = v1[0xFFFFFFFE];
      v3 = v2->l_mat_3C[0];
      v3[1] = v1[0xFFFFFFFF];
      v3[2] = *v1;
      v3[4] = v1[2];
      v3[5] = v1[3];
      v3[6] = v1[4];
      v3[8] = v1[6];
      v3[9] = v1[7];
      v3[0xA] = v1[8];
      qmemcpy(v5->mat_C, v3, sizeof(v5->mat_C));
      if ( v5->childParts_F4 )
      {
        cModel::partsMatCalc(v5);
        cModel::partsWorldCalc(v5);
      }
      v0 = v7;
    }
    result = v6 + 1;
    v1 += 0xD;
    v6 = result;
  }
  while ( result < *((_DWORD *)v0 + 0xD3) );
  return result;
}

//======================================================================
// r105_EmSet
// FO: 0x004CD7A0 | RVA: 0x004CE3A0 | VA: 0x008CE3A0 | address: VERIFIED
// 1.1.0 FO: 0x004CEA10 | RVA: 0x004CF610 | VA: 0x008CF610 | code: same
// called by: R105Init, r105_Event
//======================================================================
SCE_TASK *r105_EmSet()
{
  cEmWrap::setEm(g_R105_work->emWrap_358, 0x64u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R105_work->emWrap_358[1], 0x65u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R105_work->emWrap_358[2], 0x66u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R105_work->emWrap_358[4], 0x68u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R105_work->emWrap_358[5], 0x69u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R105_work->emWrap_358[7], 0x6Bu, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R105_work->emWrap_358[8], 0x6Cu, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R105_work->emWrap_358[9], 0x6Du, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R105_work->emWrap_358[0xA], 0x6Eu, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R105_work->emWrap_358[0xB], 0x59u, 0xFFFFFFFF, 0, 1, 1);
  return SceExec(0x14u, r105_StreanChk, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r105_checkCesspit1
// FO: 0x004CD910 | RVA: 0x004CE510 | VA: 0x008CE510 | address: VERIFIED
// 1.1.0 FO: 0x004CEB80 | RVA: 0x004CF780 | VA: 0x008CF780 | code: same
// called by: r105_checkCesspit0
// address taken by: r105_initCesspit
//======================================================================
void __cdecl r105_checkCesspit1()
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
  r105_checkCesspit2();
}

//======================================================================
// r105_markMain
// FO: 0x004CDB00 | RVA: 0x004CE700 | VA: 0x008CE700 | address: VERIFIED
// 1.1.0 FO: 0x004CED70 | RVA: 0x004CF970 | VA: 0x008CF970 | code: same
// called by: nobody found
//======================================================================
void r105_markMain()
{
  uint8_t *v0; // ebx
  const float *v1; // eax
  int v2; // edi
  int v3; // eax
  float *v4; // ecx
  int v5; // ebx
  int8_t Selection; // al
  int v7; // ebx
  char v8; // [esp-4h] [ebp-80h]
  float rad; // [esp+0h] [ebp-7Ch]
  int v10; // [esp+10h] [ebp-6Ch]
  float v11; // [esp+14h] [ebp-68h]
  float v12; // [esp+14h] [ebp-68h]
  float v13; // [esp+14h] [ebp-68h]
  float v14; // [esp+14h] [ebp-68h]
  uint8_t *v15; // [esp+14h] [ebp-68h]
  float m[4][4]; // [esp+18h] [ebp-64h] BYREF
  float ab_16; // [esp+58h] [ebp-24h]
  float ab_20; // [esp+5Ch] [ebp-20h]
  float ab_24; // [esp+60h] [ebp-1Ch]
  float ab_32; // [esp+68h] [ebp-14h]
  float ab_36; // [esp+6Ch] [ebp-10h]
  float ab_40; // [esp+70h] [ebp-Ch]

  v0 = &g_R105_work->field_8;
  if ( g_R105_work->r_no_1 )
  {
    if ( g_R105_work->r_no_1 == 1 )
    {
      g_R105_work->field_C += 4;
      if ( *((int *)v0 + 1) >= 0x5A )
        *((_DWORD *)v0 + 1) = 0x5A;
      PSMTXIdentity(m);
      switch ( v0[1] )
      {
        case 1u:
          v11 = (double)*((int *)v0 + 1) * 0.01745329238474369;
          PSMTXRotRad(m, 0x78, v11);
          break;
        case 2u:
          v12 = (double)-*((_DWORD *)v0 + 1) * 0.01745329238474369;
          rad = v12;
          v8 = 0x78;
          goto LABEL_10;
        case 3u:
          v13 = (double)-*((_DWORD *)v0 + 1) * 0.01745329238474369;
          PSMTXRotRad(m, 0x79, v13);
          break;
        case 4u:
          v14 = (double)*((int *)v0 + 1) * 0.01745329238474369;
          rad = v14;
          v8 = 0x79;
LABEL_10:
          PSMTXRotRad(m, v8, rad);
          break;
        default:
          break;
      }
      v10 = 0;
      if ( *((int *)v0 + 0xD3) > 0 )
      {
        v1 = (const float *)(v0 + 0x10);
        v15 = v0 + 0x10;
        do
        {
          v2 = *((_DWORD *)v1 + 0xFFFFFFFF);
          if ( v2 )
          {
            PSMTXConcat(m, (const float (*)[4])v1, (float (*)[4])m[3]);
            *(float *)(v2 + 0x3C) = m[3][0];
            *(float *)(v2 + 0x40) = m[3][1];
            *(float *)(v2 + 0x44) = m[3][2];
            *(float *)(v2 + 0x4C) = ab_16;
            *(float *)(v2 + 0x50) = ab_20;
            *(float *)(v2 + 0x54) = ab_24;
            *(float *)(v2 + 0x5C) = ab_32;
            *(float *)(v2 + 0x60) = ab_36;
            *(float *)(v2 + 0x64) = ab_40;
            qmemcpy((void *)(v2 + 0xC), (const void *)(v2 + 0x3C), 0x30u);
            if ( *(_DWORD *)(v2 + 0xF4) )
            {
              cModel::partsMatCalc((cModel *)v2);
              cModel::partsWorldCalc((cModel *)v2);
            }
          }
          v1 = (const float *)(v15 + 0x34);
          ++v10;
          v15 += 0x34;
        }
        while ( v10 < *((_DWORD *)v0 + 0xD3) );
      }
      if ( *((int *)v0 + 1) >= 0x5A )
      {
        v3 = *((_DWORD *)v0 + 3);
        if ( v3 )
        {
          r105_markMtxClean((float *)(v3 + 0x3C));
          *((float *)v0 + 4) = *v4;
          *((float *)v0 + 5) = v4[1];
          *((float *)v0 + 6) = v4[2];
          *((float *)v0 + 8) = v4[4];
          *((float *)v0 + 9) = v4[5];
          *((float *)v0 + 0xA) = v4[6];
          *((float *)v0 + 0xC) = v4[8];
          *((float *)v0 + 0xD) = v4[9];
          *((float *)v0 + 0xE) = v4[0xA];
        }
        if ( r105_markOpenCk() )
        {
          v5 = *((_DWORD *)v0 + 3);
          if ( v5 )
            SndCall(6u, 5u, (Vec *)(v5 + 0x94), 0, 0, 0);
          SceMesSet(
            3u,
            0x20u,
            1,
            0x64,
            0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
          *(_WORD *)&g_R105_work->r_no_0 = 2;
        }
        else
        {
          g_R105_work->r_no_1 = 0;
        }
      }
    }
  }
  else
  {
    if ( *v0 )
      SceMesSet(
        2u,
        0x2A0u,
        g_R105_work->msg_sel_9,
        0x64,
        0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    else
      SceMesSet(
        2u,
        0x220u,
        g_R105_work->msg_sel_9,
        0x64,
        0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    *v0 = 1;
    Selection = SceMesGetSelection();
    v0[1] = Selection;
    switch ( Selection )
    {
      case 0xFF:
      case 5:
      case 6:
        *(_WORD *)&g_R105_work->r_no_0 = 3;
        break;
      case 1:
      case 2:
      case 3:
      case 4:
        *((_DWORD *)v0 + 1) = 0;
        v7 = *((_DWORD *)v0 + 3);
        if ( v7 )
          SndCall(6u, 4u, (Vec *)(v7 + 0x94), 0, 0, 0);
        g_R105_work->r_no_1 = 1;
        break;
      default:
        return;
    }
  }
}
// 4CFB13: variable 'v4' is possibly undefined

//======================================================================
// r105_Event
// FO: 0x004CDF30 | RVA: 0x004CEB30 | VA: 0x008CEB30 | address: VERIFIED
// 1.1.0 FO: 0x004CF1A0 | RVA: 0x004CFDA0 | VA: 0x008CFDA0 | code: same
// address taken by: R105Main
//======================================================================
void __thiscall r105_Event(cEmDoor *this)
{
  ROOM_SAVE_DATA *v1; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEm *ppEm; // [esp+0h] [ebp-4h] BYREF

  ppEm = this;
  SceEventStart(0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x20000000u;
    pG->Flags_ROOM_0_174[0] &= ~0x8000000u;
    SndRoomStrStop(0);
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r105s10.evd", 0, 0);
    SceAtSetEnable(8u, 0);
    getRoomEtcDoor(1u, (cEmDoor **)&ppEm, 1);
    if ( ppEm )
      cEmDoor::setNormal((cEmDoor *)ppEm);
  }
  else
  {
    v1 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v1->save_flg_4[0] |= 0x40000000u;
    SndRoomStrStop(0);
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r105s00.evd", 0x15u, 0x10u);
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r105s10.evd", 0, 0, EvtReadNoBlock, 0);
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    SceSleep(2u);
    r105_EmSet();
  }
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  SceEventEnd(0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
  {
    SceSetChapterEnd(CHAPTER_1_2, 0xFFFFFFFF);
    r105_openTerm();
  }
}

//======================================================================
// r105_checkCesspit0
// FO: 0x004CE100 | RVA: 0x004CED00 | VA: 0x008CED00 | address: VERIFIED
// 1.1.0 FO: 0x004CF370 | RVA: 0x004CFF70 | VA: 0x008CFF70 | code: same
// address taken by: r105_initCesspit
//======================================================================
void __cdecl r105_checkCesspit0(void *a1)
{
  SCE_AT_DATA *v1; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  SCE_AT_DATA *v3; // eax
  _DWORD *v4; // edx
  _DWORD *v5; // ecx
  _DWORD *v6; // ecx
  _DWORD *v7; // edx

  v1 = SceAtPtr(0x8Du);
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0
      && SceAtItemFindFlgCk(0x8Du) )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x4000000u;
      *(_WORD *)&v1->EventParameters_5C.buffer[0x1C] = 0x8A;
      v3 = SceAtPtr(0x9Bu);
      v4 = *(_DWORD **)&v3->EventParameters_5C.buffer[0xC];
      if ( v4 )
      {
        v5 = *(_DWORD **)&v1->EventParameters_5C.buffer[0xC];
        if ( v5 )
        {
          v4[0x25] = v5[0x25];
          v4[0x26] = v5[0x26];
          v4[0x27] = v5[0x27];
          v6 = *(_DWORD **)&v1->EventParameters_5C.buffer[0xC];
          v7 = *(_DWORD **)&v3->EventParameters_5C.buffer[0xC];
          v7[0x28] = v6[0x28];
          v7[0x29] = v6[0x29];
          v7[0x2A] = v6[0x2A];
          *(_DWORD *)(*(_DWORD *)&v1->EventParameters_5C.buffer[0xC] + 4) &= ~2u;
          *(_DWORD *)&v1->EventParameters_5C.buffer[0xC] = *(_DWORD *)&v3->EventParameters_5C.buffer[0xC];
        }
      }
    }
    SceSleep(1u);
  }
  v1->EventParameters_5C.buffer[0x3C] = 0x5B;
  SceAtSetEnable(0x11u, 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
    SceAtSetEnable(0x8Du, 0);
  SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r105_execOpenCover, 0, 1u);
  SceAtSetEnable(9u, 0);
  r105_checkCesspit1(a1);
}

//======================================================================
// r105_initCesspit
// FO: 0x004CE2F0 | RVA: 0x004CEEF0 | VA: 0x008CEEF0 | address: VERIFIED
// 1.1.0 FO: 0x004CF560 | RVA: 0x004D0160 | VA: 0x008D0160 | code: same
// address taken by: R105Init
//======================================================================
void __cdecl r105_initCesspit()
{
  SCE_AT_DATA *v0; // esi
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // eax
  SCE_AT_DATA *v3; // eax
  _DWORD *v4; // edx
  _DWORD *v5; // ecx
  _DWORD *v6; // ecx
  _DWORD *v7; // edx

  v0 = SceAtPtr(0x8Du);
  SceAtSetEnable(0x9Bu, 1);
  ObjPtr = SmdGetObjPtr(0x30);
  ObjPtr->be_flag_4 |= 0x20u;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
  {
    v2 = SmdGetObjPtr(0x31);
    v2->be_flag_4 &= ~2u;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
    {
      SmdGetObjPtr(0x30)->childParts_F4->ang_A0.z = flt_827C60;
      SceAtSetEnable(0x11u, 0);
      if ( !SceAtItemFlgCk_0(0x8Du) )
        SceExec(0x14u, r105_checkCesspit2, 0, 0, SCE_PRIO_2, 0);
    }
    else
    {
      SmdGetObjPtr(0x30)->childParts_F4->ang_A0.z = flt_87D154;
      SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r105_execOpenCover, 0, 1u);
      SceAtSetEnable(9u, 0);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
      {
        SceAtSetEnable(0x8Du, 1);
        SceAtSetEnable(0x8Du, 0);
        SceAtSetEnable(0x11u, 1);
        SceExec(0x14u, r105_checkCesspit1, 0, 0, SCE_PRIO_2, 0);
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
        SceExec(0x14u, r105_checkCesspit1, 0, 0, SCE_PRIO_2, 0);
      }
    }
  }
  else
  {
    SceExec(0x14u, r105_checkCloseCover, 0, 0, SCE_PRIO_2, 0);
    SceExec(0x14u, r105_checkCesspit0, 0, 0, SCE_PRIO_2, 0);
    SceAtSetEnable(0x11u, 0);
    SceAtSetEnable(0x8Du, 1);
  }
  SceSleep(1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    *(_WORD *)&v0->EventParameters_5C.buffer[0x1C] = 0x8A;
    v3 = SceAtPtr(0x9Bu);
    v4 = *(_DWORD **)&v3->EventParameters_5C.buffer[0xC];
    if ( v4 )
    {
      v5 = *(_DWORD **)&v0->EventParameters_5C.buffer[0xC];
      if ( v5 )
      {
        v4[0x25] = v5[0x25];
        v4[0x26] = v5[0x26];
        v4[0x27] = v5[0x27];
        v6 = *(_DWORD **)&v0->EventParameters_5C.buffer[0xC];
        v7 = *(_DWORD **)&v3->EventParameters_5C.buffer[0xC];
        v7[0x28] = v6[0x28];
        v7[0x29] = v6[0x29];
        v7[0x2A] = v6[0x2A];
        *(_DWORD *)(*(_DWORD *)&v0->EventParameters_5C.buffer[0xC] + 4) &= ~2u;
        *(_DWORD *)&v0->EventParameters_5C.buffer[0xC] = *(_DWORD *)&v3->EventParameters_5C.buffer[0xC];
      }
    }
  }
}
// 827C60: using guessed type float flt_827C60;
// 87D154: using guessed type float flt_87D154;

//======================================================================
// R105Main
// FO: 0x004CE630 | RVA: 0x004CF230 | VA: 0x008CF230 | address: VERIFIED
// 1.1.0 FO: 0x004CF8A0 | RVA: 0x004D04A0 | VA: 0x008D04A0 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R105Main()
{
  cEm *v0; // ecx
  cEm *ppEm; // [esp+0h] [ebp-4h] BYREF

  ppEm = v0;
  getRoomEtcDoor(1u, (cEmDoor **)&ppEm, 1);
  if ( (pG->Flags_ITEM_SET_0_528C[0] & ITF_R105_ITEM) != 0 && (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x40000000u;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0
      || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    {
      SceAtSetEnable(8u, 1);
      SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, r105_Event, 0, 1u);
      if ( ppEm )
        cEmDoor::setCloseLock((cEmDoor *)ppEm);
    }
  }
}
// 4D04A3: variable 'v0' is possibly undefined

//======================================================================
// r105_mark
// FO: 0x004CE710 | RVA: 0x004CF310 | VA: 0x008CF310 | address: VERIFIED
// 1.1.0 FO: 0x004CF980 | RVA: 0x004D0580 | VA: 0x008D0580 | code: same
// address taken by: R105Init
//======================================================================
void __noreturn r105_mark()
{
  R105_WORK_mb *v0; // eax

  v0 = g_R105_work;
  *(_WORD *)&g_R105_work->r_no_0 = 0;
  while ( 1 )
  {
    funcs_8D059A[v0->r_no_0]();
    SceSleep(1u);
    v0 = g_R105_work;
  }
}
// 4D0580: using guessed type void __noreturn r105_mark();
// 827C30: using guessed type int (*funcs_8D059A[4])();

//======================================================================
// R105Init
// FO: 0x004CE750 | RVA: 0x004CF350 | VA: 0x008CF350 | address: VERIFIED
// 1.1.0 FO: 0x004CF9C0 | RVA: 0x004D05C0 | VA: 0x008D05C0 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R105Init()
{
  cObjScr *ObjPtr; // eax
  cEm *ppEm; // [esp+0h] [ebp-Ch] BYREF
  cEmWindow *v2; // [esp+4h] [ebp-8h] BYREF
  cEmWindow *v3; // [esp+8h] [ebp-4h] BYREF

  g_R105_work = (R105_WORK_mb *)mem_calloc(0x418u, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r105s00_func", Evt_R105S00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r105s10_func", Evt_R105S10_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r105s99_func", Evt_R105S10_Func);
  SceSetItemEvent(0xA, 0x92, 6u, 8, r105_moveShelf, r105_movedShelf, (void *)0x92, 0);
  SceSetItemEvent(0xB, 0x93, 7u, 6, r105_moveShelf, r105_movedShelf, (void *)0x93, 0);
  SceSetItemEvent(0xD, 0x94, 8u, 9, r105_moveShelf, r105_movedShelf, (void *)0x94, 0);
  SceSetItemEvent(0xE, 0x88, 9u, 0xB, r105_moveShelf, r105_movedShelf, (void *)0x88, 0);
  SceSetItemEvent(0xF, 0x8B, 0xAu, 0xA, r105_moveShelf, r105_movedShelf, (void *)0x8B, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) == 0 )
    SceAtDataSet_exec(0x1Au, SCE_LEVEL_ANY, 0, r105_keyItem, 0, 1u);
  SceExec(0x14u, r105_bgmCheck_nullsub, 0, 0, SCE_PRIO_2, 0);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_ROOM0, &stru_72E740);
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R105_TO_R101_DOOR) != 0 )
    SmdSetTrans(0x23, 0);
  else
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r105_checkDoor, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    SmdSetTrans(0x20, 0);
    SmdSetTrans(0x21, 0);
    SmdSetTrans(0x22, 0);
    SmdSetTrans(0x32, 0);
    SceAtSetEnable(7u, 0);
    SceAtSetEnable(6u, 0);
  }
  else
  {
    r105_markMtxInit();
    SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r105_mark, 0, 1u);
    ObjPtr = SmdGetObjPtr(0x22);
    if ( ObjPtr )
      *(_WORD *)&ObjPtr->Shader_type_136 = 0x201;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    if ( getRoomEtcWindow(5u, &v2, 1) )
      cEmWindow::SetBreakModel(v2);
    SceAtSetEnable(0x17u, 1);
  }
  else
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
      EventMgr::EvtReadAram(&EvtMgr, "event/evd/r105s10.evd", 0, 0, EvtReadNoBlock, 0);
    SceAtSetEnable(0x17u, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    r105_EmSet();
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
      SceExec(0x14u, r105_openTerm, 0, 0, SCE_PRIO_2, 0);
  }
  else
  {
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r105s00.evd", 0x15u, 0, EvtReadNoBlock, 0);
  }
  if ( getRoomEtcWindow(5u, &v3, 1) )
  {
    cEmWindow::SetEnableDamage(v3, 0);
    cEmWindow::SetEnableFence(v3, 0, TargetAll);
  }
  SceAtSetEnable(8u, 0);
  if ( getRoomEtcDoor(1u, (cEmDoor **)&ppEm, 1) )
    ppEm->LightInfo_164.EnableMask_50 = 4;
  SceExec(0x14u, r105_initCesspit, 0, 0, SCE_PRIO_2, 0);
}
// 4D0580: using guessed type void __noreturn r105_mark();

//======================================================================
// dynInit_flt_87D150_plusPi_700A90
// FO: 0x006FFE90 | RVA: 0x00700A90 | VA: 0x00B00A90 | address: VERIFIED
// 1.1.0 FO: 0x007011E0 | RVA: 0x00701DE0 | VA: 0x00B01DE0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D150_plusPi_700A90()
{
  flt_87D150 = flt_827C48 + 3.141592741012573;
}
// 827C48: using guessed type float flt_827C48;
// 87D150: using guessed type float flt_87D150;

//======================================================================
// dynInit_flt_87D154_700AB0
// FO: 0x006FFEB0 | RVA: 0x00700AB0 | VA: 0x00B00AB0 | address: VERIFIED
// 1.1.0 FO: 0x00701200 | RVA: 0x00701E00 | VA: 0x00B01E00 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D154_700AB0()
{
  flt_87D154 = 0.0 - -0.6899999976158142;
}
// 87D154: using guessed type float flt_87D154;

