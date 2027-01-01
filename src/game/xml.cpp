// game/xml.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 37 | FO 0x002EEB40 .. 0x002F0350

#include "bio4.h"

//======================================================================
// XmlElement::XmlElement
// FO: 0x002EEB40 | RVA: 0x002EF740 | VA: 0x006EF740 | address: VERIFIED
// 1.1.0 FO: 0x002EF4A0 | RVA: 0x002F00A0 | VA: 0x006F00A0 | code: same
// called by: nobody found
//======================================================================
XmlElement *__thiscall XmlElement::XmlElement(XmlElement *this)
{
  *(_DWORD *)this->InnerText = 0;
  *(_DWORD *)&this->InnerText[4] = 0;
  *(_DWORD *)&this->InnerText[8] = 0;
  *(_DWORD *)&this->InnerText[0xC] = 0;
  return this;
}

//======================================================================
// XmlElement::SetText
// FO: 0x002EEB60 | RVA: 0x002EF760 | VA: 0x006EF760 | address: VERIFIED
// 1.1.0 FO: 0x002EF4C0 | RVA: 0x002F00C0 | VA: 0x006F00C0 | code: same
// called by: nobody found
//======================================================================
void __thiscall XmlElement::SetText(XmlElement *this, char *a2)
{
  char *v2; // eax
  int v3; // edx
  char v4; // cl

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
//======================================================================
void __thiscall XmlElement::GetText(XmlElement *this, char *a2)
{
  int v2; // edx
  char v3; // al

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
//======================================================================
void __thiscall XmlElement::SetInt32(XmlElement *this, int a2)
{
  sprintf(this->InnerText, "%ld", a2);
}

//======================================================================
// XmlElement::GetInt32
// FO: 0x002EEBD0 | RVA: 0x002EF7D0 | VA: 0x006EF7D0 | address: VERIFIED
// 1.1.0 FO: 0x002EF530 | RVA: 0x002F0130 | VA: 0x006F0130 | code: same
// called by: nobody found
//======================================================================
int __thiscall XmlElement::GetInt32(XmlElement *this)
{
  XmlElement *v2; // [esp+0h] [ebp-4h] BYREF

  v2 = this;
  sscanf(this->InnerText, "%ld", &v2);
  return (int)v2->InnerText;
}

//======================================================================
// XmlElement::SetBool
// FO: 0x002EEC00 | RVA: 0x002EF800 | VA: 0x006EF800 | address: VERIFIED
// 1.1.0 FO: 0x002EF560 | RVA: 0x002F0160 | VA: 0x006F0160 | code: same
// called by: nobody found
//======================================================================
void __thiscall XmlElement::SetBool(XmlElement *this, bool a2)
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
//======================================================================
bool __thiscall XmlElement::GetBool(XmlElement *this)
{
  return !strcmp(this->InnerText, "true") || !strcmp(this->InnerText, "True") || strcmp(this->InnerText, "TRUE") == 0;
}

//======================================================================
// XmlSimple::GetXmlStart
// FO: 0x002EED10 | RVA: 0x002EF910 | VA: 0x006EF910 | address: VERIFIED
// 1.1.0 FO: 0x002EF670 | RVA: 0x002F0270 | VA: 0x006F0270 | code: same
// called by: XmlEventMessage::ReadXml
//======================================================================
BOOL __thiscall XmlSimple::GetXmlStart(XmlSimple *this, char **pOut, char *pIn, char *pName)
{
  unsigned int v4; // eax
  char *v5; // edi
  char *v7; // eax
  char *Str; // [esp+Ch] [ebp-108h] BYREF
  char SubStr[256]; // [esp+10h] [ebp-104h] BYREF

  Str = pIn;
  strcpy(SubStr, "<");
  v4 = strlen(pName) + 1;
  v5 = (char *)&Str + 3;
  while ( *++v5 )
    ;
  qmemcpy(v5, pName, v4);
  v7 = strstr(Str, SubStr);
  *pOut = v7;
  return v7 != 0;
}

//======================================================================
// XmlSimple::GetXmlNext
// FO: 0x002EEDD0 | RVA: 0x002EF9D0 | VA: 0x006EF9D0 | address: VERIFIED
// 1.1.0 FO: 0x002EF730 | RVA: 0x002F0330 | VA: 0x006F0330 | code: same
// called by: RefractShaderSetup
//======================================================================
BOOL __thiscall XmlSimple::GetXmlNext(XmlSimple *this, char **pOut, char *pIn, char *pName)
{
  unsigned int v4; // eax
  char *v5; // edi
  char *v7; // eax
  char *v9; // [esp+Ch] [ebp-108h] BYREF
  char SubStr[256]; // [esp+10h] [ebp-104h] BYREF

  v9 = pIn;
  strcpy(SubStr, "<");
  v4 = strlen(pName) + 1;
  v5 = (char *)&v9 + 3;
  while ( *++v5 )
    ;
  qmemcpy(v5, pName, v4);
  v7 = strstr(v9 + 1, SubStr);
  *pOut = v7;
  return v7 != 0;
}

//======================================================================
// XmlSimple::GetXmlElem
// FO: 0x002EEE90 | RVA: 0x002EFA90 | VA: 0x006EFA90 | address: VERIFIED
// 1.1.0 FO: 0x002EF7F0 | RVA: 0x002F03F0 | VA: 0x006F03F0 | code: same
// called by: XmlEventMessage::ReadXml
//======================================================================
BOOL __thiscall XmlSimple::GetXmlElem(XmlSimple *this, char *pOut, char *pIn, char *pName)
{
  unsigned int v4; // eax
  char *v5; // edi
  char *v7; // edi
  char *v9; // ebx
  const char *v11; // ebx
  unsigned int v12; // eax
  char *v13; // edi
  char *v15; // edi
  char *v17; // eax
  char *v18; // esi
  char *v19; // edi
  char *Destination; // [esp+14h] [ebp-208h] BYREF
  char SubStr[255]; // [esp+18h] [ebp-204h] BYREF
  char v22; // [esp+117h] [ebp-105h] BYREF
  char v23[256]; // [esp+118h] [ebp-104h] BYREF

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
  v9 = strstr(pIn, SubStr);
  if ( !v9 )
    return 0;
  v11 = &v9[strlen(SubStr)];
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
  v17 = strstr(pIn, v23);
  v18 = v17;
  if ( !v17 )
    return 0;
  v19 = Destination;
  strncpy(Destination, v11, v17 - v11);
  v18[v19 - v11] = 0;
  return 1;
}

//======================================================================
// XmlSimple::SetXmlStart
// FO: 0x002EF070 | RVA: 0x002EFC70 | VA: 0x006EFC70 | address: VERIFIED
// 1.1.0 FO: 0x002EF9D0 | RVA: 0x002F05D0 | VA: 0x006F05D0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall XmlSimple::SetXmlStart(XmlSimple *this, char **pOut, char *pIn)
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
//======================================================================
BOOL __thiscall XmlSimple::SetXmlEnd(XmlSimple *this, char **pOut, char *pIn)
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
//======================================================================
BOOL __thiscall XmlSimple::SetXmlElemStart(XmlSimple *this, char **pOut, char *pIn, char *pName)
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
//======================================================================
BOOL __thiscall XmlSimple::SetXmlElemEnd(XmlSimple *this, char **pOut, char *pIn, char *pName)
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
//======================================================================
BOOL __thiscall XmlSimple::SetXmlElem(XmlSimple *this, char **pOut, char *pIn, char *pName, char *pText)
{
  char Buffer[256]; // [esp+8h] [ebp-104h] BYREF

  sprintf(Buffer, "\t\t<%s>%s</%s>\n", pName, pText, pName);
  strcpy(pIn, Buffer);
  *pOut += strlen(pIn);
  return 1;
}

//======================================================================
// XmlEventMessage::ReadXml
// FO: 0x002EF280 | RVA: 0x002EFE80 | VA: 0x006EFE80 | address: VERIFIED
// 1.1.0 FO: 0x002EFBE0 | RVA: 0x002F07E0 | VA: 0x006F07E0 | code: changed
// called by: EventMessageData::ReadData
//======================================================================
bool __thiscall XmlEventMessage::ReadXml(XmlEventMessage *this, char *pNameFile)
{
  uint32_t v3; // eax
  int v5; // esi
  char *v6; // edi
  int v7; // esi
  char *v8; // eax
  char v9; // cl
  char *v10; // eax
  char v11; // cl
  char *v12; // eax
  char v13; // cl
  char *v14; // eax
  char v15; // cl
  char *v16; // eax
  char v17; // cl
  char *v18; // eax
  char v19; // cl
  char *v20; // eax
  char v21; // cl
  char *v22; // eax
  char v23; // cl
  char *v24; // eax
  char v25; // cl
  char *v26; // eax
  char v27; // cl
  char *v28; // eax
  char v29; // cl
  char *v30; // eax
  char *Str; // [esp+Ch] [ebp-30ED0h] BYREF
  int v34; // [esp+10h] [ebp-30ECCh]
  XmlSimple *v35; // [esp+14h] [ebp-30EC8h]
  char addr[199999]; // [esp+18h] [ebp-30EC4h] BYREF
  char v37; // [esp+30D57h] [ebp-185h] BYREF
  char SubStr[256]; // [esp+30D58h] [ebp-184h] BYREF
  char v39[128]; // [esp+30E58h] [ebp-84h] BYREF

  v35 = (XmlSimple *)operator new(1u);
  v3 = HDRead(pNameFile, addr);
  addr[v3] = 0;
  if ( v3 < 0x30D40 )
  {
    if ( v3 )
    {
      Str = addr;
      XmlSimple::GetXmlStart(v35, &Str, addr, "Node");
      v5 = (char *)this - v39;
      this->Count = 0;
      v6 = Str;
      v34 = 0;
      v7 = v5 + 0x20;
      do
      {
        if ( XmlSimple::GetXmlElem(v35, v39, v6, "SetFlg") )
        {
          v8 = v39;
          do
          {
            v9 = *v8;
            v8[v7 - 0x20] = *v8;
            ++v8;
          }
          while ( v9 );
        }
        if ( XmlSimple::GetXmlElem(v35, v39, v6, "SetOwner") )
        {
          v10 = v39;
          do
          {
            v11 = *v10;
            v10[v7 - 0x10] = *v10;
            ++v10;
          }
          while ( v11 );
        }
        if ( XmlSimple::GetXmlElem(v35, v39, v6, "SetEdit") )
        {
          v12 = v39;
          do
          {
            v13 = *v12;
            v12[v7] = *v12;
            ++v12;
          }
          while ( v13 );
        }
        if ( XmlSimple::GetXmlElem(v35, v39, v6, "NamePac") )
        {
          v14 = v39;
          do
          {
            v15 = *v14;
            v14[v7 + 0x10] = *v14;
            ++v14;
          }
          while ( v15 );
        }
        if ( XmlSimple::GetXmlElem(v35, v39, v6, "CutNo") )
        {
          v16 = v39;
          do
          {
            v17 = *v16;
            v16[v7 + 0x20] = *v16;
            ++v16;
          }
          while ( v17 );
        }
        if ( XmlSimple::GetXmlElem(v35, v39, v6, "Frame") )
        {
          v18 = v39;
          do
          {
            v19 = *v18;
            v18[v7 + 0x30] = *v18;
            ++v18;
          }
          while ( v19 );
        }
        if ( XmlSimple::GetXmlElem(v35, v39, v6, "ComFlag") )
        {
          v20 = v39;
          do
          {
            v21 = *v20;
            v20[v7 + 0x40] = *v20;
            ++v20;
          }
          while ( v21 );
        }
        if ( XmlSimple::GetXmlElem(v35, v39, v6, "SetBin") )
        {
          v22 = v39;
          do
          {
            v23 = *v22;
            v22[v7 + 0x50] = *v22;
            ++v22;
          }
          while ( v23 );
        }
        if ( XmlSimple::GetXmlElem(v35, v39, v6, "SetTpl") )
        {
          v24 = v39;
          do
          {
            v25 = *v24;
            v24[v7 + 0x60] = *v24;
            ++v24;
          }
          while ( v25 );
        }
        if ( XmlSimple::GetXmlElem(v35, v39, v6, "Dat0") )
        {
          v26 = v39;
          do
          {
            v27 = *v26;
            v26[v7 + 0x70] = *v26;
            ++v26;
          }
          while ( v27 );
        }
        if ( XmlSimple::GetXmlElem(v35, v39, v6, "Dat1") )
        {
          v28 = v39;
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
        v6 = strstr(v6 + 1, SubStr);
        if ( !v6 )
          break;
        v7 += 0xB0;
        ++v34;
      }
      while ( v34 < 0x64 );
      operator delete(v35);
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
    cLog::err_nullsubver(0, 0, "ReadXml : FileSize over [%d]", v3);
    return 0;
  }
}

//======================================================================
// XmlEventMessage::WriteXml
// FO: 0x002EF700 | RVA: 0x002F0300 | VA: 0x006F0300 | address: VERIFIED
// 1.1.0 FO: 0x002F0060 | RVA: 0x002F0C60 | VA: 0x006F0C60 | code: same
// called by: EventMessageData::WriteData
//======================================================================
bool __thiscall XmlEventMessage::WriteXml(XmlEventMessage *this, char *pNameFile)
{
  char *v3; // esi
  int v4; // edi
  XmlElement *v5; // ebx
  int v6; // edi
  char *v7; // esi
  XmlElement *v8; // eax
  char v9; // cl
  char *v10; // esi
  XmlElement *v11; // eax
  char v12; // cl
  char *v13; // esi
  XmlElement *v14; // eax
  char v15; // cl
  char *v16; // esi
  XmlElement *v17; // eax
  char v18; // cl
  char *v19; // esi
  XmlElement *v20; // eax
  char v21; // cl
  char *v22; // esi
  XmlElement *v23; // eax
  char v24; // cl
  char *v25; // esi
  XmlElement *v26; // eax
  char v27; // cl
  char *v28; // esi
  XmlElement *v29; // eax
  char v30; // cl
  char *v31; // esi
  XmlElement *v32; // eax
  char v33; // cl
  char *v34; // esi
  XmlElement *v35; // eax
  char v36; // cl
  char *v37; // esi
  XmlElement *v38; // eax
  char v39; // cl
  unsigned int v40; // eax
  _DWORD *v42; // [esp+Ch] [ebp-318D4h]
  int v44; // [esp+18h] [ebp-318C8h]
  char addr[200000]; // [esp+1Ch] [ebp-318C4h] BYREF
  char v46[256]; // [esp+30D5Ch] [ebp-B84h] BYREF
  char v47[256]; // [esp+30E5Ch] [ebp-A84h] BYREF
  char v48[256]; // [esp+30F5Ch] [ebp-984h] BYREF
  char Buffer[256]; // [esp+3105Ch] [ebp-884h] BYREF
  char v50[256]; // [esp+3115Ch] [ebp-784h] BYREF
  char v51[256]; // [esp+3125Ch] [ebp-684h] BYREF
  char v52[256]; // [esp+3135Ch] [ebp-584h] BYREF
  char v53[256]; // [esp+3145Ch] [ebp-484h] BYREF
  char v54[256]; // [esp+3155Ch] [ebp-384h] BYREF
  char v55[256]; // [esp+3165Ch] [ebp-284h] BYREF
  char v56[256]; // [esp+3175Ch] [ebp-184h] BYREF
  char v57[128]; // [esp+3185Ch] [ebp-84h] BYREF

  v42 = operator new(1u);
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
      sprintf(v51, "\t\t<%s>%s</%s>\n", "SetOwner", "3", "SetOwner");
      strcpy(v10, v51);
      v13 = &v10[strlen(v10)];
      v14 = v5;
      do
      {
        v15 = v14->InnerText[0];
        v14->InnerText[v6] = v14->InnerText[0];
        v14 = (XmlElement *)((char *)v14 + 1);
      }
      while ( v15 );
      sprintf(v47, "\t\t<%s>%s</%s>\n", "SetEdit", "true", "SetEdit");
      strcpy(v13, v47);
      v16 = &v13[strlen(v13)];
      v17 = v5 + 1;
      do
      {
        v18 = v17->InnerText[0];
        v17[0xFFFFFFFF].InnerText[v6] = v17->InnerText[0];
        v17 = (XmlElement *)((char *)v17 + 1);
      }
      while ( v18 );
      sprintf(v56, "\t\t<%s>%s</%s>\n", "NamePac", "?????", "NamePac");
      strcpy(v16, v56);
      v19 = &v16[strlen(v16)];
      v20 = v5 + 2;
      do
      {
        v21 = v20->InnerText[0];
        v20[0xFFFFFFFE].InnerText[v6] = v20->InnerText[0];
        v20 = (XmlElement *)((char *)v20 + 1);
      }
      while ( v21 );
      sprintf(v55, "\t\t<%s>%s</%s>\n", "CutNo", v57, "CutNo");
      strcpy(v19, v55);
      v22 = &v19[strlen(v19)];
      v23 = v5 + 3;
      do
      {
        v24 = v23->InnerText[0];
        v23[0xFFFFFFFD].InnerText[v6] = v23->InnerText[0];
        v23 = (XmlElement *)((char *)v23 + 1);
      }
      while ( v24 );
      sprintf(v52, "\t\t<%s>%s</%s>\n", "Frame", v57, "Frame");
      strcpy(v22, v52);
      v25 = &v22[strlen(v22)];
      v26 = v5 + 4;
      do
      {
        v27 = v26->InnerText[0];
        v26[0xFFFFFFFC].InnerText[v6] = v26->InnerText[0];
        v26 = (XmlElement *)((char *)v26 + 1);
      }
      while ( v27 );
      sprintf(v50, "\t\t<%s>%s</%s>\n", "ComFlag", "0", "ComFlag");
      strcpy(v25, v50);
      v28 = &v25[strlen(v25)];
      v29 = v5 + 5;
      do
      {
        v30 = v29->InnerText[0];
        v29[0xFFFFFFFB].InnerText[v6] = v29->InnerText[0];
        v29 = (XmlElement *)((char *)v29 + 1);
      }
      while ( v30 );
      sprintf(v48, "\t\t<%s>%s</%s>\n", "SetBin", "false", "SetBin");
      strcpy(v28, v48);
      v31 = &v28[strlen(v28)];
      v32 = v5 + 6;
      do
      {
        v33 = v32->InnerText[0];
        v32[0xFFFFFFFA].InnerText[v6] = v32->InnerText[0];
        v32 = (XmlElement *)((char *)v32 + 1);
      }
      while ( v33 );
      sprintf(v46, "\t\t<%s>%s</%s>\n", "SetTpl", "false", "SetTpl");
      strcpy(v31, v46);
      v34 = &v31[strlen(v31)];
      v35 = v5 + 7;
      do
      {
        v36 = v35->InnerText[0];
        v35[0xFFFFFFF9].InnerText[v6] = v35->InnerText[0];
        v35 = (XmlElement *)((char *)v35 + 1);
      }
      while ( v36 );
      sprintf(v53, "\t\t<%s>%s</%s>\n", "Dat0", v57, "Dat0");
      strcpy(v34, v53);
      v37 = &v34[strlen(v34)];
      v38 = v5 + 8;
      do
      {
        v39 = v38->InnerText[0];
        v38[0xFFFFFFF8].InnerText[v6] = v38->InnerText[0];
        v38 = (XmlElement *)((char *)v38 + 1);
      }
      while ( v39 );
      sprintf(v54, "\t\t<%s>%s</%s>\n", "Dat1", v57, "Dat1");
      strcpy(v37, v54);
      v40 = (unsigned int)&v37[strlen(v37) + 1];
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
  operator delete(v42);
  return 1;
}

//======================================================================
// XmlEventMessage::XmlEventMessage
// FO: 0x002EFE30 | RVA: 0x002F0A30 | VA: 0x006F0A30 | address: VERIFIED
// 1.1.0 FO: 0x002F0790 | RVA: 0x002F1390 | VA: 0x006F1390 | code: same
// called by: nobody found
//======================================================================
XmlEventMessage *__thiscall XmlEventMessage::XmlEventMessage(XmlEventMessage *this)
{
  memset(this, 0, 0x44C0u);
  return this;
}

//======================================================================
// EventMessageData::WriteData
// FO: 0x002EFE50 | RVA: 0x002F0A50 | VA: 0x006F0A50 | address: VERIFIED
// 1.1.0 FO: 0x002F07B0 | RVA: 0x002F13B0 | VA: 0x006F13B0 | code: same
// called by: nobody found
//======================================================================
bool __thiscall EventMessageData::WriteData(EventMessageData *this, char *pStr)
{
  XmlEventMessage *v3; // eax
  XmlEventMessage *v4; // esi
  int *p_Frame; // edi
  int v7; // [esp+Ch] [ebp-4h]

  v3 = (XmlEventMessage *)operator new(0x44C4u);
  v4 = v3;
  if ( v3 )
    memset(v3, 0, 0x44C0u);
  else
    v4 = 0;
  v4->Count = 0;
  p_Frame = &this->Item[0].Frame;
  v7 = 0x64;
  do
  {
    if ( (p_Frame[0xFFFFFFFD] & 1) != 0 )
    {
      sprintf(v4->Item[v4->Count][0].InnerText, "true");
      sprintf(v4->Item[v4->Count][4].InnerText, "%ld", p_Frame[0xFFFFFFFF]);
      sprintf(v4->Item[v4->Count][5].InnerText, "%ld", *p_Frame);
      sprintf(v4->Item[v4->Count][9].InnerText, "%ld", p_Frame[1]);
      sprintf(v4->Item[v4->Count][0xA].InnerText, "%ld", p_Frame[2]);
      ++v4->Count;
    }
    p_Frame += 6;
    --v7;
  }
  while ( v7 );
  XmlEventMessage::WriteXml(v4, pStr);
  operator delete(v4);
  return 1;
}

//======================================================================
// EventMessageData::ReadData
// FO: 0x002EFFC0 | RVA: 0x002F0BC0 | VA: 0x006F0BC0 | address: VERIFIED
// 1.1.0 FO: 0x002F0920 | RVA: 0x002F1520 | VA: 0x006F1520 | code: same
// called by: nobody found
//======================================================================
bool __thiscall EventMessageData::ReadData(EventMessageData *this, char *pStr)
{
  XmlEventMessage *v3; // eax
  XmlEventMessage *v4; // edi
  char *v5; // ebx
  int Count; // eax
  int v8; // ebx
  int *p_CutNo; // esi
  const char *InnerText; // edi
  int v12; // [esp+10h] [ebp-10h] BYREF
  int v13; // [esp+14h] [ebp-Ch] BYREF
  int v14; // [esp+18h] [ebp-8h] BYREF
  XmlEventMessage *v15; // [esp+1Ch] [ebp-4h]

  v3 = (XmlEventMessage *)operator new(0x44C4u);
  v4 = v3;
  if ( v3 )
  {
    memset(v3, 0, 0x44C0u);
    v15 = v4;
  }
  else
  {
    v15 = 0;
    v4 = 0;
  }
  this->Count = 0;
  memset(this, 0, 0x960u);
  v5 = pStr;
  if ( XmlEventMessage::ReadXml(v4, pStr) )
  {
    Count = v4->Count;
    v8 = 0;
    this->Count = Count;
    if ( Count > 0 )
    {
      p_CutNo = &this->Item[0].CutNo;
      InnerText = v4->Item[0][5].InnerText;
      do
      {
        if ( XmlElement::GetBool((XmlElement *)InnerText + 0xFFFFFFFB) )
        {
          p_CutNo[0xFFFFFFFE] = 1;
          p_CutNo[0xFFFFFFFF] = v8;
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
          p_CutNo[0xFFFFFFFE] = 0;
          p_CutNo[0xFFFFFFFF] = 0;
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
      v4 = v15;
    }
    operator delete(v4);
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ReadData : File Not Found [%s]", v5);
    return 0;
  }
}

//======================================================================
// wrap_PSMTXCopy_2F0D70
// FO: 0x002F0170 | RVA: 0x002F0D70 | VA: 0x006F0D70 | address: VERIFIED
// 1.1.0 FO: 0x002F0AD0 | RVA: 0x002F16D0 | VA: 0x006F16D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall wrap_PSMTXCopy_2F0D70(char *this, float (*dst)[4])
{
  PSMTXCopy((const float (*)[4])(this + 0x178), dst);
}

//======================================================================
// get_dword_this_14C_2F16F0
// FO: 0x002F0190 | RVA: 0x002F0D90 | VA: 0x006F0D90 | address: VERIFIED
// 1.1.0 FO: 0x002F0AF0 | RVA: 0x002F16F0 | VA: 0x006F16F0 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_14C_2F16F0(_DWORD *this)
{
  return *(this + 0x53);
}

//======================================================================
// get_dword_this_150_2F1700
// FO: 0x002F01A0 | RVA: 0x002F0DA0 | VA: 0x006F0DA0 | address: VERIFIED
// 1.1.0 FO: 0x002F0B00 | RVA: 0x002F1700 | VA: 0x006F1700 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_150_2F1700(_DWORD *this)
{
  return *(this + 0x54);
}

//======================================================================
// clear1Fields_2F0DB0
// FO: 0x002F01B0 | RVA: 0x002F0DB0 | VA: 0x006F0DB0 | address: VERIFIED
// 1.1.0 FO: 0x002F0B10 | RVA: 0x002F1710 | VA: 0x006F1710 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall clear1Fields_2F0DB0(float *this)
{
  *(this + 0x81) = 0.0;
}

//======================================================================
// clear1Fields_2F0DC0
// FO: 0x002F01C0 | RVA: 0x002F0DC0 | VA: 0x006F0DC0 | address: VERIFIED
// 1.1.0 FO: 0x002F0B20 | RVA: 0x002F1720 | VA: 0x006F1720 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall clear1Fields_2F0DC0(float *this)
{
  *(this + 0x82) = 0.0;
}

//======================================================================
// ptr_add_2F0DD0
// FO: 0x002F01D0 | RVA: 0x002F0DD0 | VA: 0x006F0DD0 | address: VERIFIED
// 1.1.0 FO: 0x002F0B30 | RVA: 0x002F1730 | VA: 0x006F1730 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char *__thiscall ptr_add_2F0DD0(char *this)
{
  return this + 0x100;
}

//======================================================================
// sub_2F0DE0
// FO: 0x002F01E0 | RVA: 0x002F0DE0 | VA: 0x006F0DE0 | address: VERIFIED
// 1.1.0 FO: 0x002F0B40 | RVA: 0x002F1740 | VA: 0x006F1740 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_2F0DE0(_DWORD *this, int a2)
{
  int result; // eax

  result = ~a2;
  this[0x3E] &= ~a2;
  return result;
}

//======================================================================
// THIS_PTR_ADDR_2F1760
// FO: 0x002F0200 | RVA: 0x002F0E00 | VA: 0x006F0E00 | address: VERIFIED
// 1.1.0 FO: 0x002F0B60 | RVA: 0x002F1760 | VA: 0x006F1760 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_2F1760(void *this)
{
  return this;
}

//======================================================================
// field_get_2_2F0E20
// FO: 0x002F0220 | RVA: 0x002F0E20 | VA: 0x006F0E20 | address: VERIFIED
// 1.1.0 FO: 0x002F0B80 | RVA: 0x002F1780 | VA: 0x006F1780 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_get_2_2F0E20(unsigned __int8 *this)
{
  return *(this + 2);
}

//======================================================================
// clear1Fields_2F0E30
// FO: 0x002F0230 | RVA: 0x002F0E30 | VA: 0x006F0E30 | address: VERIFIED
// 1.1.0 FO: 0x002F0B90 | RVA: 0x002F1790 | VA: 0x006F1790 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
float *__thiscall clear1Fields_2F0E30(float *this)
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
//======================================================================
int __thiscall field_set_0x74_2F0E40(_DWORD *this, int a2)
{
  *(this + 0x74) = a2;
  return a2;
}

//======================================================================
// get_dword_this_0FC_2F17C0
// FO: 0x002F0260 | RVA: 0x002F0E60 | VA: 0x006F0E60 | address: VERIFIED
// 1.1.0 FO: 0x002F0BC0 | RVA: 0x002F17C0 | VA: 0x006F17C0 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_0FC_2F17C0(_DWORD *this)
{
  return *(this + 0x3F);
}

//======================================================================
// ptr_add_2F0E70
// FO: 0x002F0270 | RVA: 0x002F0E70 | VA: 0x006F0E70 | address: VERIFIED
// 1.1.0 FO: 0x002F0BD0 | RVA: 0x002F17D0 | VA: 0x006F17D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char *__thiscall ptr_add_2F0E70(char *this)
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
void __cdecl VecInterpolateWeighted_2F0E80(Vec *v0, float a2, Vec *v1, float a4, Vec *vec)
{
  double v5; // st7
  double v6; // st5
  double v7; // st7
  float c1; // [esp+8h] [ebp-8h]
  float v9; // [esp+1Ch] [ebp+Ch]
  float v10; // [esp+1Ch] [ebp+Ch]
  float c0; // [esp+1Ch] [ebp+Ch]

  v5 = a2;
  v9 = 1.0 / (a2 + a4);
  v6 = v5 * v9;
  v7 = v9;
  v10 = v6;
  c1 = v10;
  c0 = v7 * a4;
  VecLinearCombination(v0, c0, v1, c1, vec);
}

//======================================================================
// copy6Fields_2F0EE0
// FO: 0x002F02E0 | RVA: 0x002F0EE0 | VA: 0x006F0EE0 | address: VERIFIED
// 1.1.0 FO: 0x002F0C40 | RVA: 0x002F1840 | VA: 0x006F1840 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy6Fields_2F0EE0(_DWORD *this, _DWORD *a2, _DWORD *a3)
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
//======================================================================
int __thiscall get_dword_this_19C_2F18A0(_DWORD *this)
{
  return *(this + 0x67);
}

//======================================================================
// get_dword_this_1A0_2F18B0
// FO: 0x002F0350 | RVA: 0x002F0F50 | VA: 0x006F0F50 | address: VERIFIED
// 1.1.0 FO: 0x002F0CB0 | RVA: 0x002F18B0 | VA: 0x006F18B0 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_1A0_2F18B0(_DWORD *this)
{
  return *(this + 0x68);
}

