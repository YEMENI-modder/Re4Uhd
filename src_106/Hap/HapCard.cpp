// Functions of src/Hap/HapCard.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/Hap/HapCard.cpp

//==============================================================================
// cCard::initSub
// FO: 0x0055C0A0 | RVA: 0x0055CCA0 | VA: 0x0095CCA0 | version: 1.0.6
// 1.1.0 code: src/Hap/HapCard.cpp
//==============================================================================
bool __thiscall cCard::initSub(cCard *this)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  cCard *local_8;
  
  local_8 = this;
  bVar1 = workAlloc(this);
  if (!bVar1) {
    return bVar1;
  }
  this->memcard_das_data_4F4 = DAT_01220298;
  if ((pG->CardStatus_4 & 0x80) != 0) goto LAB_0095cd95;
  iVar2 = DvdReadN((char *)&idpath,0,0,0,0,4);
  iVar3 = cDvd::ReadCheck(&Dvd,iVar2,(uint32_t *)0x0,(uint32_t *)0x0,(uint32_t *)&local_8);
  while (iVar3 != 1) {
    TaskSleep(1);
    iVar3 = cDvd::ReadCheck(&Dvd,iVar2,(uint32_t *)0x0,(uint32_t *)0x0,(uint32_t *)&local_8);
  }
  switch(DAT_00c28c7c) {
  case 0x65:
    iVar2 = 0x1c000001;
    break;
  case 0x66:
    iVar2 = 0x1c000002;
    break;
  case 0x67:
    iVar2 = 0x1c000003;
    break;
  default:
    goto switchD_0095cd49_caseD_68;
  case 0x69:
    iVar2 = 0x1c000004;
    break;
  case 0x6a:
    iVar2 = 0x1c000000;
    break;
  case 0x73:
    iVar2 = 0x1c000005;
  }
  _GXLoadImagePack(iVar2,0);
switchD_0095cd49_caseD_68:
  this->ptr_4F8 = local_8;
LAB_0095cd95:
  DAT_00c6dd0c = *(int *)(this->memcard_das_data_4F4 + 0x14) + this->memcard_das_data_4F4;
  DAT_00c6dd20 = 0;
  dword_E21D50 = 1;
  return true;
}

//==============================================================================
// cCard::initialize
// FO: 0x0055D5C0 | RVA: 0x0055E1C0 | VA: 0x0095E1C0 | version: 1.0.6
// 1.1.0 code: src/Hap/HapCard.cpp
//==============================================================================
uint cCard::initialize(uint32_t param_1)

{
  char *pcVar1;
  byte bVar2;
  bool bVar3;
  uint8_t uVar4;
  uint uVar5;
  undefined3 extraout_var;
  uint32_t *puVar6;
  undefined3 extraout_var_00;
  uint32_t uVar7;
  int iVar8;
  cCard *in_ECX;
  STR_INFO **ppSVar9;
  
  in_ECX->m_aMode_14 = param_1;
  in_ECX->field_598 = 0;
  dword_E22324 = 0;
  dword_E222EC = 0;
  in_ECX->field_59C = 0;
  QlocGetActivePad_mb();
  memoryCard_DataAddrGet_maybe();
  bVar2 = pSys->language_8;
  if (bVar2 == 0) {
    DAT_00c28c7c = DAT_00c28c84;
  }
  else {
    DAT_00c28c7c = DAT_00c28c85;
    if ((bVar2 != 1) &&
       ((((bVar2 == 2 || (bVar2 == 3)) || (bVar2 == 4)) ||
        ((bVar2 == 5 || (DAT_00c28c7c = DAT_00c28c8b, bVar2 == 6)))))) {
      DAT_00c28c7c = (&DAT_00c28c84)[bVar2];
    }
  }
  uVar5 = getUseMemSize(in_ECX);
  in_ECX->m_NeedMemSize_0 = uVar5;
  if (uVar5 != 0) {
    if (param_1 == 2) {
      bVar3 = initSub(in_ECX);
      uVar5 = CONCAT31(extraout_var,bVar3);
      if (bVar3) {
LAB_0095e45d:
        in_ECX->m_DispReq_52E = 1;
        CRCInit();
        in_ECX->m_Slot_28[0].SlotNo_4 = 0;
        in_ECX->m_Slot_28[1].SlotNo_4 = 1;
        in_ECX->m_Slot_28[2].SlotNo_4 = 2;
        iVar8 = 0x1e74;
        do {
          pcVar1 = in_ECX->system_savedata_workarea_4E8 + iVar8;
          pcVar1[0] = '\0';
          pcVar1[1] = '\0';
          pcVar1[2] = '\0';
          pcVar1[3] = '\0';
          iVar8 = iVar8 + 4;
        } while (iVar8 < 0x1ec4);
        return CONCAT31((int3)((uint)iVar8 >> 8),1);
      }
    }
    else {
      if (param_1 == 0) {
        *(uint *)&pG->CardStatus_4 = *(uint *)&pG->CardStatus_4 & 0xfffffffb;
      }
      uVar4 = MemGetCurrentHeap();
      TaskSuspend(0);
      if ((pG->CardStatus_4 & 0x80) == 0) {
        puVar6 = (uint32_t *)MemGetHeapStartAddr((uint)uVar4);
        if ((pG->CardStatus_4 & 8) == 0) {
          FadeSet(0,0,0xff000000,10,0,0);
        }
        while ((DAT_00c55708 & 1) != 0) {
          TaskSleep(1);
        }
        in_ECX->m_DPFbak_C = pG->Flags_DISP_0_58;
        pG->Flags_DISP_0_58 = 0xffffffff;
        pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xfffff7ff;
        pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xffffdfff;
      }
      else {
        puVar6 = pG->pOption_4C;
      }
      uVar5 = cDataSwap::SwapOut(&in_ECX->m_DataSwap_570,(uint32_t)puVar6,in_ECX->m_NeedMemSize_0,0)
      ;
      if (uVar5 != 0) {
        in_ECX->m_SPFbak_8 = pG->Flags_STOP_0_170;
        pG->Flags_STOP_0_170 = 0xffffffff;
        pG->Flags_STOP_0_170 = pG->Flags_STOP_0_170 & 0x7fffffff;
        pG->Flags_STOP_0_170 = pG->Flags_STOP_0_170 & 0xffffffbf;
        bVar3 = initSub(in_ECX);
        uVar5 = CONCAT31(extraout_var_00,bVar3);
        if (bVar3) {
          if ((pG->CardStatus_4 & 0x80) == 0) {
            CardID::init(g_id,in_ECX->m_aMode_14,(uint32_t *)in_ECX->ptr_4F8,in_ECX);
            systemVISetBlack(1);
            uVar7 = FUN_00a6d840();
            in_ECX->m_Width_bak_588 = uVar7;
            ScreenReSize(0x280,0x1c0);
            systemVISetBlack(0);
            FadeKillAll();
            FadeSet_0(0,10,0);
            ppSVar9 = &in_ECX->m_StrInfo_508;
            puVar6 = &Snd.str_state_30[0].play_id_4;
            param_1 = 4;
            do {
              if ((((BGM_STAT *)(puVar6 + -1))->busy_0 == 0) ||
                 (*(uint8_t *)((int)puVar6 + -3) != 0)) {
                *ppSVar9 = (STR_INFO *)0xffffffff;
              }
              else {
                *ppSVar9 = (STR_INFO *)*puVar6;
                *(uint8_t *)(ppSVar9 + 1) = *(uint8_t *)((int)puVar6 + -2);
                SndStrReq_0(*puVar6,4,100,1);
              }
              puVar6 = puVar6 + 4;
              ppSVar9 = ppSVar9 + 2;
              param_1 = param_1 + -1;
            } while (param_1 != 0);
            SndRoomBgmMuteAll(true,-1);
            iVar8 = IsSoundControlReady();
            if (iVar8 == 1) {
              in_ECX->m_isSePause_52F = 1;
            }
            Snd_se_pause_on3();
          }
          goto LAB_0095e45d;
        }
      }
    }
  }
  return uVar5 & 0xffffff00;
}

//==============================================================================
// HapWriteSysData_maybe
// FO: 0x0055DAE0 | RVA: 0x0055E6E0 | VA: 0x0095E6E0 | version: 1.0.6
// 1.1.0 code: src/Hap/HapCard.cpp
//==============================================================================
int __cdecl HapWriteSysData_maybe(void *Src,uint32_t a2)

{
  void *pvVar1;
  int iVar2;
  char local_88 [128];
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  if (g_GameSave_SysDataBufPtr != (void *)0x0) {
    Hap_FreeMem(g_GameSave_SysDataBufPtr);
    g_GameSave_SysDataBufPtr = (void *)0x0;
  }
  g_GameSave_SysDataBufPtr =
       (void *)Hap_AllocMem(a2,
                            "D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\HapCard.cpp"
                            ,0x153f);
  if (g_GameSave_SysDataBufPtr == (void *)0x0) {
    iVar2 = FUN_00a6b8ea();
    return iVar2;
  }
  FUN_00a6b990(g_GameSave_SysDataBufPtr,Src,a2);
  pvVar1 = g_GameSave_SysDataBufPtr;
  g_GameSave_IsWritingSysData = 1;
  sprintf_1(local_88,"savegame%02d.sav",0);
  (*(code *)**(undefined4 **)g_SteamRemoteStorage)(local_88,pvVar1,a2);
  g_GameSave_IsWritingSysData = 0;
  iVar2 = FUN_00a6b8ea();
  return iVar2;
}

//==============================================================================
// cCard::cardMesSet
// FO: 0x0055E920 | RVA: 0x0055F520 | VA: 0x0095F520 | version: 1.0.6
// 1.1.0 code: src/Hap/HapCard.cpp
//==============================================================================
void __thiscall cCard::cardMesSet(cCard *this,uint32_t mes_no,uint32_t wk_no,uint32_t attr)

{
  short *psVar1;
  short sVar2;
  cQlocLocalisedText *pcVar3;
  uint8_t *puVar4;
  cQlocMessageText *pcVar5;
  uint32_t *puVar6;
  char *pcVar7;
  int iVar8;
  
  psVar1 = (short *)((int)(&mes_pos_tbl)[pSys->language_8] + mes_no * 6);
  if (*psVar1 != -1) {
    attr = attr | 0x20000;
  }
  if (psVar1[1] == -1) {
    attr = attr | 0x10000;
  }
  MessageControl::MesSet
            (&cMesCtrl,(uint)(ushort)psVar1[2],(int)*psVar1,(int)psVar1[1],attr | 0x1000051,wk_no,0,
             4);
  sVar2 = psVar1[2];
  if ((sVar2 == 8) || (sVar2 == 0xd)) {
    if (pBlock == (cQlocLocalisedText *)0x0) {
      pcVar3 = (cQlocLocalisedText *)FUN_00a6d151(8);
      if (pcVar3 == (cQlocLocalisedText *)0x0) {
        pBlock = (cQlocLocalisedText *)0x0;
      }
      else {
        pBlock = cQlocLocalisedText::cQlocLocalisedText(pcVar3);
      }
      cQlocLocalisedText::a_4263F0(pBlock,"");
    }
    pcVar3 = pBlock;
    if (gQlocText == (cQlocMessageText *)0x0) {
      pcVar5 = (cQlocMessageText *)FUN_00a6d151(0x1b0);
      if (pcVar5 == (cQlocMessageText *)0x0) {
        gQlocText = (cQlocMessageText *)0x0;
      }
      else {
        gQlocText = cQlocMessageText::cQlocMessageText(pcVar5);
      }
    }
    pcVar5 = gQlocText;
    iVar8 = 0;
    puVar4 = cQlocLocalisedText::a_4254F0(pcVar3,(uint8_t *)"text_loading");
    puVar6 = cQlocMessageText::a_6C2590(pcVar5,(int)puVar4,iVar8);
    MessageControl::MesSet_0(&cMesCtrl,(uint16_t *)*puVar6,wk_no);
  }
  else {
    if ((sVar2 == 0xb) || (sVar2 == 0x27)) {
      if (gQlocText == (cQlocMessageText *)0x0) {
        pcVar5 = (cQlocMessageText *)FUN_00a6d151(0x1b0);
        if (pcVar5 == (cQlocMessageText *)0x0) {
          gQlocText = (cQlocMessageText *)0x0;
        }
        else {
          gQlocText = cQlocMessageText::cQlocMessageText(pcVar5);
        }
      }
      pcVar5 = gQlocText;
      iVar8 = 0;
      pcVar7 = "text_saving";
      pcVar3 = cQlocLocalisedText::create();
      puVar4 = cQlocLocalisedText::a_4254F0(pcVar3,(uint8_t *)pcVar7);
LAB_0095f60d:
      puVar6 = cQlocMessageText::a_6C2590(pcVar5,(int)puVar4,iVar8);
      MessageControl::MesSet_0(&cMesCtrl,(uint16_t *)*puVar6,wk_no);
      return;
    }
    if (sVar2 == 0x26) {
      iVar8 = 0;
      pcVar7 = "text_accessing";
      pcVar3 = cQlocLocalisedText::create();
      puVar4 = cQlocLocalisedText::a_4254F0(pcVar3,(uint8_t *)pcVar7);
      pcVar5 = cQlocMessageText_getInstance_2A86A0();
      puVar6 = cQlocMessageText::a_6C2590(pcVar5,(int)puVar4,iVar8);
      MessageControl::MesSet_0(&cMesCtrl,(uint16_t *)*puVar6,wk_no);
      return;
    }
    if (sVar2 != 0x13) {
      if (sVar2 == 0x11) {
        iVar8 = 0;
        pcVar7 = "text_cancel_loading";
        pcVar3 = cQlocLocalisedText::create();
        puVar4 = cQlocLocalisedText::a_4254F0(pcVar3,(uint8_t *)pcVar7);
        pcVar5 = cQlocMessageText_getInstance_2A86A0();
        goto LAB_0095f60d;
      }
      if (sVar2 == 0x2c) {
        iVar8 = 0;
        pcVar7 = "text_save_not_exist";
        pcVar3 = cQlocLocalisedText::create();
        puVar4 = cQlocLocalisedText::a_4254F0(pcVar3,(uint8_t *)pcVar7);
        pcVar5 = cQlocMessageText_getInstance_2A86A0();
        puVar6 = cQlocMessageText::a_6C2590(pcVar5,(int)puVar4,iVar8);
        MessageControl::MesSet_0(&cMesCtrl,(uint16_t *)*puVar6,wk_no);
        return;
      }
      if (sVar2 == 0x41) {
        iVar8 = 0;
        pcVar7 = "text_storage";
        pcVar3 = cQlocLocalisedText::create();
        puVar4 = cQlocLocalisedText::a_4254F0(pcVar3,(uint8_t *)pcVar7);
        pcVar5 = cQlocMessageText_getInstance_2A86A0();
        puVar6 = cQlocMessageText::a_6C2590(pcVar5,(int)puVar4,iVar8);
        MessageControl::MesSet_0(&cMesCtrl,(uint16_t *)*puVar6,wk_no);
        return;
      }
    }
  }
  return;
}

//==============================================================================
// cCard::cardMesSet_0
// FO: 0x0055EC10 | RVA: 0x0055F810 | VA: 0x0095F810 | version: 1.0.6
// 1.1.0 code: src/Hap/HapCard.cpp
//==============================================================================
void __thiscall
cCard::cardMesSet_0(cCard *this,uint32_t mes_no,int x,int y,uint32_t wk_no,uint32_t attr)

{
  cQlocLocalisedText *pcVar1;
  uint8_t *puVar2;
  cQlocMessageText *pcVar3;
  uint32_t *puVar4;
  char *pcVar5;
  int iVar6;
  
  if (x != -1) {
    attr = attr | 0x20000;
  }
  if (y == -1) {
    attr = attr | 0x10000;
  }
  MessageControl::MesSet(&cMesCtrl,mes_no,x,y,attr | 0x1000051,wk_no,0,4);
  if ((mes_no == 8) || (mes_no == 0xd)) {
    if (pBlock == (cQlocLocalisedText *)0x0) {
      pcVar1 = (cQlocLocalisedText *)FUN_00a6d151(8);
      if (pcVar1 == (cQlocLocalisedText *)0x0) {
        pBlock = (cQlocLocalisedText *)0x0;
      }
      else {
        pBlock = cQlocLocalisedText::cQlocLocalisedText(pcVar1);
      }
      cQlocLocalisedText::a_4263F0(pBlock,"");
    }
    pcVar1 = pBlock;
    if (gQlocText == (cQlocMessageText *)0x0) {
      pcVar3 = (cQlocMessageText *)FUN_00a6d151(0x1b0);
      if (pcVar3 == (cQlocMessageText *)0x0) {
        gQlocText = (cQlocMessageText *)0x0;
      }
      else {
        gQlocText = cQlocMessageText::cQlocMessageText(pcVar3);
      }
    }
    pcVar3 = gQlocText;
    iVar6 = 0;
    puVar2 = cQlocLocalisedText::a_4254F0(pcVar1,(uint8_t *)"text_loading");
    puVar4 = cQlocMessageText::a_6C2590(pcVar3,(int)puVar2,iVar6);
    MessageControl::MesSet_0(&cMesCtrl,(uint16_t *)*puVar4,wk_no);
  }
  else {
    if ((mes_no == 0xb) || (mes_no == 0x27)) {
      if (gQlocText == (cQlocMessageText *)0x0) {
        pcVar3 = (cQlocMessageText *)FUN_00a6d151(0x1b0);
        if (pcVar3 == (cQlocMessageText *)0x0) {
          gQlocText = (cQlocMessageText *)0x0;
        }
        else {
          gQlocText = cQlocMessageText::cQlocMessageText(pcVar3);
        }
      }
      pcVar3 = gQlocText;
      iVar6 = 0;
      pcVar5 = "text_saving";
      pcVar1 = cQlocLocalisedText::create();
      puVar2 = cQlocLocalisedText::a_4254F0(pcVar1,(uint8_t *)pcVar5);
LAB_0095f8d6:
      puVar4 = cQlocMessageText::a_6C2590(pcVar3,(int)puVar2,iVar6);
      MessageControl::MesSet_0(&cMesCtrl,(uint16_t *)*puVar4,wk_no);
      return;
    }
    if (mes_no == 0x26) {
      iVar6 = 0;
      pcVar5 = "text_accessing";
      pcVar1 = cQlocLocalisedText::create();
      puVar2 = cQlocLocalisedText::a_4254F0(pcVar1,(uint8_t *)pcVar5);
      pcVar3 = cQlocMessageText_getInstance_2A86A0();
      puVar4 = cQlocMessageText::a_6C2590(pcVar3,(int)puVar2,iVar6);
      MessageControl::MesSet_0(&cMesCtrl,(uint16_t *)*puVar4,wk_no);
      return;
    }
    if (mes_no != 0x13) {
      if (mes_no == 0x11) {
        iVar6 = 0;
        pcVar5 = "text_cancel_loading";
        pcVar1 = cQlocLocalisedText::create();
        puVar2 = cQlocLocalisedText::a_4254F0(pcVar1,(uint8_t *)pcVar5);
        pcVar3 = cQlocMessageText_getInstance_2A86A0();
        goto LAB_0095f8d6;
      }
      if (mes_no == 0x2c) {
        iVar6 = 0;
        pcVar5 = "text_save_not_exist";
        pcVar1 = cQlocLocalisedText::create();
        puVar2 = cQlocLocalisedText::a_4254F0(pcVar1,(uint8_t *)pcVar5);
        pcVar3 = cQlocMessageText_getInstance_2A86A0();
        puVar4 = cQlocMessageText::a_6C2590(pcVar3,(int)puVar2,iVar6);
        MessageControl::MesSet_0(&cMesCtrl,(uint16_t *)*puVar4,wk_no);
        return;
      }
      if (mes_no == 0x41) {
        iVar6 = 0;
        pcVar5 = "text_storage";
        pcVar1 = cQlocLocalisedText::create();
        puVar2 = cQlocLocalisedText::a_4254F0(pcVar1,(uint8_t *)pcVar5);
        pcVar3 = cQlocMessageText_getInstance_2A86A0();
        puVar4 = cQlocMessageText::a_6C2590(pcVar3,(int)puVar2,iVar6);
        MessageControl::MesSet_0(&cMesCtrl,(uint16_t *)*puVar4,wk_no);
        return;
      }
    }
  }
  return;
}

//==============================================================================
// cCard::saveMain
// FO: 0x0055F470 | RVA: 0x00560070 | VA: 0x00960070 | version: 1.0.6
// 1.1.0 code: src/Hap/HapCard.cpp
//==============================================================================
void __thiscall cCard::saveMain(cCard *this)

{
  cQlocMessageText *pcVar1;
  cQlocLocalisedText *this_00;
  uint8_t *a2;
  uint32_t *puVar2;
  DWORD DVar3;
  undefined4 uVar4;
  int iVar5;
  char *a2_00;
  
  switch(this->m_Rno1_5) {
  case 0:
    setMsgWindow(this,1,true);
    pG->Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54 | 0x200;
    if (this->m_Rno0_4 == 3) {
      this->m_mMode_18 = 0;
      FUN_00a6cecb(&this->m_Name_530,"bh4_data%02d",(int)this->m_SaveNo_1D);
      cardMesSet(this,0xb,0,0);
      this->m_Rno1_5 = this->m_Rno1_5 + 1;
    }
    else {
      this->m_mMode_18 = 1;
      FUN_00a6cecb(&this->m_Name_530,"bh4_system");
      if ((pG->CardStatus_4 & 0x80) != 0) {
        MessageControl::MesSet(&cMesCtrl,0xb,-1,-1,0x1010051,0,0,4);
        if (gQlocText == (cQlocMessageText *)0x0) {
          pcVar1 = (cQlocMessageText *)FUN_00a6d151(0x1b0);
          if (pcVar1 == (cQlocMessageText *)0x0) {
            gQlocText = (cQlocMessageText *)0x0;
          }
          else {
            gQlocText = cQlocMessageText::cQlocMessageText(pcVar1);
          }
        }
        pcVar1 = gQlocText;
        iVar5 = 0;
        a2_00 = "text_saving";
        this_00 = cQlocLocalisedText::create();
        a2 = cQlocLocalisedText::a_4254F0(this_00,(uint8_t *)a2_00);
        puVar2 = cQlocMessageText::a_6C2590(pcVar1,(int)a2,iVar5);
        MessageControl::MesSet_0(&cMesCtrl,(uint16_t *)*puVar2,0);
      }
      this->m_Rno1_5 = this->m_Rno1_5 + 2;
    }
    this->m_Rno2_6 = 0;
    this->m_Rno3_7 = 0;
    this->m_Timer_4FC = 15.0;
    this->m_Timer_4FC = (1.0 - pG->deltaTime_70) + 15.0;
    dword_E22320 = GetTickCount();
    return;
  case 1:
    if (0.0 < this->m_Timer_4FC) {
      this->m_Timer_4FC = this->m_Timer_4FC - pG->deltaTime_70;
      return;
    }
    iVar5 = createDataFile(this,this->m_Slot_28 + (byte)this->m_SlotNo_1C);
    goto LAB_0096025f;
  case 2:
    if (0.0 < this->m_Timer_4FC) {
      this->m_Timer_4FC = this->m_Timer_4FC - pG->deltaTime_70;
      return;
    }
    iVar5 = sysfileRead(this,&this->m_Rno2_6,&this->m_Rno3_7,false);
    if (iVar5 != -1) {
      if (iVar5 != 1) break;
      this->ptr_sys_savedata_workareaPlus793_590 =
           *(uint32_t *)(this->system_savedata_workarea_4E8 + 0x1e4c);
    }
    this->m_Rno1_5 = this->m_Rno1_5 + 1;
    this->m_Rno2_6 = 0;
    this->m_Rno3_7 = 0;
    break;
  case 3:
    iVar5 = createSystemFile(this,this->m_Slot_28 + (byte)this->m_SlotNo_1C);
LAB_0096025f:
    if (iVar5 == -2) {
      this->m_ErrCode_20 = this->m_ResultCode_504;
      this->m_Rno0_4 = 5;
      this->m_Rno1_5 = 0;
      return;
    }
    if (iVar5 == -1) {
      this->m_ErrCode_20 = -0x203;
      this->m_Rno0_4 = 5;
      this->m_Rno1_5 = 0;
      return;
    }
    if (iVar5 == 1) {
      this->m_Rno1_5 = this->m_Rno1_5 + 1;
      this->m_Rno2_6 = 0;
      this->m_Rno3_7 = 0;
      return;
    }
    break;
  case 4:
    if ((pG->CardStatus_4 & 0x80) == 0) {
      this->m_Rno1_5 = 10;
      this->m_Rno2_6 = 0;
      this->m_Rno3_7 = 0;
      return;
    }
    this->m_Rno1_5 = 0xb;
    this->m_Timer_4FC = (float)&DAT_41f00000;
    this->m_Timer_4FC = (1.0 - pG->deltaTime_70) + 30.0;
    this->m_Rno2_6 = 0;
    this->m_Rno3_7 = 0;
    return;
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
    break;
  case 10:
    DVar3 = GetTickCount();
    if (2999 < DVar3 - dword_E22320) {
      this->m_Status_10 = this->m_Status_10 | 1;
      Flags_SYSTEM_UnsetBit(0x16);
      cardMesSet(this,0xc,0,0);
      this->m_Rno1_5 = 0xc;
      dword_E222EC = 0;
      return;
    }
    break;
  case 0xb:
    DVar3 = GetTickCount();
    if (2999 < DVar3 - dword_E22320) {
      cardMesSet(this,0x28,0,0);
      this->m_Timer_4FC = this->m_Timer_4FC - pG->deltaTime_70;
      uVar4 = BOOL___thiscall_FixedFrame::operator___float__this__int_a2_
                        ((BOOL___thiscall_FixedFrame *)&this->m_Timer_4FC,0);
      if ((char)uVar4 != '\0') {
        iVar5 = 0;
        do {
          MessageControl::Delete(&cMesCtrl,iVar5);
          iVar5 = iVar5 + 1;
        } while (iVar5 < 0x10);
        setMsgWindow(this,1,false);
        Flags_SYSTEM_UnsetBit(0x16);
        this->m_Rno0_4 = 4;
        this->m_Rno1_5 = 0;
        this->m_Rno2_6 = 0;
        this->m_Rno3_7 = 0;
        byte_82C4EA = '\0';
        return;
      }
    }
    break;
  case 0xc:
    if (((byte)cMesCtrl.m_Msg_8[0].m_state_10 & 2) != 0) {
      iVar5 = 0;
      do {
        MessageControl::Delete(&cMesCtrl,iVar5);
        iVar5 = iVar5 + 1;
      } while (iVar5 < 0x10);
      setMsgWindow(this,1,false);
      this->m_Rno0_4 = 4;
      this->m_Rno1_5 = 0;
      this->m_Rno2_6 = 0;
      this->m_Rno3_7 = 0;
      byte_82C4EA = '\0';
      return;
    }
    break;
  default:
    goto switchD_00960081_default;
  }
switchD_00960081_default:
  return;
}

//==============================================================================
// cCard::firstCheck10
// FO: 0x00561900 | RVA: 0x00562500 | VA: 0x00962500 | version: 1.0.6
// 1.1.0 code: src/Hap/HapCard.cpp
//==============================================================================
void __thiscall cCard::firstCheck10(cCard *this)

{
  char *pcVar1;
  uint8_t uVar2;
  undefined4 uVar3;
  uint32_t *puVar4;
  int iVar5;
  SYSTEM_SAVE_WORK *pSVar6;
  
  pcVar1 = this->system_savedata_workarea_4E8;
  FUN_00a6cecb(&this->m_Name_530,&DAT_00b135d4,"bh4_system");
  switch(this->m_Rno1_5) {
  case 0:
    this->m_Timer_4FC = (float)&DAT_41f00000;
    this->m_Timer_4FC = (1.0 - pG->deltaTime_70) + 30.0;
    if (this->m_SlotNo_1C != 2) {
      cardMesSet(this,8,0,0);
    }
    this->m_Rno1_5 = this->m_Rno1_5 + 1;
    this->m_RetryCtr_1F = 0;
    break;
  case 1:
    iVar5 = sysfileRead(this,&this->m_Rno2_6,&this->m_Rno3_7,true);
    if (iVar5 == 1) {
      this->m_Rno1_5 = this->m_Rno1_5 + 1;
    }
    else if (iVar5 == -1) {
      this->m_Rno1_5 = 3;
    }
    break;
  case 2:
    puVar4 = (uint32_t *)(pcVar1 + 0x1e48);
    pSVar6 = pSys;
    for (iVar5 = 0x28; iVar5 != 0; iVar5 = iVar5 + -1) {
      pSVar6->flags_CONFIG_0 = *puVar4;
      puVar4 = puVar4 + 1;
      pSVar6 = (SYSTEM_SAVE_WORK *)&pSVar6->flags_EXTRA_4;
    }
    CheckGameDataList(1);
    if (pG->wideMode_17 == 0) {
      pSys->flags_CONFIG_0 = pSys->flags_CONFIG_0 & 0xbfffffff;
    }
    else {
      pSys->flags_CONFIG_0 = pSys->flags_CONFIG_0 | 0x40000000;
    }
    *(uint *)&pG->CardStatus_4 = *(uint *)&pG->CardStatus_4 | 1;
    SndSetOutputMode((uint)pSys->SndMode_C,1);
    uVar2 = mapSteamLanguageToGame_245D0();
    pSys->language_8 = uVar2;
    MessageControl::setLanguage(&cMesCtrl,pSys->language_8);
    byte_E224A9 = pSys->brightness_A;
    pSys->brightness_A = 0x40;
    this->m_Rno1_5 = this->m_Rno1_5 + 1;
    break;
  case 3:
    uVar3 = BOOL___thiscall_FixedFrame::operator___float__this__int_a2_
                      ((BOOL___thiscall_FixedFrame *)&this->m_Timer_4FC,0);
    if ((char)uVar3 != '\0') {
      iVar5 = 0;
      do {
        MessageControl::Delete(&cMesCtrl,iVar5);
        iVar5 = iVar5 + 1;
      } while (iVar5 < 0x10);
      if (this->m_SlotNo_1C == 2) {
        this->m_Rno0_4 = 3;
      }
      else {
        this->m_Rno0_4 = this->m_Rno0_4 + 1;
      }
      this->m_Rno1_5 = 0;
      this->m_Rno2_6 = 0;
      this->m_Rno3_7 = 0;
      loadBrightnessSetting_33F650();
      pSys->brightness_A = byte_E224A9;
    }
  }
  if (0.0 < this->m_Timer_4FC) {
    this->m_Timer_4FC = this->m_Timer_4FC - pG->deltaTime_70;
  }
  return;
}
