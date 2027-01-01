// st5/r51f.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x003CA510 .. 0x003CB940

#include "bio4.h"

// ---- Globals used only by this file ----
char byte_81EFA6 = '/'; // weak | EXE VA 0x00C1B73E (1.1.0: 0x00C1EFA6) VERIFIED
int dword_81EFD8[6] = { 15, 9, 8, 9, 26, 21 }; // weak | EXE VA 0x00C1B770 (1.1.0: 0x00C1EFD8) VERIFIED

//======================================================================
// MovieBrowser_updateListUI_3CB110
// FO: 0x003CA510 | RVA: 0x003CB110 | VA: 0x007CB110 | address: VERIFIED
// 1.1.0 FO: 0x003CB660 | RVA: 0x003CC260 | VA: 0x007CC260 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: MovieBrowser::move, MovieBrowser::room_init, MovieBrowser_handleListInput_3CB990, MovieBrowser_handleSelectInput_3CBBC0
//======================================================================
ID_UNIT *__cdecl MovieBrowser_updateListUI_3CB110(MovieBrowser *a1, char a2)
{
  bool v2; // zf
  ID_UNIT *v3; // eax
  ID_UNIT *v4; // eax
  ID_UNIT *v5; // edi
  ID_UNIT *v6; // ebx
  int i; // esi
  ID_UNIT *v8; // eax
  uint8_t col0_A_EF; // dl
  int j; // esi
  ID_UNIT *v11; // eax
  int k; // esi
  ID_UNIT *result; // eax
  int v14; // [esp+0h] [ebp-1Ch]
  __int16 v15; // [esp+4h] [ebp-18h]
  char v16; // [esp+6h] [ebp-16h]
  int v17; // [esp+8h] [ebp-14h]
  __int16 v18; // [esp+Ch] [ebp-10h]
  char v19; // [esp+Eh] [ebp-Eh]
  int v20; // [esp+10h] [ebp-Ch]
  __int16 v21; // [esp+14h] [ebp-8h]

  v2 = (pSys->flags_EXTRA_4[0] & EXT_GET_TOMPSON) == 0;
  v17 = 0xF0E0D0C;
  v18 = 0x1110;
  v19 = 5;
  v20 = 0x17161514;
  v21 = 0x1918;
  v14 = 0x26252423;
  v15 = 0x2827;
  v16 = 6;
  if ( v2 )
  {
    v3 = IDSystem::unitPtr(&IdSys, 0x11u, IDC_EVENT);
    v3->be_flag_0 &= ~8u;
  }
  else
  {
    v4 = IDSystem::unitPtr(&IdSys, 0x11u, IDC_EVENT);
    v4->be_flag_0 |= 8u;
  }
  v5 = IDSystem::unitPtr(&IdSys, 0x12u, IDC_EVENT);
  v6 = IDSystem::unitPtr(&IdSys, 0x13u, IDC_EVENT);
  for ( i = 0; i < 7; ++i )
  {
    v8 = IDSystem::unitPtr(&IdSys, *((_BYTE *)&v17 + i), IDC_EVENT);
    if ( a1->field_8 == i )
    {
      v8->col0_R_EC = v6->col0_R_EC;
      v8->col0_G_ED = v6->col0_G_ED;
      v8->col0_B_EE = v6->col0_B_EE;
      col0_A_EF = v6->col0_A_EF;
    }
    else
    {
      v8->col0_R_EC = v5->col0_R_EC;
      v8->col0_G_ED = v5->col0_G_ED;
      v8->col0_B_EE = v5->col0_B_EE;
      col0_A_EF = v5->col0_A_EF;
    }
    v8->col0_A_EF = col0_A_EF;
  }
  for ( j = 0; j < 7; ++j )
  {
    v11 = IDSystem::unitPtr(&IdSys, *((_BYTE *)&v14 + j), IDC_EVENT);
    if ( a2 && a1->field_8 == j )
      v11->be_flag_0 |= 8u;
    else
      v11->be_flag_0 &= ~8u;
  }
  for ( k = 0; k < 6; ++k )
  {
    result = IDSystem::unitPtr(&IdSys, *((_BYTE *)&v20 + k), IDC_EVENT);
    if ( a1->field_8 == k )
      result->be_flag_0 |= 8u;
    else
      result->be_flag_0 &= ~8u;
  }
  return result;
}

//======================================================================
// MovieBrowser_updateCursorUI_3CB300
// FO: 0x003CA700 | RVA: 0x003CB300 | VA: 0x007CB300 | address: VERIFIED
// 1.1.0 FO: 0x003CB850 | RVA: 0x003CC450 | VA: 0x007CC450 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: MovieBrowser::move, MovieBrowser_handleListInput_3CB990, MovieBrowser_handleSelectInput_3CBBC0
//======================================================================
ID_UNIT *__usercall MovieBrowser_updateCursorUI_3CB300@<eax>(MovieBrowser *a1@<edi>, char a2)
{
  ID_UNIT *result; // eax
  ID_UNIT *v3; // esi
  ID_UNIT *v4; // eax

  result = IDSystem::unitPtr(&IdSys, 7u, IDC_EVENT);
  v3 = result;
  if ( a2 )
  {
    v4 = IDSystem::unitPtr(&IdSys, byte_81EF94[3 * (a1->field_14 - a1->field_18) + a1->field_10], IDC_EVENT);
    v3->pos0_94.x = v4->pos0_94.x;
    v3->pos0_94.y = v4->pos0_94.y;
    result = (ID_UNIT *)LODWORD(v4->pos0_94.z);
    v3->be_flag_0 |= 8u;
    LODWORD(v3->pos0_94.z) = result;
  }
  else
  {
    result->be_flag_0 &= ~8u;
  }
  return result;
}

//======================================================================
// MovieBrowser_resetAnimations_3CB390
// FO: 0x003CA790 | RVA: 0x003CB390 | VA: 0x007CB390 | address: VERIFIED
// 1.1.0 FO: 0x003CB8E0 | RVA: 0x003CC4E0 | VA: 0x007CC4E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: MovieBrowser_handleSelectInput_3CBBC0
//======================================================================
void MovieBrowser_resetAnimations_3CB390()
{
  int i; // edi
  ID_UNIT *v1; // esi

  for ( i = 0; i < 9; ++i )
  {
    v1 = IDSystem::unitPtr(&IdSys, byte_81EF94[i], IDC_EVENT);
    IDSystem::setTime(&IdSys, v1, 0);
    v1->rev_flag_8A &= 0xF0u;
  }
}

//======================================================================
// MovieBrowser_initListUI_3CB3E0
// FO: 0x003CA7E0 | RVA: 0x003CB3E0 | VA: 0x007CB3E0 | address: VERIFIED
// 1.1.0 FO: 0x003CB930 | RVA: 0x003CC530 | VA: 0x007CC530 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: MovieBrowser::init, MovieBrowser::move, MovieBrowser::room_init, MovieBrowser_handleListInput_3CB990, MovieBrowser_handleSelectInput_3CBBC0
//======================================================================
void __usercall MovieBrowser_initListUI_3CB3E0(MovieBrowser *a1@<edi>, char a2, char a3, char a4)
{
  uint32_t v4; // ecx
  int v5; // ebx
  char *i; // eax
  ID_UNIT *v7; // esi
  ID_UNIT *v8; // esi
  ID_UNIT *v9; // ebx
  ID_UNIT *v10; // eax
  uint32_t v11; // ecx
  double y; // st7
  double v13; // st5
  ID_UNIT *v14; // [esp+8h] [ebp-18h]
  ID_UNIT *v15; // [esp+Ch] [ebp-14h]
  uint32_t v16; // [esp+14h] [ebp-Ch]
  int v17; // [esp+1Ch] [ebp-4h]
  float v18; // [esp+30h] [ebp+10h]
  float v19; // [esp+30h] [ebp+10h]

  v4 = a1->field_18;
  v17 = 3 * v4;
  v16 = a1->field_10 + 3 * (a1->field_14 - v4);
  v15 = IDSystem::unitPtr(&IdSys, byte_81EFA0[a1->field_8], IDC_EVENT);
  v14 = IDSystem::unitPtr(&IdSys, byte_81EFA6, IDC_EVENT);
  v5 = 0;
  for ( i = &byte_81EF94[-v17]; ; i = &byte_81EF94[-v17] )
  {
    v7 = IDSystem::unitPtr(&IdSys, i[v5 + v17], IDC_EVENT);
    if ( a3 )
    {
      if ( v5 == v16 && a2 && (signed int)a1->MovieNum < dword_81EFF0[a1->field_8] )
      {
        IDSystem::setTime(&IdSys, v7, 0);
        v7->rev_flag_8A &= 0xF0u;
      }
      else
      {
        v7->rev_flag_8A |= 0xFu;
      }
    }
    v7->tex_flag_8B |= 2u;
    if ( a4 )
    {
      if ( v5 + v17 >= dword_81EFD8[a1->field_8] )
      {
        v7->texNo_7A = 0;
        v7->texId_78 = v14->texId_78;
      }
      else
      {
        v7->texNo_7A = v5 + v17;
        v7->texId_78 = v15->texId_78;
      }
    }
    if ( ++v5 >= 9 )
      break;
  }
  if ( a4 )
  {
    v8 = IDSystem::unitPtr(&IdSys, 2u, IDC_EVENT);
    v9 = IDSystem::unitPtr(&IdSys, 3u, IDC_EVENT);
    v10 = IDSystem::unitPtr(&IdSys, 4u, IDC_EVENT);
    v11 = a1->field_8;
    if ( dword_81EFA8[v11] <= 3 )
    {
      v8->be_flag_0 &= ~8u;
    }
    else
    {
      v18 = 3.0 / (double)dword_81EFA8[v11];
      v8->size0_H_E0 = v18 * (v9->pos0_94.y - v10->pos0_94.y);
      y = v9->pos0_94.y;
      v19 = (double)(int)a1->field_18 / (double)dword_81EFA8[a1->field_8];
      v13 = y - v10->pos0_94.y;
      v8->be_flag_0 |= 8u;
      v8->pos0_94.y = y - v19 * v13;
    }
  }
}
// 81EFA6: using guessed type char byte_81EFA6;
// 81EFA8: using guessed type int dword_81EFA8[6];
// 81EFD8: using guessed type int dword_81EFD8[6];
// 81EFF0: using guessed type int dword_81EFF0[7];

//======================================================================
// noxref_3CC750
// FO: 0x003CAA00 | RVA: 0x003CB600 | VA: 0x007CB600 | address: VERIFIED
// 1.1.0 FO: 0x003CBB50 | RVA: 0x003CC750 | VA: 0x007CC750 | code: same
// called by: nobody found
//======================================================================
ID_UNIT *__cdecl noxref_3CC750(char a1)
{
  ID_UNIT *v1; // esi
  ID_UNIT *result; // eax

  v1 = IDSystem::unitPtr(&IdSys, 0, IDC_EVENT);
  result = IDSystem::unitPtr(&IdSys, 1u, IDC_EVENT);
  if ( a1 )
  {
    v1->rev_flag_8A &= 0xF0u;
    result->rev_flag_8A &= 0xF0u;
    return (ID_UNIT *)SndCall(0, 0x1Bu, 0, 0, 0, 0);
  }
  else
  {
    v1->rev_flag_8A |= 0xFu;
    result->rev_flag_8A |= 0xFu;
  }
  return result;
}

//======================================================================
// MovieBrowser_isAnimDone_3CB680
// FO: 0x003CAA80 | RVA: 0x003CB680 | VA: 0x007CB680 | address: VERIFIED
// 1.1.0 FO: 0x003CBBD0 | RVA: 0x003CC7D0 | VA: 0x007CC7D0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: MovieBrowser::move
//======================================================================
bool MovieBrowser_isAnimDone_3CB680()
{
  ID_UNIT *v0; // esi
  ID_UNIT *v1; // eax

  v0 = IDSystem::unitPtr(&IdSys, 0, IDC_EVENT);
  v1 = IDSystem::unitPtr(&IdSys, 1u, IDC_EVENT);
  return (v0->anima_state_91 & 1) != 0 && (v1->anima_state_91 & 1) != 0;
}

//======================================================================
// THIS_PTR_ADDR_3CC820
// FO: 0x003CAAD0 | RVA: 0x003CB6D0 | VA: 0x007CB6D0 | address: VERIFIED
// 1.1.0 FO: 0x003CBC20 | RVA: 0x003CC820 | VA: 0x007CC820 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_3CC820(void *this)
{
  return this;
}

//======================================================================
// R51fInit
// FO: 0x003CB940 | RVA: 0x003CC540 | VA: 0x007CC540 | address: VERIFIED
// 1.1.0 FO: 0x003CCAE0 | RVA: 0x003CD6E0 | VA: 0x007CD6E0 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R51fInit()
{
  MovieBrowser *v0; // eax
  AdasReport *v1; // eax

  if ( pG->glunk_field_15 )
  {
    demo_obj.unk_0 = 0;
    demo_obj.MovieNum_4 = 0;
    demo_obj.unk_8 = 0;
    demo_obj.unk_C = 0;
    demo_obj.unk_10 = 0;
    demo_obj.unk_14 = 0;
    pG->glunk_field_15 = 0;
  }
  g_R51f_work = (R51F_WORK_mb *)mem_calloc(0x18u, 0, 0, 1, 0xDu);
  if ( (pG->Flags_SYSTEM_0_54 & SYS_INVISIBLE) != 0 )
  {
    v0 = (MovieBrowser *)operator new(0x20u);
    g_R51f_work->MovieBrowser_10 = v0;
    MovieBrowser::read(v0);
    MovieBrowser::room_init(g_R51f_work->MovieBrowser_10);
  }
  if ( (pG->Flags_SYSTEM_0_54 & SYS_SCREEN_SHOT) != 0 )
  {
    v1 = (AdasReport *)operator new(0x34u);
    g_R51f_work->AdasReport_14 = v1;
    AdasReport::read(v1);
    AdasReport::room_init(g_R51f_work->AdasReport_14, 0);
  }
  SceExec(0x14u, R51f_movieBrowserAndReportTask_3CC240, 0, 0, SCE_PRIO_2, 0);
}

