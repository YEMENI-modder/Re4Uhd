// Functions of src/st3/r334.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/st3/r334.cpp

//==============================================================================
// R334_bullDoorBreak_426B50
// FO: 0x00425F50 | RVA: 0x00426B50 | VA: 0x00826B50 | version: 1.0.6
// 1.1.0 code: src/st3/r334.cpp
//==============================================================================
void __cdecl R334_bullDoorBreak_426B50(void)

{
  Vec *pos;
  float fVar1;
  cObjScr *pcVar2;
  int iVar3;
  float local_18;
  undefined4 local_14;
  float local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  pcVar2 = SmdGetObjPtr(0x1a);
  if (pcVar2 == (cObjScr *)0x0) {
    thunk_FUN_00972cb0(0,0,"door1_break : no smd");
    SceExit();
    FUN_00a6b8ea();
    return;
  }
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
  iVar3 = 0xc;
  local_c = 0xc3480000;
  local_18 = 0.0;
  do {
    PSVECAdd(pos,(Vec *)&local_14,pos);
    local_10 = local_10 - 40.0;
    fVar1 = local_18 + *(float *)&pcVar2->field_0xa4;
    *(float *)&pcVar2->field_0xa4 = fVar1;
    if (3.1415927 < fVar1) {
      *(undefined1 **)&pcVar2->field_0xa4 = &DAT_40490fdb;
    }
    local_18 = local_18 + 0.03;
    SceSleep(1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (pSUB != (cSubChar *)0x0) {
    SndCall(6,4,&pSUB->pos_94,0,0,(cModel *)0x0);
  }
  cObjBull::setSubBullFinger(g_R334_work->ObjBullPtr_4);
  MessageControl::MesSet
            (&cMesCtrl,6,100,
             (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
             (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,0x2000052,0,0,4);
  SceSleep(0xf);
  SndCall(6,0x16,&pSUB->pos_94,0,0,(cModel *)0x0);
  SceExit();
  FUN_00a6b8ea();
  return;
}

//==============================================================================
// R334_startEvent_4271A0
// FO: 0x004265A0 | RVA: 0x004271A0 | VA: 0x008271A0 | version: 1.0.6
// 1.1.0 code: src/st3/r334.cpp
//==============================================================================
void __cdecl R334_startEvent_4271A0(void)

{
  bool bVar1;
  
  SceEventStart(true);
  CameraControl::CutCall(&CamCtrl,0x10);
  EstSet_0(g_R334_work->ObjBullPtr_4,0xffffffff,0,0,1,0x16,1,5,0,0);
  if (pSUB != (cSubChar *)0x0) {
    SndCall(6,1,&pSUB->pos_94,0,0,(cModel *)0x0);
    (**(code **)(pSUB->setHead_0 + 0x14))(1);
  }
  (**(code **)(g_R334_work->ObjBullPtr_4->setHead_0 + 0x14))(1);
  cObjBull::setSubBullFinger(g_R334_work->ObjBullPtr_4);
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
  (**(code **)(g_R334_work->ObjBullPtr_4->setHead_0 + 0x14))(0);
  CameraControl::Comeback(&CamCtrl,0);
  SceEventEnd(0);
  return;
}

//==============================================================================
// R334_SpawnEnemiesAndCutscene
// FO: 0x00426BC0 | RVA: 0x004277C0 | VA: 0x008277C0 | version: 1.0.6
// 1.1.0 code: src/st3/r334.cpp
//==============================================================================
void __cdecl R334_SpawnEnemiesAndCutscene(void)

{
  bool bVar1;
  uint32_t uVar2;
  cEm *pcVar3;
  int iVar4;
  
  uVar2 = SceCountEmAlive(0x10,0x20);
  if (uVar2 < 6) {
    cEmWrap::setEm(g_R334_work->emWrap_8 + 0x50,200,6,false,'\x01',true);
  }
  pcVar3 = cEmWrap::getPtr(g_R334_work->emWrap_8 + 0x50);
  if (pcVar3 != (cEm *)0x0) {
    (**(code **)(pcVar3->setHead_0 + 0x14))(1);
  }
  uVar2 = SceCountEmAlive(0x10,0x20);
  if (uVar2 < 6) {
    cEmWrap::setEm(g_R334_work->emWrap_8 + 0x51,0xc9,6,false,'\x01',true);
  }
  pcVar3 = cEmWrap::getPtr(g_R334_work->emWrap_8 + 0x51);
  if (pcVar3 != (cEm *)0x0) {
    (**(code **)(pcVar3->setHead_0 + 0x14))(1);
  }
  uVar2 = SceCountEmAlive(0x10,0x20);
  if (uVar2 < 6) {
    cEmWrap::setEm(g_R334_work->emWrap_8 + 0x55,0xcd,6,false,'\x01',true);
  }
  pcVar3 = cEmWrap::getPtr(g_R334_work->emWrap_8 + 0x55);
  if (pcVar3 != (cEm *)0x0) {
    (**(code **)(pcVar3->setHead_0 + 0x14))(1);
  }
  uVar2 = SceCountEmAlive(0x10,0x20);
  if (uVar2 < 6) {
    cEmWrap::setEm(g_R334_work->emWrap_8 + 0x13,0x8b,6,false,'\x01',true);
  }
  pcVar3 = cEmWrap::getPtr(g_R334_work->emWrap_8 + 0x13);
  if (pcVar3 != (cEm *)0x0) {
    (**(code **)(pcVar3->setHead_0 + 0x14))(1);
  }
  uVar2 = SceCountEmAlive(0x10,0x20);
  if (uVar2 < 6) {
    cEmWrap::setEm(g_R334_work->emWrap_8 + 0x12,0x8a,6,false,'\x01',true);
  }
  pcVar3 = cEmWrap::getPtr(g_R334_work->emWrap_8 + 0x12);
  if (pcVar3 != (cEm *)0x0) {
    (**(code **)(pcVar3->setHead_0 + 0x14))(1);
  }
  SceSleep(10);
  SceEventStart(false);
  (**(code **)(g_R334_work->ObjBullPtr_4->setHead_0 + 0x14))(1);
  if (pSUB != (cSubChar *)0x0) {
    (**(code **)(pSUB->setHead_0 + 0x14))(1);
  }
  CameraControl::CutCall(&CamCtrl,0x14);
  if (pSUB != (cSubChar *)0x0) {
    SndCall(6,3,&pSUB->pos_94,0,0,(cModel *)0x0);
  }
  cObjBull::setSubBullLookBack(g_R334_work->ObjBullPtr_4);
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
  iVar4 = 100;
  do {
    SceSleep(1);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  cEmWrap::setNoSuspend(g_R334_work->emWrap_8 + 0x50,0);
  cEmWrap::setNoSuspend(g_R334_work->emWrap_8 + 0x51,0);
  cEmWrap::setNoSuspend(g_R334_work->emWrap_8 + 0x54,0);
  cEmWrap::setNoSuspend(g_R334_work->emWrap_8 + 0x55,0);
  cEmWrap::setNoSuspend(g_R334_work->emWrap_8 + 0x12,0);
  cEmWrap::setNoSuspend(g_R334_work->emWrap_8 + 0x13,0);
  (**(code **)(g_R334_work->ObjBullPtr_4->setHead_0 + 0x14))(0);
  if (pSUB != (cSubChar *)0x0) {
    (**(code **)(pSUB->setHead_0 + 0x14))(0);
  }
  CameraControl::Comeback(&CamCtrl,0);
  SceEventEnd(0);
  SceExit();
  return;
}
