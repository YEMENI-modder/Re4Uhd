// Functions of src/game/AdasReport.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/AdasReport.cpp

//==============================================================================
// AdasReport::read
// FO: 0x00302920 | RVA: 0x00303520 | VA: 0x00703520 | version: 1.0.6
// 1.1.0 code: src/game/AdasReport.cpp
//==============================================================================
void __thiscall AdasReport::read(AdasReport *this)

{
  int id;
  AdasReport *local_8;
  
  local_8 = this;
  setLangExt3((char *)((int)&aAdaRepDat + 3));
  id = DvdReadN((char *)&aAdaRepDat,0,0,0,0,5);
  cDvd::ReadCheck(&Dvd,id,(uint32_t *)0x0,(uint32_t *)0x0,(uint32_t *)&local_8);
  switch(DAT_00c12854) {
  case 0x65:
    _GXLoadImagePack(0x24000003,0);
    this->ada_rep_dat_DataPtr_0 = (uint32_t *)local_8;
    return;
  case 0x6e:
    _GXLoadImagePack(0x24000001,0);
    this->ada_rep_dat_DataPtr_0 = (uint32_t *)local_8;
    return;
  case 0x70:
    _GXLoadImagePack(0x24000000,0);
    this->ada_rep_dat_DataPtr_0 = (uint32_t *)local_8;
    return;
  case 0x72:
    _GXLoadImagePack(0x24000002,0);
    this->ada_rep_dat_DataPtr_0 = (uint32_t *)local_8;
    return;
  case 0x73:
    _GXLoadImagePack(0x24000005,0);
    break;
  case 0x74:
    _GXLoadImagePack(0x24000004,0);
    this->ada_rep_dat_DataPtr_0 = (uint32_t *)local_8;
    return;
  }
  this->ada_rep_dat_DataPtr_0 = (uint32_t *)local_8;
  return;
}

//==============================================================================
// AdasReport_getLanguageTexId_304010
// FO: 0x00303410 | RVA: 0x00304010 | VA: 0x00704010 | version: 1.0.6
// 1.1.0 code: src/game/AdasReport.cpp
//==============================================================================
int __cdecl AdasReport_getLanguageTexId_304010(int a1)

{
  switch(pSys->language_8) {
  case 0:
    return *(int *)(&DAT_00c12758 + a1 * 0x18);
  case 1:
  case 2:
    return *(int *)(&DAT_00c1275c + a1 * 0x18);
  case 3:
    return *(int *)(&DAT_00c12760 + a1 * 0x18);
  case 4:
    return *(int *)(&DAT_00c12764 + a1 * 0x18);
  case 5:
    return *(int *)(&DAT_00c12768 + a1 * 0x18);
  case 6:
    return *(int *)(&DAT_00c1276c + a1 * 0x18);
  default:
    return 0;
  }
}

//==============================================================================
// AdasReport_messageState_3041F0
// FO: 0x003035F0 | RVA: 0x003041F0 | VA: 0x007041F0 | version: 1.0.6
// 1.1.0 code: src/game/AdasReport.cpp
//==============================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl AdasReport_messageState_3041F0(AdasReport *a1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int local_10;
  
  local_10 = 0;
  switch(a1->rno1_9) {
  case 0:
    FadeSet(0,0xff000000,0,10,0,0x80000000);
    a1->rno1_9 = a1->rno1_9 + 1;
  case 1:
    AdasReport::init(a1);
    IDSystem::set(a1->field_14,0xff,0x2c,0x13,6,0);
    _DAT_00c6d74c = IDSystem::unitPtr(0xfe,0x2c);
    DAT_00c6d748 = FUN_00a6d840();
    DAT_00c6d744 = FUN_00a6d840();
    if (pSys->language_8 == 0) {
      MessageControl::setupFont(&cMesCtrl,0x1c,0x1c,(uint8_t *)a1->MesFontPtr_1C,3);
    }
    DAT_00c6dd14 = a1->MesDataPtr_20;
    DAT_00c6dd28 = 0;
    MessageControl::setLayout(1,7);
    a1->rno1_9 = a1->rno1_9 + 1;
    DAT_00c6d740 = &DAT_01030054;
    DAT_00c6d73c = -1;
    break;
  case 2:
    break;
  case 3:
    FadeSet(0,0,0xff000000,10,0,0);
    local_10 = 1;
  default:
    return local_10;
  }
  iVar2 = DAT_00c6d73c;
  uVar5 = Key.btn_trg_20 & 0x40000000;
  uVar6 = Key._36_4_ & 0x2000;
  if (uVar5 == 0 && uVar6 == 0) {
    uVar7 = Key.btn_trg_20 & 0x80000000;
    if ((uVar7 == 0 && (uVar5 == 0 && uVar6 == 0)) &&
       (((Key.btn_trg_20 & 0x4000000) == 0 && (uVar7 == 0 && (uVar5 == 0 && uVar6 == 0)) ||
        (iVar3 = AdasReport_getLanguageTexId_304010((int)a1->ReportNo_24), iVar2 == iVar3 + -1)))) {
      iVar3 = iVar2;
      if ((Key.btn_trg_20 & 0x8000000) != 0) {
        iVar3 = iVar2 + -1;
        DAT_00c6d73c = iVar3;
      }
    }
    else {
      iVar3 = iVar2 + 1;
      DAT_00c6d73c = iVar3;
      if ((uVar7 != 0) &&
         (iVar4 = AdasReport_getLanguageTexId_304010((int)a1->ReportNo_24), iVar4 <= iVar3))
      goto LAB_00704382;
    }
    if (iVar3 < 0) {
      iVar3 = 0;
      DAT_00c6d73c = iVar3;
    }
    else {
      cVar1 = a1->ReportNo_24;
      iVar4 = AdasReport_getLanguageTexId_304010((int)cVar1);
      if (iVar4 + -1 < iVar3) {
        iVar3 = AdasReport_getLanguageTexId_304010((int)cVar1);
        iVar3 = iVar3 + -1;
        DAT_00c6d73c = iVar3;
      }
    }
    if (iVar2 != iVar3) {
      MessageControl::MesSet
                (&cMesCtrl,*(int *)(&DAT_00c127d0 + a1->ReportNo_24 * 4) + iVar3,DAT_00c6d748,
                 DAT_00c6d744,(uint32_t)DAT_00c6d740,1,0,3);
      SndCall(0,0x22,(Vec *)0x0,0,0,(cModel *)0x0);
      iVar3 = DAT_00c6d73c;
    }
    AdasReport_updateUIElements(a1,iVar3);
    return 0;
  }
LAB_00704382:
  MessageControl::Delete(&cMesCtrl,1);
  a1->rno1_9 = a1->rno1_9 + 1;
  return 0;
}
