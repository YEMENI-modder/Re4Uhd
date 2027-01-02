// Functions of src/Hap/Ranking/cQlocLeaderboards.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../../src/Hap/Ranking/cQlocLeaderboards.cpp

//==============================================================================
// cQlocLeaderboards::a_9E6060
// FO: 0x005E4040 | RVA: 0x005E4C40 | VA: 0x009E4C40 | version: 1.0.6
// 1.1.0 code: src/Hap/Ranking/cQlocLeaderboards.cpp
//==============================================================================
void __thiscall cQlocLeaderboards::a_9E6060(cQlocLeaderboards *this)

{
  DWORD DVar1;
  int id;
  int iVar2;
  
  DVar1 = GetTickCount();
  this->flags_16E = this->flags_16E & 0xbf;
  this->field_148 = 0.0;
  this->osTickCount_Init_C = DVar1;
  this->field_16C = 1;
  this->field_16A = 0;
  this->field_160 = 0;
  if (-1 < (char)this->flags_16E) {
    id = DvdReadN("Etc/ranking.das",0,(uint32_t)this->rankingMsgsData_144,0,0,8);
    iVar2 = cDvd::ReadCheck(&Dvd,id,(uint32_t *)0x0,(uint32_t *)0x0,(uint32_t *)0x0);
    while( true ) {
      if (iVar2 == 1) {
        DAT_00c6dd0c = this->rankingMsgsData_144;
        DAT_00c6dd20 = 0;
        MessageControl::setFontSize(&cMesCtrl,0,0x10,0x15);
        cMesCtrl.m_Msg_8[0].m_line_gap_7A = 0x15;
        cMesCtrl.m_Msg_8[0].m_char_gap_7C = 0;
        iVar2 = 0;
        do {
          MessageControl::Delete(&cMesCtrl,iVar2);
          iVar2 = iVar2 + 1;
        } while (iVar2 < 0x10);
        return;
      }
      if (iVar2 != 0) break;
      TaskSleep(1);
      iVar2 = cDvd::ReadCheck(&Dvd,id,(uint32_t *)0x0,(uint32_t *)0x0,(uint32_t *)0x0);
    }
    this->flags_16E = this->flags_16E | 0x80;
  }
  return;
}

//==============================================================================
// D3DTextureLoadFromPath_mb
// FO: 0x005E4C60 | RVA: 0x005E5860 | VA: 0x009E5860 | version: 1.0.6
// 1.1.0 code: src/Hap/Ranking/cQlocLeaderboards.cpp
//==============================================================================
uint32_t __cdecl D3DTextureLoadFromPath_mb(char *filePath,int numTextures,void *ppTexture2,int **a4)

{
  bool bVar1;
  int iVar2;
  uint8_t *fileData;
  char *pcVar3;
  DVDFileInfo DStack_48;
  
  iVar2 = LFS_OpenFile(filePath,&DStack_48);
  if (iVar2 == 0) {
    StartErrorHandling();
    return 0x80004005;
  }
  fileData = (uint8_t *)
             Hap_AllocMem(DStack_48.length_34,
                          "D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\Hap\\XBOX360\\Ranking\\Ranking.cpp"
                          ,0x532);
  if (fileData == (uint8_t *)0x0) {
    pcVar3 = "TextureCompression: Failed to allocate memory for file (%s)\n";
  }
  else {
    iVar2 = LFS_ReadFile(&DStack_48,fileData,DStack_48.length_34,0,0);
    if (iVar2 != 0) {
      DVDClose(&DStack_48);
      bVar1 = D3DTextureLoadFromMemory_mb(numTextures,fileData,ppTexture2,a4);
      return (uint)!bVar1;
    }
    pcVar3 = "TextureCompression: Failed to read from file (%s)\n";
  }
  thunk_FUN_00972c90(pcVar3,filePath);
  DVDClose(&DStack_48);
  StartErrorHandling();
  return 0x80004005;
}

//==============================================================================
// cQlocLeaderboards::a_9E6F30
// FO: 0x005E4F10 | RVA: 0x005E5B10 | VA: 0x009E5B10 | version: 1.0.6
// 1.1.0 code: src/Hap/Ranking/cQlocLeaderboards.cpp
//==============================================================================
char __thiscall cQlocLeaderboards::a_9E6F30(cQlocLeaderboards *this)

{
  int iVar1;
  int *piVar2;
  uint8_t uVar3;
  int *piVar4;
  undefined4 *puVar5;
  void *pvVar6;
  uint32_t uVar7;
  uint uVar8;
  char *filePath;
  
  this->rankingMsgsData_144 = (void *)0x0;
  puVar5 = &DAT_0127a488;
  do {
    puVar5[-8] = 0;
    *puVar5 = 0;
    puVar5 = puVar5 + 9;
  } while ((int)puVar5 < 0x127a89c);
  this->flags_16E = this->flags_16E & 0x7f;
  if (pG->game_cnt_4F9E == 0) {
    this->field_162 = 0;
  }
  else {
    this->field_162 = 1;
  }
  if (*(char *)((int)&pG->curRoomId_4FAC + 1) == '\x05') {
    this->field_163 = 1;
    this->field_164 = 0;
  }
  else {
    this->field_163 = 0;
    uVar3 = pG->gameDifficulty_847C;
    if (uVar3 == 5) {
      this->field_164 = 0;
    }
    else {
      if (uVar3 != 6) {
        this->flags_16E = this->flags_16E | 0x80;
        return uVar3;
      }
      this->field_164 = 1;
    }
  }
  pvVar6 = mem_alloc(0xc0000,(char *)0x0,0,true,0xd);
  uVar8 = (uint)this->field_162;
  this->rankingMsgsData_144 = pvVar6;
  this->field_13C = pG->playTime_4FA4;
  iVar1 = uVar8 + ((uint)this->field_164 + (uint)this->field_163 * 2) * 2;
  this->field_140 = *(uint32_t *)(pSys->struct_2C + iVar1 * 4 + 0x50);
  piVar4 = (int *)this->field_13C;
  if (piVar4 < (int *)0x57e40) {
    if (this->field_163 == 0) {
      piVar2 = (&dword_7AD860)[(uint)pG->gameDifficulty_847C + uVar8 * 8];
    }
    else {
      piVar2 = (&dword_7AD8A0)[uVar8];
    }
    if ((piVar2 <= piVar4) &&
       ((*(int **)(pSys->struct_2C + iVar1 * 4 + 0x50) == (int *)0x0 ||
        (piVar4 < *(int **)(pSys->struct_2C + iVar1 * 4 + 0x50))))) {
      *(int **)(pSys->struct_2C + iVar1 * 4 + 0x50) = piVar4;
    }
  }
  SetGlobalFlag(1);
  CardSysSave();
  SetGlobalFlag(0);
  switch(pSys->language_8) {
  case 0:
    filePath = "Ranking\\UploadRanking_jpn.fix";
    break;
  default:
    filePath = "Ranking\\UploadRanking_eng.fix";
    break;
  case 3:
    filePath = "Ranking\\UploadRanking_ger.fix";
    break;
  case 4:
    filePath = "Ranking\\UploadRanking_fra.fix";
    break;
  case 5:
    filePath = "Ranking\\UploadRanking_spa.fix";
    break;
  case 6:
    filePath = "Ranking\\UploadRanking_ita.fix";
  }
  uVar7 = D3DTextureLoad(filePath,0x1b,5,(char *)&flt_E7E988,0x127a9f8,&g_QlocLeaderboardTextures,
                         (int **)&unk_E7E910);
  if (uVar7 != 0) {
    this->flags_16E = this->flags_16E | 0x80;
  }
  return (char)uVar7;
}

//==============================================================================
// cQlocLeaderboards::a_9E7230
// FO: 0x005E5210 | RVA: 0x005E5E10 | VA: 0x009E5E10 | version: 1.0.6
// 1.1.0 code: src/Hap/Ranking/cQlocLeaderboards.cpp
//==============================================================================
char __thiscall cQlocLeaderboards::a_9E7230(cQlocLeaderboards *this)

{
  float fVar1;
  void *pvVar2;
  int32_t *piVar3;
  int *piVar4;
  float fVar5;
  ushort uVar6;
  char cVar7;
  char cVar8;
  DWORD DVar9;
  int iVar10;
  uint uVar11;
  uint32_t uVar12;
  float *pfVar13;
  float **ppfVar14;
  ushort uVar15;
  float10 fVar16;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar17;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  char cStack_55;
  int32_t **ppiStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  uint16_t auStack_48 [32];
  uint uStack_8;
  
  uStack_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  uVar12 = this->osTickCount_Init_C;
  DVar9 = GetTickCount();
  this->osTickCount_Init_C = DVar9;
  iStack_50 = DVar9 - uVar12;
  fVar1 = (float)iStack_50;
  if (iStack_50 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar1 = fVar1 / 1000.0;
  if (0.0 < this->field_158) {
    this->field_158 = this->field_158 - fVar1;
  }
  fVar5 = this->field_148 + fVar1 * 2.0;
  this->field_148 = fVar5;
  if (2.0 < fVar5 != (fVar5 == 2.0)) {
    this->field_148 = fVar5 - 2.0;
  }
  uVar15 = 0;
  if ((this->flags_16E & 0x80) != 0) {
    cVar7 = FUN_00a6b8ea();
    return cVar7;
  }
  if ((this->field_16A == 0) && (iVar10 = CheckSteamLoggedIn(), (char)iVar10 == '\0')) {
    this->field_16A = 5;
    this->field_158 = 1.0;
  }
  fVar17 = (float10)fVar1;
  fVar16 = (float10)0;
  if (this->field_16A != 0) {
    if ((fVar16 < (float10)this->field_158) || ((Key.btn_trg_20 & 0x40050000) == 0))
    goto switchD_009e5f1b_default;
    goto LAB_009e6321;
  }
  switch(this->field_16C) {
  case 1:
    if ((int *)this->field_13C < (int *)0x57e40) {
      if (this->field_163 == 0) {
        piVar4 = (&dword_7AD860)[(uint)pG->gameDifficulty_847C + (uint)this->field_162 * 8];
      }
      else {
        piVar4 = (&dword_7AD8A0)[this->field_162];
      }
      if ((int *)this->field_13C < piVar4) {
        this->field_16A = 4;
        this->field_158 = 1.0;
        break;
      }
    }
    else {
      uVar11 = this->field_140;
      if ((uVar11 == 0) || (359999 < uVar11)) {
        cVar7 = FUN_00a6b8ea();
        return cVar7;
      }
      this->field_13C = uVar11;
    }
    this->field_16C = 3;
    goto LAB_009e5fb5;
  case 2:
    goto LAB_009e608a;
  case 3:
LAB_009e5fb5:
    if ((this->field_140 == 0) || (this->field_13C <= this->field_140)) {
      this->field_16C = 2;
      break;
    }
    this->field_128 = 0;
    this->field_16C = 4;
LAB_009e5fe4:
    uVar15 = 5;
    if (fVar16 < (float10)this->field_158) break;
    if (this->field_160 == 5) {
      this->field_128 = (int)(char)(cMesCtrl.m_Msg_8[0].m_cur_FA + '\x01');
    }
    cVar8 = KeyTrgCheck_0(0x40000000,0);
    cVar7 = cMesCtrl.m_Msg_8[0].m_sel_F9;
    if (cVar8 == '\0') {
      if (cMesCtrl.m_Msg_8[0].m_sel_F9 != '\0') {
        SndCall(0,4,(Vec *)0x0,0,0,(cModel *)0x0);
        if (cVar7 == '\x01') {
          this->field_13C = this->field_140;
        }
        this->field_16C = 2;
        goto LAB_009e608a;
      }
    }
    else {
      SndCall(0,5,(Vec *)0x0,0,0,(cModel *)0x0);
      this->field_16C = 2;
LAB_009e608a:
      fVar16 = (float10)0;
      uVar15 = 2;
      if (this->field_160 != 2) break;
      cVar8 = KeyTrgCheck_0(0x40000000,0);
      cVar7 = cMesCtrl.m_Msg_8[0].m_sel_F9;
      if (cVar8 != '\0') {
LAB_009e6321:
        SndCall(0,5,(Vec *)0x0,0,0,(cModel *)0x0);
LAB_009e6335:
        cVar7 = FUN_00a6b8ea();
        return cVar7;
      }
      if (cMesCtrl.m_Msg_8[0].m_sel_F9 == '\0') goto LAB_009e61c0;
      SndCall(0,4,(Vec *)0x0,0,0,(cModel *)0x0);
      if (cVar7 == '\x02') goto LAB_009e6335;
      this->field_16C = 5;
switchD_009e5f1b_caseD_5:
      this->field_16C = 6;
      this->field_150 = 0.0;
switchD_009e5f1b_caseD_6:
      uVar15 = 3;
      iVar10 = FUN_00a6d840();
      uVar6 = 3;
      switch((iVar10 % 0x14) / 5) {
      case 0:
        break;
      case 1:
        uVar6 = 0x19;
        break;
      case 2:
        uVar6 = 0x1a;
        break;
      case 3:
        uVar6 = 0x1b;
        break;
      default:
        goto switchD_009e6135_default;
      }
      uVar15 = uVar6;
switchD_009e6135_default:
      fVar1 = (float)(extraout_ST0 + (float10)this->field_150);
      this->field_150 = fVar1;
      if (20.0 <= fVar1) {
        this->field_16A = 3;
        this->field_158 = 1.0;
        fVar16 = extraout_ST1;
        break;
      }
      cVar7 = Steam_SetCallback(this->field_162,this->field_163,this->field_164,this->field_13C);
      if (cVar7 != '\0') {
        this->flags_16E = this->flags_16E | 0x40;
        this->field_16C = 7;
      }
    }
LAB_009e61c0:
    fVar16 = (float10)0;
    break;
  case 4:
    goto LAB_009e5fe4;
  case 5:
    goto switchD_009e5f1b_caseD_5;
  case 6:
    goto switchD_009e5f1b_caseD_6;
  case 7:
    uVar15 = 3;
    iVar10 = FUN_00a6d840();
    uVar6 = 3;
    switch((iVar10 % 0x14) / 5) {
    case 0:
      break;
    case 1:
      uVar6 = 0x19;
      break;
    case 2:
      uVar6 = 0x1a;
      break;
    case 3:
      uVar6 = 0x1b;
      break;
    default:
      goto switchD_009e61fc_default;
    }
    uVar15 = uVar6;
switchD_009e61fc_default:
    fVar1 = (float)((float10)this->field_150 + extraout_ST0_00);
    this->field_150 = fVar1;
    fVar16 = extraout_ST1_00;
    if (20.0 <= fVar1) {
      this->field_16A = 3;
      this->field_158 = 1.0;
    }
    else {
      if (gSteam->_C0 != 0) {
        this->flags_16E = this->flags_16E & 0xbf;
      }
      if ((this->flags_16E & 0x40) == 0) {
        this->field_16C = 8;
        this->field_154 = (float)extraout_ST1_00;
        fVar17 = extraout_ST0_00;
        goto switchD_009e5f1b_caseD_8;
      }
    }
    break;
  case 8:
switchD_009e5f1b_caseD_8:
    uVar15 = 4;
    fVar1 = (float)(fVar17 + (float10)this->field_154);
    this->field_154 = fVar1;
    if (1.2 <= fVar1) {
LAB_009e62d9:
      SndCall(0,4,(Vec *)0x0,0,0,(cModel *)0x0);
      cVar7 = FUN_00a6b8ea();
      return cVar7;
    }
    if (fVar16 < (float10)this->field_158) break;
    cVar7 = KeyTrgCheck_0(0x40050000,0);
    if (cVar7 != '\0') goto LAB_009e62d9;
    goto LAB_009e61c0;
  }
switchD_009e5f1b_default:
  switch(this->field_16A) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 7:
  case 8:
    uVar15 = 6;
    break;
  case 6:
    uVar15 = 0xb;
  }
  if (0.5 <= this->field_148) {
    if (1.0 <= this->field_148) {
      if (this->field_148 == 1.0) {
        cStack_55 = -1;
        uStack_4c._3_1_ = '@';
      }
      else {
        if (1.5 < this->field_148) {
          ppiStack_54._0_1_ = (char)(int)ROUND((2.0 - this->field_148) * 64.0 * 2.0 + 191.0);
          goto LAB_009e649b;
        }
        cStack_55 = -1;
        fVar1 = (1.5 - this->field_148) * 64.0;
        uStack_4c._3_1_ = (char)(int)ROUND(fVar1 + fVar1);
      }
    }
    else {
      cStack_55 = -1;
      fVar1 = (this->field_148 - 0.5) * 64.0;
      uStack_4c._3_1_ = (char)(int)ROUND(fVar1 + fVar1);
    }
  }
  else {
    fVar1 = this->field_148 * 64.0;
    ppiStack_54._0_1_ = (char)(int)ROUND(fVar1 + fVar1 + 191.0);
LAB_009e649b:
    uStack_4c._3_1_ = '\0';
    cStack_55 = (char)ppiStack_54;
  }
  flt_E7E988 = (float *)(float)fVar16;
  flt_E7E98C = (float)fVar16;
  word_E7E9AD = 0;
  flt_E7E994 = (float *)0x44a00000;
  byte_E7E9AC = '\0';
  byte_E7E9AF = -0x61;
  flt_E7E998 = (float *)0x44340000;
  dword_E7E9B8 = 0;
  uVar11 = AddOtDirect(0x13,&flt_E7E988,&LAB_00403ff8,6,0x1000,(float)fVar16,0);
  this->ot_no_mb_10 = uVar11 & 0xffff;
  if (uVar15 == 5) {
    if (DAT_0127a4b0 != 0) {
      fVar1 = (float)DAT_0127a4b4;
      dword_E7E27C = (int)&DAT_0127a4b0;
      dword_E7EA08 = 0x42;
      if (DAT_0127a4b4 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      flt_E7E9D8 = 359.0 - fVar1 * 0.5;
      fVar1 = (float)DAT_0127a4b8;
      if (DAT_0127a4b8 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      byte_E7E9FE = -1;
      flt_E7E9DC = 532.0 - fVar1 * 0.5;
      byte_E7E9FD = -1;
      byte_E7E9FC = -1;
      byte_E7E9FF = -1;
      flt_E7E9E8 = 0.0;
      flt_E7E9E4 = 0.0;
      flt_E7E9F0 = 1.0;
      flt_E7E9EC = 1.0;
      uVar11 = AddOtDirect(0x13,&flt_E7E9D8,Process_Function_5E6BC0,5,0x1000,0,0);
      this->ot_no_mb_10 = uVar11 & 0xffff;
      fVar1 = (float)DAT_0127a4b4;
      dword_E7E280 = (int)&DAT_0127a4b0;
      dword_E7EA58 = 0x42;
      if (DAT_0127a4b4 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      flt_E7EA28 = 921.0 - fVar1 * 0.5;
      fVar1 = (float)DAT_0127a4b8;
      if (DAT_0127a4b8 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      byte_E7EA4E = -1;
      flt_E7EA2C = 532.0 - fVar1 * 0.5;
      byte_E7EA4D = -1;
      byte_E7EA4C = -1;
      byte_E7EA4F = -1;
      flt_E7EA38 = 0.0;
      flt_E7EA34 = 0.0;
      flt_E7EA40 = 1.0;
      flt_E7EA3C = 1.0;
      uVar11 = AddOtDirect(0x13,&flt_E7EA28,Process_Function_5E6BC0,5,0x1000,0,0);
      this->ot_no_mb_10 = uVar11 & 0xffff;
    }
    if (DAT_0127a48c != 0) {
      fVar1 = (float)DAT_0127a490;
      dword_E7E284 = (int)&DAT_0127a48c;
      dword_E7EAA8 = 0x41;
      if (this->field_128 == 1) {
        if (DAT_0127a490 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fVar5 = 921.0;
      }
      else {
        if (DAT_0127a490 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fVar5 = 359.0;
      }
      flt_E7EA78 = fVar5 - fVar1 * 0.5;
      fVar1 = (float)DAT_0127a494;
      if (DAT_0127a494 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      flt_E7EA7C = 532.0 - fVar1 * 0.5;
      byte_E7EA9E = cStack_55;
      byte_E7EA9D = cStack_55;
      byte_E7EA9C = cStack_55;
      byte_E7EA9F = -1;
      flt_E7EA88 = 0.0;
      flt_E7EA84 = 0.0;
      flt_E7EA90 = 1.0;
      flt_E7EA8C = 1.0;
      uVar11 = AddOtDirect(0x13,&flt_E7EA78,Process_Function_5E6BC0,4,0x1000,0,0);
      this->ot_no_mb_10 = uVar11 & 0xffff;
      fVar1 = (float)*(int *)(dword_E7E284 + 4);
      if (this->field_128 == 1) {
        if (*(int *)(dword_E7E284 + 4) < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fVar5 = 921.0;
      }
      else {
        if (*(int *)(dword_E7E284 + 4) < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fVar5 = 359.0;
      }
      flt_E7EAC8 = fVar5 - fVar1 * 0.5;
      fVar1 = (float)*(int *)(dword_E7E284 + 8);
      if (*(int *)(dword_E7E284 + 8) < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      flt_E7EACC = 532.0 - fVar1 * 0.5;
      iStack_50 = *(int *)(dword_E7E284 + 4);
      flt_E7EAD4 = (float)iStack_50;
      if (iStack_50 < 0) {
        flt_E7EAD4 = flt_E7EAD4 + 4.2949673e+09;
      }
      flt_E7EAD8 = (float)*(int *)(dword_E7E284 + 8);
      if (*(int *)(dword_E7E284 + 8) < 0) {
        flt_E7EAD8 = flt_E7EAD8 + 4.2949673e+09;
      }
      byte_E7EAEE = -1;
      byte_E7EAED = -1;
      byte_E7EAEC = -1;
      byte_E7EAEF = uStack_4c._3_1_;
      dword_E7EAF8 = 0;
      uVar11 = AddOtDirect(0x13,&flt_E7EAC8,&LAB_00403ff8,3,0x1000,0,0);
      this->ot_no_mb_10 = uVar11 & 0xffff;
    }
    if (DAT_0127a4d4 != 0) {
      fVar1 = (float)DAT_0127a4d8;
      dword_E7E28C = (int)&DAT_0127a4d4;
      dword_E7EB48 = 0x43;
      if (DAT_0127a4d8 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      flt_E7EB18 = 359.0 - fVar1 * 0.5;
      fVar1 = (float)DAT_0127a4dc;
      if (DAT_0127a4dc < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      byte_E7EB3E = -1;
      flt_E7EB1C = 464.0 - fVar1 * 0.5;
      byte_E7EB3D = -1;
      byte_E7EB3C = -1;
      byte_E7EB3F = -1;
      flt_E7EB28 = 0.0;
      flt_E7EB24 = 0.0;
      flt_E7EB30 = 1.0;
      flt_E7EB2C = 1.0;
      uVar11 = AddOtDirect(0x13,&flt_E7EB18,Process_Function_5E6BC0,5,0x1000,0,0);
      this->ot_no_mb_10 = uVar11 & 0xffff;
    }
    if (DAT_0127a4f8 != 0) {
      fVar1 = (float)DAT_0127a4fc;
      dword_E7E290 = (int)&DAT_0127a4f8;
      dword_E7EB98 = 0x44;
      if (DAT_0127a4fc < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      flt_E7EB68 = 921.0 - fVar1 * 0.5;
      fVar1 = (float)DAT_0127a500;
      if (DAT_0127a500 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      byte_E7EB8E = -1;
      flt_E7EB6C = 464.0 - fVar1 * 0.5;
      byte_E7EB8D = -1;
      byte_E7EB8C = -1;
      byte_E7EB8F = -1;
      flt_E7EB78 = 0.0;
      flt_E7EB74 = 0.0;
      flt_E7EB80 = 1.0;
      flt_E7EB7C = 1.0;
      uVar11 = AddOtDirect(0x13,&flt_E7EB68,Process_Function_5E6BC0,5,0x1000,0,0);
      this->ot_no_mb_10 = uVar11 & 0xffff;
    }
    if (g_QlocLeaderboardTextures != (void *)0x0) {
      auStack_48[0] = 0;
      auStack_48[1] = 0;
      auStack_48[2] = 0;
      auStack_48[3] = 0;
      auStack_48[4] = 0;
      auStack_48[5] = 0;
      auStack_48[6] = 0;
      auStack_48[7] = 0;
      auStack_48[8] = 0;
      auStack_48[9] = 0;
      auStack_48[10] = 0;
      auStack_48[0xb] = 0;
      auStack_48[0xc] = 0;
      auStack_48[0xd] = 0;
      auStack_48[0xe] = 0;
      auStack_48[0xf] = 0;
      swprintf_wrapper_5E3130(0x20,auStack_48,(uint16_t *)L"%4d:%02d:%02d");
      a_9E45E0(this,auStack_48);
      iVar10 = 0;
      ppiStack_54 = &this->field_94;
      uStack_4c = (int32_t **)0x0;
      pfVar13 = &flt_E7EBC8;
      do {
        if (auStack_48[iVar10] != 0x20) {
          pfVar13[-4] = (float)(int)uStack_4c + 239.0;
          pfVar13[-3] = 516.0;
          pvVar2 = ppiStack_54[-0x20];
          piVar3 = *ppiStack_54;
          iStack_50 = (int)piVar3 + 1;
          (&dword_E7E294)[iVar10] = (int *)&g_QlocLeaderboardTextures;
          pfVar13[-1] = (float)(int)pvVar2 * 0.03125;
          *pfVar13 = (float)(int)piVar3 * 0.03125;
          pfVar13[1] = (float)((int)pvVar2 + 1) * 0.03125;
          pfVar13[2] = (float)iStack_50 * 0.03125;
          piVar4 = (int *)pfVar13[9];
          pfVar13[8] = 8.96831e-44;
          *(undefined1 *)((int)pfVar13 + 0x16) = 0xff;
          *(undefined1 *)((int)pfVar13 + 0x15) = 0xff;
          *(undefined1 *)(pfVar13 + 5) = 0xff;
          *(undefined1 *)((int)pfVar13 + 0x17) = 0xff;
          *(undefined4 *)(*piVar4 + 4) = 0x18;
          *(undefined4 *)(*piVar4 + 8) = 0x20;
          AddOtDirectWrapper(iVar10 + 7,3,(char *)&flt_E7E988,&this->ot_no_mb_10);
        }
        uStack_4c = (int32_t **)((int)uStack_4c + 0x18);
        ppiStack_54 = ppiStack_54 + 1;
        pfVar13 = pfVar13 + 0x14;
        iVar10 = iVar10 + 1;
      } while ((int)pfVar13 < 0x127b668);
      uVar11 = this->field_140;
      auStack_48[0] = 0;
      auStack_48[1] = 0;
      auStack_48[2] = 0;
      auStack_48[3] = 0;
      auStack_48[4] = 0;
      auStack_48[5] = 0;
      auStack_48[6] = 0;
      auStack_48[7] = 0;
      auStack_48[8] = 0;
      auStack_48[9] = 0;
      auStack_48[10] = 0;
      auStack_48[0xb] = 0;
      auStack_48[0xc] = 0;
      auStack_48[0xd] = 0;
      auStack_48[0xe] = 0;
      auStack_48[0xf] = 0;
      FUN_00a70b51(auStack_48,0x20,L"%4d:%02d:%02d",uVar11 / 0xe10,
                   (int)(((ulonglong)uVar11 / 0x3c) % 0x3c),uVar11 % 0x3c);
      a_9E45E0(this,auStack_48);
      iVar10 = 0;
      uStack_4c = &this->field_94;
      ppiStack_54 = (int32_t **)0x0;
      ppfVar14 = &flt_E7EEE8;
      do {
        if (auStack_48[iVar10] != 0x20) {
          ppfVar14[-4] = (float *)((float)(int)ppiStack_54 + 801.0);
          ppfVar14[-3] = (float *)0x44010000;
          pvVar2 = uStack_4c[-0x20];
          piVar3 = *uStack_4c;
          iStack_50 = (int)piVar3 + 1;
          (&dword_E7E2BC)[iVar10] = (int *)&g_QlocLeaderboardTextures;
          ppfVar14[-1] = (float *)((float)(int)pvVar2 * 0.03125);
          *ppfVar14 = (float *)((float)(int)piVar3 * 0.03125);
          ppfVar14[1] = (float *)((float)((int)pvVar2 + 1) * 0.03125);
          ppfVar14[2] = (float *)((float)iStack_50 * 0.03125);
          pfVar13 = ppfVar14[9];
          ppfVar14[8] = (float *)0x40;
          *(undefined1 *)((int)ppfVar14 + 0x16) = 0xff;
          *(undefined1 *)((int)ppfVar14 + 0x15) = 0xff;
          *(undefined1 *)(ppfVar14 + 5) = 0xff;
          *(undefined1 *)((int)ppfVar14 + 0x17) = 0xff;
          *(undefined4 *)((int)*pfVar13 + 4) = 0x18;
          *(undefined4 *)((int)*pfVar13 + 8) = 0x20;
          if (iVar10 == -0x12) {
            uVar11 = AddOtDirect(0x13,&flt_E7E988,&LAB_00403ff8,3,0x1000,0,0);
            this->ot_no_mb_10 = uVar11 & 0xffff;
          }
          else {
            uVar11 = AddOtDirect(0x13,ppfVar14 + -4,Process_Function_5E6BC0,3,0x1000,0,0);
            this->ot_no_mb_10 = uVar11 & 0xffff;
          }
        }
        ppiStack_54 = (int32_t **)((int)ppiStack_54 + 0x18);
        uStack_4c = uStack_4c + 1;
        ppfVar14 = ppfVar14 + 0x14;
        iVar10 = iVar10 + 1;
      } while ((int)ppfVar14 < 0x127b988);
    }
  }
  if (this->field_160 == uVar15) goto LAB_009e6ea7;
  iVar10 = 0;
  do {
    MessageControl::Delete(&cMesCtrl,iVar10);
    iVar10 = iVar10 + 1;
  } while (iVar10 < 0x10);
  if (this->field_160 == uVar15) goto LAB_009e6ea7;
  switch(pSys->language_8) {
  case 0:
    switch(uVar15) {
    case 1:
    case 2:
    case 7:
    case 9:
    case 10:
    case 0xb:
switchD_009e6ddc_caseD_1:
      iStack_50 = 4;
      break;
    case 3:
    case 0x19:
    case 0x1a:
    case 0x1b:
switchD_009e6d91_caseD_3:
      iStack_50 = 2;
      break;
    case 4:
switchD_009e6ddc_caseD_3:
      iStack_50 = 1;
      break;
    case 5:
switchD_009e6ddc_caseD_5:
      iStack_50 = 0xc;
      break;
    case 6:
    case 0xc:
switchD_009e6ddc_caseD_6:
      iStack_50 = 3;
      break;
    case 8:
switchD_009e6ddc_caseD_8:
      iStack_50 = 5;
      break;
    default:
switchD_009e6ddc_caseD_d:
    }
LAB_009e6e02:
    if (uVar15 != 0) {
      iVar10 = 0;
      uVar12 = 0x1800051;
      if (((uVar15 == 0x19) || (uVar15 == 0x1a)) || (uVar15 == 0x1b)) {
        switch(pSys->language_8) {
        case 0:
          iVar10 = 0x23;
          break;
        default:
          iVar10 = 0xc;
          break;
        case 3:
          iVar10 = 4;
          break;
        case 4:
          iVar10 = 0x36;
          break;
        case 5:
          iVar10 = 0x2c;
          break;
        case 6:
          iVar10 = 0x1c;
        }
        uVar12 = 0x1820051;
      }
      MessageControl::MesSet
                (&cMesCtrl,uVar15 - 1,iVar10 + 100,
                 0xe0 - ((iStack_50 + 1) * (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D) / 2,uVar12,0,
                 0,4);
      cMesCtrl.m_Msg_8[0].m_col_80 = 0xffffffff;
      cMesCtrl.m_Msg_8[0].m_cur_FA = '\0';
    }
    this->field_160 = uVar15;
LAB_009e6ea7:
    cVar7 = FUN_00a6b8ea();
    return cVar7;
  default:
    switch(uVar15) {
    case 1:
    case 2:
    case 7:
    case 9:
    case 10:
    case 0xb:
      goto switchD_009e6ddc_caseD_1;
    case 3:
    case 4:
    case 0x19:
    case 0x1a:
    case 0x1b:
      goto switchD_009e6ddc_caseD_3;
    case 5:
      goto switchD_009e6ddc_caseD_5;
    case 6:
    case 0xc:
      goto switchD_009e6ddc_caseD_6;
    case 8:
      goto switchD_009e6ddc_caseD_8;
    default:
      goto switchD_009e6ddc_caseD_d;
    }
  case 3:
    switch(uVar15) {
    case 1:
    case 2:
    case 7:
    case 8:
    case 9:
    case 0xb:
      goto switchD_009e6ddc_caseD_8;
    case 3:
    case 0x19:
    case 0x1a:
    case 0x1b:
      goto switchD_009e6d91_caseD_3;
    case 4:
      goto switchD_009e6ddc_caseD_3;
    case 5:
      goto switchD_009e6ddc_caseD_5;
    case 6:
      goto switchD_009e6ddc_caseD_6;
    case 10:
      iStack_50 = 6;
      goto LAB_009e6e02;
    case 0xc:
      goto switchD_009e6ddc_caseD_1;
    default:
      goto switchD_009e6ddc_caseD_d;
    }
  case 4:
    switch(uVar15) {
    case 1:
    case 8:
    case 9:
      goto switchD_009e6ddc_caseD_8;
    case 2:
    case 7:
    case 10:
    case 0xb:
      goto switchD_009e6ddc_caseD_1;
    case 3:
    case 0x19:
    case 0x1a:
    case 0x1b:
      goto switchD_009e6d91_caseD_3;
    case 4:
      goto switchD_009e6ddc_caseD_3;
    case 5:
      goto switchD_009e6ddc_caseD_5;
    case 6:
    case 0xc:
      goto switchD_009e6ddc_caseD_6;
    default:
      goto switchD_009e6ddc_caseD_d;
    }
  case 5:
    switch(uVar15) {
    case 1:
    case 2:
    case 9:
      goto switchD_009e6ddc_caseD_1;
    case 3:
    case 0x19:
    case 0x1a:
    case 0x1b:
      goto switchD_009e6d91_caseD_3;
    case 4:
      goto switchD_009e6ddc_caseD_3;
    case 5:
      goto switchD_009e6ddc_caseD_5;
    case 6:
    case 0xc:
      goto switchD_009e6ddc_caseD_6;
    case 7:
    case 8:
    case 10:
    case 0xb:
      goto switchD_009e6ddc_caseD_8;
    default:
      goto switchD_009e6ddc_caseD_d;
    }
  case 6:
    switch(uVar15) {
    case 1:
    case 8:
      goto switchD_009e6ddc_caseD_8;
    case 2:
    case 7:
    case 9:
    case 10:
    case 0xb:
      goto switchD_009e6ddc_caseD_1;
    case 3:
    case 0x19:
    case 0x1a:
    case 0x1b:
      goto switchD_009e6d91_caseD_3;
    case 4:
      goto switchD_009e6ddc_caseD_3;
    case 5:
      goto switchD_009e6ddc_caseD_5;
    case 6:
    case 0xc:
      goto switchD_009e6ddc_caseD_6;
    default:
      goto switchD_009e6ddc_caseD_d;
    }
  }
}

//==============================================================================
// cQlocLeaderboards::Init_mb
// FO: 0x005E6950 | RVA: 0x005E7550 | VA: 0x009E7550 | version: 1.0.6
// 1.1.0 code: src/Hap/Ranking/cQlocLeaderboards.cpp
//==============================================================================
void __thiscall cQlocLeaderboards::Init_mb(cQlocLeaderboards *this)

{
  void **addr;
  char cVar1;
  DWORD DVar2;
  undefined4 *puVar3;
  int id;
  int iVar4;
  uint uVar5;
  int no;
  
  DVar2 = GetTickCount();
  this->osTickCount_Init_C = DVar2;
  this->field_148 = 0.0;
  this->field_118 = -1;
  this->field_14C = 1.0;
  this->field_11C = -1;
  this->field_124 = 0xffffffff;
  this->field_120 = -1;
  this->field_12C = -1;
  this->field_158 = 0.0;
  this->field_130 = -1;
  this->field_15C = 0.0;
  no = 0;
  this->field_160 = 0;
  addr = &this->rankingMsgsData_144;
  this->field_162 = 0;
  this->field_163 = 0;
  this->field_164 = 0;
  this->field_165 = 0;
  this->field_114 = 1;
  this->field_128 = 0;
  this->unkPtr_8 = (uint32_t *)0x0;
  this->field_16A = 0;
  this->field_16B = 0;
  this->field_170 = 0xaa;
  *addr = (void *)0x0;
  this->field_138 = 0;
  this->field_16C = 0;
  this->field_16D = 0;
  this->flags_16E = 0x21;
  this->field_16F = 0xaa;
  if (pSys->field_F == 0) {
    this->field_16D = 1;
    pSys->field_F = 1;
  }
  puVar3 = &DAT_0127a488;
  do {
    puVar3[-8] = 0;
    *puVar3 = 0;
    puVar3 = puVar3 + 9;
  } while ((int)puVar3 < 0x127a89c);
  id = DvdReadN("Etc/ranking.das",0,0,0,0,4);
  iVar4 = cDvd::ReadCheck(&Dvd,id,(uint32_t *)0x0,(uint32_t *)0x0,(uint32_t *)addr);
  while (iVar4 != 1) {
    if (iVar4 != 0) {
      this->flags_16E = this->flags_16E | 0x80;
      return;
    }
    TaskSleep(1);
    iVar4 = cDvd::ReadCheck(&Dvd,id,(uint32_t *)0x0,(uint32_t *)0x0,(uint32_t *)addr);
  }
  DAT_00c6dd0c = *addr;
  DAT_00c6dd20 = 0;
  MessageControl::setFontSize(&cMesCtrl,0,0x10,0x15);
  cMesCtrl.m_Msg_8[0].m_line_gap_7A = 0x15;
  cMesCtrl.m_Msg_8[0].m_char_gap_7C = 0;
  iVar4 = 0;
  do {
    MessageControl::Delete(&cMesCtrl,iVar4);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x10);
  if (this->field_16D == 0) {
    return;
  }
  if (pSys->language_8 == 3) {
    iVar4 = (char)cMesCtrl.m_Msg_8[0].m_font_h_1D * 6;
  }
  else {
    iVar4 = (char)cMesCtrl.m_Msg_8[0].m_font_h_1D * 5;
  }
  MessageControl::MesSet(&cMesCtrl,0x17,100,0xe0 - iVar4 / 2,0x1800051,0,0,4);
  cMesCtrl.m_Msg_8[0].m_col_80 = 0xffffffff;
  cMesCtrl.m_Msg_8[0].m_cur_FA = '\0';
  while( true ) {
    flt_E86CC8 = 128.0;
    word_E86CED = 0;
    byte_E86CEC = '\0';
    flt_E86CCC = 280.0;
    byte_E86CEF = -0x41;
    dword_E86CF8 = 0;
    flt_E86CD4 = 1024.0;
    flt_E86CD8 = 280.0;
    uVar5 = AddOtDirect(0x13,&flt_E86CC8,&LAB_00403ff8,1,0x1000,0,0);
    this->ot_no_mb_10 = uVar5 & 0xffff;
    cVar1 = KeyTrgCheck_0(0x40050000,0);
    if (cVar1 != '\0') break;
    TaskSleep(1);
  }
  do {
    MessageControl::Delete(&cMesCtrl,no);
    no = no + 1;
  } while (no < 0x10);
  return;
}

//==============================================================================
// cQlocLeaderboards::Show_mb
// FO: 0x005E6C80 | RVA: 0x005E7880 | VA: 0x009E7880 | version: 1.0.6
// 1.1.0 code: src/Hap/Ranking/cQlocLeaderboards.cpp
//==============================================================================
char __thiscall cQlocLeaderboards::Show_mb(cQlocLeaderboards *this)

{
  char cVar1;
  uint32_t uVar2;
  char *filePath;
  
  switch(pSys->language_8) {
  case 0:
    filePath = "Ranking\\Ranking_jpn.fix";
    break;
  default:
    filePath = "Ranking\\Ranking_eng.fix";
    break;
  case 3:
    filePath = "Ranking\\Ranking_ger.fix";
    break;
  case 4:
    filePath = "Ranking\\Ranking_fra.fix";
    break;
  case 5:
    filePath = "Ranking\\Ranking_spa.fix";
    break;
  case 6:
    filePath = "Ranking\\Ranking_ita.fix";
  }
  uVar2 = D3DTextureLoad(filePath,0x1a5,0x1d,(char *)&flt_E7E988,0x127a9f8,
                         &g_QlocLeaderboardTextures,(int **)&unk_E7E910);
  if (uVar2 == 0) {
    cVar1 = GetUserSteamId(this);
    if (cVar1 == '\0') {
      this->field_16A = 0xc;
      return '\0';
    }
    uVar2 = SndStrReq(0,0x1d,0x80000003,0,0,0.0);
    this->field_138 = uVar2;
    return (char)uVar2;
  }
  this->flags_16E = this->flags_16E | 0x80;
  return (char)uVar2;
}

//==============================================================================
// cQlocLeaderboards::a_9E8ED0
// FO: 0x005E6E40 | RVA: 0x005E7A40 | VA: 0x009E7A40 | version: 1.0.6
// 1.1.0 code: src/Hap/Ranking/cQlocLeaderboards.cpp
//==============================================================================
void __thiscall cQlocLeaderboards::a_9E8ED0(cQlocLeaderboards *this)

{
  uint8_t uVar1;
  int *piVar2;
  void *pvVar3;
  int32_t *piVar4;
  float fVar5;
  undefined1 *puVar6;
  float fVar7;
  bool bVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint32_t attr;
  cQlocLocalisedText *pcVar14;
  cQlocMessageText *pcVar15;
  uint8_t *a2;
  uint32_t *puVar16;
  int32_t **ppiVar17;
  int iVar18;
  byte bVar19;
  uint16_t uVar20;
  float *pfVar21;
  float **ppfVar22;
  byte in_FPUControlWord;
  float10 fVar23;
  float10 extraout_ST0;
  float fStack_bc;
  int32_t **ppiStack_b8;
  float fStack_b4;
  int iStack_a8;
  undefined4 *puStack_a4;
  float fStack_a0;
  int32_t **ppiStack_9c;
  int iStack_98;
  uint uStack_94;
  int32_t **ppiStack_90;
  byte bStack_89;
  int iStack_88;
  float fStack_84;
  int32_t *piStack_80;
  char cStack_7b;
  undefined2 uStack_7a;
  int iStack_78;
  undefined1 *puStack_74;
  float afStack_70 [10];
  uint16_t auStack_48 [32];
  uint uStack_8;
  
  uStack_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  bVar8 = false;
  cStack_7b = '\0';
  if ((iLastUsedController != 0) && (iLastUsedController != 1)) {
    bVar8 = true;
    cStack_7b = '\x01';
  }
  uStack_94 = 0;
  afStack_70[0] = -1.0;
  afStack_70[1] = -1.0;
  afStack_70[2] = -1.0;
  afStack_70[3] = 0.0;
  afStack_70[4] = 0.0;
  afStack_70[5] = 0.0;
  afStack_70[6] = 0.0;
  afStack_70[7] = 0.0;
  afStack_70[8] = 0.0;
  afStack_70[9] = 0.0;
  piStack_80 = (int32_t *)(int)ROUND(this->field_14C * 255.0);
  bVar19 = (byte)piStack_80;
  if (0.5 <= this->field_148) {
    if (1.0 <= this->field_148) {
      if (this->field_148 == 1.0) {
        bStack_89 = (byte)piStack_80;
        uStack_7a = CONCAT11(0x40,in_FPUControlWord);
      }
      else {
        if (1.5 < this->field_148) {
          piStack_80 = (int32_t *)
                       (int)ROUND(((2.0 - this->field_148) * 64.0 * 2.0 + 191.0) * this->field_14C);
          bStack_89 = (byte)piStack_80;
          goto LAB_009e7c1c;
        }
        bStack_89 = (byte)piStack_80;
        fVar5 = (1.5 - this->field_148) * 64.0;
        piStack_80 = (int32_t *)(int)ROUND(fVar5 + fVar5);
        uStack_7a = CONCAT11((byte)piStack_80,in_FPUControlWord);
      }
    }
    else {
      bStack_89 = (byte)piStack_80;
      fVar5 = (this->field_148 - 0.5) * 64.0;
      piStack_80 = (int32_t *)(int)ROUND(fVar5 + fVar5);
      uStack_7a = CONCAT11((byte)piStack_80,in_FPUControlWord);
    }
  }
  else {
    fVar5 = this->field_148 * 64.0;
    piStack_80 = (int32_t *)(int)ROUND((fVar5 + fVar5 + 191.0) * this->field_14C);
    bStack_89 = (byte)piStack_80;
LAB_009e7c1c:
    uStack_7a = (ushort)in_FPUControlWord;
  }
  pfVar21 = (float *)&DAT_3f000000;
  if (g_QlocLeaderboardTextures != (void *)0x0) {
    dword_E7E278 = (int)&g_QlocLeaderboardTextures;
    flt_E7E988 = (float *)0x0;
    flt_E7E98C = 0.0;
    flt_E7E9B4 = 7775.5;
    flt_E7E994 = (float *)0x0;
    if (bVar8) {
      flt_E7E998 = (float *)0x0;
    }
    else {
      flt_E7E998 = (float *)&DAT_3f000000;
      pfVar21 = (float *)&DAT_3f800000;
    }
    flt_E7E99C = (float *)&DAT_3f800000;
    word_E7E9AD._1_1_ = bVar19;
    word_E7E9AD._0_1_ = bVar19;
    byte_E7E9AC = bVar19;
    byte_E7E9AF = -1;
    dword_E7E9B8 = 0x40;
    flt_E7E9A0 = pfVar21;
    uVar10 = AddOtDirect(0x13,&flt_E7E988,Process_Function_5E6BC0,6,0x1000,0,0);
    this->ot_no_mb_10 = uVar10 & 0xffff;
  }
  if ((DAT_0127a5f4 != 0) && (DAT_0127a618 != 0)) {
    switch(pSys->language_8) {
    case 0:
      puStack_74 = (undefined1 *)0x4458c000;
      break;
    default:
      puStack_74 = (undefined1 *)0x44618000;
      break;
    case 3:
      puStack_74 = (undefined1 *)0x44600000;
      break;
    case 4:
      puStack_74 = (undefined1 *)0x445d0000;
      break;
    case 5:
      puStack_74 = (undefined1 *)0x44578000;
      break;
    case 6:
      puStack_74 = (undefined1 *)0x445ec000;
    }
    if (this->field_162 == 0) {
      dword_E7E27C = (int)&DAT_0127a5f4;
      dword_E7EA08 = 0x4b;
    }
    else {
      dword_E7E27C = (int)&DAT_0127a618;
      dword_E7EA08 = 0x4c;
    }
    fVar5 = (float)*(int *)(dword_E7E27C + 4);
    if (*(int *)(dword_E7E27C + 4) < 0) {
      fVar5 = fVar5 + 4.2949673e+09;
    }
    flt_E7E9D8 = (float)puStack_74 - fVar5 * 0.5;
    iStack_78 = *(int *)(dword_E7E27C + 8);
    fVar5 = (float)iStack_78;
    if (iStack_78 < 0) {
      fVar5 = fVar5 + 4.2949673e+09;
    }
    byte_E7E9FE = bVar19;
    flt_E7E9DC = 36.0 - fVar5 * 0.5;
    byte_E7E9FD = bVar19;
    byte_E7E9FC = bVar19;
    byte_E7E9FF = -1;
    flt_E7E9E8 = 0.0;
    flt_E7E9E4 = 0.0;
    flt_E7E9F0 = 1.0;
    flt_E7E9EC = 1.0;
    uVar10 = AddOtDirect(0x13,&flt_E7E9D8,Process_Function_5E6BC0,4,0x1000,0,0);
    this->ot_no_mb_10 = uVar10 & 0xffff;
  }
  fVar5 = 1.0;
  if ((this->field_16F & 3) != 0) {
    if (DAT_0127a564 != 0) {
      fVar7 = (float)DAT_0127a568;
      dword_E7E280 = (int)&DAT_0127a564;
      dword_E7EA58 = 0x47;
      if (DAT_0127a568 < 0) {
        fVar7 = fVar7 + 4.2949673e+09;
      }
      flt_E7EA28 = 640.0 - fVar7 * 0.5;
      fVar7 = (float)DAT_0127a56c;
      if (DAT_0127a56c < 0) {
        fVar7 = fVar7 + 4.2949673e+09;
      }
      flt_E7EA2C = 104.0 - fVar7 * 0.25;
      flt_E7EA54 = 7775.5;
      flt_E7EA34 = 0.0;
      if (cStack_7b == '\0') {
        flt_E7EA38 = 0.5;
      }
      else {
        flt_E7EA38 = 0.0;
        fVar5 = 0.5;
      }
      flt_E7EA3C = 1.0;
      if ((this->field_16F & 3) == 1) {
        byte_E7EA4E = bVar19 >> 1;
      }
      else {
        byte_E7EA4E = bVar19;
      }
      byte_E7EA4F = -1;
      flt_E7EA40 = fVar5;
      byte_E7EA4C = byte_E7EA4E;
      byte_E7EA4D = byte_E7EA4E;
      uVar10 = AddOtDirect(0x13,&flt_E7EA28,Process_Function_5E6BC0,5,0x1000,0,0);
      this->ot_no_mb_10 = uVar10 & 0xffff;
    }
    if ((DAT_0127a63c != 0) && (DAT_0127a660 != 0)) {
      if (this->field_163 == 0) {
        dword_E7E284 = (int)&DAT_0127a63c;
        dword_E7EAA8 = 0x4d;
      }
      else {
        dword_E7E284 = (int)&DAT_0127a660;
        dword_E7EAA8 = 0x4e;
      }
      if ((pSys->language_8 == 0) && (this->field_163 != 0)) {
        fVar5 = (float)*(int *)(dword_E7E284 + 4);
        if (*(int *)(dword_E7E284 + 4) < 0) {
          fVar5 = fVar5 + 4.2949673e+09;
        }
        flt_E7EA78 = 643.0 - fVar5 * 0.5;
      }
      else {
        fVar5 = (float)*(int *)(dword_E7E284 + 4);
        if (*(int *)(dword_E7E284 + 4) < 0) {
          fVar5 = fVar5 + 4.2949673e+09;
        }
        flt_E7EA78 = 640.0 - fVar5 * 0.5;
      }
      fVar5 = (float)*(int *)(dword_E7E284 + 8);
      if (*(int *)(dword_E7E284 + 8) < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      flt_E7EA7C = 102.0 - fVar5 * 0.5;
      flt_E7EA88 = 0.0;
      flt_E7EA84 = 0.0;
      flt_E7EA90 = 1.0;
      flt_E7EA8C = 1.0;
      if ((this->field_16F & 3) == 1) {
        byte_E7EA9E = bVar19 >> 1;
      }
      else {
        byte_E7EA9E = bVar19;
      }
      byte_E7EA9F = -1;
      byte_E7EA9C = byte_E7EA9E;
      byte_E7EA9D = byte_E7EA9E;
      uVar10 = AddOtDirect(0x13,&flt_E7EA78,Process_Function_5E6BC0,4,0x1000,0,0);
      this->ot_no_mb_10 = uVar10 & 0xffff;
    }
  }
  fVar5 = 1.0;
  if ((this->field_16F & 0xc) != 0) {
    if (DAT_0127a588 != 0) {
      fVar7 = (float)DAT_0127a58c;
      dword_E7E288 = (int)&DAT_0127a588;
      dword_E7EAF8 = 0x48;
      if (DAT_0127a58c < 0) {
        fVar7 = fVar7 + 4.2949673e+09;
      }
      flt_E7EAC8 = 640.0 - fVar7 * 0.5;
      fVar7 = (float)DAT_0127a590;
      if (DAT_0127a590 < 0) {
        fVar7 = fVar7 + 4.2949673e+09;
      }
      flt_E7EACC = 164.0 - fVar7 * 0.25;
      flt_E7EAF4 = 7775.5;
      flt_E7EAD4 = 0.0;
      if (cStack_7b == '\0') {
        flt_E7EAD8 = 0.5;
      }
      else {
        flt_E7EAD8 = 0.0;
        fVar5 = 0.5;
      }
      flt_E7EADC = 1.0;
      if ((this->field_16F & 0xc) == 4) {
        byte_E7EAEE = bVar19 >> 1;
      }
      else {
        byte_E7EAEE = bVar19;
      }
      byte_E7EAEF = -1;
      flt_E7EAE0 = fVar5;
      byte_E7EAEC = byte_E7EAEE;
      byte_E7EAED = byte_E7EAEE;
      uVar10 = AddOtDirect(0x13,&flt_E7EAC8,Process_Function_5E6BC0,5,0x1000,0,0);
      this->ot_no_mb_10 = uVar10 & 0xffff;
    }
    if ((DAT_0127a684 != 0) && (DAT_0127a6a8 != 0)) {
      if (this->field_164 == 0) {
        dword_E7E28C = (int)&DAT_0127a684;
        dword_E7EB48 = 0x4f;
      }
      else {
        dword_E7E28C = (int)&DAT_0127a6a8;
        dword_E7EB48 = 0x50;
      }
      fVar5 = (float)*(int *)(dword_E7E28C + 4);
      if (*(int *)(dword_E7E28C + 4) < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      flt_E7EB18 = 640.0 - fVar5 * 0.5;
      fVar5 = (float)*(int *)(dword_E7E28C + 8);
      if (*(int *)(dword_E7E28C + 8) < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      flt_E7EB1C = 165.0 - fVar5 * 0.5;
      flt_E7EB28 = 0.0;
      flt_E7EB24 = 0.0;
      flt_E7EB30 = 1.0;
      flt_E7EB2C = 1.0;
      if ((this->field_16F & 0xc) == 4) {
        byte_E7EB3E = bVar19 >> 1;
      }
      else {
        byte_E7EB3E = bVar19;
      }
      byte_E7EB3F = -1;
      byte_E7EB3C = byte_E7EB3E;
      byte_E7EB3D = byte_E7EB3E;
      uVar10 = AddOtDirect(0x13,&flt_E7EB18,Process_Function_5E6BC0,4,0x1000,0,0);
      this->ot_no_mb_10 = uVar10 & 0xffff;
    }
  }
  fVar5 = 1.0;
  if ((this->field_16F & 0x30) != 0) {
    if (DAT_0127a5ac != 0) {
      fVar7 = (float)DAT_0127a5b0;
      dword_E7E290 = (int)&DAT_0127a5ac;
      dword_E7EB98 = 0x49;
      if (DAT_0127a5b0 < 0) {
        fVar7 = fVar7 + 4.2949673e+09;
      }
      flt_E7EB68 = 1004.0 - fVar7 * 0.5;
      fVar7 = (float)DAT_0127a5b4;
      if (DAT_0127a5b4 < 0) {
        fVar7 = fVar7 + 4.2949673e+09;
      }
      flt_E7EB6C = 104.0 - fVar7 * 0.25;
      flt_E7EB94 = 7775.5;
      flt_E7EB74 = 0.0;
      if (cStack_7b == '\0') {
        flt_E7EB78 = 0.5;
      }
      else {
        flt_E7EB78 = 0.0;
        fVar5 = 0.5;
      }
      flt_E7EB7C = 1.0;
      if ((this->field_16F & 0x30) == 0x10) {
        byte_E7EB8E = bVar19 >> 1;
      }
      else {
        byte_E7EB8E = bVar19;
      }
      byte_E7EB8F = -1;
      flt_E7EB80 = fVar5;
      byte_E7EB8C = byte_E7EB8E;
      byte_E7EB8D = byte_E7EB8E;
      uVar10 = AddOtDirect(0x13,&flt_E7EB68,Process_Function_5E6BC0,5,0x1000,0,0);
      this->ot_no_mb_10 = uVar10 & 0xffff;
    }
    if ((DAT_0127a714 != 0) && (DAT_0127a738 != 0)) {
      if (this->field_162 == 0) {
        dword_E7E294 = &DAT_0127a738;
        dword_E7EBE8 = 0x54;
      }
      else {
        dword_E7E294 = &DAT_0127a714;
        dword_E7EBE8 = 0x53;
      }
      fVar5 = (float)dword_E7E294[1];
      if (dword_E7E294[1] < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      flt_E7EBB8 = 1136.0 - fVar5 * 0.5;
      fVar5 = (float)dword_E7E294[2];
      if (dword_E7E294[2] < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      flt_E7EBBC = 104.0 - fVar5 * 0.5;
      flt_E7EBC8 = 0.0;
      flt_E7EBC4 = 0.0;
      flt_E7EBD0 = 1.0;
      flt_E7EBCC = 1.0;
      if ((this->field_16F & 0x30) == 0x10) {
        byte_E7EBDE = bVar19 >> 1;
      }
      else {
        byte_E7EBDE = bVar19;
      }
      byte_E7EBDF = -1;
      byte_E7EBDC = byte_E7EBDE;
      byte_E7EBDD = byte_E7EBDE;
      uVar10 = AddOtDirect(0x13,&flt_E7EBB8,Process_Function_5E6BC0,4,0x1000,0,0);
      this->ot_no_mb_10 = uVar10 & 0xffff;
    }
  }
  fVar5 = 1.0;
  if (((this->field_16F & 0xc0) != 0) && (DAT_0127a5d0 != 0)) {
    fVar7 = (float)DAT_0127a5d4;
    dword_E7E298 = (int)&DAT_0127a5d0;
    dword_E7EC38 = 0x4a;
    if (DAT_0127a5d4 < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    flt_E7EC08 = 1040.0 - fVar7 * 0.5;
    fVar7 = (float)DAT_0127a5d8;
    if (DAT_0127a5d8 < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    flt_E7EC0C = 164.0 - fVar7 * 0.25;
    flt_E7EC34 = 7775.5;
    flt_E7EC14 = 0.0;
    if (cStack_7b == '\0') {
      flt_E7EC18 = 0.5;
    }
    else {
      flt_E7EC18 = 0.0;
      fVar5 = 0.5;
    }
    flt_E7EC1C = 1.0;
    if ((this->field_16F & 0xc0) == 0x40) {
      byte_E7EC2E = bVar19 >> 1;
    }
    else {
      byte_E7EC2E = bVar19;
    }
    byte_E7EC2F = -1;
    flt_E7EC20 = fVar5;
    byte_E7EC2C = byte_E7EC2E;
    byte_E7EC2D = byte_E7EC2E;
    uVar10 = AddOtDirect(0x13,&flt_E7EC08,Process_Function_5E6BC0,5,0x1000,0,0);
    this->ot_no_mb_10 = uVar10 & 0xffff;
  }
  uVar1 = this->field_165;
  if (((uVar1 == 0) && (0 < this->field_11C)) || ((uVar1 == 1 && (0 < this->field_118)))) {
    iVar11 = this->field_128;
    if (uVar1 == 0) {
      fStack_a0 = (float)((this->field_114 - 1) + iVar11);
      iVar11 = ((int)fStack_a0 / 10) * 10;
      fStack_bc = (float)(iVar11 + 1);
      ppiStack_90 = (int32_t **)(iVar11 + 0xb);
      ppiVar17 = (int32_t **)(this->field_11C + 1);
      if ((int)ppiVar17 < (int)ppiStack_90) {
        ppiStack_90 = ppiVar17;
      }
    }
    else {
      fStack_bc = (float)(iVar11 - iVar11 % 10);
      ppiStack_90 = (int32_t **)((int)fStack_bc + 10);
      if ((int)this->field_118 < (int)fStack_bc + 10) {
        ppiStack_90 = (int32_t **)this->field_118;
      }
    }
    if ((int)fStack_bc < (int)ppiStack_90) {
      puStack_74 = (undefined1 *)0x0;
      iStack_a8 = 0;
      puStack_a4 = &unk_E7EC88;
      fStack_b4 = fStack_bc;
      do {
        fStack_84 = -NAN;
        if (this->field_165 == 0) {
          iVar11 = this->field_120;
          fStack_a0 = fStack_b4;
          if (((0 < iVar11) && (iVar11 <= (int)fStack_b4)) &&
             ((int)fStack_b4 < (int)this->field_124)) {
            fStack_84 = (float)((int)fStack_b4 - iVar11);
          }
        }
        else {
          fStack_84 = fStack_b4;
          fStack_a0 = -NAN;
          GetDataAt0xA0Offset(&gSteam->callbackTarget_18,(int)fStack_b4,(uint32_t *)&fStack_a0);
        }
        if (((DAT_0127a4d4 != 0) && (DAT_0127a4f8 != 0)) &&
           ((DAT_0127a51c != 0 && (DAT_0127a540 != 0)))) {
          if (((this->field_165 == 0) && (fStack_a0 == (float)this->field_12C)) ||
             ((this->field_165 == 1 && (fStack_84 == (float)this->field_130)))) {
            (&dword_E7E29C)[(int)puStack_74] = &DAT_0127a540;
            *puStack_a4 = 0x46;
          }
          else if (fStack_a0 == 1.4013e-45) {
            (&dword_E7E29C)[(int)puStack_74] = &DAT_0127a4d4;
            *puStack_a4 = 0x43;
          }
          else if (fStack_a0 == 2.8026e-45) {
            (&dword_E7E29C)[(int)puStack_74] = &DAT_0127a4f8;
            *puStack_a4 = 0x44;
          }
          else if (fStack_a0 == 4.2039e-45) {
            (&dword_E7E29C)[(int)puStack_74] = &DAT_0127a51c;
            *puStack_a4 = 0x45;
          }
          else {
            (&dword_E7E29C)[(int)puStack_74] = (int *)0x0;
          }
          piVar2 = (&dword_E7E29C)[(int)puStack_74];
          if (piVar2 != (int *)0x0) {
            fVar5 = (float)piVar2[1];
            if (piVar2[1] < 0) {
              fVar5 = fVar5 + 4.2949673e+09;
            }
            puStack_a4[-0xc] = 656.0 - fVar5 * 0.5;
            iStack_78 = piVar2[2];
            fVar5 = (float)iStack_78;
            if (iStack_78 < 0) {
              fVar5 = fVar5 + 4.2949673e+09;
            }
            puStack_a4[-0xb] =
                 (float)(int)puStack_74 * 36.0 + (258.0 - fVar5 * 0.5) + afStack_70[(int)puStack_74]
            ;
            puStack_a4[-8] = 0;
            puStack_a4[-9] = 0;
            puStack_a4[-6] = 0x3f800000;
            puStack_a4[-7] = 0x3f800000;
            if (((this->field_165 == 0) && (fStack_a0 == (float)(this->field_114 + this->field_128))
                ) || ((this->field_165 == 1 && (fStack_b4 == (float)this->field_128)))) {
              *(byte *)((int)puStack_a4 + -10) = bStack_89;
              *(byte *)((int)puStack_a4 + -0xb) = bStack_89;
              *(byte *)(puStack_a4 + -3) = bStack_89;
            }
            else {
              *(byte *)((int)puStack_a4 + -10) = bVar19;
              *(byte *)((int)puStack_a4 + -0xb) = bVar19;
              *(byte *)(puStack_a4 + -3) = bVar19;
            }
            *(undefined1 *)((int)puStack_a4 + -9) = 0xff;
            AddOtDirectWrapper((int)(puStack_74 + 9),5,(char *)&flt_E7E988,&this->ot_no_mb_10);
          }
        }
        if (DAT_0127a48c != 0) {
          auStack_48[0] = 0;
          auStack_48[1] = 0;
          auStack_48[2] = 0;
          auStack_48[3] = 0;
          auStack_48[4] = 0;
          auStack_48[5] = 0;
          auStack_48[6] = 0;
          auStack_48[7] = 0;
          auStack_48[8] = 0;
          auStack_48[9] = 0;
          auStack_48[10] = 0;
          auStack_48[0xb] = 0;
          auStack_48[0xc] = 0;
          auStack_48[0xd] = 0;
          auStack_48[0xe] = 0;
          auStack_48[0xf] = 0;
          if (fStack_a0 == 0.0) {
            swprintf_wrapper_5E3130(0x20,auStack_48,(uint16_t *)L"          -");
          }
          else if ((int)fStack_a0 < 1000000) {
            if ((int)fStack_a0 < 1000) {
              swprintf_wrapper_5E3130(0x20,auStack_48,(uint16_t *)L"        %3d");
            }
            else {
              swprintf_wrapper_5E3130(0x20,auStack_48,(uint16_t *)L"    %3d,%03d");
            }
          }
          else {
            swprintf_wrapper_5E3130(0x20,auStack_48,(uint16_t *)L"%3d,%03d,%03d");
          }
          a_9E45E0(this,auStack_48);
          ppiStack_b8 = &this->field_94;
          iStack_88 = 0;
          ppiStack_9c = (int32_t **)0x76;
          do {
            if (auStack_48[iStack_88] != 0x20) {
              if (iStack_88 < 4) {
                iVar11 = (iStack_a8 + iStack_88) * 0x50;
                fVar5 = (float)(int)(ppiStack_9c + 3);
              }
              else if (iStack_88 < 8) {
                fVar5 = (float)(int)ppiStack_9c;
                iVar11 = (iStack_88 + iStack_a8) * 0x50;
              }
              else {
                iVar11 = (iStack_a8 + iStack_88) * 0x50;
                fVar5 = (float)(int)(ppiStack_9c + -3);
              }
              iStack_98 = iStack_a8 + iStack_88;
              *(float *)((int)&flt_E7EFC8 + iVar11) = fVar5;
              if ((iStack_88 == 3) || (iStack_88 == 7)) {
                fVar5 = (float)(int)puStack_74 * 36.0 + 244.0;
              }
              else {
                fVar5 = (float)(int)puStack_74 * 36.0 + 242.0;
              }
              iVar18 = iStack_88 + 0x14 + iStack_a8;
              *(float *)((int)&flt_E7EFCC + iVar11) = fVar5 + afStack_70[(int)puStack_74];
              pvVar3 = ppiStack_b8[-0x20];
              piStack_80 = *ppiStack_b8;
              (&flt_E7E994)[iVar18 * 0x14] = (float *)((float)(int)pvVar3 * 0.03125);
              (&flt_E7E998)[iVar18 * 0x14] = (float *)((float)(int)piStack_80 * 0.03125);
              (&dword_E7E2C8)[iStack_98] = &DAT_0127a48c;
              (&flt_E7E99C)[iVar18 * 0x14] = (float *)((float)((int)pvVar3 + 1) * 0.03125);
              (&flt_E7E9A0)[iVar18 * 0x14] = (float *)((float)((int)piStack_80 + 1) * 0.03125);
              *(undefined4 *)((int)&dword_E7EFF8 + iVar11) = 0x41;
              *(byte *)((int)&byte_E7EFEC + iVar11 + 2) = bVar19;
              *(byte *)((int)&byte_E7EFEC + iVar11 + 1) = bVar19;
              *(byte *)((int)&byte_E7EFEC + iVar11) = bVar19;
              *(undefined1 *)((int)&byte_E7EFEC + iVar11 + 3) = 0xff;
              piVar2 = *(int **)((int)&dword_E7EFFC + iVar11);
              *(undefined4 *)(*piVar2 + 4) = 0x18;
              *(undefined4 *)(*piVar2 + 8) = 0x20;
              if (iVar18 == -1) {
                uVar10 = AddOtDirect(0x13,&flt_E7E988,&LAB_00403ff8,3,0x1000,0,0);
                this->ot_no_mb_10 = uVar10 & 0xffff;
              }
              else {
                uVar10 = AddOtDirect(0x13,&flt_E7E988 + iVar18 * 0x14,Process_Function_5E6BC0,3,
                                     0x1000,0,0);
                this->ot_no_mb_10 = uVar10 & 0xffff;
              }
            }
            ppiStack_b8 = ppiStack_b8 + 1;
            ppiStack_9c = ppiStack_9c + 6;
            iStack_88 = iStack_88 + 1;
          } while ((int)ppiStack_9c < 0x17e);
          if (-1 < (int)fStack_84) {
            auStack_48[0] = 0;
            auStack_48[1] = 0;
            auStack_48[2] = 0;
            auStack_48[3] = 0;
            auStack_48[4] = 0;
            auStack_48[5] = 0;
            auStack_48[6] = 0;
            auStack_48[7] = 0;
            auStack_48[8] = 0;
            auStack_48[9] = 0;
            auStack_48[10] = 0;
            auStack_48[0xb] = 0;
            auStack_48[0xc] = 0;
            auStack_48[0xd] = 0;
            auStack_48[0xe] = 0;
            auStack_48[0xf] = 0;
            GetSteamFriendName(&gSteam->callbackTarget_18,(int)fStack_84,auStack_48,0x100);
            a_9E45E0(this,auStack_48);
            ppiStack_9c = &this->field_94;
            iStack_88 = 0;
            iStack_98 = 0x1a4;
            do {
              if (auStack_48[iStack_88] == 0) break;
              if (auStack_48[iStack_88] != 0x20) {
                iVar18 = iStack_a8 + iStack_88;
                iVar11 = iVar18 * 0x50;
                (&flt_E7F338)[iVar18 * 0x14] = (float *)(float)iStack_98;
                iStack_78 = iStack_88 + 0x1f + iStack_a8;
                (&flt_E7F33C)[iVar18 * 0x14] =
                     (float *)((float)(int)puStack_74 * 36.0 + 242.0 + afStack_70[(int)puStack_74]);
                piStack_80 = ppiStack_9c[-0x20];
                piVar4 = *ppiStack_9c;
                (&flt_E7E994)[iStack_78 * 0x14] = (float *)((float)(int)piStack_80 * 0.03125);
                (&dword_E7E2F4)[iVar18] = &DAT_0127a48c;
                (&flt_E7E998)[iStack_78 * 0x14] = (float *)((float)(int)piVar4 * 0.03125);
                (&flt_E7E99C)[iStack_78 * 0x14] = (float *)((float)((int)piStack_80 + 1) * 0.03125);
                (&flt_E7E9A0)[iStack_78 * 0x14] = (float *)((float)((int)piVar4 + 1) * 0.03125);
                (&dword_E7F368)[iVar18 * 0x14] = (int *)0x41;
                *(byte *)((int)&byte_E7F35C + iVar11 + 2) = bVar19;
                *(byte *)((int)&byte_E7F35C + iVar11 + 1) = bVar19;
                *(byte *)(&byte_E7F35C + iVar18 * 0x14) = bVar19;
                *(undefined1 *)((int)&byte_E7F35C + iVar11 + 3) = 0xff;
                piVar2 = (&dword_E7F36C)[iVar18 * 0x14];
                *(undefined4 *)(*piVar2 + 4) = 0x18;
                *(undefined4 *)(*piVar2 + 8) = 0x20;
                if (iStack_78 == -1) {
                  uVar10 = AddOtDirect(0x13,&flt_E7E988,&LAB_00403ff8,3,0x1000,0,0);
                  this->ot_no_mb_10 = uVar10 & 0xffff;
                }
                else {
                  uVar10 = AddOtDirect(0x13,&flt_E7E988 + iStack_78 * 0x14,Process_Function_5E6BC0,3
                                       ,0x1000,0,0);
                  this->ot_no_mb_10 = uVar10 & 0xffff;
                }
              }
              ppiStack_9c = ppiStack_9c + 1;
              iStack_98 = iStack_98 + 0x18;
              iStack_88 = iStack_88 + 1;
            } while (iStack_98 < 0x4a4);
            auStack_48[0] = 0;
            auStack_48[1] = 0;
            auStack_48[2] = 0;
            auStack_48[3] = 0;
            auStack_48[4] = 0;
            auStack_48[5] = 0;
            auStack_48[6] = 0;
            auStack_48[7] = 0;
            auStack_48[8] = 0;
            auStack_48[9] = 0;
            auStack_48[10] = 0;
            auStack_48[0xb] = 0;
            auStack_48[0xc] = 0;
            auStack_48[0xd] = 0;
            auStack_48[0xe] = 0;
            auStack_48[0xf] = 0;
            GetDataAt0xA0Offset(&gSteam->callbackTarget_18,(int)fStack_84,(uint32_t *)&fStack_a0);
            if (fStack_a0 == 0.0) {
              swprintf_wrapper_5E3130(0x20,auStack_48,(uint16_t *)L"----:--:--");
            }
            else {
              piStack_80 = (int32_t *)0x0;
              cVar9 = GetDataAt0xA0Offset_2A91E0
                                (&gSteam->callbackTarget_18,(int)fStack_84,(uint32_t *)&piStack_80);
              if (cVar9 != '\0') {
                FUN_00a70b51(auStack_48,0x20,L"%4d:%02d:%02d",(int)piStack_80 / 0xe10,
                             ((int)piStack_80 / 0x3c) % 0x3c,(int)piStack_80 % 0x3c);
              }
            }
            a_9E45E0(this,auStack_48);
            ppiStack_9c = &this->field_94;
            iStack_88 = 0;
            iStack_98 = 0x3d8;
            do {
              if (auStack_48[iStack_88] != 0x20) {
                iVar11 = iStack_88 + iStack_a8;
                iVar12 = iVar11 * 0x50;
                (&flt_E7F838)[iVar11 * 0x14] = (float *)(float)iStack_98;
                iVar18 = iStack_88 + 0x2f + iStack_a8;
                (&flt_E7F83C)[iVar11 * 0x14] =
                     (float *)((float)(int)puStack_74 * 36.0 + 242.0 + afStack_70[(int)puStack_74]);
                pvVar3 = ppiStack_9c[-0x20];
                piStack_80 = *ppiStack_9c;
                (&flt_E7E994)[iVar18 * 0x14] = (float *)((float)(int)pvVar3 * 0.03125);
                iStack_78 = (int)piStack_80 + 1;
                (&dword_E7E334)[iVar11] = &DAT_0127a48c;
                (&flt_E7E998)[iVar18 * 0x14] = (float *)((float)(int)piStack_80 * 0.03125);
                (&flt_E7E99C)[iVar18 * 0x14] = (float *)((float)((int)pvVar3 + 1) * 0.03125);
                (&flt_E7E9A0)[iVar18 * 0x14] = (float *)((float)iStack_78 * 0.03125);
                (&dword_E7F868)[iVar11 * 0x14] = (int *)0x41;
                *(byte *)((int)&byte_E7F85C + iVar12 + 2) = bVar19;
                *(byte *)((int)&byte_E7F85C + iVar12 + 1) = bVar19;
                *(byte *)(&byte_E7F85C + iVar11 * 0x14) = bVar19;
                *(undefined1 *)((int)&byte_E7F85C + iVar12 + 3) = 0xff;
                piVar2 = (&dword_E7F86C)[iVar11 * 0x14];
                *(undefined4 *)(*piVar2 + 4) = 0x18;
                *(undefined4 *)(*piVar2 + 8) = 0x20;
                if (iVar18 == -1) {
                  uVar10 = AddOtDirect(0x13,&flt_E7E988,&LAB_00403ff8,3,0x1000,0,0);
                  this->ot_no_mb_10 = uVar10 & 0xffff;
                }
                else {
                  uVar10 = AddOtDirect(0x13,&flt_E7E988 + iVar18 * 0x14,Process_Function_5E6BC0,3,
                                       0x1000,0,0);
                  this->ot_no_mb_10 = uVar10 & 0xffff;
                }
              }
              ppiStack_9c = ppiStack_9c + 1;
              iStack_98 = iStack_98 + 0x18;
              iStack_88 = iStack_88 + 1;
            } while (iStack_98 < 0x4c8);
          }
        }
        puStack_74 = puStack_74 + 1;
        iStack_a8 = iStack_a8 + 0x25;
        fStack_b4 = (float)((int)fStack_b4 + 1);
        puStack_a4 = puStack_a4 + 0x14;
      } while ((int)fStack_b4 < (int)ppiStack_90);
    }
    iStack_98 = this->field_128;
    if (-1 < iStack_98) {
      if (this->field_165 == 0) {
        fStack_a0 = (float)(this->field_114 + iStack_98);
        fStack_b4 = (float)((int)fStack_a0 - (int)fStack_bc);
        if ((fStack_a0 == 0.0) ||
           ((3 < (int)fStack_a0 && ((this->field_12C < 1 || (fStack_a0 != (float)this->field_12C))))
           )) {
          fStack_a0 = -NAN;
        }
      }
      else {
        fStack_b4 = (float)(iStack_98 - (int)fStack_bc);
        GetDataAt0xA0Offset(&gSteam->callbackTarget_18,iStack_98,(uint32_t *)&fStack_a0);
        if ((fStack_a0 == 0.0) || ((3 < (int)fStack_a0 && (iStack_98 != this->field_130)))) {
          fStack_a0 = -NAN;
        }
      }
      if (DAT_0127a4b0 != 0) {
        fVar5 = (float)DAT_0127a4b4;
        dword_E7E890 = (int)&DAT_0127a4b0;
        dword_E86398 = 0x42;
        if (DAT_0127a4b4 < 0) {
          fVar5 = fVar5 + 4.2949673e+09;
        }
        flt_E86368 = 656.0 - fVar5 * 0.5;
        fVar5 = (float)DAT_0127a4b8;
        if (DAT_0127a4b8 < 0) {
          fVar5 = fVar5 + 4.2949673e+09;
        }
        byte_E8638E = bVar19;
        byte_E8638D = bVar19;
        byte_E8638C = bVar19;
        byte_E8638F = -1;
        flt_E8636C = (float)(int)fStack_b4 * 36.0 + (258.0 - fVar5 * 0.5) +
                     afStack_70[(int)fStack_b4];
        flt_E86378 = 0.0;
        flt_E86374 = 0.0;
        flt_E86380 = 1.0;
        flt_E8637C = 1.0;
        uVar10 = AddOtDirect(0x13,&flt_E86368,Process_Function_5E6BC0,2,0x1000,0,0);
        this->ot_no_mb_10 = uVar10 & 0xffff;
        if ((((0 < (int)fStack_a0) && (DAT_0127a4d4 != 0)) && (DAT_0127a4f8 != 0)) &&
           ((DAT_0127a51c != 0 && (DAT_0127a540 != 0)))) {
          flt_E7EF78 = 64.0;
          byte_E7EF9E = bVar19;
          byte_E7EF9D = bVar19;
          byte_E7EF9C = bVar19;
          flt_E7EF7C = (float)(int)fStack_b4 * 36.0 + 241.0 + afStack_70[(int)fStack_b4];
          byte_E7EF9F = uStack_7a._1_1_;
          dword_E7EFA8 = 0;
          flt_E7EF84 = 1184.0;
          flt_E7EF88 = 34.0;
          uVar10 = AddOtDirect(0x13,&flt_E7EF78,&LAB_00403ff8,1,0x1000,0,0);
          this->ot_no_mb_10 = uVar10 & 0xffff;
        }
      }
    }
  }
  if (((this->field_16A == 0) && ((this->flags_16E & 0x40) == 0)) && (this->field_118 == 0)) {
    uStack_94 = 0xd;
  }
  if (this->field_165 == 0) {
    if (DAT_0127a7c8 != 0) {
      switch(pSys->language_8) {
      case 0:
        puStack_74 = (undefined1 *)0x43a40000;
        break;
      default:
        puStack_74 = (undefined1 *)0x43c08000;
        break;
      case 3:
        puStack_74 = (undefined1 *)0x43bf0000;
        break;
      case 4:
        puStack_74 = (undefined1 *)0x43c00000;
        break;
      case 5:
        puStack_74 = (undefined1 *)0x43b80000;
        break;
      case 6:
        puStack_74 = (undefined1 *)0x43bc8000;
      }
      dword_E7E894 = (int)&DAT_0127a7c8;
      fVar5 = (float)DAT_0127a7cc;
      dword_E863E8 = 0x58;
      if (DAT_0127a7cc < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      flt_E863B8 = (float)puStack_74 - fVar5 * 0.5;
      fVar5 = (float)DAT_0127a7d0;
      if (DAT_0127a7d0 < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      byte_E863DE = bVar19;
      flt_E863BC = 626.0 - fVar5 * 0.5;
      byte_E863DD = bVar19;
      byte_E863DC = bVar19;
      byte_E863DF = -1;
      flt_E863C8 = 0.0;
      flt_E863C4 = 0.0;
      flt_E863D0 = 1.0;
      flt_E863CC = 1.0;
      uVar10 = AddOtDirect(0x13,&flt_E863B8,Process_Function_5E6BC0,5,0x1000,0,0);
      this->ot_no_mb_10 = uVar10 & 0xffff;
    }
    if (DAT_0127a7ec != 0) {
      switch(pSys->language_8) {
      case 0:
        puStack_74 = (undefined1 *)0x44340000;
        break;
      default:
        puStack_74 = (undefined1 *)0x44400000;
        break;
      case 3:
        puStack_74 = (undefined1 *)0x443d0000;
        break;
      case 4:
        puStack_74 = (undefined1 *)0x44500000;
        break;
      case 5:
        puStack_74 = (undefined1 *)0x44460000;
        break;
      case 6:
        puStack_74 = (undefined1 *)0x4448c000;
      }
      dword_E7E898 = (int)&DAT_0127a7ec;
      fVar5 = (float)DAT_0127a7f0;
      dword_E86438 = 0x59;
      if (DAT_0127a7f0 < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      flt_E86408 = (float)puStack_74 - fVar5 * 0.5;
      fVar5 = (float)DAT_0127a7f4;
      if (DAT_0127a7f4 < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      byte_E8642E = bVar19;
      flt_E8640C = 626.0 - fVar5 * 0.5;
      byte_E8642D = bVar19;
      byte_E8642C = bVar19;
      byte_E8642F = -1;
      flt_E86418 = 0.0;
      flt_E86414 = 0.0;
      flt_E86420 = 1.0;
      flt_E8641C = 1.0;
      uVar10 = AddOtDirect(0x13,&flt_E86408,Process_Function_5E6BC0,5,0x1000,0,0);
      this->ot_no_mb_10 = uVar10 & 0xffff;
    }
    if (DAT_0127a810 != 0) {
      switch(pSys->language_8) {
      case 0:
        fVar5 = (float)DAT_0127a814;
        dword_E7E89C = (int)&DAT_0127a810;
        dword_E86488 = 0x5a;
        if (DAT_0127a814 < 0) {
          fVar5 = fVar5 + 4.2949673e+09;
        }
        flt_E86458 = 1045.0 - fVar5 * 0.5;
        fVar5 = (float)DAT_0127a818;
        if (DAT_0127a818 < 0) {
          fVar5 = fVar5 + 4.2949673e+09;
        }
        byte_E8647E = bVar19;
        flt_E8645C = 626.0 - fVar5 * 0.5;
        byte_E8647D = bVar19;
        byte_E8647C = bVar19;
        byte_E8647F = -1;
        flt_E86468 = 0.0;
        flt_E86464 = 0.0;
        flt_E86470 = 1.0;
        flt_E8646C = 1.0;
        uVar10 = AddOtDirect(0x13,&flt_E86458,Process_Function_5E6BC0,5,0x1000,0,0);
        this->ot_no_mb_10 = uVar10 & 0xffff;
      }
    }
    if (DAT_0127a48c != 0) {
      iVar11 = this->field_12C;
      if (-1 < iVar11) {
        auStack_48[0] = 0;
        auStack_48[1] = 0;
        auStack_48[2] = 0;
        auStack_48[3] = 0;
        auStack_48[4] = 0;
        auStack_48[5] = 0;
        auStack_48[6] = 0;
        auStack_48[7] = 0;
        auStack_48[8] = 0;
        auStack_48[9] = 0;
        auStack_48[10] = 0;
        auStack_48[0xb] = 0;
        auStack_48[0xc] = 0;
        auStack_48[0xd] = 0;
        auStack_48[0xe] = 0;
        auStack_48[0xf] = 0;
        if (iVar11 < 1) {
          swprintf_wrapper_5E3130(0x20,auStack_48,(uint16_t *)L"          -");
        }
        else if (iVar11 < 1000000) {
          if (iVar11 < 1000) {
            swprintf_wrapper_5E3130(0x20,auStack_48,(uint16_t *)L"        %3d");
          }
          else {
            swprintf_wrapper_5E3130(0x20,auStack_48,(uint16_t *)L"    %3d,%03d");
          }
        }
        else {
          swprintf_wrapper_5E3130(0x20,auStack_48,(uint16_t *)L"%3d,%03d,%03d");
        }
        switch(pSys->language_8) {
        case 0:
          puStack_74 = (undefined1 *)0x43dc0000;
          break;
        default:
          puStack_74 = (undefined1 *)0x43fc0000;
          break;
        case 3:
          puStack_74 = (undefined1 *)0x43f60000;
          break;
        case 4:
          puStack_74 = (undefined1 *)0x440e0000;
          break;
        case 5:
          puStack_74 = (undefined1 *)0x44030000;
          break;
        case 6:
          puStack_74 = (undefined1 *)0x44058000;
        }
        a_9E45E0(this,auStack_48);
        iStack_88 = 0;
        fStack_84 = 0.0;
        ppiStack_90 = &this->field_94;
        pfVar21 = (float *)&unk_E864B8;
        puVar6 = puStack_74;
        do {
          if (auStack_48[iStack_88] != 0x20) {
            fVar5 = (float)puVar6 + (float)(int)fStack_84;
            if (3 < iStack_88) {
              if (iStack_88 < 8) {
                fVar5 = fVar5 - 12.0;
              }
              else {
                fVar5 = fVar5 - 24.0;
              }
            }
            pfVar21[-4] = fVar5;
            if ((iStack_88 == 3) || (iStack_88 == 7)) {
              fVar5 = 614.0;
            }
            else {
              fVar5 = 612.0;
            }
            pfVar21[-3] = fVar5;
            pvVar3 = ppiStack_90[-0x20];
            piVar4 = *ppiStack_90;
            iStack_78 = (int)piVar4 + 1;
            *(int **)(((int)&unk_E7E80C - (int)this) + (int)ppiStack_90) = &DAT_0127a48c;
            pfVar21[-1] = (float)(int)pvVar3 * 0.03125;
            *pfVar21 = (float)(int)piVar4 * 0.03125;
            pfVar21[1] = (float)((int)pvVar3 + 1) * 0.03125;
            pfVar21[2] = (float)iStack_78 * 0.03125;
            piVar2 = (int *)pfVar21[9];
            pfVar21[8] = 9.10844e-44;
            *(byte *)((int)pfVar21 + 0x16) = bVar19;
            *(byte *)((int)pfVar21 + 0x15) = bVar19;
            *(byte *)(pfVar21 + 5) = bVar19;
            *(undefined1 *)((int)pfVar21 + 0x17) = 0xff;
            *(undefined4 *)(*piVar2 + 4) = 0x18;
            *(undefined4 *)(*piVar2 + 8) = 0x20;
            if (iStack_88 == -0x18b) {
              uVar10 = AddOtDirect(0x13,&flt_E7E988,&LAB_00403ff8,4,0x1000,0,0);
              this->ot_no_mb_10 = uVar10 & 0xffff;
              puVar6 = puStack_74;
            }
            else {
              uVar10 = AddOtDirect(0x13,pfVar21 + -4,Process_Function_5E6BC0,4,0x1000,0,0);
              this->ot_no_mb_10 = uVar10 & 0xffff;
              puVar6 = puStack_74;
            }
          }
          fStack_84 = (float)((int)fStack_84 + 0x18);
          iStack_88 = iStack_88 + 1;
          ppiStack_90 = ppiStack_90 + 1;
          pfVar21 = pfVar21 + 0x14;
        } while ((int)pfVar21 < 0x1282fa8);
      }
      iVar11 = this->field_11C;
      if (-1 < iVar11) {
        auStack_48[0] = 0;
        auStack_48[1] = 0;
        auStack_48[2] = 0;
        auStack_48[3] = 0;
        auStack_48[4] = 0;
        auStack_48[5] = 0;
        auStack_48[6] = 0;
        auStack_48[7] = 0;
        auStack_48[8] = 0;
        auStack_48[9] = 0;
        auStack_48[10] = 0;
        auStack_48[0xb] = 0;
        auStack_48[0xc] = 0;
        auStack_48[0xd] = 0;
        auStack_48[0xe] = 0;
        auStack_48[0xf] = 0;
        if (iVar11 < 1000000) {
          if (iVar11 < 1000) {
            swprintf_wrapper_5E3130(0x20,auStack_48,(uint16_t *)L"        %3d");
          }
          else {
            swprintf_wrapper_5E3130(0x20,auStack_48,(uint16_t *)L"    %3d,%03d");
          }
        }
        else {
          swprintf_wrapper_5E3130(0x20,auStack_48,(uint16_t *)L"%3d,%03d,%03d");
        }
        switch(pSys->language_8) {
        case 0:
          puStack_74 = (undefined1 *)0x443e0000;
          break;
        default:
          puStack_74 = (undefined1 *)0x4445c000;
          break;
        case 3:
          puStack_74 = (undefined1 *)0x4442c000;
          break;
        case 4:
          puStack_74 = (undefined1 *)0x4455c000;
          break;
        case 5:
          puStack_74 = (undefined1 *)0x444dc000;
          break;
        case 6:
          puStack_74 = (undefined1 *)0x44504000;
        }
        a_9E45E0(this,auStack_48);
        iStack_88 = 0;
        fStack_84 = 0.0;
        ppiStack_90 = &this->field_94;
        ppfVar22 = &flt_E86828;
        puVar6 = puStack_74;
        do {
          if (auStack_48[iStack_88] != 0x20) {
            pfVar21 = (float *)((float)puVar6 + (float)(int)fStack_84);
            if (3 < iStack_88) {
              if (iStack_88 < 8) {
                pfVar21 = (float *)((float)pfVar21 - 12.0);
              }
              else {
                pfVar21 = (float *)((float)pfVar21 - 24.0);
              }
            }
            ppfVar22[-4] = pfVar21;
            if ((iStack_88 == 3) || (iStack_88 == 7)) {
              pfVar21 = (float *)0x44198000;
            }
            else {
              pfVar21 = (float *)0x44190000;
            }
            ppfVar22[-3] = pfVar21;
            pvVar3 = ppiStack_90[-0x20];
            piVar4 = *ppiStack_90;
            iStack_78 = (int)piVar4 + 1;
            *(int **)(((int)&unk_E7E838 - (int)this) + (int)ppiStack_90) = &DAT_0127a48c;
            ppfVar22[-1] = (float *)((float)(int)pvVar3 * 0.03125);
            *ppfVar22 = (float *)((float)(int)piVar4 * 0.03125);
            ppfVar22[1] = (float *)((float)((int)pvVar3 + 1) * 0.03125);
            ppfVar22[2] = (float *)((float)iStack_78 * 0.03125);
            pfVar21 = ppfVar22[9];
            ppfVar22[8] = (float *)0x41;
            *(byte *)((int)ppfVar22 + 0x16) = bVar19;
            *(byte *)((int)ppfVar22 + 0x15) = bVar19;
            *(byte *)(ppfVar22 + 5) = bVar19;
            *(undefined1 *)((int)ppfVar22 + 0x17) = 0xff;
            *(undefined4 *)((int)*pfVar21 + 4) = 0x18;
            *(undefined4 *)((int)*pfVar21 + 8) = 0x20;
            if (iStack_88 == -0x196) {
              uVar10 = AddOtDirect(0x13,&flt_E7E988,&LAB_00403ff8,4,0x1000,0,0);
              this->ot_no_mb_10 = uVar10 & 0xffff;
              puVar6 = puStack_74;
            }
            else {
              uVar10 = AddOtDirect(0x13,ppfVar22 + -4,Process_Function_5E6BC0,4,0x1000,0,0);
              this->ot_no_mb_10 = uVar10 & 0xffff;
              puVar6 = puStack_74;
            }
          }
          fStack_84 = (float)((int)fStack_84 + 0x18);
          iStack_88 = iStack_88 + 1;
          ppiStack_90 = ppiStack_90 + 1;
          ppfVar22 = ppfVar22 + 0x14;
        } while ((int)ppfVar22 < 0x1283318);
      }
    }
  }
  else {
    if (DAT_0127a834 != 0) {
      switch(pSys->language_8) {
      case 0:
        puStack_74 = (undefined1 *)0x43f52000;
        fStack_84 = 626.0;
        break;
      default:
        puStack_74 = (undefined1 *)0x44006000;
        fStack_84 = 630.0;
        break;
      case 3:
      case 4:
        puStack_74 = (undefined1 *)0x44005000;
        fStack_84 = 626.0;
        break;
      case 5:
        puStack_74 = (undefined1 *)0x43fa6000;
        fStack_84 = 626.0;
        break;
      case 6:
        puStack_74 = (undefined1 *)0x44003000;
        fStack_84 = 626.0;
      }
      dword_E7E894 = (int)&DAT_0127a834;
      fVar5 = (float)DAT_0127a838;
      dword_E863E8 = 0x5b;
      if (DAT_0127a838 < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      flt_E863B8 = (float)puStack_74 - fVar5 * 0.5;
      fVar5 = (float)DAT_0127a83c;
      if (DAT_0127a83c < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      byte_E863DE = bVar19;
      flt_E863BC = fStack_84 - fVar5 * 0.5;
      byte_E863DD = bVar19;
      byte_E863DC = bVar19;
      byte_E863DF = -1;
      flt_E863C8 = 0.0;
      flt_E863C4 = 0.0;
      flt_E863D0 = 1.0;
      flt_E863CC = 1.0;
      uVar10 = AddOtDirect(0x13,&flt_E863B8,Process_Function_5E6BC0,5,0x1000,0,0);
      this->ot_no_mb_10 = uVar10 & 0xffff;
    }
    if (DAT_0127a858 != 0) {
      switch(pSys->language_8) {
      case 0:
        fVar5 = (float)DAT_0127a85c;
        dword_E7E898 = (int)&DAT_0127a858;
        dword_E86438 = 0x5c;
        if (DAT_0127a85c < 0) {
          fVar5 = fVar5 + 4.2949673e+09;
        }
        flt_E86408 = 872.25 - fVar5 * 0.5;
        fVar5 = (float)DAT_0127a860;
        if (DAT_0127a860 < 0) {
          fVar5 = fVar5 + 4.2949673e+09;
        }
        byte_E8642E = bVar19;
        flt_E8640C = 626.0 - fVar5 * 0.5;
        byte_E8642D = bVar19;
        byte_E8642C = bVar19;
        byte_E8642F = -1;
        flt_E86418 = 0.0;
        flt_E86414 = 0.0;
        flt_E86420 = 1.0;
        flt_E8641C = 1.0;
        uVar10 = AddOtDirect(0x13,&flt_E86408,Process_Function_5E6BC0,5,0x1000,0,0);
        this->ot_no_mb_10 = uVar10 & 0xffff;
      }
    }
    if ((DAT_0127a48c != 0) && (iVar11 = this->field_118, -1 < iVar11)) {
      auStack_48[0] = 0;
      auStack_48[1] = 0;
      auStack_48[2] = 0;
      auStack_48[3] = 0;
      auStack_48[4] = 0;
      auStack_48[5] = 0;
      auStack_48[6] = 0;
      auStack_48[7] = 0;
      auStack_48[8] = 0;
      auStack_48[9] = 0;
      auStack_48[10] = 0;
      auStack_48[0xb] = 0;
      auStack_48[0xc] = 0;
      auStack_48[0xd] = 0;
      auStack_48[0xe] = 0;
      auStack_48[0xf] = 0;
      if (iVar11 < 1000000) {
        if (iVar11 < 1000) {
          swprintf_wrapper_5E3130(0x20,auStack_48,(uint16_t *)L"        %3d");
        }
        else {
          swprintf_wrapper_5E3130(0x20,auStack_48,(uint16_t *)L"    %3d,%03d");
        }
      }
      else {
        swprintf_wrapper_5E3130(0x20,auStack_48,(uint16_t *)L"%3d,%03d,%03d");
      }
      switch(pSys->language_8) {
      case 0:
        puStack_74 = (undefined1 *)0x44169000;
        break;
      default:
        puStack_74 = (undefined1 *)0x44276000;
        break;
      case 3:
        puStack_74 = (undefined1 *)0x44279000;
        break;
      case 4:
        puStack_74 = (undefined1 *)0x44275000;
        break;
      case 5:
        puStack_74 = (undefined1 *)0x44327000;
        break;
      case 6:
        puStack_74 = (undefined1 *)0x442eb000;
      }
      a_9E45E0(this,auStack_48);
      iStack_88 = 0;
      fStack_84 = 0.0;
      ppiStack_90 = &this->field_94;
      ppfVar22 = &flt_E86828;
      puVar6 = puStack_74;
      do {
        if (auStack_48[iStack_88] != 0x20) {
          pfVar21 = (float *)((float)puVar6 + (float)(int)fStack_84);
          if (3 < iStack_88) {
            if (iStack_88 < 8) {
              pfVar21 = (float *)((float)pfVar21 - 12.0);
            }
            else {
              pfVar21 = (float *)((float)pfVar21 - 24.0);
            }
          }
          ppfVar22[-4] = pfVar21;
          if ((iStack_88 == 3) || (iStack_88 == 7)) {
            pfVar21 = (float *)0x44198000;
          }
          else {
            pfVar21 = (float *)0x44190000;
          }
          ppfVar22[-3] = pfVar21;
          pvVar3 = ppiStack_90[-0x20];
          piVar4 = *ppiStack_90;
          iStack_78 = (int)piVar4 + 1;
          *(int **)((int)ppiStack_90 + ((int)&unk_E7E838 - (int)this)) = &DAT_0127a48c;
          ppfVar22[-1] = (float *)((float)(int)pvVar3 * 0.03125);
          *ppfVar22 = (float *)((float)(int)piVar4 * 0.03125);
          ppfVar22[1] = (float *)((float)((int)pvVar3 + 1) * 0.03125);
          ppfVar22[2] = (float *)((float)iStack_78 * 0.03125);
          pfVar21 = ppfVar22[9];
          ppfVar22[8] = (float *)0x41;
          *(byte *)((int)ppfVar22 + 0x16) = bVar19;
          *(byte *)((int)ppfVar22 + 0x15) = bVar19;
          *(byte *)(ppfVar22 + 5) = bVar19;
          *(undefined1 *)((int)ppfVar22 + 0x17) = 0xff;
          *(undefined4 *)((int)*pfVar21 + 4) = 0x18;
          *(undefined4 *)((int)*pfVar21 + 8) = 0x20;
          if (iStack_88 == -0x196) {
            uVar10 = AddOtDirect(0x13,&flt_E7E988,&LAB_00403ff8,4,0x1000,0,0);
            this->ot_no_mb_10 = uVar10 & 0xffff;
            puVar6 = puStack_74;
          }
          else {
            uVar10 = AddOtDirect(0x13,ppfVar22 + -4,Process_Function_5E6BC0,4,0x1000,0,0);
            this->ot_no_mb_10 = uVar10 & 0xffff;
            puVar6 = puStack_74;
          }
        }
        fStack_84 = (float)((int)fStack_84 + 0x18);
        iStack_88 = iStack_88 + 1;
        ppiStack_90 = ppiStack_90 + 1;
        ppfVar22 = ppfVar22 + 0x14;
      } while ((int)ppfVar22 < 0x1283318);
    }
  }
  fVar5 = 1.0;
  if (((this->field_170 & 3) != 0) && (DAT_0127a75c != 0)) {
    switch(pSys->language_8) {
    case 0:
      puStack_74 = (undefined1 *)0x43390000;
      break;
    default:
      puStack_74 = (undefined1 *)0x43220000;
      break;
    case 3:
      puStack_74 = (undefined1 *)0x43320000;
      break;
    case 4:
      puStack_74 = (undefined1 *)0x434c0000;
      break;
    case 5:
      puStack_74 = (undefined1 *)0x43500000;
      break;
    case 6:
      puStack_74 = (undefined1 *)0x43540000;
    }
    dword_E7E8F8 = (int)&DAT_0127a75c;
    fVar7 = (float)DAT_0127a760;
    dword_E86BB8 = 0x55;
    if (DAT_0127a760 < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    flt_E86B88 = (float)puStack_74 - fVar7 * 0.5;
    fVar7 = (float)DAT_0127a764;
    if (DAT_0127a764 < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    flt_E86B8C = 680.0 - fVar7 * 0.25;
    flt_E86BB4 = 7775.5;
    flt_E86B94 = 0.0;
    if (cStack_7b == '\0') {
      flt_E86B98 = 0.5;
    }
    else {
      flt_E86B98 = 0.0;
      fVar5 = 0.5;
    }
    flt_E86B9C = 1.0;
    if ((this->field_170 & 3) == 1) {
      byte_E86BAE = bVar19 >> 1;
    }
    else {
      byte_E86BAE = bVar19;
    }
    byte_E86BAF = -1;
    flt_E86BA0 = fVar5;
    byte_E86BAC = byte_E86BAE;
    byte_E86BAD = byte_E86BAE;
    uVar10 = AddOtDirect(0x13,&flt_E86B88,Process_Function_5E6BC0,5,0x1000,0,0);
    this->ot_no_mb_10 = uVar10 & 0xffff;
  }
  fVar5 = 1.0;
  if ((((this->field_170 & 0xc) != 0) && (DAT_0127a6f0 != 0)) && (DAT_0127a6cc != 0)) {
    switch(pSys->language_8) {
    case 0:
      puStack_74 = &DAT_43d98000;
      break;
    default:
      puStack_74 = (undefined1 *)0x43c30000;
      break;
    case 3:
      puStack_74 = (undefined1 *)0x43e10000;
      break;
    case 4:
      puStack_74 = (undefined1 *)0x43ec0000;
      break;
    case 5:
      puStack_74 = (undefined1 *)0x43f28000;
      break;
    case 6:
      puStack_74 = (undefined1 *)0x43f88000;
    }
    if (this->field_165 == 0) {
      dword_E7E8FC = (int)&DAT_0127a6f0;
      dword_E86C08 = 0x52;
    }
    else {
      dword_E7E8FC = (int)&DAT_0127a6cc;
      dword_E86C08 = 0x51;
    }
    fVar7 = (float)*(int *)(dword_E7E8FC + 4);
    if (*(int *)(dword_E7E8FC + 4) < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    flt_E86BD8 = (float)puStack_74 - fVar7 * 0.5;
    fVar7 = (float)*(int *)(dword_E7E8FC + 8);
    if (*(int *)(dword_E7E8FC + 8) < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    flt_E86BDC = 681.0 - fVar7 * 0.25;
    flt_E86C04 = 7775.5;
    flt_E86BE4 = 0.0;
    if (cStack_7b == '\0') {
      flt_E86BE8 = 0.5;
    }
    else {
      flt_E86BE8 = 0.0;
      fVar5 = 0.5;
    }
    flt_E86BEC = 1.0;
    if ((this->field_170 & 0xc) == 4) {
      byte_E86BFE = bVar19 >> 1;
    }
    else {
      byte_E86BFE = bVar19;
    }
    byte_E86BFF = -1;
    flt_E86BF0 = fVar5;
    byte_E86BFC = byte_E86BFE;
    byte_E86BFD = byte_E86BFE;
    uVar10 = AddOtDirect(0x13,&flt_E86BD8,Process_Function_5E6BC0,5,0x1000,0,0);
    this->ot_no_mb_10 = uVar10 & 0xffff;
  }
  fVar5 = 1.0;
  if (((this->field_170 & 0x30) != 0) && (DAT_0127a780 != 0)) {
    switch(pSys->language_8) {
    case 0:
      puStack_74 = (undefined1 *)0x442c8000;
      break;
    default:
      puStack_74 = (undefined1 *)0x4422c000;
      break;
    case 3:
      puStack_74 = (undefined1 *)0x442c0000;
      break;
    case 4:
      puStack_74 = (undefined1 *)0x44354000;
      break;
    case 5:
      puStack_74 = (undefined1 *)0x443ac000;
      break;
    case 6:
      puStack_74 = (undefined1 *)0x442e8000;
    }
    dword_E7E900 = (int)&DAT_0127a780;
    fVar7 = (float)DAT_0127a784;
    dword_E86C58 = 0x56;
    if (DAT_0127a784 < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    flt_E86C28 = (float)puStack_74 - fVar7 * 0.5;
    fVar7 = (float)DAT_0127a788;
    if (DAT_0127a788 < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    flt_E86C2C = 680.0 - fVar7 * 0.25;
    flt_E86C54 = 7775.5;
    flt_E86C34 = 0.0;
    if (cStack_7b == '\0') {
      flt_E86C38 = 0.5;
    }
    else {
      flt_E86C38 = 0.0;
      fVar5 = 0.5;
    }
    flt_E86C3C = 1.0;
    if ((this->field_170 & 0x30) == 0x10) {
      byte_E86C4E = bVar19 >> 1;
    }
    else {
      byte_E86C4E = bVar19;
    }
    byte_E86C4F = -1;
    flt_E86C40 = fVar5;
    byte_E86C4C = byte_E86C4E;
    byte_E86C4D = byte_E86C4E;
    uVar10 = AddOtDirect(0x13,&flt_E86C28,Process_Function_5E6BC0,5,0x1000,0,0);
    this->ot_no_mb_10 = uVar10 & 0xffff;
  }
  fVar5 = 1.0;
  if (((this->field_170 & 0xc0) != 0) && (DAT_0127a7a4 != 0)) {
    switch(pSys->language_8) {
    case 0:
      puStack_74 = (undefined1 *)0x446e4000;
      break;
    default:
      puStack_74 = (undefined1 *)0x44700000;
      break;
    case 3:
      puStack_74 = (undefined1 *)0x44664000;
      break;
    case 4:
      puStack_74 = (undefined1 *)0x4474c000;
      break;
    case 5:
      puStack_74 = (undefined1 *)0x4477c000;
      break;
    case 6:
      puStack_74 = (undefined1 *)0x4465c000;
    }
    dword_E7E904 = (int)&DAT_0127a7a4;
    fVar7 = (float)DAT_0127a7a8;
    dword_E86CA8 = 0x57;
    if (DAT_0127a7a8 < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    flt_E86C78 = (float)puStack_74 - fVar7 * 0.5;
    fVar7 = (float)DAT_0127a7ac;
    if (DAT_0127a7ac < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    flt_E86C7C = 680.0 - fVar7 * 0.25;
    flt_E86CA4 = 7775.5;
    flt_E86C84 = 0.0;
    if (cStack_7b == '\0') {
      flt_E86C88 = 0.5;
    }
    else {
      flt_E86C88 = 0.0;
      fVar5 = 0.5;
    }
    flt_E86C8C = 1.0;
    if ((this->field_170 & 0xc0) == 0x40) {
      bVar19 = bVar19 >> 1;
    }
    byte_E86C9F = -1;
    flt_E86C90 = fVar5;
    byte_E86C9C = bVar19;
    byte_E86C9D = bVar19;
    byte_E86C9E = bVar19;
    uVar10 = AddOtDirect(0x13,&flt_E86C78,Process_Function_5E6BC0,5,0x1000,0,0);
    this->ot_no_mb_10 = uVar10 & 0xffff;
  }
  fVar23 = (float10)0;
  if ((this->flags_16E & 0x40) != 0) {
    uStack_94 = 0x17;
    iVar11 = FUN_00a6d840();
    fVar23 = extraout_ST0;
    switch((iVar11 % 0x14) / 5) {
    case 0:
      uStack_94 = 0x17;
      break;
    case 1:
      uStack_94 = 0x1c;
      break;
    case 2:
      uStack_94 = 0x1d;
      break;
    case 3:
      uStack_94 = 0x1e;
    }
  }
  switch(this->field_16A) {
  case 9:
    uStack_94 = 0x10;
    break;
  case 10:
    uStack_94 = 0xe;
    break;
  case 0xb:
    uStack_94 = 0xf;
    break;
  case 0xc:
    uStack_94 = 0x14;
    break;
  case 0xd:
    uStack_94 = 0x15;
    break;
  case 0xe:
    uStack_94 = 0x11;
    break;
  case 0xf:
    uStack_94 = 0x16;
    break;
  case 0x10:
    uStack_94 = 0x12;
  }
  uVar10 = uStack_94;
  uVar20 = (uint16_t)uStack_94;
  if (uVar20 != this->field_160) {
    iVar11 = 0;
    do {
      MessageControl::Delete(&cMesCtrl,iVar11);
      iVar11 = iVar11 + 1;
    } while (iVar11 < 0x10);
    fVar23 = (float10)0;
  }
  iVar11 = iStack_78;
  if (uVar20 == 0) goto LAB_009ea8df;
  switch(pSys->language_8) {
  case 0:
    switch(uVar10 & 0xffff) {
    case 0xd:
switchD_009ea841_caseD_d:
      iVar11 = 1;
      break;
    case 0xe:
    case 0xf:
    case 0x11:
    case 0x12:
    case 0x14:
    case 0x18:
switchD_009ea841_caseD_e:
      iVar11 = 4;
      break;
    case 0x10:
    case 0x15:
switchD_009ea841_caseD_10:
      iVar11 = 5;
      break;
    case 0x13:
    case 0x17:
    case 0x1c:
    case 0x1d:
    case 0x1e:
switchD_009ea841_caseD_17:
      iVar11 = 2;
      break;
    case 0x16:
switchD_009ea841_caseD_16:
      iVar11 = 3;
      break;
    default:
switchD_009ea841_caseD_19:
    }
    flt_E86CC8 = 128.0;
    word_E86CED = 0;
    flt_E86CCC = 260.0;
    byte_E86CEC = '\0';
    byte_E86CEF = -0x41;
    flt_E86CD4 = 1024.0;
    dword_E86CF8 = 0;
    flt_E86CD8 = 320.0;
    uVar13 = AddOtDirect(0x13,&flt_E86CC8,&LAB_00403ff8,1,0x1000,(float)fVar23,0);
    this->ot_no_mb_10 = uVar13 & 0xffff;
LAB_009ea8df:
    if (this->field_160 != uVar20) {
      if (uVar20 != 0) {
        iVar18 = 0;
        attr = 0x1800051;
        if ((pSys->language_8 != 4) && (((uVar20 == 0x1c || (uVar20 == 0x1d)) || (uVar20 == 0x1e))))
        {
          switch(pSys->language_8) {
          case 0:
            iVar18 = 0x42;
            break;
          default:
            iVar18 = 0x41;
            break;
          case 3:
            iVar18 = 5;
            break;
          case 4:
            iVar18 = 0x19;
            break;
          case 5:
            iVar18 = 0x14;
            break;
          case 6:
            iVar18 = 0x22;
          }
          attr = 0x1820051;
        }
        MessageControl::MesSet
                  (&cMesCtrl,(uVar10 & 0xffff) - 1,iVar18 + 100,
                   0xe0 - ((iVar11 + 1) * (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D) / 2,attr,0,0,4
                  );
        if (uVar20 == 0x14) {
          if (pBlock == (cQlocLocalisedText *)0x0) {
            pcVar14 = (cQlocLocalisedText *)FUN_00a6d151(8);
            if (pcVar14 == (cQlocLocalisedText *)0x0) {
              pBlock = (cQlocLocalisedText *)0x0;
            }
            else {
              pBlock = cQlocLocalisedText::cQlocLocalisedText(pcVar14);
            }
            cQlocLocalisedText::a_4263F0(pBlock,"");
          }
          pcVar14 = pBlock;
          if (gQlocText == (cQlocMessageText *)0x0) {
            pcVar15 = (cQlocMessageText *)FUN_00a6d151(0x1b0);
            if (pcVar15 == (cQlocMessageText *)0x0) {
              gQlocText = (cQlocMessageText *)0x0;
            }
            else {
              gQlocText = cQlocMessageText::cQlocMessageText(pcVar15);
            }
          }
          pcVar15 = gQlocText;
          iVar11 = 0;
          a2 = cQlocLocalisedText::a_4254F0(pcVar14,(uint8_t *)"text_leaderboards_signin");
          puVar16 = cQlocMessageText::a_6C2590(pcVar15,(int)a2,iVar11);
          MessageControl::MesSet_0(&cMesCtrl,(uint16_t *)*puVar16,0);
          uVar20 = (uint16_t)uStack_94;
        }
        cMesCtrl.m_Msg_8[0].m_col_80 = 0xffffffff;
        cMesCtrl.m_Msg_8[0].m_cur_FA = '\0';
      }
      this->field_160 = uVar20;
    }
    FUN_00a6b8ea();
    return;
  default:
    switch(uVar10 & 0xffff) {
    case 0xd:
    case 0x13:
      goto switchD_009ea841_caseD_d;
    case 0xe:
    case 0xf:
    case 0x11:
    case 0x12:
    case 0x14:
    case 0x18:
      goto switchD_009ea841_caseD_e;
    case 0x10:
    case 0x15:
      goto switchD_009ea841_caseD_10;
    case 0x16:
      goto switchD_009ea841_caseD_16;
    case 0x17:
    case 0x1c:
    case 0x1d:
    case 0x1e:
      goto switchD_009ea841_caseD_17;
    default:
      goto switchD_009ea841_caseD_19;
    }
  case 3:
    switch(uVar10 & 0xffff) {
    case 0xd:
      goto switchD_009ea841_caseD_d;
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x15:
    case 0x18:
      goto switchD_009ea841_caseD_10;
    case 0x12:
    case 0x14:
    case 0x16:
      goto switchD_009ea841_caseD_e;
    case 0x13:
      goto switchD_009ea841_caseD_17;
    case 0x17:
    case 0x1c:
    case 0x1d:
    case 0x1e:
      goto switchD_009ea841_caseD_16;
    default:
      goto switchD_009ea841_caseD_19;
    }
  case 4:
    switch(uVar10 & 0xffff) {
    case 0xd:
      goto switchD_009ea841_caseD_d;
    case 0xe:
    case 0xf:
    case 0x12:
    case 0x14:
    case 0x18:
      goto switchD_009ea841_caseD_e;
    case 0x10:
    case 0x11:
    case 0x15:
      goto switchD_009ea841_caseD_10;
    case 0x13:
    case 0x17:
    case 0x1c:
    case 0x1d:
    case 0x1e:
      goto switchD_009ea841_caseD_17;
    case 0x16:
      goto switchD_009ea841_caseD_16;
    default:
      goto switchD_009ea841_caseD_19;
    }
  case 5:
    switch(uVar10 & 0xffff) {
    case 0xd:
    case 0x13:
      goto switchD_009ea841_caseD_d;
    case 0xe:
    case 0xf:
    case 0x11:
    case 0x12:
    case 0x14:
    case 0x15:
    case 0x18:
      goto switchD_009ea841_caseD_e;
    case 0x10:
      goto switchD_009ea841_caseD_10;
    case 0x16:
      goto switchD_009ea841_caseD_16;
    case 0x17:
    case 0x1c:
    case 0x1d:
    case 0x1e:
      goto switchD_009ea841_caseD_17;
    default:
      goto switchD_009ea841_caseD_19;
    }
  case 6:
    switch(uVar10 & 0xffff) {
    case 0xd:
      goto switchD_009ea841_caseD_d;
    case 0xe:
    case 0xf:
    case 0x11:
    case 0x12:
    case 0x14:
    case 0x18:
      goto switchD_009ea841_caseD_e;
    case 0x10:
    case 0x15:
      goto switchD_009ea841_caseD_10;
    case 0x13:
    case 0x17:
    case 0x1c:
    case 0x1d:
    case 0x1e:
      goto switchD_009ea841_caseD_17;
    case 0x16:
      goto switchD_009ea841_caseD_16;
    default:
      goto switchD_009ea841_caseD_19;
    }
  }
}
