// st1/r12c.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 26 | FO 0x00598960 .. 0x00701BC0

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_7AD418 = { 1u, 1u, 44u, 1u, 47u, 1u, 46u, 1u, 45u, 1u, 32u, 1u, 32u, 1u, 43u, 1u, 47u }; // EXE VA 0x00BAC950 (1.1.0: 0x00BAD418) WEAK
int (*funcs_99CFAA[4])() = { &r12c_markInit_mb, &r12c_markMain_mb, &r12c_markOpen_mb, &r12c_markEnd_mb }; // weak | EXE VA 0x00C2AB50 (1.1.0: 0x00C2E3C0) VERIFIED
float flt_82E3D8 = 1.5707964; // weak | EXE VA 0x00C2AB68 (1.1.0: 0x00C2E3D8) VERIFIED
float flt_82E3DC = 0.017453292; // weak | EXE VA 0x00C2AB6C (1.1.0: 0x00C2E3DC) VERIFIED
float flt_82E3F0 = -0.72999996; // weak | EXE VA 0x00C2AB80 (1.1.0: 0x00C2E3F0) VERIFIED
R12C_WORK_mb *g_R12c_work; // EXE VA 0x01279EB0 (1.1.0: 0x0127D730) LIKELY
int dword_E7D734; // weak | EXE VA 0x01279EB4 (1.1.0: 0x0127D734) VERIFIED
float flt_E7D738; // weak | EXE VA 0x01279EB8 (1.1.0: 0x0127D738) VERIFIED
float flt_E7D73C; // weak | EXE VA 0x01279EBC (1.1.0: 0x0127D73C) VERIFIED

//======================================================================
// r12c_movedShelf_mb
// FO: 0x00598960 | RVA: 0x00599560 | VA: 0x00999560 | address: VERIFIED
// 1.1.0 FO: 0x00599D80 | RVA: 0x0059A980 | VA: 0x0099A980 | code: same
// address taken by: R12cInit
//======================================================================
void r12c_movedShelf_mb(int itemAtNo0)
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
// r12c_moveShelf_mb
// FO: 0x00598A20 | RVA: 0x00599620 | VA: 0x00999620 | address: VERIFIED
// 1.1.0 FO: 0x00599E40 | RVA: 0x0059AA40 | VA: 0x0099AA40 | code: same
// address taken by: R12cInit
//======================================================================
void r12c_moveShelf_mb(int itemAtNo0)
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
// r12c_keyItem_mb
// FO: 0x00598AE0 | RVA: 0x005996E0 | VA: 0x009996E0 | address: VERIFIED
// 1.1.0 FO: 0x00599F00 | RVA: 0x0059AB00 | VA: 0x0099AB00 | code: same
// address taken by: R12cInit
//======================================================================
void r12c_keyItem_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cModel *model;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000u;
    SceEventStart(1);
    model = SceAtItemModelPtr(0x8Eu);
    if ( model )
      model->setNoSuspend(model, 1);
    SceAtSetEnable(0x1Au, 0);
    CameraControl::CutCall(&CamCtrl, 0x10);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceAtSetEnable(0x8Eu, 1);
    SceAtExecute(0x8Eu);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
  }
}

//======================================================================
// r12c_markInit_mb
// FO: 0x00598BF0 | RVA: 0x005997F0 | VA: 0x009997F0 | address: VERIFIED
// 1.1.0 FO: 0x0059A010 | RVA: 0x0059AC10 | VA: 0x0099AC10 | code: same
// called by: nobody found
//======================================================================
void r12c_markInit_mb()
{
  R12C_WORK_mb *r12cWork;

  r12cWork = g_R12c_work;
  SceEventStart(0);
  *(uint16_t *)&r12cWork->field_8 = 0x100;
  CameraControl::CutCall(&CamCtrl, 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceMesSet(1u, 0x20u, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  *(uint16_t *)&g_R12c_work->r_no_0 = 1;
}

//======================================================================
// r12c_markEnd_mb
// FO: 0x00598C90 | RVA: 0x00599890 | VA: 0x00999890 | address: VERIFIED
// 1.1.0 FO: 0x0059A0B0 | RVA: 0x0059ACB0 | VA: 0x0099ACB0 | code: same
// called by: nobody found
//======================================================================
void r12c_markEnd_mb()
{
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// r12c_markDoorOpen
// FO: 0x00598CB0 | RVA: 0x005998B0 | VA: 0x009998B0 | address: VERIFIED
// 1.1.0 FO: 0x0059A0D0 | RVA: 0x0059ACD0 | VA: 0x0099ACD0 | code: same
// name: LIKELY (was noxref_59ACD0; copy of r105_markDoorOpen in st1/r105.cpp)
// called by: nobody found
//======================================================================
void r12c_markDoorOpen()
{
  SmdSetTrans(0x20, 0);
  SmdSetTrans(0x21, 0);
  SmdSetTrans(0x22, 0);
  SmdSetTrans(0x32, 0);
  SceAtSetEnable(7u, 0);
}

//======================================================================
// r12c_markMtxClean_mb
// FO: 0x00598CF0 | RVA: 0x005998F0 | VA: 0x009998F0 | address: VERIFIED
// 1.1.0 FO: 0x0059A110 | RVA: 0x0059AD10 | VA: 0x0099AD10 | code: same
// called by: r12c_markMain_mb
// call: __thiscall
//======================================================================
void r12c_markMtxClean_mb(float *this)
{
  double v1;
  double v2;
  double v3;
  double v4;
  double v5;
  double v6;
  double v7;
  double v8;
  double v9;
  double v10;
  double v11;
  double v12;
  double v13;
  double v14;
  double v15;
  double v16;
  double v17;
  double v18;
  double v19;
  double v20;
  double v21;
  double v22;
  double v23;
  double v24;
  double v25;
  double v26;
  double v27;
  double v28;
  double v29;
  double v30;
  double v31;
  double v32;
  double v33;
  double v34;
  double v35;
  double v36;
  double v37;
  double v38;
  double v39;
  double v40;
  double v41;
  double v42;
  double v43;
  double v44;
  double v45;
  double v46;
  double v47;
  double v48;
  double v49;
  double v50;
  double v51;
  double v52;
  double v53;
  double v54;
  double v55;
  double v56;
  double v57;
  double v58;
  double v59;
  double v60;
  double v61;
  double v62;
  double v63;
  double v64;
  double v65;
  double v66;
  double v67;
  double v68;
  double v69;
  double v70;
  double v71;
  double v72;
  double v73;
  double v74;
  double v75;
  double v76;
  double v77;
  double v78;
  double v79;
  double v80;
  double v81;
  double v82;
  double v83;
  double v84;
  double v85;
  double v86;
  double v87;
  double v88;
  double v89;
  double v90;
  double v91;
  double v92;
  double v93;
  double v94;
  double v95;
  double v96;
  double v97;
  double v98;
  double v99;
  double v100;
  double v101;
  double v102;
  double v103;
  double v104;
  double v105;
  double v106;
  double v107;
  double v108;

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
// r12c_markMtxCopy
// FO: 0x00598FA0 | RVA: 0x00599BA0 | VA: 0x00999BA0 | address: VERIFIED
// 1.1.0 FO: 0x0059A3C0 | RVA: 0x0059AFC0 | VA: 0x0099AFC0 | code: same
// name: LIKELY (was noxref_59AFC0; identical copy in st1/r105.cpp)
// called by: nobody found
// call: float *__usercall r12c_markMtxCopy@<eax>(float *result@<eax>, float *a2@<ecx>)
//======================================================================
float *r12c_markMtxCopy(float *result, float *a2)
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
// R12cEventS10_mb
// FO: 0x00598FF0 | RVA: 0x00599BF0 | VA: 0x00999BF0 | address: VERIFIED
// 1.1.0 FO: 0x0059A410 | RVA: 0x0059B010 | VA: 0x0099B010 | code: same
// address taken by: R12cInit
//======================================================================
void R12cEventS10_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  Vec ang;
  Vec pos;

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(1u);
  SceEventStart(0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  pG->Flags_ROOM_0_174[0] &= ~0x8000000u;
  SndRoomStrStop(0);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r105s10.evd", 0, 0);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceAtSetEnable(8u, 0);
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
// r12c_checkDoor_mb
// FO: 0x00599140 | RVA: 0x00599D40 | VA: 0x00999D40 | address: VERIFIED
// 1.1.0 FO: 0x0059A560 | RVA: 0x0059B160 | VA: 0x0099B160 | code: same
// address taken by: R12cInit
//======================================================================
void r12c_checkDoor_mb()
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
// Evt_R12cS00_Func
// FO: 0x00599210 | RVA: 0x00599E10 | VA: 0x00999E10 | address: VERIFIED
// 1.1.0 FO: 0x0059A630 | RVA: 0x0059B230 | VA: 0x0099B230 | code: same
// address taken by: R12cInit
//======================================================================
void Evt_R12cS00_Func(Event *pEvent)
{
  Event *event;
  uint32_t FuncType;
  uint32_t v3;
  cModelInfo *ModelInfoAddr;

  event = pEvent;
  FuncType = pEvent->FuncType_F0;
  if ( FuncType )
  {
    v3 = FuncType - 1;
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
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0) )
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
            Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0);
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
// Evt_R12cS10_Func
// FO: 0x00599350 | RVA: 0x00599F50 | VA: 0x00999F50 | address: VERIFIED
// 1.1.0 FO: 0x0059A770 | RVA: 0x0059B370 | VA: 0x0099B370 | code: same
// address taken by: R12cInit
//======================================================================
void Evt_R12cS10_Func(Event *pEvent)
{
  Event *event;
  float NowFrame;
  int NowCut;
  int NowCut2;
  int *p_ChangeNowCut;
  int *p_ChangeNowCut2;
  cEmWindow *NowFrame_98_low;
  cEmWindow *ppEm;

  event = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    NowFrame = pEvent->NowFrame_98;
    if ( pEvent->NowCut_A0 )
    {
      NowFrame_98_low = (cEmWindow *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&NowFrame_98_low, 0)
        && Event::GetMod(event, (uint32_t *)&pEvent, "pl0200", 0, 0) )
      {
        ModelInfoSetTrans((cModel *)pEvent, 5u, 1);
      }
    }
    else
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( NowFrame >= 3.0 && !dword_E7D734 )
      {
        FadeSet_0(1, 0x14u, 0);
        dword_E7D734 = 1;
      }
      NowFrame_98_low = (cEmWindow *)LODWORD(event->NowFrame_98);
      if ( FixedFrame::operator==((float *)&NowFrame_98_low, 0xF)
        && Event::GetMod(event, (uint32_t *)&pEvent, "pl0200", 0, 0) )
      {
        ModelInfoSetTrans((cModel *)pEvent, 5u, 0);
      }
    }
    NowCut = event->NowCut_A0;
    if ( NowCut )
    {
      if ( NowCut == 0x14 )
      {
        NowFrame_98_low = (cEmWindow *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&NowFrame_98_low, 2) )
        {
          if ( getRoomEtcWindow(5u, &NowFrame_98_low, 1) )
            cEmWindow::SetBreakModel(NowFrame_98_low);
        }
      }
    }
    else
    {
      NowFrame_98_low = (cEmWindow *)LODWORD(event->NowFrame_98);
      if ( FixedFrame::operator==((float *)&NowFrame_98_low, 0) )
      {
        setRoomEtcDisp(1u, 0, 1);
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm2500", 0, 0) )
          pEvent->be_flag_4 |= 0x10u;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0200", 0, 0) )
          pEvent[2].ChangeNowCut_10C |= 0x40u;
      }
    }
    if ( (uint32_t)(event->NowCut_A0 - 0x13) > 1 )
    {
      NowFrame_98_low = (cEmWindow *)LODWORD(event->NowFrame_98);
      if ( FixedFrame::operator==((float *)&NowFrame_98_low, 0)
        && Event::GetMod(event, (uint32_t *)&pEvent, "pl0200", 0, 0) )
      {
        pEvent[2].ChangeNowCut_10C &= ~0x40u;
      }
    }
    else
    {
      NowFrame_98_low = (cEmWindow *)LODWORD(event->NowFrame_98);
      if ( FixedFrame::operator==((float *)&NowFrame_98_low, 0)
        && Event::GetMod(event, (uint32_t *)&pEvent, "pl0200", 0, 0) )
      {
        pEvent[2].ChangeNowCut_10C |= 0x40u;
      }
    }
    NowCut2 = event->NowCut_A0;
    if ( NowCut2 == 0xE || NowCut2 == 0x13 )
    {
      NowFrame_98_low = (cEmWindow *)LODWORD(event->NowFrame_98);
      if ( FixedFrame::operator==((float *)&NowFrame_98_low, 0) )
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
      NowFrame_98_low = (cEmWindow *)LODWORD(event->NowFrame_98);
      if ( FixedFrame::operator==((float *)&NowFrame_98_low, 0) )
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
      NowFrame_98_low = (cEmWindow *)LODWORD(event->NowFrame_98);
      if ( FixedFrame::operator==((float *)&NowFrame_98_low, 0) )
      {
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl8200", 0, 0) )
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
// r12c_execOpenCover_mb
// FO: 0x00599770 | RVA: 0x0059A370 | VA: 0x0099A370 | address: VERIFIED
// 1.1.0 FO: 0x0059AB90 | RVA: 0x0059B790 | VA: 0x0099B790 | code: same
// address taken by: r12c_checkCesspit0_mb, r12c_initCesspit_mb
//======================================================================
void r12c_execOpenCover_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  double z;
  bool flag;
  bool flag2;
  double v6;
  double ang_z;
  bool flag3;
  bool flag4;
  float v10;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  ObjPtr = SmdGetObjPtr(0x30);
  scrObj = ObjPtr;
  if ( ObjPtr )
  {
    SndCall(6u, 0x5Fu, &ObjPtr->pos_94, 0, 0, 0);
    v10 = flt_82E3DC * 4.0;
    scrObj->childParts_F4->ang_A0.z = scrObj->childParts_F4->ang_A0.z - v10;
    z = scrObj->childParts_F4->ang_A0.z;
    flag = flt_82E3F0 < z;
    flag2 = flt_82E3F0 == z;
    v6 = flt_82E3F0;
    if ( flag || flag2 )
    {
      do
      {
        SceSleep(1u);
        scrObj->childParts_F4->ang_A0.z = scrObj->childParts_F4->ang_A0.z - v10;
        ang_z = scrObj->childParts_F4->ang_A0.z;
        flag3 = flt_82E3F0 < ang_z;
        flag4 = flt_82E3F0 == ang_z;
        v6 = flt_82E3F0;
      }
      while ( flag3 || flag4 );
    }
    scrObj->childParts_F4->ang_A0.z = v6;
    SceAtSetEnable(9u, 1);
  }
}

//======================================================================
// r12c_checkCloseCover_mb
// FO: 0x005998A0 | RVA: 0x0059A4A0 | VA: 0x0099A4A0 | address: VERIFIED
// 1.1.0 FO: 0x0059ACC0 | RVA: 0x0059B8C0 | VA: 0x0099B8C0 | code: same
// address taken by: r12c_initCesspit_mb
//======================================================================
void r12c_checkCloseCover_mb()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cEmHit *emHit;
  ROOM_SAVE_DATA *RoomSavePtr;
  double v5;
  double v6;
  ROOM_SAVE_DATA *roomSave;
  float v8;
  cEmHit *emHit2;
  float v10;

  ObjPtr = SmdGetObjPtr(0x31);
  scrObj = SmdGetObjPtr(0x30);
  scrObj2 = scrObj;
  if ( ObjPtr )
  {
    if ( scrObj )
    {
      ObjPtr->be_flag_4 |= 0x20u;
      scrObj->be_flag_4 |= 0x20u;
      emHit = SetEmHit(
             (uint32_t)pG->pCore_48 + pG->pCore_48[8],
             (uint32_t)pG->pCore_48 + pG->pCore_48[9],
             &ObjPtr->pos_94,
             &ObjPtr->ang_A0,
             0);
      emHit2 = emHit;
      if ( emHit )
      {
        YarareInitCube(emHit, 0.0, 0.0, 50.0, 100.0, 2000.0, 100.0, 0, 1u);
        while ( cEmHit::ckStatus(emHit2) != 1 )
          SceSleep(1u);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        SndCall(6u, 0x5Du, &ObjPtr->pos_94, 0, 0, 0);
        ObjPtr->be_flag_4 &= ~2u;
        SceAtSetEnable(0x11u, 1);
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x8000000u;
        v8 = flt_82E3DC;
        scrObj2->childParts_F4->ang_A0.z = scrObj2->childParts_F4->ang_A0.z + 0.0;
        v5 = flt_E7D73C;
        if ( flt_E7D73C >= (double)scrObj2->childParts_F4->ang_A0.z )
        {
          v6 = 0.0f;
          do
          {
            v10 = v6 + v8;
            SceSleep(1u);
            v6 = v10;
            scrObj2->childParts_F4->ang_A0.z = scrObj2->childParts_F4->ang_A0.z + v10;
          }
          while ( flt_E7D73C >= (double)scrObj2->childParts_F4->ang_A0.z );
          v5 = flt_E7D73C;
        }
        scrObj2->childParts_F4->ang_A0.z = v5;
        SndCall(6u, 0x5Eu, &scrObj2->pos_94, 0, 0, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        roomSave->save_flg_4[0] |= 0x8000000u;
        scrObj2->childParts_F4->ang_A0.z = scrObj2->childParts_F4->ang_A0.z - flt_82E3DC * 4.0;
        SceSleep(1u);
        scrObj2->childParts_F4->ang_A0.z = scrObj2->childParts_F4->ang_A0.z - flt_82E3DC * 1.5;
        SceSleep(1u);
        scrObj2->childParts_F4->ang_A0.z = flt_82E3DC * 1.5 + scrObj2->childParts_F4->ang_A0.z;
        SceSleep(1u);
        scrObj2->childParts_F4->ang_A0.z = flt_82E3DC * 4.0 + scrObj2->childParts_F4->ang_A0.z;
        SceSleep(1u);
      }
    }
  }
}

//======================================================================
// r12c_checkCesspit2_mb
// FO: 0x00599C20 | RVA: 0x0059A820 | VA: 0x0099A820 | address: VERIFIED
// 1.1.0 FO: 0x0059B040 | RVA: 0x0059BC40 | VA: 0x0099BC40 | code: same
// called by: r12c_checkCesspit1_mb
// address taken by: r12c_initCesspit_mb
//======================================================================
void r12c_checkCesspit2_mb()
{
  SCE_AT_DATA *atData;
  ROOM_SAVE_DATA *RoomSavePtr;
  SCE_AT_DATA *atData2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;

  atData = SceAtPtr(0x8Du);
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0
       || !SceAtItemFindFlgCk(0x8Du) )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x4000000u;
  *(uint16_t *)&atData->EventParameters_5C.buffer[0x1C] = 0x8A;
  atData2 = SceAtPtr(0x9Bu);
  v3 = *(uint32_t **)&atData2->EventParameters_5C.buffer[0xC];
  if ( v3 )
  {
    v4 = *(uint32_t **)&atData->EventParameters_5C.buffer[0xC];
    if ( v4 )
    {
      v3[0x25] = v4[0x25];
      v3[0x26] = v4[0x26];
      v3[0x27] = v4[0x27];
      v5 = *(uint32_t **)&atData->EventParameters_5C.buffer[0xC];
      v6 = *(uint32_t **)&atData2->EventParameters_5C.buffer[0xC];
      v6[0x28] = v5[0x28];
      v6[0x29] = v5[0x29];
      v6[0x2A] = v5[0x2A];
      *(uint32_t *)(*(uint32_t *)&atData->EventParameters_5C.buffer[0xC] + 4) &= ~2u;
      *(uint32_t *)&atData->EventParameters_5C.buffer[0xC] = *(uint32_t *)&atData2->EventParameters_5C.buffer[0xC];
    }
  }
}

//======================================================================
// r12c_markOpenCk_mb
// FO: 0x00599D50 | RVA: 0x0059A950 | VA: 0x0099A950 | address: VERIFIED
// 1.1.0 FO: 0x0059B170 | RVA: 0x0059BD70 | VA: 0x0099BD70 | code: same
// called by: r12c_markMain_mb
//======================================================================
bool r12c_markOpenCk_mb()
{
  R12C_WORK_mb *r12cWork;
  float *v1;
  double v2;
  double z;
  double y;
  double v5;
  double x;
  double v7;
  double v8;
  double v9;
  double v10;
  double v11;
  double x2;
  double y2;
  double v14;
  double v15;
  double z2;
  double v17;
  double v19;
  double v20;
  Vec src;
  Vec dst;
  Vec vec2;
  float m[12];

  r12cWork = g_R12c_work;
  src.x = 1.0;
  src.y = 0.0;
  src.z = 0.0;
  dst.x = 0.0;
  dst.z = 0.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  dst.y = 1.0;
  vec2.z = 1.0;
  PSMTXIdentity((float (*)[4])m);
  v1 = (*r12cWork->mat_14)[0];
  if ( v1 )
  {
    m[0] = v1[3];
    m[1] = v1[4];
    m[2] = v1[5];
    m[4] = v1[7];
    m[5] = v1[8];
    m[6] = v1[9];
    m[8] = v1[0xB];
    m[9] = v1[0xC];
    m[0xA] = v1[0xD];
  }
  PSMTXMultVec((const float (*)[4])m, &src, &src);
  PSMTXMultVec((const float (*)[4])m, &dst, &dst);
  PSMTXMultVec((const float (*)[4])m, &vec2, &vec2);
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
    if ( dst.z < 0.5 && vec2.x < 0.5 && vec2.y < 0.5 && vec2.z > 0.5 )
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
  x2 = x;
  y2 = y;
  v14 = x2;
  if ( y2 >= v2 )
    return 0;
  v15 = v5;
  z2 = z;
  v17 = v15;
  if ( z2 >= v2 )
    return 0;
  if ( v14 < v2 )
  {
    if ( v17 > v2 )
      return v2 > dst.z && v2 > vec2.x && v2 > vec2.y && vec2.z < -0.5;
    return 0;
  }
  return 0;
}

//======================================================================
// r12c_markOpen_mb
// FO: 0x0059A050 | RVA: 0x0059AC50 | VA: 0x0099AC50 | address: VERIFIED
// 1.1.0 FO: 0x0059B470 | RVA: 0x0059C070 | VA: 0x0099C070 | code: same
// called by: nobody found
//======================================================================
void r12c_markOpen_mb()
{
  R12C_WORK_mb *r12cWork;
  cObjScr *ObjPtr;
  int i;
  float *v3;
  void (*v4)(void);
  ROOM_SAVE_DATA *RoomSavePtr;
  R12C_WORK_mb *r12cWork2;
  uint32_t v7[4];

  r12cWork = g_R12c_work;
  ObjPtr = SmdGetObjPtr(0x20);
  v7[0] = ObjPtr;
  v7[1] = SmdGetObjPtr(0x21);
  v7[2] = SmdGetObjPtr(0x22);
  v7[3] = SmdGetObjPtr(0x32);
  if ( g_R12c_work->r_no_1 )
  {
    if ( g_R12c_work->r_no_1 == 1 )
    {
      for ( i = 0; i < 4; ++i )
      {
        v3 = (float *)v7[i];
        if ( v3 )
        {
          v4 = *(void (**)(void))(*(uint32_t *)v3 + 0xC);
          v3[0x25] = v3[0x25] - 22.22222137451172;
          v4();
        }
      }
      if ( (Key.btn_trg_20.lo & 0x20000000) != 0 )
      {
        CameraControl::Comeback(&CamCtrl, 0);
        SndStop(g_R12c_work->SndHandleId_4, 0);
        r12cWork->timer_10 = 0x5A;
        SubScreenWait(0x14);
      }
      if ( ++r12cWork->timer_10 > 0x5A )
      {
        SmdSetTrans(0x20, 0);
        SmdSetTrans(0x21, 0);
        SmdSetTrans(0x22, 0);
        SmdSetTrans(0x32, 0);
        SceAtSetEnable(7u, 0);
        SceAtSetEnable(6u, 0);
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x80000000;
        ++g_R12c_work->r_no_1;
      }
    }
    else if ( g_R12c_work->r_no_1 == 2 )
    {
      while ( !CameraControl::IsMotionEnd(&CamCtrl) )
        SceSleep(1u);
      *(uint16_t *)&g_R12c_work->r_no_0 = 3;
    }
  }
  else
  {
    CameraControl::CutCall(&CamCtrl, 5);
    if ( ObjPtr )
      g_R12c_work->SndHandleId_4 = SndCall(6u, 3u, &ObjPtr->pos_94, 0, 0, 0);
    SmdSetTrans(0x22, 0);
    r12cWork2 = g_R12c_work;
    r12cWork->timer_10 = 0;
    ++r12cWork2->r_no_1;
  }
}

//======================================================================
// r12c_markMtxInit_mb
// FO: 0x0059A280 | RVA: 0x0059AE80 | VA: 0x0099AE80 | address: VERIFIED
// 1.1.0 FO: 0x0059B6A0 | RVA: 0x0059C2A0 | VA: 0x0099C2A0 | code: same
// called by: R12cInit
//======================================================================
int r12c_markMtxInit_mb()
{
  uint8_t *v0;
  float *v1;
  cModel *model;
  float *l_mat;
  int result;
  cModel *model2;
  int result2;
  uint8_t *v7;
  float m[3][4];

  v0 = &g_R12c_work->field_8;
  v7 = &g_R12c_work->field_8;
  *((uint32_t *)v0 + 3) = SmdGetObjPtr(0x21);
  *((uint32_t *)v0 + 0x10) = SmdGetObjPtr(0x22);
  *((uint32_t *)v0 + 0xD3) = 1;
  result2 = 0;
  v1 = (float *)(v0 + 0x18);
  do
  {
    model = (cModel *)*((uint32_t *)v1 + 0xFFFFFFFD);
    model2 = model;
    if ( model )
    {
      PSMTXIdentity((float (*)[4])(v1 + 0xFFFFFFFE));
      PSMTXRotRad(m, 0x79, 1.5707964);
      PSMTXConcat(m, (const float (*)[4])(v1 + 0xFFFFFFFE), (float (*)[4])(v1 + 0xFFFFFFFE));
      PSMTXRotRad(m, 0x78, -1.5707964);
      PSMTXConcat(m, (const float (*)[4])(v1 + 0xFFFFFFFE), (float (*)[4])(v1 + 0xFFFFFFFE));
      model->l_mat_3C[0][0] = v1[-2];
      l_mat = model->l_mat_3C[0];
      l_mat[1] = v1[-1];
      l_mat[2] = *v1;
      l_mat[4] = v1[2];
      l_mat[5] = v1[3];
      l_mat[6] = v1[4];
      l_mat[8] = v1[6];
      l_mat[9] = v1[7];
      l_mat[0xA] = v1[8];
      qmemcpy(model2->mat_C, l_mat, sizeof(model2->mat_C));
      if ( model2->childParts_F4 )
      {
        cModel::partsMatCalc(model2);
        cModel::partsWorldCalc(model2);
      }
      v0 = v7;
    }
    result = result2 + 1;
    v1 += 0xD;
    result2 = result;
  }
  while ( result < *((uint32_t *)v0 + 0xD3) );
  return result;
}

//======================================================================
// r12c_checkCesspit1_mb
// FO: 0x0059A400 | RVA: 0x0059B000 | VA: 0x0099B000 | address: VERIFIED
// 1.1.0 FO: 0x0059B820 | RVA: 0x0059C420 | VA: 0x0099C420 | code: same
// called by: r12c_checkCesspit0_mb
// address taken by: r12c_initCesspit_mb
//======================================================================
void r12c_checkCesspit1_mb()
{
  SCE_AT_DATA *atData;
  DWORD flagsRoom;
  cEmItem *emItem;
  int v3;

  atData = SceAtPtr(0x8Du);
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
      goto LABEL_13;
    flagsRoom = pG->Flags_ROOM_0_174[0];
    if ( (flagsRoom & 0x4000000) != 0 )
    {
      if ( (flagsRoom & 0x2000000) == 0 && SceAtItemFlgCk_0(0x8Du) )
      {
        SceAtSetEnable(0xCu, 1);
        pG->Flags_ROOM_0_174[0] |= 0x2000000u;
      }
LABEL_13:
      SceSleep(1u);
    }
    else
    {
      emItem = *(cEmItem **)&SceAtPtr(0x8Du)->EventParameters_5C.buffer[0xC];
      if ( emItem )
      {
        if ( cEmItem::ckStatus(emItem) == 3 )
          SceAtSetEnable(0xCu, 0);
      }
      if ( !SceAtItemFindFlgCk(0x8Du) )
        goto LABEL_13;
      SceAtSetEnable(0xCu, 0);
      pG->Flags_ROOM_0_174[0] |= 0x4000000u;
      SceSleep(1u);
    }
  }
  atData->EventParameters_5C.buffer[0x3C] = 0x5A;
  SceAtSetEnable(0x11u, 0);
  SceAtSetEnable(0xCu, 0);
  if ( SceAtItemFlgCk_0(0x8Du) )
    SceExit();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    v3 = *(uint32_t *)&atData->EventParameters_5C.buffer[0xC];
    atData->EventParameters_5C.buffer[0x28] |= 0x10u;
    *(float *)(v3 + 0x98) = *(float *)(v3 + 0x98) + 10.0;
    SceAtSetEnable(0x8Du, 1);
  }
  r12c_checkCesspit2_mb();
}

//======================================================================
// r12c_markMain_mb
// FO: 0x0059A5F0 | RVA: 0x0059B1F0 | VA: 0x0099B1F0 | address: VERIFIED
// 1.1.0 FO: 0x0059BA10 | RVA: 0x0059C610 | VA: 0x0099C610 | code: same
// called by: nobody found
//======================================================================
void r12c_markMain_mb()
{
  uint8_t *v0;
  const float *v1;
  int v2;
  int v3;
  float *v4;
  int v5;
  int8_t Selection;
  int v7;
  char axis;
  float rad;
  int v10;
  float rad2;
  float v12;
  float rad3;
  float v14;
  uint8_t *v15;
  float m[4][4];
  float ab_16;
  float ab_20;
  float ab_24;
  float ab_32;
  float ab_36;
  float ab_40;

  v0 = &g_R12c_work->field_8;
  if ( g_R12c_work->r_no_1 )
  {
    if ( g_R12c_work->r_no_1 == 1 )
    {
      g_R12c_work->field_C += 4;
      if ( *((int *)v0 + 1) >= 0x5A )
        *((uint32_t *)v0 + 1) = 0x5A;
      PSMTXIdentity(m);
      switch ( v0[1] )
      {
        case 1:
          rad2 = (double)*((int *)v0 + 1) * 0.01745329238474369;
          PSMTXRotRad(m, 0x78, rad2);
          break;
        case 2:
          v12 = (double)-*((uint32_t *)v0 + 1) * 0.01745329238474369;
          rad = v12;
          axis = 0x78;
          goto LABEL_10;
        case 3:
          rad3 = (double)-*((uint32_t *)v0 + 1) * 0.01745329238474369;
          PSMTXRotRad(m, 0x79, rad3);
          break;
        case 4:
          v14 = (double)*((int *)v0 + 1) * 0.01745329238474369;
          rad = v14;
          axis = 0x79;
LABEL_10:
          PSMTXRotRad(m, axis, rad);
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
          v2 = *((uint32_t *)v1 + 0xFFFFFFFF);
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
            if ( *(uint32_t *)(v2 + 0xF4) )
            {
              cModel::partsMatCalc((cModel *)v2);
              cModel::partsWorldCalc((cModel *)v2);
            }
          }
          v1 = (const float *)(v15 + 0x34);
          ++v10;
          v15 += 0x34;
        }
        while ( v10 < *((uint32_t *)v0 + 0xD3) );
      }
      if ( *((int *)v0 + 1) >= 0x5A )
      {
        v3 = *((uint32_t *)v0 + 3);
        if ( v3 )
        {
          r12c_markMtxClean_mb((float *)(v3 + 0x3C));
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
        if ( r12c_markOpenCk_mb() )
        {
          v5 = *((uint32_t *)v0 + 3);
          if ( v5 )
            SndCall(6u, 5u, (Vec *)(v5 + 0x94), 0, 0, 0);
          SceMesSet(
            3u,
            0x20u,
            1,
            0x64,
            0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
          *(uint16_t *)&g_R12c_work->r_no_0 = 2;
        }
        else
        {
          g_R12c_work->r_no_1 = 0;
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
        g_R12c_work->msg_sel_9,
        0x64,
        0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    else
      SceMesSet(
        2u,
        0x220u,
        g_R12c_work->msg_sel_9,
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
        *(uint16_t *)&g_R12c_work->r_no_0 = 3;
        break;
      case 1:
      case 2:
      case 3:
      case 4:
        *((uint32_t *)v0 + 1) = 0;
        v7 = *((uint32_t *)v0 + 3);
        if ( v7 )
          SndCall(6u, 4u, (Vec *)(v7 + 0x94), 0, 0, 0);
        g_R12c_work->r_no_1 = 1;
        break;
      default:
        return;
    }
  }
}
// 59C7B3: variable 'v4' is possibly undefined

//======================================================================
// r12c_checkCesspit0_mb
// FO: 0x0059AA20 | RVA: 0x0059B620 | VA: 0x0099B620 | address: VERIFIED
// 1.1.0 FO: 0x0059BE40 | RVA: 0x0059CA40 | VA: 0x0099CA40 | code: same
// address taken by: r12c_initCesspit_mb
//======================================================================
void r12c_checkCesspit0_mb()
{
  SCE_AT_DATA *atData;
  ROOM_SAVE_DATA *RoomSavePtr;
  SCE_AT_DATA *atData2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;

  atData = SceAtPtr(0x8Du);
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0
      && SceAtItemFindFlgCk(0x8Du) )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x4000000u;
      *(uint16_t *)&atData->EventParameters_5C.buffer[0x1C] = 0x8A;
      atData2 = SceAtPtr(0x9Bu);
      v3 = *(uint32_t **)&atData2->EventParameters_5C.buffer[0xC];
      if ( v3 )
      {
        v4 = *(uint32_t **)&atData->EventParameters_5C.buffer[0xC];
        if ( v4 )
        {
          v3[0x25] = v4[0x25];
          v3[0x26] = v4[0x26];
          v3[0x27] = v4[0x27];
          v5 = *(uint32_t **)&atData->EventParameters_5C.buffer[0xC];
          v6 = *(uint32_t **)&atData2->EventParameters_5C.buffer[0xC];
          v6[0x28] = v5[0x28];
          v6[0x29] = v5[0x29];
          v6[0x2A] = v5[0x2A];
          *(uint32_t *)(*(uint32_t *)&atData->EventParameters_5C.buffer[0xC] + 4) &= ~2u;
          *(uint32_t *)&atData->EventParameters_5C.buffer[0xC] = *(uint32_t *)&atData2->EventParameters_5C.buffer[0xC];
        }
      }
    }
    SceSleep(1u);
  }
  atData->EventParameters_5C.buffer[0x3C] = 0x5B;
  SceAtSetEnable(0x11u, 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
    SceAtSetEnable(0x8Du, 0);
  SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r12c_execOpenCover_mb, 0, 1u);
  SceAtSetEnable(9u, 0);
  r12c_checkCesspit1_mb();
}

//======================================================================
// r12c_initCesspit_mb
// FO: 0x0059AC10 | RVA: 0x0059B810 | VA: 0x0099B810 | address: VERIFIED
// 1.1.0 FO: 0x0059C030 | RVA: 0x0059CC30 | VA: 0x0099CC30 | code: same
// address taken by: R12cInit
//======================================================================
void r12c_initCesspit_mb()
{
  SCE_AT_DATA *atData;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  SCE_AT_DATA *atData2;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;

  atData = SceAtPtr(0x8Du);
  SceAtSetEnable(0x9Bu, 1);
  ObjPtr = SmdGetObjPtr(0x30);
  if ( ObjPtr )
    ObjPtr->be_flag_4 |= 0x20u;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
  {
    scrObj = SmdGetObjPtr(0x31);
    if ( scrObj )
      scrObj->be_flag_4 &= ~2u;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
    {
      scrObj3 = SmdGetObjPtr(0x30);
      if ( scrObj3 )
        scrObj3->childParts_F4->ang_A0.z = flt_82E3F0;
      SceAtSetEnable(0x11u, 0);
      if ( !SceAtItemFlgCk_0(0x8Du) )
        SceExec(0x14u, r12c_checkCesspit2_mb, 0, 0, SCE_PRIO_2, 0);
    }
    else
    {
      scrObj2 = SmdGetObjPtr(0x30);
      if ( scrObj2 )
        scrObj2->childParts_F4->ang_A0.z = flt_E7D73C;
      SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r12c_execOpenCover_mb, 0, 1u);
      SceAtSetEnable(9u, 0);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
      {
        SceAtSetEnable(0x8Du, 1);
        SceAtSetEnable(0x8Du, 0);
        SceAtSetEnable(0x11u, 1);
        SceExec(0x14u, r12c_checkCesspit1_mb, 0, 0, SCE_PRIO_2, 0);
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
        SceExec(0x14u, r12c_checkCesspit1_mb, 0, 0, SCE_PRIO_2, 0);
      }
    }
  }
  else
  {
    SceExec(0x14u, r12c_checkCloseCover_mb, 0, 0, SCE_PRIO_2, 0);
    SceExec(0x14u, r12c_checkCesspit0_mb, 0, 0, SCE_PRIO_2, 0);
    SceAtSetEnable(0x11u, 0);
    SceAtSetEnable(0x8Du, 1);
  }
  SceSleep(1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    *(uint16_t *)&atData->EventParameters_5C.buffer[0x1C] = 0x8A;
    atData2 = SceAtPtr(0x9Bu);
    v6 = *(uint32_t **)&atData2->EventParameters_5C.buffer[0xC];
    if ( v6 )
    {
      v7 = *(uint32_t **)&atData->EventParameters_5C.buffer[0xC];
      if ( v7 )
      {
        v6[0x25] = v7[0x25];
        v6[0x26] = v7[0x26];
        v6[0x27] = v7[0x27];
        v8 = *(uint32_t **)&atData->EventParameters_5C.buffer[0xC];
        v9 = *(uint32_t **)&atData2->EventParameters_5C.buffer[0xC];
        v9[0x28] = v8[0x28];
        v9[0x29] = v8[0x29];
        v9[0x2A] = v8[0x2A];
        *(uint32_t *)(*(uint32_t *)&atData->EventParameters_5C.buffer[0xC] + 4) &= ~2u;
        *(uint32_t *)&atData->EventParameters_5C.buffer[0xC] = *(uint32_t *)&atData2->EventParameters_5C.buffer[0xC];
      }
    }
  }
}

//======================================================================
// r12c_mark_mb
// FO: 0x0059AF70 | RVA: 0x0059BB70 | VA: 0x0099BB70 | address: VERIFIED
// 1.1.0 FO: 0x0059C390 | RVA: 0x0059CF90 | VA: 0x0099CF90 | code: same
// address taken by: R12cInit
//======================================================================
void r12c_mark_mb()
{
  R12C_WORK_mb *r12cWork;

  r12cWork = g_R12c_work;
  *(uint16_t *)&g_R12c_work->r_no_0 = 0;
  while ( 1 )
  {
    funcs_99CFAA[r12cWork->r_no_0]();
    SceSleep(1u);
    r12cWork = g_R12c_work;
  }
}

//======================================================================
// R12cInit
// FO: 0x0059AFB0 | RVA: 0x0059BBB0 | VA: 0x0099BBB0 | address: VERIFIED
// 1.1.0 FO: 0x0059C3D0 | RVA: 0x0059CFD0 | VA: 0x0099CFD0 | code: same
// address taken by: prologSt1
//======================================================================
void R12cInit()
{
  cObjScr *ObjPtr;
  cEm *ppEm;
  cEmWindow *emWindow;

  dword_E7D734 = 0;
  g_R12c_work = (R12C_WORK_mb *)mem_calloc(0x418u, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r105s00_func", Evt_R12cS00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r105s10_func", Evt_R12cS10_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r105s99_func", Evt_R12cS10_Func);
  SceSetItemEvent(0xA, 0x92, 6u, 8, r12c_moveShelf_mb, r12c_movedShelf_mb, (void *)0x92, 0);
  SceSetItemEvent(0xB, 0x93, 7u, 6, r12c_moveShelf_mb, r12c_movedShelf_mb, (void *)0x93, 0);
  SceSetItemEvent(0xD, 0x94, 8u, 9, r12c_moveShelf_mb, r12c_movedShelf_mb, (void *)0x94, 0);
  SceSetItemEvent(0xE, 0x88, 9u, 0xB, r12c_moveShelf_mb, r12c_movedShelf_mb, (void *)0x88, 0);
  SceSetItemEvent(0xF, 0x8B, 0xAu, 0xA, r12c_moveShelf_mb, r12c_movedShelf_mb, (void *)0x8B, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) == 0 )
    SceAtDataSet_exec(0x1Au, SCE_LEVEL_ANY, 0, r12c_keyItem_mb, 0, 1u);
  SceExec(0x14u, r12c_bgmCheck_mb_nullsub, 0, 0, SCE_PRIO_2, 0);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_ROOM0, &stru_7AD418);
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R105_TO_R101_DOOR) != 0 )
    SmdSetTrans(0x23, 0);
  else
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r12c_checkDoor_mb, 0, 1u);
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
    r12c_markMtxInit_mb();
    SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r12c_mark_mb, 0, 1u);
    ObjPtr = SmdGetObjPtr(0x22);
    if ( ObjPtr )
      *(uint16_t *)&ObjPtr->Shader_type_136 = 0x201;
  }
  SceAtSetEnable(0x17u, 0);
  SceExec(0x14u, R12cEventS10_mb, 0, 0, SCE_PRIO_2, 0);
  if ( getRoomEtcWindow(5u, &emWindow, 1) )
  {
    cEmWindow::SetEnableDamage(emWindow, 0);
    cEmWindow::SetEnableFence(emWindow, 0, TargetAll);
  }
  SceAtSetEnable(8u, 0);
  if ( getRoomEtcDoor(1u, (cEmDoor **)&ppEm, 1) )
    ppEm->LightInfo_164.EnableMask_50 = 4;
  SceExec(0x14u, r12c_initCesspit_mb, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// dynInit_flt_E7D738_plusPi_7027A0
// FO: 0x00701BA0 | RVA: 0x007027A0 | VA: 0x00B027A0 | address: VERIFIED
// 1.1.0 FO: 0x00702EF0 | RVA: 0x00703AF0 | VA: 0x00B03AF0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D738_plusPi_7027A0()
{
  flt_E7D738 = flt_82E3D8 + 3.141592741012573;
}

//======================================================================
// dynInit_flt_E7D73C_7027C0
// FO: 0x00701BC0 | RVA: 0x007027C0 | VA: 0x00B027C0 | address: VERIFIED
// 1.1.0 FO: 0x00702F10 | RVA: 0x00703B10 | VA: 0x00B03B10 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D73C_7027C0()
{
  flt_E7D73C = 0.0 - -0.6899999976158142;
}

