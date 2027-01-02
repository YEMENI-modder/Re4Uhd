// Functions of src/st1/r100.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/st1/r100.cpp

//==============================================================================
// R100Main
// FO: 0x004DB420 | RVA: 0x004DC020 | VA: 0x008DC020 | version: 1.0.6
// 1.1.0 code: src/st1/r100.cpp
//==============================================================================
void __cdecl R100Main(void)

{
  float *this;
  uint32_t *puVar1;
  GLOBAL_WK *pGVar2;
  R100_WORK_mb *pRVar3;
  bool bVar4;
  ROOM_SAVE_DATA *pRVar5;
  undefined4 uVar6;
  int iVar7;
  uint32_t uVar8;
  float fVar9;
  undefined4 local_10;
  
  if (g_R100_work->texRenderMng_0->m_Be_flg_0 == 0) {
    r100_setTexRender();
  }
  pRVar5 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
  if (((pRVar5->save_flg_4 & 0x80000000) == 0) && (bVar4 = SceAtHitCheck(6), bVar4)) {
    pRVar5 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
    pRVar5->save_flg_4 = pRVar5->save_flg_4 | 0x80000000;
  }
  pRVar5 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
  if (((pRVar5->save_flg_4 & 0x40000000) == 0) &&
     ((bVar4 = SceAtHitCheck(7), bVar4 || (bVar4 = SceAtHitCheck(8), bVar4)))) {
    pRVar5 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
    pRVar5->save_flg_4 = pRVar5->save_flg_4 | 0x40000000;
  }
  pRVar5 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
  if (((((pRVar5->save_flg_4 & 0x80000) == 0) &&
       (pRVar5 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC),
       (pRVar5->save_flg_4 & 0x10000000) != 0)) && (bVar4 = SceAtHitCheck(0xd), !bVar4)) &&
     ((pG->Flags_STATUS_0_501C & 0x1000) == 0)) {
    pRVar5 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
    pRVar5->save_flg_4 = pRVar5->save_flg_4 | 0x80000;
    SndStrReq(1,4,4,0x78,0,0.0);
    SndStrReq(1,5,4,0x78,0,0.0);
    SndStrReq(1,6,4,0x78,0,0.0);
  }
  pRVar5 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
  pRVar3 = g_R100_work;
  pGVar2 = pG;
  if ((pRVar5->save_flg_4 & 0x200000) == 0) {
    this = &g_R100_work->objPtr30MaxFrame_80;
    if (g_R100_work->objPtr30MaxFrame_80 <= 0.0) {
      if ((((pG->Flags_STATUS_2_5024 & 0x80000000) != 0) && ((Key.btn_trg_20 & 0x80) != 0)) &&
         ((g_R100_work->objPtr_30 != (cModel *)0x0 && (g_R100_work->objPtr_34 != (cModel *)0x0)))) {
        iVar7 = Flags_ROOM_CheckBit(0x41);
        puVar1 = pGVar2->pRoom_40;
        if (iVar7 == 0) {
          MotionSetCore(pRVar3->objPtr_34,&pRVar3->objPtr_34->Motion_1D8,puVar1[0x36] + (int)puVar1,
                        0,10,5,0,0);
          uVar8 = SndCall(6,5,&g_R100_work->objPtr_30->pos_94,0,0,(cModel *)0x0);
          g_R100_work->SndHandleId_84 = uVar8;
          iVar7 = (0x147 - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
                  (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D;
          uVar8 = 0x33;
        }
        else {
          MotionSetCore(pRVar3->objPtr_30,&pRVar3->objPtr_30->Motion_1D8,puVar1[0x35] + (int)puVar1,
                        0,10,5,0,0);
          uVar8 = SndCall(6,6,&g_R100_work->objPtr_30->pos_94,0,0,(cModel *)0x0);
          g_R100_work->SndHandleId_84 = uVar8;
          iVar7 = (0x147 - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
                  (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D;
          uVar8 = 0x34;
        }
        MessageControl::MesSet(&cMesCtrl,uVar8,100,iVar7,0x52,0,0,4);
        fVar9 = MotionGetMaxFrame(&g_R100_work->objPtr_30->Motion_1D8);
        local_10 = (undefined4)(longlong)ROUND(fVar9);
        thunk_FUN_004269e0(local_10);
      }
    }
    else {
      *this = *this - pG->deltaTime_70;
      uVar6 = BOOL___thiscall_FixedFrame::operator___float__this__int_a2_
                        ((BOOL___thiscall_FixedFrame *)this,0);
      if ((char)uVar6 != '\0') {
        MotionSetCore(pRVar3->objPtr_30,&pRVar3->objPtr_30->Motion_1D8,
                      pG->pRoom_40[0x2b] + (int)pG->pRoom_40,0,10,5,0,0);
        MotionSetCore(g_R100_work->objPtr_34,&g_R100_work->objPtr_34->Motion_1D8,
                      pG->pRoom_40[0x2c] + (int)pG->pRoom_40,0,10,5,0,0);
        return;
      }
    }
  }
  return;
}
