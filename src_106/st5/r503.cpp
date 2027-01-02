// Functions of src/st5/r503.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/st5/r503.cpp

//==============================================================================
// r503_LightMechanismMove
// FO: 0x003A3EC0 | RVA: 0x003A4AC0 | VA: 0x007A4AC0 | version: 1.0.6
// 1.1.0 code: src/st5/r503.cpp
//==============================================================================
void __cdecl r503_LightMechanismMove(void)

{
  cEsp *pcVar1;
  R503_WORK_mb *pRVar2;
  int8_t iVar3;
  bool bVar4;
  ROOM_SAVE_DATA *pRVar5;
  uint32_t uVar6;
  cObjScr *pcVar7;
  char cVar8;
  uint8_t uVar9;
  int iVar10;
  undefined1 auStackY_ac8 [2576];
  float local_60;
  char local_5a;
  uint8_t local_59;
  float local_58 [3];
  undefined1 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  undefined1 *local_2c;
  undefined1 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  undefined1 *local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  local_58[0] = 0.0;
  local_58[1] = 1.0;
  local_48 = 0x15161817;
  local_44 = 0x22232421;
  local_58[2] = 2.0;
  local_40 = 0x1e1f201d;
  local_3c = 0x1a1b1c19;
  local_4c = &DAT_40400000;
  local_38 = 0x1b1c191a;
  local_34 = 0x16181715;
  local_30 = 8.897474e-18;
  local_2c = (undefined1 *)0x1f201d1e;
  local_28 = (undefined1 *)0x201d1e1f;
  local_24 = 0x1c191a1b;
  local_20 = 0x18171516;
  local_1c = (undefined1 *)0x24212223;
  local_18 = 0x21222324;
  local_14 = (undefined1 *)0x1d1e1f20;
  local_10 = (undefined1 *)0x191a1b1c;
  local_c = 0x17151618;
  switch(g_R503_work->r_no_1) {
  case 0:
    break;
  case 1:
    local_59 = g_R503_work->field_6[g_R503_work->SceMesSelection_2];
    local_5a = g_R503_work->field_3[g_R503_work->SceMesSelection_2];
    MessageControl::MesSet
              (&cMesCtrl,4,100,
               (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
               (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,0x100052,0,0,4);
    iVar3 = SceMesGetSelection();
    pRVar2 = g_R503_work;
    if (iVar3 == 1) {
      g_R503_work->field_3[g_R503_work->SceMesSelection_2] =
           g_R503_work->field_3[g_R503_work->SceMesSelection_2] + -1;
      pRVar2->field_6[pRVar2->SceMesSelection_2] = pRVar2->field_6[pRVar2->SceMesSelection_2] - 1;
      cVar8 = pRVar2->field_3[pRVar2->SceMesSelection_2];
      if (cVar8 < '\0') {
        cVar8 = '\x03';
      }
      else if ('\x03' < cVar8) {
        cVar8 = '\0';
      }
      pRVar2->field_3[pRVar2->SceMesSelection_2] = cVar8;
      uVar9 = pRVar2->field_6[pRVar2->SceMesSelection_2];
      if ((char)uVar9 < '\0') {
        uVar9 = 3;
      }
      else if ('\x03' < (char)uVar9) {
        uVar9 = 0;
      }
      pRVar2->field_6[pRVar2->SceMesSelection_2] = uVar9;
      R503_AnimateEspRotation((int)pRVar2->SceMesSelection_2,-1.0);
      RoomFlagUnset_mb(local_5a + 3 + g_R503_work->SceMesSelection_2 * 4,pG->curRoomId_4FAC);
      RoomFlagUnset_mb((char)local_59 + 0xf + g_R503_work->SceMesSelection_2 * 4,pG->curRoomId_4FAC)
      ;
      RoomFlagSet_mb(g_R503_work->field_3[g_R503_work->SceMesSelection_2] + 3 +
                     g_R503_work->SceMesSelection_2 * 4,pG->curRoomId_4FAC);
      RoomFlagSet_mb((char)g_R503_work->field_6[g_R503_work->SceMesSelection_2] + 0xf +
                     g_R503_work->SceMesSelection_2 * 4,pG->curRoomId_4FAC);
      FUN_00a6b8ea();
      return;
    }
    g_R503_work->r_no_1 = g_R503_work->r_no_1 - 1;
    FUN_00a6b8ea();
    return;
  case 2:
    CameraControl::CutCall(&CamCtrl,6);
    r503_LightSet_mb(2);
    pcVar1 = g_R503_work->EspPtr_18;
    while ((pcVar1[1].unk_0 & 0x400) == 0) {
      SceSleep(1);
    }
    EffectEspDelete(1,3,0,0);
    EffectEspgenDelete(1,3,0);
    EffectEfmDelete(1,3,0);
    r503_LightSet_mb(4);
    iVar10 = EspEstSetSelect(1,*(undefined1 *)
                                ((int)&local_48 +
                                ((int)g_R503_work->field_3[1] + g_R503_work->field_3[0] * 4) * 4 +
                                (int)g_R503_work->field_3[2]),0,&local_60,1);
    pRVar2 = g_R503_work;
    if (iVar10 == 1) {
      *(float *)((int)local_60 + 100) = local_58[g_R503_work->field_3[0]] * flt_81E598;
    }
    if (((pRVar2->field_3[0] != '\x02') || (pRVar2->field_3[1] != '\x02')) ||
       (pRVar2->field_3[2] != '\x02')) {
      SceSleep(0xf);
      SceMesSet(5,0x20,1,100,
                (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
                (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D);
      CameraControl::CutCall(&CamCtrl,7);
      r503_LightSet_mb(3);
      EstSet_0(0,0xffffffff,0,0,1,0x11,1,3,0,0);
      pcVar1 = g_R503_work->EspPtr_18;
      while ((pcVar1[1].unk_0 & 0x400) == 0) {
        SceSleep(1);
      }
      r503_LightSet_mb(1);
      bVar4 = CameraControl::IsMotionEnd(&CamCtrl);
      while (!bVar4) {
        SceSleep(1);
        bVar4 = CameraControl::IsMotionEnd(&CamCtrl);
      }
      CameraControl::CutCall(&CamCtrl,2);
      g_R503_work->r_no_1 = 0;
      FUN_00a6b8ea();
      return;
    }
    RoomSeCall(4,(Vec *)0x0,0,0,(cModel *)0x0);
    EstSet_0(0,0xffffffff,0,0,1,4,1,2,0,0);
    SceSleep(0x3c);
    g_R503_work->r_no_1 = g_R503_work->r_no_1 + 1;
  default:
    FUN_00a6b8ea();
    return;
  case 3:
    pRVar5 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
    pRVar5->save_flg_4 = pRVar5->save_flg_4 | 0x40000000;
    SceAtDataReset(8);
    pRVar5 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
    pRVar5->save_flg_4 = pRVar5->save_flg_4 & 0xdfffffff;
    SceSleep(0xf);
    local_30 = 1.0;
    local_2c = &DAT_40400000;
    local_28 = &DAT_40c00000;
    local_24 = 0x41200000;
    local_20 = 0x41700000;
    local_1c = &DAT_41a00000;
    local_18 = 0x41c80000;
    local_14 = &DAT_40c00000;
    local_10 = &DAT_40400000;
    local_c = 0x3f800000;
    SceSleep(0xf);
    RoomSeCall(5,(Vec *)0x0,0,0,(cModel *)0x0);
    iVar10 = 0;
    do {
      pRVar2 = g_R503_work;
      local_60 = (&local_30)[iVar10] * flt_81E59C * -2.0;
      *(float *)&g_R503_work->EspPtr_18->field_0x64 =
           *(float *)&g_R503_work->EspPtr_18->field_0x64 - local_60;
      uVar6 = pRVar2->unk_1C;
      *(float *)(uVar6 + 100) = *(float *)(uVar6 + 100) - local_60;
      uVar6 = pRVar2->unk_20;
      *(float *)(uVar6 + 100) = *(float *)(uVar6 + 100) - local_60;
      SceSleep(1);
      iVar10 = iVar10 + 1;
    } while (iVar10 < 10);
    SceSleep(0x1e);
    CameraControl::CutCall(&CamCtrl,5);
    uVar6 = RoomSeCall(0xd,(Vec *)0x0,0,0,(cModel *)0x0);
    g_R503_work->SndHandleId_3C = uVar6;
    SceSetEventCancel(true,R503EventS00_mb,&DAT_00000001,-1,true);
    EstSet_0(0,0xffffffff,0,0,1,0x2a,1,4,0,0);
    pcVar7 = SmdGetObjPtr(1);
    pcVar7->be_flag_4 = pcVar7->be_flag_4 | 2;
    pcVar7 = SmdGetObjPtr(2);
    pcVar7->be_flag_4 = pcVar7->be_flag_4 | 2;
    pcVar7 = SmdGetObjPtr(1);
    *(float *)&pcVar7->field_0x98 = *(float *)&pcVar7->field_0x98 + 2640.0;
    pcVar7 = SmdGetObjPtr(2);
    iVar10 = 0x78;
    *(float *)&pcVar7->field_0x98 = *(float *)&pcVar7->field_0x98 + 2640.0;
    do {
      pcVar7 = SmdGetObjPtr(1);
      *(float *)&pcVar7->field_0x98 = *(float *)&pcVar7->field_0x98 - 22.0;
      pcVar7 = SmdGetObjPtr(1);
      (**(code **)(pcVar7->setHead_0 + 0xc))();
      pcVar7 = SmdGetObjPtr(2);
      *(float *)&pcVar7->field_0x98 = *(float *)&pcVar7->field_0x98 - 22.0;
      pcVar7 = SmdGetObjPtr(2);
      (**(code **)(pcVar7->setHead_0 + 0xc))();
      SceSleep(1);
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    SndStop(g_R503_work->SndHandleId_3C,0);
    RoomSeCall(0xe,(Vec *)0x0,0,0,(cModel *)0x0);
    bVar4 = CameraControl::IsMotionEnd(&CamCtrl);
    while (!bVar4) {
      SceSleep(1);
      bVar4 = CameraControl::IsMotionEnd(&CamCtrl);
    }
    SceSleep(0xf);
    SceSetEventCancel(false,(void *)0x0,(void *)0x0,-1,true);
    R503EventS00_mb(&DAT_00000001);
    SceExit();
    FUN_00a6b8ea();
    return;
  }
  MessageControl::MesSet
            (&cMesCtrl,3,100,
             (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
             (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,0x100052,0,0,4);
  iVar3 = SceMesGetSelection();
  pRVar2 = g_R503_work;
  if (iVar3 != -1) {
    if (iVar3 == 4) {
      g_R503_work->r_no_1 = 2;
      FUN_00a6b8ea();
      return;
    }
    if (iVar3 != 5) {
      g_R503_work->r_no_1 = g_R503_work->r_no_1 + 1;
      pRVar2->SceMesSelection_2 = iVar3 + -1;
      FUN_00a6b8ea();
      return;
    }
  }
  SceEventEnd(0);
  CameraControl::Comeback(&CamCtrl,0);
  SceExit();
  SceExit();
  g_R503_work->r_no_0 = g_R503_work->r_no_0 + 1;
  FUN_00a6b8ea();
  return;
}
