// game/mov_browser.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x003CAAF0 .. 0x003CB640

#include "bio4.h"

// ---- Globals used only by this file ----
int dword_81EFC0[] = { 0 }; // weak | EXE VA 0x00C1B758 (1.1.0: 0x00C1EFC0) VERIFIED
char aId51fDat[] = "___/id51f.dat"; // idb | EXE VA 0x00C1B7E4 (1.1.0: 0x00C1F04C) LIKELY

//======================================================================
// MovieBrowser::read
// FO: 0x003CAAF0 | RVA: 0x003CB6F0 | VA: 0x007CB6F0 | address: VERIFIED
// 1.1.0 FO: 0x003CBC40 | RVA: 0x003CC840 | VA: 0x007CC840 | code: changed
// called by: R51fInit
//======================================================================
void __thiscall MovieBrowser::read(MovieBrowser *this)
{
  int v2; // eax
  uint32_t addr; // [esp+4h] [ebp-4h] BYREF

  setLangExt3(aId51fDat);
  v2 = DvdReadN("SS/___/id51f.dat", 0, 0, 0, 0, 5u);
  cDvd::ReadCheck(&Dvd, v2, 0, 0, &addr);
  this->id51f_dat_DataPtr_0 = addr;
  switch ( aId51fDat[1] )
  {
    case 'e':
      __GXLoadImagePack(0x2D000003, 0);
      break;
    case 'h':
      if ( aId51fDat[2] == 0x74 )
      {
        __GXLoadImagePack(0x2D000006, 0);
      }
      else if ( aId51fDat[2] == 0x73 )
      {
        __GXLoadImagePack(0x2D000009, 0);
      }
      break;
    case 'n':
      __GXLoadImagePack(0x2D000001, 0);
      break;
    case 'p':
      __GXLoadImagePack(0x2D000000, 0);
      break;
    case 'r':
      __GXLoadImagePack(0x2D000002, 0);
      break;
    case 's':
      __GXLoadImagePack(0x2D000005, 0);
      break;
    case 't':
      __GXLoadImagePack(0x2D000004, 0);
      break;
    default:
      return;
  }
}

//======================================================================
// MovieBrowser::init
// FO: 0x003CAC40 | RVA: 0x003CB840 | VA: 0x007CB840 | address: VERIFIED
// 1.1.0 FO: 0x003CBDE0 | RVA: 0x003CC9E0 | VA: 0x007CC9E0 | code: same
// called by: MovieBrowser::move, MovieBrowser::room_init
//======================================================================
void __thiscall MovieBrowser::init(MovieBrowser *this)
{
  int i; // esi
  ID_UNIT *v3; // eax
  int j; // esi
  ID_UNIT *v5; // eax
  ID_UNIT *v6; // esi
  ID_UNIT *v7; // eax

  uiActive = 1;
  IdTexRoomInit();
  IDSystem::roomInit(&IdSys);
  IdTexDataLoad(this->id51f_dat_DataPtr_0 + *(_DWORD *)(this->id51f_dat_DataPtr_0 + 0x10), (TEX_OWNER)7);
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)(this->id51f_dat_DataPtr_0 + *(_DWORD *)(this->id51f_dat_DataPtr_0 + 0x14)),
    0xFFu,
    IDC_EVENT,
    0x13u,
    6u,
    0);
  for ( i = 0; i < 9; ++i )
  {
    v3 = IDSystem::unitPtr(&IdSys, byte_81EF94[i], IDC_EVENT);
    v3->rev_flag_8A |= 0xFu;
  }
  MovieBrowser_initListUI_3CB3E0(this, 0, 0, 1);
  for ( j = 0; j < 7; ++j )
  {
    v5 = IDSystem::unitPtr(&IdSys, byte_81EFA0[j], IDC_EVENT);
    v5->be_flag_0 &= ~8u;
  }
  v6 = IDSystem::unitPtr(&IdSys, 0, IDC_EVENT);
  v7 = IDSystem::unitPtr(&IdSys, 1u, IDC_EVENT);
  v6->rev_flag_8A &= 0xF0u;
  v7->rev_flag_8A &= 0xF0u;
  SndCall(0, 0x1Bu, 0, 0, 0, 0);
}
// 806F39: using guessed type char uiActive;

//======================================================================
// MovieBrowser::quit
// FO: 0x003CAD60 | RVA: 0x003CB960 | VA: 0x007CB960 | address: VERIFIED
// 1.1.0 FO: 0x003CBF00 | RVA: 0x003CCB00 | VA: 0x007CCB00 | code: same
// called by: MovieBrowser::move
//======================================================================
void __thiscall MovieBrowser::quit(MovieBrowser *this)
{
  uiActive = 0;
  MovDemoSet(0);
  IDSystem::roomInit(&IdSys);
}
// 806F39: using guessed type char uiActive;

//======================================================================
// MovieBrowser_handleListInput_3CB990
// FO: 0x003CAD90 | RVA: 0x003CB990 | VA: 0x007CB990 | address: VERIFIED
// 1.1.0 FO: 0x003CBF30 | RVA: 0x003CCB30 | VA: 0x007CCB30 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: MovieBrowser::move
//======================================================================
void __usercall MovieBrowser_handleListInput_3CB990(MovieBrowser *a1@<eax>)
{
  LO_KEY_BTN lo; // eax
  int v3; // eax
  uint32_t v4; // [esp+8h] [ebp-10h]
  char v5; // [esp+Fh] [ebp-9h]
  char v6; // [esp+13h] [ebp-5h]
  char v7; // [esp+17h] [ebp-1h]

  v5 = 0;
  v7 = 1;
  v6 = 0;
  if ( KeyTrgCheck(KEY_CANCEL) )
  {
    if ( a1->field_8 != 6 )
    {
      a1->field_8 = 6;
      SndCall(0, 6u, 0, 0, 0, 0);
      goto LABEL_30;
    }
    goto LABEL_3;
  }
  lo = Key.btn_rep_30.lo;
  if ( (Key.btn_trg_20.lo & 0x80000000) != 0 || (Key.btn_rep_30.lo & 0x4000000) != 0 )
  {
    if ( a1->field_8 != 6 )
    {
      a1->r_no0_4 = 1;
      v5 = 1;
      v7 = 0;
      SndCall(0, 6u, 0, 0, 0, 0);
      a1->field_1C = 1;
      goto LABEL_30;
    }
    if ( (Key.btn_rep_30.lo & 0x4000000) == 0 )
    {
LABEL_3:
      a1->r_no0_4 = 8;
      SndCall(0, 0x39u, 0, 0, 0, 0);
    }
  }
  else if ( (Key.btn_rep_30.lo & 0x3000000) != 0 )
  {
    v4 = a1->field_8;
    if ( (Key.btn_rep_30.lo & 0x2000000) != 0 )
    {
      ++a1->field_8;
      lo = Key.btn_rep_30.lo;
    }
    if ( (lo & 0x1000000) != 0 )
      --a1->field_8;
    if ( (pSys->flags_EXTRA_4[0] & EXT_GET_TOMPSON) == 0 && a1->field_8 == 5 )
    {
      if ( KeyRepCheck_0(KEY_D) )
        a1->field_8 = 6;
      if ( KeyRepCheck_0(KEY_U) )
        --a1->field_8;
    }
    v3 = a1->field_8;
    if ( v3 >= 0 )
    {
      if ( v3 > 6 )
        v3 = 6;
    }
    else
    {
      v3 = 0;
    }
    a1->field_8 = v3;
    if ( v3 != v4 )
    {
      a1->field_10 = 0;
      a1->field_14 = 0;
      a1->field_18 = 0;
      if ( v3 != 6 )
        v6 = 1;
      SndCall(0, 0xAu, 0, 0, 0, 0);
    }
  }
LABEL_30:
  MovieBrowser_updateListUI_3CB110(a1, 1);
  MovieBrowser_updateCursorUI_3CB300(a1, v7 == 0);
  MovieBrowser_initListUI_3CB3E0(a1, v7 == 0, v5, v6);
}

//======================================================================
// MovieBrowser_handleSelectInput_3CBBC0
// FO: 0x003CAFC0 | RVA: 0x003CBBC0 | VA: 0x007CBBC0 | address: VERIFIED
// 1.1.0 FO: 0x003CC160 | RVA: 0x003CCD60 | VA: 0x007CCD60 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: MovieBrowser::move
//======================================================================
void __usercall MovieBrowser_handleSelectInput_3CBBC0(MovieBrowser *a1@<eax>)
{
  ID_UNIT *v2; // esi
  ID_UNIT *v3; // eax
  LO_KEY_BTN lo; // eax
  uint32_t v5; // eax
  uint32_t v6; // ecx
  signed int v7; // eax
  int v8; // edx
  int v9; // ecx
  int v10; // ecx
  signed int v11; // ecx
  signed int v12; // eax
  int v13; // edx
  uint32_t v14; // eax
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  signed int v18; // eax
  uint32_t MovieNum; // esi
  uint32_t MovieBrowserListNo; // eax
  bool v21; // zf
  char v22; // [esp+Ch] [ebp-8h]
  char v23; // [esp+10h] [ebp-4h]

  v23 = 0;
  v22 = 1;
  if ( KeyTrgCheck(KEY_CANCEL) )
  {
LABEL_2:
    a1->r_no0_4 = 0;
    v22 = 0;
    v23 = 1;
    SndCall(0, 0xAu, 0, 0, 0, 0);
    goto LABEL_43;
  }
  if ( (Key.btn_trg_20.lo & 0x80000000) == 0 )
  {
    lo = Key.btn_rep_30.lo;
    if ( (Key.btn_rep_30.lo & 0xC000000) == 0 )
      goto LABEL_23;
    if ( (Key.btn_rep_30.lo & 0x8000000) != 0 )
    {
      v5 = a1->field_10;
      if ( v5 )
      {
        a1->field_10 = v5 - 1;
        goto LABEL_43;
      }
      goto LABEL_2;
    }
    if ( (Key.btn_rep_30.lo & 0x4000000) != 0 )
    {
      v6 = a1->field_8;
      v7 = ++a1->field_10;
      v6 *= 2;
      v8 = *(int *)((char *)dword_81EFA8 + 2 * v6);
      v9 = 2 * v6;
      if ( a1->field_14 == v8 - 1 && (v10 = *(int *)((char *)dword_81EFC0 + v9)) != 0 )
      {
        if ( v7 >= 0 )
        {
          v11 = v10 - 1;
          if ( v7 > v11 )
            v7 = v11;
          a1->field_10 = v7;
        }
        else
        {
          a1->field_10 = 0;
        }
      }
      else if ( v7 >= 0 )
      {
        if ( v7 > 2 )
          v7 = 2;
        a1->field_10 = v7;
      }
      else
      {
        a1->field_10 = 0;
      }
    }
    else
    {
LABEL_23:
      if ( (Key.btn_rep_30.lo & 0x3000000) != 0 )
      {
        if ( (Key.btn_rep_30.lo & 0x2000000) != 0 )
        {
          ++a1->field_14;
          lo = Key.btn_rep_30.lo;
        }
        if ( (lo & 0x1000000) != 0 )
          --a1->field_14;
        v12 = a1->field_14;
        if ( v12 >= 0 )
        {
          v13 = dword_81EFA8[a1->field_8] - 1;
          if ( v12 <= v13 )
            v13 = a1->field_14;
        }
        else
        {
          v13 = 0;
        }
        v14 = a1->field_8;
        a1->field_14 = v13;
        if ( v13 == dword_81EFA8[v14] - 1 )
        {
          v15 = dword_81EFC0[v14];
          if ( v15 )
          {
            v16 = a1->field_10;
            if ( v16 >= 0 )
            {
              v17 = v15 - 1;
              if ( v16 > v17 )
                v16 = v17;
            }
            else
            {
              v16 = 0;
            }
            a1->field_10 = v16;
          }
        }
        if ( v13 > (signed int)(a1->field_18 + 2) )
        {
          a1->field_18 = v13 - 2;
          MovieBrowser_resetAnimations_3CB390();
        }
        v18 = a1->field_14;
        if ( v18 < (signed int)a1->field_18 )
        {
          a1->field_18 = v18;
          MovieBrowser_resetAnimations_3CB390();
        }
      }
    }
  }
  else if ( (signed int)a1->MovieNum < dword_81EFF0[a1->field_8] )
  {
    v2 = IDSystem::unitPtr(&IdSys, 0, IDC_EVENT);
    v3 = IDSystem::unitPtr(&IdSys, 1u, IDC_EVENT);
    v2->rev_flag_8A |= 0xFu;
    v3->rev_flag_8A |= 0xFu;
    a1->r_no0_4 = 2;
    SndCall(0, 8u, 0, 0, 0, 0);
  }
LABEL_43:
  MovieNum = a1->MovieNum;
  MovieBrowserListNo = GetMovieBrowserListNo(a1->field_8, a1->field_10 + 3 * a1->field_14);
  v21 = a1->field_1C == 1;
  a1->MovieNum = MovieBrowserListNo;
  if ( !v21 && MovieBrowserListNo != MovieNum )
  {
    v23 = 1;
    SndCall(0, 6u, 0, 0, 0, 0);
  }
  MovieBrowser_updateListUI_3CB110(a1, 0);
  MovieBrowser_updateCursorUI_3CB300(a1, v22);
  MovieBrowser_initListUI_3CB3E0(a1, v22, v23, 1);
  a1->field_1C = 0;
}
// 81EFA8: using guessed type int dword_81EFA8[6];
// 81EFC0: using guessed type int dword_81EFC0[];
// 81EFF0: using guessed type int dword_81EFF0[7];

//======================================================================
// sub_3CBED0
// FO: 0x003CB2D0 | RVA: 0x003CBED0 | VA: 0x007CBED0 | address: VERIFIED
// 1.1.0 FO: 0x003CC470 | RVA: 0x003CD070 | VA: 0x007CD070 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__thiscall sub_3CBED0(_DWORD *this, char a2)
{
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// MovieBrowser::room_init
// FO: 0x003CB300 | RVA: 0x003CBF00 | VA: 0x007CBF00 | address: VERIFIED
// 1.1.0 FO: 0x003CC4A0 | RVA: 0x003CD0A0 | VA: 0x007CD0A0 | code: same
// called by: R51fInit
//======================================================================
void __thiscall MovieBrowser::room_init(MovieBrowser *this)
{
  ID_UNIT *v2; // esi
  ID_UNIT *v3; // eax
  float z; // eax

  this->r_no0_4 = 0;
  this->field_8 = 0;
  this->MovieNum = 0;
  this->field_10 = 0;
  this->field_14 = 0;
  this->field_18 = 0;
  this->field_1C = 0;
  MovieBrowser::init(this);
  if ( demo_obj.unk_0 == 1 )
  {
    this->field_8 = demo_obj.unk_10;
    this->MovieNum = demo_obj.MovieNum_4;
    this->field_10 = demo_obj.unk_8;
    this->field_14 = demo_obj.unk_C;
    this->field_18 = demo_obj.unk_14;
    this->r_no0_4 = 1;
    MovieBrowser_updateListUI_3CB110(this, 0);
    v2 = IDSystem::unitPtr(&IdSys, 7u, IDC_EVENT);
    v3 = IDSystem::unitPtr(&IdSys, byte_81EF94[3 * (this->field_14 - this->field_18) + this->field_10], IDC_EVENT);
    v2->pos0_94.x = v3->pos0_94.x;
    v2->pos0_94.y = v3->pos0_94.y;
    z = v3->pos0_94.z;
    v2->be_flag_0 |= 8u;
    v2->pos0_94.z = z;
    MovieBrowser_initListUI_3CB3E0(this, 1, 1, 1);
  }
}

//======================================================================
// MovieBrowser::move
// FO: 0x003CB410 | RVA: 0x003CC010 | VA: 0x007CC010 | address: VERIFIED
// 1.1.0 FO: 0x003CC5B0 | RVA: 0x003CD1B0 | VA: 0x007CD1B0 | code: same
// called by: R51f_movieBrowserAndReportTask_3CC240
//======================================================================
bool __thiscall MovieBrowser::move(MovieBrowser *this)
{
  bool v2; // bl
  bool result; // al

  v2 = 1;
  switch ( this->r_no0_4 )
  {
    case 0u:
      MovieBrowser_handleListInput_3CB990(this);
      return 1;
    case 1u:
      MovieBrowser_handleSelectInput_3CBBC0(this);
      return 1;
    case 2u:
    case 8u:
      if ( !MovieBrowser_isAnimDone_3CB680() )
        goto LABEL_16;
      j_j_FadeSet(0, 5u, 0);
      ++this->r_no0_4;
      return 1;
    case 3u:
      if ( (Fade[0].be_flg_18 & 1) != 0 )
        goto LABEL_16;
      Flags_SYSTEM_SetBit(SYS_SCREEN_STOP_IDX);
      MovieBrowser::quit(this);
      ++this->r_no0_4;
      return 1;
    case 4u:
      demo_obj.unk_0 = 1;
      demo_obj.unk_10 = this->field_8;
      demo_obj.MovieNum_4 = this->MovieNum;
      demo_obj.unk_8 = this->field_10;
      demo_obj.unk_C = this->field_14;
      demo_obj.unk_14 = this->field_18;
      MovieBrowserExec(this->MovieNum);
      ++this->r_no0_4;
      goto LABEL_9;
    case 5u:
LABEL_9:
      if ( (Sofdec.flags_0 & 1) == 0 )
      {
        FadeKill(FADE_NO_ROOM);
        ++this->r_no0_4;
      }
      goto LABEL_11;
    case 6u:
LABEL_11:
      FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 5u, 0, 0x80000000);
      MovieBrowser::init(this);
      MovieBrowser_updateListUI_3CB110(this, 0);
      MovieBrowser_updateCursorUI_3CB300(this, 1);
      MovieBrowser_initListUI_3CB3E0(this, 1, 1, 1);
      ++this->r_no0_4;
      return 1;
    case 7u:
      if ( (Fade[0].be_flg_18 & 1) != 0 )
        goto LABEL_16;
      FadeKill(FADE_NO_SYSTEM);
      this->r_no0_4 = 1;
      result = 1;
      break;
    case 9u:
      if ( (Fade[0].be_flg_18 & 1) == 0 )
      {
        MovieBrowser::quit(this);
        v2 = 0;
        demo_obj.unk_0 = 0;
        demo_obj.MovieNum_4 = 0;
        demo_obj.unk_8 = 0;
        demo_obj.unk_C = 0;
        demo_obj.unk_10 = 0;
        demo_obj.unk_14 = 0;
      }
      goto LABEL_16;
    default:
LABEL_16:
      result = v2;
      break;
  }
  return result;
}

//======================================================================
// R51f_movieBrowserAndReportTask_3CC240
// FO: 0x003CB640 | RVA: 0x003CC240 | VA: 0x007CC240 | address: VERIFIED
// 1.1.0 FO: 0x003CC7E0 | RVA: 0x003CD3E0 | VA: 0x007CD3E0 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R51fInit
//======================================================================
void __cdecl R51f_movieBrowserAndReportTask_3CC240()
{
  DWORD SystemSave_flags_28; // ecx
  GLOBAL_WK *v1; // eax

  pG->Flags_STOP_0_170 |= SPF_PL;
  pG->Flags_STOP_0_170 |= SPF_EM;
  pG->Flags_STOP_0_170 |= SPF_SUBCHAR;
  pG->Flags_STOP_0_170 |= SPF_OBJ;
  pG->Flags_STOP_0_170 |= SPF_ESP;
  pG->Flags_DISP_0_58 |= DPF_EM;
  pG->Flags_DISP_0_58 |= DPF_PL;
  pG->Flags_DISP_0_58 |= DPF_SUBCHAR;
  pG->Flags_DISP_0_58 |= DPF_OBJ;
  pG->Flags_DISP_0_58 |= DPF_SCR;
  pG->Flags_DISP_0_58 |= DPF_ESP;
  pG->Flags_DISP_0_58 |= DPF_SHADOW;
  while ( 1 )
  {
    SubScreenWait(5);
    if ( (pG->Flags_SYSTEM_0_54 & SYS_INVISIBLE) != 0 && !MovieBrowser::move(g_R51f_work->MovieBrowser_10) )
      break;
    if ( (pG->Flags_SYSTEM_0_54 & SYS_SCREEN_SHOT) != 0 && !AdasReport::move(g_R51f_work->AdasReport_14) )
      break;
    SceSleep(1u);
  }
  uiActive = 0;
  MovDemoSet(0);
  IDSystem::roomInit(&IdSys);
  FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 0, 0, 0);
  SystemSave_flags_28 = pSys->SystemSave_flags_28;
  v1 = pG;
  if ( (SystemSave_flags_28 & 0x1000000) != 0 && (pG->glunk_flags_18 & 0x1000000) != 0
    || (SystemSave_flags_28 & 0x800000) != 0 && (pG->glunk_flags_18 & 0x800000) != 0
    || (SystemSave_flags_28 & 0x400000) != 0 && (pG->glunk_flags_18 & 0x400000) != 0 )
  {
    FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
    SceSleep(2u);
    Cockpit::roomInit(&Cckpt);
    CardSysSave();
    v1 = pG;
  }
  v1->Flags_DISP_0_58 &= ~DPF_EM;
  pG->Flags_DISP_0_58 &= ~DPF_PL;
  pG->Flags_DISP_0_58 &= ~DPF_SUBCHAR;
  pG->Flags_DISP_0_58 &= ~DPF_OBJ;
  pG->Flags_DISP_0_58 &= ~DPF_SCR;
  pG->Flags_DISP_0_58 &= ~DPF_ESP;
  pG->Flags_DISP_0_58 &= ~DPF_SHADOW;
  pG->Flags_STOP_0_170 &= ~SPF_PL;
  pG->Flags_STOP_0_170 &= ~SPF_EM;
  pG->Flags_STOP_0_170 &= ~SPF_SUBCHAR;
  pG->Flags_STOP_0_170 &= ~SPF_OBJ;
  pG->Flags_STOP_0_170 &= ~SPF_ESP;
  GXCommandQueue_SetParameter(0x2Du);
  if ( g_R51f_work->MovieBrowser_10 )
    operator delete(&g_R51f_work->MovieBrowser_10->id51f_dat_DataPtr_0);
  pG->Flags_SYSTEM_0_54 |= SYS_SOFT_RESET;
  SceExit();
}
// 806F39: using guessed type char uiActive;

