// Functions of src/st1/r10f.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/st1/r10f.cpp

//==============================================================================
// r10f_GondolaGetOn
// FO: 0x004AB020 | RVA: 0x004ABC20 | VA: 0x008ABC20 | version: 1.0.6
// 1.1.0 code: src/st1/r10f.cpp
//==============================================================================
void __cdecl r10f_GondolaGetOn(int a1)

{
  uint32_t *puVar1;
  float fVar2;
  cPlayer *this;
  cSubChar *this_00;
  bool bVar3;
  cObj00 *pObj;
  uint uVar4;
  ROOM_SAVE_DATA *pRVar5;
  uint uVar6;
  R10F_WORK_mb *pRVar7;
  cObjGondola *this_01;
  uint32_t mot;
  int8_t cutNo;
  float local_7c;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  puVar1 = pG->pRoom_40;
  local_20 = 0x46b2f2c8;
  local_1c = 0x4620391f;
  local_38 = puVar1[0x27] + (int)puVar1;
  local_34 = puVar1[0x28] + (int)puVar1;
  local_18 = 0xc70f693d;
  local_30[0] = puVar1[0x29] + (int)puVar1;
  local_30[3] = puVar1[0x2c] + (int)puVar1;
  local_14 = 0x46b2f2c8;
  local_10 = 0xc68e4f2e;
  local_c = 0xc8141414;
  local_50 = 0x46b0d38f;
  local_4c = 0x4620391f;
  local_48 = 0xc70dd9b3;
  local_44 = 0x46b0d38f;
  local_40 = 0xc68e4f2e;
  local_3c = 0xc813b033;
  local_30[1] = local_38;
  local_30[2] = local_34;
  if ((pSUB != (cSubChar *)0x0) && (bVar3 = CheckAshleyActive(), !bVar3)) {
    MessageControl::MesSet
              (&cMesCtrl,0x76,100,
               (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
               (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,1,0,0,4);
    SceExit();
  }
  SceEventStart(false);
  SndStrReq(1,0xe1,0x80000003,0,0,0.0);
  (**(code **)(pPL->setHead_0 + 0x14))(1);
  this = pPL;
  fVar2 = flt_827650;
  cModel::setPos((cModel *)pPL,(Vec *)(&local_20 + a1 * 3));
  local_68 = 0;
  local_64 = fVar2;
  local_60 = 0;
  cModel::setAng((cModel *)this,(Vec *)&local_68);
  cModel::motionSet(pG->pRoom_40[0x27] + (int)pG->pRoom_40,3,0,0x201,0);
  if (pSUB != (cSubChar *)0x0) {
    SubCharCtrl(5,0);
    (**(code **)(pSUB->setHead_0 + 0x14))(1);
    this_00 = pSUB;
    fVar2 = flt_827650;
    cModel::setPos((cModel *)pSUB,(Vec *)(&local_50 + a1 * 3));
    local_68 = 0;
    local_64 = fVar2;
    local_60 = 0;
    cModel::setAng((cModel *)this_00,(Vec *)&local_68);
    cModel::motionSet(pG->pRoom_40[0x28] + (int)pG->pRoom_40,3,0,1,0);
  }
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_5c = 0;
  local_58 = 0.0;
  local_54 = 0;
  puVar1 = pG->pRoom_40;
  pObj = SetObj00((cModelData *)(puVar1[0x23] + (int)puVar1),puVar1[0x24] + (int)puVar1,
                  (Vec *)&local_74,(Vec *)&local_5c);
  (**(code **)(pObj->setHead_0 + 0x14))(1);
  MotSetObj00(pObj,(uint32_t *)local_30[a1 * 3],1,(uint32_t *)0x0);
  local_7c = 0.0;
  uVar4 = MotionGetState((cModel *)pPL);
  while ((uVar4 & 4) == 0) {
    if (pG->subCostume_4FCB == 2) {
      if (pSUB == (cSubChar *)0x0) {
        local_7c = local_7c + pG->deltaTime_70;
      }
      else {
        if ((local_7c < pG->deltaTime_70 + 25.0) && (25.0 - pG->deltaTime_70 < local_7c)) {
          SndCall(8,0x43,&pSUB->pos_94,pSUB->id_100,0,(cModel *)0x0);
        }
        if ((local_7c < pG->deltaTime_70 + 39.0) && (39.0 - pG->deltaTime_70 < local_7c)) {
          SndCall(8,0x43,&pSUB->pos_94,pSUB->id_100,0,(cModel *)0x0);
        }
        if ((pG->deltaTime_70 + 54.0 <= local_7c) || (local_7c <= 54.0 - pG->deltaTime_70)) {
          local_7c = local_7c + pG->deltaTime_70;
        }
        else {
          SndCall(8,0x43,&pSUB->pos_94,pSUB->id_100,0,(cModel *)0x0);
          local_7c = local_7c + pG->deltaTime_70;
        }
      }
    }
    SceSleep(1);
    uVar4 = MotionGetState((cModel *)pPL);
  }
  pRVar5 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
  uVar4 = 0;
  pRVar7 = g_R10f_work;
  if ((pRVar5->save_flg_4 & 0x80000000) == 0) {
    do {
      if ((&pRVar7->gondolaPtr_0)[uVar4] != (cObjGondola *)0x0) {
        cObjGondola::setMoveMotion
                  ((&pRVar7->gondolaPtr_0)[uVar4],pG->pRoom_40[0x26] + (int)pG->pRoom_40,
                   (short)uVar4 * 0x1c2);
        pRVar7 = g_R10f_work;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 10);
    pRVar7->field_28 = 0;
    cObjGondola::setRidePL(pRVar7->gondolaPtr_0);
    SceExec(0x14,r10f_GondolaEmSet,0,0,2,0);
  }
  else {
    do {
      this_01 = (&pRVar7->gondolaPtr_0)[uVar4];
      if (this_01 != (cObjGondola *)0x0) {
        if (a1 == 0) {
          uVar6 = uVar4 * 0x1c2 + 0x96;
        }
        else {
          uVar6 = uVar4 * 0x1c2 + 400;
        }
        if (uVar4 == 0) {
          mot = pG->pRoom_40[0x25] + (int)pG->pRoom_40;
          this_01 = pRVar7->gondolaPtr_0;
        }
        else {
          mot = pG->pRoom_40[0x26] + (int)pG->pRoom_40;
        }
        cObjGondola::setMoveMotion(this_01,mot,(uint16_t)(uVar6 % 0x1194));
        (**(code **)((&g_R10f_work->gondolaPtr_0)[uVar4]->setHead_0 + 0x14))(1);
        pRVar7 = g_R10f_work;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 10);
    if (a1 == 0) {
      pRVar7->field_28 = 1;
      cutNo = 6;
      local_58 = flt_827650;
    }
    else {
      pRVar7->field_28 = 4;
      cutNo = 5;
      local_58 = -flt_827650;
    }
    local_5c = 0;
    local_54 = 0;
    cObjGondola::setRidePL((&pRVar7->gondolaPtr_0)[pRVar7->field_28]);
    cModel::setAng((cModel *)pPL,(Vec *)&local_5c);
    if (pSUB != (cSubChar *)0x0) {
      cModel::setAng((cModel *)pSUB,(Vec *)&local_5c);
    }
    CameraControl::CutCall(&CamCtrl,cutNo);
    bVar3 = CameraControl::IsMotionEnd(&CamCtrl);
    while (!bVar3) {
      SceSleep(1);
      bVar3 = CameraControl::IsMotionEnd(&CamCtrl);
    }
    FadeSet(0,0,0xff000000,10,0,0);
    pRVar7 = g_R10f_work;
    while (g_R10f_work = pRVar7, (DAT_00c55708 & 1) != 0) {
      SceSleep(1);
      pRVar7 = g_R10f_work;
    }
    uVar4 = 0;
    do {
      if (*(int *)((int)&pRVar7->gondolaPtr_0 + uVar4) != 0) {
        (**(code **)(**(int **)((int)&pRVar7->gondolaPtr_0 + uVar4) + 0x14))(0);
        pRVar7 = g_R10f_work;
      }
      uVar4 = uVar4 + 4;
    } while (uVar4 < 0x28);
    CameraControl::Comeback(&CamCtrl,0);
  }
  (**(code **)(pObj->setHead_0 + 0x14))(0);
  cObjMgr::destroy(&ObjMgr,(cObj *)pObj);
  (**(code **)(pPL->setHead_0 + 0x14))(0);
  if (pSUB != (cSubChar *)0x0) {
    (**(code **)(pSUB->setHead_0 + 0x14))(0);
  }
  SceEventEnd(0);
  pRVar5 = cRoomData::getRoomSavePtr(&RoomData,pG->curRoomId_4FAC);
  if ((pRVar5->save_flg_4 & 0x80000000) != 0) {
    r10f_GondolaGetOff((uint)(a1 == 0));
  }
  SubCharCtrl(1,0);
  FUN_00a6b8ea();
  return;
}
