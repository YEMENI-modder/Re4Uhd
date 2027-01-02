// Functions of src/Sscrn/ss_cap.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/Sscrn/ss_cap.cpp

//==============================================================================
// SsCapInit::move
// FO: 0x00368DC0 | RVA: 0x003699C0 | VA: 0x007699C0 | version: 1.0.6
// 1.1.0 code: src/Sscrn/ss_cap.cpp
//==============================================================================
void __thiscall SsCapInit::move(SsCapInit *this,SUB_SCREEN *pSscrn)

{
  int iVar1;
  uint32_t local_c [2];
  
  switch(this->field_10) {
  case 0:
    local_c[1] = 0;
    FadeSet(0,0,0xff000000,5,0,0);
    this->field_10 = this->field_10 + 1;
  case 1:
    if ((DAT_00c55708 & 1) == 0) {
      this->field_10 = this->field_10 + 1;
switchD_007699df_caseD_2:
      IDSystem::dispSw(0x21,0);
      IDSystem::dispSw(0x32,0);
      IDSystem::dispSw(2,0);
      IDSystem::dispSw(0,0);
      IDSystem::dispSw(0x34,0);
      sscrnDataFilename(pSscrn,"ss_cap.dat");
      dword_87B140 = DvdReadN((char *)pSscrn,(uint32_t)pSscrn->pzzlPointer_1DC,0,0,0,0x10);
      if (0 < dword_87B140) {
        IdSubErase();
        IdNumErase();
        IdFreeBuffer();
        sscrnModelClear();
        sscrnLightClear(pSscrn);
        pSscrn->alpha_flag_265 = 1;
        pSscrn->alpha_cnt_266 = 0;
        pSscrn->trans_off_41 = 1;
        this->field_10 = this->field_10 + 1;
        dword_87B134 = 0;
switchD_007699df_caseD_3:
        iVar1 = cDvd::ReadCheck(&Dvd,dword_87B140,local_c,local_c + 1,(uint32_t *)0x0);
        if (iVar1 == 1) {
          pSscrn->pCapDat_1FC = (uint32_t)pSscrn->pzzlPointer_1DC;
          this->field_10 = this->field_10 + 1;
          switch(pSscrn->unk_4) {
          case 0x65:
            dword_87B134 = 0x36000003;
            break;
          case 0x6e:
            dword_87B134 = 0x36000001;
            break;
          case 0x70:
            dword_87B134 = 0x36000000;
            break;
          case 0x72:
            dword_87B134 = 0x36000002;
            break;
          case 0x73:
            dword_87B134 = 0x36000005;
            break;
          case 0x74:
            dword_87B134 = 0x36000004;
          }
          _GXLoadImagePack_0(dword_87B134,0);
          return;
        }
      }
    }
    break;
  case 2:
    goto switchD_007699df_caseD_2;
  case 3:
    goto switchD_007699df_caseD_3;
  case 4:
    iVar1 = FindImageInPack(dword_87B134);
    if (iVar1 != 0) {
      this->field_10 = this->field_10 + 1;
      return;
    }
    break;
  case 5:
    dword_87B134 = 0;
    FadeSet_0(0,5,0);
    Widget_SUBSCREEN___transit(this,0,pSscrn);
  }
  return;
}
