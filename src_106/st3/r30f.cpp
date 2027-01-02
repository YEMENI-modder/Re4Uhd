// Functions of src/st3/r30f.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/st3/r30f.cpp

//==============================================================================
// door4_break
// FO: 0x004194D0 | RVA: 0x0041A0D0 | VA: 0x0081A0D0 | version: 1.0.6
// 1.1.0 code: src/st3/r30f.cpp
//==============================================================================
void __cdecl door4_break(void)

{
  Vec *pos;
  float fVar1;
  cObjScr *pcVar2;
  float local_24;
  Vec local_20 [12];
  undefined4 local_14;
  float local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  pcVar2 = SmdGetObjPtr(0x1a);
  SceSleep(10);
  SndCall(6,0x16,&pSUB->pos_94,0,0,(cModel *)0x0);
  SceSleep(0x28);
  EstSet_0(0,0xffffffff,0,0,1,0x13,0,0,0,0);
  pcVar2->be_flag_4 = pcVar2->be_flag_4 | 0x20;
  *(undefined4 *)&pcVar2->pos_94 = 0x456a0dc3;
  pos = &pcVar2->pos_94;
  *(undefined4 *)&pcVar2->field_0x98 = 0xc5ca71d7;
  *(undefined4 *)&pcVar2->field_0x9c = 0xc75db733;
  *(undefined1 **)&pcVar2->ang_A0 = &DAT_3fc90fdb;
  *(undefined1 **)&pcVar2->field_0xa4 = &DAT_3fc90fdb;
  *(undefined1 **)&pcVar2->field_0xa8 = &DAT_3fc90fdb;
  SceAtSetEnable(0x1d,false);
  SndCall(6,0x20,pos,0,0,(cModel *)0x0);
  local_14 = 0;
  local_10 = 0.0;
  local_c = 0xc3480000;
  local_24 = 0.0;
  do {
    PSVECScale((Vec *)&local_14,local_20,pG->deltaTime_70);
    PSVECAdd(pos,local_20,pos);
    local_10 = local_10 - pG->deltaTime_70 * 40.0;
    fVar1 = *(float *)&pcVar2->field_0xa4 + local_24 * pG->deltaTime_70;
    *(float *)&pcVar2->field_0xa4 = fVar1;
    if (3.1415927 < fVar1) {
      *(undefined1 **)&pcVar2->field_0xa4 = &DAT_40490fdb;
    }
    local_24 = pG->deltaTime_70 * 0.03 + local_24;
    SceSleep(1);
  } while (local_24 < 0.35999998);
  if (pSUB != (cSubChar *)0x0) {
    SndCall(6,4,&pSUB->pos_94,0,0,(cModel *)0x0);
  }
  cObjBull::setSubBullFinger(g_R30f_work->objBullPtr_4);
  MessageControl::MesSet
            (&cMesCtrl,6,100,
             (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
             (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,0x2000052,0,0,4);
  SceSleep(0xf);
  SndCall(6,0x16,&pSUB->pos_94,0,0,(cModel *)0x0);
  FUN_00a6b8ea();
  return;
}

//==============================================================================
// lift_stop_event
// FO: 0x00419B70 | RVA: 0x0041A770 | VA: 0x0081A770 | version: 1.0.6
// 1.1.0 code: src/st3/r30f.cpp
//==============================================================================
void __cdecl lift_stop_event(void)

{
  bool bVar1;
  
  SceEventStart(true);
  CameraControl::CutCall(&CamCtrl,0x10);
  EstSet_0(g_R30f_work->objBullPtr_4,0xffffffff,0,0,1,0x16,1,5,0,0);
  if (pSUB != (cSubChar *)0x0) {
    SndCall(6,1,&pSUB->pos_94,0,0,(cModel *)0x0);
    (**(code **)(pSUB->setHead_0 + 0x14))(1);
  }
  (**(code **)(g_R30f_work->objBullPtr_4->setHead_0 + 0x14))(1);
  cObjBull::setSubBullFinger(g_R30f_work->objBullPtr_4);
  MessageControl::MesSet
            (&cMesCtrl,3,100,
             (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
             (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,0x2000052,0,0,4);
  bVar1 = CameraControl::IsMotionEnd(&CamCtrl);
  while (!bVar1) {
    SceSleep(1);
    bVar1 = CameraControl::IsMotionEnd(&CamCtrl);
  }
  CameraControl::CutCall(&CamCtrl,0x13);
  bVar1 = CameraControl::IsMotionEnd(&CamCtrl);
  while (!bVar1) {
    SceSleep(1);
    bVar1 = CameraControl::IsMotionEnd(&CamCtrl);
  }
  if (pSUB != (cSubChar *)0x0) {
    (**(code **)(pSUB->setHead_0 + 0x14))(0);
  }
  (**(code **)(g_R30f_work->objBullPtr_4->setHead_0 + 0x14))(0);
  CameraControl::Comeback(&CamCtrl,0);
  SceEventEnd(0);
  return;
}

//==============================================================================
// em_set
// FO: 0x0041A1E0 | RVA: 0x0041ADE0 | VA: 0x0081ADE0 | version: 1.0.6
// 1.1.0 code: src/st3/r30f.cpp
//==============================================================================
void __cdecl em_set(void)

{
  bool bVar1;
  uint32_t uVar2;
  cEm *pcVar3;
  
  uVar2 = SceCountEmAlive(0x10,0x20);
  if (uVar2 < 10) {
    cEmWrap::setEm(g_R30f_work->emWraps_8 + 0x50,200,6,false,'\x01',true);
  }
  pcVar3 = cEmWrap::getPtr(g_R30f_work->emWraps_8 + 0x50);
  if (pcVar3 != (cEm *)0x0) {
    (**(code **)(pcVar3->setHead_0 + 0x14))(1);
  }
  uVar2 = SceCountEmAlive(0x10,0x20);
  if (uVar2 < 10) {
    cEmWrap::setEm(g_R30f_work->emWraps_8 + 0x51,0xc9,6,false,'\x01',true);
  }
  pcVar3 = cEmWrap::getPtr(g_R30f_work->emWraps_8 + 0x51);
  if (pcVar3 != (cEm *)0x0) {
    (**(code **)(pcVar3->setHead_0 + 0x14))(1);
  }
  uVar2 = SceCountEmAlive(0x10,0x20);
  if (uVar2 < 10) {
    cEmWrap::setEm(g_R30f_work->emWraps_8 + 0x54,0xcc,6,false,'\x01',true);
  }
  pcVar3 = cEmWrap::getPtr(g_R30f_work->emWraps_8 + 0x54);
  if (pcVar3 != (cEm *)0x0) {
    (**(code **)(pcVar3->setHead_0 + 0x14))(1);
  }
  uVar2 = SceCountEmAlive(0x10,0x20);
  if (uVar2 < 10) {
    cEmWrap::setEm(g_R30f_work->emWraps_8 + 0x55,0xcd,6,false,'\x01',true);
  }
  pcVar3 = cEmWrap::getPtr(g_R30f_work->emWraps_8 + 0x55);
  if (pcVar3 != (cEm *)0x0) {
    (**(code **)(pcVar3->setHead_0 + 0x14))(1);
  }
  uVar2 = SceCountEmAlive(0x10,0x20);
  if (uVar2 < 10) {
    cEmWrap::setEm(g_R30f_work->emWraps_8 + 0x13,0x8b,6,false,'\x01',true);
  }
  pcVar3 = cEmWrap::getPtr(g_R30f_work->emWraps_8 + 0x13);
  if (pcVar3 != (cEm *)0x0) {
    (**(code **)(pcVar3->setHead_0 + 0x14))(1);
  }
  uVar2 = SceCountEmAlive(0x10,0x20);
  if (uVar2 < 10) {
    cEmWrap::setEm(g_R30f_work->emWraps_8 + 0x12,0x8a,6,false,'\x01',true);
  }
  pcVar3 = cEmWrap::getPtr(g_R30f_work->emWraps_8 + 0x12);
  if (pcVar3 != (cEm *)0x0) {
    (**(code **)(pcVar3->setHead_0 + 0x14))(1);
  }
  SceSleep(10);
  SceEventStart(false);
  (**(code **)(g_R30f_work->objBullPtr_4->setHead_0 + 0x14))(1);
  if (pSUB != (cSubChar *)0x0) {
    (**(code **)(pSUB->setHead_0 + 0x14))(1);
  }
  CameraControl::CutCall(&CamCtrl,0x14);
  if (pSUB != (cSubChar *)0x0) {
    SndCall(6,3,&pSUB->pos_94,0,0,(cModel *)0x0);
  }
  cObjBull::setSubBullLookBack(g_R30f_work->objBullPtr_4);
  MessageControl::MesSet
            (&cMesCtrl,5,100,
             (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
             (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,0x2000052,0,0,4);
  bVar1 = CameraControl::IsMotionEnd(&CamCtrl);
  while (!bVar1) {
    SceSleep(1);
    bVar1 = CameraControl::IsMotionEnd(&CamCtrl);
  }
  CameraControl::CutCall(&CamCtrl,5);
  SceSleep(100);
  cEmWrap::setNoSuspend(g_R30f_work->emWraps_8 + 0x50,0);
  cEmWrap::setNoSuspend(g_R30f_work->emWraps_8 + 0x51,0);
  cEmWrap::setNoSuspend(g_R30f_work->emWraps_8 + 0x54,0);
  cEmWrap::setNoSuspend(g_R30f_work->emWraps_8 + 0x55,0);
  cEmWrap::setNoSuspend(g_R30f_work->emWraps_8 + 0x12,0);
  cEmWrap::setNoSuspend(g_R30f_work->emWraps_8 + 0x13,0);
  (**(code **)(g_R30f_work->objBullPtr_4->setHead_0 + 0x14))(0);
  if (pSUB != (cSubChar *)0x0) {
    (**(code **)(pSUB->setHead_0 + 0x14))(0);
  }
  CameraControl::Comeback(&CamCtrl,0);
  SceEventEnd(0);
  return;
}
