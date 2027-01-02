// Functions of src/game/xml.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/xml.cpp

//==============================================================================
// XmlEventMessage::ReadXml
// FO: 0x002EF280 | RVA: 0x002EFE80 | VA: 0x006EFE80 | version: 1.0.6
// 1.1.0 code: src/game/xml.cpp
//==============================================================================
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

bool __thiscall XmlEventMessage::ReadXml(XmlEventMessage *this,char *pNameFile)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  uint32_t uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  char *pIn;
  XmlEventMessage *pXVar8;
  char *pcStack_30ed4;
  int iStack_30ed0;
  XmlSimple *pXStack_30ecc;
  char acStack_30ec8 [199999];
  undefined4 uStack_189;
  undefined1 auStack_184 [252];
  char local_88 [128];
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  pXStack_30ecc = (XmlSimple *)new(1);
  uVar4 = HDRead(pNameFile,acStack_30ec8);
  acStack_30ec8[uVar4] = '\0';
  if (199999 < uVar4) {
    thunk_FUN_00972cb0(0,0,"ReadXml : FileSize over [%d]",uVar4);
    uVar3 = FUN_00a6b8ea();
    return (bool)uVar3;
  }
  if (uVar4 == 0) {
    thunk_FUN_00972cb0(0,0,"ReadXml : File Not Found [%s]",pNameFile);
    uVar3 = FUN_00a6b8ea();
    return (bool)uVar3;
  }
  pcStack_30ed4 = acStack_30ec8;
  XmlSimple::GetXmlStart(pXStack_30ecc,&pcStack_30ed4,pcStack_30ed4,"Node");
  *(undefined4 *)(this + 0x44c0) = 0;
  iStack_30ed0 = 0;
  pXVar8 = this + (0x20 - (int)local_88);
  pIn = pcStack_30ed4;
  do {
    iVar5 = XmlSimple::GetXmlElem(pXStack_30ecc,local_88,pIn,"SetFlg");
    if (iVar5 != 0) {
      pcVar6 = local_88;
      do {
        cVar1 = *pcVar6;
        pcVar6[(int)(pXVar8 + -0x20)] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
    iVar5 = XmlSimple::GetXmlElem(pXStack_30ecc,local_88,pIn,"SetOwner");
    if (iVar5 != 0) {
      pcVar6 = local_88;
      do {
        cVar1 = *pcVar6;
        pcVar6[(int)(pXVar8 + -0x10)] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
    iVar5 = XmlSimple::GetXmlElem(pXStack_30ecc,local_88,pIn,"SetEdit");
    if (iVar5 != 0) {
      pcVar6 = local_88;
      do {
        cVar1 = *pcVar6;
        pcVar6[(int)pXVar8] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
    iVar5 = XmlSimple::GetXmlElem(pXStack_30ecc,local_88,pIn,"NamePac");
    if (iVar5 != 0) {
      pcVar6 = local_88;
      do {
        cVar1 = *pcVar6;
        pcVar6[(int)(pXVar8 + 0x10)] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
    iVar5 = XmlSimple::GetXmlElem(pXStack_30ecc,local_88,pIn,"CutNo");
    if (iVar5 != 0) {
      pcVar6 = local_88;
      do {
        cVar1 = *pcVar6;
        pcVar6[(int)(pXVar8 + 0x20)] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
    iVar5 = XmlSimple::GetXmlElem(pXStack_30ecc,local_88,pIn,"Frame");
    if (iVar5 != 0) {
      pcVar6 = local_88;
      do {
        cVar1 = *pcVar6;
        pcVar6[(int)(pXVar8 + 0x30)] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
    iVar5 = XmlSimple::GetXmlElem(pXStack_30ecc,local_88,pIn,"ComFlag");
    if (iVar5 != 0) {
      pcVar6 = local_88;
      do {
        cVar1 = *pcVar6;
        pcVar6[(int)(pXVar8 + 0x40)] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
    iVar5 = XmlSimple::GetXmlElem(pXStack_30ecc,local_88,pIn,"SetBin");
    if (iVar5 != 0) {
      pcVar6 = local_88;
      do {
        cVar1 = *pcVar6;
        pcVar6[(int)(pXVar8 + 0x50)] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
    iVar5 = XmlSimple::GetXmlElem(pXStack_30ecc,local_88,pIn,"SetTpl");
    if (iVar5 != 0) {
      pcVar6 = local_88;
      do {
        cVar1 = *pcVar6;
        pcVar6[(int)(pXVar8 + 0x60)] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
    iVar5 = XmlSimple::GetXmlElem(pXStack_30ecc,local_88,pIn,"Dat0");
    if (iVar5 != 0) {
      pcVar6 = local_88;
      do {
        cVar1 = *pcVar6;
        pcVar6[(int)(pXVar8 + 0x70)] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
    iVar5 = XmlSimple::GetXmlElem(pXStack_30ecc,local_88,pIn,"Dat1");
    if (iVar5 != 0) {
      pcVar6 = local_88;
      do {
        cVar1 = *pcVar6;
        pcVar6[(int)(pXVar8 + 0x80)] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
    *(int *)(this + 0x44c0) = *(int *)(this + 0x44c0) + 1;
    uStack_189._1_2_ = 0x3c;
    puVar2 = &uStack_189;
    do {
      puVar7 = puVar2;
      puVar2 = (undefined4 *)((int)puVar7 + 1);
    } while (*(char *)((int)puVar7 + 1) != '\0');
    *(undefined4 *)((int)puVar7 + 1) = 0x65646f4e;
    *(undefined1 *)((int)puVar7 + 5) = 0;
    pIn = (char *)FUN_00a6e1b0(pIn + 1,(int)&uStack_189 + 1);
    if (pIn == (char *)0x0) break;
    iStack_30ed0 = iStack_30ed0 + 1;
    pXVar8 = pXVar8 + 0xb0;
  } while (iStack_30ed0 < 100);
  delete((uint32_t *)pXStack_30ecc);
  uVar3 = FUN_00a6b8ea();
  return (bool)uVar3;
}
