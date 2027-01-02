// Functions of src/st1/r123.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/st1/r123.cpp

//==============================================================================
// R123Main
// FO: 0x00586F40 | RVA: 0x00587B40 | VA: 0x00987B40 | version: 1.0.6
// 1.1.0 code: src/st1/r123.cpp
//==============================================================================
void __cdecl R123Main(void)

{
  cDataUnit ***pppcVar1;
  uint32_t *puVar2;
  GLOBAL_WK *pGVar3;
  R123_WORK_mb *pRVar4;
  bool bVar5;
  ROOM_SAVE_DATA *pRVar6;
  char *pcVar7;
  cDataUnit *pcVar8;
  float fVar9;
  int iVar10;
  uint32_t uVar11;
  float local_10;
  
  if (g_R123_work->texRenderMgr_0->m_Be_flg_0 == 0) {
    r123_setTexRender();
  }
  pRVar6 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
  if (((pRVar6->save_flg_4 & 0x80000000) == 0) && (bVar5 = SceAtHitCheck(6), bVar5)) {
    pRVar6 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
    pRVar6->save_flg_4 = pRVar6->save_flg_4 | 0x80000000;
    pRVar4 = g_R123_work;
    if (g_R123_work->dataUnits_40 == (cDataUnit **)0x0) {
      pppcVar1 = &g_R123_work->dataUnits_40;
      pcVar7 = EventMgr::NameChange(&EvtMgr,off_82E0C0);
      pcVar8 = cDataCtrl::setData(&DC,pcVar7);
      *pppcVar1 = (cDataUnit **)pcVar8;
    }
    if (pRVar4->dataUnits_40 != (cDataUnit **)0x0) {
      cDataUnit::setCommand(2,0,0);
    }
    pRVar4 = g_R123_work;
    if (g_R123_work->unk_4C == 0) {
      puVar2 = &g_R123_work->unk_4C;
      pcVar7 = EventMgr::NameChange(&EvtMgr,off_82E0CC);
      pcVar8 = cDataCtrl::setData(&DC,pcVar7);
      *puVar2 = (uint32_t)pcVar8;
    }
    if (pRVar4->unk_4C != 0) {
      cDataUnit::setCommand(2,0,0);
    }
  }
  pRVar6 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
  if (((pRVar6->save_flg_4 & 0x40000000) == 0) &&
     ((bVar5 = SceAtHitCheck(7), bVar5 || (bVar5 = SceAtHitCheck(8), bVar5)))) {
    pRVar6 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
    pRVar6->save_flg_4 = pRVar6->save_flg_4 | 0x40000000;
  }
  pRVar6 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
  if (((((pRVar6->save_flg_4 & 0x80000) == 0) &&
       (pRVar6 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC),
       (pRVar6->save_flg_4 & 0x10000000) != 0)) && (bVar5 = SceAtHitCheck(0xd), !bVar5)) &&
     ((pG->Flags_STATUS_0_501C & 0x1000) == 0)) {
    pRVar6 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
    pRVar6->save_flg_4 = pRVar6->save_flg_4 | 0x80000;
    SndStrReq(1,4,4,0x78,0,0.0);
    SndStrReq(1,5,4,0x78,0,0.0);
    SndStrReq(1,6,4,0x78,0,0.0);
  }
  pRVar6 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
  pRVar4 = g_R123_work;
  pGVar3 = pG;
  if ((pRVar6->save_flg_4 & 0x200000) == 0) {
    if (g_R123_work->objPtr30MaxFrame_80 == 0.0) {
      if ((((pG->Flags_STATUS_2_5024 & 0x80000000) != 0) && ((Key.btn_trg_20 & 0x80) != 0)) &&
         ((g_R123_work->objSmdPtr_28[2] != 0 && (g_R123_work->objSmdPtr_28[3] != 0)))) {
        iVar10 = Flags_ROOM_CheckBit(0x41);
        puVar2 = pGVar3->pRoom_40;
        if (iVar10 == 0) {
          MotionSetCore(pRVar4->objSmdPtr_28[3],pRVar4->objSmdPtr_28[3] + 0x1d8,
                        puVar2[0x36] + (int)puVar2,0,10,5,0,0);
          uVar11 = SndCall(6,5,(Vec *)(g_R123_work->objSmdPtr_28[2] + 0x94),0,0,(cModel *)0x0);
          g_R123_work->SndHandleId_84 = uVar11;
          iVar10 = (0x147 - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
                   (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D;
          uVar11 = 0x33;
        }
        else {
          MotionSetCore(pRVar4->objSmdPtr_28[2],pRVar4->objSmdPtr_28[2] + 0x1d8,
                        puVar2[0x35] + (int)puVar2,0,10,5,0,0);
          uVar11 = SndCall(6,6,(Vec *)(g_R123_work->objSmdPtr_28[2] + 0x94),0,0,(cModel *)0x0);
          g_R123_work->SndHandleId_84 = uVar11;
          iVar10 = (0x147 - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
                   (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D;
          uVar11 = 0x34;
        }
        MessageControl::MesSet(&cMesCtrl,uVar11,100,iVar10,0x52,0,0,4);
        fVar9 = MotionGetMaxFrame((MOTION_INFO *)(g_R123_work->objSmdPtr_28[2] + 0x1d8));
        local_10 = (float)(longlong)ROUND(fVar9);
        g_R123_work->objPtr30MaxFrame_80 = local_10;
      }
    }
    else {
      fVar9 = (float)((int)g_R123_work->objPtr30MaxFrame_80 + -1);
      g_R123_work->objPtr30MaxFrame_80 = fVar9;
      if (fVar9 == 0.0) {
        MotionSetCore(pRVar4->objSmdPtr_28[2],pRVar4->objSmdPtr_28[2] + 0x1d8,
                      pG->pRoom_40[0x2b] + (int)pG->pRoom_40,0,10,5,0,0);
        MotionSetCore(g_R123_work->objSmdPtr_28[3],g_R123_work->objSmdPtr_28[3] + 0x1d8,
                      pG->pRoom_40[0x2c] + (int)pG->pRoom_40,0,10,5,0,0);
        return;
      }
    }
  }
  return;
}
