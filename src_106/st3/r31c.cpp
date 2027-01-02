// Functions of src/st3/r31c.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/st3/r31c.cpp

//==============================================================================
// r31c_TalktoKrauserEndProc
// FO: 0x0040E690 | RVA: 0x0040F290 | VA: 0x0080F290 | version: 1.0.6
// 1.1.0 code: src/st3/r31c.cpp
//==============================================================================
void __cdecl r31c_TalktoKrauserEndProc(int a1)

{
  char cVar1;
  cEm *pcVar2;
  int iVar3;
  
  pcVar2 = cEmWrap::getPtr(&g_R31C_work->EmWrap_2B0);
  if ((pG->Flags_ROOM_0_174[0] & 0x80000000) != 0) {
    SndStop(g_R31C_work->SndHandleId_598,0);
    iVar3 = 0;
    do {
      MessageControl::Delete(&cMesCtrl,iVar3);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x10);
  }
  (**(code **)(pPL->setHead_0 + 0x14))(0);
  cEmWrap::setNoSuspend(&g_R31C_work->EmWrap_2B0,0);
  CameraControl::Comeback(&CamCtrl,0);
  SceEventEnd(0);
  if (a1 == 0) {
    (**(code **)(pcVar2->setHead_0 + 0x44))();
    if ((pSys->language_8 == 0) && ((pG->Flags_ROOM_0_174[0] & 0x8000000) != 0)) {
      MessageControl::MesSet
                (&cMesCtrl,0xb,100,
                 (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
                 (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,0x1000052,0,0,4);
      SceSleep(0x1e);
      iVar3 = 0;
      do {
        MessageControl::Delete(&cMesCtrl,iVar3);
        iVar3 = iVar3 + 1;
      } while (iVar3 < 0x10);
      return;
    }
  }
  else {
    (**(code **)(pcVar2->setHead_0 + 0x50))();
    cVar1 = cEmWrap::setEm(g_R31C_work->EmWrap_4DC + 5,0x16,7,false,'\x01',false);
    if (cVar1 != '\0') {
      cEmWrap::setFlag(g_R31C_work->EmWrap_4DC + 5,1);
    }
    cVar1 = cEmWrap::setEm(g_R31C_work->EmWrap_4DC + 6,0x22,7,false,'\x01',false);
    if (cVar1 != '\0') {
      cEmWrap::setFlag(g_R31C_work->EmWrap_4DC + 6,1);
    }
  }
  return;
}

//==============================================================================
// r31c_TalktoKrauser
// FO: 0x0040F6F0 | RVA: 0x004102F0 | VA: 0x008102F0 | version: 1.0.6
// 1.1.0 code: src/st3/r31c.cpp
//==============================================================================
void __cdecl r31c_TalktoKrauser(void *a1)

{
  float fVar1;
  bool bVar2;
  cPlayer *pcVar3;
  bool bVar4;
  bool bVar5;
  cEm *this;
  code *pcVar6;
  uint32_t uVar7;
  int iVar8;
  int local_24;
  float local_1c;
  undefined4 local_14;
  undefined1 *local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  this = cEmWrap::getPtr(&g_R31C_work->EmWrap_2B0);
  local_1c = 0.0;
  local_24 = 0;
  bVar5 = false;
  bVar2 = true;
  SceSleep(5);
  SceEventStart(false);
  (**(code **)(pPL->setHead_0 + 0x14))(1);
  cEmWrap::setNoSuspend(&g_R31C_work->EmWrap_2B0,1);
  if (a1 == (void *)0x0) {
    pG->Flags_ROOM_0_174[0] = pG->Flags_ROOM_0_174[0] | 0x40;
    local_14 = 0x46e45e00;
    local_10 = (undefined1 *)0x46068400;
    local_c = 0xc6297000;
    cModel::setPos((cModel *)this,(Vec *)&local_14);
    pcVar3 = pPL;
    local_14 = 0x47094100;
    local_10 = (undefined1 *)0x45a28000;
    local_c = 0xc64a9400;
    cModel::setPos((cModel *)pPL,(Vec *)&local_14);
    local_14 = 0;
    local_10 = (undefined1 *)0xbfa00000;
    local_c = 0;
    cModel::setAng((cModel *)pcVar3,(Vec *)&local_14);
    pcVar6 = *(code **)(this->setHead_0 + 0x40);
  }
  else {
    pG->Flags_ROOM_0_174[0] = pG->Flags_ROOM_0_174[0] | 0x20;
    local_14 = 0xc433c000;
    local_10 = (undefined1 *)0x45006000;
    local_c = 0xc59cf000;
    cModel::setPos((cModel *)this,(Vec *)&local_14);
    local_14 = 0;
    local_10 = (undefined1 *)0xbff851ec;
    local_c = 0;
    cModel::setAng((cModel *)this,(Vec *)&local_14);
    pcVar3 = pPL;
    local_14 = 0xc5a55000;
    local_10 = (undefined1 *)0xc5480000;
    local_c = 0xc5f6f800;
    cModel::setPos((cModel *)pPL,(Vec *)&local_14);
    local_14 = 0;
    local_10 = &DAT_3f970a3d;
    local_c = 0;
    cModel::setAng((cModel *)pcVar3,(Vec *)&local_14);
    pcVar6 = *(code **)(this->setHead_0 + 0x4c);
  }
  (*pcVar6)();
  uVar7 = RoomSeCall((ushort)(a1 != (void *)0x0) * 2 + 0x16,(Vec *)0x0,0,0,(cModel *)0x0);
  g_R31C_work->SndHandleId_598 = uVar7;
  MessageControl::MesSet
            (&cMesCtrl,(-(uint)(a1 != (void *)0x0) & 3) + 5,100,
             (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
             (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,0x1000052,0,0,4);
  CameraControl::CutCall(&CamCtrl,(-(a1 != (void *)0x0) & 3U) + 10);
  do {
    if (local_24 == 0) {
      bVar4 = local_1c < 30.0;
      local_1c = pG->deltaTime_70 + local_1c;
      if (bVar4) goto LAB_0081060e;
      bVar5 = true;
      local_1c = 0.0;
      iVar8 = 0;
      do {
        MessageControl::Delete(&cMesCtrl,iVar8);
        iVar8 = iVar8 + 1;
      } while (iVar8 < 0x10);
      pG->Flags_ROOM_0_174[0] = pG->Flags_ROOM_0_174[0] & 0xf7ffffff;
      local_24 = 1;
LAB_00810614:
      cActionButton::setWii(0x36,5,r31c_TalkToKrauserActBtnSet,0,6,1,0xe,1,0);
      pG->Flags_STOP_0_170 = pG->Flags_STOP_0_170 & 0xfffffeff;
    }
    else if (local_24 == 1) {
      if ((pG->Flags_ROOM_0_174[0] & 0x8000000) != 0) {
        bVar5 = false;
      }
      bVar4 = SndEndCheck_0(g_R31C_work->SndHandleId_598);
      if ((bVar4) && (bVar4 = CameraControl::IsMotionEnd(&CamCtrl), bVar4)) {
        local_24 = 2;
        local_1c = 0.0;
      }
LAB_0081060e:
      if (bVar5) goto LAB_00810614;
    }
    else {
      if ((local_24 != 2) ||
         ((fVar1 = pG->deltaTime_70 + local_1c, local_1c < 30.0 &&
          (local_1c = fVar1, (pG->Flags_ROOM_0_174[0] & 0x8000000) == 0)))) goto LAB_0081060e;
      bVar5 = false;
      bVar2 = false;
      local_1c = fVar1;
    }
    SceSleep(1);
    if (!bVar2) {
      if ((pG->Flags_ROOM_0_174[0] & 0x8000000) == 0) {
        r31c_TalktoKrauserEndProc((int)a1);
        SceExit();
      }
      uVar7 = RoomSeCall((a1 != (void *)0x0) + 0x1b,(Vec *)0x0,0,0,(cModel *)0x0);
      g_R31C_work->SndHandleId_598 = uVar7;
      MessageControl::MesSet
                (&cMesCtrl,(-(uint)(a1 != (void *)0x0) & 3) + 6,100,
                 (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
                 (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,0x1000052,0,0,4);
      CameraControl::CutCall(&CamCtrl,(-(a1 != (void *)0x0) & 3U) + 0xb);
      SceSleep(1);
      bVar5 = SndEndCheck_0(g_R31C_work->SndHandleId_598);
      while (!bVar5) {
        SceSleep(1);
        bVar5 = SndEndCheck_0(g_R31C_work->SndHandleId_598);
      }
      iVar8 = 0;
      do {
        MessageControl::Delete(&cMesCtrl,iVar8);
        iVar8 = iVar8 + 1;
      } while (iVar8 < 0x10);
      bVar5 = CameraControl::IsMotionEnd(&CamCtrl);
      while (!bVar5) {
        SceSleep(1);
        bVar5 = CameraControl::IsMotionEnd(&CamCtrl);
      }
      uVar7 = RoomSeCall((ushort)(a1 != (void *)0x0) * 2 + 0x17,(Vec *)0x0,0,0,(cModel *)0x0);
      g_R31C_work->SndHandleId_598 = uVar7;
      MessageControl::MesSet
                (&cMesCtrl,(-(uint)(a1 != (void *)0x0) & 3) + 7,100,
                 (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
                 (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,0x1000052,0,0,4);
      CameraControl::CutCall(&CamCtrl,(-(a1 != (void *)0x0) & 3U) + 0xc);
      SceSleep(1);
      bVar5 = SndEndCheck_0(g_R31C_work->SndHandleId_598);
      while (!bVar5) {
        SceSleep(1);
        bVar5 = SndEndCheck_0(g_R31C_work->SndHandleId_598);
      }
      iVar8 = 0;
      do {
        MessageControl::Delete(&cMesCtrl,iVar8);
        iVar8 = iVar8 + 1;
      } while (iVar8 < 0x10);
      bVar5 = CameraControl::IsMotionEnd(&CamCtrl);
      while (!bVar5) {
        SceSleep(1);
        bVar5 = CameraControl::IsMotionEnd(&CamCtrl);
      }
      SceSetEventCancel(false,(void *)0x0,(void *)0x0,-1,true);
      r31c_TalktoKrauserEndProc((int)a1);
      FUN_00a6b8ea();
      return;
    }
  } while( true );
}
