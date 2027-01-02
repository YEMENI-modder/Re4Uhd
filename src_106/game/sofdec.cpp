// Functions of src/game/sofdec.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/sofdec.cpp

//==============================================================================
// cSofdec::initApp
// FO: 0x002CBCA0 | RVA: 0x002CC8A0 | VA: 0x006CC8A0 | version: 1.0.6
// 1.1.0 code: src/game/sofdec.cpp
//==============================================================================
void __thiscall cSofdec::initApp(cSofdec *this,char *fname)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint32_t maddr;
  cSofdec *local_8;
  
  local_8 = this;
  bzero(&data,200);
  thunk_FUN_009345e0();
  GXSetTexCoordGen2(0,1,4,0x1e);
  GXSetNumTexGens(1);
  setCamera(&data);
  dword_86CD38 = 1;
  bzero(&this->Sofdec_handle_8,0x170);
  this->Sofdec_handle_8 = 0;
  this->field_134 = 0x100;
  pcVar2 = fname;
  do {
    cVar1 = *pcVar2;
    pcVar2[(int)this + (0x136 - (int)fname)] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if ((this->flags_0 & 0x400) == 0) {
    iVar3 = DvdReadN("etc/movie.das",0,0,0,0,0x8005);
    cDvd::ReadCheck(&Dvd,iVar3,(uint32_t *)0x0,(uint32_t *)0x0,(uint32_t *)&local_8);
    this->subtitle_font_data_1BC = local_8;
    _GXLoadImagePack(0xa000000,0);
    if (pSys->language_8 == 0) {
      MessageControl::setupFont
                (&cMesCtrl,0x1c,0x1c,
                 (uint8_t *)
                 (*(int *)((int)this->subtitle_font_data_1BC + 0x14) +
                 (int)this->subtitle_font_data_1BC),2);
    }
    DAT_00c6dd14 = *(int *)((int)this->subtitle_font_data_1BC + 0x10) +
                   (int)this->subtitle_font_data_1BC;
    DAT_00c6dd28 = 0;
    MessageControl::setLayout(0,0);
  }
  maddr = (int)MWSFD_ADDR + 0x420000;
  FUN_00a6b870(maddr,0,0x5000);
  iVar3 = DvdReadN(fname,maddr,0,0,0x5000,0x11);
  cDvd::ReadCheck(&Dvd,iVar3,(uint32_t *)0x0,(uint32_t *)0x0,(uint32_t *)0x0);
  FUN_00a106d0(maddr,0x5000,&info_819);
  this->width_178 = (int16_t)DAT_00c69710;
  this->height_17A = (int16_t)DAT_00c69714;
  SetupResolution(DAT_00c69710,DAT_00c69714);
  if ((this->flags_0 & 0x400) == 0) {
    pG->Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54 | 0x400;
    return;
  }
  pG->Flags_DISP_0_58 = 0xffffffff;
  pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xfffeffff;
  pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xffffdfff;
  pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xffffefff;
  pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xfffff7ff;
  pG->Flags_STOP_0_170 = 0xffffffff;
  pG->Flags_STOP_0_170 = pG->Flags_STOP_0_170 & 0xbfffffff;
  pG->Flags_STOP_0_170 = pG->Flags_STOP_0_170 & 0xff7fffff;
  pG->Flags_STOP_0_170 = pG->Flags_STOP_0_170 & 0xffffbfff;
  pG->Flags_STOP_0_170 = pG->Flags_STOP_0_170 & 0xfffffbff;
  pG->Flags_STOP_0_170 = pG->Flags_STOP_0_170 & 0xfffffeff;
  pG->Flags_STOP_0_170 = pG->Flags_STOP_0_170 & 0xffffffbf;
  return;
}

//==============================================================================
// cSofdec::startApp
// FO: 0x002CBFB0 | RVA: 0x002CCBB0 | VA: 0x006CCBB0 | version: 1.0.6
// 1.1.0 code: src/game/sofdec.cpp
//==============================================================================
bool __thiscall cSofdec::startApp(cSofdec *this)

{
  uint32_t *a1;
  uint16_t uVar1;
  void *pvVar2;
  undefined4 uVar3;
  uint32_t uVar4;
  
  a1 = &this->Sofdec_params_2C;
  memset(a1,0,0x54);
  *(undefined4 *)&this->field_0x4c = 0;
  *a1 = 1;
  *(undefined4 *)&this->field_0x30 = 10000000;
  *(undefined4 *)&this->field_0x3c = 4;
  *(int *)&this->field_0x34 = (int)this->width_178;
  *(int *)&this->field_0x38 = (int)this->height_17A;
  *(undefined4 *)&this->field_0x40 = 2;
  uVar3 = FUN_00a10ad0(a1);
  *(undefined4 *)&this->field_0x48 = uVar3;
  pvVar2 = MWSFD_ADDR;
  *(void **)&this->field_0x44 = MWSFD_ADDR;
  FUN_00a6b870(pvVar2,0,uVar3);
  if (*(char **)&this->field_0x44 != (char *)0x0) {
    this->ptr_work_130 = *(char **)&this->field_0x44;
    uVar4 = FUN_00a11660(a1);
    if (uVar4 != 0) {
      this->Sofdec_handle_8 = uVar4;
      FUN_00a13e80(uVar4,pSys->language_8);
      FUN_00a12e10(uVar4,&this->vfs_path_136);
      FUN_00a11ec0(uVar4,0xffffff9c);
      uVar1 = pG->curRoomId_4FAC;
      if (((uVar1 != 0x500) && (uVar1 != 0x51d)) && (uVar1 != 0x51f)) {
        SndRoomStrStop(0);
      }
      return true;
    }
  }
  return false;
}

//==============================================================================
// cSofdec::DispReset
// FO: 0x002CC350 | RVA: 0x002CCF50 | VA: 0x006CCF50 | version: 1.0.6
// 1.1.0 code: src/game/sofdec.cpp
//==============================================================================
void __thiscall cSofdec::DispReset(cSofdec *this)

{
  int no;
  
  if ((pG->Flags_STATUS_0_501C & 0x10000000) != 0) {
    if ((this->flags_0 & 0x400) == 0) {
      systemVISetBlack(1);
    }
    if (this->been_resized_190 != 0) {
      ScreenReSize(0x280,0x1c0);
    }
    pG->Flags_DISP_0_58 = this->flags_DISP0_backup_184;
    pG->Flags_STOP_0_170 = this->flags_STOP0_backup_180;
    SetSystemVcnt((int)this->start_vcnt_18D);
    pG->Flags_STATUS_0_501C = pG->Flags_STATUS_0_501C & 0xefffffff;
    if ((this->flags_0 & 0x400) == 0) {
      if (pSys->language_8 == 0) {
        MessageControl::setupFont(&cMesCtrl,0x1c,0x1c,(uint8_t *)pG->pStFnt_3C,2);
      }
      no = 0;
      do {
        MessageControl::Delete(&cMesCtrl,no);
        no = no + 1;
      } while (no < 0x10);
      if (this->subtitle_font_data_1BC != (void *)0x0) {
        Mem_free(this->subtitle_font_data_1BC);
      }
      if (((this->flags_0 & 0x400) == 0) &&
         (pG->Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54 & 0xffefffff, (this->flags_0 & 0x2000) == 0)
         ) {
        pG->Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54 & 0xfffffbff;
      }
    }
    if ((this->flags_0 >> 8 & 1) == 0) {
      systemVISetBlack(0);
    }
    this->flags_0 = this->flags_0 & 0xfffffffe;
  }
  return;
}
