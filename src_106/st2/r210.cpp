// Functions of src/st2/r210.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/st2/r210.cpp

//==============================================================================
// toroko_go
// FO: 0x004A4FD0 | RVA: 0x004A5BD0 | VA: 0x008A5BD0 | version: 1.0.6
// 1.1.0 code: src/st2/r210.cpp
//==============================================================================
void __cdecl toroko_go(int a1,int a2)

{
  uint32_t *puVar1;
  float fVar2;
  cPlayer *pcVar3;
  cPlayer *this;
  cSubChar *this_00;
  bool bVar4;
  cObj *this_01;
  cObjScr *pcVar5;
  uint32_t at_no;
  float local_1c;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  pcVar3 = pPL;
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  bVar4 = CheckDoorJumpWithAshley();
  if (bVar4) {
    puVar1 = pG->pRoom_40;
    this_01 = SetObjSmd(puVar1[0x22] + (int)puVar1,puVar1[0x23] + (int)puVar1,&vecZero,&vecZero,0x10
                        ,true);
    pcVar5 = SmdGetObjPtr(0x1e);
    pcVar5->be_flag_4 = pcVar5->be_flag_4 & 0xfffffffd;
    pcVar5 = SmdGetObjPtr(0x1f);
    pcVar5->be_flag_4 = pcVar5->be_flag_4 & 0xfffffffd;
    local_c = dword_827590;
    local_14 = dword_827588;
    local_10 = dword_82758C;
    if (a2 == 0) {
      local_c = dword_827584;
      local_14 = dword_82757C;
      local_10 = dword_827580;
    }
    this_01->be_flag_4 = this_01->be_flag_4 | 0x20;
    SndStrReq(1,0xe4,0x80000003,0,0,0.0);
    SceEventStart(false);
    (**(code **)(pcVar3->setHead_0 + 0x34))(1);
    cPlWep::setTrans(pcVar3->Wep_7D8,false,0);
    PlSetHand(1,0);
    SubCharCtrl(5,0);
    this = pPL;
    cModel::setPos((cModel *)pPL,(Vec *)&local_14);
    cModel::setAng((cModel *)this,&vecZero);
    this_00 = pSUB;
    if (pSUB != (cSubChar *)0x0) {
      cModel::setPos((cModel *)pSUB,(Vec *)&local_14);
      cModel::setAng((cModel *)this_00,&vecZero);
    }
    cModel::setPos((cModel *)this_01,(Vec *)&local_14);
    cModel::setAng((cModel *)this_01,&vecZero);
    (**(code **)(pPL->setHead_0 + 0x14))(1);
    if (pSUB != (cSubChar *)0x0) {
      (**(code **)(pSUB->setHead_0 + 0x14))(1);
    }
    MotionSetCore(pPL,&pPL->Motion_1D8,pG->pRoom_40[0x1f] + (int)pG->pRoom_40,0,0,1,0,0);
    if (pSUB != (cSubChar *)0x0) {
      MotionSetCore(pSUB,&pSUB->Motion_1D8,pG->pRoom_40[0x20] + (int)pG->pRoom_40,0,0,1,0,0);
    }
    cModel::motionSet(pG->pRoom_40[0x21] + (int)pG->pRoom_40,10,0,1,0);
    local_1c = 0.0;
    for (fVar2 = 0.0; fVar2 < 115.0; fVar2 = pG->deltaTime_70 + fVar2) {
      if (pG->subCostume_4FCB == 2) {
        if (pSUB == (cSubChar *)0x0) {
          local_1c = local_1c + pG->deltaTime_70;
        }
        else {
          if ((local_1c < pG->deltaTime_70 + 1.0) && (1.0 - pG->deltaTime_70 < local_1c)) {
            SndCall(8,0x43,&pSUB->pos_94,pSUB->id_100,0,(cModel *)0x0);
          }
          if ((local_1c < pG->deltaTime_70 + 15.0) && (15.0 - pG->deltaTime_70 < local_1c)) {
            SndCall(8,0x43,&pSUB->pos_94,pSUB->id_100,0,(cModel *)0x0);
          }
          if ((local_1c < pG->deltaTime_70 + 30.0) && (30.0 - pG->deltaTime_70 < local_1c)) {
            SndCall(8,0x43,&pSUB->pos_94,pSUB->id_100,0,(cModel *)0x0);
          }
          if ((pG->deltaTime_70 + 60.0 <= local_1c) || (local_1c <= 60.0 - pG->deltaTime_70)) {
            local_1c = local_1c + pG->deltaTime_70;
          }
          else {
            SndCall(8,0x4b,&pSUB->pos_94,pSUB->id_100,0,(cModel *)0x0);
            local_1c = local_1c + pG->deltaTime_70;
          }
        }
      }
      SceSleep(1);
    }
    SndCall(6,3,&pPL->pos_94,0,0,(cModel *)0x0);
    SndCall(6,4,&pPL->pos_94,0,0,(cModel *)0x0);
    SceSleep(0x32);
    FadeSet(2,0,0xff000000,0xf,0,0);
    SceSleep(0xf);
    (**(code **)(pPL->setHead_0 + 0x14))(0);
    if (pSUB != (cSubChar *)0x0) {
      (**(code **)(pSUB->setHead_0 + 0x14))(0);
    }
    SceEventEnd(0);
    PlSetHand(0,0);
    (**(code **)(pcVar3->setHead_0 + 0x34))(1);
    cPlWep::setTrans(pcVar3->Wep_7D8,true,0);
    if (a2 == 0) {
      SceAtDataReset(3);
      at_no = 3;
    }
    else {
      SceAtDataReset(4);
      at_no = 4;
    }
    SceAtExecute(at_no);
    FUN_00a6b8ea();
    return;
  }
  MessageControl::MesSet
            (&cMesCtrl,0x76,100,
             (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
             (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,1,0,0,4);
  FUN_00a6b8ea();
  return;
}

//==============================================================================
// toroko_ret
// FO: 0x004A5610 | RVA: 0x004A6210 | VA: 0x008A6210 | version: 1.0.6
// 1.1.0 code: src/st2/r210.cpp
//==============================================================================
void __cdecl toroko_ret(int a1,int a2,void *a3)

{
  uint32_t *puVar1;
  float fVar2;
  cPlayer *pcVar3;
  cPlayer *this;
  cSubChar *this_00;
  bool bVar4;
  cObj *pObj;
  cObjScr *pcVar5;
  undefined1 *local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  pcVar3 = pPL;
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  bVar4 = CheckDoorJumpWithAshley();
  if (!bVar4) {
    MessageControl::MesSet
              (&cMesCtrl,0x76,100,
               (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
               (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,1,0,0,4);
    FUN_00a6b8ea();
    return;
  }
  puVar1 = pG->pRoom_40;
  pObj = SetObjSmd(puVar1[0x22] + (int)puVar1,puVar1[0x23] + (int)puVar1,&vecZero,&vecZero,0x10,true
                  );
  local_2c = 0;
  local_28 = 0xbd8f5c29;
  local_24 = 0;
  pcVar5 = SmdGetObjPtr(0x1e);
  pcVar5->be_flag_4 = pcVar5->be_flag_4 & 0xfffffffd;
  pcVar5 = SmdGetObjPtr(0x1f);
  pcVar5->be_flag_4 = pcVar5->be_flag_4 & 0xfffffffd;
  local_18 = dword_8275AC;
  local_20 = dword_8275A4;
  local_1c = dword_8275A8;
  if (a3 == (void *)0x0) {
    local_18 = dword_8275A0;
    local_20 = dword_827598;
    local_1c = dword_82759C;
  }
  pObj->be_flag_4 = pObj->be_flag_4 | 0x20;
  SceEventStart(false);
  SndStrReq(1,0xe5,0x80000003,0,0,0.0);
  (**(code **)(pcVar3->setHead_0 + 0x34))(1);
  cPlWep::setTrans(pcVar3->Wep_7D8,false,0);
  PlSetHand(1,0);
  SceSleep(1);
  SubCharCtrl(5,0);
  this = pPL;
  cModel::setPos((cModel *)pPL,(Vec *)&local_20);
  cModel::setAng((cModel *)this,(Vec *)&local_2c);
  this_00 = pSUB;
  if (pSUB != (cSubChar *)0x0) {
    cModel::setPos((cModel *)pSUB,(Vec *)&local_20);
    cModel::setAng((cModel *)this_00,(Vec *)&local_2c);
  }
  cModel::setPos((cModel *)pObj,(Vec *)&local_20);
  cModel::setAng((cModel *)pObj,(Vec *)&local_2c);
  (**(code **)(pPL->setHead_0 + 0x14))(1);
  if (pSUB != (cSubChar *)0x0) {
    (**(code **)(pSUB->setHead_0 + 0x14))(1);
  }
  MotionSetCore(pPL,&pPL->Motion_1D8,pG->pRoom_40[0x24] + (int)pG->pRoom_40,0,0,1,0,0);
  if (pSUB != (cSubChar *)0x0) {
    MotionSetCore(pSUB,&pSUB->Motion_1D8,pG->pRoom_40[0x25] + (int)pG->pRoom_40,0,0,1,0,0);
  }
  cModel::motionSet(pG->pRoom_40[0x26] + (int)pG->pRoom_40,10,0,1,0);
  SceSleep(0x14);
  SndCall(6,3,&pPL->pos_94,0,0,(cModel *)0x0);
  SndCall(6,4,&pPL->pos_94,0,0,(cModel *)0x0);
  local_34 = &DAT_41a00000;
  for (fVar2 = 0.0; fVar2 < 140.0; fVar2 = pG->deltaTime_70 + fVar2) {
    if (pG->subCostume_4FCB == 2) {
      if (pSUB == (cSubChar *)0x0) {
        local_34 = (undefined1 *)((float)local_34 + pG->deltaTime_70);
      }
      else {
        if (((float)local_34 < pG->deltaTime_70 + 108.0) &&
           (108.0 - pG->deltaTime_70 < (float)local_34)) {
          SndCall(8,0x4b,&pSUB->pos_94,pSUB->id_100,0,(cModel *)0x0);
        }
        if ((pG->deltaTime_70 + 145.0 <= (float)local_34) ||
           ((float)local_34 <= 145.0 - pG->deltaTime_70)) {
          local_34 = (undefined1 *)((float)local_34 + pG->deltaTime_70);
        }
        else {
          SndCall(8,0x43,&pSUB->pos_94,pSUB->id_100,0,(cModel *)0x0);
          local_34 = (undefined1 *)((float)local_34 + pG->deltaTime_70);
        }
      }
    }
    SceSleep(1);
  }
  (**(code **)(pPL->setHead_0 + 0x14))(0);
  if (pSUB != (cSubChar *)0x0) {
    (**(code **)(pSUB->setHead_0 + 0x14))(0);
  }
  SubCharCtrl(1,1);
  cObjMgr::destroy(&ObjMgr,pObj);
  pcVar5 = SmdGetObjPtr(0x1e);
  pcVar5->be_flag_4 = pcVar5->be_flag_4 | 2;
  pcVar5 = SmdGetObjPtr(0x1f);
  pcVar5->be_flag_4 = pcVar5->be_flag_4 | 2;
  SceEventEnd(0);
  PlSetHand(0,0);
  (**(code **)(pcVar3->setHead_0 + 0x34))(1);
  cPlWep::setTrans(pcVar3->Wep_7D8,true,0);
  if (a3 == (void *)0x0) {
    local_14 = 0xc6979600;
    local_10 = 0xc4fa0000;
    local_c = 0xc6026400;
    cModel::setPos((cModel *)pPL,(Vec *)&local_14);
    local_14 = 0;
    local_10 = 0x3fd9999a;
    local_c = 0;
    cModel::setAng((cModel *)pPL,(Vec *)&local_14);
    if (pSUB == (cSubChar *)0x0) goto LAB_008a6791;
    local_14 = 0xc699e200;
    local_10 = 0xc4fa0000;
    local_c = 0xc5f87000;
    cModel::setPos((cModel *)pSUB,(Vec *)&local_14);
    local_10 = 0x3fe00000;
  }
  else {
    local_14 = 0xc76e4800;
    local_10 = 0xc4fa0000;
    local_c = 0x4870df00;
    cModel::setPos((cModel *)pPL,(Vec *)&local_14);
    local_14 = 0;
    local_10 = 0x3fd5c28f;
    local_c = 0;
    cModel::setAng((cModel *)pPL,(Vec *)&local_14);
    if (pSUB == (cSubChar *)0x0) goto LAB_008a6791;
    local_14 = 0xc7719a00;
    local_10 = 0xc4fa0000;
    local_c = 0x48715b80;
    cModel::setPos((cModel *)pSUB,(Vec *)&local_14);
    local_10 = 0x3fea3d71;
  }
  local_14 = 0;
  local_c = 0;
  cModel::setAng((cModel *)pSUB,(Vec *)&local_14);
LAB_008a6791:
  FUN_00a6b8ea();
  return;
}
