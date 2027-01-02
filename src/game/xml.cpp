// game/xml.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 37 | FO 0x002EEB40 .. 0x002F0350

#include "bio4.h"

//======================================================================
// XmlElement::XmlElement
// FO: 0x002EEB40 | RVA: 0x002EF740 | VA: 0x006EF740 | address: VERIFIED
// 1.1.0 FO: 0x002EF4A0 | RVA: 0x002F00A0 | VA: 0x006F00A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
XmlElement *XmlElement::XmlElement(XmlElement *this)
{
  *(uint32_t *)this->InnerText = 0;
  *(uint32_t *)&this->InnerText[4] = 0;
  *(uint32_t *)&this->InnerText[8] = 0;
  *(uint32_t *)&this->InnerText[0xC] = 0;
  return this;
}

//======================================================================
// XmlElement::SetText
// FO: 0x002EEB60 | RVA: 0x002EF760 | VA: 0x006EF760 | address: VERIFIED
// 1.1.0 FO: 0x002EF4C0 | RVA: 0x002F00C0 | VA: 0x006F00C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void XmlElement::SetText(XmlElement *this, char *a2)
{
  char *v2;
  int v3;
  char v4;

  v2 = a2;
  v3 = (char *)this - a2;
  do
  {
    v4 = *v2;
    v2[v3] = *v2;
    ++v2;
  }
  while ( v4 );
}

//======================================================================
// XmlElement::GetText
// FO: 0x002EEB90 | RVA: 0x002EF790 | VA: 0x006EF790 | address: VERIFIED
// 1.1.0 FO: 0x002EF4F0 | RVA: 0x002F00F0 | VA: 0x006F00F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void XmlElement::GetText(XmlElement *this, char *a2)
{
  int v2;
  char v3;

  v2 = a2 - (char *)this;
  do
  {
    v3 = this->InnerText[0];
    this->InnerText[v2] = this->InnerText[0];
    this = (XmlElement *)((char *)this + 1);
  }
  while ( v3 );
}

//======================================================================
// XmlElement::SetInt32
// FO: 0x002EEBB0 | RVA: 0x002EF7B0 | VA: 0x006EF7B0 | address: VERIFIED
// 1.1.0 FO: 0x002EF510 | RVA: 0x002F0110 | VA: 0x006F0110 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void XmlElement::SetInt32(XmlElement *this, int a2)
{
  sprintf(this->InnerText, "%ld", a2);
}

//======================================================================
// XmlElement::GetInt32
// FO: 0x002EEBD0 | RVA: 0x002EF7D0 | VA: 0x006EF7D0 | address: VERIFIED
// 1.1.0 FO: 0x002EF530 | RVA: 0x002F0130 | VA: 0x006F0130 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int XmlElement::GetInt32(XmlElement *this)
{
  XmlElement *v2;

  v2 = this;
  sscanf(this->InnerText, "%ld", &v2);
  return (int)v2->InnerText;
}

//======================================================================
// XmlElement::SetBool
// FO: 0x002EEC00 | RVA: 0x002EF800 | VA: 0x006EF800 | address: VERIFIED
// 1.1.0 FO: 0x002EF560 | RVA: 0x002F0160 | VA: 0x006F0160 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void XmlElement::SetBool(XmlElement *this, bool a2)
{
  if ( a2 )
    sprintf(this->InnerText, "true");
  else
    sprintf(this->InnerText, "false");
}

//======================================================================
// XmlElement::GetBool
// FO: 0x002EEC40 | RVA: 0x002EF840 | VA: 0x006EF840 | address: VERIFIED
// 1.1.0 FO: 0x002EF5A0 | RVA: 0x002F01A0 | VA: 0x006F01A0 | code: same
// called by: EventMessageData::ReadData
// call: __thiscall
//======================================================================
bool XmlElement::GetBool(XmlElement *this)
{
  return !strcmp(this->InnerText, "true") || !strcmp(this->InnerText, "True") || strcmp(this->InnerText, "TRUE") == 0;
}

//======================================================================
// XmlSimple::GetXmlStart
// FO: 0x002EED10 | RVA: 0x002EF910 | VA: 0x006EF910 | address: VERIFIED
// 1.1.0 FO: 0x002EF670 | RVA: 0x002F0270 | VA: 0x006F0270 | code: same
// called by: XmlEventMessage::ReadXml
// call: __thiscall
//======================================================================
BOOL XmlSimple::GetXmlStart(XmlSimple *this, char **pOut, char *pIn, char *pName)
{
  uint32_t v4;
  char *v5;
  char *strstrRet;
  char *Str;
  char SubStr[256];

  Str = pIn;
  strcpy(SubStr, "<");
  v4 = strlen(pName) + 1;
  v5 = (char *)&Str + 3;
  while ( *++v5 )
    ;
  qmemcpy(v5, pName, v4);
  strstrRet = strstr(Str, SubStr);
  *pOut = strstrRet;
  return strstrRet != 0;
}

//======================================================================
// XmlSimple::GetXmlNext
// FO: 0x002EEDD0 | RVA: 0x002EF9D0 | VA: 0x006EF9D0 | address: VERIFIED
// 1.1.0 FO: 0x002EF730 | RVA: 0x002F0330 | VA: 0x006F0330 | code: same
// called by: RefractShaderSetup
// call: __thiscall
//======================================================================
BOOL XmlSimple::GetXmlNext(XmlSimple *this, char **pOut, char *pIn, char *pName)
{
  uint32_t v4;
  char *v5;
  char *strstrRet;
  char *pIn2;
  char SubStr[256];

  pIn2 = pIn;
  strcpy(SubStr, "<");
  v4 = strlen(pName) + 1;
  v5 = (char *)&pIn2 + 3;
  while ( *++v5 )
    ;
  qmemcpy(v5, pName, v4);
  strstrRet = strstr(pIn2 + 1, SubStr);
  *pOut = strstrRet;
  return strstrRet != 0;
}

//======================================================================
// XmlSimple::GetXmlElem
// FO: 0x002EEE90 | RVA: 0x002EFA90 | VA: 0x006EFA90 | address: VERIFIED
// 1.1.0 FO: 0x002EF7F0 | RVA: 0x002F03F0 | VA: 0x006F03F0 | code: same
// called by: XmlEventMessage::ReadXml
// call: __thiscall
//======================================================================
BOOL XmlSimple::GetXmlElem(XmlSimple *this, char *pOut, char *pIn, char *pName)
{
  uint32_t v4;
  char *v5;
  char *v7;
  char *strstrRet;
  const char *v11;
  uint32_t v12;
  char *v13;
  char *v15;
  char *strstrRet2;
  char *v18;
  char *Destination2;
  char *Destination;
  char SubStr[255];
  char v22;
  char v23[256];

  Destination = pOut;
  strcpy(SubStr, "<");
  v4 = strlen(pName) + 1;
  v5 = (char *)&Destination + 3;
  while ( *++v5 )
    ;
  qmemcpy(v5, pName, v4);
  v7 = (char *)&Destination + 3;
  while ( *++v7 )
    ;
  strcpy(v7, ">");
  strstrRet = strstr(pIn, SubStr);
  if ( !strstrRet )
    return 0;
  v11 = &strstrRet[strlen(SubStr)];
  strcpy(v23, "</");
  v12 = strlen(pName) + 1;
  v13 = &v22;
  while ( *++v13 )
    ;
  qmemcpy(v13, pName, v12);
  v15 = &v22;
  while ( *++v15 )
    ;
  strcpy(v15, ">");
  strstrRet2 = strstr(pIn, v23);
  v18 = strstrRet2;
  if ( !strstrRet2 )
    return 0;
  Destination2 = Destination;
  strncpy(Destination, v11, strstrRet2 - v11);
  v18[Destination2 - v11] = 0;
  return 1;
}

//======================================================================
// XmlSimple::SetXmlStart
// FO: 0x002EF070 | RVA: 0x002EFC70 | VA: 0x006EFC70 | address: VERIFIED
// 1.1.0 FO: 0x002EF9D0 | RVA: 0x002F05D0 | VA: 0x006F05D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL XmlSimple::SetXmlStart(XmlSimple *this, char **pOut, char *pIn)
{
  strcpy(pIn, "<XSDSchemaSof xmlns=\"http://tempuri.org/XSDSchemaSof.xsd\">\n");
  *pOut += strlen(pIn);
  return 1;
}

//======================================================================
// XmlSimple::SetXmlEnd
// FO: 0x002EF0C0 | RVA: 0x002EFCC0 | VA: 0x006EFCC0 | address: VERIFIED
// 1.1.0 FO: 0x002EFA20 | RVA: 0x002F0620 | VA: 0x006F0620 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL XmlSimple::SetXmlEnd(XmlSimple *this, char **pOut, char *pIn)
{
  strcpy(pIn, "</XSDSchemaSof>\n");
  *pOut += strlen(pIn);
  return 1;
}

//======================================================================
// XmlSimple::SetXmlElemStart
// FO: 0x002EF120 | RVA: 0x002EFD20 | VA: 0x006EFD20 | address: VERIFIED
// 1.1.0 FO: 0x002EFA80 | RVA: 0x002F0680 | VA: 0x006F0680 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL XmlSimple::SetXmlElemStart(XmlSimple *this, char **pOut, char *pIn, char *pName)
{
  strcpy(pIn, "\t<Node xmlns=\"\">\n");
  *pOut += strlen(pIn);
  return 1;
}

//======================================================================
// XmlSimple::SetXmlElemEnd
// FO: 0x002EF190 | RVA: 0x002EFD90 | VA: 0x006EFD90 | address: VERIFIED
// 1.1.0 FO: 0x002EFAF0 | RVA: 0x002F06F0 | VA: 0x006F06F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL XmlSimple::SetXmlElemEnd(XmlSimple *this, char **pOut, char *pIn, char *pName)
{
  strcpy(pIn, "\t</Node>\n");
  *pOut += strlen(pIn);
  return 1;
}

//======================================================================
// XmlSimple::SetXmlElem
// FO: 0x002EF1E0 | RVA: 0x002EFDE0 | VA: 0x006EFDE0 | address: VERIFIED
// 1.1.0 FO: 0x002EFB40 | RVA: 0x002F0740 | VA: 0x006F0740 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL XmlSimple::SetXmlElem(XmlSimple *this, char **pOut, char *pIn, char *pName, char *pText)
{
  char Buffer[256];

  sprintf(Buffer, "\t\t<%s>%s</%s>\n", pName, pText, pName);
  strcpy(pIn, Buffer);
  *pOut += strlen(pIn);
  return 1;
}

//======================================================================
// XmlEventMessage::ReadXml
// FO: 0x002EF280 | RVA: 0x002EFE80 | VA: 0x006EFE80 | address: VERIFIED
// 1.1.0 FO: 0x002EFBE0 | RVA: 0x002F07E0 | VA: 0x006F07E0 | code: changed
// 1.0.6 code: src_106/game/xml.cpp
// called by: EventMessageData::ReadData
// call: __thiscall
//======================================================================
bool XmlEventMessage::ReadXml(XmlEventMessage *this, char *pNameFile)
{
  uint32_t hDReadRet;
  int v5;
  char *pIn;
  int v7;
  char *v8;
  char v9;
  char *v10;
  char v11;
  char *v12;
  char v13;
  char *v14;
  char v15;
  char *v16;
  char v17;
  char *v18;
  char v19;
  char *v20;
  char v21;
  char *v22;
  char v23;
  char *v24;
  char v25;
  char *v26;
  char v27;
  char *v28;
  char v29;
  char *v30;
  char *Str;
  int v34;
  XmlSimple *pAddr;
  char addr[199999];
  char v37;
  char SubStr[256];
  char pOut[128];

  pAddr = (XmlSimple *)operator new(1u);
  hDReadRet = HDRead(pNameFile, addr);
  addr[hDReadRet] = 0;
  if ( hDReadRet < 0x30D40 )
  {
    if ( hDReadRet )
    {
      Str = addr;
      XmlSimple::GetXmlStart(pAddr, &Str, addr, "Node");
      v5 = (char *)this - pOut;
      this->Count = 0;
      pIn = Str;
      v34 = 0;
      v7 = v5 + 0x20;
      do
      {
        if ( XmlSimple::GetXmlElem(pAddr, pOut, pIn, "SetFlg") )
        {
          v8 = pOut;
          do
          {
            v9 = *v8;
            v8[v7 - 0x20] = *v8;
            ++v8;
          }
          while ( v9 );
        }
        if ( XmlSimple::GetXmlElem(pAddr, pOut, pIn, "SetOwner") )
        {
          v10 = pOut;
          do
          {
            v11 = *v10;
            v10[v7 - 0x10] = *v10;
            ++v10;
          }
          while ( v11 );
        }
        if ( XmlSimple::GetXmlElem(pAddr, pOut, pIn, "SetEdit") )
        {
          v12 = pOut;
          do
          {
            v13 = *v12;
            v12[v7] = *v12;
            ++v12;
          }
          while ( v13 );
        }
        if ( XmlSimple::GetXmlElem(pAddr, pOut, pIn, "NamePac") )
        {
          v14 = pOut;
          do
          {
            v15 = *v14;
            v14[v7 + 0x10] = *v14;
            ++v14;
          }
          while ( v15 );
        }
        if ( XmlSimple::GetXmlElem(pAddr, pOut, pIn, "CutNo") )
        {
          v16 = pOut;
          do
          {
            v17 = *v16;
            v16[v7 + 0x20] = *v16;
            ++v16;
          }
          while ( v17 );
        }
        if ( XmlSimple::GetXmlElem(pAddr, pOut, pIn, "Frame") )
        {
          v18 = pOut;
          do
          {
            v19 = *v18;
            v18[v7 + 0x30] = *v18;
            ++v18;
          }
          while ( v19 );
        }
        if ( XmlSimple::GetXmlElem(pAddr, pOut, pIn, "ComFlag") )
        {
          v20 = pOut;
          do
          {
            v21 = *v20;
            v20[v7 + 0x40] = *v20;
            ++v20;
          }
          while ( v21 );
        }
        if ( XmlSimple::GetXmlElem(pAddr, pOut, pIn, "SetBin") )
        {
          v22 = pOut;
          do
          {
            v23 = *v22;
            v22[v7 + 0x50] = *v22;
            ++v22;
          }
          while ( v23 );
        }
        if ( XmlSimple::GetXmlElem(pAddr, pOut, pIn, "SetTpl") )
        {
          v24 = pOut;
          do
          {
            v25 = *v24;
            v24[v7 + 0x60] = *v24;
            ++v24;
          }
          while ( v25 );
        }
        if ( XmlSimple::GetXmlElem(pAddr, pOut, pIn, "Dat0") )
        {
          v26 = pOut;
          do
          {
            v27 = *v26;
            v26[v7 + 0x70] = *v26;
            ++v26;
          }
          while ( v27 );
        }
        if ( XmlSimple::GetXmlElem(pAddr, pOut, pIn, "Dat1") )
        {
          v28 = pOut;
          do
          {
            v29 = *v28;
            v28[v7 + 0x80] = *v28;
            ++v28;
          }
          while ( v29 );
        }
        ++this->Count;
        strcpy(SubStr, "<");
        v30 = &v37;
        while ( *++v30 )
          ;
        strcpy(v30, "Node");
        pIn = strstr(pIn + 1, SubStr);
        if ( !pIn )
          break;
        v7 += 0xB0;
        ++v34;
      }
      while ( v34 < 0x64 );
      operator delete(pAddr);
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ReadXml : File Not Found [%s]", pNameFile);
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ReadXml : FileSize over [%d]", hDReadRet);
    return 0;
  }
}

//======================================================================
// XmlEventMessage::WriteXml
// FO: 0x002EF700 | RVA: 0x002F0300 | VA: 0x006F0300 | address: VERIFIED
// 1.1.0 FO: 0x002F0060 | RVA: 0x002F0C60 | VA: 0x006F0C60 | code: same
// called by: EventMessageData::WriteData
// call: __thiscall
//======================================================================
bool XmlEventMessage::WriteXml(XmlEventMessage *this, char *pNameFile)
{
  char *v3;
  int v4;
  XmlElement *v5;
  int v6;
  char *v7;
  XmlElement *v8;
  char v9;
  char *v10;
  XmlElement *v11;
  char v12;
  char *v13;
  XmlElement *v14;
  char v15;
  char *v16;
  XmlElement *v17;
  char v18;
  char *v19;
  XmlElement *v20;
  char v21;
  char *v22;
  XmlElement *v23;
  char v24;
  char *v25;
  XmlElement *v26;
  char v27;
  char *v28;
  XmlElement *v29;
  char v30;
  char *v31;
  XmlElement *v32;
  char v33;
  char *v34;
  XmlElement *v35;
  char v36;
  char *v37;
  XmlElement *v38;
  char v39;
  uint32_t v40;
  uint32_t *pAddr;
  int v44;
  char addr[200000];
  char Buffer2[256];
  char Buffer3[256];
  char Buffer4[256];
  char Buffer[256];
  char Buffer5[256];
  char Buffer6[256];
  char Buffer7[256];
  char Buffer8[256];
  char Buffer9[256];
  char Buffer10[256];
  char Buffer11[256];
  char v57[128];

  pAddr = operator new(1u);
  strcpy(addr, "<XSDSchemaSof xmlns=\"http://tempuri.org/XSDSchemaSof.xsd\">\n");
  v3 = &addr[&addr[strlen(addr) + 1] - &addr[1]];
  v44 = 0;
  if ( this->Count > 0 )
  {
    v4 = v57 - (char *)this;
    v5 = &this->Item[0][2];
    v6 = v4 - 0x20;
    do
    {
      strcpy(v3, "\t<Node xmlns=\"\">\n");
      v7 = &v3[strlen(v3)];
      v8 = v5 + 0xFFFFFFFE;
      do
      {
        v9 = v8->InnerText[0];
        v8[2].InnerText[v6] = v8->InnerText[0];
        v8 = (XmlElement *)((char *)v8 + 1);
      }
      while ( v9 );
      sprintf(Buffer, "\t\t<%s>%s</%s>\n", "SetFlg", v57, "SetFlg");
      strcpy(v7, Buffer);
      v10 = &v7[strlen(v7)];
      v11 = v5 + 0xFFFFFFFF;
      do
      {
        v12 = v11->InnerText[0];
        v11[1].InnerText[v6] = v11->InnerText[0];
        v11 = (XmlElement *)((char *)v11 + 1);
      }
      while ( v12 );
      sprintf(Buffer6, "\t\t<%s>%s</%s>\n", "SetOwner", "3", "SetOwner");
      strcpy(v10, Buffer6);
      v13 = &v10[strlen(v10)];
      v14 = v5;
      do
      {
        v15 = v14->InnerText[0];
        v14->InnerText[v6] = v14->InnerText[0];
        v14 = (XmlElement *)((char *)v14 + 1);
      }
      while ( v15 );
      sprintf(Buffer3, "\t\t<%s>%s</%s>\n", "SetEdit", "true", "SetEdit");
      strcpy(v13, Buffer3);
      v16 = &v13[strlen(v13)];
      v17 = v5 + 1;
      do
      {
        v18 = v17->InnerText[0];
        v17[-1].InnerText[v6] = v17->InnerText[0];
        v17 = (XmlElement *)((char *)v17 + 1);
      }
      while ( v18 );
      sprintf(Buffer11, "\t\t<%s>%s</%s>\n", "NamePac", "?????", "NamePac");
      strcpy(v16, Buffer11);
      v19 = &v16[strlen(v16)];
      v20 = v5 + 2;
      do
      {
        v21 = v20->InnerText[0];
        v20[-2].InnerText[v6] = v20->InnerText[0];
        v20 = (XmlElement *)((char *)v20 + 1);
      }
      while ( v21 );
      sprintf(Buffer10, "\t\t<%s>%s</%s>\n", "CutNo", v57, "CutNo");
      strcpy(v19, Buffer10);
      v22 = &v19[strlen(v19)];
      v23 = v5 + 3;
      do
      {
        v24 = v23->InnerText[0];
        v23[-3].InnerText[v6] = v23->InnerText[0];
        v23 = (XmlElement *)((char *)v23 + 1);
      }
      while ( v24 );
      sprintf(Buffer7, "\t\t<%s>%s</%s>\n", "Frame", v57, "Frame");
      strcpy(v22, Buffer7);
      v25 = &v22[strlen(v22)];
      v26 = v5 + 4;
      do
      {
        v27 = v26->InnerText[0];
        v26[-4].InnerText[v6] = v26->InnerText[0];
        v26 = (XmlElement *)((char *)v26 + 1);
      }
      while ( v27 );
      sprintf(Buffer5, "\t\t<%s>%s</%s>\n", "ComFlag", "0", "ComFlag");
      strcpy(v25, Buffer5);
      v28 = &v25[strlen(v25)];
      v29 = v5 + 5;
      do
      {
        v30 = v29->InnerText[0];
        v29[-5].InnerText[v6] = v29->InnerText[0];
        v29 = (XmlElement *)((char *)v29 + 1);
      }
      while ( v30 );
      sprintf(Buffer4, "\t\t<%s>%s</%s>\n", "SetBin", "false", "SetBin");
      strcpy(v28, Buffer4);
      v31 = &v28[strlen(v28)];
      v32 = v5 + 6;
      do
      {
        v33 = v32->InnerText[0];
        v32[-6].InnerText[v6] = v32->InnerText[0];
        v32 = (XmlElement *)((char *)v32 + 1);
      }
      while ( v33 );
      sprintf(Buffer2, "\t\t<%s>%s</%s>\n", "SetTpl", "false", "SetTpl");
      strcpy(v31, Buffer2);
      v34 = &v31[strlen(v31)];
      v35 = v5 + 7;
      do
      {
        v36 = v35->InnerText[0];
        v35[-7].InnerText[v6] = v35->InnerText[0];
        v35 = (XmlElement *)((char *)v35 + 1);
      }
      while ( v36 );
      sprintf(Buffer8, "\t\t<%s>%s</%s>\n", "Dat0", v57, "Dat0");
      strcpy(v34, Buffer8);
      v37 = &v34[strlen(v34)];
      v38 = v5 + 8;
      do
      {
        v39 = v38->InnerText[0];
        v38[-8].InnerText[v6] = v38->InnerText[0];
        v38 = (XmlElement *)((char *)v38 + 1);
      }
      while ( v39 );
      sprintf(Buffer9, "\t\t<%s>%s</%s>\n", "Dat1", v57, "Dat1");
      strcpy(v37, Buffer9);
      v40 = (uint32_t)&v37[strlen(v37) + 1];
      strcpy((char *)(v40 - 1), "\t</Node>\n");
      v3 = (char *)(v40 + strlen((const char *)(v40 - 1)) - 1);
      v6 -= 0xB0;
      v5 += 0xB;
      ++v44;
    }
    while ( v44 < this->Count );
  }
  strcpy(v3, "</XSDSchemaSof>\n");
  HDWrite(pNameFile, addr, &v3[strlen(v3)] - addr);
  operator delete(pAddr);
  return 1;
}

//======================================================================
// XmlEventMessage::XmlEventMessage
// FO: 0x002EFE30 | RVA: 0x002F0A30 | VA: 0x006F0A30 | address: VERIFIED
// 1.1.0 FO: 0x002F0790 | RVA: 0x002F1390 | VA: 0x006F1390 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
XmlEventMessage *XmlEventMessage::XmlEventMessage(XmlEventMessage *this)
{
  memset(this, 0, 0x44C0u);
  return this;
}

//======================================================================
// EventMessageData::WriteData
// FO: 0x002EFE50 | RVA: 0x002F0A50 | VA: 0x006F0A50 | address: VERIFIED
// 1.1.0 FO: 0x002F07B0 | RVA: 0x002F13B0 | VA: 0x006F13B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool EventMessageData::WriteData(EventMessageData *this, char *pStr)
{
  XmlEventMessage *v3;
  XmlEventMessage *pAddr;
  int *p_Frame;
  int v7;

  v3 = (XmlEventMessage *)operator new(0x44C4u);
  pAddr = v3;
  if ( v3 )
    memset(v3, 0, 0x44C0u);
  else
    pAddr = 0;
  pAddr->Count = 0;
  p_Frame = &this->Item[0].Frame;
  v7 = 0x64;
  do
  {
    if ( (p_Frame[-3] & 1) != 0 )
    {
      sprintf(pAddr->Item[pAddr->Count][0].InnerText, "true");
      sprintf(pAddr->Item[pAddr->Count][4].InnerText, "%ld", p_Frame[-1]);
      sprintf(pAddr->Item[pAddr->Count][5].InnerText, "%ld", *p_Frame);
      sprintf(pAddr->Item[pAddr->Count][9].InnerText, "%ld", p_Frame[1]);
      sprintf(pAddr->Item[pAddr->Count][0xA].InnerText, "%ld", p_Frame[2]);
      ++pAddr->Count;
    }
    p_Frame += 6;
    --v7;
  }
  while ( v7 );
  XmlEventMessage::WriteXml(pAddr, pStr);
  operator delete(pAddr);
  return 1;
}

//======================================================================
// EventMessageData::ReadData
// FO: 0x002EFFC0 | RVA: 0x002F0BC0 | VA: 0x006F0BC0 | address: VERIFIED
// 1.1.0 FO: 0x002F0920 | RVA: 0x002F1520 | VA: 0x006F1520 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool EventMessageData::ReadData(EventMessageData *this, char *pStr)
{
  XmlEventMessage *v3;
  XmlEventMessage *pAddr;
  char *pStr2;
  int Count;
  int v8;
  int *p_CutNo;
  const char *InnerText;
  int v12;
  int v13;
  int v14;
  XmlEventMessage *v15;

  v3 = (XmlEventMessage *)operator new(0x44C4u);
  pAddr = v3;
  if ( v3 )
  {
    memset(v3, 0, 0x44C0u);
    v15 = pAddr;
  }
  else
  {
    v15 = 0;
    pAddr = 0;
  }
  this->Count = 0;
  memset(this, 0, 0x960u);
  pStr2 = pStr;
  if ( XmlEventMessage::ReadXml(pAddr, pStr) )
  {
    Count = pAddr->Count;
    v8 = 0;
    this->Count = Count;
    if ( Count > 0 )
    {
      p_CutNo = &this->Item[0].CutNo;
      InnerText = pAddr->Item[0][5].InnerText;
      do
      {
        if ( XmlElement::GetBool((XmlElement *)InnerText + 0xFFFFFFFB) )
        {
          p_CutNo[-2] = 1;
          p_CutNo[-1] = v8;
          sscanf(InnerText + 0xFFFFFFF0, "%ld", &pStr);
          *p_CutNo = (int)pStr;
          sscanf(InnerText, "%ld", &v14);
          p_CutNo[1] = v14;
          sscanf(InnerText + 0x40, "%ld", &v13);
          p_CutNo[2] = v13;
          sscanf(InnerText + 0x50, "%ld", &v12);
          p_CutNo[3] = v12;
        }
        else
        {
          p_CutNo[-2] = 0;
          p_CutNo[-1] = 0;
          *p_CutNo = 0;
          p_CutNo[1] = 0;
          p_CutNo[2] = 0;
          p_CutNo[3] = 0;
        }
        ++v8;
        InnerText += 0xB0;
        p_CutNo += 6;
      }
      while ( v8 < this->Count );
      pAddr = v15;
    }
    operator delete(pAddr);
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ReadData : File Not Found [%s]", pStr2);
    return 0;
  }
}

//======================================================================
// wrap_PSMTXCopy_2F0D70
// FO: 0x002F0170 | RVA: 0x002F0D70 | VA: 0x006F0D70 | address: VERIFIED
// 1.1.0 FO: 0x002F0AD0 | RVA: 0x002F16D0 | VA: 0x006F16D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void wrap_PSMTXCopy_2F0D70(char *this, float (*dst)[4])
{
  PSMTXCopy((const float (*)[4])(this + 0x178), dst);
}

//======================================================================
// get_dword_this_14C_2F16F0
// FO: 0x002F0190 | RVA: 0x002F0D90 | VA: 0x006F0D90 | address: VERIFIED
// 1.1.0 FO: 0x002F0AF0 | RVA: 0x002F16F0 | VA: 0x006F16F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_14C_2F16F0(uint32_t *this)
{
  return *(this + 0x53);
}

//======================================================================
// get_dword_this_150_2F1700
// FO: 0x002F01A0 | RVA: 0x002F0DA0 | VA: 0x006F0DA0 | address: VERIFIED
// 1.1.0 FO: 0x002F0B00 | RVA: 0x002F1700 | VA: 0x006F1700 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_150_2F1700(uint32_t *this)
{
  return *(this + 0x54);
}

//======================================================================
// clear1Fields_2F0DB0
// FO: 0x002F01B0 | RVA: 0x002F0DB0 | VA: 0x006F0DB0 | address: VERIFIED
// 1.1.0 FO: 0x002F0B10 | RVA: 0x002F1710 | VA: 0x006F1710 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void clear1Fields_2F0DB0(float *this)
{
  *(this + 0x81) = 0.0;
}

//======================================================================
// clear1Fields_2F0DC0
// FO: 0x002F01C0 | RVA: 0x002F0DC0 | VA: 0x006F0DC0 | address: VERIFIED
// 1.1.0 FO: 0x002F0B20 | RVA: 0x002F1720 | VA: 0x006F1720 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void clear1Fields_2F0DC0(float *this)
{
  *(this + 0x82) = 0.0;
}

//======================================================================
// ptr_add_2F0DD0
// FO: 0x002F01D0 | RVA: 0x002F0DD0 | VA: 0x006F0DD0 | address: VERIFIED
// 1.1.0 FO: 0x002F0B30 | RVA: 0x002F1730 | VA: 0x006F1730 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
char *ptr_add_2F0DD0(char *this)
{
  return this + 0x100;
}

//======================================================================
// sub_2F0DE0
// FO: 0x002F01E0 | RVA: 0x002F0DE0 | VA: 0x006F0DE0 | address: VERIFIED
// 1.1.0 FO: 0x002F0B40 | RVA: 0x002F1740 | VA: 0x006F1740 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_2F0DE0(uint32_t *this, int a2)
{
  int result;

  result = ~a2;
  this[0x3E] &= ~a2;
  return result;
}

//======================================================================
// THIS_PTR_ADDR_2F1760
// FO: 0x002F0200 | RVA: 0x002F0E00 | VA: 0x006F0E00 | address: VERIFIED
// 1.1.0 FO: 0x002F0B60 | RVA: 0x002F1760 | VA: 0x006F1760 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_2F1760(void *this)
{
  return this;
}

//======================================================================
// field_get_2_2F0E20
// FO: 0x002F0220 | RVA: 0x002F0E20 | VA: 0x006F0E20 | address: VERIFIED
// 1.1.0 FO: 0x002F0B80 | RVA: 0x002F1780 | VA: 0x006F1780 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_get_2_2F0E20(uint8_t *this)
{
  return *(this + 2);
}

//======================================================================
// clear1Fields_2F0E30
// FO: 0x002F0230 | RVA: 0x002F0E30 | VA: 0x006F0E30 | address: VERIFIED
// 1.1.0 FO: 0x002F0B90 | RVA: 0x002F1790 | VA: 0x006F1790 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
float *clear1Fields_2F0E30(float *this)
{
  *(this + 8) = 0.0;
  return this;
}

//======================================================================
// field_set_0x74_2F0E40
// FO: 0x002F0240 | RVA: 0x002F0E40 | VA: 0x006F0E40 | address: VERIFIED
// 1.1.0 FO: 0x002F0BA0 | RVA: 0x002F17A0 | VA: 0x006F17A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_set_0x74_2F0E40(uint32_t *this, int a2)
{
  *(this + 0x74) = a2;
  return a2;
}

//======================================================================
// get_dword_this_0FC_2F17C0
// FO: 0x002F0260 | RVA: 0x002F0E60 | VA: 0x006F0E60 | address: VERIFIED
// 1.1.0 FO: 0x002F0BC0 | RVA: 0x002F17C0 | VA: 0x006F17C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_0FC_2F17C0(uint32_t *this)
{
  return *(this + 0x3F);
}

//======================================================================
// ptr_add_2F0E70
// FO: 0x002F0270 | RVA: 0x002F0E70 | VA: 0x006F0E70 | address: VERIFIED
// 1.1.0 FO: 0x002F0BD0 | RVA: 0x002F17D0 | VA: 0x006F17D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
char *ptr_add_2F0E70(char *this)
{
  return this + 0x100;
}

//======================================================================
// VecInterpolateWeighted_2F0E80
// FO: 0x002F0280 | RVA: 0x002F0E80 | VA: 0x006F0E80 | address: VERIFIED
// 1.1.0 FO: 0x002F0BE0 | RVA: 0x002F17E0 | VA: 0x006F17E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void VecInterpolateWeighted_2F0E80(Vec *vec2, float a2, Vec *vec3, float a4, Vec *vec)
{
  double v5;
  double v6;
  double v7;
  float c1;
  float v9;
  float v10;
  float c0;

  v5 = a2;
  v9 = 1.0 / (a2 + a4);
  v6 = v5 * v9;
  v7 = v9;
  v10 = v6;
  c1 = v10;
  c0 = v7 * a4;
  VecLinearCombination(vec2, c0, vec3, c1, vec);
}

//======================================================================
// copy6Fields_2F0EE0
// FO: 0x002F02E0 | RVA: 0x002F0EE0 | VA: 0x006F0EE0 | address: VERIFIED
// 1.1.0 FO: 0x002F0C40 | RVA: 0x002F1840 | VA: 0x006F1840 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *copy6Fields_2F0EE0(uint32_t *this, uint32_t *a2, uint32_t *a3)
{
  *a2 = *(this + 0x2A);
  a2[1] = *(this + 0x2B);
  a2[2] = *(this + 0x2C);
  *a3 = *(this + 0x2D);
  a3[1] = *(this + 0x2E);
  a3[2] = *(this + 0x2F);
  return a3;
}

//======================================================================
// get_dword_this_19C_2F18A0
// FO: 0x002F0340 | RVA: 0x002F0F40 | VA: 0x006F0F40 | address: VERIFIED
// 1.1.0 FO: 0x002F0CA0 | RVA: 0x002F18A0 | VA: 0x006F18A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_19C_2F18A0(uint32_t *this)
{
  return *(this + 0x67);
}

//======================================================================
// get_dword_this_1A0_2F18B0
// FO: 0x002F0350 | RVA: 0x002F0F50 | VA: 0x006F0F50 | address: VERIFIED
// 1.1.0 FO: 0x002F0CB0 | RVA: 0x002F18B0 | VA: 0x006F18B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_1A0_2F18B0(uint32_t *this)
{
  return *(this + 0x68);
}

