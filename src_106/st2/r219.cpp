// Functions of src/st2/r219.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/st2/r219.cpp

//==============================================================================
// R219_toroko_go
// FO: 0x00471C30 | RVA: 0x00472830 | VA: 0x00872830 | version: 1.0.6
// 1.1.0 code: src/st2/r219.cpp
//==============================================================================
void __cdecl R219_toroko_go(int a1,int a2)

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
  float local_28;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  char *local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  pcVar3 = pPL;
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  bVar4 = CheckDoorJumpWithAshley();
  if (bVar4) {
    puVar1 = pG->pRoom_40;
    this_01 = SetObjSmd(puVar1[0x22] + (int)puVar1,puVar1[0x23] + (int)puVar1,&vecZero,&vecZero,0x10
                        ,true);
    pcVar5 = SmdGetObjPtr(0x18);
    pcVar5->be_flag_4 = pcVar5->be_flag_4 & 0xfffffffd;
    pcVar5 = SmdGetObjPtr(0x19);
    pcVar5->be_flag_4 = pcVar5->be_flag_4 & 0xfffffffd;
    if (a2 == 0) {
      local_14 = byte_826914;
      local_10 = DAT_00c230b0;
      local_1c = (undefined1 *)0x0;
      local_c = DAT_00c230b4;
    }
    else {
      local_14 = byte_826920;
      local_10 = DAT_00c230bc;
      local_1c = &DAT_3fc90fdb;
      local_c = DAT_00c230c0;
    }
    local_18 = 0;
    local_20 = 0;
    this_01->be_flag_4 = this_01->be_flag_4 | 0x20;
    SceEventStart(false);
    SndStrReq(1,0xe4,0x80000003,0,0,0.0);
    (**(code **)(pcVar3->setHead_0 + 0x34))(1);
    cPlWep::setTrans(pcVar3->Wep_7D8,false,0);
    PlSetHand(1,0);
    SubCharCtrl(5,0);
    if (pSUB != (cSubChar *)0x0) {
      (**(code **)(pSUB->setHead_0 + 4))(0);
    }
    this = pPL;
    cModel::setPos((cModel *)pPL,(Vec *)&local_14);
    cModel::setAng((cModel *)this,(Vec *)&local_20);
    this_00 = pSUB;
    if (pSUB != (cSubChar *)0x0) {
      cModel::setPos((cModel *)pSUB,(Vec *)&local_14);
      cModel::setAng((cModel *)this_00,(Vec *)&local_20);
    }
    cModel::setPos((cModel *)this_01,(Vec *)&local_14);
    cModel::setAng((cModel *)this_01,(Vec *)&local_20);
    (**(code **)(pPL->setHead_0 + 0x14))(1);
    if (pSUB != (cSubChar *)0x0) {
      (**(code **)(pSUB->setHead_0 + 0x14))(1);
    }
    MotionSetCore(pPL,&pPL->Motion_1D8,pG->pRoom_40[0x1f] + (int)pG->pRoom_40,0,0,1,0,0);
    if (pSUB != (cSubChar *)0x0) {
      MotionSetCore(pSUB,&pSUB->Motion_1D8,pG->pRoom_40[0x20] + (int)pG->pRoom_40,0,0,1,0,0);
    }
    cModel::motionSet(pG->pRoom_40[0x21] + (int)pG->pRoom_40,10,0,1,0);
    local_28 = 0.0;
    for (fVar2 = 0.0; fVar2 < 115.0; fVar2 = pG->deltaTime_70 + fVar2) {
      if (pG->subCostume_4FCB == 2) {
        if (pSUB == (cSubChar *)0x0) {
          local_28 = local_28 + pG->deltaTime_70;
        }
        else {
          if ((local_28 < pG->deltaTime_70 + 1.0) && (1.0 - pG->deltaTime_70 < local_28)) {
            SndCall(8,0x43,&pSUB->pos_94,pSUB->id_100,0,(cModel *)0x0);
          }
          if ((local_28 < pG->deltaTime_70 + 15.0) && (15.0 - pG->deltaTime_70 < local_28)) {
            SndCall(8,0x43,&pSUB->pos_94,pSUB->id_100,0,(cModel *)0x0);
          }
          if ((local_28 < pG->deltaTime_70 + 30.0) && (30.0 - pG->deltaTime_70 < local_28)) {
            SndCall(8,0x43,&pSUB->pos_94,pSUB->id_100,0,(cModel *)0x0);
          }
          if ((pG->deltaTime_70 + 60.0 <= local_28) || (local_28 <= 60.0 - pG->deltaTime_70)) {
            local_28 = local_28 + pG->deltaTime_70;
          }
          else {
            SndCall(8,0x4b,&pSUB->pos_94,pSUB->id_100,0,(cModel *)0x0);
            local_28 = local_28 + pG->deltaTime_70;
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
      SceAtDataReset(2);
      at_no = 2;
    }
    else {
      SceAtDataReset(3);
      at_no = 3;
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
// R219_toroko_ret
// FO: 0x004722D0 | RVA: 0x00472ED0 | VA: 0x00872ED0 | version: 1.0.6
// 1.1.0 code: src/st2/r219.cpp
//==============================================================================
void __cdecl R219_toroko_ret(int a1,int a2,void *a3)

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
  char *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 *local_10;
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
  local_14 = 0;
  local_10 = (undefined1 *)0xbd8f5c29;
  local_c = 0;
  pcVar5 = SmdGetObjPtr(0x18);
  pcVar5->be_flag_4 = pcVar5->be_flag_4 & 0xfffffffd;
  pcVar5 = SmdGetObjPtr(0x19);
  pcVar5->be_flag_4 = pcVar5->be_flag_4 & 0xfffffffd;
  if (a3 == (void *)0x0) {
    local_20 = byte_826930;
    local_1c = DAT_00c230cc;
    local_18 = DAT_00c230d0;
    local_24 = 0;
    local_2c = 0;
    local_28 = (undefined1 *)0x3fc01a18;
  }
  else {
    local_20 = byte_82693C;
    local_1c = DAT_00c230d8;
    local_18 = DAT_00c230dc;
    local_24 = local_c;
    local_2c = local_14;
    local_28 = local_10;
  }
  pObj->be_flag_4 = pObj->be_flag_4 | 0x20;
  SceEventStart(false);
  SndStrReq(1,0xe5,0x80000003,0,0,0.0);
  (**(code **)(pcVar3->setHead_0 + 0x34))(1);
  cPlWep::setTrans(pcVar3->Wep_7D8,false,0);
  PlSetHand(1,0);
  SceSleep(1);
  SubCharCtrl(5,0);
  if (pSUB != (cSubChar *)0x0) {
    (**(code **)(pSUB->setHead_0 + 4))(0);
  }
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
    (**(code **)(pSUB->setHead_0 + 8))(0);
  }
  cObjMgr::destroy(&ObjMgr,pObj);
  pcVar5 = SmdGetObjPtr(0x18);
  pcVar5->be_flag_4 = pcVar5->be_flag_4 | 2;
  pcVar5 = SmdGetObjPtr(0x19);
  pcVar5->be_flag_4 = pcVar5->be_flag_4 | 2;
  SceEventEnd(0);
  PlSetHand(0,0);
  (**(code **)(pcVar3->setHead_0 + 0x34))(1);
  cPlWep::setTrans(pcVar3->Wep_7D8,true,0);
  if (a3 == (void *)0x0) {
    local_14 = 0xc799b600;
    local_10 = (undefined1 *)0x0;
    local_c = 0xc8ab8a60;
    cModel::setPos((cModel *)pPL,(Vec *)&local_14);
    local_14 = 0;
    local_10 = (undefined1 *)0x404147ae;
    local_c = 0;
    cModel::setAng((cModel *)pPL,(Vec *)&local_14);
    if (pSUB == (cSubChar *)0x0) goto LAB_0087347b;
    local_14 = 0xc79adb80;
    local_10 = (undefined1 *)0x0;
    local_c = 0xc8ab90c0;
    cModel::setPos((cModel *)pSUB,(Vec *)&local_14);
    local_10 = (undefined1 *)0xc04147ae;
  }
  else {
    local_14 = 0;
    local_10 = (undefined1 *)0x0;
    local_c = 0xc5c55000;
    cModel::setPos((cModel *)pPL,(Vec *)&local_14);
    local_14 = 0;
    local_10 = (undefined1 *)0x0;
    local_c = 0;
    cModel::setAng((cModel *)pPL,(Vec *)&local_14);
    if (pSUB == (cSubChar *)0x0) goto LAB_0087347b;
    local_14 = 0xc4144000;
    local_10 = (undefined1 *)0x0;
    local_c = 0xc5ded000;
    cModel::setPos((cModel *)pSUB,(Vec *)&local_14);
    local_10 = &DAT_3e99999a;
  }
  local_14 = 0;
  local_c = 0;
  cModel::setAng((cModel *)pSUB,(Vec *)&local_14);
LAB_0087347b:
  SubCharCtrl(1,1);
  FUN_00a6b8ea();
  return;
}
