// Functions of src/st3/r330.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/st3/r330.cpp

//==============================================================================
// R330EventS00Main
// FO: 0x003F4460 | RVA: 0x003F5060 | VA: 0x007F5060 | version: 1.0.6
// 1.1.0 code: src/st3/r330.cpp
//==============================================================================
void __cdecl R330EventS00Main(void)

{
  bool bVar1;
  ROOM_SAVE_DATA *pRVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t evtReadFlag;
  cEmBarred *local_c;
  cEmBarred *local_8;
  
  pRVar2 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
  if ((pRVar2->save_flg_4 & 0x80000000) == 0) {
    bVar1 = CheckDoorJumpWithAshley();
    if (!bVar1) {
      MessageControl::MesSet
                (&cMesCtrl,0x76,100,
                 (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
                 (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,1,0,0,4);
      return;
    }
    pG->Flags_KEY_LOCK_3_52F8 = pG->Flags_KEY_LOCK_3_52F8 | 8;
    pRVar2 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
    pRVar2->save_flg_4 = pRVar2->save_flg_4 | 0x80000000;
    SceAtSetEnable(3,false);
    iVar3 = getRoomEtcBarred(10,&local_8,1);
    if (iVar3 != 0) {
      cEmBarred::setLockMode(local_8,0);
    }
    iVar3 = getRoomEtcBarred(0xb,&local_c,1);
    if (iVar3 != 0) {
      cEmBarred::setLockMode(local_c,0);
    }
    SceEventStart(false);
    SceSetEventCancel(true,R330EventS00End,(void *)0x0,-1,true);
    (**(code **)(pPL->setHead_0 + 4))(0);
    (**(code **)(pPL->setHead_0 + 0x14))(1);
    if (pSUB != (cSubChar *)0x0) {
      (**(code **)(pSUB->setHead_0 + 4))(0);
      (**(code **)(pSUB->setHead_0 + 0x14))(1);
    }
    CameraControl::CutCall(&CamCtrl,1);
    iVar3 = 0xf;
    do {
      SceSleep(1);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar3 = getRoomEtcBarred(10,&local_8,1);
    if (iVar3 != 0) {
      (**(code **)(local_8->setHead_0 + 0x14))(0);
    }
    iVar3 = getRoomEtcBarred(0xb,&local_c,1);
    if (iVar3 != 0) {
      (**(code **)(local_c->setHead_0 + 0x14))(0);
    }
    (**(code **)(pPL->setHead_0 + 8))(0);
    (**(code **)(pPL->setHead_0 + 0x14))(0);
    if (pSUB != (cSubChar *)0x0) {
      (**(code **)(pSUB->setHead_0 + 8))(0);
      (**(code **)(pSUB->setHead_0 + 0x14))(0);
    }
    CameraControl::Comeback(&CamCtrl,0);
    SceSetEventCancel(false,(void *)0x0,(void *)0x0,-1,true);
    evtReadFlag = 0;
    uVar4 = GetEmIdFromList(0xa0);
    EventMgr::EvtReadExec(&EvtMgr,"event/evd/r330s00.evd",(uint8_t)uVar4,evtReadFlag);
    SceSetEventCancel(false,(void *)0x0,(void *)0x0,-1,true);
    R330EventS00End();
  }
  return;
}
