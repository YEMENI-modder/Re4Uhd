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
ID_UNIT *MovieBrowser_updateListUI_3CB110(MovieBrowser *movieBrowser, char a2)
{
  bool flag;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  int i;
  ID_UNIT *unit5;
  uint8_t col0_A;
  int j;
  ID_UNIT *unit6;
  int k;
  ID_UNIT *result;
  int v14;
  int16_t v15;
  char v16;
  int v17;
  int16_t v18;
  char v19;
  int v20;
  int16_t v21;

  flag = (pSys->flags_EXTRA_4[0] & EXT_GET_TOMPSON) == 0;
  v17 = 0xF0E0D0C;
  v18 = 0x1110;
  v19 = 5;
  v20 = 0x17161514;
  v21 = 0x1918;
  v14 = 0x26252423;
  v15 = 0x2827;
  v16 = 6;
  if ( flag )
  {
    unit = IDSystem::unitPtr(&IdSys, 0x11u, IDC_EVENT);
    unit->be_flag_0 &= ~8u;
  }
  else
  {
    unit2 = IDSystem::unitPtr(&IdSys, 0x11u, IDC_EVENT);
    unit2->be_flag_0 |= 8u;
  }
  unit3 = IDSystem::unitPtr(&IdSys, 0x12u, IDC_EVENT);
  unit4 = IDSystem::unitPtr(&IdSys, 0x13u, IDC_EVENT);
  for ( i = 0; i < 7; ++i )
  {
    unit5 = IDSystem::unitPtr(&IdSys, *((uint8_t *)&v17 + i), IDC_EVENT);
    if ( movieBrowser->field_8 == i )
    {
      unit5->col0_R_EC = unit4->col0_R_EC;
      unit5->col0_G_ED = unit4->col0_G_ED;
      unit5->col0_B_EE = unit4->col0_B_EE;
      col0_A = unit4->col0_A_EF;
    }
    else
    {
      unit5->col0_R_EC = unit3->col0_R_EC;
      unit5->col0_G_ED = unit3->col0_G_ED;
      unit5->col0_B_EE = unit3->col0_B_EE;
      col0_A = unit3->col0_A_EF;
    }
    unit5->col0_A_EF = col0_A;
  }
  for ( j = 0; j < 7; ++j )
  {
    unit6 = IDSystem::unitPtr(&IdSys, *((uint8_t *)&v14 + j), IDC_EVENT);
    if ( a2 && movieBrowser->field_8 == j )
      unit6->be_flag_0 |= 8u;
    else
      unit6->be_flag_0 &= ~8u;
  }
  for ( k = 0; k < 6; ++k )
  {
    result = IDSystem::unitPtr(&IdSys, *((uint8_t *)&v20 + k), IDC_EVENT);
    if ( movieBrowser->field_8 == k )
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
// call: ID_UNIT *__usercall MovieBrowser_updateCursorUI_3CB300@<eax>(MovieBrowser *a1@<edi>, char a2)
//======================================================================
ID_UNIT *MovieBrowser_updateCursorUI_3CB300(MovieBrowser *movieBrowser, char a2)
{
  ID_UNIT *result;
  ID_UNIT *unit;
  ID_UNIT *unit2;

  result = IDSystem::unitPtr(&IdSys, 7u, IDC_EVENT);
  unit = result;
  if ( a2 )
  {
    unit2 = IDSystem::unitPtr(&IdSys, byte_81EF94[3 * (movieBrowser->field_14 - movieBrowser->field_18) + movieBrowser->field_10], IDC_EVENT);
    unit->pos0_94.x = unit2->pos0_94.x;
    unit->pos0_94.y = unit2->pos0_94.y;
    result = (ID_UNIT *)LODWORD(unit2->pos0_94.z);
    unit->be_flag_0 |= 8u;
    LODWORD(unit->pos0_94.z) = result;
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
  int i;
  ID_UNIT *unit;

  for ( i = 0; i < 9; ++i )
  {
    unit = IDSystem::unitPtr(&IdSys, byte_81EF94[i], IDC_EVENT);
    IDSystem::setTime(&IdSys, unit, 0);
    unit->rev_flag_8A &= 0xF0u;
  }
}

//======================================================================
// MovieBrowser_initListUI_3CB3E0
// FO: 0x003CA7E0 | RVA: 0x003CB3E0 | VA: 0x007CB3E0 | address: VERIFIED
// 1.1.0 FO: 0x003CB930 | RVA: 0x003CC530 | VA: 0x007CC530 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: MovieBrowser::init, MovieBrowser::move, MovieBrowser::room_init, MovieBrowser_handleListInput_3CB990, MovieBrowser_handleSelectInput_3CBBC0
// call: void __usercall MovieBrowser_initListUI_3CB3E0(MovieBrowser *a1@<edi>, char a2, char a3, char a4)
//======================================================================
void MovieBrowser_initListUI_3CB3E0(MovieBrowser *movieBrowser, char a2, char a3, char a4)
{
  uint32_t v4;
  int v5;
  char *i;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  uint32_t v11;
  double y;
  double pos0_y;
  ID_UNIT *unit5;
  ID_UNIT *unit6;
  uint32_t v16;
  int v17;
  float v18;
  float v19;

  v4 = movieBrowser->field_18;
  v17 = 3 * v4;
  v16 = movieBrowser->field_10 + 3 * (movieBrowser->field_14 - v4);
  unit6 = IDSystem::unitPtr(&IdSys, byte_81EFA0[movieBrowser->field_8], IDC_EVENT);
  unit5 = IDSystem::unitPtr(&IdSys, byte_81EFA6, IDC_EVENT);
  v5 = 0;
  for ( i = &byte_81EF94[-v17]; ; i = &byte_81EF94[-v17] )
  {
    unit = IDSystem::unitPtr(&IdSys, i[v5 + v17], IDC_EVENT);
    if ( a3 )
    {
      if ( v5 == v16 && a2 && (int)movieBrowser->MovieNum < dword_81EFF0[movieBrowser->field_8] )
      {
        IDSystem::setTime(&IdSys, unit, 0);
        unit->rev_flag_8A &= 0xF0u;
      }
      else
      {
        unit->rev_flag_8A |= 0xFu;
      }
    }
    unit->tex_flag_8B |= 2u;
    if ( a4 )
    {
      if ( v5 + v17 >= dword_81EFD8[movieBrowser->field_8] )
      {
        unit->texNo_7A = 0;
        unit->texId_78 = unit5->texId_78;
      }
      else
      {
        unit->texNo_7A = v5 + v17;
        unit->texId_78 = unit6->texId_78;
      }
    }
    if ( ++v5 >= 9 )
      break;
  }
  if ( a4 )
  {
    unit2 = IDSystem::unitPtr(&IdSys, 2u, IDC_EVENT);
    unit3 = IDSystem::unitPtr(&IdSys, 3u, IDC_EVENT);
    unit4 = IDSystem::unitPtr(&IdSys, 4u, IDC_EVENT);
    v11 = movieBrowser->field_8;
    if ( dword_81EFA8[v11] <= 3 )
    {
      unit2->be_flag_0 &= ~8u;
    }
    else
    {
      v18 = 3.0 / (double)dword_81EFA8[v11];
      unit2->size0_H_E0 = v18 * (unit3->pos0_94.y - unit4->pos0_94.y);
      y = unit3->pos0_94.y;
      v19 = (double)(int)movieBrowser->field_18 / (double)dword_81EFA8[movieBrowser->field_8];
      pos0_y = y - unit4->pos0_94.y;
      unit2->be_flag_0 |= 8u;
      unit2->pos0_94.y = y - v19 * pos0_y;
    }
  }
}

//======================================================================
// noxref_3CC750
// FO: 0x003CAA00 | RVA: 0x003CB600 | VA: 0x007CB600 | address: VERIFIED
// 1.1.0 FO: 0x003CBB50 | RVA: 0x003CC750 | VA: 0x007CC750 | code: same
// called by: nobody found
//======================================================================
ID_UNIT *noxref_3CC750(char a1)
{
  ID_UNIT *unit;
  ID_UNIT *result;

  unit = IDSystem::unitPtr(&IdSys, 0, IDC_EVENT);
  result = IDSystem::unitPtr(&IdSys, 1u, IDC_EVENT);
  if ( a1 )
  {
    unit->rev_flag_8A &= 0xF0u;
    result->rev_flag_8A &= 0xF0u;
    return (ID_UNIT *)SndCall(0, 0x1Bu, 0, 0, 0, 0);
  }
  else
  {
    unit->rev_flag_8A |= 0xFu;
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
  ID_UNIT *unit;
  ID_UNIT *unit2;

  unit = IDSystem::unitPtr(&IdSys, 0, IDC_EVENT);
  unit2 = IDSystem::unitPtr(&IdSys, 1u, IDC_EVENT);
  return (unit->anima_state_91 & 1) != 0 && (unit2->anima_state_91 & 1) != 0;
}

//======================================================================
// THIS_PTR_ADDR_3CC820
// FO: 0x003CAAD0 | RVA: 0x003CB6D0 | VA: 0x007CB6D0 | address: VERIFIED
// 1.1.0 FO: 0x003CBC20 | RVA: 0x003CC820 | VA: 0x007CC820 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_3CC820(void *this)
{
  return this;
}

//======================================================================
// R51fInit
// FO: 0x003CB940 | RVA: 0x003CC540 | VA: 0x007CC540 | address: VERIFIED
// 1.1.0 FO: 0x003CCAE0 | RVA: 0x003CD6E0 | VA: 0x007CD6E0 | code: same
// address taken by: prologSt5
//======================================================================
void R51fInit()
{
  MovieBrowser *movieBrowser;
  AdasReport *adasReport;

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
    movieBrowser = (MovieBrowser *)operator new(0x20u);
    g_R51f_work->MovieBrowser_10 = movieBrowser;
    MovieBrowser::read(movieBrowser);
    MovieBrowser::room_init(g_R51f_work->MovieBrowser_10);
  }
  if ( (pG->Flags_SYSTEM_0_54 & SYS_SCREEN_SHOT) != 0 )
  {
    adasReport = (AdasReport *)operator new(0x34u);
    g_R51f_work->AdasReport_14 = adasReport;
    AdasReport::read(adasReport);
    AdasReport::room_init(g_R51f_work->AdasReport_14, 0);
  }
  SceExec(0x14u, R51f_movieBrowserAndReportTask_3CC240, 0, 0, SCE_PRIO_2, 0);
}

