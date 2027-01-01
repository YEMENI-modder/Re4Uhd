// st4/r404.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 37 | FO 0x003DA700 .. 0x006FED00

#include "bio4.h"

// ---- Globals used only by this file ----
int dword_81F2B0 = 80; // weak | EXE VA 0x00C1BA48 (1.1.0: 0x00C1F2B0) VERIFIED
float flt_81F2B8 = 1.5707964; // weak | EXE VA 0x00C1BA50 (1.1.0: 0x00C1F2B8) VERIFIED
R404_WORK_mb *g_R404_work; // EXE VA 0x00C7876C (1.1.0: 0x00C7BFEC) VERIFIED
uint32_t dword_87BFF0; // idb | EXE VA 0x00C78770 (1.1.0: 0x00C7BFF0) VERIFIED
float flt_87BFF4; // weak | EXE VA 0x00C78774 (1.1.0: 0x00C7BFF4) VERIFIED
TEXBLEND_TBL stru_87BFFC; // idb | EXE VA 0x00C7877C (1.1.0: 0x00C7BFFC) VERIFIED
char byte_87C000; // weak | EXE VA 0x00C78780 (1.1.0: 0x00C7C000) VERIFIED
char byte_87C001; // weak | EXE VA 0x00C78781 (1.1.0: 0x00C7C001) VERIFIED

//======================================================================
// r404_openBox_main
// FO: 0x003DA700 | RVA: 0x003DB300 | VA: 0x007DB300 | address: VERIFIED
// 1.1.0 FO: 0x003DB8A0 | RVA: 0x003DC4A0 | VA: 0x007DC4A0 | code: same
// called by: nobody found
// call: void __usercall r404_openBox_main(int a1@<eax>, bool a2@<cl>)
//======================================================================
void r404_openBox_main(int a1, bool openedFlag)
{
  int v2;
  int v3;

  v2 = a1 - 1;
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        OpenBoxMain(OpenBoxPartsUpXP, openedFlag, 0x5B, 0x76, 0xFFFFFFFF, 0xFFFFFFFF);
    }
    else
    {
      OpenBoxMain(OpenBoxPartsUpZP, openedFlag, 0x5B, 0x75, 0xFFFFFFFF, 0xFFFFFFFF);
    }
  }
  else
  {
    OpenBoxMain(OpenBoxPartsUpXM, openedFlag, 0x5B, 0x74, 0xFFFFFFFF, 0xFFFFFFFF);
  }
}

//======================================================================
// r404_openedBox
// FO: 0x003DA760 | RVA: 0x003DB360 | VA: 0x007DB360 | address: VERIFIED
// 1.1.0 FO: 0x003DB900 | RVA: 0x003DC500 | VA: 0x007DC500 | code: same
// address taken by: R404Init
//======================================================================
void r404_openedBox(int a1)
{
  switch ( a1 )
  {
    case 1:
      OpenBoxMain(OpenBoxPartsUpXM, 1, 0x5B, 0x74, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 2:
      OpenBoxMain(OpenBoxPartsUpZP, 1, 0x5B, 0x75, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 3:
      OpenBoxMain(OpenBoxPartsUpXP, 1, 0x5B, 0x76, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
  }
}

//======================================================================
// r404_openBox
// FO: 0x003DA7D0 | RVA: 0x003DB3D0 | VA: 0x007DB3D0 | address: VERIFIED
// 1.1.0 FO: 0x003DB970 | RVA: 0x003DC570 | VA: 0x007DC570 | code: same
// address taken by: R404Init
//======================================================================
void r404_openBox(int a1)
{
  switch ( a1 )
  {
    case 1:
      OpenBoxMain(OpenBoxPartsUpXM, 0, 0x5B, 0x74, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 2:
      OpenBoxMain(OpenBoxPartsUpZP, 0, 0x5B, 0x75, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 3:
      OpenBoxMain(OpenBoxPartsUpXP, 0, 0x5B, 0x76, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
  }
}

//======================================================================
// r404_initEmSet
// FO: 0x003DA840 | RVA: 0x003DB440 | VA: 0x007DB440 | address: VERIFIED
// 1.1.0 FO: 0x003DB9E0 | RVA: 0x003DC5E0 | VA: 0x007DC5E0 | code: same
// called by: R404Init
//======================================================================
int r404_initEmSet()
{
  uint8_t rndRet;
  cPlayer *player;
  int v2;
  Vec newAng;
  float v5;
  float v6;
  float v7;
  float v8;
  float v9;
  float v10;
  Vec newPos;
  float v12;
  float v13;
  float v14;
  float v15;
  float v16;
  float v17;

  rndRet = Rnd();
  newPos.x = -640.0;
  newPos.y = 0.0;
  newPos.z = -15890.0;
  v12 = 2734.0;
  v13 = 8000.0;
  v14 = -26577.0;
  v15 = 26356.0;
  v16 = 3000.0;
  v17 = -32655.0;
  newAng.x = 0.0;
  newAng.y = 3.1300001;
  newAng.z = 0.0;
  v5 = 0.0;
  v6 = -2.1800001;
  player = pPL;
  v7 = 0.0;
  v8 = 0.0;
  v9 = -3.0599999;
  v10 = 0.0;
  v2 = rndRet % 3;
  cModel::setPos(pPL, &newPos + v2);
  cModel::setAng(player, &newAng + v2);
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      setEm(0xA0u, 0xFFFFFFFF, 1, 1, 1);
      setEm(0xA1u, 0xFFFFFFFF, 1, 1, 1);
      setEm(0xA2u, 0xFFFFFFFF, 1, 1, 1);
      setEm(0xA3u, 0xFFFFFFFF, 1, 1, 1);
      setEm(0xA4u, 0xFFFFFFFF, 1, 1, 1);
      setEm(0xA5u, 0xFFFFFFFF, 1, 1, 1);
      setEm(0xA6u, 0xFFFFFFFF, 1, 1, 1);
      setEm(0xA7u, 0xFFFFFFFF, 1, 1, 1);
      setEm(0xA8u, 0xFFFFFFFF, 1, 1, 1);
      setEm(0xA9u, 0xFFFFFFFF, 1, 1, 1);
    }
    else if ( v2 == 2 )
    {
      setEm(0xAAu, 0xFFFFFFFF, 1, 1, 1);
      setEm(0xABu, 0xFFFFFFFF, 1, 1, 1);
      setEm(0xACu, 0xFFFFFFFF, 1, 1, 1);
      setEm(0xADu, 0xFFFFFFFF, 1, 1, 1);
      setEm(0xAEu, 0xFFFFFFFF, 1, 1, 1);
      setEm(0xB8u, 0xFFFFFFFF, 1, 1, 1);
      setEm(0xBBu, 0xFFFFFFFF, 1, 1, 1);
      setEm(0xBFu, 0xFFFFFFFF, 1, 1, 1);
      setEm(0xC3u, 0xFFFFFFFF, 1, 1, 1);
      setEm(0xC6u, 0xFFFFFFFF, 1, 1, 1);
    }
  }
  else
  {
    setEm(0xC8u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0xC9u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0xCAu, 0xFFFFFFFF, 1, 1, 1);
    setEm(0xCBu, 0xFFFFFFFF, 1, 1, 1);
    setEm(0xCCu, 0xFFFFFFFF, 1, 1, 1);
    setEm(0xCDu, 0xFFFFFFFF, 1, 1, 1);
    setEm(0xCEu, 0xFFFFFFFF, 1, 1, 1);
    setEm(0xCFu, 0xFFFFFFFF, 1, 1, 1);
    setEm(0xD0u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0xD1u, 0xFFFFFFFF, 1, 1, 1);
  }
  return v2;
}

//======================================================================
// r404_setEm
// FO: 0x003DAC30 | RVA: 0x003DB830 | VA: 0x007DB830 | address: VERIFIED
// 1.1.0 FO: 0x003DBDD0 | RVA: 0x003DC9D0 | VA: 0x007DC9D0 | code: same
// called by: r404_checkEmSetChainSaw, r404_execEmSetCheck, r404_setEm10, r404_setEm11, r404_setEm12, r404_setEm7, r404_setEm8, r404_setEm9
// call: char __usercall r404_setEm@<al>(uint32_t a1@<eax>, char a2)
//======================================================================
char r404_setEm(uint32_t no2, char a2)
{
  int v4;
  R404_WORK_mb *r404Work;
  cEmWrap v6;

  if ( !a2 && g_R404_work->field_0 >= 0xA || (PlGetStatus() & 0x40000) != 0 )
    return 0;
  cEmWrap::cEmWrap(&v6);
  if ( (pG->Em_list_5410[no2].be_flag_0 & 2) != 0 )
  {
    cEmWrap::setPtr(&v6, no2, 0xFFFFFFFF, 1);
    LOBYTE(v4) = cEmWrap::ckResetEnable(&v6);
    if ( v4 )
    {
      cEmWrap::setReset_0(&v6);
      goto LABEL_9;
    }
    return 0;
  }
  cEmWrap::setEm(&v6, no2, 0xFFFFFFFF, 1, 1, 1);
LABEL_9:
  if ( no2 % 5 )
    cEmWrap::setGoto(&v6, &pPL->pos_94, 0xF);
  r404Work = g_R404_work;
  ++g_R404_work->field_8;
  ++r404Work->field_0;
  return 1;
}
// 3DCA3E: variable 'v4' is possibly undefined

//======================================================================
// r404_setEm1_4
// FO: 0x003DAD10 | RVA: 0x003DB910 | VA: 0x007DB910 | address: VERIFIED
// 1.1.0 FO: 0x003DBEB0 | RVA: 0x003DCAB0 | VA: 0x007DCAB0 | code: same
// called by: nobody found
//======================================================================
void r404_setEm1_4()
{
  R404_WORK_mb *r404Work;
  int v1;
  int v2;
  R404_WORK_mb *r404Work2;
  int v4;
  R404_WORK_mb *r404Work3;
  R404_WORK_mb *r404Work4;
  int v7;
  int v8;
  R404_WORK_mb *r404Work5;
  cEmWrap v10;
  cEmWrap v11;
  cEmWrap v12;
  cEmWrap v13;
  cEmWrap v14;

  if ( g_R404_work->field_0 >= 0xA )
    return;
  if ( (PlGetStatus() & 0x40000) != 0 )
    goto LABEL_7;
  cEmWrap::cEmWrap(&v11);
  if ( (pG->Em_list_5410[0xF0].be_flag_0 & 2) == 0 )
  {
    cEmWrap::setEm(&v11, 0xF0u, 0xFFFFFFFF, 1, 1, 1);
    r404Work = g_R404_work;
    ++g_R404_work->field_8;
    ++r404Work->field_0;
    ++r404Work->field_14;
    goto LABEL_8;
  }
  cEmWrap::setPtr(&v11, 0xF0, 0xFFFFFFFF, 1);
  LOBYTE(v1) = cEmWrap::ckResetEnable(&v11);
  if ( !v1 )
  {
LABEL_7:
    r404Work = g_R404_work;
  }
  else
  {
    cEmWrap::setReset_0(&v11);
    r404Work = g_R404_work;
    ++g_R404_work->field_8;
    ++r404Work->field_0;
    ++r404Work->field_14;
  }
LABEL_8:
  if ( r404Work->field_0 >= 0xA )
    return;
  if ( (PlGetStatus() & 0x40000) == 0 )
  {
    cEmWrap::cEmWrap(&v14);
    if ( (pG->Em_list_5410[0xF1].be_flag_0 & 2) == 0 )
    {
      cEmWrap::setEm(&v14, 0xF1u, 0xFFFFFFFF, 1, 1, 1);
LABEL_14:
      cEmWrap::setGoto(&v14, &pPL->pos_94, 0xF);
      r404Work2 = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work2->field_0;
      ++r404Work2->field_14;
      goto LABEL_16;
    }
    cEmWrap::setPtr(&v14, 0xF1, 0xFFFFFFFF, 1);
    LOBYTE(v2) = cEmWrap::ckResetEnable(&v14);
    if ( v2 )
    {
      cEmWrap::setReset_0(&v14);
      goto LABEL_14;
    }
  }
  r404Work2 = g_R404_work;
LABEL_16:
  if ( r404Work2->field_0 >= 0xA )
    return;
  if ( (PlGetStatus() & 0x40000) == 0 )
  {
    cEmWrap::cEmWrap(&v13);
    if ( (pG->Em_list_5410[0xF2].be_flag_0 & 2) == 0 )
    {
      cEmWrap::setEm(&v13, 0xF2u, 0xFFFFFFFF, 1, 1, 1);
LABEL_22:
      cEmWrap::setGoto(&v13, &pPL->pos_94, 0xF);
      r404Work3 = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work3->field_0;
      ++r404Work3->field_14;
      goto LABEL_24;
    }
    cEmWrap::setPtr(&v13, 0xF2, 0xFFFFFFFF, 1);
    LOBYTE(v4) = cEmWrap::ckResetEnable(&v13);
    if ( v4 )
    {
      cEmWrap::setReset_0(&v13);
      goto LABEL_22;
    }
  }
  r404Work3 = g_R404_work;
LABEL_24:
  if ( r404Work3->field_0 >= 0xA )
    return;
  if ( (PlGetStatus() & 0x40000) != 0 )
    goto LABEL_30;
  cEmWrap::cEmWrap(&v10);
  if ( (pG->Em_list_5410[0xE6].be_flag_0 & 2) != 0 )
  {
    cEmWrap::setPtr(&v10, 0xE6, 0xFFFFFFFF, 1);
    LOBYTE(v7) = cEmWrap::ckResetEnable(&v10);
    if ( v7 )
    {
      cEmWrap::setReset_0(&v10);
      r404Work4 = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work4->field_0;
      ++r404Work4->field_14;
      goto LABEL_31;
    }
LABEL_30:
    r404Work4 = g_R404_work;
    goto LABEL_31;
  }
  cEmWrap::setEm(&v10, 0xE6u, 0xFFFFFFFF, 1, 1, 1);
  r404Work4 = g_R404_work;
  ++g_R404_work->field_8;
  ++r404Work4->field_0;
  ++r404Work4->field_14;
LABEL_31:
  if ( r404Work4->field_0 < 0xA && (PlGetStatus() & 0x40000) == 0 )
  {
    cEmWrap::cEmWrap(&v12);
    if ( (pG->Em_list_5410[0xE7].be_flag_0 & 2) != 0 )
    {
      cEmWrap::setPtr(&v12, 0xE7, 0xFFFFFFFF, 1);
      LOBYTE(v8) = cEmWrap::ckResetEnable(&v12);
      if ( !v8 )
        return;
      cEmWrap::setReset_0(&v12);
    }
    else
    {
      cEmWrap::setEm(&v12, 0xE7u, 0xFFFFFFFF, 1, 1, 1);
    }
    cEmWrap::setGoto(&v12, &pPL->pos_94, 0xF);
    r404Work5 = g_R404_work;
    ++g_R404_work->field_8;
    ++r404Work5->field_0;
    ++r404Work5->field_14;
  }
}
// 3DCB25: variable 'v1' is possibly undefined
// 3DCB98: variable 'v2' is possibly undefined
// 3DCC21: variable 'v4' is possibly undefined
// 3DCCB8: variable 'v7' is possibly undefined
// 3DCD26: variable 'v8' is possibly undefined

//======================================================================
// r404_setEm2_5
// FO: 0x003DB070 | RVA: 0x003DBC70 | VA: 0x007DBC70 | address: VERIFIED
// 1.1.0 FO: 0x003DC210 | RVA: 0x003DCE10 | VA: 0x007DCE10 | code: same
// called by: nobody found
//======================================================================
void r404_setEm2_5()
{
  R404_WORK_mb *r404Work;
  int v1;
  int v2;
  R404_WORK_mb *r404Work2;
  int v4;
  R404_WORK_mb *r404Work3;
  R404_WORK_mb *r404Work4;
  int v7;
  int v8;
  R404_WORK_mb *r404Work5;
  cEmWrap v10;
  cEmWrap v11;
  cEmWrap v12;
  cEmWrap v13;
  cEmWrap v14;

  if ( g_R404_work->field_0 >= 0xA )
    return;
  if ( (PlGetStatus() & 0x40000) != 0 )
    goto LABEL_7;
  cEmWrap::cEmWrap(&v11);
  if ( (pG->Em_list_5410[0xDC].be_flag_0 & 2) == 0 )
  {
    cEmWrap::setEm(&v11, 0xDCu, 0xFFFFFFFF, 1, 1, 1);
    r404Work = g_R404_work;
    ++g_R404_work->field_8;
    ++r404Work->field_0;
    ++r404Work->field_18;
    goto LABEL_8;
  }
  cEmWrap::setPtr(&v11, 0xDC, 0xFFFFFFFF, 1);
  LOBYTE(v1) = cEmWrap::ckResetEnable(&v11);
  if ( !v1 )
  {
LABEL_7:
    r404Work = g_R404_work;
  }
  else
  {
    cEmWrap::setReset_0(&v11);
    r404Work = g_R404_work;
    ++g_R404_work->field_8;
    ++r404Work->field_0;
    ++r404Work->field_18;
  }
LABEL_8:
  if ( r404Work->field_0 >= 0xA )
    return;
  if ( (PlGetStatus() & 0x40000) == 0 )
  {
    cEmWrap::cEmWrap(&v14);
    if ( (pG->Em_list_5410[0xDD].be_flag_0 & 2) == 0 )
    {
      cEmWrap::setEm(&v14, 0xDDu, 0xFFFFFFFF, 1, 1, 1);
LABEL_14:
      cEmWrap::setGoto(&v14, &pPL->pos_94, 0xF);
      r404Work2 = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work2->field_0;
      ++r404Work2->field_18;
      goto LABEL_16;
    }
    cEmWrap::setPtr(&v14, 0xDD, 0xFFFFFFFF, 1);
    LOBYTE(v2) = cEmWrap::ckResetEnable(&v14);
    if ( v2 )
    {
      cEmWrap::setReset_0(&v14);
      goto LABEL_14;
    }
  }
  r404Work2 = g_R404_work;
LABEL_16:
  if ( r404Work2->field_0 >= 0xA )
    return;
  if ( (PlGetStatus() & 0x40000) == 0 )
  {
    cEmWrap::cEmWrap(&v13);
    if ( (pG->Em_list_5410[0xDE].be_flag_0 & 2) == 0 )
    {
      cEmWrap::setEm(&v13, 0xDEu, 0xFFFFFFFF, 1, 1, 1);
LABEL_22:
      cEmWrap::setGoto(&v13, &pPL->pos_94, 0xF);
      r404Work3 = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work3->field_0;
      ++r404Work3->field_18;
      goto LABEL_24;
    }
    cEmWrap::setPtr(&v13, 0xDE, 0xFFFFFFFF, 1);
    LOBYTE(v4) = cEmWrap::ckResetEnable(&v13);
    if ( v4 )
    {
      cEmWrap::setReset_0(&v13);
      goto LABEL_22;
    }
  }
  r404Work3 = g_R404_work;
LABEL_24:
  if ( r404Work3->field_0 >= 0xA )
    return;
  if ( (PlGetStatus() & 0x40000) != 0 )
    goto LABEL_30;
  cEmWrap::cEmWrap(&v10);
  if ( (pG->Em_list_5410[0xEB].be_flag_0 & 2) != 0 )
  {
    cEmWrap::setPtr(&v10, 0xEB, 0xFFFFFFFF, 1);
    LOBYTE(v7) = cEmWrap::ckResetEnable(&v10);
    if ( v7 )
    {
      cEmWrap::setReset_0(&v10);
      r404Work4 = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work4->field_0;
      ++r404Work4->field_18;
      goto LABEL_31;
    }
LABEL_30:
    r404Work4 = g_R404_work;
    goto LABEL_31;
  }
  cEmWrap::setEm(&v10, 0xEBu, 0xFFFFFFFF, 1, 1, 1);
  r404Work4 = g_R404_work;
  ++g_R404_work->field_8;
  ++r404Work4->field_0;
  ++r404Work4->field_18;
LABEL_31:
  if ( r404Work4->field_0 < 0xA && (PlGetStatus() & 0x40000) == 0 )
  {
    cEmWrap::cEmWrap(&v12);
    if ( (pG->Em_list_5410[0xEC].be_flag_0 & 2) != 0 )
    {
      cEmWrap::setPtr(&v12, 0xEC, 0xFFFFFFFF, 1);
      LOBYTE(v8) = cEmWrap::ckResetEnable(&v12);
      if ( !v8 )
        return;
      cEmWrap::setReset_0(&v12);
    }
    else
    {
      cEmWrap::setEm(&v12, 0xECu, 0xFFFFFFFF, 1, 1, 1);
    }
    cEmWrap::setGoto(&v12, &pPL->pos_94, 0xF);
    r404Work5 = g_R404_work;
    ++g_R404_work->field_8;
    ++r404Work5->field_0;
    ++r404Work5->field_18;
  }
}
// 3DCE85: variable 'v1' is possibly undefined
// 3DCEF8: variable 'v2' is possibly undefined
// 3DCF81: variable 'v4' is possibly undefined
// 3DD018: variable 'v7' is possibly undefined
// 3DD086: variable 'v8' is possibly undefined

//======================================================================
// r404_setEm3
// FO: 0x003DB3D0 | RVA: 0x003DBFD0 | VA: 0x007DBFD0 | address: VERIFIED
// 1.1.0 FO: 0x003DC570 | RVA: 0x003DD170 | VA: 0x007DD170 | code: same
// called by: nobody found
//======================================================================
void r404_setEm3()
{
  int v0;
  R404_WORK_mb *r404Work;
  int v2;
  R404_WORK_mb *r404Work2;
  int v4;
  R404_WORK_mb *r404Work3;
  int v6;
  R404_WORK_mb *r404Work4;
  R404_WORK_mb *r404Work5;
  int v9;
  R404_WORK_mb *r404Work6;
  cEmWrap v11;
  cEmWrap v12;
  cEmWrap v13;
  cEmWrap v14;
  cEmWrap v15;

  if ( g_R404_work->field_0 >= 0xA )
    return;
  if ( (PlGetStatus() & 0x40000) == 0 )
  {
    cEmWrap::cEmWrap(&v15);
    if ( (pG->Em_list_5410[0xF6].be_flag_0 & 2) == 0 )
    {
      cEmWrap::setEm(&v15, 0xF6u, 0xFFFFFFFF, 1, 1, 1);
LABEL_7:
      cEmWrap::setGoto(&v15, &pPL->pos_94, 0xF);
      r404Work = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work->field_0;
      ++r404Work->field_1C;
      goto LABEL_9;
    }
    cEmWrap::setPtr(&v15, 0xF6, 0xFFFFFFFF, 1);
    LOBYTE(v0) = cEmWrap::ckResetEnable(&v15);
    if ( v0 )
    {
      cEmWrap::setReset_0(&v15);
      goto LABEL_7;
    }
  }
  r404Work = g_R404_work;
LABEL_9:
  if ( r404Work->field_0 >= 0xA )
    return;
  if ( (PlGetStatus() & 0x40000) == 0 )
  {
    cEmWrap::cEmWrap(&v14);
    if ( (pG->Em_list_5410[0xF7].be_flag_0 & 2) == 0 )
    {
      cEmWrap::setEm(&v14, 0xF7u, 0xFFFFFFFF, 1, 1, 1);
LABEL_15:
      cEmWrap::setGoto(&v14, &pPL->pos_94, 0xF);
      r404Work2 = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work2->field_0;
      ++r404Work2->field_1C;
      goto LABEL_17;
    }
    cEmWrap::setPtr(&v14, 0xF7, 0xFFFFFFFF, 1);
    LOBYTE(v2) = cEmWrap::ckResetEnable(&v14);
    if ( v2 )
    {
      cEmWrap::setReset_0(&v14);
      goto LABEL_15;
    }
  }
  r404Work2 = g_R404_work;
LABEL_17:
  if ( r404Work2->field_0 >= 0xA )
    return;
  if ( (PlGetStatus() & 0x40000) == 0 )
  {
    cEmWrap::cEmWrap(&v13);
    if ( (pG->Em_list_5410[0xF8].be_flag_0 & 2) == 0 )
    {
      cEmWrap::setEm(&v13, 0xF8u, 0xFFFFFFFF, 1, 1, 1);
LABEL_23:
      cEmWrap::setGoto(&v13, &pPL->pos_94, 0xF);
      r404Work3 = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work3->field_0;
      ++r404Work3->field_1C;
      goto LABEL_25;
    }
    cEmWrap::setPtr(&v13, 0xF8, 0xFFFFFFFF, 1);
    LOBYTE(v4) = cEmWrap::ckResetEnable(&v13);
    if ( v4 )
    {
      cEmWrap::setReset_0(&v13);
      goto LABEL_23;
    }
  }
  r404Work3 = g_R404_work;
LABEL_25:
  if ( r404Work3->field_0 >= 0xA )
    return;
  if ( (PlGetStatus() & 0x40000) != 0 )
    goto LABEL_32;
  cEmWrap::cEmWrap(&v12);
  if ( (pG->Em_list_5410[0xF9].be_flag_0 & 2) != 0 )
  {
    cEmWrap::setPtr(&v12, 0xF9, 0xFFFFFFFF, 1);
    LOBYTE(v6) = cEmWrap::ckResetEnable(&v12);
    if ( v6 )
    {
      cEmWrap::setReset_0(&v12);
      goto LABEL_31;
    }
LABEL_32:
    r404Work4 = g_R404_work;
    goto LABEL_33;
  }
  cEmWrap::setEm(&v12, 0xF9u, 0xFFFFFFFF, 1, 1, 1);
LABEL_31:
  cEmWrap::setGoto(&v12, &pPL->pos_94, 0xF);
  r404Work4 = g_R404_work;
  ++g_R404_work->field_8;
  ++r404Work4->field_0;
  ++r404Work4->field_1C;
LABEL_33:
  if ( r404Work4->field_0 < 0xA && (PlGetStatus() & 0x40000) == 0 )
  {
    cEmWrap::cEmWrap(&v11);
    if ( (pG->Em_list_5410[0xFA].be_flag_0 & 2) != 0 )
    {
      cEmWrap::setPtr(&v11, 0xFA, 0xFFFFFFFF, 1);
      LOBYTE(v9) = cEmWrap::ckResetEnable(&v11);
      if ( v9 )
      {
        cEmWrap::setReset_0(&v11);
        r404Work6 = g_R404_work;
        ++g_R404_work->field_8;
        ++r404Work6->field_0;
        ++r404Work6->field_1C;
      }
    }
    else
    {
      cEmWrap::setEm(&v11, 0xFAu, 0xFFFFFFFF, 1, 1, 1);
      r404Work5 = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work5->field_0;
      ++r404Work5->field_1C;
    }
  }
}
// 3DD1D8: variable 'v0' is possibly undefined
// 3DD262: variable 'v2' is possibly undefined
// 3DD2EA: variable 'v4' is possibly undefined
// 3DD373: variable 'v6' is possibly undefined
// 3DD40A: variable 'v9' is possibly undefined

//======================================================================
// r404_setEm6
// FO: 0x003DB740 | RVA: 0x003DC340 | VA: 0x007DC340 | address: VERIFIED
// 1.1.0 FO: 0x003DC8E0 | RVA: 0x003DD4E0 | VA: 0x007DD4E0 | code: same
// called by: nobody found
//======================================================================
void r404_setEm6()
{
  R404_WORK_mb *r404Work;
  int v1;
  int v2;
  R404_WORK_mb *r404Work2;
  int v4;
  R404_WORK_mb *r404Work3;
  int v6;
  R404_WORK_mb *r404Work4;
  int v8;
  R404_WORK_mb *r404Work5;
  cEmWrap v10;
  cEmWrap v11;
  cEmWrap v12;
  cEmWrap v13;
  cEmWrap v14;

  if ( g_R404_work->field_0 >= 0xA )
    return;
  if ( (PlGetStatus() & 0x40000) != 0 )
    goto LABEL_7;
  cEmWrap::cEmWrap(&v10);
  if ( (pG->Em_list_5410[0xE1].be_flag_0 & 2) == 0 )
  {
    cEmWrap::setEm(&v10, 0xE1u, 0xFFFFFFFF, 1, 1, 1);
    r404Work = g_R404_work;
    ++g_R404_work->field_8;
    ++r404Work->field_0;
    ++r404Work->field_20;
    goto LABEL_8;
  }
  cEmWrap::setPtr(&v10, 0xE1, 0xFFFFFFFF, 1);
  LOBYTE(v1) = cEmWrap::ckResetEnable(&v10);
  if ( !v1 )
  {
LABEL_7:
    r404Work = g_R404_work;
  }
  else
  {
    cEmWrap::setReset_0(&v10);
    r404Work = g_R404_work;
    ++g_R404_work->field_8;
    ++r404Work->field_0;
    ++r404Work->field_20;
  }
LABEL_8:
  if ( r404Work->field_0 >= 0xA )
    return;
  if ( (PlGetStatus() & 0x40000) == 0 )
  {
    cEmWrap::cEmWrap(&v14);
    if ( (pG->Em_list_5410[0xE2].be_flag_0 & 2) == 0 )
    {
      cEmWrap::setEm(&v14, 0xE2u, 0xFFFFFFFF, 1, 1, 1);
LABEL_14:
      cEmWrap::setGoto(&v14, &pPL->pos_94, 0xF);
      r404Work2 = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work2->field_0;
      ++r404Work2->field_20;
      goto LABEL_16;
    }
    cEmWrap::setPtr(&v14, 0xE2, 0xFFFFFFFF, 1);
    LOBYTE(v2) = cEmWrap::ckResetEnable(&v14);
    if ( v2 )
    {
      cEmWrap::setReset_0(&v14);
      goto LABEL_14;
    }
  }
  r404Work2 = g_R404_work;
LABEL_16:
  if ( r404Work2->field_0 >= 0xA )
    return;
  if ( (PlGetStatus() & 0x40000) == 0 )
  {
    cEmWrap::cEmWrap(&v13);
    if ( (pG->Em_list_5410[0xE3].be_flag_0 & 2) == 0 )
    {
      cEmWrap::setEm(&v13, 0xE3u, 0xFFFFFFFF, 1, 1, 1);
LABEL_22:
      cEmWrap::setGoto(&v13, &pPL->pos_94, 0xF);
      r404Work3 = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work3->field_0;
      ++r404Work3->field_20;
      goto LABEL_24;
    }
    cEmWrap::setPtr(&v13, 0xE3, 0xFFFFFFFF, 1);
    LOBYTE(v4) = cEmWrap::ckResetEnable(&v13);
    if ( v4 )
    {
      cEmWrap::setReset_0(&v13);
      goto LABEL_22;
    }
  }
  r404Work3 = g_R404_work;
LABEL_24:
  if ( r404Work3->field_0 >= 0xA )
    return;
  if ( (PlGetStatus() & 0x40000) != 0 )
    goto LABEL_31;
  cEmWrap::cEmWrap(&v12);
  if ( (pG->Em_list_5410[0xE4].be_flag_0 & 2) != 0 )
  {
    cEmWrap::setPtr(&v12, 0xE4, 0xFFFFFFFF, 1);
    LOBYTE(v6) = cEmWrap::ckResetEnable(&v12);
    if ( v6 )
    {
      cEmWrap::setReset_0(&v12);
      goto LABEL_30;
    }
LABEL_31:
    r404Work4 = g_R404_work;
    goto LABEL_32;
  }
  cEmWrap::setEm(&v12, 0xE4u, 0xFFFFFFFF, 1, 1, 1);
LABEL_30:
  cEmWrap::setGoto(&v12, &pPL->pos_94, 0xF);
  r404Work4 = g_R404_work;
  ++g_R404_work->field_8;
  ++r404Work4->field_0;
  ++r404Work4->field_20;
LABEL_32:
  if ( r404Work4->field_0 < 0xA && (PlGetStatus() & 0x40000) == 0 )
  {
    cEmWrap::cEmWrap(&v11);
    if ( (pG->Em_list_5410[0xE5].be_flag_0 & 2) != 0 )
    {
      cEmWrap::setPtr(&v11, 0xE5, 0xFFFFFFFF, 1);
      LOBYTE(v8) = cEmWrap::ckResetEnable(&v11);
      if ( !v8 )
        return;
      cEmWrap::setReset_0(&v11);
    }
    else
    {
      cEmWrap::setEm(&v11, 0xE5u, 0xFFFFFFFF, 1, 1, 1);
    }
    cEmWrap::setGoto(&v11, &pPL->pos_94, 0xF);
    r404Work5 = g_R404_work;
    ++g_R404_work->field_8;
    ++r404Work5->field_0;
    ++r404Work5->field_20;
  }
}
// 3DD555: variable 'v1' is possibly undefined
// 3DD5C8: variable 'v2' is possibly undefined
// 3DD651: variable 'v4' is possibly undefined
// 3DD6DB: variable 'v6' is possibly undefined
// 3DD75F: variable 'v8' is possibly undefined

//======================================================================
// r404_setEm13
// FO: 0x003DBAA0 | RVA: 0x003DC6A0 | VA: 0x007DC6A0 | address: VERIFIED
// 1.1.0 FO: 0x003DCC40 | RVA: 0x003DD840 | VA: 0x007DD840 | code: same
// called by: nobody found
//======================================================================
void r404_setEm13()
{
  R404_WORK_mb *r404Work;
  int v1;
  int v2;
  R404_WORK_mb *r404Work2;
  int v4;
  R404_WORK_mb *r404Work3;
  int v6;
  R404_WORK_mb *r404Work4;
  int v8;
  R404_WORK_mb *r404Work5;
  cEmWrap v10;
  cEmWrap v11;
  cEmWrap v12;
  cEmWrap v13;
  cEmWrap v14;

  if ( g_R404_work->field_0 >= 0xA )
    return;
  if ( (PlGetStatus() & 0x40000) != 0 )
    goto LABEL_7;
  cEmWrap::cEmWrap(&v10);
  if ( (pG->Em_list_5410[0xAF].be_flag_0 & 2) == 0 )
  {
    cEmWrap::setEm(&v10, 0xAFu, 0xFFFFFFFF, 1, 1, 1);
    r404Work = g_R404_work;
    ++g_R404_work->field_8;
    ++r404Work->field_0;
    ++r404Work->field_24;
    goto LABEL_8;
  }
  cEmWrap::setPtr(&v10, 0xAF, 0xFFFFFFFF, 1);
  LOBYTE(v1) = cEmWrap::ckResetEnable(&v10);
  if ( !v1 )
  {
LABEL_7:
    r404Work = g_R404_work;
  }
  else
  {
    cEmWrap::setReset_0(&v10);
    r404Work = g_R404_work;
    ++g_R404_work->field_8;
    ++r404Work->field_0;
    ++r404Work->field_24;
  }
LABEL_8:
  if ( r404Work->field_0 >= 0xA )
    return;
  if ( (PlGetStatus() & 0x40000) == 0 )
  {
    cEmWrap::cEmWrap(&v14);
    if ( (pG->Em_list_5410[0xB0].be_flag_0 & 2) == 0 )
    {
      cEmWrap::setEm(&v14, 0xB0u, 0xFFFFFFFF, 1, 1, 1);
LABEL_14:
      cEmWrap::setGoto(&v14, &pPL->pos_94, 0xF);
      r404Work2 = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work2->field_0;
      ++r404Work2->field_24;
      goto LABEL_16;
    }
    cEmWrap::setPtr(&v14, 0xB0, 0xFFFFFFFF, 1);
    LOBYTE(v2) = cEmWrap::ckResetEnable(&v14);
    if ( v2 )
    {
      cEmWrap::setReset_0(&v14);
      goto LABEL_14;
    }
  }
  r404Work2 = g_R404_work;
LABEL_16:
  if ( r404Work2->field_0 >= 0xA )
    return;
  if ( (PlGetStatus() & 0x40000) == 0 )
  {
    cEmWrap::cEmWrap(&v13);
    if ( (pG->Em_list_5410[0xB1].be_flag_0 & 2) == 0 )
    {
      cEmWrap::setEm(&v13, 0xB1u, 0xFFFFFFFF, 1, 1, 1);
LABEL_22:
      cEmWrap::setGoto(&v13, &pPL->pos_94, 0xF);
      r404Work3 = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work3->field_0;
      ++r404Work3->field_24;
      goto LABEL_24;
    }
    cEmWrap::setPtr(&v13, 0xB1, 0xFFFFFFFF, 1);
    LOBYTE(v4) = cEmWrap::ckResetEnable(&v13);
    if ( v4 )
    {
      cEmWrap::setReset_0(&v13);
      goto LABEL_22;
    }
  }
  r404Work3 = g_R404_work;
LABEL_24:
  if ( r404Work3->field_0 >= 0xA )
    return;
  if ( (PlGetStatus() & 0x40000) != 0 )
    goto LABEL_31;
  cEmWrap::cEmWrap(&v12);
  if ( (pG->Em_list_5410[0xB2].be_flag_0 & 2) != 0 )
  {
    cEmWrap::setPtr(&v12, 0xB2, 0xFFFFFFFF, 1);
    LOBYTE(v6) = cEmWrap::ckResetEnable(&v12);
    if ( v6 )
    {
      cEmWrap::setReset_0(&v12);
      goto LABEL_30;
    }
LABEL_31:
    r404Work4 = g_R404_work;
    goto LABEL_32;
  }
  cEmWrap::setEm(&v12, 0xB2u, 0xFFFFFFFF, 1, 1, 1);
LABEL_30:
  cEmWrap::setGoto(&v12, &pPL->pos_94, 0xF);
  r404Work4 = g_R404_work;
  ++g_R404_work->field_8;
  ++r404Work4->field_0;
  ++r404Work4->field_24;
LABEL_32:
  if ( r404Work4->field_0 < 0xA && (PlGetStatus() & 0x40000) == 0 )
  {
    cEmWrap::cEmWrap(&v11);
    if ( (pG->Em_list_5410[0xB3].be_flag_0 & 2) != 0 )
    {
      cEmWrap::setPtr(&v11, 0xB3, 0xFFFFFFFF, 1);
      LOBYTE(v8) = cEmWrap::ckResetEnable(&v11);
      if ( !v8 )
        return;
      cEmWrap::setReset_0(&v11);
    }
    else
    {
      cEmWrap::setEm(&v11, 0xB3u, 0xFFFFFFFF, 1, 1, 1);
    }
    cEmWrap::setGoto(&v11, &pPL->pos_94, 0xF);
    r404Work5 = g_R404_work;
    ++g_R404_work->field_8;
    ++r404Work5->field_0;
    ++r404Work5->field_24;
  }
}
// 3DD8B5: variable 'v1' is possibly undefined
// 3DD928: variable 'v2' is possibly undefined
// 3DD9B1: variable 'v4' is possibly undefined
// 3DDA3B: variable 'v6' is possibly undefined
// 3DDABF: variable 'v8' is possibly undefined

//======================================================================
// r404_setEm14
// FO: 0x003DBE00 | RVA: 0x003DCA00 | VA: 0x007DCA00 | address: VERIFIED
// 1.1.0 FO: 0x003DCFA0 | RVA: 0x003DDBA0 | VA: 0x007DDBA0 | code: same
// called by: nobody found
//======================================================================
void r404_setEm14()
{
  int v0;
  R404_WORK_mb *r404Work;
  int v2;
  R404_WORK_mb *r404Work2;
  int v4;
  R404_WORK_mb *r404Work3;
  int v6;
  R404_WORK_mb *r404Work4;
  R404_WORK_mb *r404Work5;
  int v9;
  R404_WORK_mb *r404Work6;
  cEmWrap v11;
  cEmWrap v12;
  cEmWrap v13;
  cEmWrap v14;
  cEmWrap v15;

  if ( g_R404_work->field_0 >= 0xA )
    return;
  if ( (PlGetStatus() & 0x40000) == 0 )
  {
    cEmWrap::cEmWrap(&v15);
    if ( (pG->Em_list_5410[0xD3].be_flag_0 & 2) == 0 )
    {
      cEmWrap::setEm(&v15, 0xD3u, 0xFFFFFFFF, 1, 1, 1);
LABEL_7:
      cEmWrap::setGoto(&v15, &pPL->pos_94, 0xF);
      r404Work = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work->field_0;
      ++r404Work->field_28;
      goto LABEL_9;
    }
    cEmWrap::setPtr(&v15, 0xD3, 0xFFFFFFFF, 1);
    LOBYTE(v0) = cEmWrap::ckResetEnable(&v15);
    if ( v0 )
    {
      cEmWrap::setReset_0(&v15);
      goto LABEL_7;
    }
  }
  r404Work = g_R404_work;
LABEL_9:
  if ( r404Work->field_0 >= 0xA )
    return;
  if ( (PlGetStatus() & 0x40000) == 0 )
  {
    cEmWrap::cEmWrap(&v14);
    if ( (pG->Em_list_5410[0xD4].be_flag_0 & 2) == 0 )
    {
      cEmWrap::setEm(&v14, 0xD4u, 0xFFFFFFFF, 1, 1, 1);
LABEL_15:
      cEmWrap::setGoto(&v14, &pPL->pos_94, 0xF);
      r404Work2 = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work2->field_0;
      ++r404Work2->field_28;
      goto LABEL_17;
    }
    cEmWrap::setPtr(&v14, 0xD4, 0xFFFFFFFF, 1);
    LOBYTE(v2) = cEmWrap::ckResetEnable(&v14);
    if ( v2 )
    {
      cEmWrap::setReset_0(&v14);
      goto LABEL_15;
    }
  }
  r404Work2 = g_R404_work;
LABEL_17:
  if ( r404Work2->field_0 >= 0xA )
    return;
  if ( (PlGetStatus() & 0x40000) == 0 )
  {
    cEmWrap::cEmWrap(&v13);
    if ( (pG->Em_list_5410[0xD5].be_flag_0 & 2) == 0 )
    {
      cEmWrap::setEm(&v13, 0xD5u, 0xFFFFFFFF, 1, 1, 1);
LABEL_23:
      cEmWrap::setGoto(&v13, &pPL->pos_94, 0xF);
      r404Work3 = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work3->field_0;
      ++r404Work3->field_28;
      goto LABEL_25;
    }
    cEmWrap::setPtr(&v13, 0xD5, 0xFFFFFFFF, 1);
    LOBYTE(v4) = cEmWrap::ckResetEnable(&v13);
    if ( v4 )
    {
      cEmWrap::setReset_0(&v13);
      goto LABEL_23;
    }
  }
  r404Work3 = g_R404_work;
LABEL_25:
  if ( r404Work3->field_0 >= 0xA )
    return;
  if ( (PlGetStatus() & 0x40000) != 0 )
    goto LABEL_32;
  cEmWrap::cEmWrap(&v12);
  if ( (pG->Em_list_5410[0xD6].be_flag_0 & 2) != 0 )
  {
    cEmWrap::setPtr(&v12, 0xD6, 0xFFFFFFFF, 1);
    LOBYTE(v6) = cEmWrap::ckResetEnable(&v12);
    if ( v6 )
    {
      cEmWrap::setReset_0(&v12);
      goto LABEL_31;
    }
LABEL_32:
    r404Work4 = g_R404_work;
    goto LABEL_33;
  }
  cEmWrap::setEm(&v12, 0xD6u, 0xFFFFFFFF, 1, 1, 1);
LABEL_31:
  cEmWrap::setGoto(&v12, &pPL->pos_94, 0xF);
  r404Work4 = g_R404_work;
  ++g_R404_work->field_8;
  ++r404Work4->field_0;
  ++r404Work4->field_28;
LABEL_33:
  if ( r404Work4->field_0 < 0xA && (PlGetStatus() & 0x40000) == 0 )
  {
    cEmWrap::cEmWrap(&v11);
    if ( (pG->Em_list_5410[0xD7].be_flag_0 & 2) != 0 )
    {
      cEmWrap::setPtr(&v11, 0xD7, 0xFFFFFFFF, 1);
      LOBYTE(v9) = cEmWrap::ckResetEnable(&v11);
      if ( v9 )
      {
        cEmWrap::setReset_0(&v11);
        r404Work6 = g_R404_work;
        ++g_R404_work->field_8;
        ++r404Work6->field_0;
        ++r404Work6->field_28;
      }
    }
    else
    {
      cEmWrap::setEm(&v11, 0xD7u, 0xFFFFFFFF, 1, 1, 1);
      r404Work5 = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work5->field_0;
      ++r404Work5->field_28;
    }
  }
}
// 3DDC08: variable 'v0' is possibly undefined
// 3DDC92: variable 'v2' is possibly undefined
// 3DDD1A: variable 'v4' is possibly undefined
// 3DDDA3: variable 'v6' is possibly undefined
// 3DDE3A: variable 'v9' is possibly undefined

//======================================================================
// r404_setEm15
// FO: 0x003DC170 | RVA: 0x003DCD70 | VA: 0x007DCD70 | address: VERIFIED
// 1.1.0 FO: 0x003DD310 | RVA: 0x003DDF10 | VA: 0x007DDF10 | code: same
// called by: nobody found
//======================================================================
char r404_setEm15()
{
  R404_WORK_mb *Status;
  int v1;
  int v2;
  int v3;
  int v4;
  cEmWrap v6;
  cEmWrap v7;
  cEmWrap v8;
  cEmWrap v9;
  cEmWrap v10;

  LOBYTE(Status) = (uint8_t)g_R404_work;
  if ( g_R404_work->field_0 >= 0xA )
    return (char)Status;
  if ( (PlGetStatus() & 0x40000) != 0 )
    goto LABEL_7;
  cEmWrap::cEmWrap(&v6);
  if ( (pG->Em_list_5410[0xD2].be_flag_0 & 2) == 0 )
  {
    cEmWrap::setEm(&v6, 0xD2u, 0xFFFFFFFF, 1, 1, 1);
    Status = g_R404_work;
    ++g_R404_work->field_8;
    ++Status->field_0;
    ++Status->field_2C;
    goto LABEL_8;
  }
  cEmWrap::setPtr(&v6, 0xD2, 0xFFFFFFFF, 1);
  LOBYTE(v1) = cEmWrap::ckResetEnable(&v6);
  if ( !v1 )
  {
LABEL_7:
    Status = g_R404_work;
  }
  else
  {
    cEmWrap::setReset_0(&v6);
    Status = g_R404_work;
    ++g_R404_work->field_8;
    ++Status->field_0;
    ++Status->field_2C;
  }
LABEL_8:
  if ( Status->field_0 >= 0xA )
    return (char)Status;
  if ( (PlGetStatus() & 0x40000) == 0 )
  {
    cEmWrap::cEmWrap(&v10);
    if ( (pG->Em_list_5410[0xD8].be_flag_0 & 2) == 0 )
    {
      cEmWrap::setEm(&v10, 0xD8u, 0xFFFFFFFF, 1, 1, 1);
LABEL_14:
      cEmWrap::setGoto(&v10, &pPL->pos_94, 0xF);
      Status = g_R404_work;
      ++g_R404_work->field_8;
      ++Status->field_0;
      ++Status->field_2C;
      goto LABEL_16;
    }
    cEmWrap::setPtr(&v10, 0xD8, 0xFFFFFFFF, 1);
    LOBYTE(v2) = cEmWrap::ckResetEnable(&v10);
    if ( v2 )
    {
      cEmWrap::setReset_0(&v10);
      goto LABEL_14;
    }
  }
  Status = g_R404_work;
LABEL_16:
  if ( Status->field_0 >= 0xA )
    return (char)Status;
  if ( (PlGetStatus() & 0x40000) == 0 )
  {
    cEmWrap::cEmWrap(&v9);
    if ( (pG->Em_list_5410[0xD9].be_flag_0 & 2) == 0 )
    {
      cEmWrap::setEm(&v9, 0xD9u, 0xFFFFFFFF, 1, 1, 1);
LABEL_22:
      cEmWrap::setGoto(&v9, &pPL->pos_94, 0xF);
      Status = g_R404_work;
      ++g_R404_work->field_8;
      ++Status->field_0;
      ++Status->field_2C;
      goto LABEL_24;
    }
    cEmWrap::setPtr(&v9, 0xD9, 0xFFFFFFFF, 1);
    LOBYTE(v3) = cEmWrap::ckResetEnable(&v9);
    if ( v3 )
    {
      cEmWrap::setReset_0(&v9);
      goto LABEL_22;
    }
  }
  Status = g_R404_work;
LABEL_24:
  if ( Status->field_0 >= 0xA )
    return (char)Status;
  if ( (PlGetStatus() & 0x40000) != 0 )
    goto LABEL_31;
  cEmWrap::cEmWrap(&v8);
  if ( (pG->Em_list_5410[0xDA].be_flag_0 & 2) != 0 )
  {
    cEmWrap::setPtr(&v8, 0xDA, 0xFFFFFFFF, 1);
    LOBYTE(v4) = cEmWrap::ckResetEnable(&v8);
    if ( v4 )
    {
      cEmWrap::setReset_0(&v8);
      goto LABEL_30;
    }
LABEL_31:
    Status = g_R404_work;
    goto LABEL_32;
  }
  cEmWrap::setEm(&v8, 0xDAu, 0xFFFFFFFF, 1, 1, 1);
LABEL_30:
  cEmWrap::setGoto(&v8, &pPL->pos_94, 0xF);
  Status = g_R404_work;
  ++g_R404_work->field_8;
  ++Status->field_0;
  ++Status->field_2C;
LABEL_32:
  if ( Status->field_0 < 0xA )
  {
    Status = (R404_WORK_mb *)PlGetStatus();
    if ( ((uint32_t)Status & 0x40000) == 0 )
    {
      cEmWrap::cEmWrap(&v7);
      if ( (pG->Em_list_5410[0xDB].be_flag_0 & 2) == 0 )
      {
        cEmWrap::setEm(&v7, 0xDBu, 0xFFFFFFFF, 1, 1, 1);
LABEL_38:
        cEmWrap::setGoto(&v7, &pPL->pos_94, 0xF);
        Status = g_R404_work;
        ++g_R404_work->field_8;
        ++Status->field_0;
        ++Status->field_2C;
        return (char)Status;
      }
      cEmWrap::setPtr(&v7, 0xDB, 0xFFFFFFFF, 1);
      LOBYTE(Status) = cEmWrap::ckResetEnable(&v7);
      if ( Status )
      {
        cEmWrap::setReset_0(&v7);
        goto LABEL_38;
      }
    }
  }
  return (char)Status;
}
// 3DDF85: variable 'v1' is possibly undefined
// 3DDFF8: variable 'v2' is possibly undefined
// 3DE081: variable 'v3' is possibly undefined
// 3DE10B: variable 'v4' is possibly undefined
// 3DE18F: variable 'Status' is possibly undefined

//======================================================================
// r404_setEm7
// FO: 0x003DC4D0 | RVA: 0x003DD0D0 | VA: 0x007DD0D0 | address: VERIFIED
// 1.1.0 FO: 0x003DD670 | RVA: 0x003DE270 | VA: 0x007DE270 | code: same
// called by: r404_checkEmSetE, r404_execEmSetCheck
//======================================================================
char r404_setEm7()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (RoomSavePtr->save_flg_4[0] & 0x1000000) == 0 )
  {
    roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    roomSave->save_flg_4[0] |= 0x1000000u;
    r404_setEm(0xB4u, 1);
    r404_setEm(0xB5u, 1);
    r404_setEm(0xB6u, 1);
    LOBYTE(RoomSavePtr) = r404_setEm(0xB7u, 1);
  }
  return (char)RoomSavePtr;
}

//======================================================================
// r404_setEm8
// FO: 0x003DC560 | RVA: 0x003DD160 | VA: 0x007DD160 | address: VERIFIED
// 1.1.0 FO: 0x003DD700 | RVA: 0x003DE300 | VA: 0x007DE300 | code: same
// called by: r404_checkEmSetF, r404_execEmSetCheck
//======================================================================
char r404_setEm8()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (RoomSavePtr->save_flg_4[0] & 0x800000) == 0 )
  {
    roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    roomSave->save_flg_4[0] |= 0x800000u;
    r404_setEm(0xBCu, 1);
    r404_setEm(0xBDu, 1);
    LOBYTE(RoomSavePtr) = r404_setEm(0xBEu, 1);
  }
  return (char)RoomSavePtr;
}

//======================================================================
// r404_setEm9
// FO: 0x003DC5E0 | RVA: 0x003DD1E0 | VA: 0x007DD1E0 | address: VERIFIED
// 1.1.0 FO: 0x003DD780 | RVA: 0x003DE380 | VA: 0x007DE380 | code: same
// called by: r404_checkEmSetG, r404_execEmSetCheck
//======================================================================
void r404_setEm9()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cEmWrap v1;
  cEmWrap v2;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x400000u;
    cEmWrap::cEmWrap(&v2);
    cEmWrap::cEmWrap(&v1);
    r404_setEm(0xB9u, 1);
    r404_setEm(0xBAu, 1);
    cEmWrap::setPtr(&v2, 0xB9, 0xFFFFFFFF, 1);
    cEmWrap::setPtr(&v1, 0xBA, 0xFFFFFFFF, 1);
    cEmWrap::setFlag(&v2, 1);
    cEmWrap::setFlag(&v1, 1);
  }
}

//======================================================================
// r404_setEm10
// FO: 0x003DC6C0 | RVA: 0x003DD2C0 | VA: 0x007DD2C0 | address: VERIFIED
// 1.1.0 FO: 0x003DD860 | RVA: 0x003DE460 | VA: 0x007DE460 | code: same
// called by: r404_checkEmSetH, r404_execEmSetCheck
//======================================================================
char r404_setEm10()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (RoomSavePtr->save_flg_4[0] & 0x200000) == 0 )
  {
    roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    roomSave->save_flg_4[0] |= 0x200000u;
    r404_setEm(0xFCu, 1);
    r404_setEm(0xFDu, 1);
    LOBYTE(RoomSavePtr) = r404_setEm(0xFEu, 1);
  }
  return (char)RoomSavePtr;
}

//======================================================================
// r404_setEm11
// FO: 0x003DC740 | RVA: 0x003DD340 | VA: 0x007DD340 | address: VERIFIED
// 1.1.0 FO: 0x003DD8E0 | RVA: 0x003DE4E0 | VA: 0x007DE4E0 | code: same
// called by: r404_checkEmSetI
//======================================================================
char r404_setEm11()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (RoomSavePtr->save_flg_4[0] & 0x100000) == 0 )
  {
    roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    roomSave->save_flg_4[0] |= 0x100000u;
    r404_setEm(0xC4u, 1);
    LOBYTE(RoomSavePtr) = r404_setEm(0xC5u, 1);
  }
  return (char)RoomSavePtr;
}

//======================================================================
// r404_setEm12
// FO: 0x003DC7C0 | RVA: 0x003DD3C0 | VA: 0x007DD3C0 | address: VERIFIED
// 1.1.0 FO: 0x003DD960 | RVA: 0x003DE560 | VA: 0x007DE560 | code: same
// called by: r404_checkEmSetJ, r404_execEmSetCheck
//======================================================================
char r404_setEm12()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (RoomSavePtr->save_flg_4[0] & 0x80000) == 0 )
  {
    roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    roomSave->save_flg_4[0] |= 0x80000u;
    r404_setEm(0xC0u, 1);
    r404_setEm(0xC1u, 1);
    LOBYTE(RoomSavePtr) = r404_setEm(0xC2u, 1);
  }
  return (char)RoomSavePtr;
}

//======================================================================
// r404_checkEmSetA
// FO: 0x003DC8E0 | RVA: 0x003DD4E0 | VA: 0x007DD4E0 | address: VERIFIED
// 1.1.0 FO: 0x003DDA80 | RVA: 0x003DE680 | VA: 0x007DE680 | code: same
// address taken by: r404_execEmSetCheck
//======================================================================
void r404_checkEmSetA()
{
  R404_WORK_mb *r404Work;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  cEmWrap v6;
  cEmWrap v7;
  cEmWrap v8;
  cEmWrap v9;
  cEmWrap v10;

  while ( 1 )
  {
    if ( !SceAtHitCheck(8u) )
      goto LABEL_42;
    r404Work = g_R404_work;
    if ( g_R404_work->field_0 >= 0xA )
      goto LABEL_41;
    if ( (PlGetStatus() & 0x40000) != 0 )
      goto LABEL_8;
    cEmWrap::cEmWrap(&v6);
    if ( (pG->Em_list_5410[0xE1].be_flag_0 & 2) == 0 )
    {
      cEmWrap::setEm(&v6, 0xE1u, 0xFFFFFFFF, 1, 1, 1);
      r404Work = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work->field_0;
      ++r404Work->field_20;
      goto LABEL_9;
    }
    cEmWrap::setPtr(&v6, 0xE1, 0xFFFFFFFF, 1);
    LOBYTE(v1) = cEmWrap::ckResetEnable(&v6);
    if ( !v1 )
    {
LABEL_8:
      r404Work = g_R404_work;
    }
    else
    {
      cEmWrap::setReset_0(&v6);
      r404Work = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work->field_0;
      ++r404Work->field_20;
    }
LABEL_9:
    if ( r404Work->field_0 >= 0xA )
      goto LABEL_41;
    if ( (PlGetStatus() & 0x40000) == 0 )
    {
      cEmWrap::cEmWrap(&v10);
      if ( (pG->Em_list_5410[0xE2].be_flag_0 & 2) == 0 )
      {
        cEmWrap::setEm(&v10, 0xE2u, 0xFFFFFFFF, 1, 1, 1);
LABEL_15:
        cEmWrap::setGoto(&v10, &pPL->pos_94, 0xF);
        r404Work = g_R404_work;
        ++g_R404_work->field_8;
        ++r404Work->field_0;
        ++r404Work->field_20;
        goto LABEL_17;
      }
      cEmWrap::setPtr(&v10, 0xE2, 0xFFFFFFFF, 1);
      LOBYTE(v2) = cEmWrap::ckResetEnable(&v10);
      if ( v2 )
      {
        cEmWrap::setReset_0(&v10);
        goto LABEL_15;
      }
    }
    r404Work = g_R404_work;
LABEL_17:
    if ( r404Work->field_0 >= 0xA )
      goto LABEL_41;
    if ( (PlGetStatus() & 0x40000) == 0 )
    {
      cEmWrap::cEmWrap(&v9);
      if ( (pG->Em_list_5410[0xE3].be_flag_0 & 2) == 0 )
      {
        cEmWrap::setEm(&v9, 0xE3u, 0xFFFFFFFF, 1, 1, 1);
LABEL_23:
        cEmWrap::setGoto(&v9, &pPL->pos_94, 0xF);
        r404Work = g_R404_work;
        ++g_R404_work->field_8;
        ++r404Work->field_0;
        ++r404Work->field_20;
        goto LABEL_25;
      }
      cEmWrap::setPtr(&v9, 0xE3, 0xFFFFFFFF, 1);
      LOBYTE(v3) = cEmWrap::ckResetEnable(&v9);
      if ( v3 )
      {
        cEmWrap::setReset_0(&v9);
        goto LABEL_23;
      }
    }
    r404Work = g_R404_work;
LABEL_25:
    if ( r404Work->field_0 >= 0xA )
      goto LABEL_41;
    if ( (PlGetStatus() & 0x40000) != 0 )
    {
LABEL_32:
      r404Work = g_R404_work;
      goto LABEL_33;
    }
    cEmWrap::cEmWrap(&v8);
    if ( (pG->Em_list_5410[0xE4].be_flag_0 & 2) != 0 )
    {
      cEmWrap::setPtr(&v8, 0xE4, 0xFFFFFFFF, 1);
      LOBYTE(v4) = cEmWrap::ckResetEnable(&v8);
      if ( !v4 )
        goto LABEL_32;
      cEmWrap::setReset_0(&v8);
    }
    else
    {
      cEmWrap::setEm(&v8, 0xE4u, 0xFFFFFFFF, 1, 1, 1);
    }
    cEmWrap::setGoto(&v8, &pPL->pos_94, 0xF);
    r404Work = g_R404_work;
    ++g_R404_work->field_8;
    ++r404Work->field_0;
    ++r404Work->field_20;
LABEL_33:
    if ( r404Work->field_0 >= 0xA )
      goto LABEL_41;
    if ( (PlGetStatus() & 0x40000) == 0 )
    {
      cEmWrap::cEmWrap(&v7);
      if ( (pG->Em_list_5410[0xE5].be_flag_0 & 2) == 0 )
      {
        cEmWrap::setEm(&v7, 0xE5u, 0xFFFFFFFF, 1, 1, 1);
LABEL_39:
        cEmWrap::setGoto(&v7, &pPL->pos_94, 0xF);
        r404Work = g_R404_work;
        ++g_R404_work->field_8;
        ++r404Work->field_0;
        ++r404Work->field_20;
        goto LABEL_41;
      }
      cEmWrap::setPtr(&v7, 0xE5, 0xFFFFFFFF, 1);
      LOBYTE(v5) = cEmWrap::ckResetEnable(&v7);
      if ( v5 )
      {
        cEmWrap::setReset_0(&v7);
        goto LABEL_39;
      }
    }
    r404Work = g_R404_work;
LABEL_41:
    if ( r404Work->field_20 >= 0xF )
      break;
LABEL_42:
    SceSleep(1u);
  }
}
// 3DE709: variable 'v1' is possibly undefined
// 3DE77D: variable 'v2' is possibly undefined
// 3DE807: variable 'v3' is possibly undefined
// 3DE892: variable 'v4' is possibly undefined
// 3DE91B: variable 'v5' is possibly undefined

//======================================================================
// r404_checkEmSetB
// FO: 0x003DCC90 | RVA: 0x003DD890 | VA: 0x007DD890 | address: VERIFIED
// 1.1.0 FO: 0x003DDE30 | RVA: 0x003DEA30 | VA: 0x007DEA30 | code: same
// address taken by: r404_execEmSetCheck
//======================================================================
void r404_checkEmSetB()
{
  R404_WORK_mb *r404Work;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  cEmWrap v6;
  cEmWrap v7;
  cEmWrap v8;
  cEmWrap v9;
  cEmWrap v10;

  while ( 1 )
  {
    if ( !SceAtHitCheck(9u) )
      goto LABEL_41;
    r404Work = g_R404_work;
    if ( g_R404_work->field_0 >= 0xA )
      goto LABEL_40;
    if ( (PlGetStatus() & 0x40000) != 0 )
      goto LABEL_8;
    cEmWrap::cEmWrap(&v7);
    if ( (pG->Em_list_5410[0xF0].be_flag_0 & 2) == 0 )
    {
      cEmWrap::setEm(&v7, 0xF0u, 0xFFFFFFFF, 1, 1, 1);
      r404Work = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work->field_0;
      ++r404Work->field_14;
      goto LABEL_9;
    }
    cEmWrap::setPtr(&v7, 0xF0, 0xFFFFFFFF, 1);
    LOBYTE(v1) = cEmWrap::ckResetEnable(&v7);
    if ( !v1 )
    {
LABEL_8:
      r404Work = g_R404_work;
    }
    else
    {
      cEmWrap::setReset_0(&v7);
      r404Work = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work->field_0;
      ++r404Work->field_14;
    }
LABEL_9:
    if ( r404Work->field_0 >= 0xA )
      goto LABEL_40;
    if ( (PlGetStatus() & 0x40000) == 0 )
    {
      cEmWrap::cEmWrap(&v10);
      if ( (pG->Em_list_5410[0xF1].be_flag_0 & 2) == 0 )
      {
        cEmWrap::setEm(&v10, 0xF1u, 0xFFFFFFFF, 1, 1, 1);
LABEL_15:
        cEmWrap::setGoto(&v10, &pPL->pos_94, 0xF);
        r404Work = g_R404_work;
        ++g_R404_work->field_8;
        ++r404Work->field_0;
        ++r404Work->field_14;
        goto LABEL_17;
      }
      cEmWrap::setPtr(&v10, 0xF1, 0xFFFFFFFF, 1);
      LOBYTE(v2) = cEmWrap::ckResetEnable(&v10);
      if ( v2 )
      {
        cEmWrap::setReset_0(&v10);
        goto LABEL_15;
      }
    }
    r404Work = g_R404_work;
LABEL_17:
    if ( r404Work->field_0 >= 0xA )
      goto LABEL_40;
    if ( (PlGetStatus() & 0x40000) == 0 )
    {
      cEmWrap::cEmWrap(&v9);
      if ( (pG->Em_list_5410[0xF2].be_flag_0 & 2) == 0 )
      {
        cEmWrap::setEm(&v9, 0xF2u, 0xFFFFFFFF, 1, 1, 1);
LABEL_23:
        cEmWrap::setGoto(&v9, &pPL->pos_94, 0xF);
        r404Work = g_R404_work;
        ++g_R404_work->field_8;
        ++r404Work->field_0;
        ++r404Work->field_14;
        goto LABEL_25;
      }
      cEmWrap::setPtr(&v9, 0xF2, 0xFFFFFFFF, 1);
      LOBYTE(v3) = cEmWrap::ckResetEnable(&v9);
      if ( v3 )
      {
        cEmWrap::setReset_0(&v9);
        goto LABEL_23;
      }
    }
    r404Work = g_R404_work;
LABEL_25:
    if ( r404Work->field_0 >= 0xA )
      goto LABEL_40;
    if ( (PlGetStatus() & 0x40000) != 0 )
    {
LABEL_31:
      r404Work = g_R404_work;
      goto LABEL_32;
    }
    cEmWrap::cEmWrap(&v6);
    if ( (pG->Em_list_5410[0xE6].be_flag_0 & 2) != 0 )
    {
      cEmWrap::setPtr(&v6, 0xE6, 0xFFFFFFFF, 1);
      LOBYTE(v4) = cEmWrap::ckResetEnable(&v6);
      if ( !v4 )
        goto LABEL_31;
      cEmWrap::setReset_0(&v6);
      r404Work = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work->field_0;
      ++r404Work->field_14;
    }
    else
    {
      cEmWrap::setEm(&v6, 0xE6u, 0xFFFFFFFF, 1, 1, 1);
      r404Work = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work->field_0;
      ++r404Work->field_14;
    }
LABEL_32:
    if ( r404Work->field_0 >= 0xA )
      goto LABEL_40;
    if ( (PlGetStatus() & 0x40000) == 0 )
    {
      cEmWrap::cEmWrap(&v8);
      if ( (pG->Em_list_5410[0xE7].be_flag_0 & 2) == 0 )
      {
        cEmWrap::setEm(&v8, 0xE7u, 0xFFFFFFFF, 1, 1, 1);
LABEL_38:
        cEmWrap::setGoto(&v8, &pPL->pos_94, 0xF);
        r404Work = g_R404_work;
        ++g_R404_work->field_8;
        ++r404Work->field_0;
        ++r404Work->field_14;
        goto LABEL_40;
      }
      cEmWrap::setPtr(&v8, 0xE7, 0xFFFFFFFF, 1);
      LOBYTE(v5) = cEmWrap::ckResetEnable(&v8);
      if ( v5 )
      {
        cEmWrap::setReset_0(&v8);
        goto LABEL_38;
      }
    }
    r404Work = g_R404_work;
LABEL_40:
    if ( r404Work->field_14 >= 0xF )
      break;
LABEL_41:
    SceSleep(1u);
  }
}
// 3DEAB9: variable 'v1' is possibly undefined
// 3DEB2D: variable 'v2' is possibly undefined
// 3DEBB7: variable 'v3' is possibly undefined
// 3DEC4F: variable 'v4' is possibly undefined
// 3DECC2: variable 'v5' is possibly undefined

//======================================================================
// r404_checkEmSetC
// FO: 0x003DD030 | RVA: 0x003DDC30 | VA: 0x007DDC30 | address: VERIFIED
// 1.1.0 FO: 0x003DE1D0 | RVA: 0x003DEDD0 | VA: 0x007DEDD0 | code: same
// address taken by: r404_execEmSetCheck
//======================================================================
void r404_checkEmSetC()
{
  R404_WORK_mb *r404Work;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  cEmWrap v6;
  cEmWrap v7;
  cEmWrap v8;
  cEmWrap v9;
  cEmWrap v10;

  while ( 1 )
  {
    if ( !SceAtHitCheck(0xAu) )
      goto LABEL_41;
    r404Work = g_R404_work;
    if ( g_R404_work->field_0 >= 0xA )
      goto LABEL_40;
    if ( (PlGetStatus() & 0x40000) != 0 )
      goto LABEL_8;
    cEmWrap::cEmWrap(&v7);
    if ( (pG->Em_list_5410[0xDC].be_flag_0 & 2) == 0 )
    {
      cEmWrap::setEm(&v7, 0xDCu, 0xFFFFFFFF, 1, 1, 1);
      r404Work = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work->field_0;
      ++r404Work->field_18;
      goto LABEL_9;
    }
    cEmWrap::setPtr(&v7, 0xDC, 0xFFFFFFFF, 1);
    LOBYTE(v1) = cEmWrap::ckResetEnable(&v7);
    if ( !v1 )
    {
LABEL_8:
      r404Work = g_R404_work;
    }
    else
    {
      cEmWrap::setReset_0(&v7);
      r404Work = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work->field_0;
      ++r404Work->field_18;
    }
LABEL_9:
    if ( r404Work->field_0 >= 0xA )
      goto LABEL_40;
    if ( (PlGetStatus() & 0x40000) == 0 )
    {
      cEmWrap::cEmWrap(&v10);
      if ( (pG->Em_list_5410[0xDD].be_flag_0 & 2) == 0 )
      {
        cEmWrap::setEm(&v10, 0xDDu, 0xFFFFFFFF, 1, 1, 1);
LABEL_15:
        cEmWrap::setGoto(&v10, &pPL->pos_94, 0xF);
        r404Work = g_R404_work;
        ++g_R404_work->field_8;
        ++r404Work->field_0;
        ++r404Work->field_18;
        goto LABEL_17;
      }
      cEmWrap::setPtr(&v10, 0xDD, 0xFFFFFFFF, 1);
      LOBYTE(v2) = cEmWrap::ckResetEnable(&v10);
      if ( v2 )
      {
        cEmWrap::setReset_0(&v10);
        goto LABEL_15;
      }
    }
    r404Work = g_R404_work;
LABEL_17:
    if ( r404Work->field_0 >= 0xA )
      goto LABEL_40;
    if ( (PlGetStatus() & 0x40000) == 0 )
    {
      cEmWrap::cEmWrap(&v9);
      if ( (pG->Em_list_5410[0xDE].be_flag_0 & 2) == 0 )
      {
        cEmWrap::setEm(&v9, 0xDEu, 0xFFFFFFFF, 1, 1, 1);
LABEL_23:
        cEmWrap::setGoto(&v9, &pPL->pos_94, 0xF);
        r404Work = g_R404_work;
        ++g_R404_work->field_8;
        ++r404Work->field_0;
        ++r404Work->field_18;
        goto LABEL_25;
      }
      cEmWrap::setPtr(&v9, 0xDE, 0xFFFFFFFF, 1);
      LOBYTE(v3) = cEmWrap::ckResetEnable(&v9);
      if ( v3 )
      {
        cEmWrap::setReset_0(&v9);
        goto LABEL_23;
      }
    }
    r404Work = g_R404_work;
LABEL_25:
    if ( r404Work->field_0 >= 0xA )
      goto LABEL_40;
    if ( (PlGetStatus() & 0x40000) != 0 )
    {
LABEL_31:
      r404Work = g_R404_work;
      goto LABEL_32;
    }
    cEmWrap::cEmWrap(&v6);
    if ( (pG->Em_list_5410[0xEB].be_flag_0 & 2) != 0 )
    {
      cEmWrap::setPtr(&v6, 0xEB, 0xFFFFFFFF, 1);
      LOBYTE(v4) = cEmWrap::ckResetEnable(&v6);
      if ( !v4 )
        goto LABEL_31;
      cEmWrap::setReset_0(&v6);
      r404Work = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work->field_0;
      ++r404Work->field_18;
    }
    else
    {
      cEmWrap::setEm(&v6, 0xEBu, 0xFFFFFFFF, 1, 1, 1);
      r404Work = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work->field_0;
      ++r404Work->field_18;
    }
LABEL_32:
    if ( r404Work->field_0 >= 0xA )
      goto LABEL_40;
    if ( (PlGetStatus() & 0x40000) == 0 )
    {
      cEmWrap::cEmWrap(&v8);
      if ( (pG->Em_list_5410[0xEC].be_flag_0 & 2) == 0 )
      {
        cEmWrap::setEm(&v8, 0xECu, 0xFFFFFFFF, 1, 1, 1);
LABEL_38:
        cEmWrap::setGoto(&v8, &pPL->pos_94, 0xF);
        r404Work = g_R404_work;
        ++g_R404_work->field_8;
        ++r404Work->field_0;
        ++r404Work->field_18;
        goto LABEL_40;
      }
      cEmWrap::setPtr(&v8, 0xEC, 0xFFFFFFFF, 1);
      LOBYTE(v5) = cEmWrap::ckResetEnable(&v8);
      if ( v5 )
      {
        cEmWrap::setReset_0(&v8);
        goto LABEL_38;
      }
    }
    r404Work = g_R404_work;
LABEL_40:
    if ( r404Work->field_18 >= 0xF )
      break;
LABEL_41:
    SceSleep(1u);
  }
}
// 3DEE59: variable 'v1' is possibly undefined
// 3DEECD: variable 'v2' is possibly undefined
// 3DEF57: variable 'v3' is possibly undefined
// 3DEFEF: variable 'v4' is possibly undefined
// 3DF062: variable 'v5' is possibly undefined

//======================================================================
// r404_checkEmSetD
// FO: 0x003DD3D0 | RVA: 0x003DDFD0 | VA: 0x007DDFD0 | address: VERIFIED
// 1.1.0 FO: 0x003DE570 | RVA: 0x003DF170 | VA: 0x007DF170 | code: same
// address taken by: r404_execEmSetCheck
//======================================================================
void r404_checkEmSetD()
{
  R404_WORK_mb *r404Work;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  cEmWrap v6;
  cEmWrap v7;
  cEmWrap v8;
  cEmWrap v9;
  cEmWrap v10;

  while ( 1 )
  {
    if ( !SceAtHitCheck(0xCu) )
      goto LABEL_42;
    r404Work = g_R404_work;
    if ( g_R404_work->field_0 >= 0xA )
      goto LABEL_41;
    if ( (PlGetStatus() & 0x40000) == 0 )
    {
      cEmWrap::cEmWrap(&v10);
      if ( (pG->Em_list_5410[0xF6].be_flag_0 & 2) == 0 )
      {
        cEmWrap::setEm(&v10, 0xF6u, 0xFFFFFFFF, 1, 1, 1);
LABEL_8:
        cEmWrap::setGoto(&v10, &pPL->pos_94, 0xF);
        r404Work = g_R404_work;
        ++g_R404_work->field_8;
        ++r404Work->field_0;
        ++r404Work->field_1C;
        goto LABEL_10;
      }
      cEmWrap::setPtr(&v10, 0xF6, 0xFFFFFFFF, 1);
      LOBYTE(v1) = cEmWrap::ckResetEnable(&v10);
      if ( v1 )
      {
        cEmWrap::setReset_0(&v10);
        goto LABEL_8;
      }
    }
    r404Work = g_R404_work;
LABEL_10:
    if ( r404Work->field_0 >= 0xA )
      goto LABEL_41;
    if ( (PlGetStatus() & 0x40000) == 0 )
    {
      cEmWrap::cEmWrap(&v9);
      if ( (pG->Em_list_5410[0xF7].be_flag_0 & 2) == 0 )
      {
        cEmWrap::setEm(&v9, 0xF7u, 0xFFFFFFFF, 1, 1, 1);
LABEL_16:
        cEmWrap::setGoto(&v9, &pPL->pos_94, 0xF);
        r404Work = g_R404_work;
        ++g_R404_work->field_8;
        ++r404Work->field_0;
        ++r404Work->field_1C;
        goto LABEL_18;
      }
      cEmWrap::setPtr(&v9, 0xF7, 0xFFFFFFFF, 1);
      LOBYTE(v2) = cEmWrap::ckResetEnable(&v9);
      if ( v2 )
      {
        cEmWrap::setReset_0(&v9);
        goto LABEL_16;
      }
    }
    r404Work = g_R404_work;
LABEL_18:
    if ( r404Work->field_0 >= 0xA )
      goto LABEL_41;
    if ( (PlGetStatus() & 0x40000) == 0 )
    {
      cEmWrap::cEmWrap(&v8);
      if ( (pG->Em_list_5410[0xF8].be_flag_0 & 2) == 0 )
      {
        cEmWrap::setEm(&v8, 0xF8u, 0xFFFFFFFF, 1, 1, 1);
LABEL_24:
        cEmWrap::setGoto(&v8, &pPL->pos_94, 0xF);
        r404Work = g_R404_work;
        ++g_R404_work->field_8;
        ++r404Work->field_0;
        ++r404Work->field_1C;
        goto LABEL_26;
      }
      cEmWrap::setPtr(&v8, 0xF8, 0xFFFFFFFF, 1);
      LOBYTE(v3) = cEmWrap::ckResetEnable(&v8);
      if ( v3 )
      {
        cEmWrap::setReset_0(&v8);
        goto LABEL_24;
      }
    }
    r404Work = g_R404_work;
LABEL_26:
    if ( r404Work->field_0 >= 0xA )
      goto LABEL_41;
    if ( (PlGetStatus() & 0x40000) != 0 )
    {
LABEL_33:
      r404Work = g_R404_work;
      goto LABEL_34;
    }
    cEmWrap::cEmWrap(&v7);
    if ( (pG->Em_list_5410[0xF9].be_flag_0 & 2) != 0 )
    {
      cEmWrap::setPtr(&v7, 0xF9, 0xFFFFFFFF, 1);
      LOBYTE(v4) = cEmWrap::ckResetEnable(&v7);
      if ( !v4 )
        goto LABEL_33;
      cEmWrap::setReset_0(&v7);
    }
    else
    {
      cEmWrap::setEm(&v7, 0xF9u, 0xFFFFFFFF, 1, 1, 1);
    }
    cEmWrap::setGoto(&v7, &pPL->pos_94, 0xF);
    r404Work = g_R404_work;
    ++g_R404_work->field_8;
    ++r404Work->field_0;
    ++r404Work->field_1C;
LABEL_34:
    if ( r404Work->field_0 >= 0xA )
      goto LABEL_41;
    if ( (PlGetStatus() & 0x40000) != 0 )
      goto LABEL_40;
    cEmWrap::cEmWrap(&v6);
    if ( (pG->Em_list_5410[0xFA].be_flag_0 & 2) == 0 )
    {
      cEmWrap::setEm(&v6, 0xFAu, 0xFFFFFFFF, 1, 1, 1);
      r404Work = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work->field_0;
      ++r404Work->field_1C;
      goto LABEL_41;
    }
    cEmWrap::setPtr(&v6, 0xFA, 0xFFFFFFFF, 1);
    LOBYTE(v5) = cEmWrap::ckResetEnable(&v6);
    if ( !v5 )
    {
LABEL_40:
      r404Work = g_R404_work;
    }
    else
    {
      cEmWrap::setReset_0(&v6);
      r404Work = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work->field_0;
      ++r404Work->field_1C;
    }
LABEL_41:
    if ( r404Work->field_1C >= 0xF )
      break;
LABEL_42:
    SceSleep(1u);
  }
}
// 3DF1EC: variable 'v1' is possibly undefined
// 3DF277: variable 'v2' is possibly undefined
// 3DF300: variable 'v3' is possibly undefined
// 3DF38A: variable 'v4' is possibly undefined
// 3DF41E: variable 'v5' is possibly undefined

//======================================================================
// r404_checkEmSetK
// FO: 0x003DD770 | RVA: 0x003DE370 | VA: 0x007DE370 | address: VERIFIED
// 1.1.0 FO: 0x003DE910 | RVA: 0x003DF510 | VA: 0x007DF510 | code: same
// address taken by: r404_execEmSetCheck
//======================================================================
void r404_checkEmSetK()
{
  R404_WORK_mb *r404Work;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  cEmWrap v6;
  cEmWrap v7;
  cEmWrap v8;
  cEmWrap v9;
  cEmWrap v10;

  while ( 1 )
  {
    if ( !SceAtHitCheck(0x17u) )
      goto LABEL_42;
    r404Work = g_R404_work;
    if ( g_R404_work->field_0 >= 0xA )
      goto LABEL_41;
    if ( (PlGetStatus() & 0x40000) != 0 )
      goto LABEL_8;
    cEmWrap::cEmWrap(&v6);
    if ( (pG->Em_list_5410[0xAF].be_flag_0 & 2) == 0 )
    {
      cEmWrap::setEm(&v6, 0xAFu, 0xFFFFFFFF, 1, 1, 1);
      r404Work = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work->field_0;
      ++r404Work->field_24;
      goto LABEL_9;
    }
    cEmWrap::setPtr(&v6, 0xAF, 0xFFFFFFFF, 1);
    LOBYTE(v1) = cEmWrap::ckResetEnable(&v6);
    if ( !v1 )
    {
LABEL_8:
      r404Work = g_R404_work;
    }
    else
    {
      cEmWrap::setReset_0(&v6);
      r404Work = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work->field_0;
      ++r404Work->field_24;
    }
LABEL_9:
    if ( r404Work->field_0 >= 0xA )
      goto LABEL_41;
    if ( (PlGetStatus() & 0x40000) == 0 )
    {
      cEmWrap::cEmWrap(&v10);
      if ( (pG->Em_list_5410[0xB0].be_flag_0 & 2) == 0 )
      {
        cEmWrap::setEm(&v10, 0xB0u, 0xFFFFFFFF, 1, 1, 1);
LABEL_15:
        cEmWrap::setGoto(&v10, &pPL->pos_94, 0xF);
        r404Work = g_R404_work;
        ++g_R404_work->field_8;
        ++r404Work->field_0;
        ++r404Work->field_24;
        goto LABEL_17;
      }
      cEmWrap::setPtr(&v10, 0xB0, 0xFFFFFFFF, 1);
      LOBYTE(v2) = cEmWrap::ckResetEnable(&v10);
      if ( v2 )
      {
        cEmWrap::setReset_0(&v10);
        goto LABEL_15;
      }
    }
    r404Work = g_R404_work;
LABEL_17:
    if ( r404Work->field_0 >= 0xA )
      goto LABEL_41;
    if ( (PlGetStatus() & 0x40000) == 0 )
    {
      cEmWrap::cEmWrap(&v9);
      if ( (pG->Em_list_5410[0xB1].be_flag_0 & 2) == 0 )
      {
        cEmWrap::setEm(&v9, 0xB1u, 0xFFFFFFFF, 1, 1, 1);
LABEL_23:
        cEmWrap::setGoto(&v9, &pPL->pos_94, 0xF);
        r404Work = g_R404_work;
        ++g_R404_work->field_8;
        ++r404Work->field_0;
        ++r404Work->field_24;
        goto LABEL_25;
      }
      cEmWrap::setPtr(&v9, 0xB1, 0xFFFFFFFF, 1);
      LOBYTE(v3) = cEmWrap::ckResetEnable(&v9);
      if ( v3 )
      {
        cEmWrap::setReset_0(&v9);
        goto LABEL_23;
      }
    }
    r404Work = g_R404_work;
LABEL_25:
    if ( r404Work->field_0 >= 0xA )
      goto LABEL_41;
    if ( (PlGetStatus() & 0x40000) != 0 )
    {
LABEL_32:
      r404Work = g_R404_work;
      goto LABEL_33;
    }
    cEmWrap::cEmWrap(&v8);
    if ( (pG->Em_list_5410[0xB2].be_flag_0 & 2) != 0 )
    {
      cEmWrap::setPtr(&v8, 0xB2, 0xFFFFFFFF, 1);
      LOBYTE(v4) = cEmWrap::ckResetEnable(&v8);
      if ( !v4 )
        goto LABEL_32;
      cEmWrap::setReset_0(&v8);
    }
    else
    {
      cEmWrap::setEm(&v8, 0xB2u, 0xFFFFFFFF, 1, 1, 1);
    }
    cEmWrap::setGoto(&v8, &pPL->pos_94, 0xF);
    r404Work = g_R404_work;
    ++g_R404_work->field_8;
    ++r404Work->field_0;
    ++r404Work->field_24;
LABEL_33:
    if ( r404Work->field_0 >= 0xA )
      goto LABEL_41;
    if ( (PlGetStatus() & 0x40000) == 0 )
    {
      cEmWrap::cEmWrap(&v7);
      if ( (pG->Em_list_5410[0xB3].be_flag_0 & 2) == 0 )
      {
        cEmWrap::setEm(&v7, 0xB3u, 0xFFFFFFFF, 1, 1, 1);
LABEL_39:
        cEmWrap::setGoto(&v7, &pPL->pos_94, 0xF);
        r404Work = g_R404_work;
        ++g_R404_work->field_8;
        ++r404Work->field_0;
        ++r404Work->field_24;
        goto LABEL_41;
      }
      cEmWrap::setPtr(&v7, 0xB3, 0xFFFFFFFF, 1);
      LOBYTE(v5) = cEmWrap::ckResetEnable(&v7);
      if ( v5 )
      {
        cEmWrap::setReset_0(&v7);
        goto LABEL_39;
      }
    }
    r404Work = g_R404_work;
LABEL_41:
    if ( r404Work->field_24 >= 0xA )
      break;
LABEL_42:
    SceSleep(1u);
  }
}
// 3DF599: variable 'v1' is possibly undefined
// 3DF60D: variable 'v2' is possibly undefined
// 3DF697: variable 'v3' is possibly undefined
// 3DF722: variable 'v4' is possibly undefined
// 3DF7AB: variable 'v5' is possibly undefined

//======================================================================
// r404_checkEmSetL
// FO: 0x003DDB20 | RVA: 0x003DE720 | VA: 0x007DE720 | address: VERIFIED
// 1.1.0 FO: 0x003DECC0 | RVA: 0x003DF8C0 | VA: 0x007DF8C0 | code: same
// address taken by: r404_execEmSetCheck
//======================================================================
void r404_checkEmSetL()
{
  R404_WORK_mb *r404Work;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  cEmWrap v6;
  cEmWrap v7;
  cEmWrap v8;
  cEmWrap v9;
  cEmWrap v10;

  while ( 1 )
  {
    if ( !SceAtHitCheck(0x16u) )
      goto LABEL_42;
    r404Work = g_R404_work;
    if ( g_R404_work->field_0 >= 0xA )
      goto LABEL_41;
    if ( (PlGetStatus() & 0x40000) == 0 )
    {
      cEmWrap::cEmWrap(&v10);
      if ( (pG->Em_list_5410[0xD3].be_flag_0 & 2) == 0 )
      {
        cEmWrap::setEm(&v10, 0xD3u, 0xFFFFFFFF, 1, 1, 1);
LABEL_8:
        cEmWrap::setGoto(&v10, &pPL->pos_94, 0xF);
        r404Work = g_R404_work;
        ++g_R404_work->field_8;
        ++r404Work->field_0;
        ++r404Work->field_28;
        goto LABEL_10;
      }
      cEmWrap::setPtr(&v10, 0xD3, 0xFFFFFFFF, 1);
      LOBYTE(v1) = cEmWrap::ckResetEnable(&v10);
      if ( v1 )
      {
        cEmWrap::setReset_0(&v10);
        goto LABEL_8;
      }
    }
    r404Work = g_R404_work;
LABEL_10:
    if ( r404Work->field_0 >= 0xA )
      goto LABEL_41;
    if ( (PlGetStatus() & 0x40000) == 0 )
    {
      cEmWrap::cEmWrap(&v9);
      if ( (pG->Em_list_5410[0xD4].be_flag_0 & 2) == 0 )
      {
        cEmWrap::setEm(&v9, 0xD4u, 0xFFFFFFFF, 1, 1, 1);
LABEL_16:
        cEmWrap::setGoto(&v9, &pPL->pos_94, 0xF);
        r404Work = g_R404_work;
        ++g_R404_work->field_8;
        ++r404Work->field_0;
        ++r404Work->field_28;
        goto LABEL_18;
      }
      cEmWrap::setPtr(&v9, 0xD4, 0xFFFFFFFF, 1);
      LOBYTE(v2) = cEmWrap::ckResetEnable(&v9);
      if ( v2 )
      {
        cEmWrap::setReset_0(&v9);
        goto LABEL_16;
      }
    }
    r404Work = g_R404_work;
LABEL_18:
    if ( r404Work->field_0 >= 0xA )
      goto LABEL_41;
    if ( (PlGetStatus() & 0x40000) == 0 )
    {
      cEmWrap::cEmWrap(&v8);
      if ( (pG->Em_list_5410[0xD5].be_flag_0 & 2) == 0 )
      {
        cEmWrap::setEm(&v8, 0xD5u, 0xFFFFFFFF, 1, 1, 1);
LABEL_24:
        cEmWrap::setGoto(&v8, &pPL->pos_94, 0xF);
        r404Work = g_R404_work;
        ++g_R404_work->field_8;
        ++r404Work->field_0;
        ++r404Work->field_28;
        goto LABEL_26;
      }
      cEmWrap::setPtr(&v8, 0xD5, 0xFFFFFFFF, 1);
      LOBYTE(v3) = cEmWrap::ckResetEnable(&v8);
      if ( v3 )
      {
        cEmWrap::setReset_0(&v8);
        goto LABEL_24;
      }
    }
    r404Work = g_R404_work;
LABEL_26:
    if ( r404Work->field_0 >= 0xA )
      goto LABEL_41;
    if ( (PlGetStatus() & 0x40000) != 0 )
    {
LABEL_33:
      r404Work = g_R404_work;
      goto LABEL_34;
    }
    cEmWrap::cEmWrap(&v7);
    if ( (pG->Em_list_5410[0xD6].be_flag_0 & 2) != 0 )
    {
      cEmWrap::setPtr(&v7, 0xD6, 0xFFFFFFFF, 1);
      LOBYTE(v4) = cEmWrap::ckResetEnable(&v7);
      if ( !v4 )
        goto LABEL_33;
      cEmWrap::setReset_0(&v7);
    }
    else
    {
      cEmWrap::setEm(&v7, 0xD6u, 0xFFFFFFFF, 1, 1, 1);
    }
    cEmWrap::setGoto(&v7, &pPL->pos_94, 0xF);
    r404Work = g_R404_work;
    ++g_R404_work->field_8;
    ++r404Work->field_0;
    ++r404Work->field_28;
LABEL_34:
    if ( r404Work->field_0 >= 0xA )
      goto LABEL_41;
    if ( (PlGetStatus() & 0x40000) != 0 )
      goto LABEL_40;
    cEmWrap::cEmWrap(&v6);
    if ( (pG->Em_list_5410[0xD7].be_flag_0 & 2) == 0 )
    {
      cEmWrap::setEm(&v6, 0xD7u, 0xFFFFFFFF, 1, 1, 1);
      r404Work = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work->field_0;
      ++r404Work->field_28;
      goto LABEL_41;
    }
    cEmWrap::setPtr(&v6, 0xD7, 0xFFFFFFFF, 1);
    LOBYTE(v5) = cEmWrap::ckResetEnable(&v6);
    if ( !v5 )
    {
LABEL_40:
      r404Work = g_R404_work;
    }
    else
    {
      cEmWrap::setReset_0(&v6);
      r404Work = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work->field_0;
      ++r404Work->field_28;
    }
LABEL_41:
    if ( r404Work->field_28 >= 0xF )
      break;
LABEL_42:
    SceSleep(1u);
  }
}
// 3DF93C: variable 'v1' is possibly undefined
// 3DF9C7: variable 'v2' is possibly undefined
// 3DFA50: variable 'v3' is possibly undefined
// 3DFADA: variable 'v4' is possibly undefined
// 3DFB6E: variable 'v5' is possibly undefined

//======================================================================
// r404_checkEmSetM
// FO: 0x003DDEC0 | RVA: 0x003DEAC0 | VA: 0x007DEAC0 | address: VERIFIED
// 1.1.0 FO: 0x003DF060 | RVA: 0x003DFC60 | VA: 0x007DFC60 | code: same
// address taken by: r404_execEmSetCheck
//======================================================================
void r404_checkEmSetM()
{
  R404_WORK_mb *r404Work;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  cEmWrap v6;
  cEmWrap v7;
  cEmWrap v8;
  cEmWrap v9;
  cEmWrap v10;

  while ( 1 )
  {
    if ( !SceAtHitCheck(0x18u) )
      goto LABEL_42;
    r404Work = g_R404_work;
    if ( g_R404_work->field_0 >= 0xA )
      goto LABEL_41;
    if ( (PlGetStatus() & 0x40000) != 0 )
      goto LABEL_8;
    cEmWrap::cEmWrap(&v6);
    if ( (pG->Em_list_5410[0xD2].be_flag_0 & 2) == 0 )
    {
      cEmWrap::setEm(&v6, 0xD2u, 0xFFFFFFFF, 1, 1, 1);
      r404Work = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work->field_0;
      ++r404Work->field_2C;
      goto LABEL_9;
    }
    cEmWrap::setPtr(&v6, 0xD2, 0xFFFFFFFF, 1);
    LOBYTE(v1) = cEmWrap::ckResetEnable(&v6);
    if ( !v1 )
    {
LABEL_8:
      r404Work = g_R404_work;
    }
    else
    {
      cEmWrap::setReset_0(&v6);
      r404Work = g_R404_work;
      ++g_R404_work->field_8;
      ++r404Work->field_0;
      ++r404Work->field_2C;
    }
LABEL_9:
    if ( r404Work->field_0 >= 0xA )
      goto LABEL_41;
    if ( (PlGetStatus() & 0x40000) == 0 )
    {
      cEmWrap::cEmWrap(&v10);
      if ( (pG->Em_list_5410[0xD8].be_flag_0 & 2) == 0 )
      {
        cEmWrap::setEm(&v10, 0xD8u, 0xFFFFFFFF, 1, 1, 1);
LABEL_15:
        cEmWrap::setGoto(&v10, &pPL->pos_94, 0xF);
        r404Work = g_R404_work;
        ++g_R404_work->field_8;
        ++r404Work->field_0;
        ++r404Work->field_2C;
        goto LABEL_17;
      }
      cEmWrap::setPtr(&v10, 0xD8, 0xFFFFFFFF, 1);
      LOBYTE(v2) = cEmWrap::ckResetEnable(&v10);
      if ( v2 )
      {
        cEmWrap::setReset_0(&v10);
        goto LABEL_15;
      }
    }
    r404Work = g_R404_work;
LABEL_17:
    if ( r404Work->field_0 >= 0xA )
      goto LABEL_41;
    if ( (PlGetStatus() & 0x40000) == 0 )
    {
      cEmWrap::cEmWrap(&v9);
      if ( (pG->Em_list_5410[0xD9].be_flag_0 & 2) == 0 )
      {
        cEmWrap::setEm(&v9, 0xD9u, 0xFFFFFFFF, 1, 1, 1);
LABEL_23:
        cEmWrap::setGoto(&v9, &pPL->pos_94, 0xF);
        r404Work = g_R404_work;
        ++g_R404_work->field_8;
        ++r404Work->field_0;
        ++r404Work->field_2C;
        goto LABEL_25;
      }
      cEmWrap::setPtr(&v9, 0xD9, 0xFFFFFFFF, 1);
      LOBYTE(v3) = cEmWrap::ckResetEnable(&v9);
      if ( v3 )
      {
        cEmWrap::setReset_0(&v9);
        goto LABEL_23;
      }
    }
    r404Work = g_R404_work;
LABEL_25:
    if ( r404Work->field_0 >= 0xA )
      goto LABEL_41;
    if ( (PlGetStatus() & 0x40000) != 0 )
    {
LABEL_32:
      r404Work = g_R404_work;
      goto LABEL_33;
    }
    cEmWrap::cEmWrap(&v8);
    if ( (pG->Em_list_5410[0xDA].be_flag_0 & 2) != 0 )
    {
      cEmWrap::setPtr(&v8, 0xDA, 0xFFFFFFFF, 1);
      LOBYTE(v4) = cEmWrap::ckResetEnable(&v8);
      if ( !v4 )
        goto LABEL_32;
      cEmWrap::setReset_0(&v8);
    }
    else
    {
      cEmWrap::setEm(&v8, 0xDAu, 0xFFFFFFFF, 1, 1, 1);
    }
    cEmWrap::setGoto(&v8, &pPL->pos_94, 0xF);
    r404Work = g_R404_work;
    ++g_R404_work->field_8;
    ++r404Work->field_0;
    ++r404Work->field_2C;
LABEL_33:
    if ( r404Work->field_0 >= 0xA )
      goto LABEL_41;
    if ( (PlGetStatus() & 0x40000) == 0 )
    {
      cEmWrap::cEmWrap(&v7);
      if ( (pG->Em_list_5410[0xDB].be_flag_0 & 2) == 0 )
      {
        cEmWrap::setEm(&v7, 0xDBu, 0xFFFFFFFF, 1, 1, 1);
LABEL_39:
        cEmWrap::setGoto(&v7, &pPL->pos_94, 0xF);
        r404Work = g_R404_work;
        ++g_R404_work->field_8;
        ++r404Work->field_0;
        ++r404Work->field_2C;
        goto LABEL_41;
      }
      cEmWrap::setPtr(&v7, 0xDB, 0xFFFFFFFF, 1);
      LOBYTE(v5) = cEmWrap::ckResetEnable(&v7);
      if ( v5 )
      {
        cEmWrap::setReset_0(&v7);
        goto LABEL_39;
      }
    }
    r404Work = g_R404_work;
LABEL_41:
    if ( r404Work->field_2C >= 0xF )
      break;
LABEL_42:
    SceSleep(1u);
  }
}
// 3DFCE9: variable 'v1' is possibly undefined
// 3DFD5D: variable 'v2' is possibly undefined
// 3DFDE7: variable 'v3' is possibly undefined
// 3DFE72: variable 'v4' is possibly undefined
// 3DFEFB: variable 'v5' is possibly undefined

//======================================================================
// r404_checkEmSetE
// FO: 0x003DE270 | RVA: 0x003DEE70 | VA: 0x007DEE70 | address: VERIFIED
// 1.1.0 FO: 0x003DF410 | RVA: 0x003E0010 | VA: 0x007E0010 | code: same
// called by: nobody found
//======================================================================
void r404_checkEmSetE()
{
  if ( g_R404_work->field_0 <= 0xA && SceAtHitCheck(0xFu) )
    r404_setEm7();
}

//======================================================================
// r404_checkEmSetF
// FO: 0x003DE2A0 | RVA: 0x003DEEA0 | VA: 0x007DEEA0 | address: VERIFIED
// 1.1.0 FO: 0x003DF440 | RVA: 0x003E0040 | VA: 0x007E0040 | code: same
// called by: nobody found
//======================================================================
void r404_checkEmSetF()
{
  if ( g_R404_work->field_0 <= 0xA && SceAtHitCheck(0x10u) )
    r404_setEm8();
}

//======================================================================
// r404_checkEmSetG
// FO: 0x003DE2D0 | RVA: 0x003DEED0 | VA: 0x007DEED0 | address: VERIFIED
// 1.1.0 FO: 0x003DF470 | RVA: 0x003E0070 | VA: 0x007E0070 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void r404_checkEmSetG(cEmDoor *this)
{
  cEm *ppEm;

  ppEm = this;
  getRoomEtcDoor(0x11u, (cEmDoor **)&ppEm, 1);
  if ( ppEm
    && g_R404_work->field_0 <= 0xF
    && (SceAtHitCheck(0x11u) || SceAtHitCheck(0x15u) && cEmDoor::ckOpen((cEmDoor *)ppEm) == 1) )
  {
    r404_setEm9();
  }
}

//======================================================================
// r404_checkEmSetH
// FO: 0x003DE340 | RVA: 0x003DEF40 | VA: 0x007DEF40 | address: VERIFIED
// 1.1.0 FO: 0x003DF4E0 | RVA: 0x003E00E0 | VA: 0x007E00E0 | code: same
// called by: nobody found
//======================================================================
void r404_checkEmSetH()
{
  if ( g_R404_work->field_0 <= 0xA && SceAtHitCheck(0x12u) )
    r404_setEm10();
}

//======================================================================
// r404_checkEmSetI
// FO: 0x003DE370 | RVA: 0x003DEF70 | VA: 0x007DEF70 | address: VERIFIED
// 1.1.0 FO: 0x003DF510 | RVA: 0x003E0110 | VA: 0x007E0110 | code: same
// called by: nobody found
//======================================================================
void r404_checkEmSetI()
{
  if ( g_R404_work->field_0 <= 0xF && SceAtHitCheck(0x13u) )
    r404_setEm11();
}

//======================================================================
// r404_checkEmSetJ
// FO: 0x003DE3A0 | RVA: 0x003DEFA0 | VA: 0x007DEFA0 | address: VERIFIED
// 1.1.0 FO: 0x003DF540 | RVA: 0x003E0140 | VA: 0x007E0140 | code: same
// called by: nobody found
//======================================================================
void r404_checkEmSetJ()
{
  if ( g_R404_work->field_0 <= 0xF && SceAtHitCheck(0x14u) )
    r404_setEm12();
}

//======================================================================
// r404_checkEmSetChainSaw
// FO: 0x003DE3D0 | RVA: 0x003DEFD0 | VA: 0x007DEFD0 | address: VERIFIED
// 1.1.0 FO: 0x003DF570 | RVA: 0x003E0170 | VA: 0x007E0170 | code: same
// address taken by: r404_execEmSetCheck
//======================================================================
void r404_checkEmSetChainSaw()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  while ( g_R404_work->field_8 - g_R404_work->field_0 < 0x1E )
    SceSleep(1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x2000000u;
    if ( pPL->pos_94.x <= 10000.0 )
      r404_setEm(0xFBu, 1);
    else
      r404_setEm(0xF5u, 1);
  }
}

//======================================================================
// r404_execEmSetCheck
// FO: 0x003DE410 | RVA: 0x003DF010 | VA: 0x007DF010 | address: VERIFIED
// 1.1.0 FO: 0x003DF5B0 | RVA: 0x003E01B0 | VA: 0x007E01B0 | code: same
// address taken by: R404Init
//======================================================================
void r404_execEmSetCheck()
{
  uint32_t EmIdFromList;
  uint32_t sceCountEmAliveRet;
  R404_WORK_mb *r404Work;
  uint32_t sceCountEmAliveRet2;
  ROOM_SAVE_DATA *RoomSavePtr;
  cEm *ppEm;

  SceSleep(1u);
  EmIdFromList = GetEmIdFromList(0xF5u);
  g_R404_work->field_4 = EmIdFromList;
  sceCountEmAliveRet = SceCountEmAlive(EmIdFromList, 0xFFFFFFFF);
  r404Work = g_R404_work;
  g_R404_work->field_8 = sceCountEmAliveRet;
  r404Work->field_0 = sceCountEmAliveRet;
  r404Work->field_14 = 0;
  r404Work->field_18 = 0;
  r404Work->field_1C = 0;
  r404Work->field_20 = 0;
  r404Work->field_24 = 0;
  r404Work->field_28 = 0;
  r404Work->field_2C = 0;
  SceExec(0x14u, r404_checkEmSetA, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r404_checkEmSetB, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r404_checkEmSetC, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r404_checkEmSetD, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r404_checkEmSetK, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r404_checkEmSetL, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r404_checkEmSetM, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r404_checkEmSetChainSaw, 0, 0, SCE_PRIO_2, 0);
  while ( 1 )
  {
    sceCountEmAliveRet2 = SceCountEmAlive(g_R404_work->field_4, 0xFFFFFFFF);
    g_R404_work->field_0 = sceCountEmAliveRet2;
    if ( sceCountEmAliveRet2 <= 0xA && SceAtHitCheck(0xFu) )
      r404_setEm7();
    if ( g_R404_work->field_0 <= 0xA && SceAtHitCheck(0x10u) )
      r404_setEm8();
    getRoomEtcDoor(0x11u, (cEmDoor **)&ppEm, 1);
    if ( ppEm
      && g_R404_work->field_0 <= 0xF
      && (SceAtHitCheck(0x11u) || SceAtHitCheck(0x15u) && cEmDoor::ckOpen((cEmDoor *)ppEm) == 1) )
    {
      r404_setEm9();
    }
    if ( g_R404_work->field_0 <= 0xA && SceAtHitCheck(0x12u) )
      r404_setEm10();
    if ( g_R404_work->field_0 <= 0xF )
    {
      if ( SceAtHitCheck(0x13u)
        && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x100000u;
        r404_setEm(0xC4u, 1);
        r404_setEm(0xC5u, 1);
      }
      if ( g_R404_work->field_0 <= 0xF && SceAtHitCheck(0x14u) )
        r404_setEm12();
    }
    SceSleep(1u);
  }
}

//======================================================================
// r404_setTexRender
// FO: 0x003DE6F0 | RVA: 0x003DF2F0 | VA: 0x007DF2F0 | address: VERIFIED
// 1.1.0 FO: 0x003DF890 | RVA: 0x003E0490 | VA: 0x007E0490 | code: same
// called by: R404Init
//======================================================================
int r404_setTexRender()
{
  R404_WORK_mb *r404Work;
  cObjScr *ObjPtr;
  int result;

  if ( GetTexRenderMgr(&g_R404_work->TexRenderMgr_C) )
  {
    r404Work = g_R404_work;
    *(uint16_t *)&stru_87BFFC.num_0 = 1;
    byte_87C000 = 0xF7;
    byte_87C001 = g_R404_work->TexRenderMgr_C->m_Tex_no_28;
    g_R404_work->TexRenderMgr_C->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(r404Work->TexRenderMgr_C->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(0xC7);
  cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_87BFFC);
  cModelInfo::setBlendRatio(ObjPtr->pModelInfo_15C, 0xFFu);
  cModelInfo::setBlendType(ObjPtr->pModelInfo_15C, TEXANM_BLND_ALPHA);
  ObjPtr->pModelInfo_15C->color_8C.a = 0xF0;
  return result;
}

//======================================================================
// r404_slide_move
// FO: 0x003DE7F0 | RVA: 0x003DF3F0 | VA: 0x007DF3F0 | address: VERIFIED
// 1.1.0 FO: 0x003DF990 | RVA: 0x003E0590 | VA: 0x007E0590 | code: same
// address taken by: R404Init
//======================================================================
void r404_slide_move()
{
  cPlayer *player;
  void (__thiscall *setRightHand)(cPlayer *__hidden, uint32_t); // edx
  uint32_t *pRoom_40; // ecx
  uint32_t v3; // edx
  double v4; // st7
  double v5; // st6
  float MaxFrame; // [esp+4h] [ebp-1Ch]
  float v7; // [esp+8h] [ebp-18h]
  float v8; // [esp+Ch] [ebp-14h]
  float v9; // [esp+Ch] [ebp-14h]
  float v10; // [esp+Ch] [ebp-14h]
  Vec newPos; // [esp+10h] [ebp-10h] BYREF

  player = pPL;
  cPlayer::beginAction(pPL);
  pPL->atari_2B4.m_flag_1A &= ~0x100u;
  pPL->atari_2B4.m_flag_1A &= ~0x200u;
  cAtariInfo::setPriority(&pPL->atari_2B4, PRI_LV1);
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
  setRightHand = player->setRightHand;
  player->be_flag_4 &= ~0x10u;
  setRightHand(player, 1);
  cPlWep::setTrans(player->Wep_7D8, 0, 0);
  PlSetHand(1u, 0);
  if ( pG->curPlType_4FC8 == PlayerType_Ada )
  {
    newPos.x = 8271.7695;
    newPos.y = 7622.2998;
    newPos.z = -56912.93;
    cModel::setPos(pPL, &newPos);
    newPos.x = 0.0;
    newPos.y = -1.5707964;
    newPos.z = 0.0;
    cModel::setAng(pPL, &newPos);
    cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]), 0, 0, (MOTION_FLAGS_mb)0x201u, 0);
    pRoom_40 = pG->pRoom_40;
    v3 = pRoom_40[0x23];
  }
  else
  {
    newPos.x = 8349.8896;
    newPos.y = 7626.0498;
    newPos.z = -56921.73;
    cModel::setPos(pPL, &newPos);
    newPos.x = 0.0;
    newPos.y = -1.3962635;
    newPos.z = 0.0;
    cModel::setAng(pPL, &newPos);
    cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]), 0, 0, (MOTION_FLAGS_mb)0x201u, 0);
    pRoom_40 = pG->pRoom_40;
    v3 = pRoom_40[0x24];
  }
  cModel::motionSet(g_R404_work->SmdObjPtr_10, (uint16_t *)((char *)pRoom_40 + v3), 0, 0, (MOTION_FLAGS_mb)1u, 0);
  g_R404_work->SmdObjPtr_10->Motion_1D8.Seq_speed_C0 = 1.0;
  dword_87BFF0 = SndCall(6u, 0, 0, 0, 0, 0);
  v7 = 0.0;
  MaxFrame = (float)(int)MotionGetMaxFrame(&pPL->Motion_1D8);
  while ( MaxFrame > (double)v7 )
  {
    SceSleep(1u);
    v8 = (float)dword_81F2B0;
    v4 = v7;
    v5 = v8;
    v9 = v8 + pG->deltaTime_70;
    if ( v9 <= (double)v7 || (v10 = v5 - pG->deltaTime_70, v10 >= v4) )
    {
      v7 = v4 + pG->deltaTime_70;
    }
    else
    {
      SndStop(dword_87BFF0, 0);
      SndCall(6u, 1u, 0, 0, 0, 0);
      v7 = v7 + pG->deltaTime_70;
    }
  }
  PlSetHand(0, 0);
  player->setRightHand(player, 1);
  cPlWep::setTrans(player->Wep_7D8, 1, 0);
  cPlayer::endAction(player, 5u);
  cDmgInfo::clear(&pPL->m_DmgInfo_328);
  pPL->atari_2B4.m_flag_1A |= 0x100u;
  pPL->atari_2B4.m_flag_1A |= 0x200u;
  cAtariInfo::setPriority(&pPL->atari_2B4, PRI_NORMAL);
  player->be_flag_4 |= 0x10u;
}

//======================================================================
// R404Init
// FO: 0x003DEBE0 | RVA: 0x003DF7E0 | VA: 0x007DF7E0 | address: VERIFIED
// 1.1.0 FO: 0x003DFD80 | RVA: 0x003E0980 | VA: 0x007E0980 | code: same
// address taken by: prologSt4
//======================================================================
void R404Init()
{
  cObj *obj;
  uint32_t *pRoom;
  uint32_t v2;
  R404_WORK_mb *r404Work;
  int inited;
  uint32_t *pRoom2;
  uint32_t v6;
  MercSysInitWork pMInit;
  Vec ang;
  Vec pos;

  g_R404_work = (R404_WORK_mb *)mem_calloc(0x30u, 0, 0, 1, 0xDu);
  g_R404_work->field_4 = 0;
  SceExec(0x14u, r404_execEmSetCheck, 0, 0, SCE_PRIO_2, 0);
  r404_setTexRender();
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  obj = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22],
         &pos,
         &ang,
         0x10u,
         1);
  g_R404_work->SmdObjPtr_10 = obj;
  pRoom = pG->pRoom_40;
  if ( pG->curPlType_4FC8 == PlayerType_Ada )
    v2 = pRoom[0x23];
  else
    v2 = pRoom[0x24];
  cModel::motionSet(obj, (uint16_t *)((char *)pG->pRoom_40 + v2), 0, 0, (MOTION_FLAGS_mb)1u, 0);
  r404Work = g_R404_work;
  g_R404_work->SmdObjPtr_10->Motion_1D8.Seq_speed_C0 = 0.0;
  r404Work->SmdObjPtr_10->be_flag_4 |= 0x1000u;
  r404Work->SmdObjPtr_10->setNoSuspend(r404Work->SmdObjPtr_10, 0);
  SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r404_slide_move, 0, 1u);
  inited = r404_initEmSet();
  memset(&pMInit, 0, sizeof(pMInit));
  pMInit.Pos_0 = pPL->pos_94;
  pMInit.Ang_C = pPL->ang_A0;
  pMInit.CamNo = Cam00;
  pRoom2 = pG->pRoom_40;
  if ( inited == 2 )
    v6 = pRoom2[0x26];
  else
    v6 = pRoom2[0x25];
  pMInit.CamFcv = (uint32_t)pRoom2 + v6;
  pMInit.ClearScore = 0x7530;
  pMInit.MesNoStart00 = 1;
  pMInit.MesNoStart01 = 0xC;
  pMInit.MesNoStart02 = 0xD;
  pMInit.MesNoStart03 = 0xE;
  pMInit.MesNoEscape = 2;
  pMInit.MesNoNoPoint = 3;
  pMInit.MesNoEscapeOk = 4;
  pMInit.MesNoTimeUp = 5;
  pMInit.MesNoKluser = pSys->pad_type_B != 0 ? 0xF : 6;
  pMInit.MesNoGetAda = 7;
  pMInit.MesNoGetKlauser = 8;
  pMInit.MesNoGetHunk = 9;
  pMInit.MesNoGetWesker = 0xA;
  pMInit.MesNoGetSW500 = 0xB;
  MercSysInitRoom(&pMInit);
  SceSetItemEvent(0x19, 0xA5, 0xDu, 0xFFFFFFFF, r404_openBox, r404_openedBox, (void *)1, 0);
  SceSetItemEvent(0x1A, 0xA6, 0xEu, 0xFFFFFFFF, r404_openBox, r404_openedBox, (void *)2, 0);
  SceSetItemEvent(0x1B, 0x93, 0xFu, 0xFFFFFFFF, r404_openBox, r404_openedBox, (void *)3, 0);
}

//======================================================================
// dynInit_flt_87BFF4_plusPi_6FF900
// FO: 0x006FED00 | RVA: 0x006FF900 | VA: 0x00AFF900 | address: VERIFIED
// 1.1.0 FO: 0x00700050 | RVA: 0x00700C50 | VA: 0x00B00C50 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BFF4_plusPi_6FF900()
{
  flt_87BFF4 = flt_81F2B8 + 3.141592741012573;
}

