// Functions of src/game/game.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/game.cpp

//==============================================================================
// gameStageInit
// FO: 0x0023B820 | RVA: 0x0023C420 | VA: 0x0063C420 | version: 1.0.6
// 1.1.0 code: src/game/game.cpp
//==============================================================================
void __cdecl gameStageInit(void)

{
  char cVar1;
  int a1;
  uint32_t num;
  int a2;
  int no;
  
  no = -1;
  a2 = 0;
  a1 = QlocGetActivePad_mb();
  getSubChapterSection(a1,a2,no);
  pG->languageId_4FA3 = 3 < pG->gameDifficulty_847C;
  if ((pSys->language_8 == 0) && ((pG->Flags_SYSTEM_0_54 & 0xc0001000) != 0)) {
    pG->languageId_4FA3 = 0;
  }
  if (pG->gameDifficulty_847C == 6) {
    pG->glunk_flags_18 = pG->glunk_flags_18 | 0x80000000;
  }
  if ((pG->Flags_SYSTEM_0_54 & 0x80100) == 0) {
    pG->Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54 & 0xffffff7f;
  }
  else {
    pG->Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54 | 0x80;
  }
  if (((((pSys->flags_EXTRA_4 & 0x80080000) != 0) && ((pG->Flags_SYSTEM_0_54 & 0xc0001000) == 0)) &&
      (pG->curRoomId_4FAC == 0x120)) &&
     (((pG->Flags_SYSTEM_0_54 & 0x2000) != 0 || (pG->SaveKind_8480 == 3)))) {
    NowLoadingOff();
    pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xfffff7ff;
    MessageControl::setLayout(0,0);
    if ((pSys->flags_EXTRA_4 & 0x80000) == 0) {
      num = 0xa5;
    }
    else {
      num = 0xb6;
    }
    MessageControl::MesSet
              (&cMesCtrl,num,100,
               (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
               (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,1,0,0,4);
    cVar1 = cMesCtrl.m_Msg_8[0].m_sel_F9;
    while (cMesCtrl.m_Msg_8[0].m_sel_F9 = cVar1, cVar1 == '\0') {
      TaskSleep(1);
      cVar1 = cMesCtrl.m_Msg_8[0].m_sel_F9;
    }
    SndCall(0,4,(Vec *)0x0,0,0,(cModel *)0x0);
    if ((pSys->flags_EXTRA_4 & 0x80000) == 0) {
      if (cVar1 == '\x02') {
        pG->subCostume_4FCB = 0;
      }
      else {
        pG->subCostume_4FCB = 1;
      }
      pG->glunk_flags_18 = pG->glunk_flags_18 | 0x40000000;
    }
    else {
      if (cVar1 == '\x02') {
        pG->subCostume_4FCB = 2;
      }
      else if (cVar1 == '\x03') {
        pG->subCostume_4FCB = 0;
      }
      else {
        pG->subCostume_4FCB = 1;
      }
      pG->glunk_flags_18 = pG->glunk_flags_18 | 0x40000000;
      pG->glunk_flags_18 = pG->glunk_flags_18 | 0x20000000;
    }
    PlSetCostume();
    TaskSleep(1);
    NowLoadingOn(0,'\0');
  }
  SetGameTime();
  if (((pG->Flags_STATUS_3_5028 & 0x80000000) == 0) && ((pG->Flags_SYSTEM_0_54 & 0x100) == 0)) {
    cGameSave::save((cGameSave *)&DAT_00c55e25,pSaveData,-1);
  }
  StageSet();
  pG->Rno0_20 = 2;
  return;
}

//==============================================================================
// gameDiedemo
// FO: 0x0023CD40 | RVA: 0x0023D940 | VA: 0x0063D940 | version: 1.0.6
// 1.1.0 code: src/game/game.cpp
//==============================================================================
void __cdecl gameDiedemo(void *pDw)

{
  char cVar1;
  char cVar2;
  int iVar3;
  byte *pbVar4;
  ID_UNIT *pIVar5;
  uint32_t *puVar6;
  uint32_t uVar7;
  undefined4 uVar8;
  uint16_t call_no;
  undefined4 local_38;
  float local_34;
  float local_18;
  float local_c;
  
  local_34 = 0.0;
  local_c = 0.0;
  local_18 = 0.0;
  uVar8 = 0;
  do {
    cVar1 = cMesCtrl.m_Msg_8[0].m_sel_F9;
    switch(uVar8) {
    case 0:
                    /* WARNING: Load size is inaccurate */
      if ((float)*pDw < local_34 != ((float)*pDw == local_34)) {
        uVar8 = 1;
      }
      break;
    case 1:
      IdTexDataLoad(pG->pOption_4C[4] + (int)pG->pOption_4C,10);
      g_renderSameFrame = '\0';
      IDSystem::kill(0xff,0x21);
      iVar3 = *(int *)((int)pDw + 4);
      if ((iVar3 == 0) && ((pSUB == (cSubChar *)0x0 || (iVar3 = 2, pG->playerHpCur_4FB4 == 0)))) {
        iVar3 = 1;
      }
      if (iVar3 == 1) {
        puVar6 = pG->pOption_4C;
        uVar7 = puVar6[5];
LAB_0063d9f8:
        IDSystem::set(uVar7 + (int)puVar6,0xff,0x2d,0x13,6,0);
      }
      else if (iVar3 == 2) {
        puVar6 = pG->pOption_4C;
        uVar7 = puVar6[7];
        goto LAB_0063d9f8;
      }
      if ((pG->Flags_STATUS_3_5028 & 0x1000000) == 0) {
        pbVar4 = (byte *)IDSystem::unitPtr(0,0x2d);
        *pbVar4 = *pbVar4 & 0xf7;
      }
      else {
        pbVar4 = (byte *)IDSystem::unitPtr(0,0x2d);
        *pbVar4 = *pbVar4 | 8;
        FadeSet(2,0xff000000,0,1,0,0x80000000);
      }
      SndAllFadeOut();
      SndStrReq(0,0,0x80000003,0,0,0.0);
      uVar8 = 2;
      goto LAB_0063da84;
    case 2:
LAB_0063da84:
                    /* WARNING: Load size is inaccurate */
      if (((float)(*pDw + 0x10e) < local_34 != ((float)(*pDw + 0x10e) == local_34)) ||
         (cVar1 = KeyTrgCheck_0(0x80000000,0), cVar1 != '\0')) {
        SndAllFadeOut();
        IDSystem::set(pG->pOption_4C[6] + (int)pG->pOption_4C,0xff,0x2e,0x13,5,0);
        pIVar5 = (ID_UNIT *)IDSystem::unitPtr(0x30,0x2e);
        IDSystem::beMove(&IdSys,pIVar5,false);
        pIVar5 = (ID_UNIT *)IDSystem::unitPtr(0x40,0x2e);
        IDSystem::beMove(&IdSys,pIVar5,false);
        pbVar4 = (byte *)IDSystem::unitPtr(0,0x2e);
        *pbVar4 = *pbVar4 | 8;
        pbVar4 = (byte *)IDSystem::unitPtr(1,0x2e);
        *pbVar4 = *pbVar4 & 0xf7;
        local_18 = 0.0;
        pG->Flags_STOP_0_170 = 0xffffffff;
        pG->Flags_STOP_0_170 = pG->Flags_STOP_0_170 & 0xffffffbf;
        uVar8 = 3;
        byte_806921 = '\x01';
        uiActive = '\x01';
      }
      break;
    case 3:
      local_18 = pG->deltaTime_70 + local_18;
      if (15.0 <= local_18) {
        uVar8 = 4;
      }
      break;
    case 4:
      cVar2 = KeyTrgCheck_0(0x80000000,0);
      cVar1 = byte_806921;
      if (cVar2 == '\0') {
        cVar2 = KeyTrgCheck_0(0x8000000,0);
        if (cVar2 != '\0') {
          byte_806921 = '\x01';
        }
        cVar2 = KeyTrgCheck_0(0x4000000,0);
        if (cVar2 != '\0') {
          byte_806921 = '\0';
        }
        if (cVar1 != byte_806921) {
          iVar3 = IDSystem::unitPtr(0,0x2e);
          *(undefined2 *)(iVar3 + 0x82) = 0;
          iVar3 = IDSystem::unitPtr(1,0x2e);
          *(undefined2 *)(iVar3 + 0x82) = 0;
          SndCall(0,6,(Vec *)0x0,0,0,(cModel *)0x0);
        }
        if (byte_806921 == '\0') {
          pbVar4 = (byte *)IDSystem::unitPtr(0,0x2e);
          *pbVar4 = *pbVar4 & 0xf7;
          pbVar4 = (byte *)IDSystem::unitPtr(1,0x2e);
          *pbVar4 = *pbVar4 | 8;
        }
        else {
          pbVar4 = (byte *)IDSystem::unitPtr(0,0x2e);
          *pbVar4 = *pbVar4 | 8;
          pbVar4 = (byte *)IDSystem::unitPtr(1,0x2e);
          *pbVar4 = *pbVar4 & 0xf7;
        }
      }
      else if (byte_806921 == '\0') {
        MessageControl::MesSet(&cMesCtrl,0xa2,100,-1,0x10051,0,0,4);
        cMesCtrl.m_Msg_8[0].m_cur_FA = '\x01';
        uVar8 = 5;
        FadeSet(0,0,0xd0000000,0,0,0);
      }
      else {
        uVar8 = 6;
      }
      break;
    case 5:
      if (cMesCtrl.m_Msg_8[0].m_sel_F9 != '\0') {
        FadeSet(0,0xd0000000,0,0,0,0);
        MessageControl::Delete(&cMesCtrl,0);
        if (cVar1 != '\x01') {
          byte_806921 = '\x01';
          goto LAB_0063dd96;
        }
        byte_806921 = '\0';
LAB_0063dd1c:
        local_38 = 0x30;
        call_no = 5;
        local_c = (1.0 - pG->deltaTime_70) + 120.0;
        goto LAB_0063dd38;
      }
      break;
    case 6:
      if (byte_806921 == '\0') goto LAB_0063dd1c;
LAB_0063dd96:
      local_38 = 0x40;
      call_no = 8;
      local_c = (1.0 - pG->deltaTime_70) + 60.0;
LAB_0063dd38:
      SndCall(0,call_no,(Vec *)0x0,0,0,(cModel *)0x0);
      pIVar5 = (ID_UNIT *)IDSystem::unitPtr(local_38,0x2e);
      IDSystem::beMove(&IdSys,pIVar5,true);
      pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 | 0x40000000;
      pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 | 0x10000000;
      uVar8 = 7;
      break;
    case 7:
      local_c = local_c - pG->deltaTime_70;
      if (local_c <= 0.0) {
        CameraControl::endScope(&CamCtrl);
        uVar8 = 8;
        if (byte_806921 != '\0') {
          FadeSet(0,0,0xff000000,0xf,0,0);
        }
      }
      break;
    case 8:
      if ((DAT_00c55708 & 1) == 0) {
        IDSystem::kill(0xff,0x2d);
        IDSystem::kill(0xff,0x2e);
        IdTexRelease(10);
        SndAllStop();
        uiActive = '\0';
        if (byte_806921 == '\0') {
          pG->Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54 | 0x4000000;
          TaskExit();
        }
        else {
          pl_type_old = pG->curPlType_4FC8;
          GameContinue(false);
          NowLoadingOn(0,'\0');
          GameAddPoint(1);
          TaskExit();
        }
      }
    }
    local_34 = pG->deltaTime_70 + local_34;
    TaskSleep(1);
  } while( true );
}
