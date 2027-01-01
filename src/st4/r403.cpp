// st4/r403.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 33 | FO 0x003D5C50 .. 0x006FECE0

#include "bio4.h"

// ---- Globals used only by this file ----
int dword_81F234[] = { 0 }; // weak | EXE VA 0x00C1B9CC (1.1.0: 0x00C1F234) VERIFIED
int dword_81F238[] = { 1075188859 }; // weak | EXE VA 0x00C1B9D0 (1.1.0: 0x00C1F238) VERIFIED
float dword_81F23C[9] = { 0.0, 0.0, -0.89999998, 0.0, 0.0, 1.25, 0.0, 0.0, 0.0 }; // weak | EXE VA 0x00C1B9D4 (1.1.0: 0x00C1F23C) VERIFIED
int dword_81F260[] = { 1190562816 }; // weak | EXE VA 0x00C1B9F8 (1.1.0: 0x00C1F260) VERIFIED
int dword_81F264[] = { 1174530048 }; // weak | EXE VA 0x00C1B9FC (1.1.0: 0x00C1F264) VERIFIED
int dword_81F268[10] = // EXE VA 0x00C1BA00 (1.1.0: 0x00C1F268) VERIFIED
{
  1192732416,
  1195584256,
  1184919552,
  1183250944,
  1195993856,
  1177701376,
  -978366464,
  0,
  0,
  1086918619
}; // weak
float flt_81F290 = 1.5707964; // weak | EXE VA 0x00C1BA28 (1.1.0: 0x00C1F290) VERIFIED
R403_WORK_mb *g_R403_work; // EXE VA 0x00C78734 (1.1.0: 0x00C7BFB4) VERIFIED
uint32_t dword_87BFB8; // idb | EXE VA 0x00C78738 (1.1.0: 0x00C7BFB8) VERIFIED
float flt_87BFBC; // weak | EXE VA 0x00C7873C (1.1.0: 0x00C7BFBC) VERIFIED
TEXBLEND_TBL stru_87BFC4; // idb | EXE VA 0x00C78744 (1.1.0: 0x00C7BFC4) VERIFIED
char byte_87BFC8; // weak | EXE VA 0x00C78748 (1.1.0: 0x00C7BFC8) VERIFIED
char byte_87BFC9; // weak | EXE VA 0x00C78749 (1.1.0: 0x00C7BFC9) VERIFIED

//======================================================================
// r403_DuraluminCaseOpen
// FO: 0x003D5C50 | RVA: 0x003D6850 | VA: 0x007D6850 | address: VERIFIED
// 1.1.0 FO: 0x003D6DF0 | RVA: 0x003D79F0 | VA: 0x007D79F0 | code: same
// address taken by: R403Init
//======================================================================
void __cdecl r403_DuraluminCaseOpen(int smdId0)
{
  OpenBoxMain(OpenBoxPartsUpXM, 0, 0x5B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r403_DuraluminCaseOpened
// FO: 0x003D5C80 | RVA: 0x003D6880 | VA: 0x007D6880 | address: VERIFIED
// 1.1.0 FO: 0x003D6E20 | RVA: 0x003D7A20 | VA: 0x007D7A20 | code: same
// address taken by: R403Init
//======================================================================
void __cdecl r403_DuraluminCaseOpened(int smdId0)
{
  OpenBoxMain(OpenBoxPartsUpXM, 1, 0xFFFFFFFF, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r403_em_reset
// FO: 0x003D5CB0 | RVA: 0x003D68B0 | VA: 0x007D68B0 | address: VERIFIED
// 1.1.0 FO: 0x003D6E50 | RVA: 0x003D7A50 | VA: 0x007D7A50 | code: same
// called by: nobody found
//======================================================================
char __usercall r403_em_reset@<al>(uint32_t a1@<esi>, char a2)
{
  R403_WORK_mb *v3; // eax
  cEmWrap v4; // [esp+0h] [ebp-Ch] BYREF

  if ( a2 == 1 && g_R403_work->field_4 >= 0xA
    || (pG->Em_list_5410[a1].be_flag_0 & 2) != 0
    || (PlGetStatus() & 0x40000) != 0 )
  {
    return 0;
  }
  cEmWrap::cEmWrap(&v4);
  cEmWrap::setEm(&v4, a1, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setGoto(&v4, &pPL->pos_94, 0xF);
  v3 = g_R403_work;
  ++g_R403_work->field_C;
  ++v3->field_4;
  return 1;
}

//======================================================================
// r403_reset_40
// FO: 0x003D5D50 | RVA: 0x003D6950 | VA: 0x007D6950 | address: VERIFIED
// 1.1.0 FO: 0x003D6EF0 | RVA: 0x003D7AF0 | VA: 0x007D7AF0 | code: same
// called by: R403Main
//======================================================================
void __stdcall r403_reset_40()
{
  R403_WORK_mb *v0; // eax
  R403_WORK_mb *v1; // eax
  __int16 v2[6]; // [esp+Ch] [ebp-30h] BYREF
  char v3[12]; // [esp+18h] [ebp-24h] BYREF
  char v4[12]; // [esp+24h] [ebp-18h] BYREF
  char v5[12]; // [esp+30h] [ebp-Ch] BYREF

  v0 = g_R403_work;
  if ( g_R403_work->field_4 < 0xA )
  {
    if ( (pG->Em_list_5410[6].be_flag_0 & 2) == 0 )
    {
      if ( (PlGetStatus() & 0x40000) != 0 )
      {
        v0 = g_R403_work;
      }
      else
      {
        cEmWrap::cEmWrap((cEmWrap *)v5);
        cEmWrap::setEm((cEmWrap *)v5, 6u, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v5, &pPL->pos_94, 0xF);
        v0 = g_R403_work;
        ++g_R403_work->field_C;
        ++v0->field_4;
      }
    }
    if ( v0->field_4 < 0xA )
    {
      if ( (pG->Em_list_5410[7].be_flag_0 & 2) == 0 )
      {
        if ( (PlGetStatus() & 0x40000) != 0 )
        {
          v0 = g_R403_work;
        }
        else
        {
          cEmWrap::cEmWrap((cEmWrap *)v4);
          cEmWrap::setEm((cEmWrap *)v4, 7u, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xF);
          v0 = g_R403_work;
          ++g_R403_work->field_C;
          ++v0->field_4;
        }
      }
      if ( v0->field_4 < 0xA )
      {
        if ( (pG->Em_list_5410[8].be_flag_0 & 2) == 0 )
        {
          if ( (PlGetStatus() & 0x40000) != 0 )
          {
            v0 = g_R403_work;
          }
          else
          {
            cEmWrap::cEmWrap((cEmWrap *)v3);
            cEmWrap::setEm((cEmWrap *)v3, 8u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
            v0 = g_R403_work;
            ++g_R403_work->field_C;
            ++v0->field_4;
          }
        }
        if ( v0->field_4 < 0xA )
        {
          if ( (pG->Em_list_5410[9].be_flag_0 & 2) == 0 )
          {
            if ( (PlGetStatus() & 0x40000) != 0 )
            {
              v0 = g_R403_work;
            }
            else
            {
              cEmWrap::cEmWrap((cEmWrap *)v2);
              cEmWrap::setEm((cEmWrap *)v2, 9u, 0xFFFFFFFF, 1, 1, 1);
              cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
              v0 = g_R403_work;
              ++g_R403_work->field_C;
              ++v0->field_4;
            }
          }
          if ( v0->field_4 < 0xA && (pG->Em_list_5410[0xA].be_flag_0 & 2) == 0 && (PlGetStatus() & 0x40000) == 0 )
          {
            cEmWrap::cEmWrap((cEmWrap *)v2);
            cEmWrap::setEm((cEmWrap *)v2, 0xAu, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
            v1 = g_R403_work;
            ++g_R403_work->field_C;
            ++v1->field_4;
          }
        }
      }
    }
  }
}

//======================================================================
// r403_reset_41
// FO: 0x003D5FE0 | RVA: 0x003D6BE0 | VA: 0x007D6BE0 | address: VERIFIED
// 1.1.0 FO: 0x003D7180 | RVA: 0x003D7D80 | VA: 0x007D7D80 | code: same
// called by: R403Main
//======================================================================
void __stdcall r403_reset_41()
{
  R403_WORK_mb *v0; // eax
  R403_WORK_mb *v1; // eax
  __int16 v2[6]; // [esp+Ch] [ebp-30h] BYREF
  char v3[12]; // [esp+18h] [ebp-24h] BYREF
  char v4[12]; // [esp+24h] [ebp-18h] BYREF
  char v5[12]; // [esp+30h] [ebp-Ch] BYREF

  v0 = g_R403_work;
  if ( g_R403_work->field_4 < 0xA )
  {
    if ( (pG->Em_list_5410[0xC].be_flag_0 & 2) == 0 )
    {
      if ( (PlGetStatus() & 0x40000) != 0 )
      {
        v0 = g_R403_work;
      }
      else
      {
        cEmWrap::cEmWrap((cEmWrap *)v5);
        cEmWrap::setEm((cEmWrap *)v5, 0xCu, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v5, &pPL->pos_94, 0xF);
        v0 = g_R403_work;
        ++g_R403_work->field_C;
        ++v0->field_4;
      }
    }
    if ( v0->field_4 < 0xA )
    {
      if ( (pG->Em_list_5410[0xD].be_flag_0 & 2) == 0 )
      {
        if ( (PlGetStatus() & 0x40000) != 0 )
        {
          v0 = g_R403_work;
        }
        else
        {
          cEmWrap::cEmWrap((cEmWrap *)v4);
          cEmWrap::setEm((cEmWrap *)v4, 0xDu, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xF);
          v0 = g_R403_work;
          ++g_R403_work->field_C;
          ++v0->field_4;
        }
      }
      if ( v0->field_4 < 0xA )
      {
        if ( (pG->Em_list_5410[0xE].be_flag_0 & 2) == 0 )
        {
          if ( (PlGetStatus() & 0x40000) != 0 )
          {
            v0 = g_R403_work;
          }
          else
          {
            cEmWrap::cEmWrap((cEmWrap *)v3);
            cEmWrap::setEm((cEmWrap *)v3, 0xEu, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
            v0 = g_R403_work;
            ++g_R403_work->field_C;
            ++v0->field_4;
          }
        }
        if ( v0->field_4 < 0xA )
        {
          if ( (pG->Em_list_5410[0xF].be_flag_0 & 2) == 0 )
          {
            if ( (PlGetStatus() & 0x40000) != 0 )
            {
              v0 = g_R403_work;
            }
            else
            {
              cEmWrap::cEmWrap((cEmWrap *)v2);
              cEmWrap::setEm((cEmWrap *)v2, 0xFu, 0xFFFFFFFF, 1, 1, 1);
              cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
              v0 = g_R403_work;
              ++g_R403_work->field_C;
              ++v0->field_4;
            }
          }
          if ( v0->field_4 < 0xA && (pG->Em_list_5410[0x10].be_flag_0 & 2) == 0 && (PlGetStatus() & 0x40000) == 0 )
          {
            cEmWrap::cEmWrap((cEmWrap *)v2);
            cEmWrap::setEm((cEmWrap *)v2, 0x10u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
            v1 = g_R403_work;
            ++g_R403_work->field_C;
            ++v1->field_4;
          }
        }
      }
    }
  }
}

//======================================================================
// r403_reset_42
// FO: 0x003D6270 | RVA: 0x003D6E70 | VA: 0x007D6E70 | address: VERIFIED
// 1.1.0 FO: 0x003D7410 | RVA: 0x003D8010 | VA: 0x007D8010 | code: same
// called by: R403Main
//======================================================================
void __stdcall r403_reset_42()
{
  R403_WORK_mb *v0; // eax
  R403_WORK_mb *v1; // eax
  __int16 v2[6]; // [esp+Ch] [ebp-30h] BYREF
  char v3[12]; // [esp+18h] [ebp-24h] BYREF
  char v4[12]; // [esp+24h] [ebp-18h] BYREF
  char v5[12]; // [esp+30h] [ebp-Ch] BYREF

  v0 = g_R403_work;
  if ( g_R403_work->field_4 < 0xA )
  {
    if ( (pG->Em_list_5410[0x12].be_flag_0 & 2) == 0 )
    {
      if ( (PlGetStatus() & 0x40000) != 0 )
      {
        v0 = g_R403_work;
      }
      else
      {
        cEmWrap::cEmWrap((cEmWrap *)v5);
        cEmWrap::setEm((cEmWrap *)v5, 0x12u, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v5, &pPL->pos_94, 0xF);
        v0 = g_R403_work;
        ++g_R403_work->field_C;
        ++v0->field_4;
      }
    }
    if ( v0->field_4 < 0xA )
    {
      if ( (pG->Em_list_5410[0x13].be_flag_0 & 2) == 0 )
      {
        if ( (PlGetStatus() & 0x40000) != 0 )
        {
          v0 = g_R403_work;
        }
        else
        {
          cEmWrap::cEmWrap((cEmWrap *)v4);
          cEmWrap::setEm((cEmWrap *)v4, 0x13u, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xF);
          v0 = g_R403_work;
          ++g_R403_work->field_C;
          ++v0->field_4;
        }
      }
      if ( v0->field_4 < 0xA )
      {
        if ( (pG->Em_list_5410[0x14].be_flag_0 & 2) == 0 )
        {
          if ( (PlGetStatus() & 0x40000) != 0 )
          {
            v0 = g_R403_work;
          }
          else
          {
            cEmWrap::cEmWrap((cEmWrap *)v3);
            cEmWrap::setEm((cEmWrap *)v3, 0x14u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
            v0 = g_R403_work;
            ++g_R403_work->field_C;
            ++v0->field_4;
          }
        }
        if ( v0->field_4 < 0xA )
        {
          if ( (pG->Em_list_5410[0x15].be_flag_0 & 2) == 0 )
          {
            if ( (PlGetStatus() & 0x40000) != 0 )
            {
              v0 = g_R403_work;
            }
            else
            {
              cEmWrap::cEmWrap((cEmWrap *)v2);
              cEmWrap::setEm((cEmWrap *)v2, 0x15u, 0xFFFFFFFF, 1, 1, 1);
              cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
              v0 = g_R403_work;
              ++g_R403_work->field_C;
              ++v0->field_4;
            }
          }
          if ( v0->field_4 < 0xA && (pG->Em_list_5410[0x16].be_flag_0 & 2) == 0 && (PlGetStatus() & 0x40000) == 0 )
          {
            cEmWrap::cEmWrap((cEmWrap *)v2);
            cEmWrap::setEm((cEmWrap *)v2, 0x16u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
            v1 = g_R403_work;
            ++g_R403_work->field_C;
            ++v1->field_4;
          }
        }
      }
    }
  }
}

//======================================================================
// r403_reset_43
// FO: 0x003D6500 | RVA: 0x003D7100 | VA: 0x007D7100 | address: VERIFIED
// 1.1.0 FO: 0x003D76A0 | RVA: 0x003D82A0 | VA: 0x007D82A0 | code: same
// called by: R403Main
//======================================================================
void __stdcall r403_reset_43()
{
  R403_WORK_mb *v0; // eax
  R403_WORK_mb *v1; // eax
  __int16 v2[6]; // [esp+Ch] [ebp-30h] BYREF
  char v3[12]; // [esp+18h] [ebp-24h] BYREF
  char v4[12]; // [esp+24h] [ebp-18h] BYREF
  char v5[12]; // [esp+30h] [ebp-Ch] BYREF

  v0 = g_R403_work;
  if ( g_R403_work->field_4 < 0xA )
  {
    if ( (pG->Em_list_5410[0x18].be_flag_0 & 2) == 0 )
    {
      if ( (PlGetStatus() & 0x40000) != 0 )
      {
        v0 = g_R403_work;
      }
      else
      {
        cEmWrap::cEmWrap((cEmWrap *)v5);
        cEmWrap::setEm((cEmWrap *)v5, 0x18u, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v5, &pPL->pos_94, 0xF);
        v0 = g_R403_work;
        ++g_R403_work->field_C;
        ++v0->field_4;
      }
    }
    if ( v0->field_4 < 0xA )
    {
      if ( (pG->Em_list_5410[0x19].be_flag_0 & 2) == 0 )
      {
        if ( (PlGetStatus() & 0x40000) != 0 )
        {
          v0 = g_R403_work;
        }
        else
        {
          cEmWrap::cEmWrap((cEmWrap *)v4);
          cEmWrap::setEm((cEmWrap *)v4, 0x19u, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xF);
          v0 = g_R403_work;
          ++g_R403_work->field_C;
          ++v0->field_4;
        }
      }
      if ( v0->field_4 < 0xA )
      {
        if ( (pG->Em_list_5410[0x1A].be_flag_0 & 2) == 0 )
        {
          if ( (PlGetStatus() & 0x40000) != 0 )
          {
            v0 = g_R403_work;
          }
          else
          {
            cEmWrap::cEmWrap((cEmWrap *)v3);
            cEmWrap::setEm((cEmWrap *)v3, 0x1Au, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
            v0 = g_R403_work;
            ++g_R403_work->field_C;
            ++v0->field_4;
          }
        }
        if ( v0->field_4 < 0xA )
        {
          if ( (pG->Em_list_5410[0x1B].be_flag_0 & 2) == 0 )
          {
            if ( (PlGetStatus() & 0x40000) != 0 )
            {
              v0 = g_R403_work;
            }
            else
            {
              cEmWrap::cEmWrap((cEmWrap *)v2);
              cEmWrap::setEm((cEmWrap *)v2, 0x1Bu, 0xFFFFFFFF, 1, 1, 1);
              cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
              v0 = g_R403_work;
              ++g_R403_work->field_C;
              ++v0->field_4;
            }
          }
          if ( v0->field_4 < 0xA && (pG->Em_list_5410[0x1C].be_flag_0 & 2) == 0 && (PlGetStatus() & 0x40000) == 0 )
          {
            cEmWrap::cEmWrap((cEmWrap *)v2);
            cEmWrap::setEm((cEmWrap *)v2, 0x1Cu, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
            v1 = g_R403_work;
            ++g_R403_work->field_C;
            ++v1->field_4;
          }
        }
      }
    }
  }
}

//======================================================================
// r403_reset_44
// FO: 0x003D6790 | RVA: 0x003D7390 | VA: 0x007D7390 | address: VERIFIED
// 1.1.0 FO: 0x003D7930 | RVA: 0x003D8530 | VA: 0x007D8530 | code: same
// called by: R403Main
//======================================================================
void __stdcall r403_reset_44()
{
  R403_WORK_mb *v0; // eax
  R403_WORK_mb *v1; // eax
  __int16 v2[6]; // [esp+Ch] [ebp-30h] BYREF
  char v3[12]; // [esp+18h] [ebp-24h] BYREF
  char v4[12]; // [esp+24h] [ebp-18h] BYREF
  char v5[12]; // [esp+30h] [ebp-Ch] BYREF

  v0 = g_R403_work;
  if ( g_R403_work->field_4 < 0xA )
  {
    if ( (pG->Em_list_5410[0x1E].be_flag_0 & 2) == 0 )
    {
      if ( (PlGetStatus() & 0x40000) != 0 )
      {
        v0 = g_R403_work;
      }
      else
      {
        cEmWrap::cEmWrap((cEmWrap *)v5);
        cEmWrap::setEm((cEmWrap *)v5, 0x1Eu, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v5, &pPL->pos_94, 0xF);
        v0 = g_R403_work;
        ++g_R403_work->field_C;
        ++v0->field_4;
      }
    }
    if ( v0->field_4 < 0xA )
    {
      if ( (pG->Em_list_5410[0x1F].be_flag_0 & 2) == 0 )
      {
        if ( (PlGetStatus() & 0x40000) != 0 )
        {
          v0 = g_R403_work;
        }
        else
        {
          cEmWrap::cEmWrap((cEmWrap *)v4);
          cEmWrap::setEm((cEmWrap *)v4, 0x1Fu, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xF);
          v0 = g_R403_work;
          ++g_R403_work->field_C;
          ++v0->field_4;
        }
      }
      if ( v0->field_4 < 0xA )
      {
        if ( (pG->Em_list_5410[0x20].be_flag_0 & 2) == 0 )
        {
          if ( (PlGetStatus() & 0x40000) != 0 )
          {
            v0 = g_R403_work;
          }
          else
          {
            cEmWrap::cEmWrap((cEmWrap *)v3);
            cEmWrap::setEm((cEmWrap *)v3, 0x20u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
            v0 = g_R403_work;
            ++g_R403_work->field_C;
            ++v0->field_4;
          }
        }
        if ( v0->field_4 < 0xA )
        {
          if ( (pG->Em_list_5410[0x21].be_flag_0 & 2) == 0 )
          {
            if ( (PlGetStatus() & 0x40000) != 0 )
            {
              v0 = g_R403_work;
            }
            else
            {
              cEmWrap::cEmWrap((cEmWrap *)v2);
              cEmWrap::setEm((cEmWrap *)v2, 0x21u, 0xFFFFFFFF, 1, 1, 1);
              cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
              v0 = g_R403_work;
              ++g_R403_work->field_C;
              ++v0->field_4;
            }
          }
          if ( v0->field_4 < 0xA && (pG->Em_list_5410[0x22].be_flag_0 & 2) == 0 && (PlGetStatus() & 0x40000) == 0 )
          {
            cEmWrap::cEmWrap((cEmWrap *)v2);
            cEmWrap::setEm((cEmWrap *)v2, 0x22u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
            v1 = g_R403_work;
            ++g_R403_work->field_C;
            ++v1->field_4;
          }
        }
      }
    }
  }
}

//======================================================================
// r403_reset_45
// FO: 0x003D6A20 | RVA: 0x003D7620 | VA: 0x007D7620 | address: VERIFIED
// 1.1.0 FO: 0x003D7BC0 | RVA: 0x003D87C0 | VA: 0x007D87C0 | code: same
// called by: R403Main
//======================================================================
void __stdcall r403_reset_45()
{
  R403_WORK_mb *v0; // eax
  R403_WORK_mb *v1; // eax
  __int16 v2[6]; // [esp+Ch] [ebp-30h] BYREF
  char v3[12]; // [esp+18h] [ebp-24h] BYREF
  char v4[12]; // [esp+24h] [ebp-18h] BYREF
  char v5[12]; // [esp+30h] [ebp-Ch] BYREF

  v0 = g_R403_work;
  if ( g_R403_work->field_4 < 0xA )
  {
    if ( (pG->Em_list_5410[0x24].be_flag_0 & 2) == 0 )
    {
      if ( (PlGetStatus() & 0x40000) != 0 )
      {
        v0 = g_R403_work;
      }
      else
      {
        cEmWrap::cEmWrap((cEmWrap *)v5);
        cEmWrap::setEm((cEmWrap *)v5, 0x24u, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v5, &pPL->pos_94, 0xF);
        v0 = g_R403_work;
        ++g_R403_work->field_C;
        ++v0->field_4;
      }
    }
    if ( v0->field_4 < 0xA )
    {
      if ( (pG->Em_list_5410[0x25].be_flag_0 & 2) == 0 )
      {
        if ( (PlGetStatus() & 0x40000) != 0 )
        {
          v0 = g_R403_work;
        }
        else
        {
          cEmWrap::cEmWrap((cEmWrap *)v4);
          cEmWrap::setEm((cEmWrap *)v4, 0x25u, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xF);
          v0 = g_R403_work;
          ++g_R403_work->field_C;
          ++v0->field_4;
        }
      }
      if ( v0->field_4 < 0xA )
      {
        if ( (pG->Em_list_5410[0x26].be_flag_0 & 2) == 0 )
        {
          if ( (PlGetStatus() & 0x40000) != 0 )
          {
            v0 = g_R403_work;
          }
          else
          {
            cEmWrap::cEmWrap((cEmWrap *)v3);
            cEmWrap::setEm((cEmWrap *)v3, 0x26u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
            v0 = g_R403_work;
            ++g_R403_work->field_C;
            ++v0->field_4;
          }
        }
        if ( v0->field_4 < 0xA )
        {
          if ( (pG->Em_list_5410[0x27].be_flag_0 & 2) == 0 )
          {
            if ( (PlGetStatus() & 0x40000) != 0 )
            {
              v0 = g_R403_work;
            }
            else
            {
              cEmWrap::cEmWrap((cEmWrap *)v2);
              cEmWrap::setEm((cEmWrap *)v2, 0x27u, 0xFFFFFFFF, 1, 1, 1);
              cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
              v0 = g_R403_work;
              ++g_R403_work->field_C;
              ++v0->field_4;
            }
          }
          if ( v0->field_4 < 0xA && (pG->Em_list_5410[0x28].be_flag_0 & 2) == 0 && (PlGetStatus() & 0x40000) == 0 )
          {
            cEmWrap::cEmWrap((cEmWrap *)v2);
            cEmWrap::setEm((cEmWrap *)v2, 0x28u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
            v1 = g_R403_work;
            ++g_R403_work->field_C;
            ++v1->field_4;
          }
        }
      }
    }
  }
}

//======================================================================
// r403_reset_46
// FO: 0x003D6CB0 | RVA: 0x003D78B0 | VA: 0x007D78B0 | address: VERIFIED
// 1.1.0 FO: 0x003D7E50 | RVA: 0x003D8A50 | VA: 0x007D8A50 | code: same
// called by: R403Main
//======================================================================
void __stdcall r403_reset_46()
{
  R403_WORK_mb *v0; // eax
  R403_WORK_mb *v1; // eax
  __int16 v2[6]; // [esp+Ch] [ebp-30h] BYREF
  char v3[12]; // [esp+18h] [ebp-24h] BYREF
  char v4[12]; // [esp+24h] [ebp-18h] BYREF
  char v5[12]; // [esp+30h] [ebp-Ch] BYREF

  v0 = g_R403_work;
  if ( g_R403_work->field_4 < 0xA )
  {
    if ( (pG->Em_list_5410[0x2A].be_flag_0 & 2) == 0 )
    {
      if ( (PlGetStatus() & 0x40000) != 0 )
      {
        v0 = g_R403_work;
      }
      else
      {
        cEmWrap::cEmWrap((cEmWrap *)v5);
        cEmWrap::setEm((cEmWrap *)v5, 0x2Au, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v5, &pPL->pos_94, 0xF);
        v0 = g_R403_work;
        ++g_R403_work->field_C;
        ++v0->field_4;
      }
    }
    if ( v0->field_4 < 0xA )
    {
      if ( (pG->Em_list_5410[0x2B].be_flag_0 & 2) == 0 )
      {
        if ( (PlGetStatus() & 0x40000) != 0 )
        {
          v0 = g_R403_work;
        }
        else
        {
          cEmWrap::cEmWrap((cEmWrap *)v4);
          cEmWrap::setEm((cEmWrap *)v4, 0x2Bu, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xF);
          v0 = g_R403_work;
          ++g_R403_work->field_C;
          ++v0->field_4;
        }
      }
      if ( v0->field_4 < 0xA )
      {
        if ( (pG->Em_list_5410[0x2C].be_flag_0 & 2) == 0 )
        {
          if ( (PlGetStatus() & 0x40000) != 0 )
          {
            v0 = g_R403_work;
          }
          else
          {
            cEmWrap::cEmWrap((cEmWrap *)v3);
            cEmWrap::setEm((cEmWrap *)v3, 0x2Cu, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
            v0 = g_R403_work;
            ++g_R403_work->field_C;
            ++v0->field_4;
          }
        }
        if ( v0->field_4 < 0xA )
        {
          if ( (pG->Em_list_5410[0x2D].be_flag_0 & 2) == 0 )
          {
            if ( (PlGetStatus() & 0x40000) != 0 )
            {
              v0 = g_R403_work;
            }
            else
            {
              cEmWrap::cEmWrap((cEmWrap *)v2);
              cEmWrap::setEm((cEmWrap *)v2, 0x2Du, 0xFFFFFFFF, 1, 1, 1);
              cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
              v0 = g_R403_work;
              ++g_R403_work->field_C;
              ++v0->field_4;
            }
          }
          if ( v0->field_4 < 0xA && (pG->Em_list_5410[0x2E].be_flag_0 & 2) == 0 && (PlGetStatus() & 0x40000) == 0 )
          {
            cEmWrap::cEmWrap((cEmWrap *)v2);
            cEmWrap::setEm((cEmWrap *)v2, 0x2Eu, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
            v1 = g_R403_work;
            ++g_R403_work->field_C;
            ++v1->field_4;
          }
        }
      }
    }
  }
}

//======================================================================
// r403_reset_47
// FO: 0x003D6F40 | RVA: 0x003D7B40 | VA: 0x007D7B40 | address: VERIFIED
// 1.1.0 FO: 0x003D80E0 | RVA: 0x003D8CE0 | VA: 0x007D8CE0 | code: same
// called by: R403Main
//======================================================================
void __stdcall r403_reset_47()
{
  R403_WORK_mb *v0; // eax
  R403_WORK_mb *v1; // eax
  __int16 v2[6]; // [esp+4h] [ebp-18h] BYREF
  char v3[12]; // [esp+10h] [ebp-Ch] BYREF

  v0 = g_R403_work;
  if ( g_R403_work->field_4 < 0xA )
  {
    if ( (pG->Em_list_5410[0x30].be_flag_0 & 2) == 0 )
    {
      if ( (PlGetStatus() & 0x40000) != 0 )
      {
        v0 = g_R403_work;
      }
      else
      {
        cEmWrap::cEmWrap((cEmWrap *)v3);
        cEmWrap::setEm((cEmWrap *)v3, 0x30u, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
        v0 = g_R403_work;
        ++g_R403_work->field_C;
        ++v0->field_4;
      }
    }
    if ( v0->field_4 < 0xA )
    {
      if ( (pG->Em_list_5410[0x31].be_flag_0 & 2) == 0 )
      {
        if ( (PlGetStatus() & 0x40000) != 0 )
        {
          v0 = g_R403_work;
        }
        else
        {
          cEmWrap::cEmWrap((cEmWrap *)v2);
          cEmWrap::setEm((cEmWrap *)v2, 0x31u, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
          v0 = g_R403_work;
          ++g_R403_work->field_C;
          ++v0->field_4;
        }
      }
      if ( v0->field_4 < 0xA && (pG->Em_list_5410[0x32].be_flag_0 & 2) == 0 && (PlGetStatus() & 0x40000) == 0 )
      {
        cEmWrap::cEmWrap((cEmWrap *)v2);
        cEmWrap::setEm((cEmWrap *)v2, 0x32u, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
        v1 = g_R403_work;
        ++g_R403_work->field_C;
        ++v1->field_4;
      }
    }
  }
}

//======================================================================
// r403_reset_48
// FO: 0x003D70D0 | RVA: 0x003D7CD0 | VA: 0x007D7CD0 | address: VERIFIED
// 1.1.0 FO: 0x003D8270 | RVA: 0x003D8E70 | VA: 0x007D8E70 | code: same
// called by: R403Main
//======================================================================
void __stdcall r403_reset_48()
{
  R403_WORK_mb *v0; // eax
  R403_WORK_mb *v1; // eax
  __int16 v2[6]; // [esp+Ch] [ebp-30h] BYREF
  char v3[12]; // [esp+18h] [ebp-24h] BYREF
  char v4[12]; // [esp+24h] [ebp-18h] BYREF
  char v5[12]; // [esp+30h] [ebp-Ch] BYREF

  v0 = g_R403_work;
  if ( g_R403_work->field_4 < 0xA )
  {
    if ( (pG->Em_list_5410[0x34].be_flag_0 & 2) == 0 )
    {
      if ( (PlGetStatus() & 0x40000) != 0 )
      {
        v0 = g_R403_work;
      }
      else
      {
        cEmWrap::cEmWrap((cEmWrap *)v5);
        cEmWrap::setEm((cEmWrap *)v5, 0x34u, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v5, &pPL->pos_94, 0xF);
        v0 = g_R403_work;
        ++g_R403_work->field_C;
        ++v0->field_4;
      }
    }
    if ( v0->field_4 < 0xA )
    {
      if ( (pG->Em_list_5410[0x35].be_flag_0 & 2) == 0 )
      {
        if ( (PlGetStatus() & 0x40000) != 0 )
        {
          v0 = g_R403_work;
        }
        else
        {
          cEmWrap::cEmWrap((cEmWrap *)v4);
          cEmWrap::setEm((cEmWrap *)v4, 0x35u, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xF);
          v0 = g_R403_work;
          ++g_R403_work->field_C;
          ++v0->field_4;
        }
      }
      if ( v0->field_4 < 0xA )
      {
        if ( (pG->Em_list_5410[0x36].be_flag_0 & 2) == 0 )
        {
          if ( (PlGetStatus() & 0x40000) != 0 )
          {
            v0 = g_R403_work;
          }
          else
          {
            cEmWrap::cEmWrap((cEmWrap *)v3);
            cEmWrap::setEm((cEmWrap *)v3, 0x36u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
            v0 = g_R403_work;
            ++g_R403_work->field_C;
            ++v0->field_4;
          }
        }
        if ( v0->field_4 < 0xA )
        {
          if ( (pG->Em_list_5410[0x37].be_flag_0 & 2) == 0 )
          {
            if ( (PlGetStatus() & 0x40000) != 0 )
            {
              v0 = g_R403_work;
            }
            else
            {
              cEmWrap::cEmWrap((cEmWrap *)v2);
              cEmWrap::setEm((cEmWrap *)v2, 0x37u, 0xFFFFFFFF, 1, 1, 1);
              cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
              v0 = g_R403_work;
              ++g_R403_work->field_C;
              ++v0->field_4;
            }
          }
          if ( v0->field_4 < 0xA && (pG->Em_list_5410[0x38].be_flag_0 & 2) == 0 && (PlGetStatus() & 0x40000) == 0 )
          {
            cEmWrap::cEmWrap((cEmWrap *)v2);
            cEmWrap::setEm((cEmWrap *)v2, 0x38u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
            v1 = g_R403_work;
            ++g_R403_work->field_C;
            ++v1->field_4;
          }
        }
      }
    }
  }
}

//======================================================================
// r403_reset_49
// FO: 0x003D7360 | RVA: 0x003D7F60 | VA: 0x007D7F60 | address: VERIFIED
// 1.1.0 FO: 0x003D8500 | RVA: 0x003D9100 | VA: 0x007D9100 | code: same
// called by: R403Main
//======================================================================
void __stdcall r403_reset_49()
{
  R403_WORK_mb *v0; // eax
  R403_WORK_mb *v1; // eax
  __int16 v2[6]; // [esp+Ch] [ebp-30h] BYREF
  char v3[12]; // [esp+18h] [ebp-24h] BYREF
  char v4[12]; // [esp+24h] [ebp-18h] BYREF
  char v5[12]; // [esp+30h] [ebp-Ch] BYREF

  v0 = g_R403_work;
  if ( g_R403_work->field_4 < 0xA )
  {
    if ( (pG->Em_list_5410[0x3A].be_flag_0 & 2) == 0 )
    {
      if ( (PlGetStatus() & 0x40000) != 0 )
      {
        v0 = g_R403_work;
      }
      else
      {
        cEmWrap::cEmWrap((cEmWrap *)v5);
        cEmWrap::setEm((cEmWrap *)v5, 0x3Au, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v5, &pPL->pos_94, 0xF);
        v0 = g_R403_work;
        ++g_R403_work->field_C;
        ++v0->field_4;
      }
    }
    if ( v0->field_4 < 0xA )
    {
      if ( (pG->Em_list_5410[0x3B].be_flag_0 & 2) == 0 )
      {
        if ( (PlGetStatus() & 0x40000) != 0 )
        {
          v0 = g_R403_work;
        }
        else
        {
          cEmWrap::cEmWrap((cEmWrap *)v4);
          cEmWrap::setEm((cEmWrap *)v4, 0x3Bu, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xF);
          v0 = g_R403_work;
          ++g_R403_work->field_C;
          ++v0->field_4;
        }
      }
      if ( v0->field_4 < 0xA )
      {
        if ( (pG->Em_list_5410[0x3C].be_flag_0 & 2) == 0 )
        {
          if ( (PlGetStatus() & 0x40000) != 0 )
          {
            v0 = g_R403_work;
          }
          else
          {
            cEmWrap::cEmWrap((cEmWrap *)v3);
            cEmWrap::setEm((cEmWrap *)v3, 0x3Cu, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
            v0 = g_R403_work;
            ++g_R403_work->field_C;
            ++v0->field_4;
          }
        }
        if ( v0->field_4 < 0xA )
        {
          if ( (pG->Em_list_5410[0x3D].be_flag_0 & 2) == 0 )
          {
            if ( (PlGetStatus() & 0x40000) != 0 )
            {
              v0 = g_R403_work;
            }
            else
            {
              cEmWrap::cEmWrap((cEmWrap *)v2);
              cEmWrap::setEm((cEmWrap *)v2, 0x3Du, 0xFFFFFFFF, 1, 1, 1);
              cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
              v0 = g_R403_work;
              ++g_R403_work->field_C;
              ++v0->field_4;
            }
          }
          if ( v0->field_4 < 0xA && (pG->Em_list_5410[0x3E].be_flag_0 & 2) == 0 && (PlGetStatus() & 0x40000) == 0 )
          {
            cEmWrap::cEmWrap((cEmWrap *)v2);
            cEmWrap::setEm((cEmWrap *)v2, 0x3Eu, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
            v1 = g_R403_work;
            ++g_R403_work->field_C;
            ++v1->field_4;
          }
        }
      }
    }
  }
}

//======================================================================
// r403_reset_4a
// FO: 0x003D75F0 | RVA: 0x003D81F0 | VA: 0x007D81F0 | address: VERIFIED
// 1.1.0 FO: 0x003D8790 | RVA: 0x003D9390 | VA: 0x007D9390 | code: same
// called by: R403Main
//======================================================================
void __stdcall r403_reset_4a()
{
  R403_WORK_mb *v0; // eax
  R403_WORK_mb *v1; // eax
  __int16 v2[6]; // [esp+Ch] [ebp-24h] BYREF
  char v3[12]; // [esp+18h] [ebp-18h] BYREF
  char v4[12]; // [esp+24h] [ebp-Ch] BYREF

  v0 = g_R403_work;
  if ( g_R403_work->field_4 < 0xA )
  {
    if ( (pG->Em_list_5410[0x40].be_flag_0 & 2) == 0 )
    {
      if ( (PlGetStatus() & 0x40000) != 0 )
      {
        v0 = g_R403_work;
      }
      else
      {
        cEmWrap::cEmWrap((cEmWrap *)v4);
        cEmWrap::setEm((cEmWrap *)v4, 0x40u, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xF);
        v0 = g_R403_work;
        ++g_R403_work->field_C;
        ++v0->field_4;
      }
    }
    if ( v0->field_4 < 0xA )
    {
      if ( (pG->Em_list_5410[0x40].be_flag_0 & 2) == 0 )
      {
        if ( (PlGetStatus() & 0x40000) != 0 )
        {
          v0 = g_R403_work;
        }
        else
        {
          cEmWrap::cEmWrap((cEmWrap *)v3);
          cEmWrap::setEm((cEmWrap *)v3, 0x40u, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
          v0 = g_R403_work;
          ++g_R403_work->field_C;
          ++v0->field_4;
        }
      }
      if ( v0->field_4 < 0xA )
      {
        if ( (pG->Em_list_5410[0x42].be_flag_0 & 2) == 0 )
        {
          if ( (PlGetStatus() & 0x40000) != 0 )
          {
            v0 = g_R403_work;
          }
          else
          {
            cEmWrap::cEmWrap((cEmWrap *)v2);
            cEmWrap::setEm((cEmWrap *)v2, 0x42u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
            v0 = g_R403_work;
            ++g_R403_work->field_C;
            ++v0->field_4;
          }
        }
        if ( v0->field_4 < 0xA && (pG->Em_list_5410[0x43].be_flag_0 & 2) == 0 && (PlGetStatus() & 0x40000) == 0 )
        {
          cEmWrap::cEmWrap((cEmWrap *)v2);
          cEmWrap::setEm((cEmWrap *)v2, 0x43u, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
          v1 = g_R403_work;
          ++g_R403_work->field_C;
          ++v1->field_4;
        }
      }
    }
  }
}

//======================================================================
// r403_reset_4b
// FO: 0x003D7800 | RVA: 0x003D8400 | VA: 0x007D8400 | address: VERIFIED
// 1.1.0 FO: 0x003D89A0 | RVA: 0x003D95A0 | VA: 0x007D95A0 | code: same
// called by: R403Main
//======================================================================
void __stdcall r403_reset_4b()
{
  R403_WORK_mb *v0; // eax
  R403_WORK_mb *v1; // eax
  __int16 v2[6]; // [esp+Ch] [ebp-30h] BYREF
  char v3[12]; // [esp+18h] [ebp-24h] BYREF
  char v4[12]; // [esp+24h] [ebp-18h] BYREF
  char v5[12]; // [esp+30h] [ebp-Ch] BYREF

  v0 = g_R403_work;
  if ( g_R403_work->field_4 < 0xA )
  {
    if ( (pG->Em_list_5410[0x46].be_flag_0 & 2) == 0 )
    {
      if ( (PlGetStatus() & 0x40000) != 0 )
      {
        v0 = g_R403_work;
      }
      else
      {
        cEmWrap::cEmWrap((cEmWrap *)v5);
        cEmWrap::setEm((cEmWrap *)v5, 0x46u, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v5, &pPL->pos_94, 0xF);
        v0 = g_R403_work;
        ++g_R403_work->field_C;
        ++v0->field_4;
      }
    }
    if ( v0->field_4 < 0xA )
    {
      if ( (pG->Em_list_5410[0x47].be_flag_0 & 2) == 0 )
      {
        if ( (PlGetStatus() & 0x40000) != 0 )
        {
          v0 = g_R403_work;
        }
        else
        {
          cEmWrap::cEmWrap((cEmWrap *)v4);
          cEmWrap::setEm((cEmWrap *)v4, 0x47u, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xF);
          v0 = g_R403_work;
          ++g_R403_work->field_C;
          ++v0->field_4;
        }
      }
      if ( v0->field_4 < 0xA )
      {
        if ( (pG->Em_list_5410[0x48].be_flag_0 & 2) == 0 )
        {
          if ( (PlGetStatus() & 0x40000) != 0 )
          {
            v0 = g_R403_work;
          }
          else
          {
            cEmWrap::cEmWrap((cEmWrap *)v3);
            cEmWrap::setEm((cEmWrap *)v3, 0x48u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
            v0 = g_R403_work;
            ++g_R403_work->field_C;
            ++v0->field_4;
          }
        }
        if ( v0->field_4 < 0xA )
        {
          if ( (pG->Em_list_5410[0x49].be_flag_0 & 2) == 0 )
          {
            if ( (PlGetStatus() & 0x40000) != 0 )
            {
              v0 = g_R403_work;
            }
            else
            {
              cEmWrap::cEmWrap((cEmWrap *)v2);
              cEmWrap::setEm((cEmWrap *)v2, 0x49u, 0xFFFFFFFF, 1, 1, 1);
              cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
              v0 = g_R403_work;
              ++g_R403_work->field_C;
              ++v0->field_4;
            }
          }
          if ( v0->field_4 < 0xA && (pG->Em_list_5410[0x4A].be_flag_0 & 2) == 0 && (PlGetStatus() & 0x40000) == 0 )
          {
            cEmWrap::cEmWrap((cEmWrap *)v2);
            cEmWrap::setEm((cEmWrap *)v2, 0x4Au, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
            v1 = g_R403_work;
            ++g_R403_work->field_C;
            ++v1->field_4;
          }
        }
      }
    }
  }
}

//======================================================================
// r403_reset_4c
// FO: 0x003D7A90 | RVA: 0x003D8690 | VA: 0x007D8690 | address: VERIFIED
// 1.1.0 FO: 0x003D8C30 | RVA: 0x003D9830 | VA: 0x007D9830 | code: same
// called by: R403Main
//======================================================================
void __stdcall r403_reset_4c()
{
  R403_WORK_mb *v0; // eax
  R403_WORK_mb *v1; // eax
  __int16 v2[6]; // [esp+Ch] [ebp-30h] BYREF
  char v3[12]; // [esp+18h] [ebp-24h] BYREF
  char v4[12]; // [esp+24h] [ebp-18h] BYREF
  char v5[12]; // [esp+30h] [ebp-Ch] BYREF

  v0 = g_R403_work;
  if ( g_R403_work->field_4 < 0xA )
  {
    if ( (pG->Em_list_5410[0x4C].be_flag_0 & 2) == 0 )
    {
      if ( (PlGetStatus() & 0x40000) != 0 )
      {
        v0 = g_R403_work;
      }
      else
      {
        cEmWrap::cEmWrap((cEmWrap *)v5);
        cEmWrap::setEm((cEmWrap *)v5, 0x4Cu, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v5, &pPL->pos_94, 0xF);
        v0 = g_R403_work;
        ++g_R403_work->field_C;
        ++v0->field_4;
      }
    }
    if ( v0->field_4 < 0xA )
    {
      if ( (pG->Em_list_5410[0x4D].be_flag_0 & 2) == 0 )
      {
        if ( (PlGetStatus() & 0x40000) != 0 )
        {
          v0 = g_R403_work;
        }
        else
        {
          cEmWrap::cEmWrap((cEmWrap *)v4);
          cEmWrap::setEm((cEmWrap *)v4, 0x4Du, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xF);
          v0 = g_R403_work;
          ++g_R403_work->field_C;
          ++v0->field_4;
        }
      }
      if ( v0->field_4 < 0xA )
      {
        if ( (pG->Em_list_5410[0x4E].be_flag_0 & 2) == 0 )
        {
          if ( (PlGetStatus() & 0x40000) != 0 )
          {
            v0 = g_R403_work;
          }
          else
          {
            cEmWrap::cEmWrap((cEmWrap *)v3);
            cEmWrap::setEm((cEmWrap *)v3, 0x4Eu, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
            v0 = g_R403_work;
            ++g_R403_work->field_C;
            ++v0->field_4;
          }
        }
        if ( v0->field_4 < 0xA )
        {
          if ( (pG->Em_list_5410[0x4F].be_flag_0 & 2) == 0 )
          {
            if ( (PlGetStatus() & 0x40000) != 0 )
            {
              v0 = g_R403_work;
            }
            else
            {
              cEmWrap::cEmWrap((cEmWrap *)v2);
              cEmWrap::setEm((cEmWrap *)v2, 0x4Fu, 0xFFFFFFFF, 1, 1, 1);
              cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
              v0 = g_R403_work;
              ++g_R403_work->field_C;
              ++v0->field_4;
            }
          }
          if ( v0->field_4 < 0xA && (pG->Em_list_5410[0x50].be_flag_0 & 2) == 0 && (PlGetStatus() & 0x40000) == 0 )
          {
            cEmWrap::cEmWrap((cEmWrap *)v2);
            cEmWrap::setEm((cEmWrap *)v2, 0x50u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
            v1 = g_R403_work;
            ++g_R403_work->field_C;
            ++v1->field_4;
          }
        }
      }
    }
  }
}

//======================================================================
// r403_reset_4d
// FO: 0x003D7D20 | RVA: 0x003D8920 | VA: 0x007D8920 | address: VERIFIED
// 1.1.0 FO: 0x003D8EC0 | RVA: 0x003D9AC0 | VA: 0x007D9AC0 | code: same
// called by: R403Main
//======================================================================
void __stdcall r403_reset_4d()
{
  R403_WORK_mb *v0; // eax
  R403_WORK_mb *v1; // eax
  __int16 v2[6]; // [esp+Ch] [ebp-24h] BYREF
  char v3[12]; // [esp+18h] [ebp-18h] BYREF
  char v4[12]; // [esp+24h] [ebp-Ch] BYREF

  v0 = g_R403_work;
  if ( g_R403_work->field_4 < 0xA )
  {
    if ( (pG->Em_list_5410[0x52].be_flag_0 & 2) == 0 )
    {
      if ( (PlGetStatus() & 0x40000) != 0 )
      {
        v0 = g_R403_work;
      }
      else
      {
        cEmWrap::cEmWrap((cEmWrap *)v4);
        cEmWrap::setEm((cEmWrap *)v4, 0x52u, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xF);
        v0 = g_R403_work;
        ++g_R403_work->field_C;
        ++v0->field_4;
      }
    }
    if ( v0->field_4 < 0xA )
    {
      if ( (pG->Em_list_5410[0x53].be_flag_0 & 2) == 0 )
      {
        if ( (PlGetStatus() & 0x40000) != 0 )
        {
          v0 = g_R403_work;
        }
        else
        {
          cEmWrap::cEmWrap((cEmWrap *)v3);
          cEmWrap::setEm((cEmWrap *)v3, 0x53u, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
          v0 = g_R403_work;
          ++g_R403_work->field_C;
          ++v0->field_4;
        }
      }
      if ( v0->field_4 < 0xA )
      {
        if ( (pG->Em_list_5410[0x54].be_flag_0 & 2) == 0 )
        {
          if ( (PlGetStatus() & 0x40000) != 0 )
          {
            v0 = g_R403_work;
          }
          else
          {
            cEmWrap::cEmWrap((cEmWrap *)v2);
            cEmWrap::setEm((cEmWrap *)v2, 0x54u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
            v0 = g_R403_work;
            ++g_R403_work->field_C;
            ++v0->field_4;
          }
        }
        if ( v0->field_4 < 0xA && (pG->Em_list_5410[0x55].be_flag_0 & 2) == 0 && (PlGetStatus() & 0x40000) == 0 )
        {
          cEmWrap::cEmWrap((cEmWrap *)v2);
          cEmWrap::setEm((cEmWrap *)v2, 0x55u, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
          v1 = g_R403_work;
          ++g_R403_work->field_C;
          ++v1->field_4;
        }
      }
    }
  }
}

//======================================================================
// r403_reset_4e
// FO: 0x003D7F30 | RVA: 0x003D8B30 | VA: 0x007D8B30 | address: VERIFIED
// 1.1.0 FO: 0x003D90D0 | RVA: 0x003D9CD0 | VA: 0x007D9CD0 | code: same
// called by: R403Main
//======================================================================
void __stdcall r403_reset_4e()
{
  R403_WORK_mb *v0; // eax
  R403_WORK_mb *v1; // eax
  __int16 v2[6]; // [esp+Ch] [ebp-30h] BYREF
  char v3[12]; // [esp+18h] [ebp-24h] BYREF
  char v4[12]; // [esp+24h] [ebp-18h] BYREF
  char v5[12]; // [esp+30h] [ebp-Ch] BYREF

  v0 = g_R403_work;
  if ( g_R403_work->field_4 < 0xA )
  {
    if ( (pG->Em_list_5410[0x58].be_flag_0 & 2) == 0 )
    {
      if ( (PlGetStatus() & 0x40000) != 0 )
      {
        v0 = g_R403_work;
      }
      else
      {
        cEmWrap::cEmWrap((cEmWrap *)v5);
        cEmWrap::setEm((cEmWrap *)v5, 0x58u, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v5, &pPL->pos_94, 0xF);
        v0 = g_R403_work;
        ++g_R403_work->field_C;
        ++v0->field_4;
      }
    }
    if ( v0->field_4 < 0xA )
    {
      if ( (pG->Em_list_5410[0x59].be_flag_0 & 2) == 0 )
      {
        if ( (PlGetStatus() & 0x40000) != 0 )
        {
          v0 = g_R403_work;
        }
        else
        {
          cEmWrap::cEmWrap((cEmWrap *)v4);
          cEmWrap::setEm((cEmWrap *)v4, 0x59u, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xF);
          v0 = g_R403_work;
          ++g_R403_work->field_C;
          ++v0->field_4;
        }
      }
      if ( v0->field_4 < 0xA )
      {
        if ( (pG->Em_list_5410[0x5A].be_flag_0 & 2) == 0 )
        {
          if ( (PlGetStatus() & 0x40000) != 0 )
          {
            v0 = g_R403_work;
          }
          else
          {
            cEmWrap::cEmWrap((cEmWrap *)v3);
            cEmWrap::setEm((cEmWrap *)v3, 0x5Au, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
            v0 = g_R403_work;
            ++g_R403_work->field_C;
            ++v0->field_4;
          }
        }
        if ( v0->field_4 < 0xA )
        {
          if ( (pG->Em_list_5410[0x5B].be_flag_0 & 2) == 0 )
          {
            if ( (PlGetStatus() & 0x40000) != 0 )
            {
              v0 = g_R403_work;
            }
            else
            {
              cEmWrap::cEmWrap((cEmWrap *)v2);
              cEmWrap::setEm((cEmWrap *)v2, 0x5Bu, 0xFFFFFFFF, 1, 1, 1);
              cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
              v0 = g_R403_work;
              ++g_R403_work->field_C;
              ++v0->field_4;
            }
          }
          if ( v0->field_4 < 0xA && (pG->Em_list_5410[0x5C].be_flag_0 & 2) == 0 && (PlGetStatus() & 0x40000) == 0 )
          {
            cEmWrap::cEmWrap((cEmWrap *)v2);
            cEmWrap::setEm((cEmWrap *)v2, 0x5Cu, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
            v1 = g_R403_work;
            ++g_R403_work->field_C;
            ++v1->field_4;
          }
        }
      }
    }
  }
}

//======================================================================
// r403_reset_4f
// FO: 0x003D81C0 | RVA: 0x003D8DC0 | VA: 0x007D8DC0 | address: VERIFIED
// 1.1.0 FO: 0x003D9360 | RVA: 0x003D9F60 | VA: 0x007D9F60 | code: same
// called by: R403Main
//======================================================================
void __stdcall r403_reset_4f()
{
  R403_WORK_mb *v0; // eax
  R403_WORK_mb *v1; // eax
  __int16 v2[6]; // [esp+Ch] [ebp-30h] BYREF
  char v3[12]; // [esp+18h] [ebp-24h] BYREF
  char v4[12]; // [esp+24h] [ebp-18h] BYREF
  char v5[12]; // [esp+30h] [ebp-Ch] BYREF

  v0 = g_R403_work;
  if ( g_R403_work->field_4 < 0xA )
  {
    if ( (pG->Em_list_5410[0x5E].be_flag_0 & 2) == 0 )
    {
      if ( (PlGetStatus() & 0x40000) != 0 )
      {
        v0 = g_R403_work;
      }
      else
      {
        cEmWrap::cEmWrap((cEmWrap *)v5);
        cEmWrap::setEm((cEmWrap *)v5, 0x5Eu, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v5, &pPL->pos_94, 0xF);
        v0 = g_R403_work;
        ++g_R403_work->field_C;
        ++v0->field_4;
      }
    }
    if ( v0->field_4 < 0xA )
    {
      if ( (pG->Em_list_5410[0x5F].be_flag_0 & 2) == 0 )
      {
        if ( (PlGetStatus() & 0x40000) != 0 )
        {
          v0 = g_R403_work;
        }
        else
        {
          cEmWrap::cEmWrap((cEmWrap *)v4);
          cEmWrap::setEm((cEmWrap *)v4, 0x5Fu, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xF);
          v0 = g_R403_work;
          ++g_R403_work->field_C;
          ++v0->field_4;
        }
      }
      if ( v0->field_4 < 0xA )
      {
        if ( (pG->Em_list_5410[0x60].be_flag_0 & 2) == 0 )
        {
          if ( (PlGetStatus() & 0x40000) != 0 )
          {
            v0 = g_R403_work;
          }
          else
          {
            cEmWrap::cEmWrap((cEmWrap *)v3);
            cEmWrap::setEm((cEmWrap *)v3, 0x60u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
            v0 = g_R403_work;
            ++g_R403_work->field_C;
            ++v0->field_4;
          }
        }
        if ( v0->field_4 < 0xA )
        {
          if ( (pG->Em_list_5410[0x61].be_flag_0 & 2) == 0 )
          {
            if ( (PlGetStatus() & 0x40000) != 0 )
            {
              v0 = g_R403_work;
            }
            else
            {
              cEmWrap::cEmWrap((cEmWrap *)v2);
              cEmWrap::setEm((cEmWrap *)v2, 0x61u, 0xFFFFFFFF, 1, 1, 1);
              cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
              v0 = g_R403_work;
              ++g_R403_work->field_C;
              ++v0->field_4;
            }
          }
          if ( v0->field_4 < 0xA && (pG->Em_list_5410[0x62].be_flag_0 & 2) == 0 && (PlGetStatus() & 0x40000) == 0 )
          {
            cEmWrap::cEmWrap((cEmWrap *)v2);
            cEmWrap::setEm((cEmWrap *)v2, 0x62u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
            v1 = g_R403_work;
            ++g_R403_work->field_C;
            ++v1->field_4;
          }
        }
      }
    }
  }
}

//======================================================================
// r403_reset_50
// FO: 0x003D8450 | RVA: 0x003D9050 | VA: 0x007D9050 | address: VERIFIED
// 1.1.0 FO: 0x003D95F0 | RVA: 0x003DA1F0 | VA: 0x007DA1F0 | code: same
// called by: R403Main
//======================================================================
void __stdcall r403_reset_50()
{
  R403_WORK_mb *v0; // eax
  R403_WORK_mb *v1; // eax
  __int16 v2[6]; // [esp+Ch] [ebp-30h] BYREF
  char v3[12]; // [esp+18h] [ebp-24h] BYREF
  char v4[12]; // [esp+24h] [ebp-18h] BYREF
  char v5[12]; // [esp+30h] [ebp-Ch] BYREF

  v0 = g_R403_work;
  if ( g_R403_work->field_4 < 0xA )
  {
    if ( (pG->Em_list_5410[0x83].be_flag_0 & 2) == 0 )
    {
      if ( (PlGetStatus() & 0x40000) != 0 )
      {
        v0 = g_R403_work;
      }
      else
      {
        cEmWrap::cEmWrap((cEmWrap *)v5);
        cEmWrap::setEm((cEmWrap *)v5, 0x83u, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v5, &pPL->pos_94, 0xF);
        v0 = g_R403_work;
        ++g_R403_work->field_C;
        ++v0->field_4;
      }
    }
    if ( v0->field_4 < 0xA )
    {
      if ( (pG->Em_list_5410[0x84].be_flag_0 & 2) == 0 )
      {
        if ( (PlGetStatus() & 0x40000) != 0 )
        {
          v0 = g_R403_work;
        }
        else
        {
          cEmWrap::cEmWrap((cEmWrap *)v4);
          cEmWrap::setEm((cEmWrap *)v4, 0x84u, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xF);
          v0 = g_R403_work;
          ++g_R403_work->field_C;
          ++v0->field_4;
        }
      }
      if ( v0->field_4 < 0xA )
      {
        if ( (pG->Em_list_5410[0x85].be_flag_0 & 2) == 0 )
        {
          if ( (PlGetStatus() & 0x40000) != 0 )
          {
            v0 = g_R403_work;
          }
          else
          {
            cEmWrap::cEmWrap((cEmWrap *)v3);
            cEmWrap::setEm((cEmWrap *)v3, 0x85u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
            v0 = g_R403_work;
            ++g_R403_work->field_C;
            ++v0->field_4;
          }
        }
        if ( v0->field_4 < 0xA )
        {
          if ( (pG->Em_list_5410[0x86].be_flag_0 & 2) == 0 )
          {
            if ( (PlGetStatus() & 0x40000) != 0 )
            {
              v0 = g_R403_work;
            }
            else
            {
              cEmWrap::cEmWrap((cEmWrap *)v2);
              cEmWrap::setEm((cEmWrap *)v2, 0x86u, 0xFFFFFFFF, 1, 1, 1);
              cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
              v0 = g_R403_work;
              ++g_R403_work->field_C;
              ++v0->field_4;
            }
          }
          if ( v0->field_4 < 0xA && (pG->Em_list_5410[0x87].be_flag_0 & 2) == 0 && (PlGetStatus() & 0x40000) == 0 )
          {
            cEmWrap::cEmWrap((cEmWrap *)v2);
            cEmWrap::setEm((cEmWrap *)v2, 0x87u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
            v1 = g_R403_work;
            ++g_R403_work->field_C;
            ++v1->field_4;
          }
        }
      }
    }
  }
}

//======================================================================
// r403_reset_51
// FO: 0x003D86F0 | RVA: 0x003D92F0 | VA: 0x007D92F0 | address: VERIFIED
// 1.1.0 FO: 0x003D9890 | RVA: 0x003DA490 | VA: 0x007DA490 | code: same
// called by: R403Main
//======================================================================
void __stdcall r403_reset_51()
{
  R403_WORK_mb *v0; // eax
  R403_WORK_mb *v1; // eax
  __int16 v2[6]; // [esp+Ch] [ebp-3Ch] BYREF
  char v3[12]; // [esp+18h] [ebp-30h] BYREF
  char v4[12]; // [esp+24h] [ebp-24h] BYREF
  char v5[12]; // [esp+30h] [ebp-18h] BYREF
  char v6[12]; // [esp+3Ch] [ebp-Ch] BYREF

  v0 = g_R403_work;
  if ( g_R403_work->field_4 < 0xA )
  {
    if ( (pG->Em_list_5410[0x6A].be_flag_0 & 2) == 0 )
    {
      if ( (PlGetStatus() & 0x40000) != 0 )
      {
        v0 = g_R403_work;
      }
      else
      {
        cEmWrap::cEmWrap((cEmWrap *)v6);
        cEmWrap::setEm((cEmWrap *)v6, 0x6Au, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v6, &pPL->pos_94, 0xF);
        v0 = g_R403_work;
        ++g_R403_work->field_C;
        ++v0->field_4;
      }
    }
    if ( v0->field_4 < 0xA )
    {
      if ( (pG->Em_list_5410[0x6B].be_flag_0 & 2) == 0 )
      {
        if ( (PlGetStatus() & 0x40000) != 0 )
        {
          v0 = g_R403_work;
        }
        else
        {
          cEmWrap::cEmWrap((cEmWrap *)v5);
          cEmWrap::setEm((cEmWrap *)v5, 0x6Bu, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v5, &pPL->pos_94, 0xF);
          v0 = g_R403_work;
          ++g_R403_work->field_C;
          ++v0->field_4;
        }
      }
      if ( v0->field_4 < 0xA )
      {
        if ( (pG->Em_list_5410[0x6C].be_flag_0 & 2) == 0 )
        {
          if ( (PlGetStatus() & 0x40000) != 0 )
          {
            v0 = g_R403_work;
          }
          else
          {
            cEmWrap::cEmWrap((cEmWrap *)v4);
            cEmWrap::setEm((cEmWrap *)v4, 0x6Cu, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xF);
            v0 = g_R403_work;
            ++g_R403_work->field_C;
            ++v0->field_4;
          }
        }
        if ( v0->field_4 < 0xA )
        {
          if ( (pG->Em_list_5410[0x6D].be_flag_0 & 2) == 0 )
          {
            if ( (PlGetStatus() & 0x40000) != 0 )
            {
              v0 = g_R403_work;
            }
            else
            {
              cEmWrap::cEmWrap((cEmWrap *)v3);
              cEmWrap::setEm((cEmWrap *)v3, 0x6Du, 0xFFFFFFFF, 1, 1, 1);
              cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
              v0 = g_R403_work;
              ++g_R403_work->field_C;
              ++v0->field_4;
            }
          }
          if ( v0->field_4 < 0xA )
          {
            if ( (pG->Em_list_5410[0x6E].be_flag_0 & 2) == 0 )
            {
              if ( (PlGetStatus() & 0x40000) != 0 )
              {
                v0 = g_R403_work;
              }
              else
              {
                cEmWrap::cEmWrap((cEmWrap *)v2);
                cEmWrap::setEm((cEmWrap *)v2, 0x6Eu, 0xFFFFFFFF, 1, 1, 1);
                cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
                v0 = g_R403_work;
                ++g_R403_work->field_C;
                ++v0->field_4;
              }
            }
            if ( v0->field_4 < 0xA && (pG->Em_list_5410[0x6F].be_flag_0 & 2) == 0 && (PlGetStatus() & 0x40000) == 0 )
            {
              cEmWrap::cEmWrap((cEmWrap *)v2);
              cEmWrap::setEm((cEmWrap *)v2, 0x6Fu, 0xFFFFFFFF, 1, 1, 1);
              cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
              v1 = g_R403_work;
              ++g_R403_work->field_C;
              ++v1->field_4;
            }
          }
        }
      }
    }
  }
}

//======================================================================
// r403_reset_52
// FO: 0x003D89F0 | RVA: 0x003D95F0 | VA: 0x007D95F0 | address: VERIFIED
// 1.1.0 FO: 0x003D9B90 | RVA: 0x003DA790 | VA: 0x007DA790 | code: same
// called by: R403Main
//======================================================================
void __stdcall r403_reset_52()
{
  R403_WORK_mb *v0; // eax
  R403_WORK_mb *v1; // eax
  __int16 v2[6]; // [esp+Ch] [ebp-24h] BYREF
  char v3[12]; // [esp+18h] [ebp-18h] BYREF
  char v4[12]; // [esp+24h] [ebp-Ch] BYREF

  v0 = g_R403_work;
  if ( g_R403_work->field_4 < 0xA )
  {
    if ( (pG->Em_list_5410[0x64].be_flag_0 & 2) == 0 )
    {
      if ( (PlGetStatus() & 0x40000) != 0 )
      {
        v0 = g_R403_work;
      }
      else
      {
        cEmWrap::cEmWrap((cEmWrap *)v4);
        cEmWrap::setEm((cEmWrap *)v4, 0x64u, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xF);
        v0 = g_R403_work;
        ++g_R403_work->field_C;
        ++v0->field_4;
      }
    }
    if ( v0->field_4 < 0xA )
    {
      if ( (pG->Em_list_5410[0x65].be_flag_0 & 2) == 0 )
      {
        if ( (PlGetStatus() & 0x40000) != 0 )
        {
          v0 = g_R403_work;
        }
        else
        {
          cEmWrap::cEmWrap((cEmWrap *)v3);
          cEmWrap::setEm((cEmWrap *)v3, 0x65u, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
          v0 = g_R403_work;
          ++g_R403_work->field_C;
          ++v0->field_4;
        }
      }
      if ( v0->field_4 < 0xA )
      {
        if ( (pG->Em_list_5410[0x66].be_flag_0 & 2) == 0 )
        {
          if ( (PlGetStatus() & 0x40000) != 0 )
          {
            v0 = g_R403_work;
          }
          else
          {
            cEmWrap::cEmWrap((cEmWrap *)v2);
            cEmWrap::setEm((cEmWrap *)v2, 0x66u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
            v0 = g_R403_work;
            ++g_R403_work->field_C;
            ++v0->field_4;
          }
        }
        if ( v0->field_4 < 0xA && (pG->Em_list_5410[0x67].be_flag_0 & 2) == 0 && (PlGetStatus() & 0x40000) == 0 )
        {
          cEmWrap::cEmWrap((cEmWrap *)v2);
          cEmWrap::setEm((cEmWrap *)v2, 0x67u, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
          v1 = g_R403_work;
          ++g_R403_work->field_C;
          ++v1->field_4;
        }
      }
    }
  }
}

//======================================================================
// r403_reset_53
// FO: 0x003D8C00 | RVA: 0x003D9800 | VA: 0x007D9800 | address: VERIFIED
// 1.1.0 FO: 0x003D9DA0 | RVA: 0x003DA9A0 | VA: 0x007DA9A0 | code: same
// called by: R403Main
//======================================================================
void __stdcall r403_reset_53()
{
  R403_WORK_mb *v0; // eax
  R403_WORK_mb *v1; // eax
  __int16 v2[6]; // [esp+Ch] [ebp-30h] BYREF
  char v3[12]; // [esp+18h] [ebp-24h] BYREF
  char v4[12]; // [esp+24h] [ebp-18h] BYREF
  char v5[12]; // [esp+30h] [ebp-Ch] BYREF

  v0 = g_R403_work;
  if ( g_R403_work->field_4 < 0xA )
  {
    if ( (pG->Em_list_5410[0x71].be_flag_0 & 2) == 0 )
    {
      if ( (PlGetStatus() & 0x40000) != 0 )
      {
        v0 = g_R403_work;
      }
      else
      {
        cEmWrap::cEmWrap((cEmWrap *)v5);
        cEmWrap::setEm((cEmWrap *)v5, 0x71u, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v5, &pPL->pos_94, 0xF);
        v0 = g_R403_work;
        ++g_R403_work->field_C;
        ++v0->field_4;
      }
    }
    if ( v0->field_4 < 0xA )
    {
      if ( (pG->Em_list_5410[0x72].be_flag_0 & 2) == 0 )
      {
        if ( (PlGetStatus() & 0x40000) != 0 )
        {
          v0 = g_R403_work;
        }
        else
        {
          cEmWrap::cEmWrap((cEmWrap *)v4);
          cEmWrap::setEm((cEmWrap *)v4, 0x72u, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xF);
          v0 = g_R403_work;
          ++g_R403_work->field_C;
          ++v0->field_4;
        }
      }
      if ( v0->field_4 < 0xA )
      {
        if ( (pG->Em_list_5410[0x73].be_flag_0 & 2) == 0 )
        {
          if ( (PlGetStatus() & 0x40000) != 0 )
          {
            v0 = g_R403_work;
          }
          else
          {
            cEmWrap::cEmWrap((cEmWrap *)v3);
            cEmWrap::setEm((cEmWrap *)v3, 0x73u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
            v0 = g_R403_work;
            ++g_R403_work->field_C;
            ++v0->field_4;
          }
        }
        if ( v0->field_4 < 0xA )
        {
          if ( (pG->Em_list_5410[0x74].be_flag_0 & 2) == 0 )
          {
            if ( (PlGetStatus() & 0x40000) != 0 )
            {
              v0 = g_R403_work;
            }
            else
            {
              cEmWrap::cEmWrap((cEmWrap *)v2);
              cEmWrap::setEm((cEmWrap *)v2, 0x74u, 0xFFFFFFFF, 1, 1, 1);
              cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
              v0 = g_R403_work;
              ++g_R403_work->field_C;
              ++v0->field_4;
            }
          }
          if ( v0->field_4 < 0xA && (pG->Em_list_5410[0x75].be_flag_0 & 2) == 0 && (PlGetStatus() & 0x40000) == 0 )
          {
            cEmWrap::cEmWrap((cEmWrap *)v2);
            cEmWrap::setEm((cEmWrap *)v2, 0x75u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
            v1 = g_R403_work;
            ++g_R403_work->field_C;
            ++v1->field_4;
          }
        }
      }
    }
  }
}

//======================================================================
// r403_reset_54
// FO: 0x003D8E90 | RVA: 0x003D9A90 | VA: 0x007D9A90 | address: VERIFIED
// 1.1.0 FO: 0x003DA030 | RVA: 0x003DAC30 | VA: 0x007DAC30 | code: same
// called by: R403Main
//======================================================================
void __stdcall r403_reset_54()
{
  R403_WORK_mb *v0; // eax
  R403_WORK_mb *v1; // eax
  __int16 v2[6]; // [esp+Ch] [ebp-24h] BYREF
  char v3[12]; // [esp+18h] [ebp-18h] BYREF
  char v4[12]; // [esp+24h] [ebp-Ch] BYREF

  v0 = g_R403_work;
  if ( g_R403_work->field_4 < 0xA )
  {
    if ( (pG->Em_list_5410[0x77].be_flag_0 & 2) == 0 )
    {
      if ( (PlGetStatus() & 0x40000) != 0 )
      {
        v0 = g_R403_work;
      }
      else
      {
        cEmWrap::cEmWrap((cEmWrap *)v4);
        cEmWrap::setEm((cEmWrap *)v4, 0x77u, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xF);
        v0 = g_R403_work;
        ++g_R403_work->field_C;
        ++v0->field_4;
      }
    }
    if ( v0->field_4 < 0xA )
    {
      if ( (pG->Em_list_5410[0x78].be_flag_0 & 2) == 0 )
      {
        if ( (PlGetStatus() & 0x40000) != 0 )
        {
          v0 = g_R403_work;
        }
        else
        {
          cEmWrap::cEmWrap((cEmWrap *)v3);
          cEmWrap::setEm((cEmWrap *)v3, 0x78u, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
          v0 = g_R403_work;
          ++g_R403_work->field_C;
          ++v0->field_4;
        }
      }
      if ( v0->field_4 < 0xA )
      {
        if ( (pG->Em_list_5410[0x79].be_flag_0 & 2) == 0 )
        {
          if ( (PlGetStatus() & 0x40000) != 0 )
          {
            v0 = g_R403_work;
          }
          else
          {
            cEmWrap::cEmWrap((cEmWrap *)v2);
            cEmWrap::setEm((cEmWrap *)v2, 0x79u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
            v0 = g_R403_work;
            ++g_R403_work->field_C;
            ++v0->field_4;
          }
        }
        if ( v0->field_4 < 0xA && (pG->Em_list_5410[0x7A].be_flag_0 & 2) == 0 && (PlGetStatus() & 0x40000) == 0 )
        {
          cEmWrap::cEmWrap((cEmWrap *)v2);
          cEmWrap::setEm((cEmWrap *)v2, 0x7Au, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
          v1 = g_R403_work;
          ++g_R403_work->field_C;
          ++v1->field_4;
        }
      }
    }
  }
}

//======================================================================
// r403_reset_55
// FO: 0x003D90A0 | RVA: 0x003D9CA0 | VA: 0x007D9CA0 | address: VERIFIED
// 1.1.0 FO: 0x003DA240 | RVA: 0x003DAE40 | VA: 0x007DAE40 | code: same
// called by: R403Main
//======================================================================
void __stdcall r403_reset_55()
{
  R403_WORK_mb *v0; // eax
  R403_WORK_mb *v1; // eax
  __int16 v2[6]; // [esp+Ch] [ebp-3Ch] BYREF
  char v3[12]; // [esp+18h] [ebp-30h] BYREF
  char v4[12]; // [esp+24h] [ebp-24h] BYREF
  char v5[12]; // [esp+30h] [ebp-18h] BYREF
  char v6[12]; // [esp+3Ch] [ebp-Ch] BYREF

  v0 = g_R403_work;
  if ( g_R403_work->field_4 < 0xA )
  {
    if ( (pG->Em_list_5410[0x7C].be_flag_0 & 2) == 0 )
    {
      if ( (PlGetStatus() & 0x40000) != 0 )
      {
        v0 = g_R403_work;
      }
      else
      {
        cEmWrap::cEmWrap((cEmWrap *)v6);
        cEmWrap::setEm((cEmWrap *)v6, 0x7Cu, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v6, &pPL->pos_94, 0xF);
        v0 = g_R403_work;
        ++g_R403_work->field_C;
        ++v0->field_4;
      }
    }
    if ( v0->field_4 < 0xA )
    {
      if ( (pG->Em_list_5410[0x7D].be_flag_0 & 2) == 0 )
      {
        if ( (PlGetStatus() & 0x40000) != 0 )
        {
          v0 = g_R403_work;
        }
        else
        {
          cEmWrap::cEmWrap((cEmWrap *)v5);
          cEmWrap::setEm((cEmWrap *)v5, 0x7Du, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v5, &pPL->pos_94, 0xF);
          v0 = g_R403_work;
          ++g_R403_work->field_C;
          ++v0->field_4;
        }
      }
      if ( v0->field_4 < 0xA )
      {
        if ( (pG->Em_list_5410[0x7E].be_flag_0 & 2) == 0 )
        {
          if ( (PlGetStatus() & 0x40000) != 0 )
          {
            v0 = g_R403_work;
          }
          else
          {
            cEmWrap::cEmWrap((cEmWrap *)v4);
            cEmWrap::setEm((cEmWrap *)v4, 0x7Eu, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xF);
            v0 = g_R403_work;
            ++g_R403_work->field_C;
            ++v0->field_4;
          }
        }
        if ( v0->field_4 < 0xA )
        {
          if ( (pG->Em_list_5410[0x7F].be_flag_0 & 2) == 0 )
          {
            if ( (PlGetStatus() & 0x40000) != 0 )
            {
              v0 = g_R403_work;
            }
            else
            {
              cEmWrap::cEmWrap((cEmWrap *)v3);
              cEmWrap::setEm((cEmWrap *)v3, 0x7Fu, 0xFFFFFFFF, 1, 1, 1);
              cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
              v0 = g_R403_work;
              ++g_R403_work->field_C;
              ++v0->field_4;
            }
          }
          if ( v0->field_4 < 0xA )
          {
            if ( (pG->Em_list_5410[0x80].be_flag_0 & 2) == 0 )
            {
              if ( (PlGetStatus() & 0x40000) != 0 )
              {
                v0 = g_R403_work;
              }
              else
              {
                cEmWrap::cEmWrap((cEmWrap *)v2);
                cEmWrap::setEm((cEmWrap *)v2, 0x80u, 0xFFFFFFFF, 1, 1, 1);
                cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
                v0 = g_R403_work;
                ++g_R403_work->field_C;
                ++v0->field_4;
              }
            }
            if ( v0->field_4 < 0xA && (pG->Em_list_5410[0x81].be_flag_0 & 2) == 0 && (PlGetStatus() & 0x40000) == 0 )
            {
              cEmWrap::cEmWrap((cEmWrap *)v2);
              cEmWrap::setEm((cEmWrap *)v2, 0x81u, 0xFFFFFFFF, 1, 1, 1);
              cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
              v1 = g_R403_work;
              ++g_R403_work->field_C;
              ++v1->field_4;
            }
          }
        }
      }
    }
  }
}

//======================================================================
// r403_emset_gatling
// FO: 0x003D93B0 | RVA: 0x003D9FB0 | VA: 0x007D9FB0 | address: VERIFIED
// 1.1.0 FO: 0x003DA550 | RVA: 0x003DB150 | VA: 0x007DB150 | code: same
// GameCube name: emset_gatling
// called by: R403Main
//======================================================================
void __usercall r403_emset_gatling(uint32_t a1@<esi>)
{
  char curEmListNumber_4FB3; // al
  uint32_t *v2; // eax
  EM_LIST *v3; // eax
  __int16 v4[6]; // [esp+0h] [ebp-2Ch] BYREF
  float v5; // [esp+Ch] [ebp-20h]
  Vec v6; // [esp+10h] [ebp-1Ch] BYREF
  Vec v7; // [esp+1Ch] [ebp-10h] BYREF

  pG->Em_list_5410[a1].be_flag_0 &= ~2u;
  curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
  if ( curEmListNumber_4FB3 >= 0 )
  {
    v2 = &pG->Em_flg_502C[curEmListNumber_4FB3][a1 >> 5];
    *v2 &= ~(0x80000000 >> (a1 & 0x1F));
  }
  cEmWrap::cEmWrap((cEmWrap *)v4);
  cEmWrap::setEm((cEmWrap *)v4, a1, 0xFFFFFFFF, 1, 1, 1);
  if ( cEmWrap::isActive((cEmWrap *)v4) )
    cEmWrap::setFindPL((cEmWrap *)v4);
  if ( (pG->Flags_ROOM_0_174[3] & 0x80000000) == 0 )
    v3 = &pG->Em_list_5410[0x8A];
  else
    v3 = &pG->Em_list_5410[0x89];
  LODWORD(v5) = v3->s_pos_C.x;
  v7.x = (double)SLODWORD(v5) * 10.0;
  LODWORD(v5) = v3->s_pos_C.y;
  v7.y = (double)SLODWORD(v5) * 10.0;
  LODWORD(v5) = v3->s_pos_C.z;
  v7.z = 10.0 * (double)SLODWORD(v5);
  v5 = (float)(0x168 * v3->s_ang_12.y / 0x8000);
  cEmWrap::setPos((cEmWrap *)v4, &v7);
  v6.x = 0.0;
  v6.y = v5;
  v6.z = 0.0;
  cEmWrap::setAng((cEmWrap *)v4, &v6);
}

//======================================================================
// r403_slide_move
// FO: 0x003D9530 | RVA: 0x003DA130 | VA: 0x007DA130 | address: VERIFIED
// 1.1.0 FO: 0x003DA6D0 | RVA: 0x003DB2D0 | VA: 0x007DB2D0 | code: same
// address taken by: R403Init
//======================================================================
void r403_slide_move()
{
  cPlayer *v0; // esi
  void (__thiscall *setRightHand)(cPlayer *__hidden, uint32_t); // edx
  uint32_t *pRoom_40; // ecx
  uint32_t v3; // edx
  int MaxFrame; // edi
  double v5; // st7
  double v6; // st7
  float v7; // [esp+10h] [ebp-1Ch]
  float v8; // [esp+14h] [ebp-18h]
  float v9; // [esp+18h] [ebp-14h]
  float v10; // [esp+18h] [ebp-14h]
  Vec newPos; // [esp+1Ch] [ebp-10h] BYREF

  v0 = pPL;
  cPlayer::beginAction(pPL);
  pPL->atari_2B4.m_flag_1A &= ~0x100u;
  pPL->atari_2B4.m_flag_1A &= ~0x200u;
  cAtariInfo::setPriority(&pPL->atari_2B4, PRI_LV1);
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
  setRightHand = v0->setRightHand;
  v0->be_flag_4 &= ~0x10u;
  setRightHand(v0, 1);
  cPlWep::setTrans(v0->Wep_7D8, 0, 0);
  PlSetHand(1u, 0);
  if ( pG->curPlType_4FC8 == PlayerType_Ada )
  {
    newPos.x = 58241.0;
    newPos.y = 16600.199;
    newPos.z = -11855.78;
    cModel::setPos(pPL, &newPos);
    newPos.x = 0.0;
    newPos.y = -0.18653207;
    newPos.z = 0.0;
    cModel::setAng(pPL, &newPos);
    cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x29]), 0, 0, (MOTION_FLAGS_mb)0x201u, 0);
    pRoom_40 = pG->pRoom_40;
    v3 = pRoom_40[0x2D];
  }
  else
  {
    newPos.x = 58200.0;
    newPos.y = 16588.34;
    newPos.z = -11855.78;
    cModel::setPos(pPL, &newPos);
    newPos.x = 0.0;
    newPos.y = 0.0;
    newPos.z = 0.0;
    cModel::setAng(pPL, &newPos);
    cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x28]), 0, 0, (MOTION_FLAGS_mb)0x201u, 0);
    pRoom_40 = pG->pRoom_40;
    v3 = pRoom_40[0x2C];
  }
  cModel::motionSet(g_R403_work->SmdObjPtr_0, (uint16_t *)((char *)pRoom_40 + v3), 0, 0, (MOTION_FLAGS_mb)1u, 0);
  g_R403_work->SmdObjPtr_0->Motion_1D8.Seq_speed_C0 = 1.0;
  dword_87BFB8 = SndCall(6u, 0x18u, 0, 0, 0, 0);
  MaxFrame = (int)MotionGetMaxFrame(&pPL->Motion_1D8);
  v8 = 0.0;
  while ( 1 )
  {
    v5 = v8;
    v7 = (float)MaxFrame;
    if ( v7 <= (double)v8 )
      break;
    if ( v5 > 60.0 && (double)(MaxFrame - 0x1E) > v5 )
      PlWepHitCheck2(0, &pPL->pos_94, &pPL->pos_94, 0x13u, 2u, 1500.0);
    SceSleep(1u);
    v6 = v8;
    v9 = pG->deltaTime_70 + 80.0;
    if ( v9 <= (double)v8 || (v10 = 80.0 - pG->deltaTime_70, v10 >= v6) )
    {
      v8 = v6 + pG->deltaTime_70;
    }
    else
    {
      SndStop(dword_87BFB8, 0);
      SndCall(6u, 0x19u, 0, 0, 0, 0);
      v8 = v8 + pG->deltaTime_70;
    }
  }
  PlSetHand(0, 0);
  v0->setRightHand(v0, 1);
  cPlWep::setTrans(v0->Wep_7D8, 1, 0);
  cPlayer::endAction(v0, 5u);
  cDmgInfo::clear(&pPL->m_DmgInfo_328);
  pPL->atari_2B4.m_flag_1A |= 0x100u;
  pPL->atari_2B4.m_flag_1A |= 0x200u;
  cAtariInfo::setPriority(&pPL->atari_2B4, PRI_NORMAL);
  v0->be_flag_4 |= 0x10u;
}

//======================================================================
// r403_setTexRender
// FO: 0x003D9980 | RVA: 0x003DA580 | VA: 0x007DA580 | address: VERIFIED
// 1.1.0 FO: 0x003DAB20 | RVA: 0x003DB720 | VA: 0x007DB720 | code: same
// called by: R403Init
//======================================================================
void r403_setTexRender()
{
  R403_WORK_mb *v0; // eax
  cObjScr *ObjPtr; // esi

  if ( GetTexRenderMgr(&g_R403_work->TexRenderMgr_2C) )
  {
    v0 = g_R403_work;
    *(_WORD *)&stru_87BFC4.num_0 = 1;
    byte_87BFC8 = 0xF7;
    byte_87BFC9 = g_R403_work->TexRenderMgr_2C->m_Tex_no_28;
    g_R403_work->TexRenderMgr_2C->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(v0->TexRenderMgr_2C->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "SetTexRender() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(0x16);
  cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_87BFC4);
  cModelInfo::setBlendRatio(ObjPtr->pModelInfo_15C, 0xFFu);
  ObjPtr->pModelInfo_15C->color_8C.a = 0xF0;
  *(_WORD *)&ObjPtr->Shader_type_136 = 0x802;
  ObjPtr->Refract_ratio_138 = 0x40;
}
// 87BFC8: using guessed type char byte_87BFC8;
// 87BFC9: using guessed type char byte_87BFC9;

//======================================================================
// r403_setLadderMotion
// FO: 0x003D9A80 | RVA: 0x003DA680 | VA: 0x007DA680 | address: VERIFIED
// 1.1.0 FO: 0x003DAC20 | RVA: 0x003DB820 | VA: 0x007DB820 | code: same
// called by: R403Init
//======================================================================
void __thiscall r403_setLadderMotion(void *this)
{
  cEm *ppEm; // [esp+0h] [ebp-5Ch] BYREF
  uint32_t addr; // [esp+4h] [ebp-58h] BYREF
  uint16_t *pMot[20]; // [esp+8h] [ebp-54h] BYREF

  if ( getRoomEtcLadder((uint32_t)this, (cObjLadder **)&ppEm, 1) && pG->curPlType_4FC8 == PlayerType_Ada )
  {
    if ( EtcGetDasAddr(6u, &addr) )
    {
      pMot[0] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2F]);
      pMot[1] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x30]);
      pMot[2] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x31]);
      pMot[3] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x32]);
      pMot[4] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x33]);
      pMot[5] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x34]);
      pMot[6] = (uint16_t *)GetEtcAddr(addr, "et06000.fcv");
      pMot[7] = (uint16_t *)GetEtcAddr(addr, "et06001.fcv");
      pMot[8] = (uint16_t *)GetEtcAddr(addr, "et06002.fcv");
      pMot[9] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x35]);
      pMot[0xA] = (uint16_t *)GetEtcAddr(addr, "et06003.fcv");
      pMot[0xB] = (uint16_t *)GetEtcAddr(addr, "et060000.seq");
      pMot[0xC] = (uint16_t *)GetEtcAddr(addr, "et060010.seq");
      pMot[0xD] = (uint16_t *)GetEtcAddr(addr, "et060020.seq");
      pMot[0xE] = (uint16_t *)GetEtcAddr(addr, "et060030.seq");
      pMot[0xF] = (uint16_t *)GetEtcAddr(addr, "et060031.seq");
      pMot[0x10] = (uint16_t *)GetEtcAddr(addr, "pl01106.fcv");
      pMot[0x11] = (uint16_t *)GetEtcAddr(addr, "pl01107.fcv");
      pMot[0x12] = (uint16_t *)GetEtcAddr(addr, "pl01108.fcv");
      pMot[0x13] = (uint16_t *)GetEtcAddr(addr, "pl01118.fcv");
      cObjLadder::setMotion((cObjLadder *)ppEm, pMot);
    }
  }
}

//======================================================================
// R403Init
// FO: 0x003D9CB0 | RVA: 0x003DA8B0 | VA: 0x007DA8B0 | address: VERIFIED
// 1.1.0 FO: 0x003DAE50 | RVA: 0x003DBA50 | VA: 0x007DBA50 | code: same
// address taken by: prologSt4
//======================================================================
void __cdecl R403Init()
{
  cObj *v0; // eax
  uint32_t *pRoom_40; // edx
  uint32_t v2; // edx
  R403_WORK_mb *v3; // eax
  int v4; // edx
  float v5; // eax
  int v6; // edx
  cEmWindow *ppEm; // [esp+0h] [ebp-8Ch] BYREF
  MercSysInitWork pMInit; // [esp+4h] [ebp-88h] BYREF
  Vec pos; // [esp+70h] [ebp-1Ch] BYREF
  Vec ang; // [esp+7Ch] [ebp-10h] BYREF

  g_R403_work = (R403_WORK_mb *)mem_calloc(0x30u, 0, 0, 1, 0xDu);
  r403_setLadderMotion(0);
  r403_setLadderMotion((void *)0x1D);
  if ( getRoomEtcWindow(0x1Eu, &ppEm, 1) )
  {
    cEmWindow::SetBreakModel(ppEm);
    ppEm->be_flag_4 &= ~2u;
  }
  EventMgr::SetEmWindowFcv(
    &EvtMgr,
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x36],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x37],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x38]);
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  v0 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2A],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2B],
         &pos,
         &ang,
         0x10u,
         1);
  g_R403_work->SmdObjPtr_0 = v0;
  pRoom_40 = pG->pRoom_40;
  if ( pG->curPlType_4FC8 == PlayerType_Ada )
    v2 = pRoom_40[0x2D];
  else
    v2 = pRoom_40[0x2C];
  cModel::motionSet(v0, (uint16_t *)((char *)pG->pRoom_40 + v2), 0, 0, (MOTION_FLAGS_mb)1u, 0);
  v3 = g_R403_work;
  g_R403_work->SmdObjPtr_0->Motion_1D8.Seq_speed_C0 = 0.0;
  v3->SmdObjPtr_0->be_flag_4 |= 0x1000u;
  v3->SmdObjPtr_0->setNoSuspend(v3->SmdObjPtr_0, 0);
  SceAtDataSet_exec(0xBu, SCE_LEVEL_ANY, 0, r403_slide_move, 0, 1u);
  r403_setTexRender();
  memset(&pMInit, 0, sizeof(pMInit));
  v4 = Rnd() % 3;
  pMInit.CamNo = Cam00;
  LODWORD(pMInit.Pos_0.x) = dword_81F260[3 * v4];
  LODWORD(pMInit.Pos_0.y) = dword_81F264[3 * v4];
  LODWORD(pMInit.Pos_0.z) = dword_81F268[3 * v4];
  LODWORD(pMInit.Ang_C.x) = dword_81F234[3 * v4];
  v5 = dword_81F23C[3 * v4];
  LODWORD(pMInit.Ang_C.y) = dword_81F238[3 * v4];
  pMInit.Ang_C.z = v5;
  pMInit.CamFcv = (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2E];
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
  if ( v4 )
  {
    v6 = v4 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        setEm(0x96u, 0xFFFFFFFF, 1, 1, 1);
        setEm(0x97u, 0xFFFFFFFF, 1, 1, 1);
        setEm(0x98u, 0xFFFFFFFF, 1, 1, 1);
        setEm(0x99u, 0xFFFFFFFF, 1, 1, 1);
        setEm(0x9Au, 0xFFFFFFFF, 1, 1, 1);
        setEm(0x9Bu, 0xFFFFFFFF, 1, 1, 1);
        setEm(0x9Cu, 0xFFFFFFFF, 1, 1, 1);
        setEm(0x9Du, 0xFFFFFFFF, 1, 1, 1);
        setEm(0x9Eu, 0xFFFFFFFF, 1, 1, 1);
        setEm(0x9Fu, 0xFFFFFFFF, 1, 1, 1);
      }
    }
    else
    {
      setEm(0x8Cu, 0xFFFFFFFF, 1, 1, 1);
      setEm(0x8Du, 0xFFFFFFFF, 1, 1, 1);
      setEm(0x8Eu, 0xFFFFFFFF, 1, 1, 1);
      setEm(0x8Fu, 0xFFFFFFFF, 1, 1, 1);
      setEm(0x90u, 0xFFFFFFFF, 1, 1, 1);
      setEm(0x91u, 0xFFFFFFFF, 1, 1, 1);
      setEm(0x92u, 0xFFFFFFFF, 1, 1, 1);
      setEm(0x93u, 0xFFFFFFFF, 1, 1, 1);
      setEm(0x94u, 0xFFFFFFFF, 1, 1, 1);
      setEm(0x95u, 0xFFFFFFFF, 1, 1, 1);
    }
  }
  else
  {
    setEm(0, 0xFFFFFFFF, 1, 1, 1);
    setEm(1u, 0xFFFFFFFF, 1, 1, 1);
    setEm(2u, 0xFFFFFFFF, 1, 1, 1);
    setEm(3u, 0xFFFFFFFF, 1, 1, 1);
    setEm(4u, 0xFFFFFFFF, 1, 1, 1);
    setEm(5u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0xBu, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x11u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x17u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x1Du, 0xFFFFFFFF, 1, 1, 1);
  }
  MercSysInitRoom(&pMInit);
  SceSetItemEvent(0x2A, 0x80, 4u, 0xFFFFFFFF, r403_DuraluminCaseOpen, r403_DuraluminCaseOpened, (void *)0x15, 0);
  SceSetItemEvent(0x2B, 0x82, 5u, 0xFFFFFFFF, r403_DuraluminCaseOpen, r403_DuraluminCaseOpened, (void *)0x14, 0);
  SceSetItemEvent(0x2C, 0x83, 6u, 0xFFFFFFFF, r403_DuraluminCaseOpen, r403_DuraluminCaseOpened, (void *)0x17, 0);
}
// 81F234: using guessed type int dword_81F234[];
// 81F238: using guessed type int dword_81F238[];
// 81F23C: using guessed type float dword_81F23C[9];
// 81F260: using guessed type int dword_81F260[];
// 81F264: using guessed type int dword_81F264[];
// 81F268: using guessed type int dword_81F268[10];

//======================================================================
// r403_em_destroy
// FO: 0x003DA2E0 | RVA: 0x003DAEE0 | VA: 0x007DAEE0 | address: VERIFIED
// 1.1.0 FO: 0x003DB480 | RVA: 0x003DC080 | VA: 0x007DC080 | code: same
// called by: R403Main
//======================================================================
void r403_em_destroy()
{
  uint32_t i; // edi
  cEm *v1; // esi

  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v1 = (cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( v1->id_100 >= 0x10u && v1->id_100 <= 0x20u && (v1->be_flag_4 & 0x201) == 1 )
    {
      if ( ((int (__thiscall *)(char *))v1->__vftable[2].cUnit_dtor)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C) )
        cEmMgr::destroy(&EmMgr, v1);
    }
  }
}
// 3DC0B2: conditional instruction was optimized away because ebx.4==20

//======================================================================
// R403Main
// FO: 0x003DA380 | RVA: 0x003DAF80 | VA: 0x007DAF80 | address: VERIFIED
// 1.1.0 FO: 0x003DB520 | RVA: 0x003DC120 | VA: 0x007DC120 | code: same
// address taken by: prologSt4
//======================================================================
void __cdecl R403Main()
{
  R403_WORK_mb *v0; // eax
  GLOBAL_WK *v1; // eax
  uint32_t v2; // ecx
  uint32_t v3; // ecx

  if ( (pG->Flags_STATUS_0_501C[0] & STA_EVENT) == 0 )
  {
    v0 = g_R403_work;
    if ( g_R403_work->field_10 == 1 && (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
    {
      g_R403_work->field_C = g_R403_work->field_4;
      pG->Flags_ROOM_0_174[0] |= 0x80000000;
    }
    if ( ++v0->field_10 > 0x12C )
    {
      v0->field_10 = 1;
      r403_em_destroy();
    }
    g_R403_work->field_4 = SceCountEmAlive(0x10, 0x20);
    v1 = pG;
    if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0 )
    {
      r403_reset_40();
      v1 = pG;
    }
    if ( (v1->Flags_ROOM_0_174[2] & 0x40000000) != 0 )
    {
      r403_reset_41();
      v1 = pG;
    }
    if ( (v1->Flags_ROOM_0_174[2] & 0x20000000) != 0 )
    {
      r403_reset_42();
      v1 = pG;
    }
    if ( (v1->Flags_ROOM_0_174[2] & 0x10000000) != 0 )
    {
      r403_reset_43();
      v1 = pG;
    }
    if ( (v1->Flags_ROOM_0_174[2] & 0x8000000) != 0 )
    {
      r403_reset_44();
      v1 = pG;
    }
    if ( (v1->Flags_ROOM_0_174[2] & 0x4000000) != 0 )
    {
      r403_reset_45();
      v1 = pG;
    }
    if ( (v1->Flags_ROOM_0_174[2] & 0x2000000) != 0 )
    {
      r403_reset_46();
      v1 = pG;
    }
    if ( (v1->Flags_ROOM_0_174[2] & 0x1000000) != 0 )
    {
      r403_reset_47();
      v1 = pG;
    }
    if ( (v1->Flags_ROOM_0_174[2] & 0x800000) != 0 )
    {
      r403_reset_48();
      v1 = pG;
    }
    if ( (v1->Flags_ROOM_0_174[2] & 0x400000) != 0 )
    {
      r403_reset_49();
      v1 = pG;
    }
    if ( (v1->Flags_ROOM_0_174[2] & 0x200000) != 0 )
    {
      r403_reset_4a();
      v1 = pG;
    }
    if ( (v1->Flags_ROOM_0_174[2] & 0x100000) != 0 )
    {
      r403_reset_4b();
      v1 = pG;
    }
    if ( (v1->Flags_ROOM_0_174[2] & 0x80000) != 0 )
    {
      r403_reset_4c();
      v1 = pG;
    }
    if ( (v1->Flags_ROOM_0_174[2] & 0x40000) != 0 )
    {
      r403_reset_4d();
      v1 = pG;
    }
    if ( (v1->Flags_ROOM_0_174[2] & 0x20000) != 0 )
    {
      r403_reset_4e();
      v1 = pG;
    }
    if ( (v1->Flags_ROOM_0_174[2] & 0x10000) != 0 )
    {
      r403_reset_4f();
      v1 = pG;
    }
    if ( (v1->Flags_ROOM_0_174[2] & 0x8000) != 0 )
    {
      r403_reset_50();
      v1 = pG;
    }
    if ( (v1->Flags_ROOM_0_174[2] & 0x4000) != 0 )
    {
      r403_reset_51();
      v1 = pG;
    }
    if ( (v1->Flags_ROOM_0_174[2] & 0x2000) != 0 )
    {
      r403_reset_52();
      v1 = pG;
    }
    if ( (v1->Flags_ROOM_0_174[2] & 0x1000) != 0 )
    {
      r403_reset_53();
      v1 = pG;
    }
    if ( (v1->Flags_ROOM_0_174[2] & 0x800) != 0 )
    {
      r403_reset_54();
      v1 = pG;
    }
    if ( (v1->Flags_ROOM_0_174[2] & 0x400) != 0 )
    {
      r403_reset_55();
      v1 = pG;
    }
    v2 = g_R403_work->field_C;
    if ( v2 && v2 - g_R403_work->field_4 >= 0x14 && (v1->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
    {
      v1->Flags_ROOM_0_174[0] |= 0x40000000u;
      r403_emset_gatling(0x89u);
      v1 = pG;
    }
    v3 = g_R403_work->field_C;
    if ( v3 && v3 - g_R403_work->field_4 >= 0x2D && (v1->Flags_ROOM_0_174[0] & 0x20000000) == 0 )
    {
      v1->Flags_ROOM_0_174[0] |= 0x20000000u;
      r403_emset_gatling(0x8Au);
    }
  }
}

//======================================================================
// dynInit_flt_87BFBC_plusPi_6FF8E0
// FO: 0x006FECE0 | RVA: 0x006FF8E0 | VA: 0x00AFF8E0 | address: VERIFIED
// 1.1.0 FO: 0x00700030 | RVA: 0x00700C30 | VA: 0x00B00C30 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BFBC_plusPi_6FF8E0()
{
  flt_87BFBC = flt_81F290 + 3.141592741012573;
}
// 81F290: using guessed type float flt_81F290;
// 87BFBC: using guessed type float flt_87BFBC;

