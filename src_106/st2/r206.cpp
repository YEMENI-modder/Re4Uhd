// Functions of src/st2/r206.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/st2/r206.cpp

//==============================================================================
// r206_checkDoorToR20c
// FO: 0x00479440 | RVA: 0x0047A040 | VA: 0x0087A040 | version: 1.0.6
// 1.1.0 code: src/st2/r206.cpp
//==============================================================================
void __cdecl r206_checkDoorToR20c(void)

{
  MessageControl::MesSet
            (&cMesCtrl,0x76,100,
             (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
             (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,1,0,0,4);
  return;
}

//==============================================================================
// r206_snipe
// FO: 0x00479C20 | RVA: 0x0047A820 | VA: 0x0087A820 | version: 1.0.6
// 1.1.0 code: src/st2/r206.cpp
//==============================================================================
void __cdecl r206_snipe(void)

{
  cEmWrap *this;
  cSubChar *pcVar1;
  bool bVar2;
  uint8_t uVar3;
  bool bVar4;
  cObjScr *pcVar5;
  cObjScr *pcVar6;
  cObjScr *pcVar7;
  ROOM_SAVE_DATA *pRVar8;
  cEmHit *this_00;
  R206_WORK_mb *pRVar9;
  uint32_t uVar10;
  uint uVar11;
  cObj00 *pcVar12;
  cEm *pEm;
  SCE_AT_DATA *pSVar13;
  uint32_t *puVar14;
  int iVar15;
  char cVar16;
  ushort in_FPUControlWord;
  float fVar17;
  uint16_t call_no;
  cEmHit *local_50;
  cEmHit *local_48;
  cEmHit *local_44;
  cEmBarred *local_38;
  undefined4 local_34;
  uint local_30;
  Vec local_2c [12];
  undefined4 local_20;
  undefined8 local_1c;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  pcVar5 = SmdGetObjPtr(0xc);
  pcVar6 = SmdGetObjPtr(0xd);
  pcVar7 = SmdGetObjPtr(0xe);
  local_48 = (cEmHit *)0x0;
  local_50 = (cEmHit *)0x0;
  local_44 = (cEmHit *)0x0;
  pG->Flags_SCENARIO_0_52CC = pG->Flags_SCENARIO_0_52CC | 0x80;
  pRVar8 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
  if ((pRVar8->save_flg_4 & 0x40000000) == 0) {
    puVar14 = pG->pCore_48;
    local_48 = SetEmHit(puVar14[8] + (int)puVar14,puVar14[9] + (int)puVar14,&stru_826B18,
                        &stru_87CE64,0);
    fVar17 = flt_826B14;
    pcVar5->be_flag_4 = pcVar5->be_flag_4 | 0x20;
    YarareInitCube((cEm *)local_48,0.0,flt_826B04,flt_826B08,flt_826B0C,flt_826B10,fVar17,0,1);
  }
  else {
    pcVar5->be_flag_4 = pcVar5->be_flag_4 & 0xfffffffd;
  }
  pRVar8 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
  if ((pRVar8->save_flg_4 & 0x20000000) == 0) {
    puVar14 = pG->pCore_48;
    local_50 = SetEmHit(puVar14[8] + (int)puVar14,puVar14[9] + (int)puVar14,&stru_826AF4,
                        &stru_87CE64,0);
    fVar17 = flt_826B14;
    pcVar6->be_flag_4 = pcVar6->be_flag_4 | 0x20;
    YarareInitCube((cEm *)local_50,0.0,flt_826B04,flt_826B08,flt_826B0C,flt_826B10,fVar17,0,1);
  }
  else {
    pcVar6->be_flag_4 = pcVar6->be_flag_4 & 0xfffffffd;
  }
  pRVar8 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
  if ((pRVar8->save_flg_4 & 0x10000000) == 0) {
    puVar14 = pG->pCore_48;
    local_44 = SetEmHit(puVar14[8] + (int)puVar14,puVar14[9] + (int)puVar14,&stru_826AE4,
                        &stru_87CE64,0);
    fVar17 = flt_826B14;
    pcVar7->be_flag_4 = pcVar7->be_flag_4 | 0x20;
    YarareInitCube((cEm *)local_44,0.0,flt_826B04,flt_826B08,flt_826B0C,flt_826B10,fVar17,0,1);
  }
  else {
    pcVar7->be_flag_4 = pcVar7->be_flag_4 & 0xfffffffd;
  }
  puVar14 = pG->pCore_48;
  this_00 = SetEmHit(puVar14[8] + (int)puVar14,puVar14[9] + (int)puVar14,&pSUB->pos_94,&stru_87CE64,
                     4);
  YarareInitCube((cEm *)this_00,0.0,flt_87CE5C,flt_87CE60,flt_826AD8,flt_826ADC,flt_826AE0,0,1);
  puVar14 = pG->pCore_48;
  local_38 = (cEmBarred *)
             SetEmHit(puVar14[8] + (int)puVar14,puVar14[9] + (int)puVar14,&pSUB->pos_94,&stru_87CE64
                      ,4);
  YarareInitCube((cEm *)local_38,0.0,flt_87CE54,flt_87CE58,flt_826ACC,flt_826AD0,flt_826AD4,0,1);
  SceSleep(1);
  pRVar8 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
  if ((pRVar8->save_flg_4 & 0x4000000) == 0) {
    pRVar8 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
    pRVar8->save_flg_4 = pRVar8->save_flg_4 | 0x4000000;
    EventMgr::EvtReadExec(&EvtMgr,"event/evd/r206s00.evd",0x11,0);
    EventMgr::EvtReadAram("event/evd/r206s10.evd",0x11,0,0,0);
    SceSetChapterEnd(8,0xffffffff);
  }
  r206_luis_set();
  SubCharCtrl(5,0);
  cModel::motionSet(pG->pRoom_40[0x20] + (int)pG->pRoom_40,0,0,5,0);
  (pSUB->m_DmgInfo_328).m_Timer_5 = 0x80;
  local_14 = 0;
  local_10 = 0;
  local_c = 0x44610000;
  cModel::setPos((cModel *)pSUB,(Vec *)&local_14);
  pRVar9 = g_R206_work;
  g_R206_work->field_B4 = 0xf0;
  while( true ) {
    puVar14 = &pRVar9->field_B4;
    *puVar14 = *puVar14 - 1;
    if (*puVar14 == 0) {
      fVar17 = fRand0_1();
      local_34 = CONCAT22(in_FPUControlWord,(undefined2)local_34);
      local_30 = in_FPUControlWord | 0xc00;
      local_1c = (longlong)ROUND(fVar17 * 60.0);
      g_R206_work->field_B4 = (uint32_t)local_1c + 0x3c;
      pRVar8 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
      pRVar9 = g_R206_work;
      if ((pRVar8->save_flg_4 & 0x2000000) != 0) {
        g_R206_work->field_C4 = g_R206_work->field_C4 + 1;
      }
      if (pRVar9->field_C4 < 9) {
        call_no = 6;
      }
      else {
        pRVar9->field_C4 = 0;
        call_no = 5;
      }
      uVar10 = SndCall(6,call_no,&pSUB->pos_94,0,0,(cModel *)0x0);
      g_R206_work->SndHandleId_B0 = uVar10;
    }
    pRVar8 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
    cVar16 = (pRVar8->save_flg_4 & 0x40000000) != 0;
    pRVar8 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
    if ((pRVar8->save_flg_4 & 0x20000000) != 0) {
      cVar16 = cVar16 + '\x01';
    }
    pRVar8 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
    if ((pRVar8->save_flg_4 & 0x10000000) != 0) {
      cVar16 = cVar16 + '\x01';
    }
    iVar15 = 0;
    local_30 = 0;
    pRVar8 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
    if ((pRVar8->save_flg_4 & 0x40000000) == 0) {
      uVar10 = cEmHit::ckStatus(local_48);
      if (uVar10 == 1) {
        pRVar8 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
        pRVar8->save_flg_4 = pRVar8->save_flg_4 | 0x40000000;
        EstSet_0(0,0xffffffff,&stru_826B18,&stru_87CE64,1,0,0,0,0,0);
        pcVar5->be_flag_4 = pcVar5->be_flag_4 & 0xfffffffd;
        if (g_R206_work->SndHandleId_B0 != 0) {
          SndStop(g_R206_work->SndHandleId_B0,0);
        }
        SndCall(6,4,&pcVar5->pos_94,0,0,(cModel *)0x0);
        if (cVar16 != '\x02') {
          SndCall(6,10,&pcVar5->pos_94,0,0,(cModel *)0x0);
        }
        g_R206_work->field_B4 = 0x5a;
        iVar15 = 1;
      }
    }
    else {
      local_30 = 1;
    }
    pRVar8 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
    if ((pRVar8->save_flg_4 & 0x20000000) == 0) {
      uVar10 = cEmHit::ckStatus(local_50);
      if (uVar10 == 1) {
        pRVar8 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
        pRVar8->save_flg_4 = pRVar8->save_flg_4 | 0x20000000;
        EstSet_0(0,0xffffffff,&stru_826AF4,&stru_87CE64,1,0,0,0,0,0);
        pcVar6->be_flag_4 = pcVar6->be_flag_4 & 0xfffffffd;
        if (g_R206_work->SndHandleId_B0 != 0) {
          SndStop(g_R206_work->SndHandleId_B0,0);
        }
        SndCall(6,4,&pcVar6->pos_94,0,0,(cModel *)0x0);
        if ((iVar15 == 0) && (cVar16 != '\x02')) {
          SndCall(6,10,&pcVar6->pos_94,0,0,(cModel *)0x0);
        }
        g_R206_work->field_B4 = 0x5a;
        iVar15 = iVar15 + 1;
      }
    }
    else {
      local_30 = local_30 + 1;
    }
    pRVar8 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
    if ((pRVar8->save_flg_4 & 0x10000000) == 0) {
      uVar10 = cEmHit::ckStatus(local_44);
      if (uVar10 == 1) {
        pRVar8 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
        pRVar8->save_flg_4 = pRVar8->save_flg_4 | 0x10000000;
        EstSet_0(0,0xffffffff,&stru_826AE4,&stru_87CE64,1,0,0,0,0,0);
        pcVar7->be_flag_4 = pcVar7->be_flag_4 & 0xfffffffd;
        if (g_R206_work->SndHandleId_B0 != 0) {
          SndStop(g_R206_work->SndHandleId_B0,0);
        }
        SndCall(6,4,&pcVar7->pos_94,0,0,(cModel *)0x0);
        if ((iVar15 == 0) && (cVar16 != '\x02')) {
          SndCall(6,10,&pcVar7->pos_94,0,0,(cModel *)0x0);
        }
        g_R206_work->field_B4 = 0x5a;
      }
    }
    else {
      local_30 = local_30 + 1;
    }
    pRVar8 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
    if (((pRVar8->save_flg_4 & 0x40000000) != 0) &&
       (pRVar8 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC),
       (pRVar8->save_flg_4 & 0x20000000) != 0)) {
      if (g_R206_work->motionCounter_B8 == 0) {
        cModel::motionSet(pG->pRoom_40[0x25] + (int)pG->pRoom_40,0,0,1,0);
        fVar17 = MotionGetMaxFrame(&pSUB->Motion_1D8);
        local_34 = CONCAT22(in_FPUControlWord,(undefined2)local_34);
        local_1c._0_4_ = (uint32_t)(longlong)ROUND(fVar17);
        g_R206_work->motionMaxFrame_BC = (uint32_t)local_1c;
        local_1c = CONCAT44(flt_826ADC * 0.85,(uint32_t)local_1c);
        YarareInitCube((cEm *)this_00,0.0,flt_87CE5C,flt_87CE60,flt_826AD8,flt_826ADC * 0.85,
                       flt_826AE0,0,1);
        local_1c = CONCAT44(flt_826AD0 * 0.7,(uint32_t)local_1c);
        YarareInitCube((cEm *)local_38,0.0,flt_87CE54,flt_87CE58,flt_826ACC,flt_826AD0 * 0.7,
                       flt_826AD4,0,1);
      }
      else if (g_R206_work->motionCounter_B8 == g_R206_work->motionMaxFrame_BC) {
        cModel::motionSet(pG->pRoom_40[0x26] + (int)pG->pRoom_40,0,0,5,0);
      }
      g_R206_work->motionCounter_B8 = g_R206_work->motionCounter_B8 + 1;
    }
    if ((pG->subCostume_4FCB != 2) &&
       ((((iVar15 = cDmgMgr::hitCheck(&DmgMgr,&pSUB->pos_94,local_2c), iVar15 == 1 || (iVar15 == 7))
         || (uVar10 = cEmHit::ckStatus(this_00), uVar10 == 1)) ||
        (uVar10 = cEmHit::ckStatus((cEmHit *)local_38), uVar10 == 1)))) {
      pG->subHpCur_4FB8 = -1;
      pRVar8 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
      if (((pRVar8->save_flg_4 & 0x40000000) == 0) ||
         (pRVar8 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC),
         (pRVar8->save_flg_4 & 0x20000000) == 0)) {
        puVar14 = pG->pRoom_40;
        uVar10 = puVar14[0x24];
      }
      else {
        puVar14 = pG->pRoom_40;
        uVar10 = puVar14[0x2e];
      }
      cModel::motionSet(uVar10 + (int)puVar14,0,0,1,0);
    }
    pcVar1 = pSUB;
    if ((pG->subHpCur_4FB8 != -1) && (2 < local_30)) break;
    SceSleep(1);
    pRVar9 = g_R206_work;
  }
  pSUB->r_no_0_FC = 0;
  pcVar1->r_no_1_FD = 0;
  pcVar1->r_no_2_FE = 0;
  pcVar1->r_no_3_FF = 0;
  SceSleep(1);
  EventMgr::EvtReadExec(&EvtMgr,"event/evd/r206s10.evd",0x11,0);
  local_30 = 0;
  local_34 = 0xff000000;
  FadeSet(2,0xff000000,0,0x1e,0,0x80000000);
  local_14 = 0;
  local_10 = 0;
  local_c = 0xc4d20000;
  cModel::setPos((cModel *)pSUB,(Vec *)&local_14);
  SceAtSetEnable(8,false);
  pRVar8 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
  pRVar8->save_flg_4 = pRVar8->save_flg_4 | 0x2000000;
  cDmgInfo::clear(&pSUB->m_DmgInfo_328);
  SubCharMoveTo(0.0,0.0,-2000.0,193.0,1);
  cEmWrap::setEm((cEmWrap *)g_R206_work,0x60,-1,true,'\x01',true);
  cEmWrap::setEm(&g_R206_work->emWrap_C,0x61,-1,true,'\x01',true);
  cEmWrap::setEm(&g_R206_work->emWrap_18,0x62,-1,true,'\x01',true);
  cEmWrap::setBeFlag((cEmWrap *)g_R206_work,0x10000,'\x01');
  cEmWrap::setBeFlag(&g_R206_work->emWrap_C,0x10000,'\x01');
  cEmWrap::setBeFlag(&g_R206_work->emWrap_18,0x10000,'\x01');
  SceAtDataSet_exec(5,0x14,0,r206_checkDoorToR20c,0,1);
  SceSleep(1);
  iVar15 = r206_chkAliveGanadeNum();
  while (iVar15 != 0) {
    SceSleep(1);
    iVar15 = r206_chkAliveGanadeNum();
  }
  if ((pG->Flags_ROOM_0_174[0] & 0x80000000) == 0) {
    pG->Flags_ROOM_0_174[0] = pG->Flags_ROOM_0_174[0] | 0x80000000;
  }
  SetSubAux(r206_funcAshley2,(void *)0x0);
  SceSleep(1);
  uVar11 = SubCharGetStatus();
  while ((uVar11 & 0x1000000) != 0) {
    SceSleep(1);
    uVar11 = SubCharGetStatus();
  }
  SubCharMoveTo(4316.0,0.0,-6652.0,193.0,1);
  uVar11 = SubCharGetStatus();
  while ((uVar11 & 0x800000) == 0) {
    SceSleep(1);
    uVar11 = SubCharGetStatus();
  }
  SubCharMoveTo(0.0,0.0,-2300.0,193.0,0);
  SubCharMoveTo(flt_826ABC,flt_826AC0,flt_826AC4,193.0,0);
  SceSleep(1);
  uVar11 = SubCharGetStatus();
  while ((uVar11 & 0x800000) == 0) {
    SceSleep(1);
    uVar11 = SubCharGetStatus();
  }
  SetSubAux(r206_funcAshley,(void *)0x0);
  (**(code **)(pSUB->setHead_0 + 0x14))(1);
  SceEventStart(true);
  pG->Flags_STOP_0_170 = pG->Flags_STOP_0_170 & 0xdfffffff;
  CameraControl::CutCall(&CamCtrl,3);
  bVar2 = CameraControl::IsMotionEnd(&CamCtrl);
  while (!bVar2) {
    SceSleep(1);
    bVar2 = CameraControl::IsMotionEnd(&CamCtrl);
  }
  SceSleep(0x32);
  SndCall(6,0xb,(Vec *)0x0,0,0,(cModel *)0x0);
  MessageControl::MesSet
            (&cMesCtrl,2,100,
             (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
             (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,0x2000052,0,0,4);
  SceSleep(10);
  SceSleep(0x37);
  CameraControl::Comeback(&CamCtrl,0);
  SceEventEnd(0);
  (**(code **)(pSUB->setHead_0 + 0x14))(0);
  this = &g_R206_work->emWrap_30;
  g_R206_work->field_C8 = 0;
  cEmWrap::setEm(this,100,-1,true,'\x01',true);
  cEmWrap::setEm(&g_R206_work->emWrap_3C,0x65,-1,true,'\x01',true);
  cEmWrap::setEm(&g_R206_work->emWrap_48,0x66,-1,true,'\x01',true);
  cEmWrap::setEm(&g_R206_work->emWrap_54,0x67,-1,true,'\x01',true);
  cEmWrap::setBeFlag(&g_R206_work->emWrap_30,0x10000,'\x01');
  cEmWrap::setBeFlag(&g_R206_work->emWrap_3C,0x10000,'\x01');
  cEmWrap::setBeFlag(&g_R206_work->emWrap_48,0x10000,'\x01');
  bVar2 = cEmWrap::isAlive(&g_R206_work->emWrap_54);
  if (bVar2) {
    local_20 = 0;
    local_1c = 0x43340000c0000000;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    puVar14 = pG->pRoom_40;
    pcVar12 = SetObj00((cModelData *)(puVar14[0x2f] + (int)puVar14),puVar14[0x30] + (int)puVar14,
                       (Vec *)&local_20,(Vec *)&local_14);
    g_R206_work->obj00Ptr_A8 = pcVar12;
    (**(code **)(pcVar12->setHead_0 + 0x14))(1);
    uVar10 = 2;
    pEm = cEmWrap::getPtr(&g_R206_work->emWrap_54);
    OyaSetObj00(g_R206_work->obj00Ptr_A8,pEm,uVar10);
    uVar3 = EspPullCoreKind();
    g_R206_work->espCoreKind_AC = uVar3;
    SceExec(0x14,r206_checkEmDead,0,0,2,0);
  }
  cEmWrap::setNoSuspend(&g_R206_work->emWrap_30,1);
  cEmWrap::setNoSuspend(&g_R206_work->emWrap_3C,1);
  cEmWrap::setNoSuspend(&g_R206_work->emWrap_54,1);
  iVar15 = getRoomEtcBarred(0x11,&local_38,1);
  if (iVar15 == 1) {
    (**(code **)(local_38->setHead_0 + 0x14))(1);
    cEmBarred::setOpen(local_38,0);
  }
  SceEventStart(true);
  CameraControl::CutCall(&CamCtrl,4);
  cEmWrap::setGoto(&g_R206_work->emWrap_54,(Vec *)(&tar_pos + g_R206_work->field_C8 * 3),1);
  iVar15 = cEmWrap::ckGoto(&g_R206_work->emWrap_54);
  while (iVar15 != 0) {
    SceSleep(1);
    iVar15 = cEmWrap::ckGoto(&g_R206_work->emWrap_54);
  }
  cEmWrap::setGoto(&g_R206_work->emWrap_54,(Vec *)(&tar_pos + g_R206_work->field_C8 * 3),8);
  cEmWrap::setGoto(&g_R206_work->emWrap_30,(Vec *)(&tar_pos + g_R206_work->field_C8 * 3),1);
  cEmWrap::setGoto(&g_R206_work->emWrap_3C,(Vec *)&DAT_00c23208,1);
  cEmWrap::setGoto(&g_R206_work->emWrap_48,(Vec *)&DAT_00c23208,1);
  cEmWrap::setFindPL(&g_R206_work->emWrap_3C);
  cEmWrap::setFindPL(&g_R206_work->emWrap_48);
  SceSleep(0x37);
  CameraControl::Comeback(&CamCtrl,0);
  SceEventEnd(0);
  cEmWrap::setNoSuspend(&g_R206_work->emWrap_30,0);
  cEmWrap::setNoSuspend(&g_R206_work->emWrap_3C,0);
  cEmWrap::setNoSuspend(&g_R206_work->emWrap_48,0);
  cEmWrap::setNoSuspend(&g_R206_work->emWrap_54,0);
  SceExec(0x14,chkReaderMove,0,0,2,0);
  SubCharMoveTo(4316.0,0.0,-6652.0,193.0,0);
  bVar2 = false;
  iVar15 = 1;
LAB_0087b9c4:
  while( true ) {
    if ((!bVar2) && (uVar10 = SubCharGetStatus(), (uVar10 & 0x800000) == 0)) {
      bVar2 = true;
      SubCharMoveTo(0.0,0.0,-2300.0,193.0,0);
    }
    bVar4 = cEmWrap::isActive(&g_R206_work->emWrap_54);
    if (!bVar4) goto LAB_0087bc01;
    uVar10 = SceCountEmAlive(0x10,0x20);
    if (uVar10 < 3) break;
LAB_0087bb6a:
    SceSleep(1);
  }
  cEmWrap::setGoto(&g_R206_work->emWrap_54,&pSUB->pos_94,8);
  if (iVar15 == 0) {
    cEmWrap::setEm((cEmWrap *)&g_R206_work->field_0x60,0x5a,-1,true,'\x01',true);
    cEmWrap::setEm((cEmWrap *)&g_R206_work->field_0x6c,0x5b,-1,true,'\x01',true);
    cEmWrap::setFindPL((cEmWrap *)&g_R206_work->field_0x60);
    cEmWrap::setFindPL((cEmWrap *)&g_R206_work->field_0x6c);
    cEmWrap::setBeFlag((cEmWrap *)&g_R206_work->field_0x60,0x10000,'\x01');
    cEmWrap::setBeFlag((cEmWrap *)&g_R206_work->field_0x6c,0x10000,'\x01');
    iVar15 = 1;
    SceSleep(1);
    goto LAB_0087b9c4;
  }
  if (iVar15 == 1) {
    cEmWrap::setEm(&g_R206_work->emWrap_78,0x5c,-1,true,'\x01',true);
    cEmWrap::setEm(&g_R206_work->emWrap_84,0x5d,-1,true,'\x01',true);
    cEmWrap::setFindPL(&g_R206_work->emWrap_78);
    cEmWrap::setFindPL(&g_R206_work->emWrap_84);
    cEmWrap::setBeFlag(&g_R206_work->emWrap_78,0x10000,'\x01');
    cEmWrap::setBeFlag(&g_R206_work->emWrap_84,0x10000,'\x01');
    iVar15 = 2;
    SceSleep(1);
    goto LAB_0087b9c4;
  }
  if (iVar15 != 2) {
    iVar15 = iVar15 + 1;
    goto LAB_0087bb6a;
  }
  cEmWrap::setEm(&g_R206_work->emWrap_90,0x5e,-1,true,'\x01',true);
  cEmWrap::setEm(&g_R206_work->emWrap_9C,0x5f,-1,true,'\x01',true);
  cEmWrap::setFindPL(&g_R206_work->emWrap_90);
  cEmWrap::setFindPL(&g_R206_work->emWrap_9C);
  cEmWrap::setBeFlag(&g_R206_work->emWrap_90,0x10000,'\x01');
  cEmWrap::setBeFlag(&g_R206_work->emWrap_9C,0x10000,'\x01');
LAB_0087bc01:
  while( true ) {
    if ((!bVar2) && (uVar10 = SubCharGetStatus(), (uVar10 & 0x800000) == 0)) {
      bVar2 = true;
      SubCharMoveTo(0.0,0.0,-2300.0,193.0,0);
    }
    uVar10 = SceCountEmAlive(0x10,0x20);
    if (uVar10 == 0) break;
    SceSleep(1);
  }
  pSVar13 = sceAtSetOtStart();
  pSVar13 = sceAtGetOtAddr(pSVar13);
  do {
    if (pSVar13 == (SCE_AT_DATA *)0x0) {
      pSVar13 = (SCE_AT_DATA *)0x0;
      thunk_FUN_00972cb0(0,0,"KEY ATARI NOT FOUND!!");
LAB_0087bca3:
      uVar11 = SubCharGetStatus();
      while ((uVar11 & 0x800000) == 0) {
        SceSleep(1);
        uVar11 = SubCharGetStatus();
      }
      SetSubAux(r206_funcAshley3,(void *)0x0);
      SceSleep(10);
      if (pSVar13 != (SCE_AT_DATA *)0x0) {
        SceAtSetEnable((uint)pSVar13->no_36,false);
      }
      SceSleep(0xf);
      SndCall(6,0xc,(Vec *)0x0,0,0,(cModel *)0x0);
      MessageControl::MesSet
                (&cMesCtrl,4,100,
                 (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
                 (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,0x2000052,0,0,4);
      uVar11 = SubCharGetStatus();
      while ((uVar11 & 0x1000000) != 0) {
        SceSleep(1);
        uVar11 = SubCharGetStatus();
      }
      SubCharMoveTo(5316.0,0.0,-18975.0,2.27,0);
      uVar11 = SubCharGetStatus();
      while ((uVar11 & 0x800000) == 0) {
        SceSleep(1);
        uVar11 = SubCharGetStatus();
      }
      (**(code **)(pSUB->setHead_0 + 0x14))(1);
      SceEventStart(false);
      local_14 = 0x45b12800;
      local_10 = 0;
      local_c = 0xc696d600;
      cModel::setPos((cModel *)pSUB,(Vec *)&local_14);
      if (pSUB != (cSubChar *)0x0) {
        pSUB->be_flag_4 = pSUB->be_flag_4 | 0x200000;
      }
      CameraControl::CutCall(&CamCtrl,3);
      bVar2 = CameraControl::IsMotionEnd(&CamCtrl);
      while (!bVar2) {
        SceSleep(1);
        bVar2 = CameraControl::IsMotionEnd(&CamCtrl);
      }
      SceSleep(1);
      SndCall(6,3,(Vec *)0x0,0,0,(cModel *)0x0);
      SceMesSet(5,2,1,100,
                (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
                (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D);
      if (pSUB != (cSubChar *)0x0) {
        cEmMgr::destroy(&EmMgr,(cEm *)pSUB);
        pG->Flags_STATUS_3_5028 = pG->Flags_STATUS_3_5028 & 0xfbffffff;
      }
      pG->Flags_SCENARIO_2_52D4[0] = pG->Flags_SCENARIO_2_52D4[0] | 0x8000000;
      PlSelect(1);
      SceAtExecute(0);
      pRVar8 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
      pRVar8->save_flg_4 = pRVar8->save_flg_4 | 0x80000000;
      SceEventEnd(0);
      FUN_00a6b8ea();
      return;
    }
    if ((pSVar13->id_35 == 3) && (*(short *)&pSVar13->field_0x78 == 0xa3)) {
      SubCharMoveTo(*(float *)&pSVar13->EventParameters_5C,*(float *)&pSVar13->unk_60,
                    (float)pSVar13->unk_64,193.0,0);
      goto LAB_0087bca3;
    }
    pSVar13 = sceAtGetOtAddr(pSVar13);
  } while( true );
}
