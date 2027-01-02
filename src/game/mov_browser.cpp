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
// 1.0.6 code: src_106/game/mov_browser.cpp
// called by: R51fInit
// call: __thiscall
//======================================================================
void MovieBrowser::read(MovieBrowser *this)
{
  int dvdReadNRet;
  uint32_t addr;

  setLangExt3(aId51fDat);
  dvdReadNRet = DvdReadN("SS/___/id51f.dat", 0, 0, 0, 0, 5u);
  cDvd::ReadCheck(&Dvd, dvdReadNRet, 0, 0, &addr);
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
// call: __thiscall
//======================================================================
void MovieBrowser::init(MovieBrowser *this)
{
  int i;
  ID_UNIT *unit;
  int j;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  ID_UNIT *unit4;

  uiActive = 1;
  IdTexRoomInit();
  IDSystem::roomInit(&IdSys);
  IdTexDataLoad(this->id51f_dat_DataPtr_0 + *(uint32_t *)(this->id51f_dat_DataPtr_0 + 0x10), (TEX_OWNER)7);
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)(this->id51f_dat_DataPtr_0 + *(uint32_t *)(this->id51f_dat_DataPtr_0 + 0x14)),
    0xFFu,
    IDC_EVENT,
    0x13u,
    6u,
    0);
  for ( i = 0; i < 9; ++i )
  {
    unit = IDSystem::unitPtr(&IdSys, byte_81EF94[i], IDC_EVENT);
    unit->rev_flag_8A |= 0xFu;
  }
  MovieBrowser_initListUI_3CB3E0(this, 0, 0, 1);
  for ( j = 0; j < 7; ++j )
  {
    unit2 = IDSystem::unitPtr(&IdSys, byte_81EFA0[j], IDC_EVENT);
    unit2->be_flag_0 &= ~8u;
  }
  unit3 = IDSystem::unitPtr(&IdSys, 0, IDC_EVENT);
  unit4 = IDSystem::unitPtr(&IdSys, 1u, IDC_EVENT);
  unit3->rev_flag_8A &= 0xF0u;
  unit4->rev_flag_8A &= 0xF0u;
  SndCall(0, 0x1Bu, 0, 0, 0, 0);
}

//======================================================================
// MovieBrowser::quit
// FO: 0x003CAD60 | RVA: 0x003CB960 | VA: 0x007CB960 | address: VERIFIED
// 1.1.0 FO: 0x003CBF00 | RVA: 0x003CCB00 | VA: 0x007CCB00 | code: same
// called by: MovieBrowser::move
// call: __thiscall
//======================================================================
void MovieBrowser::quit(MovieBrowser *this)
{
  uiActive = 0;
  MovDemoSet(0);
  IDSystem::roomInit(&IdSys);
}

//======================================================================
// MovieBrowser_handleListInput_3CB990
// FO: 0x003CAD90 | RVA: 0x003CB990 | VA: 0x007CB990 | address: VERIFIED
// 1.1.0 FO: 0x003CBF30 | RVA: 0x003CCB30 | VA: 0x007CCB30 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: MovieBrowser::move
// call: void __usercall MovieBrowser_handleListInput_3CB990(MovieBrowser *a1@<eax>)
//======================================================================
void MovieBrowser_handleListInput_3CB990(MovieBrowser *movieBrowser)
{
  LO_KEY_BTN lo;
  int v3;
  uint32_t v4;
  char v5;
  char v6;
  char v7;

  v5 = 0;
  v7 = 1;
  v6 = 0;
  if ( KeyTrgCheck(KEY_CANCEL) )
  {
    if ( movieBrowser->field_8 != 6 )
    {
      movieBrowser->field_8 = 6;
      SndCall(0, 6u, 0, 0, 0, 0);
      goto LABEL_30;
    }
    goto LABEL_3;
  }
  lo = Key.btn_rep_30.lo;
  if ( (Key.btn_trg_20.lo & 0x80000000) != 0 || (Key.btn_rep_30.lo & 0x4000000) != 0 )
  {
    if ( movieBrowser->field_8 != 6 )
    {
      movieBrowser->r_no0_4 = 1;
      v5 = 1;
      v7 = 0;
      SndCall(0, 6u, 0, 0, 0, 0);
      movieBrowser->field_1C = 1;
      goto LABEL_30;
    }
    if ( (Key.btn_rep_30.lo & 0x4000000) == 0 )
    {
LABEL_3:
      movieBrowser->r_no0_4 = 8;
      SndCall(0, 0x39u, 0, 0, 0, 0);
    }
  }
  else if ( (Key.btn_rep_30.lo & 0x3000000) != 0 )
  {
    v4 = movieBrowser->field_8;
    if ( (Key.btn_rep_30.lo & 0x2000000) != 0 )
    {
      ++movieBrowser->field_8;
      lo = Key.btn_rep_30.lo;
    }
    if ( (lo & 0x1000000) != 0 )
      --movieBrowser->field_8;
    if ( (pSys->flags_EXTRA_4[0] & EXT_GET_TOMPSON) == 0 && movieBrowser->field_8 == 5 )
    {
      if ( KeyRepCheck_0(KEY_D) )
        movieBrowser->field_8 = 6;
      if ( KeyRepCheck_0(KEY_U) )
        --movieBrowser->field_8;
    }
    v3 = movieBrowser->field_8;
    if ( v3 >= 0 )
    {
      if ( v3 > 6 )
        v3 = 6;
    }
    else
    {
      v3 = 0;
    }
    movieBrowser->field_8 = v3;
    if ( v3 != v4 )
    {
      movieBrowser->field_10 = 0;
      movieBrowser->field_14 = 0;
      movieBrowser->field_18 = 0;
      if ( v3 != 6 )
        v6 = 1;
      SndCall(0, 0xAu, 0, 0, 0, 0);
    }
  }
LABEL_30:
  MovieBrowser_updateListUI_3CB110(movieBrowser, 1);
  MovieBrowser_updateCursorUI_3CB300(movieBrowser, v7 == 0);
  MovieBrowser_initListUI_3CB3E0(movieBrowser, v7 == 0, v5, v6);
}

//======================================================================
// MovieBrowser_handleSelectInput_3CBBC0
// FO: 0x003CAFC0 | RVA: 0x003CBBC0 | VA: 0x007CBBC0 | address: VERIFIED
// 1.1.0 FO: 0x003CC160 | RVA: 0x003CCD60 | VA: 0x007CCD60 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: MovieBrowser::move
// call: void __usercall MovieBrowser_handleSelectInput_3CBBC0(MovieBrowser *a1@<eax>)
//======================================================================
void MovieBrowser_handleSelectInput_3CBBC0(MovieBrowser *movieBrowser)
{
  ID_UNIT *unit;
  ID_UNIT *unit2;
  LO_KEY_BTN lo;
  uint32_t v5;
  uint32_t v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  uint32_t v14;
  int v15;
  int v16;
  int v17;
  int v18;
  uint32_t MovieNum;
  uint32_t MovieBrowserListNo;
  bool flag;
  char v22;
  char v23;

  v23 = 0;
  v22 = 1;
  if ( KeyTrgCheck(KEY_CANCEL) )
  {
LABEL_2:
    movieBrowser->r_no0_4 = 0;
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
      v5 = movieBrowser->field_10;
      if ( v5 )
      {
        movieBrowser->field_10 = v5 - 1;
        goto LABEL_43;
      }
      goto LABEL_2;
    }
    if ( (Key.btn_rep_30.lo & 0x4000000) != 0 )
    {
      v6 = movieBrowser->field_8;
      v7 = ++movieBrowser->field_10;
      v6 *= 2;
      v8 = *(int *)((char *)dword_81EFA8 + 2 * v6);
      v9 = 2 * v6;
      if ( movieBrowser->field_14 == v8 - 1 && (v10 = *(int *)((char *)dword_81EFC0 + v9)) != 0 )
      {
        if ( v7 >= 0 )
        {
          v11 = v10 - 1;
          if ( v7 > v11 )
            v7 = v11;
          movieBrowser->field_10 = v7;
        }
        else
        {
          movieBrowser->field_10 = 0;
        }
      }
      else if ( v7 >= 0 )
      {
        if ( v7 > 2 )
          v7 = 2;
        movieBrowser->field_10 = v7;
      }
      else
      {
        movieBrowser->field_10 = 0;
      }
    }
    else
    {
LABEL_23:
      if ( (Key.btn_rep_30.lo & 0x3000000) != 0 )
      {
        if ( (Key.btn_rep_30.lo & 0x2000000) != 0 )
        {
          ++movieBrowser->field_14;
          lo = Key.btn_rep_30.lo;
        }
        if ( (lo & 0x1000000) != 0 )
          --movieBrowser->field_14;
        v12 = movieBrowser->field_14;
        if ( v12 >= 0 )
        {
          v13 = dword_81EFA8[movieBrowser->field_8] - 1;
          if ( v12 <= v13 )
            v13 = movieBrowser->field_14;
        }
        else
        {
          v13 = 0;
        }
        v14 = movieBrowser->field_8;
        movieBrowser->field_14 = v13;
        if ( v13 == dword_81EFA8[v14] - 1 )
        {
          v15 = dword_81EFC0[v14];
          if ( v15 )
          {
            v16 = movieBrowser->field_10;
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
            movieBrowser->field_10 = v16;
          }
        }
        if ( v13 > (int)(movieBrowser->field_18 + 2) )
        {
          movieBrowser->field_18 = v13 - 2;
          MovieBrowser_resetAnimations_3CB390();
        }
        v18 = movieBrowser->field_14;
        if ( v18 < (int)movieBrowser->field_18 )
        {
          movieBrowser->field_18 = v18;
          MovieBrowser_resetAnimations_3CB390();
        }
      }
    }
  }
  else if ( (int)movieBrowser->MovieNum < dword_81EFF0[movieBrowser->field_8] )
  {
    unit = IDSystem::unitPtr(&IdSys, 0, IDC_EVENT);
    unit2 = IDSystem::unitPtr(&IdSys, 1u, IDC_EVENT);
    unit->rev_flag_8A |= 0xFu;
    unit2->rev_flag_8A |= 0xFu;
    movieBrowser->r_no0_4 = 2;
    SndCall(0, 8u, 0, 0, 0, 0);
  }
LABEL_43:
  MovieNum = movieBrowser->MovieNum;
  MovieBrowserListNo = GetMovieBrowserListNo(movieBrowser->field_8, movieBrowser->field_10 + 3 * movieBrowser->field_14);
  flag = movieBrowser->field_1C == 1;
  movieBrowser->MovieNum = MovieBrowserListNo;
  if ( !flag && MovieBrowserListNo != MovieNum )
  {
    v23 = 1;
    SndCall(0, 6u, 0, 0, 0, 0);
  }
  MovieBrowser_updateListUI_3CB110(movieBrowser, 0);
  MovieBrowser_updateCursorUI_3CB300(movieBrowser, v22);
  MovieBrowser_initListUI_3CB3E0(movieBrowser, v22, v23, 1);
  movieBrowser->field_1C = 0;
}

//======================================================================
// sub_3CBED0
// FO: 0x003CB2D0 | RVA: 0x003CBED0 | VA: 0x007CBED0 | address: VERIFIED
// 1.1.0 FO: 0x003CC470 | RVA: 0x003CD070 | VA: 0x007CD070 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *sub_3CBED0(uint32_t *this, char a2)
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
// call: __thiscall
//======================================================================
void MovieBrowser::room_init(MovieBrowser *this)
{
  ID_UNIT *unit;
  ID_UNIT *unit2;
  float z;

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
    unit = IDSystem::unitPtr(&IdSys, 7u, IDC_EVENT);
    unit2 = IDSystem::unitPtr(&IdSys, byte_81EF94[3 * (this->field_14 - this->field_18) + this->field_10], IDC_EVENT);
    unit->pos0_94.x = unit2->pos0_94.x;
    unit->pos0_94.y = unit2->pos0_94.y;
    z = unit2->pos0_94.z;
    unit->be_flag_0 |= 8u;
    unit->pos0_94.z = z;
    MovieBrowser_initListUI_3CB3E0(this, 1, 1, 1);
  }
}

//======================================================================
// MovieBrowser::move
// FO: 0x003CB410 | RVA: 0x003CC010 | VA: 0x007CC010 | address: VERIFIED
// 1.1.0 FO: 0x003CC5B0 | RVA: 0x003CD1B0 | VA: 0x007CD1B0 | code: same
// called by: R51f_movieBrowserAndReportTask_3CC240
// call: __thiscall
//======================================================================
bool MovieBrowser::move(MovieBrowser *this)
{
  bool flag;
  bool result;

  flag = 1;
  switch ( this->r_no0_4 )
  {
    case 0:
      MovieBrowser_handleListInput_3CB990(this);
      return 1;
    case 1:
      MovieBrowser_handleSelectInput_3CBBC0(this);
      return 1;
    case 2:
    case 8:
      if ( !MovieBrowser_isAnimDone_3CB680() )
        goto LABEL_16;
      j_j_FadeSet(0, 5u, 0);
      ++this->r_no0_4;
      return 1;
    case 3:
      if ( (Fade[0].be_flg_18 & 1) != 0 )
        goto LABEL_16;
      Flags_SYSTEM_SetBit(SYS_SCREEN_STOP_IDX);
      MovieBrowser::quit(this);
      ++this->r_no0_4;
      return 1;
    case 4:
      demo_obj.unk_0 = 1;
      demo_obj.unk_10 = this->field_8;
      demo_obj.MovieNum_4 = this->MovieNum;
      demo_obj.unk_8 = this->field_10;
      demo_obj.unk_C = this->field_14;
      demo_obj.unk_14 = this->field_18;
      MovieBrowserExec(this->MovieNum);
      ++this->r_no0_4;
      goto LABEL_9;
    case 5:
LABEL_9:
      if ( (Sofdec.flags_0 & 1) == 0 )
      {
        FadeKill(FADE_NO_ROOM);
        ++this->r_no0_4;
      }
      goto LABEL_11;
    case 6:
LABEL_11:
      FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 5u, 0, 0x80000000);
      MovieBrowser::init(this);
      MovieBrowser_updateListUI_3CB110(this, 0);
      MovieBrowser_updateCursorUI_3CB300(this, 1);
      MovieBrowser_initListUI_3CB3E0(this, 1, 1, 1);
      ++this->r_no0_4;
      return 1;
    case 7:
      if ( (Fade[0].be_flg_18 & 1) != 0 )
        goto LABEL_16;
      FadeKill(FADE_NO_SYSTEM);
      this->r_no0_4 = 1;
      result = 1;
      break;
    case 9:
      if ( (Fade[0].be_flg_18 & 1) == 0 )
      {
        MovieBrowser::quit(this);
        flag = 0;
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
      result = flag;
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
void R51f_movieBrowserAndReportTask_3CC240()
{
  DWORD SystemSave_flags;
  GLOBAL_WK *game;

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
  SystemSave_flags = pSys->SystemSave_flags_28;
  game = pG;
  if ( (SystemSave_flags & 0x1000000) != 0 && (pG->glunk_flags_18 & 0x1000000) != 0
    || (SystemSave_flags & 0x800000) != 0 && (pG->glunk_flags_18 & 0x800000) != 0
    || (SystemSave_flags & 0x400000) != 0 && (pG->glunk_flags_18 & 0x400000) != 0 )
  {
    FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
    SceSleep(2u);
    Cockpit::roomInit(&Cckpt);
    CardSysSave();
    game = pG;
  }
  game->Flags_DISP_0_58 &= ~DPF_EM;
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

