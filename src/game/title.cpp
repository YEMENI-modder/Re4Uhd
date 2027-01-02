// game/title.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 89 | FO 0x002D46A0 .. 0x006FDA70

#include "bio4.h"

// ---- Globals used only by this file ----
char off_80CD9C[] = { '`', '\x06', 'r', '\0' }; // idb | EXE VA 0x00C0BD9C (1.1.0: 0x00C0CD9C) VERIFIED
int TTL_CANCEL_WARNING = 245; // EXE VA 0x00C11EA0 (1.1.0: 0x00C15680) VERIFIED
int TTL_CANCEL_CAPCOM = 345; // EXE VA 0x00C11EA4 (1.1.0: 0x00C15684) VERIFIED
int TTL_CANCEL_CRI = 430; // EXE VA 0x00C11EA8 (1.1.0: 0x00C15688) VERIFIED
int TTL_CANCEL_DOLBY = 610; // EXE VA 0x00C11EAC (1.1.0: 0x00C1568C) VERIFIED
float flt_815694 = 1.5707964; // weak | EXE VA 0x00C11EB4 (1.1.0: 0x00C15694) VERIFIED
float flt_8156B0 = 1.5707964; // weak | EXE VA 0x00C11ED0 (1.1.0: 0x00C156B0) VERIFIED
float flt_8156B4 = 0.78539819; // weak | EXE VA 0x00C11ED4 (1.1.0: 0x00C156B4) VERIFIED
float flt_8156BC = 6.2831855; // weak | EXE VA 0x00C11EDC (1.1.0: 0x00C156BC) VERIFIED
char byte_8156D8 = '\x1B'; // weak | EXE VA 0x00C11EF8 (1.1.0: 0x00C156D8) VERIFIED
__int16 word_8156DC = 23; // weak | EXE VA 0x00C11EFC (1.1.0: 0x00C156DC) VERIFIED
__int16 word_8156E0 = 25; // weak | EXE VA 0x00C11F00 (1.1.0: 0x00C156E0) VERIFIED
char title_snd_wait_1664 = '\a'; // weak | EXE VA 0x00C11F04 (1.1.0: 0x00C156E4) VERIFIED
const char omake_dat_1661[] = "SS/___/omk_tX.dat"; // idb | EXE VA 0x00C11F08 (1.1.0: 0x00C156E8) LIKELY
char aAdaTtlDat[] = "___/ada_ttl.dat"; // idb | EXE VA 0x00C11F20 (1.1.0: 0x00C15700) LIKELY
char aTitleDat[] = "___/title.dat"; // idb | EXE VA 0x00C11F4C (1.1.0: 0x00C1572C) LIKELY
int dword_815740 = -1; // weak | EXE VA 0x00C11F60 (1.1.0: 0x00C15740) VERIFIED
int (__cdecl *titleFuncTbl_1611[9])(TITLE_WORK *pT) = // EXE VA 0x00C11F64 (1.1.0: 0x00C15744) LIKELY
{
  &titleInit,
  &titleWait,
  &titleNintendo,
  &titleWarning,
  &titleLogo,
  &titleMain,
  &titleSub,
  &titleExit,
  &titleAda
};
char byte_863A56; // weak | EXE VA 0x00C601D6 (1.1.0: 0x00C63A56) VERIFIED
D3DTextureLoadData_mb stru_86D3B8[8]; // EXE VA 0x00C69B38 (1.1.0: 0x00C6D3B8) VERIFIED
D3DTextureLoadData_mb stru_86D798[]; // weak | EXE VA 0x00C69F18 (1.1.0: 0x00C6D798) VERIFIED
char byte_86D818; // weak | EXE VA 0x00C69F98 (1.1.0: 0x00C6D818) VERIFIED
int dword_86DA14; // weak | EXE VA 0x00C6A194 (1.1.0: 0x00C6DA14) VERIFIED
int dword_86DA18; // weak | EXE VA 0x00C6A198 (1.1.0: 0x00C6DA18) VERIFIED
HANDLE hThread; // idb | EXE VA 0x00C6A19C (1.1.0: 0x00C6DA1C) LIKELY
float flt_86DA2C; // weak | EXE VA 0x00C6A1AC (1.1.0: 0x00C6DA2C) VERIFIED
float flt_86DA30; // weak | EXE VA 0x00C6A1B0 (1.1.0: 0x00C6DA30) VERIFIED
float flt_86DA34; // weak | EXE VA 0x00C6A1B4 (1.1.0: 0x00C6DA34) VERIFIED
HERMITE_1_PTR stru_86DA38; // idb | EXE VA 0x00C6A1B8 (1.1.0: 0x00C6DA38) VERIFIED
int dword_86DC44; // weak | EXE VA 0x00C6A3C4 (1.1.0: 0x00C6DC44) VERIFIED
int dword_86DE54; // weak | EXE VA 0x00C6A5D4 (1.1.0: 0x00C6DE54) VERIFIED
float flt_86DE58; // weak | EXE VA 0x00C6A5D8 (1.1.0: 0x00C6DE58) VERIFIED
float flt_86E07C; // weak | EXE VA 0x00C6A7FC (1.1.0: 0x00C6E07C) VERIFIED
float flt_86E080; // weak | EXE VA 0x00C6A800 (1.1.0: 0x00C6E080) VERIFIED
char byte_86E084; // weak | EXE VA 0x00C6A804 (1.1.0: 0x00C6E084) VERIFIED
int wait_cnt_1625; // weak | EXE VA 0x00C6A808 (1.1.0: 0x00C6E088) VERIFIED
int snd_id_1663; // weak | EXE VA 0x00C6A80C (1.1.0: 0x00C6E08C) VERIFIED
uint8_t *omk_addr_1662; // EXE VA 0x00C6A810 (1.1.0: 0x00C6E090) LIKELY
int ada_counter_1655; // weak | EXE VA 0x00C6A814 (1.1.0: 0x00C6E094) VERIFIED
uint32_t snd_id_1654; // idb | EXE VA 0x00C6A818 (1.1.0: 0x00C6E098) LIKELY
int omk_addr_1653; // weak | EXE VA 0x00C6A81C (1.1.0: 0x00C6E09C) VERIFIED
int dword_86E0A0; // weak | EXE VA 0x00C6A820 (1.1.0: 0x00C6E0A0) VERIFIED
char byte_86E0A4; // weak | EXE VA 0x00C6A824 (1.1.0: 0x00C6E0A4) VERIFIED
float flt_86E0A8; // weak | EXE VA 0x00C6A828 (1.1.0: 0x00C6E0A8) VERIFIED
float flt_86E0AC; // weak | EXE VA 0x00C6A82C (1.1.0: 0x00C6E0AC) VERIFIED
int dword_86E0B0; // weak | EXE VA 0x00C6A830 (1.1.0: 0x00C6E0B0) VERIFIED

//======================================================================
// titleInit
// FO: 0x002D46A0 | RVA: 0x002D52A0 | VA: 0x006D52A0 | address: VERIFIED
// 1.1.0 FO: 0x002D4E00 | RVA: 0x002D5A00 | VA: 0x006D5A00 | code: changed
// 1.0.6 code: src_106/game/title.cpp
// called by: nobody found
//======================================================================
void titleInit(TITLE_WORK *pT)
{
  uiActive = 1;
  pT->read_id_18 = DvdReadN("SS/cmn/title.snd", 0, 0, 0, 0, 0x8000u);
  pT->scroll_add_5C = 1.5;
  pT->TITLE_WORK_field_12 = 0;
  *(uint16_t *)&pT->Rno0_0 = 1;
  pT->scroll_58 = 0;
  pT->TITLE_WORK_field_timer_mb_C = 0xFFFFFFFF;
  pT->TITLE_WORK_field_r_no_1_bk_mb_80 = 0;
  pT->TITLE_WORK_field_7C = 0xFFFFFFFF;
  pT->Stage_78 = 0;
  pG->Flags_STATUS_2_5024[0] |= STA_TITLE;
  IdAllocBuffer();
  ProfileChangeReset_maybe = 1;
  MessageControl::setLanguage(&cMesCtrl, pSys->language_8);
  if ( !pRK->field_18 )
    NowLoadingOff();
}

//======================================================================
// noxref_2D5AD0
// FO: 0x002D4770 | RVA: 0x002D5370 | VA: 0x006D5370 | address: VERIFIED
// 1.1.0 FO: 0x002D4ED0 | RVA: 0x002D5AD0 | VA: 0x006D5AD0 | code: same
// called by: nobody found
//======================================================================
char noxref_2D5AD0()
{
  int v0;
  BYTE *i;

  v0 = 0;
  for ( i = pSys->struct_2C; !*(uint32_t *)i; i += 4 )
  {
    if ( ++v0 >= 0x14 )
      return 0;
  }
  return 1;
}

//======================================================================
// titleWarning
// FO: 0x002D47A0 | RVA: 0x002D53A0 | VA: 0x006D53A0 | address: VERIFIED
// 1.1.0 FO: 0x002D4F00 | RVA: 0x002D5B00 | VA: 0x006D5B00 | code: same
// called by: nobody found
//======================================================================
void titleWarning(TITLE_WORK *pT)
{
  ID_UNIT *unit;
  ID_UNIT *unit2;
  double v3;
  int16_t counter;
  int16_t counter2;

  unit = IDSystem::unitPtr(&IdSys, 0, IDC_TITLE);
  unit2 = IDSystem::unitPtr(&IdSys, 0, IDC_PRICE_00|IDC_ACT_BUTTON);
  flt_86E07C = pG->deltaTime_70 + flt_86E07C;
  v3 = flt_86E07C;
  if ( flt_86E07C >= 1.0 )
  {
    ++pT->counter_24;
    flt_86E07C = v3 - 1.0;
  }
  if ( pT->Rno1_1 )
  {
    if ( pT->Rno1_1 == 1 )
    {
      if ( (Fade[0].be_flg_18 & 1) == 0 )
      {
        pT->counter_24 = 0x69;
        counter2 = pT->counter_24;
        pT->Rno1_1 = 2;
        IDSystem::setTime(&IdSys, unit, counter2);
        IDSystem::setTime(&IdSys, unit2, pT->counter_24);
      }
    }
    else if ( pT->Rno1_1 == 2 )
    {
      FadeKill(FADE_NO_SYSTEM);
      pT->counter_24 = 0x69;
      counter = pT->counter_24;
      *(uint16_t *)&pT->Rno0_0 = 4;
      IDSystem::setTime(&IdSys, unit, counter);
      IDSystem::setTime(&IdSys, unit2, pT->counter_24);
    }
  }
  else
  {
    NowLoadingOff();
    FadeSet(FADE_NO_SYSTEM, 0, 0xFFFFFFFF, 0xFu, 0, 0);
    pT->Rno1_1 = 1;
    pT->Rno3_3 = 0xF;
  }
}

//======================================================================
// titleLogo
// FO: 0x002D4920 | RVA: 0x002D5520 | VA: 0x006D5520 | address: VERIFIED
// 1.1.0 FO: 0x002D5080 | RVA: 0x002D5C80 | VA: 0x006D5C80 | code: same
// called by: nobody found
//======================================================================
void titleLogo(TITLE_WORK *pT)
{
  ID_UNIT *unit;
  ID_UNIT *unit2;
  double v3;
  int32_t counter;
  int32_t counter2;
  int32_t counter3;
  int16_t counter4;
  int16_t counter5;
  int16_t counter6;

  unit = IDSystem::unitPtr(&IdSys, 0, IDC_TITLE);
  unit2 = IDSystem::unitPtr(&IdSys, 0, IDC_PRICE_00|IDC_ACT_BUTTON);
  flt_86E080 = pG->deltaTime_70 + flt_86E080;
  v3 = flt_86E080;
  if ( flt_86E080 >= 1.0 )
  {
    ++pT->counter_24;
    flt_86E080 = v3 - 1.0;
  }
  switch ( pT->Rno1_1 )
  {
    case 0:
      if ( pT->counter_24 > 0xE6 )
        pT->Rno1_1 = 2;
      break;
    case 1:
      if ( (Fade[0].be_flg_18 & 1) == 0 )
      {
        pT->Rno1_1 = 0xA;
        pT->counter_24 = 0xE6;
        goto LABEL_29;
      }
      break;
    case 2:
      counter = pT->counter_24;
      if ( counter > 0x14A )
        goto LABEL_22;
      if ( counter > TTL_CANCEL_WARNING
        && counter < 0x13B
        && KeyTrgCheck_0(KEY_OK|KEY_CANCEL|KEY_ST|0x200000000000LL) )
      {
        FadeOutToWhite(0, 0xFu, 0);
        pT->Rno1_1 = 3;
      }
      break;
    case 3:
      if ( (Fade[0].be_flg_18 & 1) == 0 )
      {
        pT->Rno1_1 = 0x1E;
        pT->counter_24 = 0x190;
        goto LABEL_29;
      }
      break;
    case 4:
      counter2 = pT->counter_24;
      if ( counter2 >= 0x190 )
      {
        pT->Rno1_1 = 6;
        goto LABEL_17;
      }
      if ( counter2 > TTL_CANCEL_CAPCOM && KeyTrgCheck_0(KEY_OK|KEY_CANCEL|KEY_ST|0x200000000000LL) )
      {
LABEL_22:
        pT->counter_24 = 0x190;
        counter6 = pT->counter_24;
        pT->Rno1_1 = 6;
        IDSystem::setTime(&IdSys, unit, counter6);
        IDSystem::setTime(&IdSys, unit2, pT->counter_24);
        goto LABEL_17;
      }
      break;
    case 6:
      counter3 = pT->counter_24;
      if ( counter3 <= 0x267 )
      {
        if ( counter3 > TTL_CANCEL_CRI && counter3 < TTL_CANCEL_DOLBY && KeyTrgCheck_0(KEY_OK|KEY_CANCEL|KEY_ST|0x200000000000LL) )
        {
          *(uint16_t *)&pT->Rno0_0 = 0x1105;
          pT->counter_24 = 0x267;
LABEL_29:
          IDSystem::setTime(&IdSys, unit, pT->counter_24);
          IDSystem::setTime(&IdSys, unit2, pT->counter_24);
        }
      }
      else
      {
        *(uint16_t *)&pT->Rno0_0 = 0x1105;
      }
      break;
    case 0xA:
      FadeKill(FADE_NO_SYSTEM);
      pT->counter_24 = 0xE6;
      counter4 = pT->counter_24;
      pT->Rno1_1 = 2;
      IDSystem::setTime(&IdSys, unit, counter4);
      IDSystem::setTime(&IdSys, unit2, pT->counter_24);
      break;
    case 0x1E:
      FadeKill(FADE_NO_SYSTEM);
      pT->counter_24 = 0x190;
      counter5 = pT->counter_24;
      pT->Rno1_1 = 6;
      IDSystem::setTime(&IdSys, unit, counter5);
      IDSystem::setTime(&IdSys, unit2, pT->counter_24);
LABEL_17:
      SndCall(6u, 4u, 0, 0, 0, 0);
      break;
    default:
      return;
  }
}

//======================================================================
// isFirstPlaythrough_2D5890
// FO: 0x002D4C90 | RVA: 0x002D5890 | VA: 0x006D5890 | address: VERIFIED
// 1.1.0 FO: 0x002D53F0 | RVA: 0x002D5FF0 | VA: 0x006D5FF0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
BOOL isFirstPlaythrough_2D5890()
{
  return pG->game_cnt_4F9E == 0;
}

//======================================================================
// TitleScreen_HandleMouseInput
// FO: 0x002D4CB0 | RVA: 0x002D58B0 | VA: 0x006D58B0 | address: VERIFIED
// 1.1.0 FO: 0x002D5410 | RVA: 0x002D6010 | VA: 0x006D6010 | code: same
// called by: titleMain
//======================================================================
// 标题屏幕处理鼠标输入 - 根据鼠标位置更新菜单选择状态
void __usercall TitleScreen_HandleMouseInput(int a1@<ebp>, TITLE_WORK *title_work@<esi>)
{
  int8_t room_state; // al
  cQloc *qloc_instance; // eax
  cQlocKeyboard *keyboard_ptr; // edx
  char v5; // cl
  cQlocMouse *mouse_ptr; // eax
  cQloc *Qloc; // eax
  cQloc *v8; // eax
  int32_t menu_count; // edi
  int menu_index; // ecx
  double mouse_y; // st7
  ID_UNIT **menu_ptr_array; // edx
  ID_UNIT *current_menu_item; // eax
  int32_t v14; // eax
  int8_t v15; // al
  __m128 v16; // [esp-20h] [ebp-2Ch] BYREF
  int v17; // [esp-10h] [ebp-1Ch]
  float menu_top; // [esp-Ch] [ebp-18h]
  float menu_bottom; // [esp-8h] [ebp-14h]
  int8_t Rno1_1; // [esp-1h] [ebp-Dh]
  int v21; // [esp+0h] [ebp-Ch]
  void *v22; // [esp+4h] [ebp-8h]
  void *retaddr; // [esp+Ch] [ebp+0h]

  v21 = a1;
  v22 = retaddr;
  room_state = title_work->Rno1_1;
  if ( (room_state == 1 || room_state == 0xC || room_state == 2 || room_state == 0xF)
    && iLastUsedController == ControllerType_Mouse )
  {
    qloc_instance = cQloc::GetQloc();
    keyboard_ptr = qloc_instance->keyboard_4;
    v5 = 0;
    if ( keyboard_ptr )
      v5 = keyboard_ptr->field_911;
    mouse_ptr = qloc_instance->mouse_0;
    if ( mouse_ptr )
      v5 |= mouse_ptr->field_7A;
    if ( !v5 )
    {
      Qloc = cQloc::GetQloc();
      cQloc::renderMouse(Qloc);
      v8 = cQloc::GetQloc();
      cQloc::transformMouse(v8, &v16);
      menu_count = title_work->menu_num_28;
      menu_index = 0;
      if ( menu_count > 0 )
      {
        v17 = _mm_shuffle_ps(v16, v16, 0x55).m128_i32[0];
        Rno1_1 = title_work->Rno1_1;
        mouse_y = *(float *)&v17;
        menu_ptr_array = title_work->p_menu_3C;
        while ( 1 )
        {
          current_menu_item = *menu_ptr_array;
          menu_bottom = (*menu_ptr_array)->pos0_94.y + 0.0;
          menu_top = current_menu_item->pos0_94.y - current_menu_item->size0_H_E0;
          if ( Rno1_1 == 0xF )
          {
            v17 = 0x1A;
            if ( menu_count == 5 )
              v17 = 7;
            *(float *)&v17 = (float)v17;
            menu_bottom = menu_bottom - *(float *)&v17;
            menu_top = menu_top - *(float *)&v17;
          }
          if ( menu_bottom <= mouse_y || menu_top >= mouse_y )
            goto LABEL_36;
          switch ( Rno1_1 )
          {
            case 1:
              title_work->menu_no_2C = menu_index;
              goto LABEL_36;
            case 2:
              title_work->level_no_30 = menu_index;
              if ( pSys->language_8 == 1 || (pSys->flags_EXTRA_4[0] & EXT_HARD_MODE) != 0 )
              {
                if ( menu_index >= 0 )
                  goto LABEL_28;
                title_work->level_no_30 = 0;
              }
              else
              {
                if ( menu_index >= 1 )
                {
LABEL_28:
                  v14 = menu_count - 1;
                  if ( menu_index <= menu_count - 1 )
                    v14 = menu_index;
                  title_work->level_no_30 = v14;
                  goto LABEL_36;
                }
                title_work->level_no_30 = 1;
              }
LABEL_36:
              ++menu_index;
              ++menu_ptr_array;
              if ( menu_index >= title_work->menu_num_28 )
                return;
              break;
            case 0xC:
              title_work->extra_no_38 = menu_index;
              goto LABEL_36;
            case 0xF:
              title_work->TITLE_WORK_field_4 = menu_index;
              if ( (menu_index & 0x80u) == 0 )
              {
                v15 = 2;
                if ( (char)menu_index <= 2 )
                  v15 = menu_index;
              }
              else
              {
                v15 = 0;
              }
              title_work->TITLE_WORK_field_4 = v15;
              goto LABEL_36;
            default:
              goto LABEL_36;
          }
        }
      }
    }
  }
}
// 2D6010: could not find valid save-restore pair for ebp

//======================================================================
// titleLevelSelect
// FO: 0x002D4F00 | RVA: 0x002D5B00 | VA: 0x006D5B00 | address: VERIFIED
// 1.1.0 FO: 0x002D5660 | RVA: 0x002D6260 | VA: 0x006D6260 | code: same
// called by: titleMain
// does: Input handling of the difficulty menu.
// call: bool __usercall titleLevelSelect@<al>(TITLE_WORK *pT@<eax>)
//======================================================================
bool titleLevelSelect(TITLE_WORK *pT)
{
  LO_KEY_BTN lo;
  int32_t level_no;
  int v4;
  int32_t v5;
  ID_UNIT **p_menu;
  ID_UNIT *unit;
  int32_t v8;
  ID_UNIT **p_menu2;
  bool result;
  int32_t level_no2;
  int v12;
  int32_t level_no3;

  lo = Key.btn_trg_20.lo;
  if ( (Key.btn_trg_20.lo & 0x80000000) != 0 || (Key.btn_trg_20.lo & 0x1000) != 0 )
  {
    result = pSys->language_8;
    if ( result )
    {
      if ( result )
      {
        pG->gameDifficulty_847C = (pT->level_no_30 == 0) + 5;
      }
      else
      {
        level_no3 = pT->level_no_30;
        if ( level_no3 )
        {
          if ( level_no3 == 2 )
            pG->gameDifficulty_847C = DIFFICULTY_EASY;
          else
            pG->gameDifficulty_847C = DIFFICULTY_MEDIUM;
          return 1;
        }
        else
        {
          pG->gameDifficulty_847C = DIFFICULTY_PRO;
          return 1;
        }
      }
    }
    else
    {
      level_no2 = pT->level_no_30;
      if ( level_no2 )
      {
        v12 = level_no2 - 1;
        if ( v12 )
        {
          if ( v12 == 2 )
            pG->gameDifficulty_847C = DIFFICULTY_VERYEASY;
          else
            pG->gameDifficulty_847C = DIFFICULTY_EASY;
          return 1;
        }
        else
        {
          pG->gameDifficulty_847C = DIFFICULTY_MEDIUM;
          return 1;
        }
      }
      else
      {
        pG->gameDifficulty_847C = DIFFICULTY_PRO;
        return 1;
      }
    }
    return result;
  }
  level_no = pT->level_no_30;
  if ( (Key.btn_trg_20.lo & 0x1000000) != 0 )
  {
    pT->level_no_30 = level_no - 1;
    lo = Key.btn_trg_20.lo;
  }
  if ( (lo & 0x2000000) != 0 )
    ++pT->level_no_30;
  if ( pSys->language_8 == 1 )
  {
    v4 = pT->level_no_30;
    if ( v4 < 0 )
    {
      v4 = pT->menu_num_28 - 1;
      goto LABEL_18;
    }
LABEL_17:
    v4 = v4 > pT->menu_num_28 - 1 ? 0 : v4;
    goto LABEL_18;
  }
  v4 = pT->level_no_30;
  if ( (pSys->flags_EXTRA_4[0] & EXT_HARD_MODE) == 0 )
  {
    if ( v4 >= 1 )
    {
      if ( v4 > pT->menu_num_28 - 1 )
        v4 = 1;
    }
    else
    {
      v4 = pT->menu_num_28 - 1;
    }
    goto LABEL_18;
  }
  if ( v4 >= 0 )
    goto LABEL_17;
  v4 = pT->menu_num_28 - 1;
LABEL_18:
  pT->level_no_30 = v4;
  if ( level_no != v4 )
    SndCall(0, 0xAu, 0, 0, 0, 0);
  v5 = 0;
  if ( pT->menu_num_28 > 0 )
  {
    p_menu = pT->p_menu_3C;
    do
    {
      unit = *p_menu;
      if ( v5 == pT->level_no_30 )
        unit->be_flag_0 |= 8u;
      else
        unit->be_flag_0 &= ~8u;
      ++v5;
      ++p_menu;
    }
    while ( v5 < pT->menu_num_28 );
  }
  if ( pT->menu_num_28 > 1 )
  {
    v8 = 0;
    if ( (Key.btn_trg_20.lo & (LO_KEY_U|LO_KEY_D)) != 0 )
    {
      p_menu2 = pT->p_menu_3C;
      do
      {
        (*p_menu2)->rot_time_84 = 0;
        (*p_menu2)->size_time_80 = 0;
        (*p_menu2)->col_time_82 = (*p_menu2)->size_time_80;
        ++v8;
        (*p_menu2)->pos_time_7E = (*p_menu2)->col_time_82;
        ++p_menu2;
      }
      while ( v8 < pT->menu_num_28 );
    }
  }
  return 0;
}
// 2D6364: conditional instruction was optimized away because ecx.4>=2

//======================================================================
// titleMessageInit
// FO: 0x002D5190 | RVA: 0x002D5D90 | VA: 0x006D5D90 | address: VERIFIED
// 1.1.0 FO: 0x002D58F0 | RVA: 0x002D64F0 | VA: 0x006D64F0 | code: same
// called by: titleMain
//======================================================================
void titleMessageInit(TITLE_WORK *pT)
{
  IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE_MENU);
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)((char *)pT->pIdDat_20 + pT->pIdDat_20[0xE]),
    0xFFu,
    IDC_TITLE_MENU,
    0x13u,
    5u,
    0);
}

//======================================================================
// titleMessageInit_0
// FO: 0x002D51E0 | RVA: 0x002D5DE0 | VA: 0x006D5DE0 | address: VERIFIED
// 1.1.0 FO: 0x002D5940 | RVA: 0x002D6540 | VA: 0x006D6540 | code: same
// called by: titleMain
// call: void __usercall titleMessageInit_0(TITLE_WORK *a1@<eax>)
//======================================================================
void titleMessageInit_0(TITLE_WORK *title)
{
  int v1;
  int v2;
  uint32_t num2;
  ID_UNIT *unit;

  v1 = title->level_no_30 - 1;
  if ( v1 )
  {
    v2 = v1 - 1;
    if ( v2 )
    {
      if ( v2 == 1 )
        num2 = 0xB8;
      else
        num2 = 0xAA;
    }
    else
    {
      num2 = 0xA8;
    }
  }
  else
  {
    num2 = 0xA9;
  }
  MesData.m_Data_4[2] = (MdtHeader_mb *)((char *)pG->pCore_48 + pG->pCore_48[0xA]);
  MesData.m_flag_18[2] = 0;
  MessageControl::setFontSize(&cMesCtrl, 0, word_8156DC, word_8156E0);
  cMesCtrl.m_Msg_8[0].m_char_gap_7C = byte_86E084;
  cMesCtrl.m_Msg_8[0].m_line_gap_7A = byte_8156D8;
  unit = IDSystem::unitPtr(&IdSys, 0, IDC_TITLE_MENU);
  MessageControl::MesSet(
    &cMesCtrl,
    num2,
    (int)((unit->pos0_94.x + 320.0) * 0.800000011920929),
    cMesCtrl.m_Msg_8[0].m_font_h_1D / (int)0xFFFFFFFE - (int)((240.0 - unit->pos0_94.y) * -0.800000011920929),
    0x20054u,
    0,
    0,
    0);
}

//======================================================================
// titleMessageClear
// FO: 0x002D5310 | RVA: 0x002D5F10 | VA: 0x006D5F10 | address: VERIFIED
// 1.1.0 FO: 0x002D5A70 | RVA: 0x002D6670 | VA: 0x006D6670 | code: same
// called by: titleMain
//======================================================================
void titleMessageClear()
{
  IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE_MENU);
  MessageControl::Delete(&cMesCtrl, 0);
}

//======================================================================
// titleLanguageInit
// FO: 0x002D5340 | RVA: 0x002D5F40 | VA: 0x006D5F40 | address: VERIFIED
// 1.1.0 FO: 0x002D5AA0 | RVA: 0x002D66A0 | VA: 0x006D66A0 | code: changed
// 1.0.6 code: src_106/game/title.cpp
// called by: titleMain
// call: void __usercall titleLanguageInit(TITLE_WORK *pT@<esi>)
//======================================================================
void titleLanguageInit(TITLE_WORK *pT)
{
  IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE_MENU);
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)((char *)pT->pIdDat_20 + pT->pIdDat_20[0xF]),
    0xFFu,
    IDC_TITLE_MENU,
    0x13u,
    5u,
    0);
  pT->p_menu_3C[0] = IDSystem::unitPtr(&IdSys, 1u, IDC_TITLE_MENU);
  pT->p_menu_3C[1] = IDSystem::unitPtr(&IdSys, 5u, IDC_TITLE_MENU);
  pT->p_menu_3C[2] = IDSystem::unitPtr(&IdSys, 3u, IDC_TITLE_MENU);
  pT->p_menu_3C[3] = IDSystem::unitPtr(&IdSys, 9u, IDC_TITLE_MENU);
  pT->p_menu_3C[4] = IDSystem::unitPtr(&IdSys, 7u, IDC_TITLE_MENU);
  switch ( pSys->language_8 )
  {
    case 3:
      pT->menu_num_28 = 5;
      pT->lang_no_34 = 1;
      break;
    case 4:
      pT->menu_num_28 = 5;
      pT->lang_no_34 = 2;
      break;
    case 5:
      pT->menu_num_28 = 5;
      pT->lang_no_34 = 3;
      break;
    case 8:
      pT->menu_num_28 = 5;
      pT->lang_no_34 = 4;
      break;
    default:
      pT->menu_num_28 = 5;
      pT->lang_no_34 = 0;
      break;
  }
}

//======================================================================
// titleLanguageSelect
// FO: 0x002D5480 | RVA: 0x002D6080 | VA: 0x006D6080 | address: VERIFIED
// 1.1.0 FO: 0x002D5BE0 | RVA: 0x002D67E0 | VA: 0x006D67E0 | code: changed
// 1.0.6 code: src_106/game/title.cpp
// called by: titleMain
// call: bool __usercall titleLanguageSelect@<al>(TITLE_WORK *pT@<eax>)
//======================================================================
bool titleLanguageSelect(TITLE_WORK *pT)
{
  LO_KEY_BTN lo;
  int32_t lang_no;
  int32_t lang_no2;
  int32_t v5;
  int32_t v6;
  ID_UNIT **p_menu;
  ID_UNIT *unit;
  int32_t v9;
  ID_UNIT **p_menu2;
  bool result;

  lo = Key.btn_trg_20.lo;
  if ( (Key.btn_trg_20.lo & 0x80000000) != 0 || (Key.btn_trg_20.lo & 0x1000) != 0 )
  {
    switch ( pT->lang_no_34 )
    {
      case 0:
        pSys->language_8 = 2;
        result = 1;
        break;
      case 1:
        pSys->language_8 = 3;
        result = 1;
        break;
      case 2:
        pSys->language_8 = 4;
        result = 1;
        break;
      case 3:
        pSys->language_8 = 5;
        result = 1;
        break;
      case 4:
        pSys->language_8 = 8;
        result = 1;
        break;
      case 5:
        pSys->language_8 = 6;
        result = 1;
        break;
      case 6:
        pSys->language_8 = 7;
        result = 1;
        break;
      default:
        pSys->language_8 = 2;
        result = 1;
        break;
    }
  }
  else
  {
    lang_no = pT->lang_no_34;
    if ( (Key.btn_trg_20.lo & 0x1000000) != 0 )
    {
      pT->lang_no_34 = lang_no - 1;
      lo = Key.btn_trg_20.lo;
    }
    if ( (lo & 0x2000000) != 0 )
      ++pT->lang_no_34;
    lang_no2 = pT->lang_no_34;
    if ( lang_no2 >= 0 )
      v5 = lang_no2 > pT->menu_num_28 - 1 ? 0 : lang_no2;
    else
      v5 = pT->menu_num_28 - 1;
    pT->lang_no_34 = v5;
    if ( lang_no != v5 )
      SndCall(0, 0xAu, 0, 0, 0, 0);
    v6 = 0;
    if ( pT->menu_num_28 > 0 )
    {
      p_menu = pT->p_menu_3C;
      do
      {
        unit = *p_menu;
        if ( v6 == pT->lang_no_34 )
          unit->be_flag_0 |= 8u;
        else
          unit->be_flag_0 &= ~8u;
        ++v6;
        ++p_menu;
      }
      while ( v6 < pT->menu_num_28 );
    }
    if ( pT->menu_num_28 > 1 )
    {
      v9 = 0;
      if ( (Key.btn_trg_20.lo & 0x3000000) != 0 )
      {
        p_menu2 = pT->p_menu_3C;
        do
        {
          (*p_menu2)->rot_time_84 = 0;
          (*p_menu2)->size_time_80 = 0;
          (*p_menu2)->col_time_82 = (*p_menu2)->size_time_80;
          ++v9;
          (*p_menu2)->pos_time_7E = (*p_menu2)->col_time_82;
          ++p_menu2;
        }
        while ( v9 < pT->menu_num_28 );
      }
    }
    return 0;
  }
  return result;
}
// 2D68A9: conditional instruction was optimized away because ecx.4>=2

//======================================================================
// uses_SndCall_2D62A0
// FO: 0x002D5670 | RVA: 0x002D6270 | VA: 0x006D6270 | address: VERIFIED
// 1.1.0 FO: 0x002D5E00 | RVA: 0x002D6A00 | VA: 0x006D6A00 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: titleMain
//======================================================================
// 标题屏幕语言选择处理 - 处理方向键切换语言和确认选择
char __usercall uses_SndCall_2D62A0@<al>(TITLE_WORK *a1@<eax>)
{
  LO_KEY_BTN lo; // ecx
  int32_t lang_no_34; // edx
  int32_t v4; // eax
  int32_t v5; // eax
  int32_t v6; // ecx
  ID_UNIT **p_menu_3C; // eax
  ID_UNIT *v8; // edx

  lo = Key.btn_trg_20.lo;
  if ( (Key.btn_trg_20.lo & 0x80000000) != 0 || (Key.btn_trg_20.lo & 0x1000) != 0 )
  {
    if ( a1->lang_no_34 == 1 )
      pG->glunk_flags_18 |= 0x100000u;
    return 1;
  }
  else
  {
    lang_no_34 = a1->lang_no_34;
    if ( (Key.btn_trg_20.lo & 0x1000000) != 0 )
    {
      a1->lang_no_34 = lang_no_34 - 1;
      lo = Key.btn_trg_20.lo;
    }
    if ( (lo & 0x2000000) != 0 )
      ++a1->lang_no_34;
    v4 = a1->lang_no_34;
    if ( v4 >= 0 )
      v5 = v4 > a1->menu_num_28 - 1 ? 0 : v4;
    else
      v5 = a1->menu_num_28 - 1;
    a1->lang_no_34 = v5;
    if ( lang_no_34 != v5 )
      SndCall(0, 0xAu, 0, 0, 0, 0);
    v6 = 0;
    if ( a1->menu_num_28 > 0 )
    {
      p_menu_3C = a1->p_menu_3C;
      do
      {
        v8 = *p_menu_3C;
        if ( v6 == a1->lang_no_34 )
          v8->be_flag_0 |= 8u;
        else
          v8->be_flag_0 &= ~8u;
        ++v6;
        ++p_menu_3C;
      }
      while ( v6 < a1->menu_num_28 );
    }
    return 0;
  }
}

//======================================================================
// titleExtraSelect
// FO: 0x002D5770 | RVA: 0x002D6370 | VA: 0x006D6370 | address: VERIFIED
// 1.1.0 FO: 0x002D5F00 | RVA: 0x002D6B00 | VA: 0x006D6B00 | code: same
// called by: titleMain
// does: Input handling of the extras menu (Separate Ways, Assignment Ada, Mercenaries...).
// call: EXTRA_COMMAND __usercall titleExtraSelect@<eax>(TITLE_WORK *pT@<esi>)
//======================================================================
EXTRA_COMMAND titleExtraSelect(TITLE_WORK *pT)
{
  LO_KEY_BTN lo;
  EXTRA_COMMAND result;
  int32_t extra_no;
  int32_t extra_no2;
  int32_t v5;
  int32_t v6;
  ID_UNIT **p_menu;
  ID_UNIT *unit;
  int32_t v9;
  ID_UNIT **p_menu2;

  lo = Key.btn_trg_20.lo;
  if ( (Key.btn_trg_20.lo & 0x80000000) != 0 || (Key.btn_trg_20.lo & 0x1000) != 0 )
  {
    uiActive = 1;
    switch ( pT->extra_no_38 )
    {
      case 0:
        result = EXT_CMD_PS2_ADA;
        break;
      case 1:
        result = EXT_CMD_ADA;
        break;
      case 2:
        result = EXT_CMD_MERCENARIES;
        break;
      case 3:
        result = EXT_CMD_MOVIE;
        break;
      case 4:
        result = EXT_CMD_REPORT;
        break;
      default:
        goto LABEL_9;
    }
  }
  else
  {
LABEL_9:
    extra_no = pT->extra_no_38;
    if ( (Key.btn_trg_20.lo & 0x1000000) != 0 )
    {
      pT->extra_no_38 = extra_no - 1;
      lo = Key.btn_trg_20.lo;
    }
    if ( (lo & 0x2000000) != 0 )
      ++pT->extra_no_38;
    extra_no2 = pT->extra_no_38;
    if ( extra_no2 >= 0 )
      v5 = extra_no2 > pT->menu_num_28 - 1 ? 0 : extra_no2;
    else
      v5 = pT->menu_num_28 - 1;
    pT->extra_no_38 = v5;
    if ( extra_no != v5 )
      SndCall(0, 0xAu, 0, 0, 0, 0);
    v6 = 0;
    if ( pT->menu_num_28 > 0 )
    {
      p_menu = pT->p_menu_3C;
      do
      {
        unit = *p_menu;
        if ( v6 == pT->extra_no_38 )
          unit->be_flag_0 |= 8u;
        else
          unit->be_flag_0 &= ~8u;
        ++v6;
        ++p_menu;
      }
      while ( v6 < pT->menu_num_28 );
    }
    if ( pT->menu_num_28 > 1 )
    {
      v9 = 0;
      if ( (Key.btn_trg_20.lo & 0x3000000) != 0 )
      {
        p_menu2 = pT->p_menu_3C;
        do
        {
          (*p_menu2)->rot_time_84 = 0;
          (*p_menu2)->size_time_80 = 0;
          (*p_menu2)->col_time_82 = (*p_menu2)->size_time_80;
          ++v9;
          (*p_menu2)->pos_time_7E = (*p_menu2)->col_time_82;
          ++p_menu2;
        }
        while ( v9 < pT->menu_num_28 );
      }
    }
    return EXT_CMD_NULL;
  }
  return result;
}
// 2D6BF2: conditional instruction was optimized away because ecx.4>=2

//======================================================================
// titleLoopInit
// FO: 0x002D5920 | RVA: 0x002D6520 | VA: 0x006D6520 | address: VERIFIED
// 1.1.0 FO: 0x002D60B0 | RVA: 0x002D6CB0 | VA: 0x006D6CB0 | code: same
// called by: titleSet
//======================================================================
void titleLoopInit()
{
  float v0;

  v0 = 900.0 * 0.0;
  IDSystem::unitPtr(&IdSys, 1u, IDC_TITLE)->pos0_94.x = v0;
  IDSystem::unitPtr(&IdSys, 2u, IDC_TITLE)->pos0_94.x = 900.0;
  IDSystem::unitPtr(&IdSys, 3u, IDC_TITLE)->pos0_94.x = -900.0;
  IDSystem::unitPtr(&IdSys, 4u, IDC_TITLE)->pos0_94.x = -1800.0;
  IDSystem::unitPtr(&IdSys, 5u, IDC_TITLE)->pos0_94.x = 1800.0;
}

//======================================================================
// titleLoop
// FO: 0x002D59F0 | RVA: 0x002D65F0 | VA: 0x006D65F0 | address: VERIFIED
// 1.1.0 FO: 0x002D6180 | RVA: 0x002D6D80 | VA: 0x006D6D80 | code: same
// called by: titleMain
//======================================================================
void titleLoop(TITLE_WORK *title)
{
  ID_UNIT *unit;
  float scroll_add;

  if ( (pG->Flags_STOP_0_170 & SPF_ID_SYSTEM) == 0 )
  {
    unit = IDSystem::unitPtr(&IdSys, 6u, IDC_TITLE);
    scroll_add = unit->pos0_94.x - pG->deltaTime_70 * title->scroll_add_5C;
    unit->pos0_94.x = scroll_add;
    if ( scroll_add > 1800.0 )
      unit->pos0_94.x = scroll_add - 2700.0;
    if ( unit->pos0_94.x < -900.0 )
      unit->pos0_94.x = unit->pos0_94.x + 2700.0;
  }
}

//======================================================================
// id_color_copy
// FO: 0x002D5AB0 | RVA: 0x002D66B0 | VA: 0x006D66B0 | address: VERIFIED
// 1.1.0 FO: 0x002D6240 | RVA: 0x002D6E40 | VA: 0x006D6E40 | code: same
// called by: titleSub
// call: void __usercall id_color_copy(uint32_t src@<eax>, uint32_t dst, ID_CLASS idc@<edi>)
//======================================================================
void id_color_copy(uint32_t src, uint32_t dst, ID_CLASS idc)
{
  ID_UNIT *unit;
  ID_UNIT *unit2;

  unit = IDSystem::unitPtr(&IdSys, src, idc);
  unit2 = IDSystem::unitPtr(&IdSys, dst, idc);
  unit2->col0_R_EC = unit->col0_R_EC;
  unit2->col0_G_ED = unit->col0_G_ED;
  unit2->col0_B_EE = unit->col0_B_EE;
  unit2->col0_A_EF = unit->col0_A_EF;
  unit2->pAlphaCurve_13C = unit->pAlphaCurve_13C;
}

//======================================================================
// setCharUse
// FO: 0x002D5B30 | RVA: 0x002D6730 | VA: 0x006D6730 | address: VERIFIED
// 1.1.0 FO: 0x002D62C0 | RVA: 0x002D6EC0 | VA: 0x006D6EC0 | code: same
// called by: stageSelect, stageSelectInit
//======================================================================
void setCharUse()
{
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  ID_UNIT *unit4;

  unit = IDSystem::unitPtr(&IdSys, 1u, IDC_OPTION);
  if ( (pSys->flags_EXTRA_4[0] & EXT_GET_ADA) != 0 )
    unit->be_flag_0 |= 8u;
  else
    unit->be_flag_0 &= ~8u;
  unit->tex_flag_8B |= 2u;
  unit->texNo_7A = 0;
  unit2 = IDSystem::unitPtr(&IdSys, 2u, IDC_OPTION);
  if ( (pSys->flags_EXTRA_4[0] & EXT_GET_KLAUSER) != 0 )
    unit2->be_flag_0 |= 8u;
  else
    unit2->be_flag_0 &= ~8u;
  unit2->tex_flag_8B |= 2u;
  unit2->texNo_7A = 1;
  unit3 = IDSystem::unitPtr(&IdSys, 3u, IDC_OPTION);
  if ( (pSys->flags_EXTRA_4[0] & EXT_GET_HUNK) != 0 )
    unit3->be_flag_0 |= 8u;
  else
    unit3->be_flag_0 &= ~8u;
  unit3->tex_flag_8B |= 2u;
  unit3->texNo_7A = 2;
  unit4 = IDSystem::unitPtr(&IdSys, 4u, IDC_OPTION);
  if ( (pSys->flags_EXTRA_4[0] & EXT_GET_WESKER) != 0 )
  {
    unit4->tex_flag_8B |= 2u;
    unit4->be_flag_0 |= 8u;
  }
  else
  {
    unit4->be_flag_0 &= ~8u;
    unit4->tex_flag_8B |= 2u;
  }
  unit4->texNo_7A = 3;
}

//======================================================================
// stageSelectInit
// FO: 0x002D5C30 | RVA: 0x002D6830 | VA: 0x006D6830 | address: VERIFIED
// 1.1.0 FO: 0x002D63C0 | RVA: 0x002D6FC0 | VA: 0x006D6FC0 | code: same
// called by: titleSub
// call: void __usercall stageSelectInit(TITLE_WORK *pT@<edi>)
//======================================================================
void stageSelectInit(TITLE_WORK *pT)
{
  uint8_t *data_addr;

  data_addr = pT->data_addr_64;
  IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION);
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)&data_addr[*((uint32_t *)data_addr + 8)],
    0xFFu,
    IDC_OPTION,
    0x13u,
    4u,
    0);
  pT->omk_stage_no_6E = 0;
  setCharUse();
}

//======================================================================
// stageSelect
// FO: 0x002D5C80 | RVA: 0x002D6880 | VA: 0x006D6880 | address: VERIFIED
// 1.1.0 FO: 0x002D6410 | RVA: 0x002D7010 | VA: 0x006D7010 | code: same
// called by: titleSub
// call: bool __usercall stageSelect@<al>(TITLE_WORK *pT@<ecx>, int a2@<ebp>)
//======================================================================
bool stageSelect(TITLE_WORK *pT, int a2)
{
  cQloc *Qloc;
  cQloc *qloc;
  ID_UNIT *unit;
  int8_t omk_stage_no;
  int8_t v7;
  char omk_stage_no2;
  ID_UNIT *unit2;
  int i2;
  ID_UNIT *unit3;
  int i3;
  ID_UNIT *unit4;
  ID_UNIT *unit5;
  ID_UNIT *unit6;
  ID_UNIT *unit7;
  ID_UNIT *unit8;
  PlayerType curPlType;
  int v19;
  char v20;
  int idmNo;
  int v22;
  ID_UNIT *unit9;
  int i4;
  char v25;
  uint8_t markNo;
  ID_UNIT *unit10;
  ID_UNIT *unit11;
  MercSysSaveWork *v29;
  ID_UNIT *unit12;
  ID_UNIT *unit13;
  __m128 v33;
  int v34;
  MercSysRankIdEnum *v35;
  char v36;
  MercSysSaveWork *v37;
  char v38;
  bool flag;
  int i;
  char v41;
  MercSysSaveWork v42;
  int v43;
  void *retaddr2;
  void *retaddr;

  v43 = a2;
  retaddr2 = retaddr;
  flag = 0;
  if ( iLastUsedController == ControllerType_Mouse )
  {
    Qloc = cQloc::GetQloc();
    cQloc::renderMouse(Qloc);
    qloc = cQloc::GetQloc();
    cQloc::transformMouse(qloc, &v33);
    for ( i = 0; i < 4; ++i )
    {
      unit = IDSystem::unitPtr(&IdSys, i + 0x11, IDC_OPTION);
      v35 = (MercSysRankIdEnum *)v33.m128_i32[0];
      v37 = (MercSysSaveWork *)_mm_shuffle_ps(v33, v33, 0x55).m128_u32[0];
      if ( unit->ver_AC[0].x + unit->pos0_94.x < v33.m128_f32[0]
        && unit->ver_AC[2].x + unit->pos0_94.x > v33.m128_f32[0]
        && unit->ver_AC[0].y + unit->pos0_94.y > *(float *)&v37
        && unit->ver_AC[2].y + unit->pos0_94.y < *(float *)&v37 )
      {
        pT->omk_stage_no_6E = i;
      }
    }
  }
  if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
  {
    flag = 0;
    goto LABEL_34;
  }
  if ( (Key.btn_trg_20.lo & 0x80000000) != 0 || (Key.btn_trg_20.lo & 0x80001000) != 0 )
  {
    flag = 1;
    goto LABEL_34;
  }
  if ( (Key.btn_rep_30.lo & 0xF000000) == 0 )
    goto LABEL_34;
  omk_stage_no = pT->omk_stage_no_6E;
  i = omk_stage_no;
  if ( (Key.btn_rep_30.lo & 0x1000000) != 0 )
  {
    if ( omk_stage_no > 1 )
      pT->omk_stage_no_6E = omk_stage_no - 2;
    goto LABEL_27;
  }
  if ( (Key.btn_rep_30.lo & 0x2000000) != 0 )
  {
    if ( omk_stage_no < 2 )
      pT->omk_stage_no_6E = omk_stage_no + 2;
    goto LABEL_27;
  }
  if ( !KeyRepCheck_0(KEY_L) )
  {
    if ( !KeyRepCheck_0(KEY_R) || i % 2 )
      goto LABEL_27;
    v7 = pT->omk_stage_no_6E + 1;
    goto LABEL_26;
  }
  if ( i % 2 )
  {
    v7 = pT->omk_stage_no_6E - 1;
LABEL_26:
    pT->omk_stage_no_6E = v7;
  }
LABEL_27:
  omk_stage_no2 = pT->omk_stage_no_6E;
  if ( omk_stage_no2 >= 0 )
  {
    if ( omk_stage_no2 > 3 )
      omk_stage_no2 = 0;
  }
  else
  {
    omk_stage_no2 = 3;
  }
  pT->omk_stage_no_6E = omk_stage_no2;
  if ( i != omk_stage_no2 )
    SndCall(0, 0x3Eu, 0, 0, 0, 0);
LABEL_34:
  i = 0;
  do
  {
    unit2 = IDSystem::unitPtr(&IdSys, i + 0x11, IDC_OPTION);
    i2 = i;
    unit2->tex_flag_8B |= 2u;
    unit2->texNo_7A = i2;
    i = i2 + 1;
  }
  while ( i2 + 1 < 4 );
  i = 0;
  do
  {
    unit3 = IDSystem::unitPtr(&IdSys, i + 0x21, IDC_OPTION);
    i3 = i;
    if ( pT->omk_stage_no_6E == i )
      unit3->be_flag_0 &= ~8u;
    else
      unit3->be_flag_0 |= 8u;
    i = i3 + 1;
  }
  while ( i3 + 1 < 4 );
  unit4 = IDSystem::unitPtr(&IdSys, 0x31u, IDC_OPTION);
  unit4->be_flag_0 &= ~8u;
  unit5 = IDSystem::unitPtr(&IdSys, 0x32u, IDC_OPTION);
  unit5->be_flag_0 &= ~8u;
  unit6 = IDSystem::unitPtr(&IdSys, 0x33u, IDC_OPTION);
  unit6->be_flag_0 &= ~8u;
  unit7 = IDSystem::unitPtr(&IdSys, 0x34u, IDC_OPTION);
  unit7->be_flag_0 &= ~8u;
  if ( flag )
  {
    unit8 = IDSystem::unitPtr(&IdSys, pT->omk_stage_no_6E + 0x31, IDC_OPTION);
    unit8->be_flag_0 |= 8u;
    IDSystem::setTime(&IdSys, unit8, 0);
  }
  setCharUse();
  MercSysGetSaveWork(&v42);
  curPlType = pG->curPlType_4FC8;
  v19 = curPlType == PlayerType_Ada;
  if ( curPlType == PlayerType_Krauser )
    v19 = 2;
  if ( curPlType == PlayerType_Hunk )
    v19 = 3;
  if ( curPlType == PlayerType_Wesker )
    v19 = 4;
  v20 = 0;
  v34 = 0;
  idmNo = 0x81;
  v37 = &v42;
  v35 = v42.Rank[v19];
  while ( 1 )
  {
    v22 = *v35;
    v41 = v20;
    unit9 = IDSystem::unitPtr(&IdSys, 0x10 * (v20 + 4), IDC_OPTION);
    if ( v22 )
      unit9->be_flag_0 |= 8u;
    else
      unit9->be_flag_0 &= ~8u;
    i4 = 0;
    v36 = 0x10 * v41;
    v25 = 0x10 * v41 + 0x41;
    i = 0;
    v38 = v25;
    while ( 1 )
    {
      markNo = i4 + v25;
      if ( i4 >= v22 )
      {
        unit11 = IDSystem::unitPtr(&IdSys, markNo, IDC_OPTION);
        unit11->be_flag_0 &= ~8u;
      }
      else
      {
        unit10 = IDSystem::unitPtr(&IdSys, markNo, IDC_OPTION);
        unit10->be_flag_0 |= 8u;
      }
      if ( ++i >= 5 )
        break;
      v25 = v38;
      i4 = i;
    }
    v29 = v37;
    if ( v37->Room[0].Score )
    {
      unit13 = IDSystem::unitPtr(&IdSys, v36 - 0x78, IDC_OPTION);
      unit13->be_flag_0 |= 8u;
      unit13->tex_flag_8B |= 2u;
      IdSetNum(&IdSys, idmNo, IDC_OPTION, v29->Room[0].Score, 0x98967F, 7, 0);
    }
    else
    {
      i = 0;
      v38 = 0x10 * (v41 + 8);
      do
      {
        unit12 = IDSystem::unitPtr(&IdSys, v38 + i, IDC_OPTION);
        unit12->be_flag_0 &= ~8u;
        ++i;
      }
      while ( i < 8 );
    }
    ++v34;
    ++v35;
    idmNo += 0x10;
    v37 = (MercSysSaveWork *)&v29->Room[1];
    if ( idmNo >= 0xC1 )
      break;
    v20 = v34;
  }
  return flag;
}
// 2D7010: could not find valid save-restore pair for ebp

//======================================================================
// titleExit
// FO: 0x002D6350 | RVA: 0x002D6F50 | VA: 0x006D6F50 | address: VERIFIED
// 1.1.0 FO: 0x002D6AE0 | RVA: 0x002D76E0 | VA: 0x006D76E0 | code: same
// called by: nobody found
//======================================================================
void titleExit(TITLE_WORK *pT)
{
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  GLOBAL_WK *game3;
  Flags_SYSTEM_0 flagsSystem;
  Flags_SYSTEM_0 flagsSystem2;

  game = pG;
  uiActive = 0;
  if ( (pG->Flags_SYSTEM_0_54 & (SYS_PS2_ADA_GAME|SYS_OMAKE_ETC_GAME|SYS_OMAKE_ADA_GAME)) == 0 )
  {
    pG->curPlType_4FC8 = PlayerType_Leon;
    pG->subCostume_4FCB = 0;
    game = pG;
  }
  game->languageId_4FA3 = game->gameDifficulty_847C > DIFFICULTY_EASY;
  game2 = pG;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_LOAD_GAME) == 0 )
  {
    pG->Flags_SYSTEM_0_54 |= SYS_NEW_GAME;
    game2 = pG;
  }
  game2->prevRoomId_4FB0 = 0xFFF;
  pG->curEmListNumber_4FB3 = 0xFF;
  game3 = pG;
  flagsSystem = pG->Flags_SYSTEM_0_54;
  if ( (flagsSystem & SYS_OMAKE_ADA_GAME) == 0 )
  {
    if ( (flagsSystem & SYS_OMAKE_ETC_GAME) != 0 )
    {
      switch ( pT->omk_stage_no_6E )
      {
        case 0:
          pG->curRoomId_4FAC = 0x400;
          pG->JumpPoint_4FAF = 0;
          pG->Part_4FAE = 0;
          pG->gameSave_position_4FD0.x = -12400.0;
          pG->gameSave_position_4FD0.y = 2576.0;
          pG->gameSave_position_4FD0.z = 31080.0;
          pG->gameSave_rotationY_4FDC = 2.4860001;
          break;
        case 1:
          pG->curRoomId_4FAC = 0x402;
          pG->JumpPoint_4FAF = 0;
          pG->Part_4FAE = 0;
          pG->gameSave_position_4FD0.x = 21035.0;
          pG->gameSave_position_4FD0.y = 3065.0;
          pG->gameSave_position_4FD0.z = -26370.0;
          pG->gameSave_rotationY_4FDC = -1.53;
          break;
        case 2:
          pG->curRoomId_4FAC = 0x403;
          pG->JumpPoint_4FAF = 0;
          pG->Part_4FAE = 0;
          pG->gameSave_position_4FD0.x = 31558.0;
          pG->gameSave_position_4FD0.y = 8314.0;
          pG->gameSave_position_4FD0.z = 38823.0;
          pG->gameSave_rotationY_4FDC = 2.345;
          break;
        case 3:
          pG->curRoomId_4FAC = 0x404;
          pG->JumpPoint_4FAF = 0;
          pG->Part_4FAE = 0;
          pG->gameSave_position_4FD0.x = -640.0;
          pG->gameSave_position_4FD0.y = 0.0;
          pG->gameSave_position_4FD0.z = -15890.0;
          pG->gameSave_rotationY_4FDC = 3.1300001;
          break;
        default:
          break;
      }
    }
    else if ( (flagsSystem & SYS_PS2_ADA_GAME) != 0 )
    {
      pG->curRoomId_4FAC = 0x500;
      pG->JumpPoint_4FAF = 0;
      pG->Part_4FAE = 0;
      pG->gameSave_position_4FD0.x = 26161.0;
      pG->gameSave_position_4FD0.y = 1111.0;
      pG->gameSave_position_4FD0.z = 1115.0;
      pG->gameSave_rotationY_4FDC = -1.8200001;
    }
    else if ( (flagsSystem & 0x804000) != 0 )
    {
      pG->curRoomId_4FAC = 0x51F;
      pG->glunk_field_15 = 1;
      pG->JumpPoint_4FAF = 0;
      pG->Part_4FAE = 0;
    }
    else
    {
      pG->gameSave_position_4FD0.x = pG->nextRoomPosition_2C.x;
      game3->gameSave_position_4FD0.y = game3->nextRoomPosition_2C.y;
      game3->gameSave_position_4FD0.z = game3->nextRoomPosition_2C.z;
      pG->gameSave_rotationY_4FDC = pG->nextRoomRotationY_38;
      pG->curRoomId_4FAC = pG->RoomNo_next;
      pG->Part_4FAE = pG->Part_next_2A;
    }
  }
  else
  {
    pG->curRoomId_4FAC = 0x405;
    pG->JumpPoint_4FAF = 0;
    pG->Part_4FAE = 0;
    pG->gameSave_position_4FD0.x = 28450.0;
    pG->gameSave_position_4FD0.y = -16798.0;
    pG->gameSave_position_4FD0.z = -40000.0;
    pG->gameSave_rotationY_4FDC = -2.49;
  }
  TaskSleep(1u);
  TaskSleep(1u);
  if ( (pG->Flags_SYSTEM_0_54 & (SYS_OMAKE_ADA_GAME|SYS_OMAKE_ETC_GAME|SYS_INVISIBLE|SYS_SCREEN_SHOT|SYS_PS2_ADA_GAME)) != 0 )
  {
    while ( (Fade[0].be_flg_18 & 1) != 0 )
      TaskSleep(1u);
  }
  else if ( pT->se_id_1C && !SndEndCheck_0(pT->se_id_1C) )
  {
    do
      TaskSleep(1u);
    while ( !SndEndCheck_0(pT->se_id_1C) );
  }
  IdTexRelease((TEX_OWNER)7);
  IdTexRelease((TEX_OWNER)6);
  IdTexRelease((TEX_OWNER)4);
  IDSystem::kill(&IdSys, 0xFFu, IDC_EVENT);
  IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE);
  IDSystem::kill(&IdSys, 0xFFu, IDC_PRICE_00|IDC_ACT_BUTTON);
  IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE_MENU);
  IDSystem::kill(&IdSys, 0xFFu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
  IDSystem::roomInit(&IdSys);
  primFree();
  if ( pT->pIdDat_20 )
  {
    Mem_free(pT->pIdDat_20);
    pT->pIdDat_20 = 0;
    GXCommandQueue_SetParameter(0x3Eu);
  }
  if ( pT->data_addr_64 )
  {
    Mem_free(pT->data_addr_64);
    pT->data_addr_64 = 0;
    GXCommandQueue_SetParameter(0x32u);
    GXCommandQueue_SetParameter(0x33u);
    GXCommandQueue_SetParameter(0x27u);
  }
  pG->Flags_STATUS_2_5024[0] &= ~STA_TITLE;
  IdFreeBuffer();
  Mem_free(pT);
  systemVISetBlack(1);
  ScreenReSize(0x200, 0x1C0);
  flagsSystem2 = pG->Flags_SYSTEM_0_54;
  if ( (flagsSystem2 & 0xC0001000) != 0
    || pG->curRoomId_4FAC != ROOM_R120
    || (flagsSystem2 & 0x2000) != 0
    || (flagsSystem2 & 0x100) != 0 && pG->SaveKind_8480 != 3 )
  {
    NowLoadingOn(0, 0);
  }
  D3DTextureReleaseSet(1, stru_86D798);
  D3DTextureReleaseSet(8, stru_86D3B8);
  TaskChain((TASK_FUNC)GameTask, 0);
}

//======================================================================
// isSystemFlagSetAndNotInGlunk_2D7680
// FO: 0x002D6A50 | RVA: 0x002D7650 | VA: 0x006D7650 | address: VERIFIED
// 1.1.0 FO: 0x002D71E0 | RVA: 0x002D7DE0 | VA: 0x006D7DE0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: uses_IDSystem_unitPtr_CheckSystemFlag_2D7E80
//======================================================================
// 检查系统标志 - 验证特定位的系统保存标志状态
bool callcnv_F3 isSystemFlagSetAndNotInGlunk_2D7680@<al>(int a1@<ecx>, unsigned int a2@<edx>)
{
  unsigned int v2; // eax

  v2 = 0x80000000 >> (a2 & 0x1F);
  return (v2 & *(&pSys->SystemSave_flags_28 + (a2 >> 5))) != 0 && (v2 & *(&pG->glunk_flags_18 + (a2 >> 5))) == 0;
}

//======================================================================
// noxref_2D7E30
// FO: 0x002D6AA0 | RVA: 0x002D76A0 | VA: 0x006D76A0 | address: VERIFIED
// 1.1.0 FO: 0x002D7230 | RVA: 0x002D7E30 | VA: 0x006D7E30 | code: same
// called by: nobody found
//======================================================================
int noxref_2D7E30()
{
  byte_86D818 = 1;
  return 1;
}

//======================================================================
// titleLoadPressStartTexture_2D76E0
// FO: 0x002D6AB0 | RVA: 0x002D76B0 | VA: 0x006D76B0 | address: VERIFIED
// 1.1.0 FO: 0x002D7240 | RVA: 0x002D7E40 | VA: 0x006D7E40 | code: changed
// 1.0.6 code: src_106/game/title.cpp
// name: GUESS (was unnamed in the original listing)
// called by: String_Processing_2D92F0
//======================================================================
void titleLoadPressStartTexture_2D76E0()
{
  const char *v0;
  char filePath[256];

  if ( !stru_86D798[0].texturePtr_0 )
  {
    memset(filePath, 0, sizeof(filePath));
    switch ( GameLangId() )
    {
      case 2:
        v0 = "Title\\ger_press_Start.fix";
        break;
      case 3:
        v0 = "Title\\fra_press_Start.fix";
        break;
      case 4:
        v0 = "Title\\spa_press_Start.fix";
        break;
      case 5:
        v0 = "Title\\ita_press_Start.fix";
        break;
      case 7:
        v0 = "Title\\chs_press_Start.fix";
        break;
      case 8:
        v0 = "Title\\cht_press_Start.fix";
        break;
      default:
        v0 = "Title\\usa_press_Start.fix";
        break;
    }
    qmemcpy(filePath, v0, 0x1Au);
    D3DTextureLoad(filePath, 1, 1, flt_86D7C0, (int)&dword_86D7BC, stru_86D798, &dword_86D810);
    flt_86D7D8 = 1.0;
    dword_86D7BC = (int)stru_86D798;
    flt_86D7D4 = 1.0;
    dword_86D7F0 = 0x69;
  }
}

//======================================================================
// Data_Parser_2D7F90
// FO: 0x002D6BE0 | RVA: 0x002D77E0 | VA: 0x006D77E0 | address: VERIFIED
// 1.1.0 FO: 0x002D7390 | RVA: 0x002D7F90 | VA: 0x006D7F90 | code: same
// called by: String_Processing_2D92F0
//======================================================================
int Data_Parser_2D7F90()
{
  const char *v0;
  char *v1;
  int result;
  char filePath[256];

  memset(filePath, 0, sizeof(filePath));
  switch ( GameLangId() )
  {
    case 2:
      v0 = "option\\NewOption\\menu\\ger_NewOption.fix";
      break;
    case 3:
      v0 = "option\\NewOption\\menu\\fra_NewOption.fix";
      break;
    case 4:
      v0 = "option\\NewOption\\menu\\spa_NewOption.fix";
      break;
    case 5:
      v0 = "option\\NewOption\\menu\\ita_NewOption.fix";
      break;
    default:
      v0 = "option\\NewOption\\menu\\usa_NewOption.fix";
      break;
  }
  qmemcpy(filePath, v0, 0x28u);
  D3DTextureLoad(filePath, 8, 8, flt_86D4F8, (int)&dword_86D4D8, stru_86D3B8, (int **)&unk_86D778);
  v1 = flt_86D4F8;
  do
  {
    result = SetupColorTransition((int)v1, 1, 0x1E, 0, 0);
    v1 += 0x50;
  }
  while ( (int)v1 < (int)&flt_86D5E8 );
  flt_86D510 = 1.0;
  flt_86D50C = 1.0;
  flt_86D560 = 1.0;
  dword_86D4D8 = (int)stru_86D3B8;
  flt_86D55C = 1.0;
  dword_86D528 = 0x5D;
  flt_86D5B0 = 1.0;
  dword_86D4DC = (int)&stru_86D3B8[1];
  flt_86D5AC = 1.0;
  dword_86D578 = 0x5E;
  flt_86D600 = 1.0;
  dword_86D4E0 = (int)&stru_86D3B8[2];
  flt_86D5FC = 1.0;
  dword_86D5C8 = 0x5F;
  flt_86D650 = 1.0;
  dword_86D4E4 = (int)&stru_86D3B8[3];
  flt_86D64C = 1.0;
  dword_86D618 = 0x60;
  flt_86D6A0 = 1.0;
  dword_86D4E8 = (int)&stru_86D3B8[4];
  flt_86D69C = 1.0;
  dword_86D668 = 0x61;
  flt_86D6F0 = 1.0;
  dword_86D4EC = (int)&stru_86D3B8[5];
  flt_86D6EC = 1.0;
  dword_86D6B8 = 0x62;
  flt_86D740 = 1.0;
  dword_86D4F0 = (int)&stru_86D3B8[6];
  flt_86D73C = 1.0;
  dword_86D708 = 0x63;
  dword_86D4F4 = (int)&stru_86D3B8[7];
  dword_86D758 = 0x64;
  return result;
}

//======================================================================
// titleLoadHowToTextures_2D7A90
// FO: 0x002D6E40 | RVA: 0x002D7A40 | VA: 0x006D7A40 | address: VERIFIED
// 1.1.0 FO: 0x002D75F0 | RVA: 0x002D81F0 | VA: 0x006D81F0 | code: changed
// 1.0.6 code: src_106/game/title.cpp
// name: GUESS (was unnamed in the original listing)
// called by: titleMain_languageHowToState_2DE4F0
//======================================================================
uint32_t titleLoadHowToTextures_2D7A90()
{
  const char *v0;
  const char *v1;
  char *v2;
  uint32_t v3;
  char *v4;
  uint32_t result;
  char v8[256];
  char v9[256];
  uint16_t filePath[128];

  memset(filePath, 0, sizeof(filePath));
  strcpy(v8, "_hd_HowTo.fix");
  memset(&v8[0xE], 0, 0xF2u);
  strcpy(v9, "_sd_HowTo.fix");
  memset(&v9[0xE], 0, 0xF2u);
  switch ( GameLangId() )
  {
    case 2:
      v0 = "option\\NewOption\\howto\\ger";
      break;
    case 3:
      v0 = "option\\NewOption\\howto\\fra";
      break;
    case 4:
      v0 = "option\\NewOption\\howto\\spa";
      break;
    case 5:
      v0 = "option\\NewOption\\howto\\ita";
      break;
    case 7:
      v0 = "option\\NewOption\\howto\\chs";
      break;
    case 8:
      v0 = "option\\NewOption\\howto\\cht";
      break;
    default:
      v0 = "option\\NewOption\\howto\\usa";
      break;
  }
  qmemcpy(filePath, v0, 0x18u);
  v1 = v0 + 0x18;
  filePath[0xC] = *(uint16_t *)v1;
  LOBYTE(filePath[0xD]) = v1[2];
  if ( byte_86D818 )
  {
    v2 = v8;
    v3 = strlen(v8) + 1;
    v4 = &v9[0xFF];
    while ( *++v4 )
      ;
  }
  else
  {
    v2 = v9;
    v3 = strlen(v9) + 1;
    v4 = &v9[0xFF];
    while ( *++v4 )
      ;
  }
  qmemcpy(v4, v2, v3);
  result = D3DTextureLoad(
             (const char *)filePath,
             4,
             4,
             (char *)flt_86D8C0,
             (int)&dword_86D8B0,
             stru_86D820,
             (int **)&unk_86DA00);
  flt_86D8D8 = 1.0;
  flt_86D8D4 = 1.0;
  flt_86D928 = 1.0;
  dword_86D8B0 = (int)stru_86D820;
  flt_86D924 = 1.0;
  dword_86D8F0 = 0x65;
  flt_86D978 = 1.0;
  dword_86D8B4 = (int)&stru_86D820[1];
  flt_86D974 = 1.0;
  dword_86D940 = 0x66;
  flt_86D9C8 = 1.0;
  dword_86D8B8 = (int)&stru_86D820[2];
  flt_86D9C4 = 1.0;
  dword_86D990 = 0x67;
  dword_86D8BC = (int)&stru_86D820[3];
  dword_86D9E0 = 0x68;
  return result;
}

//======================================================================
// GetTextureAtIndex
// FO: 0x002D7100 | RVA: 0x002D7D00 | VA: 0x006D7D00 | address: VERIFIED
// 1.1.0 FO: 0x002D78C0 | RVA: 0x002D84C0 | VA: 0x006D84C0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: D3D_Shader5D, D3D_Shader5E, D3D_Shader5F, D3D_Shader60, D3D_Shader61, D3D_Shader62, D3D_Shader63, D3D_Shader64 (+3 more)
//======================================================================
LPDIRECT3DTEXTURE9 GetTextureAtIndex(int a1)
{
  return stru_86D3B8[a1].texturePtr_0;
}

//======================================================================
// GetTextureAtIndex2
// FO: 0x002D7120 | RVA: 0x002D7D20 | VA: 0x006D7D20 | address: VERIFIED
// 1.1.0 FO: 0x002D78E0 | RVA: 0x002D84E0 | VA: 0x006D84E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: D3D_Shader65, D3D_Shader66, D3D_Shader67, D3D_Shader68
//======================================================================
LPDIRECT3DTEXTURE9 GetTextureAtIndex2(int a1)
{
  return stru_86D820[a1].texturePtr_0;
}

//======================================================================
// GetTextureByIndex
// FO: 0x002D7140 | RVA: 0x002D7D40 | VA: 0x006D7D40 | address: VERIFIED
// 1.1.0 FO: 0x002D7900 | RVA: 0x002D8500 | VA: 0x006D8500 | code: same
// called by: D3D_Shader69
//======================================================================
LPDIRECT3DTEXTURE9 GetTextureByIndex(int a1)
{
  return stru_86D798[a1].texturePtr_0;
}

//======================================================================
// convertGameLangId
// FO: 0x002D7160 | RVA: 0x002D7D60 | VA: 0x006D7D60 | address: VERIFIED
// 1.1.0 FO: 0x002D7920 | RVA: 0x002D8520 | VA: 0x006D8520 | code: same
// called by: nobody found
//======================================================================
int convertGameLangId()
{
  int mappedLangId;

  switch ( GameLangId() )
  {
    case 2:
      mappedLangId = 1;
      break;
    case 3:
      mappedLangId = 0;
      break;
    case 4:
      mappedLangId = 4;
      break;
    case 5:
      mappedLangId = 2;
      break;
    default:
      JUMPOUT(0x2D854C);
  }
  return mappedLangId;
}
// 2D8530: control flows out of bounds to 2D854C

//======================================================================
// def_2D8530
// FO: 0x002D718C | RVA: 0x002D7D8C | VA: 0x006D7D8C | address: VERIFIED
// 1.1.0 FO: 0x002D794C | RVA: 0x002D854C | VA: 0x006D854C | code: same
// called by: nobody found
//======================================================================
int def_2D8530()
{
  return 5;
}

//======================================================================
// titleGetLanguageIndex_2D7E20
// FO: 0x002D71C0 | RVA: 0x002D7DC0 | VA: 0x006D7DC0 | address: VERIFIED
// 1.1.0 FO: 0x002D7980 | RVA: 0x002D8580 | VA: 0x006D8580 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Map game language ID to internal language index
int titleGetLanguageIndex_2D7E20()
{
  int result; // eax

  switch ( GameLangId() )
  {
    case 2:
      result = 1;
      break;
    case 3:
      result = 0;
      break;
    case 4:
      result = 4;
      break;
    case 5:
      result = 2;
      break;
    default:
      JUMPOUT(0x2D85AC);
  }
  return result;
}
// 2D8590: control flows out of bounds to 2D85AC

//======================================================================
// def_2D8590
// FO: 0x002D71EC | RVA: 0x002D7DEC | VA: 0x006D7DEC | address: VERIFIED
// 1.1.0 FO: 0x002D79AC | RVA: 0x002D85AC | VA: 0x006D85AC | code: same
// called by: nobody found
//======================================================================
int def_2D8590()
{
  return 5;
}

//======================================================================
// uses_IDSystem_unitPtr_CheckSystemFlag_2D7E80
// FO: 0x002D7220 | RVA: 0x002D7E20 | VA: 0x006D7E20 | address: VERIFIED
// 1.1.0 FO: 0x002D79E0 | RVA: 0x002D85E0 | VA: 0x006D85E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: titleMenuInit, titleStart
//======================================================================
// 更新菜单新内容图标 - 根据系统保存标志显示或隐藏NEW图标
int uses_IDSystem_unitPtr_CheckSystemFlag_2D7E80()
{
  ID_UNIT *v0; // esi
  ID_UNIT *v1; // esi
  DWORD SystemSave_flags_28; // eax
  int v3; // ecx
  int v4; // ecx
  ID_UNIT *v5; // esi
  double v6; // st7
  int result; // eax

  v0 = IDSystem::unitPtr(&IdSys, 0xFEu, IDC_TITLE_MENU);
  v0->pos0_94.y = IDSystem::unitPtr(&IdSys, 1u, IDC_TITLE_MENU)->pos0_94.y - 8.0;
  if ( (pSys->SystemSave_flags_28 & 0x80000000) == 0 || (pG->glunk_flags_18 & 0x80000000) != 0 )
    v0->be_flag_0 &= ~8u;
  else
    v0->be_flag_0 |= 8u;
  v1 = IDSystem::unitPtr(&IdSys, 0xFDu, IDC_TITLE_MENU);
  v1->pos0_94.y = IDSystem::unitPtr(&IdSys, 7u, IDC_TITLE_MENU)->pos0_94.y - 8.0;
  SystemSave_flags_28 = pSys->SystemSave_flags_28;
  if ( (SystemSave_flags_28 & 0x8000000) != 0 && (pG->glunk_flags_18 & 0x8000000) == 0
    || (SystemSave_flags_28 & 0x4000000) != 0 && (pG->glunk_flags_18 & 0x4000000) == 0
    || (SystemSave_flags_28 & 0x2000000) != 0 && (pG->glunk_flags_18 & 0x2000000) == 0
    || CheckSystemFlag((int)pG, 7u)
    || CheckSystemFlag(v3, 9u)
    || CheckSystemFlag(v4, 8u) )
  {
    v1->be_flag_0 |= 8u;
  }
  else
  {
    v1->be_flag_0 &= ~8u;
  }
  v5 = IDSystem::unitPtr(&IdSys, 0xFEu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
  v6 = IDSystem::unitPtr(&IdSys, 0xBu, IDC_PRICE_01|IDC_SSCRN_FAR_0)->pos0_94.y - 8.0;
  result = 0x100000;
  v5->pos0_94.y = v6;
  if ( (pSys->SystemSave_flags_28 & 0x100000) == 0 || (pG->glunk_flags_18 & 0x100000) != 0 )
    v5->be_flag_0 &= ~8u;
  else
    v5->be_flag_0 |= 8u;
  return result;
}
// 2D86BB: variable 'v3' is possibly undefined
// 2D86C9: variable 'v4' is possibly undefined

//======================================================================
// ReturnInvalidValue
// FO: 0x002D73D0 | RVA: 0x002D7FD0 | VA: 0x006D7FD0 | address: VERIFIED
// 1.1.0 FO: 0x002D7B90 | RVA: 0x002D8790 | VA: 0x006D8790 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: retry_load_menu, titleMain
//======================================================================
uint32_t ReturnInvalidValue()
{
  return 0xFFFFFFFF;
}

//======================================================================
// titleShowMessage_2D8060
// FO: 0x002D7400 | RVA: 0x002D8000 | VA: 0x006D8000 | address: VERIFIED
// 1.1.0 FO: 0x002D7BC0 | RVA: 0x002D87C0 | VA: 0x006D87C0 | code: changed
// 1.0.6 code: src_106/game/title.cpp
// name: GUESS (was unnamed in the original listing)
// called by: retry_load_menu, titleMain
//======================================================================
int titleShowMessage_2D8060(uint32_t num)
{
  MesData.m_Data_4[0] = (MdtHeader_mb *)((char *)pG->pCore_48 + pG->pCore_48[0xA]);
  MesData.m_flag_18[0] = 0;
  MessageControl::setLayout(&cMesCtrl, 0, LAYOUT_SYSTEM);
  MessageControl::MesSet(&cMesCtrl, num, 0xFFFFFFFF, 0xFFFFFFFF, 0x1810051u, 0, 0, 5);
  FadeSet(FADE_NO_SYSTEM, 0, 0xD0000000, 0, 0, 0);
  return 0;
}

//======================================================================
// sub_2D80F0
// FO: 0x002D7490 | RVA: 0x002D8090 | VA: 0x006D8090 | address: VERIFIED
// 1.1.0 FO: 0x002D7C50 | RVA: 0x002D8850 | VA: 0x006D8850 | code: changed
// 1.0.6 code: src_106/game/title.cpp
// name: UNKNOWN
// called by: nobody found
//======================================================================
char sub_2D80F0()
{
  uint8_t language;
  char result;
  bool flag;

  language = pSys->language_8;
  switch ( language )
  {
    case 0:
      return 0x25;
    case 1:
      return 2;
    case 2:
      return 2;
    case 6:
      return 2;
  }
  flag = language == 7;
  result = 0xE;
  if ( flag )
    return 2;
  return result;
}

//======================================================================
// sub_2D8120
// FO: 0x002D74C0 | RVA: 0x002D80C0 | VA: 0x006D80C0 | address: VERIFIED
// 1.1.0 FO: 0x002D7C80 | RVA: 0x002D8880 | VA: 0x006D8880 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// Calculate element count for 20-byte structures
int __thiscall sub_2D8120(_DWORD *this)
{
  return (this[1] - *this) / 0x14;
}

//======================================================================
// sub_2D8140
// FO: 0x002D74E0 | RVA: 0x002D80E0 | VA: 0x006D80E0 | address: VERIFIED
// 1.1.0 FO: 0x002D7CA0 | RVA: 0x002D88A0 | VA: 0x006D88A0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_2D8140(uint32_t *this, int a2)
{
  return *this + 0x14 * a2;
}

//======================================================================
// field_set_0_2D8160
// FO: 0x002D7500 | RVA: 0x002D8100 | VA: 0x006D8100 | address: VERIFIED
// 1.1.0 FO: 0x002D7CC0 | RVA: 0x002D88C0 | VA: 0x006D88C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *field_set_0_2D8160(uint32_t *this, int a2, int a3)
{
  *this = a2;
  return this;
}

//======================================================================
// field_get_0_2D8180
// FO: 0x002D7520 | RVA: 0x002D8120 | VA: 0x006D8120 | address: VERIFIED
// 1.1.0 FO: 0x002D7CE0 | RVA: 0x002D88E0 | VA: 0x006D88E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_get_0_2D8180(void *this)
{
  return *(uint32_t *)this;
}

//======================================================================
// sub_2D8190
// FO: 0x002D7530 | RVA: 0x002D8130 | VA: 0x006D8130 | address: VERIFIED
// 1.1.0 FO: 0x002D7CF0 | RVA: 0x002D88F0 | VA: 0x006D88F0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *sub_2D8190(uint32_t *this)
{
  *this += 0x14;
  return this;
}

//======================================================================
// sub_2D81B0
// FO: 0x002D7550 | RVA: 0x002D8150 | VA: 0x006D8150 | address: VERIFIED
// 1.1.0 FO: 0x002D7D10 | RVA: 0x002D8910 | VA: 0x006D8910 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int sub_2D81B0(int a1, int a2)
{
  int result;

  result = a1;
  if ( a1 > a2 )
    return a2;
  return result;
}

//======================================================================
// identity_2D81D0
// FO: 0x002D7570 | RVA: 0x002D8170 | VA: 0x006D8170 | address: VERIFIED
// 1.1.0 FO: 0x002D7D30 | RVA: 0x002D8930 | VA: 0x006D8930 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int identity_2D81D0(int a1)
{
  return a1;
}

//======================================================================
// sub_2D81E0
// FO: 0x002D7580 | RVA: 0x002D8180 | VA: 0x006D8180 | address: VERIFIED
// 1.1.0 FO: 0x002D7D40 | RVA: 0x002D8940 | VA: 0x006D8940 | code: same
// name: UNKNOWN
// called by: dynInit_global_6FE670
// call: __thiscall
//======================================================================
float *sub_2D81E0(float *this)
{
  float *result;

  result = this;
  this[0x82] = 255.0;
  *((uint16_t *)this + 0x102) = 0;
  this[0x106] = 255.0;
  *((uint16_t *)this + 0x20A) = 0;
  this[0x83] = 0.0;
  *(uint32_t *)this = 3;
  this[1] = 0.0;
  this[2] = 0.0;
  this[3] = 0.0;
  this[4] = 0.0;
  this[5] = 8.0;
  this[6] = 256.0;
  this[7] = 0.0;
  this[8] = 0.0;
  this[9] = 16.127993;
  this[0xA] = 230.0;
  this[0xB] = 0.0;
  this[0xC] = 0.0;
  *((uint32_t *)this + 0x107) = this;
  *((uint32_t *)this + 0x84) = 0x1F;
  this[0x85] = 0.0;
  this[0x86] = 195.50064;
  this[0x87] = 0.0;
  this[0x88] = 0.0;
  this[0x89] = 1.0;
  this[0x8A] = 141.50064;
  this[0x8B] = 0.0;
  this[0x8C] = 0.0;
  this[0x8D] = 1.5;
  this[0x8E] = 175.50064;
  this[0x8F] = -0.133825;
  this[0x90] = 0.0;
  this[0x91] = 2.0;
  this[0x92] = 153.50064;
  this[0x93] = 0.0;
  this[0x94] = 0.0;                             // 设置偏移0x94的cEm数据 = 0.0
  this[0x95] = 2.5;
  this[0x96] = 168.50064;
  this[0x97] = 0.0;
  this[0x98] = 0.0;
  this[0x99] = 3.0;
  this[0x9A] = 133.40067;
  this[0x9B] = 0.0;
  this[0x9C] = 0.0;
  this[0x9D] = 3.5;
  this[0x9E] = 159.50064;
  this[0x9F] = 0.0;
  this[0xA0] = 0.0;                             // 设置偏移0xA0的cEm数据 = 0.0
  this[0xA1] = 4.0;
  this[0xA2] = 139.70065;
  this[0xA3] = 0.0;
  this[0xA4] = 0.0;
  this[0xA5] = 4.5;
  this[0xA6] = 167.00066;
  this[0xA7] = 0.0;
  this[0xA8] = 0.0;
  this[0xA9] = 5.0;
  this[0xAA] = 161.50064;
  this[0xAB] = 0.0;
  this[0xAC] = 0.0;
  this[0xAD] = 5.5;
  this[0xAE] = 185.50064;
  this[0xAF] = 0.0;
  this[0xB0] = 0.0;
  this[0xB1] = 6.0;
  this[0xB2] = 155.50064;
  this[0xB3] = 0.0;
  this[0xB4] = 0.0;
  this[0xB5] = 6.5;
  this[0xB6] = 179.50064;
  this[0xB7] = 0.0;
  this[0xB8] = 0.0;
  this[0xB9] = 7.0;
  this[0xBA] = 131.50064;
  this[0xBB] = 0.0;
  this[0xBC] = 0.0;
  this[0xBD] = 7.5;
  this[0xBE] = 174.50064;
  this[0xBF] = 0.0;
  this[0xC0] = 0.014771;
  this[0xC1] = 8.0;
  this[0xC2] = 164.50064;
  this[0xC3] = 0.0;
  this[0xC4] = 0.0;
  this[0xC5] = 8.4499998;
  this[0xC6] = 177.43887;
  this[0xC7] = 0.0;
  this[0xC8] = 0.0;
  this[0xC9] = 9.5;
  this[0xCA] = 154.50064;
  this[0xCB] = 0.0;
  this[0xCC] = 0.0;
  this[0xCD] = 10.0;
  this[0xCE] = 204.50064;
  this[0xCF] = 0.0;
  this[0xD0] = 0.0;
  this[0xD1] = 11.0;
  this[0xD2] = 168.50064;
  this[0xD3] = 0.0;
  this[0xD4] = 0.0;
  this[0xD5] = 11.74;
  this[0xD6] = 180.50757;
  this[0xD7] = 0.0;
  this[0xD8] = 0.0;
  this[0xD9] = 12.0;
  this[0xDA] = 154.50064;
  this[0xDB] = 0.0;
  this[0xDC] = 0.0;
  this[0xDD] = 13.0;
  this[0xDE] = 208.30064;
  this[0xDF] = 0.0;
  this[0xE0] = 0.88973802;
  this[0xE1] = 13.32;
  this[0xE2] = 197.47412;
  this[0xE3] = 0.0;
  this[0xE4] = 0.0;
  this[0xE5] = 13.5;
  this[0xE6] = 215.30064;
  this[0xE7] = 0.0;
  this[0xE8] = 0.0;
  this[0xE9] = 14.0;
  this[0xEA] = 163.50066;
  this[0xEB] = 0.0;
  this[0xEC] = 0.0;
  this[0xED] = 14.5;
  this[0xEE] = 213.20065;
  this[0xEF] = 0.0;
  this[0xF0] = 0.0;
  this[0xF1] = 15.0;
  this[0xF2] = 173.30064;
  this[0xF3] = 0.0;
  this[0xF4] = 0.0;
  this[0xF5] = 15.5;
  this[0xF6] = 218.10065;
  this[0xF7] = 0.0;
  this[0xF8] = 0.0;
  this[0xF9] = 16.0;
  this[0xFA] = 186.50064;
  this[0xFB] = 0.0;
  this[0xFC] = 0.0;
  this[0xFD] = 20.0;
  this[0xFE] = 195.50064;
  this[0xFF] = 0.0;
  this[0x100] = 0.0;
  return result;
}

//======================================================================
// call_UpdateHermiteCurveAlpha_2D8800
// FO: 0x002D7BA0 | RVA: 0x002D87A0 | VA: 0x006D87A0 | address: VERIFIED
// 1.1.0 FO: 0x002D8360 | RVA: 0x002D8F60 | VA: 0x006D8F60 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void call_UpdateHermiteCurveAlpha_2D8800(int16_t *this)
{
  UpdateHermiteCurveAlpha((HERMITE_1_PTR *)this);
  UpdateHermiteCurveAlpha((HERMITE_1_PTR *)(this + 0x108));
}

//======================================================================
// R100_LanguageSelect_helper_2D8820
// FO: 0x002D7BC0 | RVA: 0x002D87C0 | VA: 0x006D87C0 | address: VERIFIED
// 1.1.0 FO: 0x002D8380 | RVA: 0x002D8F80 | VA: 0x006D8F80 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: R100_LanguageSelect
//======================================================================
int R100_LanguageSelect_helper_2D8820(uint32_t a1, uint32_t a2, float a3)
{
  double v4;
  int v5;
  int v6;
  uint8_t v7;
  float v9;
  float v10;
  float v11;
  float v12;
  float v13;
  uint8_t v14;
  float v15;
  uint8_t v16;
  int v17;
  float v18;
  uint8_t v19;

  v12 = (float)HIBYTE(a1);
  v4 = a3;
  v15 = v12 + ((double)HIBYTE(a2) - v12) * a3;
  v5 = (int)v15;
  v16 = 0xFF;
  if ( v5 <= 0xFF )
    v16 = v5;
  v13 = (float)BYTE2(a1);
  v18 = ((double)BYTE2(a2) - v13) * v4 + v13;
  v6 = (int)v18;
  v19 = 0xFF;
  if ( v6 <= 0xFF )
    v19 = v6;
  v9 = (float)BYTE1(a1);
  v10 = ((double)BYTE1(a2) - v9) * v4 + v9;
  v14 = 0xFF;
  if ( (int)v10 <= 0xFF )
    v14 = (int)v10;
  v11 = (float)(uint8_t)a1;
  *(float *)&v17 = v4 * ((double)(uint8_t)a2 - v11) + v11;
  if ( (int)*(float *)&v17 <= 0xFF )
    v7 = (int)*(float *)&v17;
  else
    v7 = 0xFF;
  return v7 | ((v14 | ((v19 | (v16 << 8)) << 8)) << 8);
}

//======================================================================
// titleSet
// FO: 0x002D7D50 | RVA: 0x002D8950 | VA: 0x006D8950 | address: VERIFIED
// 1.1.0 FO: 0x002D8510 | RVA: 0x002D9110 | VA: 0x006D9110 | code: changed
// 1.0.6 code: src_106/game/title.cpp
// called by: R100_DifficultySelect, titleAda, titleMain, titleMenuInputState_2DDA60, titleMenuSelect, titleNintendo, titleOptionScreenState_2DDC90, titleStart (+2 more)
// call: void __usercall titleSet(TITLE_WORK *a1@<eax>, int16_t a2@<di>)
//======================================================================
void titleSet(TITLE_WORK *title, int16_t time2)
{
  uint8_t language;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  uint8_t language2;
  ID_UNIT *unit3;
  uint8_t unitNo;

  if ( (pG->Flags_SYSTEM_0_54 & (SYS_OMAKE_ETC_GAME|SYS_OMAKE_ADA_GAME)) == 0 )
  {
    IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE);
    IDSystem::kill(&IdSys, 0xFFu, IDC_PRICE_00|IDC_ACT_BUTTON);
    if ( (pSys->flags_EXTRA_4[0] & EXT_COSTUME) != 0 )
    {
      IDSystem::set(
        &IdSys,
        (ID_FILE_HEADER *)((char *)title->pIdDat_20 + title->pIdDat_20[7]),
        0xFFu,
        IDC_TITLE,
        0x13u,
        6u,
        0);
      IDSystem::kill(&IdSys, 0xFFu, IDC_PRICE_00|IDC_ACT_BUTTON);
      titleLoopInit();
    }
    else
    {
      IDSystem::set(
        &IdSys,
        (ID_FILE_HEADER *)((char *)title->pIdDat_20 + title->pIdDat_20[7]),
        0xFFu,
        IDC_PRICE_00|IDC_ACT_BUTTON,
        0x13u,
        6u,
        0);
      IDSystem::set(
        &IdSys,
        (ID_FILE_HEADER *)((char *)title->pIdDat_20 + title->pIdDat_20[6]),
        0xFFu,
        IDC_TITLE,
        0x13u,
        6u,
        0);
      language = pSys->language_8;
      if ( language )
      {
        if ( language == 1 || language == 2 || language == 6 || (unitNo = 0xE, language == 7) )
          unitNo = 2;
      }
      else
      {
        unitNo = 0x25;
      }
      IDSystem::unitPtr2(&IdSys, unitNo, IDC_PRICE_00|IDC_ACT_BUTTON)->pos0_94.y = -172.0;
    }
    unit = IDSystem::unitPtr(&IdSys, 0, IDC_TITLE);
    IDSystem::setTime(&IdSys, unit, time2);
    unit2 = IDSystem::unitPtr(&IdSys, 0, IDC_PRICE_00|IDC_ACT_BUTTON);
    IDSystem::setTime(&IdSys, unit2, time2);
    language2 = pSys->language_8;
    if ( language2 == 2 || language2 == 1 || language2 == 6 || language2 == 7 )
    {
      unit3 = IDSystem::unitPtr(&IdSys, 0xFEu, IDC_TITLE);
      unit3->be_flag_0 &= ~8u;
    }
  }
}

//======================================================================
// String_Processing_2D92F0
// FO: 0x002D7F20 | RVA: 0x002D8B20 | VA: 0x006D8B20 | address: VERIFIED
// 1.1.0 FO: 0x002D86F0 | RVA: 0x002D92F0 | VA: 0x006D92F0 | code: same
// address taken by: titleWait
// call: __stdcall
//======================================================================
int String_Processing_2D92F0(int a1)
{
  LoadPressStartTexture();
  Data_Parser_2D7F90();
  CloseHandle(hThread);
  hThread = 0;
  return 0;
}

//======================================================================
// titleNintendo
// FO: 0x002D7F50 | RVA: 0x002D8B50 | VA: 0x006D8B50 | address: VERIFIED
// 1.1.0 FO: 0x002D8720 | RVA: 0x002D9320 | VA: 0x006D9320 | code: same
// called by: nobody found
//======================================================================
void titleNintendo(TITLE_WORK *pT)
{
  int v1;
  int32_t counter;

  switch ( pT->Rno1_1 )
  {
    case 0:
      IDSystem::set(
        &IdSys,
        (ID_FILE_HEADER *)((char *)pT->pIdDat_20 + pT->pIdDat_20[0xB]),
        0xFFu,
        IDC_TITLE,
        0x13u,
        6u,
        0);
      FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 0xFu, 0, 0x80000000);
      ++pT->Rno1_1;
      wait_cnt_1625 = 0;
      break;
    case 1:
      v1 = wait_cnt_1625++;
      if ( v1 > 0x3C )
      {
        j_j_FadeSet(0, 0xFu, 0);
        ++pT->Rno1_1;
      }
      break;
    case 2:
      if ( (Fade[0].be_flg_18 & 1) == 0 )
      {
        IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE);
        ++pT->Rno1_1;
      }
      break;
    case 3:
      FadeKill(FADE_NO_SYSTEM);
      counter = pT->counter_24;
      *(uint16_t *)&pT->Rno0_0 = 3;
      titleSet(pT, counter);
      break;
    default:
      return;
  }
}

//======================================================================
// titleMenuInit
// FO: 0x002D8080 | RVA: 0x002D8C80 | VA: 0x006D8C80 | address: VERIFIED
// 1.1.0 FO: 0x002D8850 | RVA: 0x002D9450 | VA: 0x006D9450 | code: changed
// 1.0.6 code: src_106/game/title.cpp
// called by: titleAda, titleCreditsShow_mb, titleMain, titleMain_languageHowToState_2DE4F0, titleWait
// call: void __usercall titleMenuInit(TITLE_WORK *pT@<esi>, uint32_t flag)
//======================================================================
void titleMenuInit(TITLE_WORK *pT, uint32_t flag)
{
  uint8_t language;
  ID_FILE_HEADER *pData2;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  float *p_be_flag;
  double v7;
  double v8;
  int v9;
  ID_UNIT *unit3;
  int v11;
  uint8_t language2;
  int v13;
  double v14;
  double v15;
  ID_UNIT *unit4;
  ID_UNIT *unit5;
  ID_UNIT *unit6;
  ID_UNIT *unit7;
  ID_UNIT *unit8;
  ID_UNIT *unit9;
  ID_UNIT *unit10;
  ID_UNIT *unit11;
  float v24;
  int v25;
  int v26;
  double v27;
  double v28;
  SYSTEM_SAVE_WORK *sys;
  int v30;
  double v31;
  int v32;
  int v33;
  int v34;
  int32_t TITLE_WORK_field;
  int v36;
  BYTE *struct2;
  int32_t v38;
  ID_UNIT **p_menu;
  ID_UNIT *unit12;
  uint32_t v41[2];
  ID_UNIT *unit13;
  uint32_t v43[3];
  ID_UNIT *unit14;
  ID_UNIT *unit15;
  ID_UNIT *unit16;
  ID_UNIT *unit17;
  ID_UNIT *unit18;
  ID_UNIT *unit19;
  ID_UNIT *unit20;
  ID_UNIT *unit21;
  int v52;
  int v53;
  uint8_t unitNo[4];

  IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE_MENU);
  IDSystem::kill(&IdSys, 0xFFu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
  IDSystem::kill(&IdSys, 0xFFu, IDC_PRICE_02|IDC_TITLE);
  language = pSys->language_8;
  if ( language )
  {
    if ( language == 1 || language == 2 || language == 6 || (unitNo[0] = 0xE, language == 7) )
      unitNo[0] = 2;
  }
  else
  {
    unitNo[0] = 0x25;
  }
  IDSystem::unitPtr2(&IdSys, unitNo[0], IDC_PRICE_00|IDC_ACT_BUTTON)->pos0_94.y = -192.0;
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)((char *)pT->pIdDat_20 + pT->pIdDat_20[9]),
    0xFFu,
    IDC_TITLE_MENU,
    0x13u,
    5u,
    0);
  pData2 = (ID_FILE_HEADER *)((char *)pT->pIdDat_20 + pT->pIdDat_20[0x19]);
  IDSystem::set(&IdSys, pData2, 0xBu, IDC_PRICE_01|IDC_SSCRN_FAR_0, 0x13u, 5u, 0);
  IDSystem::set(&IdSys, pData2, 0xCu, IDC_PRICE_01|IDC_SSCRN_FAR_0, 0x13u, 5u, 0);
  IDSystem::set(&IdSys, pData2, 0xFEu, IDC_PRICE_01|IDC_SSCRN_FAR_0, 0x13u, 5u, 0);
  unit13 = IDSystem::unitPtr(&IdSys, 1u, IDC_TITLE_MENU);
  pT->p_menu_3C[0] = unit13;
  v43[0] = IDSystem::unitPtr(&IdSys, 2u, IDC_TITLE_MENU);
  unit = IDSystem::unitPtr(&IdSys, 3u, IDC_TITLE_MENU);
  v43[1] = unit;
  pT->p_menu_3C[1] = unit;
  unit2 = IDSystem::unitPtr(&IdSys, 4u, IDC_TITLE_MENU);
  v43[2] = unit2;
  unit14 = IDSystem::unitPtr(&IdSys, 0xBu, IDC_TITLE_MENU);
  pT->p_menu_3C[2] = unit14;
  unit15 = IDSystem::unitPtr(&IdSys, 0xCu, IDC_TITLE_MENU);
  unit16 = IDSystem::unitPtr(&IdSys, 5u, IDC_TITLE_MENU);
  pT->p_menu_3C[3] = unit16;
  unit17 = IDSystem::unitPtr(&IdSys, 6u, IDC_TITLE_MENU);
  unit18 = IDSystem::unitPtr(&IdSys, 7u, IDC_TITLE_MENU);
  pT->p_menu_3C[4] = unit18;
  unit19 = IDSystem::unitPtr(&IdSys, 8u, IDC_TITLE_MENU);
  unit20 = IDSystem::unitPtr(&IdSys, 0xBu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
  pT->p_menu_3C[5] = unit20;
  unit21 = IDSystem::unitPtr(&IdSys, 0xCu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
  dword_86DA18 = (int)IDSystem::unitPull(&IdSys);
  dword_86DA14 = (int)IDSystem::unitPull(&IdSys);
  *(uint8_t *)dword_86DA14 = 0xD;
  *(uint8_t *)dword_86DA18 = 0xD;
  *(uint8_t *)(dword_86DA18 + 0x78) = 0xE7;
  *(uint8_t *)(dword_86DA14 + 0x78) = 0xE7;
  *(float *)(dword_86DA18 + 0x94) = -34.0;
  p_be_flag = (float *)&unit20->be_flag_0;
  *(float *)(dword_86DA14 + 0x94) = -34.0;
  *(float *)unitNo = p_be_flag[0x38];
  v7 = *(float *)unitNo;
  *(float *)(dword_86DA18 + 0xE0) = *(float *)unitNo;
  *(float *)(dword_86DA14 + 0xE0) = v7;
  *(float *)unitNo = p_be_flag[0x37];
  v8 = *(float *)unitNo;
  *(float *)(dword_86DA18 + 0xDC) = *(float *)unitNo;
  *(float *)(dword_86DA14 + 0xDC) = v8;
  *(uint8_t *)(dword_86DA14 + 0xEC) = 0xF5;
  *(uint8_t *)(dword_86DA14 + 0xED) = 0xF5;
  *(uint8_t *)(dword_86DA14 + 0xEE) = 0xF5;
  *(uint8_t *)(dword_86DA14 + 0xEF) = 0xC3;
  *(uint8_t *)(dword_86DA18 + 0xEC) = 0xFF;
  *(uint8_t *)(dword_86DA18 + 0xED) = 0x7D;
  *(uint8_t *)(dword_86DA18 + 0xEE) = 0x4B;
  *(uint8_t *)(dword_86DA18 + 0xEF) = 0xFF;
  *(float *)(dword_86DA18 + 0x11C) = 0.0;
  *(float *)(dword_86DA14 + 0x11C) = 0.0;
  *(float *)(dword_86DA18 + 0x124) = 0.5;
  *(float *)(dword_86DA14 + 0x124) = 0.5;
  *(float *)(dword_86DA18 + 0x120) = 1.0;
  *(float *)(dword_86DA14 + 0x120) = 1.0;
  *(float *)(dword_86DA18 + 0x128) = 1.0;
  *(float *)(dword_86DA14 + 0x128) = 1.0;
  *(uint8_t *)(dword_86DA14 + 0x86) = 1;
  *(uint8_t *)(dword_86DA18 + 0x86) = 1;
  *(uint8_t *)(dword_86DA14 + 0x87) = 0;
  *(uint8_t *)(dword_86DA18 + 0x87) = 4;
  *(uint8_t *)(dword_86DA14 + 0x8C) = 0x13;
  *(uint8_t *)(dword_86DA18 + 0x8C) = 0x13;
  *(uint8_t *)(dword_86DA14 + 1) = 0x90;
  *(uint8_t *)(dword_86DA18 + 1) = 0x91;
  *(uint8_t *)(dword_86DA14 + 2) = 0x99;
  *(uint8_t *)(dword_86DA18 + 2) = 0x99;
  *(uint8_t *)(dword_86DA14 + 3) = 0xB;
  *(uint8_t *)(dword_86DA18 + 3) = 0xB;
  *(uint8_t *)(dword_86DA14 + 0x7B) = 1;
  *(uint8_t *)(dword_86DA18 + 0x7B) = 1;
  *(uint8_t *)(dword_86DA14 + 6) = 8;
  *(uint8_t *)(dword_86DA18 + 6) = 8;
  *(uint8_t *)(dword_86DA14 + 7) = 0x20;
  *(uint8_t *)(dword_86DA18 + 7) = 0x22;
  *(uint32_t *)(dword_86DA14 + 0x13C) = unit2->pAlphaCurve_13C;
  *(uint32_t *)(dword_86DA18 + 0x13C) = unit->pAlphaCurve_13C;
  *(uint32_t *)(dword_86DA14 + 0x134) = unit2->pScurve_134;
  *(uint32_t *)(dword_86DA18 + 0x134) = unit->pScurve_134;
  *(uint32_t *)(dword_86DA14 + 0x12C) = unit2->pPath_12C;
  *(uint32_t *)(dword_86DA18 + 0x12C) = unit->pPath_12C;
  *(uint32_t *)(dword_86DA14 + 0x130) = unit2->pBSpline_130;
  *(uint32_t *)(dword_86DA18 + 0x130) = unit->pBSpline_130;
  *(uint32_t *)(dword_86DA14 + 0x68) = unit2->pParent_68;
  *(uint32_t *)(dword_86DA18 + 0x68) = unit->pParent_68;
  if ( (pSys->flags_EXTRA_4[0] & EXT_COSTUME) != 0 )
  {
    v9 = dword_86DA18;
    unit3 = unit21;
    pT->p_menu_3C[6] = (ID_UNIT *)dword_86DA18;
    v52 = v9;
    v11 = dword_86DA14;
    unit3->v0_124 = 0.0;
    p_be_flag[0x49] = 0.0;
    v53 = v11;
    unit3->v1_128 = 0.5;
    p_be_flag[0x4A] = 0.5;
    language2 = pSys->language_8;
    if ( language2 != 1 && language2 != 2 && language2 && language2 != 6 && language2 != 7 )
    {
      unit3->v0_124 = 0.1;
      p_be_flag[0x49] = 0.1;
      unit3->v1_128 = 0.60000002;
      p_be_flag[0x4A] = 0.60000002;
    }
  }
  else
  {
    v13 = dword_86DA18;
    pT->p_menu_3C[4] = (ID_UNIT *)dword_86DA18;
    unit18 = (ID_UNIT *)v13;
    unit19 = (ID_UNIT *)dword_86DA14;
  }
  switch ( pSys->language_8 )
  {
    case 3:
      v14 = 150.0;
      break;
    case 5:
      v14 = 142.0;
      break;
    case 8:
      v14 = 136.0;
      break;
    default:
      v14 = 164.0;
      break;
  }
  *(float *)unitNo = v14;
  IDSystem::unitPtr(&IdSys, 0xBu, IDC_TITLE_MENU)->size0_H_E0 = 14.0;
  IDSystem::unitPtr(&IdSys, 0xBu, IDC_TITLE_MENU)->size0_W_DC = *(float *)unitNo;
  IDSystem::unitPtr(&IdSys, 0xCu, IDC_TITLE_MENU)->size0_H_E0 = 14.0;
  IDSystem::unitPtr(&IdSys, 0xCu, IDC_TITLE_MENU)->size0_W_DC = *(float *)unitNo;
  switch ( pSys->language_8 )
  {
    case 3:
      v15 = 220.0;
      break;
    case 4:
      v15 = 178.0;
      break;
    case 5:
      v15 = 204.0;
      break;
    case 8:
      v15 = 176.0;
      break;
    default:
      v15 = 168.0;
      break;
  }
  *(float *)unitNo = v15;
  IDSystem::unitPtr(&IdSys, 5u, IDC_TITLE_MENU)->size0_H_E0 = 14.0;
  IDSystem::unitPtr(&IdSys, 5u, IDC_TITLE_MENU)->size0_W_DC = *(float *)unitNo;
  IDSystem::unitPtr(&IdSys, 6u, IDC_TITLE_MENU)->size0_H_E0 = 14.0;
  IDSystem::unitPtr(&IdSys, 6u, IDC_TITLE_MENU)->size0_W_DC = *(float *)unitNo;
  pT->menu_num_28 = 7;
  if ( (pSys->flags_EXTRA_4[0] & EXT_COSTUME) != 0 )
  {
    unit8 = IDSystem::unitPtr(&IdSys, 7u, IDC_TITLE_MENU);
    unit8->be_flag_0 |= 8u;
    unit9 = IDSystem::unitPtr(&IdSys, 8u, IDC_TITLE_MENU);
    unit9->be_flag_0 |= 8u;
    unit10 = IDSystem::unitPtr(&IdSys, 0xBu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
    unit10->be_flag_0 |= 8u;
    unit11 = IDSystem::unitPtr(&IdSys, 0xCu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
    unit11->be_flag_0 |= 8u;
  }
  else
  {
    unit4 = IDSystem::unitPtr(&IdSys, 7u, IDC_TITLE_MENU);
    unit4->be_flag_0 &= ~8u;
    unit5 = IDSystem::unitPtr(&IdSys, 8u, IDC_TITLE_MENU);
    unit5->be_flag_0 &= ~8u;
    --pT->menu_num_28;
    unit6 = IDSystem::unitPtr(&IdSys, 0xBu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
    unit6->be_flag_0 &= ~8u;
    unit7 = IDSystem::unitPtr(&IdSys, 0xCu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
    unit7->be_flag_0 &= ~8u;
    --pT->menu_num_28;
  }
  v24 = 0.0;
  *(float *)unitNo = 0.0;
  if ( pT->menu_num_28 > 0 )
  {
    do
    {
      v25 = v43[2 * LODWORD(v24) - 1];
      v26 = v43[2 * LODWORD(v24)++];
      v27 = (double)*(int *)unitNo * 19.0;
      *(float *)unitNo = (double)pT->menu_num_28 * 19.0 * 0.5 - 90.0 - v27;
      *(float *)(v25 + 0x98) = *(float *)unitNo;
      *(float *)unitNo = (double)pT->menu_num_28 * 19.0 * 0.5 - 90.0 - v27;
      v28 = *(float *)unitNo;
      *(float *)unitNo = v24;
      *(float *)(v26 + 0x98) = v28;
    }
    while ( SLODWORD(v24) < pT->menu_num_28 );
  }
  UpdateMenuNewIcons();
  sys = pSys;
  switch ( pSys->language_8 )
  {
    case 3:
      if ( (pSys->flags_EXTRA_4[0] & EXT_COSTUME) != 0 )
      {
        v30 = v41[2 * pT->menu_num_28];
        v31 = 5.0;
        *(float *)(v30 + 0x98) = *(float *)(v30 + 0x98) + 5.0;
        v32 = v41[2 * pT->menu_num_28 + 1];
        goto LABEL_41;
      }
      break;
    case 4:
    case 5:
      if ( (pSys->flags_EXTRA_4[0] & EXT_COSTUME) != 0 )
      {
        v34 = v41[2 * pT->menu_num_28];
        v31 = 5.0;
        *(float *)(v34 + 0x98) = *(float *)(v34 + 0x98) + 5.0;
        v32 = v41[2 * pT->menu_num_28 + 1];
        goto LABEL_41;
      }
      break;
    case 8:
      if ( (pSys->flags_EXTRA_4[0] & EXT_COSTUME) != 0 )
      {
        v33 = v41[2 * pT->menu_num_28];
        v31 = 3.0;
        *(float *)(v33 + 0x98) = *(float *)(v33 + 0x98) + 3.0;
        v32 = v41[2 * pT->menu_num_28 + 1];
LABEL_41:
        *(float *)(v32 + 0x98) = v31 + *(float *)(v32 + 0x98);
        sys = pSys;
      }
      break;
    default:
      break;
  }
  if ( flag )
  {
    TITLE_WORK_field = pT->TITLE_WORK_field_7C;
    if ( TITLE_WORK_field == 0xFFFFFFFF )
    {
      v36 = 0;
      struct2 = sys->struct_2C;
      while ( !*(uint32_t *)struct2 )
      {
        ++v36;
        struct2 += 4;
        if ( v36 >= 0x14 )
        {
          pT->menu_no_2C = 0;
          goto LABEL_50;
        }
      }
      pT->menu_no_2C = 1;
    }
    else
    {
      pT->menu_no_2C = TITLE_WORK_field;
    }
  }
LABEL_50:
  v38 = 0;
  pT->scroll_add_5C = 1.5;
  pT->scroll_58 = 0;
  if ( pT->menu_num_28 > 0 )
  {
    p_menu = pT->p_menu_3C;
    do
    {
      unit12 = *p_menu;
      if ( v38 == pT->menu_no_2C )
        unit12->be_flag_0 |= 8u;
      else
        unit12->be_flag_0 &= ~8u;
      ++v38;
      ++p_menu;
    }
    while ( v38 < pT->menu_num_28 );
  }
  PadDPDPowerOff();
}

//======================================================================
// titleMenuSelect
// FO: 0x002D8BB0 | RVA: 0x002D97B0 | VA: 0x006D97B0 | address: VERIFIED
// 1.1.0 FO: 0x002D93B0 | RVA: 0x002D9FB0 | VA: 0x006D9FB0 | code: same
// called by: titleMain
//======================================================================
TITLE_COMMAND titleMenuSelect(TITLE_WORK *pT)
{
  LO_KEY_BTN lo;
  TITLE_COMMAND result;
  int32_t menu_no;
  int32_t menu_no2;
  int32_t v5;
  int32_t v6;
  ID_UNIT **p_menu;
  ID_UNIT *unit;
  int32_t v9;
  ID_UNIT **p_menu2;
  int32_t menu_no3;
  bool flag;

  lo = Key.btn_trg_20.lo;
  result = TTL_CMD_NULL;
  if ( (Key.btn_trg_20.lo & LO_KEY_OK) != 0 || (Key.btn_trg_20.lo & LO_KEY_ST) != 0 )
  {
    menu_no3 = pT->menu_no_2C;
    if ( (pSys->flags_EXTRA_4[0] & EXT_COSTUME) == 0 )
    {
      switch ( menu_no3 )
      {
        case 0:
LABEL_32:
          result = TTL_CMD_LEVEL;
          break;
        case 1:
LABEL_29:
          result = TTL_CMD_LOAD;
          break;
        case 2:
LABEL_33:
          result = TTL_CMD_LEADERBOARDS_mb;
          break;
        case 3:
LABEL_34:
          result = TTL_CMD_OPTION;
          break;
        case 4:
LABEL_35:
          result = TTL_CMD_QUITGAME_mb;
          break;
        case 5:
LABEL_36:
          result = TTL_CMD_CREDITS_mb;
          break;
        default:
          return result;
      }
    }
    else
    {
      switch ( menu_no3 )
      {
        case 0:
          goto LABEL_32;
        case 1:
          goto LABEL_29;
        case 2:
          goto LABEL_33;
        case 3:
          goto LABEL_34;
        case 4:
          result = TTL_CMD_EXTRA;
          break;
        case 5:
          goto LABEL_36;
        case 6:
          goto LABEL_35;
        default:
          return result;
      }
    }
  }
  else
  {
    if ( (Key.btn_trg_20.lo & LO_KEY_CANCEL) != 0 )
    {
      flag = (pSys->flags_EXTRA_4[0] & EXT_COSTUME) != 0;
      pG->glunk_flags_18 = 0;
      pSys->SystemSave_flags_28 = 0;
      qmemcpy(pSys, &pSys_backup, 0xA0u);
      InitializeGameState();
      pSys->brightness_A = 0x40;
      if ( flag )
        titleSet(pT, pT->counter_24);
      FadeSet(FADE_NO_SYSTEM, 0xF0000000, 0, 0x1Eu, 0, 0);
      pT->titleStart_Rno_8 = 0;
      pT->Rno1_1 = 0x11;
      CoreSeCall(5u, 0, 0, 0, 0);
      lo = Key.btn_trg_20.lo;
    }
    menu_no = pT->menu_no_2C;
    if ( (lo & LO_KEY_U) != 0 )
    {
      --pT->menu_no_2C;
      lo = Key.btn_trg_20.lo;
    }
    if ( (lo & LO_KEY_D) != 0 )
      ++pT->menu_no_2C;
    menu_no2 = pT->menu_no_2C;
    if ( menu_no2 >= 0 )
      v5 = menu_no2 > pT->menu_num_28 - 1 ? 0 : menu_no2;
    else
      v5 = pT->menu_num_28 - 1;
    pT->menu_no_2C = v5;
    if ( menu_no != v5 )
      SndCall(0, 0xAu, 0, 0, 0, 0);
    v6 = 0;
    if ( pT->menu_num_28 > 0 )
    {
      p_menu = pT->p_menu_3C;
      do
      {
        unit = *p_menu;
        if ( v6 == pT->menu_no_2C )
          unit->be_flag_0 |= 8u;
        else
          unit->be_flag_0 &= ~8u;
        ++v6;
        ++p_menu;
      }
      while ( v6 < pT->menu_num_28 );
    }
    if ( pT->menu_num_28 > 1 )
    {
      v9 = 0;
      if ( (Key.btn_trg_20.lo & (LO_KEY_U|LO_KEY_D)) != 0 )
      {
        p_menu2 = pT->p_menu_3C;
        do
        {
          (*p_menu2)->rot_time_84 = 0;
          (*p_menu2)->size_time_80 = 0;
          (*p_menu2)->col_time_82 = (*p_menu2)->size_time_80;
          ++v9;
          (*p_menu2)->pos_time_7E = (*p_menu2)->col_time_82;
          ++p_menu2;
        }
        while ( v9 < pT->menu_num_28 );
      }
    }
    return TTL_CMD_NULL;
  }
  return result;
}
// 2DA132: conditional instruction was optimized away because ecx.4>=2

//======================================================================
// titleLevelInit
// FO: 0x002D8ED0 | RVA: 0x002D9AD0 | VA: 0x006D9AD0 | address: VERIFIED
// 1.1.0 FO: 0x002D96D0 | RVA: 0x002DA2D0 | VA: 0x006DA2D0 | code: same
// called by: titleMain
// call: void __usercall titleLevelInit(TITLE_WORK *pT@<esi>, uint32_t flag)
//======================================================================
void titleLevelInit(TITLE_WORK *pT, uint32_t flag)
{
  ID_UNIT *unit;
  ID_UNIT **p_menu;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  ID_UNIT *unit5;
  ID_UNIT *unit6;
  ID_UNIT *unit7;
  int32_t v10;
  ID_UNIT **p_menu2;
  ID_UNIT *unit8;

  IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE_MENU);
  IDSystem::kill(&IdSys, 0xFFu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)((char *)pT->pIdDat_20 + pT->pIdDat_20[0xA]),
    0xFFu,
    IDC_TITLE_MENU,
    0x13u,
    5u,
    0);
  unit = IDSystem::unitPtr(&IdSys, 0xFEu, IDC_TITLE_MENU);
  if ( (pSys->SystemSave_flags_28 & 0x80000000) == 0 || (pG->glunk_flags_18 & 0x80000000) != 0 )
    unit->be_flag_0 &= ~8u;
  else
    unit->be_flag_0 |= 8u;
  p_menu = pT->p_menu_3C;
  if ( pSys->language_8 )
  {
    *p_menu = IDSystem::unitPtr(&IdSys, 1u, IDC_TITLE_MENU);
    pT->p_menu_3C[1] = IDSystem::unitPtr(&IdSys, 3u, IDC_TITLE_MENU);
    pT->p_menu_3C[2] = IDSystem::unitPtr(&IdSys, 5u, IDC_TITLE_MENU);
  }
  else
  {
    *p_menu = IDSystem::unitPtr(&IdSys, 1u, IDC_TITLE_MENU);
    pT->p_menu_3C[1] = IDSystem::unitPtr(&IdSys, 3u, IDC_TITLE_MENU);
    pT->p_menu_3C[2] = IDSystem::unitPtr(&IdSys, 5u, IDC_TITLE_MENU);
    unit2 = IDSystem::unitPtr(&IdSys, 7u, IDC_TITLE_MENU);
    unit2->be_flag_0 &= ~8u;
    unit3 = IDSystem::unitPtr(&IdSys, 8u, IDC_TITLE_MENU);
    unit3->be_flag_0 &= ~8u;
    pT->p_menu_3C[3] = IDSystem::unitPtr(&IdSys, 9u, IDC_TITLE_MENU);
  }
  if ( pSys->language_8 == 1 )
  {
    unit4 = IDSystem::unitPtr(&IdSys, 5u, IDC_TITLE_MENU);
    unit4->be_flag_0 &= ~8u;
    unit5 = IDSystem::unitPtr(&IdSys, 6u, IDC_TITLE_MENU);
    unit5->be_flag_0 &= ~8u;
    pT->menu_num_28 = 2;
    if ( flag )
      pT->level_no_30 = 1;
  }
  else
  {
    if ( (pSys->flags_EXTRA_4[0] & EXT_HARD_MODE) == 0 )
    {
      unit6 = IDSystem::unitPtr(&IdSys, 1u, IDC_TITLE_MENU);
      unit6->be_flag_0 &= ~8u;
      unit7 = IDSystem::unitPtr(&IdSys, 2u, IDC_TITLE_MENU);
      unit7->be_flag_0 &= ~8u;
    }
    pT->menu_num_28 = 3;
    if ( flag )
      pT->level_no_30 = 1;
    if ( !pSys->language_8 )
      pT->menu_num_28 = 4;
  }
  v10 = 0;
  if ( pT->menu_num_28 > 0 )
  {
    p_menu2 = pT->p_menu_3C;
    do
    {
      unit8 = *p_menu2;
      if ( v10 == pT->level_no_30 )
        unit8->be_flag_0 |= 8u;
      else
        unit8->be_flag_0 &= ~8u;
      ++v10;
      ++p_menu2;
    }
    while ( v10 < pT->menu_num_28 );
  }
}

//======================================================================
// R100_InitTitleMenu
// FO: 0x002D9130 | RVA: 0x002D9D30 | VA: 0x006D9D30 | address: VERIFIED
// 1.1.0 FO: 0x002D9930 | RVA: 0x002DA530 | VA: 0x006DA530 | code: same
// called by: titleMain
//======================================================================
// 初始化标题屏幕菜单 - 根据是否有服装DLC设置不同的菜单项数量
int32_t __usercall R100_InitTitleMenu@<eax>(TITLE_WORK *title_work@<esi>)
{
  uint32_t *id_data_ptr; // eax
  ID_UNIT **menu_ptr_array; // edi
  ID_UNIT *menu_unit_fe; // eax
  ID_UNIT *menu_unit_fd; // eax
  int32_t loop_index; // eax
  ID_UNIT *current_menu_item; // ecx

  IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE_MENU);
  id_data_ptr = title_work->pIdDat_20;
  if ( (pSys->flags_EXTRA_4[0] & EXT_COSTUME) != 0 )
  {
    IDSystem::set(
      &IdSys,
      (ID_FILE_HEADER *)((char *)id_data_ptr + id_data_ptr[0x14]),
      0xFFu,
      IDC_TITLE_MENU,
      0x13u,
      5u,
      0);
    menu_ptr_array = title_work->p_menu_3C;
    title_work->p_menu_3C[0] = IDSystem::unitPtr(&IdSys, 1u, IDC_TITLE_MENU);
    title_work->p_menu_3C[1] = IDSystem::unitPtr(&IdSys, 3u, IDC_TITLE_MENU);
    title_work->menu_num_28 = 2;
  }
  else
  {
    IDSystem::set(
      &IdSys,
      (ID_FILE_HEADER *)((char *)id_data_ptr + id_data_ptr[0x13]),
      0xFFu,
      IDC_TITLE_MENU,
      0x13u,
      5u,
      0);
    menu_ptr_array = title_work->p_menu_3C;
    title_work->p_menu_3C[0] = IDSystem::unitPtr(&IdSys, 1u, IDC_TITLE_MENU);
    title_work->menu_num_28 = 1;
  }
  menu_unit_fe = IDSystem::unitPtr(&IdSys, 0xFEu, IDC_TITLE_MENU);
  menu_unit_fe->be_flag_0 &= ~8u;
  if ( (pSys->flags_EXTRA_4[0] & EXT_COSTUME) != 0 )
  {
    menu_unit_fd = IDSystem::unitPtr(&IdSys, 0xFDu, IDC_TITLE_MENU);
    if ( (pSys->SystemSave_flags_28 & 0x100000) == 0 || (pG->glunk_flags_18 & 0x100000) != 0 )
      menu_unit_fd->be_flag_0 &= ~8u;
    else
      menu_unit_fd->be_flag_0 |= 8u;
  }
  for ( loop_index = 0; loop_index < title_work->menu_num_28; ++menu_ptr_array )
  {
    current_menu_item = *menu_ptr_array;
    if ( loop_index == title_work->lang_no_34 )
      current_menu_item->be_flag_0 |= 8u;
    else
      current_menu_item->be_flag_0 &= ~8u;
    ++loop_index;
  }
  return loop_index;
}

//======================================================================
// titleExtraInit_mb
// FO: 0x002D9290 | RVA: 0x002D9E90 | VA: 0x006D9E90 | address: VERIFIED
// 1.1.0 FO: 0x002D9A90 | RVA: 0x002DA690 | VA: 0x006DA690 | code: changed
// 1.0.6 code: src_106/game/title.cpp
// called by: titleAda, titleMain, titleWait
// call: void __usercall titleExtraInit_mb(TITLE_WORK *pT@<esi>)
//======================================================================
void titleExtraInit_mb(TITLE_WORK *pT)
{
  uint32_t *pIdDat;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT **p_menu;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  int32_t v7;
  ID_UNIT *unit5;
  uint8_t markNo;
  ID_UNIT *unit6;
  ID_UNIT *unit7;
  ID_UNIT *unit8;
  ID_UNIT *unit9;
  ID_UNIT *unit10;
  ID_UNIT *unit11;
  ID_UNIT *unit12;
  ID_UNIT *unit13;
  ID_UNIT *unit14;
  ID_UNIT *unit15;
  double v20;
  ID_UNIT *unit16;
  ID_UNIT *unit17;
  int32_t j;
  ID_UNIT *unit18;
  int ActivePad_mb;
  double v26;
  int i;
  float v28;
  float v29;
  int v30;
  uint32_t v31[11];

  v30 = 1;
  v31[0] = 2;
  v31[1] = 3;
  v31[2] = 4;
  v31[3] = 5;
  v31[4] = 6;
  v31[5] = 7;
  v31[6] = 8;
  v31[7] = 9;
  v31[8] = 0xA;
  v31[9] = 0;
  v31[0xA] = 0;
  IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE_MENU);
  IDSystem::kill(&IdSys, 0xFFu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
  pIdDat = pT->pIdDat_20;
  if ( (pSys->flags_EXTRA_4[0] & EXT_GET_ADAS_REPORT) != 0 )
  {
    IDSystem::set(
      &IdSys,
      (ID_FILE_HEADER *)((char *)pIdDat + pIdDat[0x19]),
      0xFFu,
      IDC_TITLE_MENU,
      0x13u,
      5u,
      0);
    unit3 = IDSystem::unitPtr(&IdSys, 0xBu, IDC_TITLE_MENU);
    unit3->be_flag_0 &= ~8u;
    unit4 = IDSystem::unitPtr(&IdSys, 0xCu, IDC_TITLE_MENU);
    unit4->be_flag_0 &= ~8u;
    p_menu = pT->p_menu_3C;
    pT->p_menu_3C[0] = IDSystem::unitPtr(&IdSys, 1u, IDC_TITLE_MENU);
    pT->p_menu_3C[1] = IDSystem::unitPtr(&IdSys, 3u, IDC_TITLE_MENU);
    pT->p_menu_3C[2] = IDSystem::unitPtr(&IdSys, 5u, IDC_TITLE_MENU);
    pT->p_menu_3C[3] = IDSystem::unitPtr(&IdSys, 7u, IDC_TITLE_MENU);
    pT->p_menu_3C[4] = IDSystem::unitPtr(&IdSys, 9u, IDC_TITLE_MENU);
    pT->menu_num_28 = 5;
  }
  else
  {
    IDSystem::set(
      &IdSys,
      (ID_FILE_HEADER *)((char *)pIdDat + pIdDat[0x18]),
      0xFFu,
      IDC_TITLE_MENU,
      0x13u,
      5u,
      0);
    unit = IDSystem::unitPtr(&IdSys, 0xBu, IDC_TITLE_MENU);
    unit->be_flag_0 &= ~8u;
    unit2 = IDSystem::unitPtr(&IdSys, 0xCu, IDC_TITLE_MENU);
    unit2->be_flag_0 &= ~8u;
    p_menu = pT->p_menu_3C;
    pT->p_menu_3C[0] = IDSystem::unitPtr(&IdSys, 1u, IDC_TITLE_MENU);
    pT->p_menu_3C[1] = IDSystem::unitPtr(&IdSys, 3u, IDC_TITLE_MENU);
    pT->p_menu_3C[2] = IDSystem::unitPtr(&IdSys, 5u, IDC_TITLE_MENU);
    pT->p_menu_3C[3] = IDSystem::unitPtr(&IdSys, 7u, IDC_TITLE_MENU);
    pT->menu_num_28 = 4;
  }
  v7 = 0;
  for ( i = 0; v7 < pT->menu_num_28; i = v7 )
  {
    v26 = (double)i * 19.0;
    v28 = 19.0 * (double)pT->menu_num_28 * 0.5 - 90.0 - v26;
    unit5 = IDSystem::unitPtr(&IdSys, v31[2 * v7 - 1], IDC_TITLE_MENU);
    markNo = v31[2 * v7];
    unit5->pos0_94.y = v28;
    v29 = (double)pT->menu_num_28 * 19.0 * 0.5 - 90.0 - v26;
    ++v7;
    IDSystem::unitPtr(&IdSys, markNo, IDC_TITLE_MENU)->pos0_94.y = v29;
  }
  unit6 = IDSystem::unitPtr(&IdSys, 0xFEu, IDC_TITLE_MENU);
  unit6->be_flag_0 &= ~8u;
  unit7 = IDSystem::unitPtr(&IdSys, 0xFDu, IDC_TITLE_MENU);
  unit7->pos0_94.y = (*p_menu)->pos0_94.y - 8.0;
  if ( (pSys->SystemSave_flags_28 & 0x8000000) == 0 || (pG->glunk_flags_18 & 0x8000000) != 0 )
    unit7->be_flag_0 &= ~8u;
  else
    unit7->be_flag_0 |= 8u;
  unit8 = IDSystem::unitPtr(&IdSys, 0xFCu, IDC_TITLE_MENU);
  unit8->pos0_94.y = pT->p_menu_3C[1]->pos0_94.y - 8.0;
  if ( (pSys->SystemSave_flags_28 & 0x4000000) == 0 || (pG->glunk_flags_18 & 0x4000000) != 0 )
    unit8->be_flag_0 &= ~8u;
  else
    unit8->be_flag_0 |= 8u;
  unit9 = IDSystem::unitPtr(&IdSys, 0xFBu, IDC_TITLE_MENU);
  unit9->pos0_94.y = pT->p_menu_3C[2]->pos0_94.y - 8.0;
  if ( (pSys->SystemSave_flags_28 & 0x2000000) == 0 || (pG->glunk_flags_18 & 0x2000000) != 0 )
    unit9->be_flag_0 &= ~8u;
  else
    unit9->be_flag_0 |= 8u;
  unit10 = IDSystem::unitPtr(&IdSys, 0xFAu, IDC_TITLE_MENU);
  unit10->pos0_94.y = pT->p_menu_3C[3]->pos0_94.y - 8.0;
  if ( (pSys->SystemSave_flags_28 & 0x1000000) == 0 || (pG->glunk_flags_18 & 0x1000000) != 0 )
    unit10->be_flag_0 &= ~8u;
  else
    unit10->be_flag_0 |= 8u;
  if ( (pSys->flags_EXTRA_4[0] & EXT_GET_ADAS_REPORT) != 0 )
  {
    unit11 = IDSystem::unitPtr(&IdSys, 0xF9u, IDC_TITLE_MENU);
    unit11->pos0_94.y = pT->p_menu_3C[4]->pos0_94.y - 8.0;
    if ( (pSys->SystemSave_flags_28 & 0x400000) == 0 || (pG->glunk_flags_18 & 0x400000) != 0 )
      unit11->be_flag_0 &= ~8u;
    else
      unit11->be_flag_0 |= 8u;
  }
  switch ( pSys->language_8 )
  {
    case 3:
    case 5:
      unit17 = IDSystem::unitPtr(&IdSys, 0xBu, IDC_TITLE_MENU);
      unit17->pos0_94.y = unit17->pos0_94.y + 5.0;
      unit15 = IDSystem::unitPtr(&IdSys, 0xCu, IDC_TITLE_MENU);
      v20 = unit15->pos0_94.y + 5.0;
      goto LABEL_31;
    case 4:
      unit12 = IDSystem::unitPtr(&IdSys, 0xBu, IDC_TITLE_MENU);
      unit12->pos0_94.y = unit12->pos0_94.y + 5.0;
      unit13 = IDSystem::unitPtr(&IdSys, 0xCu, IDC_TITLE_MENU);
      unit13->pos0_94.y = unit13->pos0_94.y + 5.0;
      unit14 = IDSystem::unitPtr(&IdSys, 7u, IDC_TITLE_MENU);
      unit14->pos0_94.y = unit14->pos0_94.y + 6.0;
      unit15 = IDSystem::unitPtr(&IdSys, 8u, IDC_TITLE_MENU);
      v20 = unit15->pos0_94.y + 6.0;
      goto LABEL_31;
    case 8:
      unit16 = IDSystem::unitPtr(&IdSys, 0xBu, IDC_TITLE_MENU);
      unit16->pos0_94.y = unit16->pos0_94.y + 3.0;
      unit15 = IDSystem::unitPtr(&IdSys, 0xCu, IDC_TITLE_MENU);
      v20 = unit15->pos0_94.y + 3.0;
LABEL_31:
      unit15->pos0_94.y = v20;
      break;
    default:
      break;
  }
  for ( j = 0; j < pT->menu_num_28; ++p_menu )
  {
    unit18 = *p_menu;
    if ( j == pT->extra_no_38 )
      unit18->be_flag_0 |= 8u;
    else
      unit18->be_flag_0 &= ~8u;
    ++j;
  }
  ActivePad_mb = QlocGetActivePad_mb();
  getSubChapterSection(ActivePad_mb, 1, 0xFFFFFFFF);
}

//======================================================================
// titleSub
// FO: 0x002D9930 | RVA: 0x002DA530 | VA: 0x006DA530 | address: VERIFIED
// 1.1.0 FO: 0x002DA140 | RVA: 0x002DAD40 | VA: 0x006DAD40 | code: changed
// 1.0.6 code: src_106/game/title.cpp
// called by: nobody found
//======================================================================
void titleSub(TITLE_WORK *pT)
{
  int v1;
  int8_t Rno1;
  Flags_SYSTEM_0 flagsSystem;
  uint32_t dvdReadNRet;
  int qlocGetActivePadRet;
  uint8_t v6;
  int v7;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  cQloc *Qloc;
  cQloc *qloc;
  ID_UNIT *unit5;
  int omk_menu_no;
  bool flag;
  int8_t omk_menu_no2;
  int8_t v18;
  Flags_SYSTEM_0 flagsSystem2;
  bool joyButtonStates0CheckRet;
  int ActivePad_mb;
  ID_UNIT *unit6;
  ID_UNIT *unit7;
  ID_UNIT *unit8;
  ID_UNIT *unit9;
  ID_UNIT *unit10;
  float v27;
  uint32_t src2;
  uint32_t src3;
  uint32_t src4;
  uint32_t src5;
  uint32_t src6;
  uint32_t src7;
  uint32_t src8;
  cQloc *qloc2;
  cQloc *qloc3;
  ID_UNIT *unit11;
  int qlocGetActivePadRet2;
  int omk_char_no;
  int8_t omk_char_no2;
  int8_t v41;
  int8_t omk_char_no3;
  GLOBAL_WK *game;
  PlayerType curPlType;
  bool keyOnCheckRet;
  Vec *p_pos02;
  ID_UNIT *unit12;
  uint8_t v48;
  ID_UNIT *unit13;
  uint8_t v50;
  int8_t omk_char_no4;
  uint32_t snd_id;
  int8_t omk_char_no5;
  float v54;
  uint32_t dst;
  __m128 v56;
  __m128 v57;
  float v58;
  int i;
  float v60;
  bool keyOnCheckRet2;
  CONFIG_FLAG v62[6];
  uint32_t v63[3];
  _UNKNOWN *retaddr;

  v63[0] = v1;
  v63[1] = retaddr;
  v62[0] = CFG_VIBRATION_IDX;
  v62[1] = CFG_VIBRATION_IDX;
  Rno1 = pT->Rno1_1;
  v62[2] = CFG_VIBRATION_IDX|CFG_LOCK_ON_IDX;
  v62[3] = CFG_KNIFE_MODE_IDX;
  v62[4] = CFG_KNIFE_MODE_IDX|CFG_LOCK_ON_IDX;
  switch ( Rno1 )
  {
    case 0:
      switch ( pT->Rno2_2 )
      {
        case 0:
          IdTexRelease((TEX_OWNER)7);
          IdTexRelease((TEX_OWNER)6);
          IDSystem::roomInit(&IdSys);
          if ( pT->pIdDat_20 )
          {
            Mem_free(pT->pIdDat_20);
            pT->pIdDat_20 = 0;
            GXCommandQueue_SetParameter(0x3Eu);
          }
          ++pT->Rno2_2;
          goto LABEL_17;
        case 1:
          if ( Check_Image_Pack_ID(0x3Eu) )
            ++pT->Rno2_2;
          break;
        case 2:
          flagsSystem = pG->Flags_SYSTEM_0_54;
          if ( (flagsSystem & SYS_OMAKE_ADA_GAME) == 0 )
          {
            if ( (flagsSystem & SYS_OMAKE_ETC_GAME) != 0 )
              omake_dat_1661[0xC] = 0x31;
          }
          else
          {
            omake_dat_1661[0xC] = 0x30;
          }
          setLangExt3((char *)"___/omk_tX.dat");
          omk_addr_1662 = 0;
          dvdReadNRet = DvdReadN("SS/___/omk_tX.dat", 0, 0, 0, 0, 4u);
          pT->read_id_18 = dvdReadNRet;
          if ( dvdReadNRet )
          {
            j_j_FadeSet(0, 0, 0);
            ++pT->Rno1_1;
            pT->Rno2_2 = 0;
          }
          PadDPDPowerOff();
          break;
      }
      return;
    case 1:
      if ( cDvd::ReadCheck(&Dvd, pT->read_id_18, &pT->data_size_68, 0, (uint32_t *)&pT->data_addr_64) )
      {
        ++pT->Rno1_1;
        omk_addr_1662 = pT->data_addr_64;
        v6 = (omake_dat_1661[0xC] != 0x30) + 0x32;
        switch ( omake_dat_1661[4] )
        {
          case 'e':
            __GXLoadImagePack((v6 << 0x18) | 3, 0);
            break;
          case 'h':
            if ( omake_dat_1661[5] == 0x74 )
            {
              __GXLoadImagePack((v6 << 0x18) | 6, 0);
            }
            else if ( omake_dat_1661[5] == 0x73 )
            {
              v7 = (v6 << 0x18) | 9;
              goto LABEL_30;
            }
            break;
          case 'n':
            v7 = (v6 << 0x18) | 1;
            goto LABEL_30;
          case 'p':
            __GXLoadImagePack(v6 << 0x18, 0);
            break;
          case 'r':
            __GXLoadImagePack((v6 << 0x18) | 2, 0);
            break;
          case 's':
            __GXLoadImagePack((v6 << 0x18) | 5, 0);
            break;
          case 't':
            v7 = (v6 << 0x18) | 4;
LABEL_30:
            __GXLoadImagePack(v7, 0);
            break;
          default:
            break;
        }
        v54 = 0.0;
        if ( (pG->Flags_SYSTEM_0_54 & SYS_OMAKE_ETC_GAME) != 0 )
          snd_id_1663 = SndStrReq(0, 0x37, 0x80000003, 0, 0, v54);
        else
          snd_id_1663 = SndStrReq(0, 0x3C, 0x80000003, 0, 0, v54);
      }
      return;
    case 2:
      if ( (Fade[0].be_flg_18 & 1) == 0 )
        pT->Rno1_1 = Rno1 + 1;
      return;
    case 3:
      NowLoadingOff();
      FadeSet_0(0, 5u, 0);
      IdTexDataLoad((uint32_t)&omk_addr_1662[*((uint32_t *)omk_addr_1662 + 4)], (TEX_OWNER)6);
      IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE);
      IDSystem::kill(&IdSys, 0xFFu, IDC_PRICE_00|IDC_ACT_BUTTON);
      IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE_MENU);
      IDSystem::kill(&IdSys, 0xFFu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
      IDSystem::set(
        &IdSys,
        (ID_FILE_HEADER *)&omk_addr_1662[*((uint32_t *)omk_addr_1662 + 5)],
        0xFFu,
        IDC_OPTION_BG,
        0x13u,
        5u,
        0);
      IDSystem::set(
        &IdSys,
        (ID_FILE_HEADER *)&omk_addr_1662[*((uint32_t *)omk_addr_1662 + 6)],
        0xFFu,
        IDC_OPTION,
        0x13u,
        4u,
        0);
      if ( (pG->Flags_SYSTEM_0_54 & SYS_OMAKE_ETC_GAME) != 0 )
      {
        if ( (pSys->flags_EXTRA_4[0] & EXT_GET_ADA) == 0 )
        {
          unit = IDSystem::unitPtr(&IdSys, 4u, IDC_OPTION_BG);
          unit->be_flag_0 &= ~8u;
        }
        if ( (pSys->flags_EXTRA_4[0] & EXT_GET_KLAUSER) == 0 )
        {
          unit2 = IDSystem::unitPtr(&IdSys, 1u, IDC_OPTION_BG);
          unit2->be_flag_0 &= ~8u;
        }
        if ( (pSys->flags_EXTRA_4[0] & EXT_GET_HUNK) == 0 )
        {
          unit3 = IDSystem::unitPtr(&IdSys, 2u, IDC_OPTION_BG);
          unit3->be_flag_0 &= ~8u;
        }
        if ( (pSys->flags_EXTRA_4[0] & EXT_GET_WESKER) == 0 )
        {
          unit4 = IDSystem::unitPtr(&IdSys, 3u, IDC_OPTION_BG);
          unit4->be_flag_0 &= ~8u;
        }
      }
      ++pT->Rno1_1;
      pT->omk_menu_no_6C = 0;
      PadDPDPowerOff();
      return;
    case 4:
      if ( iLastUsedController == ControllerType_Mouse )
      {
        Qloc = cQloc::GetQloc();
        cQloc::renderMouse(Qloc);
        qloc = cQloc::GetQloc();
        cQloc::transformMouse(qloc, &v56);
        for ( i = 0; i < 2; ++i )
        {
          unit5 = IDSystem::unitPtr(&IdSys, i, IDC_OPTION);
          v60 = _mm_shuffle_ps(v56, v56, 0x55).m128_f32[0];
          v60 = v60 + 110.0;
          if ( unit5->ver_AC[0].y + unit5->pos0_94.y > v60 && unit5->ver_AC[2].y + unit5->pos0_94.y < v60 )
            pT->omk_menu_no_6C = i;
        }
      }
      if ( Key.btn_trg_20.hi & HI_KEY_MINUS | Key.btn_trg_20.lo & LO_KEY_CANCEL )
        goto LABEL_72;
      if ( (Key.btn_trg_20.lo & LO_KEY_OK) != 0 || KeyTrgCheck_0(KEY_ST) )
      {
        if ( pT->omk_menu_no_6C )
        {
LABEL_72:
          j_j_FadeSet(0, 5u, 0);
          ++pT->Rno1_1;
          SndCall(0, 5u, 0, 0, 0, 0);
          SndStrReq_1(snd_id_1663, 1);
        }
        else
        {
          flagsSystem2 = pG->Flags_SYSTEM_0_54;
          if ( (flagsSystem2 & SYS_OMAKE_ADA_GAME) == 0 )
          {
            if ( (flagsSystem2 & SYS_OMAKE_ETC_GAME) != 0 )
            {
              if ( (pSys->flags_EXTRA_4[0] & EXT_GET_OMAKE_ETC_GAME) == 0 )
              {
                Flags_EXTRA_SetBit(EXT_GET_OMAKE_ETC_GAME_IDX);
                pSys->field_10 = 0;
                pSys->field_14 = 0;
                pSys->field_18 = 0;
                pSys->field_1C = 0;
                pSys->field_20 = 0;
                pSys->field_24 = 0;
              }
              j_j_FadeSet(0, 5u, 0);
              pT->omk_char_no_6D = 0;
              pT->Rno1_1 = 6;
              SndCall(0, 0x3Cu, 0, 0, 0, 0);
              ActivePad_mb = QlocGetActivePad_mb();
              getSubChapterSection(ActivePad_mb, 6, 0xFFFFFFFF);
            }
          }
          else
          {
            pT->Rno0_0 = 7;
            j_j_FadeSet(0, 0x5Au, 0);
            pG->curPlType_4FC8 = PlayerType_Ada;
            pG->plCostume_4FC9 = 1;
            pT->se_id_1C = SndCall(6u, 6u, 0, 0, 0, 0);
            joyButtonStates0CheckRet = JoyButtonStates0Check_mb(1, JOY_LT);
            snd_id = snd_id_1663;
            pG->field_joyLKamaeRelated_847D = joyButtonStates0CheckRet;
            SndStrReq_1(snd_id, 1);
          }
        }
      }
      else if ( KeyTrgCheck_0(KEY_D|KEY_U) )
      {
        omk_menu_no = pT->omk_menu_no_6C;
        flag = !KeyTrgCheck_0(KEY_U);
        omk_menu_no2 = pT->omk_menu_no_6C;
        if ( flag )
          v18 = omk_menu_no2 + 1;
        else
          v18 = omk_menu_no2 - 1;
        pT->omk_menu_no_6C = v18;
        if ( v18 >= 0 )
        {
          if ( v18 > 1 )
            v18 = 1;
        }
        else
        {
          v18 = 0;
        }
        pT->omk_menu_no_6C = v18;
        if ( omk_menu_no != v18 )
          SndCall(0, 0xAu, 0, 0, 0, 0);
      }
      if ( pT->omk_menu_no_6C )
      {
        unit8 = IDSystem::unitPtr(&IdSys, 0, IDC_OPTION);
        unit8->be_flag_0 &= ~8u;
        unit9 = IDSystem::unitPtr(&IdSys, 1u, IDC_OPTION);
        unit9->be_flag_0 |= 8u;
      }
      else
      {
        unit6 = IDSystem::unitPtr(&IdSys, 0, IDC_OPTION);
        unit6->be_flag_0 |= 8u;
        unit7 = IDSystem::unitPtr(&IdSys, 1u, IDC_OPTION);
        unit7->be_flag_0 &= ~8u;
      }
      return;
    case 5:
      if ( (Fade[0].be_flg_18 & 1) == 0 )
      {
        NowLoadingOn(0, 0);
        TaskSleep(1u);
        IdTexRelease((TEX_OWNER)6);
        IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION_BG);
        IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION);
        if ( pT->data_addr_64 )
        {
          Mem_free(pT->data_addr_64);
          pT->data_addr_64 = 0;
          GXCommandQueue_SetParameter(0x32u);
          GXCommandQueue_SetParameter(0x33u);
          GXCommandQueue_SetParameter(0x27u);
        }
        FadeSet_0(0, 5u, 0);
        pT->counter_24 = 0;
        *(uint32_t *)&pT->Rno0_0 = 1;
        titleSet(pT, 0);
        Flags_SYSTEM_UnsetBit(SYS_OMAKE_ADA_GAME_IDX);
        Flags_SYSTEM_UnsetBit(SYS_OMAKE_ETC_GAME_IDX);
        Flags_SYSTEM_UnsetBit(SYS_PS2_ADA_GAME_IDX);
        Flags_SYSTEM_UnsetBit(SYS_INVISIBLE_IDX);
        Flags_SYSTEM_UnsetBit(SYS_SCREEN_SHOT_IDX);
        pT->Stage_78 = 1;
LABEL_17:
        qlocGetActivePadRet = QlocGetActivePad_mb();
        getSubChapterSection(qlocGetActivePadRet, 1, 0xFFFFFFFF);
      }
      return;
    case 6:
      if ( (Fade[0].be_flg_18 & 1) == 0 )
      {
        IdTexRelease((TEX_OWNER)6);
        IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION_BG);
        IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION);
        ++pT->Rno1_1;
      }
      return;
    case 7:
      FadeSet_0(0, 5u, 0);
      IdTexDataLoad((uint32_t)&omk_addr_1662[*((uint32_t *)omk_addr_1662 + 4)], (TEX_OWNER)6);
      IDSystem::set(
        &IdSys,
        (ID_FILE_HEADER *)&omk_addr_1662[*((uint32_t *)omk_addr_1662 + 7)],
        0xFFu,
        IDC_OPTION,
        0x13u,
        4u,
        0);
      v60 = 0.0;
      do
      {
        unit10 = IDSystem::unitPtr(&IdSys, LOBYTE(v60), IDC_OPTION);
        v27 = v60;
        unit10->tex_flag_8B |= 2u;
        unit10->texNo_7A = LOBYTE(v27);
        LODWORD(v60) = LODWORD(v27) + 1;
      }
      while ( LODWORD(v27) + 1 < 5 );
      ++pT->Rno1_1;
      src2 = 0xFD;
      if ( (pSys->flags_EXTRA_4[0] & EXT_GET_ADA) != 0 )
        src2 = 0xFC;
      id_color_copy(src2, 1u, IDC_OPTION);
      src3 = 0xFD;
      if ( (pSys->flags_EXTRA_4[0] & EXT_GET_KLAUSER) != 0 )
        src3 = 0xFC;
      id_color_copy(src3, 2u, IDC_OPTION);
      src4 = 0xFD;
      if ( (pSys->flags_EXTRA_4[0] & EXT_GET_HUNK) != 0 )
        src4 = 0xFC;
      id_color_copy(src4, 3u, IDC_OPTION);
      dst = 4;
      if ( (pSys->flags_EXTRA_4[0] & EXT_GET_WESKER) != 0 )
        goto LABEL_151;
      id_color_copy(0xFDu, 4u, IDC_OPTION);
      return;
    case 8:
      src5 = 0xFD;
      if ( (pSys->flags_EXTRA_4[0] & EXT_GET_ADA) != 0 )
        src5 = 0xFC;
      id_color_copy(src5, 1u, IDC_OPTION);
      src6 = 0xFD;
      if ( (pSys->flags_EXTRA_4[0] & EXT_GET_KLAUSER) != 0 )
        src6 = 0xFC;
      id_color_copy(src6, 2u, IDC_OPTION);
      src7 = 0xFD;
      if ( (pSys->flags_EXTRA_4[0] & EXT_GET_HUNK) != 0 )
        src7 = 0xFC;
      id_color_copy(src7, 3u, IDC_OPTION);
      src8 = 0xFD;
      if ( (pSys->flags_EXTRA_4[0] & EXT_GET_WESKER) != 0 )
        src8 = 0xFC;
      id_color_copy(src8, 4u, IDC_OPTION);
      if ( iLastUsedController == ControllerType_Mouse )
      {
        qloc2 = cQloc::GetQloc();
        cQloc::renderMouse(qloc2);
        qloc3 = cQloc::GetQloc();
        cQloc::transformMouse(qloc3, &v57);
        for ( i = 0; i < 5; ++i )
        {
          unit11 = IDSystem::unitPtr(&IdSys, i, IDC_OPTION);
          v58 = v57.m128_f32[0];
          LODWORD(v60) = _mm_shuffle_ps(v57, v57, 0x55).m128_u32[0];
          if ( unit11->ver_AC[0].x + unit11->pos0_94.x < v57.m128_f32[0]
            && unit11->ver_AC[2].x + unit11->pos0_94.x > v57.m128_f32[0]
            && unit11->ver_AC[0].y + unit11->pos0_94.y > v60
            && unit11->ver_AC[2].y + unit11->pos0_94.y < v60 )
          {
            pT->omk_char_no_6D = i;
          }
        }
      }
      if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
      {
        j_j_FadeSet(0, 5u, 0);
        ++pT->Rno1_1;
        SndCall(0, 5u, 0, 0, 0, 0);
        qlocGetActivePadRet2 = QlocGetActivePad_mb();
        getSubChapterSection(qlocGetActivePadRet2, 1, 0xFFFFFFFF);
        goto LABEL_150;
      }
      if ( (Key.btn_trg_20.lo & 0x80000000) == 0 && !KeyTrgCheck_0(KEY_ST) )
      {
        if ( KeyRepCheck_0(KEY_L|KEY_R) )
        {
          omk_char_no = pT->omk_char_no_6D;
          flag = !KeyRepCheck_0(KEY_L);
          omk_char_no2 = pT->omk_char_no_6D;
          if ( flag )
            v41 = omk_char_no2 + 1;
          else
            v41 = omk_char_no2 - 1;
          pT->omk_char_no_6D = v41;
          if ( v41 >= 0 )
          {
            if ( v41 > 4 )
              v41 = 0;
          }
          else
          {
            v41 = 4;
          }
          pT->omk_char_no_6D = v41;
          if ( omk_char_no != v41 )
            SndCall(0, 0x3Eu, 0, 0, 0, 0);
        }
        goto LABEL_150;
      }
      omk_char_no3 = pT->omk_char_no_6D;
      if ( omk_char_no3 )
      {
        if ( !EXTRA_CK(v62[omk_char_no3]) )
          goto LABEL_163;
        omk_char_no3 = pT->omk_char_no_6D;
      }
      switch ( omk_char_no3 )
      {
        case 0:
          pG->curPlType_4FC8 = PlayerType_Leon;
          pG->plCostume_4FC9 = 1;
          break;
        case 1:
          pG->curPlType_4FC8 = PlayerType_Ada;
          goto LABEL_131;
        case 2:
          pG->curPlType_4FC8 = PlayerType_Krauser;
          goto LABEL_131;
        case 3:
          pG->curPlType_4FC8 = PlayerType_Hunk;
          goto LABEL_131;
        case 4:
          pG->curPlType_4FC8 = PlayerType_Wesker;
LABEL_131:
          pG->plCostume_4FC9 = 0;
          break;
        default:
          break;
      }
      pT->Rno1_1 = 0xA;
      pT->omk_stage_no_6E = 0;
      j_j_FadeSet(0, 0xFu, 0);
      SndCall(0, 0x3Fu, 0, 0, 0, 0);
      pG->field_joyLKamaeRelated_847D = 0;
      game = pG;
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
      {
        if ( !JoyButtonStates0Check_mb(1, JOY_LT) )
          goto LABEL_138;
        goto LABEL_137;
      }
      if ( pG->curPlType_4FC8 == PlayerType_Hunk || pG->curPlType_4FC8 == PlayerType_Wesker )
      {
LABEL_137:
        game->field_joyLKamaeRelated_847D = 1;
        game = pG;
      }
LABEL_138:
      curPlType = game->curPlType_4FC8;
      if ( curPlType )
      {
        if ( curPlType != PlayerType_Ada )
          goto LABEL_150;
        if ( KeyOnCheck_0(KEY_ASHLEY) )
        {
          game->plCostume_4FC9 = 1;
          goto LABEL_150;
        }
        if ( KeyOnCheck_0(KEY_MAP) )
          goto LABEL_149;
      }
      else
      {
        keyOnCheckRet2 = KeyOnCheck_0(KEY_ASHLEY);
        keyOnCheckRet = KeyOnCheck_0(KEY_MAP);
        if ( keyOnCheckRet2 )
        {
          if ( keyOnCheckRet )
          {
            if ( (pSys->flags_EXTRA_4[0] & EXT_COSTUME_MAFIA) != 0 )
              game->plCostume_4FC9 = 4;
            goto LABEL_150;
          }
LABEL_149:
          game->plCostume_4FC9 = 3;
          goto LABEL_150;
        }
        if ( keyOnCheckRet )
          game->plCostume_4FC9 = 0;
      }
LABEL_150:
      omk_char_no5 = pT->omk_char_no_6D;
      LODWORD(v60) = omk_char_no5;
      p_pos02 = &IDSystem::unitPtr(&IdSys, omk_char_no5, IDC_OPTION)->pos0_94;
      IDSystem::unitPtr(&IdSys, 0xFEu, IDC_OPTION)->pos0_94 = *p_pos02;
      unit12 = IDSystem::unitPtr(&IdSys, 5u, IDC_OPTION);
      v48 = LOBYTE(v60);
      unit12->tex_flag_8B |= 2u;
      unit12->texNo_7A = v48;
      unit13 = IDSystem::unitPtr(&IdSys, 6u, IDC_OPTION);
      v50 = LOBYTE(v60);
      unit13->tex_flag_8B |= 2u;
      unit13->texNo_7A = v50;
      omk_char_no4 = pT->omk_char_no_6D;
      dst = 5;
      if ( !omk_char_no4 || ((0x80000000 >> (v62[omk_char_no4] & 0x1F)) & pSys->flags_EXTRA_4[v62[omk_char_no4] >> 5]) != 0 )
      {
LABEL_151:
        id_color_copy(0xFCu, dst, IDC_OPTION);
      }
      else
      {
        id_color_copy(0xFDu, 5u, IDC_OPTION);
        IDSystem::unitPtr(&IdSys, 6u, IDC_OPTION)->texNo_7A = 5;
      }
      return;
    case 9:
      if ( (Fade[0].be_flg_18 & 1) == 0 )
      {
        IdTexRelease((TEX_OWNER)6);
        IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION_BG);
        IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION);
        pT->Rno1_1 = 3;
      }
      return;
    case 0xA:
      if ( (Fade[0].be_flg_18 & 1) == 0 )
      {
        IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION_BG);
        IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION);
        pT->Rno1_1 = 0xB;
      }
      return;
    case 0xB:
      FadeSet_0(0, 0xFu, 0);
      pT->Rno1_1 = 0xC;
      stageSelectInit(pT);
      return;
    case 0xC:
      if ( stageSelect(pT, (int)v63) )
        *(uint16_t *)&pT->Rno1_1 = 0xD;
      if ( KeyTrgCheck_0((KEY_BTNS)0x200040000000uLL) )
      {
        pT->Rno1_1 = 6;
LABEL_163:
        SndCall(0, 5u, 0, 0, 0, 0);
      }
      return;
    case 0xD:
      if ( ++pT->Rno2_2 == (uint8_t)title_snd_wait_1664 )
        pT->se_id_1C = SndCall(6u, 8u, 0, 0, 0, 0);
      if ( pT->Rno2_2 > 0x1E )
      {
        pT->Rno0_0 = 7;
        j_j_FadeSet(0, 0x3Cu, 0);
        SndStrReq_1(snd_id_1663, 1);
      }
      return;
    default:
      return;
  }
}
// 2DAD40: could not find valid save-restore pair for ebp
// 2DAD4C: variable 'v1' is possibly undefined

//======================================================================
// titleAda
// FO: 0x002DADD0 | RVA: 0x002DB9D0 | VA: 0x006DB9D0 | address: VERIFIED
// 1.1.0 FO: 0x002DB5E0 | RVA: 0x002DC1E0 | VA: 0x006DC1E0 | code: changed
// 1.0.6 code: src_106/game/title.cpp
// called by: nobody found
//======================================================================
void titleAda(TITLE_WORK *pT)
{
  int v1;
  int Rno1;
  uint32_t dvdReadNRet;
  int ActivePad_mb;
  uint8_t *data_addr;
  int v6;
  int i;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  cQloc *Qloc;
  cQloc *qloc;
  ID_UNIT *unit3;
  int omk_menu_no;
  bool flag;
  int8_t omk_menu_no2;
  int8_t v16;
  int k;
  ID_UNIT *unit4;
  ID_UNIT *unit5;
  int8_t Rno1_bak;
  int8_t Rno2_bak;
  int32_t counter_bak;
  uint32_t sndCallRet;
  int8_t Rno3;
  int m;
  int n;
  uint32_t snd_id;
  __m128 v28;
  float v29;
  int j;
  uint32_t v31[2];
  int v32;
  void *retaddr2;
  void *retaddr;

  v32 = v1;
  retaddr2 = retaddr;
  Rno1 = pT->Rno1_1;
  LOWORD(v31[0]) = 0x301;
  BYTE2(v31[0]) = 5;
  switch ( Rno1 )
  {
    case 0:
      setLangExt3(aAdaTtlDat);
      omk_addr_1653 = 0;
      dvdReadNRet = DvdReadN("SS/___/ada_ttl.dat", 0, 0, 0, 0, 4u);
      pT->read_id_18 = dvdReadNRet;
      if ( dvdReadNRet )
      {
        j_j_FadeSet(0, 0, 0);
        ++pT->Rno1_1;
      }
      PadDPDPowerOff();
      ActivePad_mb = QlocGetActivePad_mb();
      getSubChapterSection(ActivePad_mb, 1, 0xFFFFFFFF);
      return;
    case 1:
      if ( cDvd::ReadCheck(&Dvd, pT->read_id_18, &pT->data_size_68, 0, (uint32_t *)&pT->data_addr_64) )
      {
        data_addr = pT->data_addr_64;
        ++pT->Rno1_1;
        omk_addr_1653 = (int)data_addr;
        switch ( aAdaTtlDat[1] )
        {
          case 'e':
            __GXLoadImagePack_0(0x27000003, 0);
            break;
          case 'h':
            if ( aAdaTtlDat[2] == 0x74 )
            {
              __GXLoadImagePack_0(0x27000006, 0);
            }
            else if ( aAdaTtlDat[2] == 0x73 )
            {
              __GXLoadImagePack_0(0x27000009, 0);
            }
            break;
          case 'n':
            __GXLoadImagePack_0(0x27000001, 0);
            break;
          case 'p':
            __GXLoadImagePack_0(0x27000000, 0);
            break;
          case 'r':
            __GXLoadImagePack_0(0x27000002, 0);
            break;
          case 's':
            __GXLoadImagePack_0(0x27000005, 0);
            break;
          case 't':
            __GXLoadImagePack_0(0x27000004, 0);
            break;
          default:
            break;
        }
        snd_id_1654 = SndStrReq(0, 0x43, 0x80000003, 0, 0, 0.0);
      }
      return;
    case 2:
      if ( (Fade[0].be_flg_18 & 1) == 0 )
      {
        v6 = 0;
        switch ( aAdaTtlDat[1] )
        {
          case 'e':
            v6 = 0x27000003;
            break;
          case 'h':
            if ( aAdaTtlDat[2] == 0x74 )
            {
              v6 = 0x27000006;
            }
            else if ( aAdaTtlDat[2] == 0x73 )
            {
              v6 = 0x27000009;
            }
            break;
          case 'n':
            v6 = 0x27000001;
            break;
          case 'p':
            v6 = 0x27000000;
            break;
          case 'r':
            v6 = 0x27000002;
            break;
          case 's':
            v6 = 0x27000005;
            break;
          case 't':
            v6 = 0x27000004;
            break;
          default:
            break;
        }
        if ( FindImageInPack(v6) )
          goto LABEL_31;
      }
      return;
    case 3:
      NowLoadingOff();
      FadeSet_0(0, 5u, 0);
      IdTexDataLoad(omk_addr_1653 + *(uint32_t *)(omk_addr_1653 + 0x10), (TEX_OWNER)6);
      IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE);
      IDSystem::kill(&IdSys, 0xFFu, IDC_PRICE_00|IDC_ACT_BUTTON);
      IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE_MENU);
      IDSystem::kill(&IdSys, 0xFFu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
      IDSystem::set(
        &IdSys,
        (ID_FILE_HEADER *)(omk_addr_1653 + *(uint32_t *)(omk_addr_1653 + 0x14)),
        0xFFu,
        IDC_OPTION_BG,
        0x13u,
        5u,
        0);
      ++pT->Rno1_1;
      pT->omk_menu_no_6C = 0;
      ada_counter_1655 = 0;
      return;
    case 4:
      ++ada_counter_1655;
      for ( i = 0; i < 3; ++i )
      {
        unit = IDSystem::unitPtr(&IdSys, *((uint8_t *)v31 + i), IDC_OPTION_BG);
        unit->be_flag_0 &= ~8u;
      }
      if ( (uint32_t)ada_counter_1655 > 0x78 )
      {
LABEL_31:
        ++pT->Rno1_1;
      }
      else if ( (Key.btn_trg_20.lo & 0x10000) != 0 )
      {
        unit2 = IDSystem::unitPtr(&IdSys, 0, IDC_OPTION_BG);
        IDSystem::setTime(&IdSys, unit2, 0x78);
        ++pT->Rno1_1;
      }
      return;
    case 5:
      if ( iLastUsedController == ControllerType_Mouse )
      {
        Qloc = cQloc::GetQloc();
        cQloc::renderMouse(Qloc);
        qloc = cQloc::GetQloc();
        cQloc::transformMouse(qloc, &v28);
        for ( j = 0; j < 3; ++j )
        {
          unit3 = IDSystem::unitPtr(&IdSys, *((uint8_t *)v31 + j), IDC_OPTION_BG);
          v29 = _mm_shuffle_ps(v28, v28, 0x55).m128_f32[0];
          v29 = v29 + 80.0;
          if ( unit3->ver_AC[0].y + unit3->pos0_94.y > v29 && unit3->ver_AC[2].y + unit3->pos0_94.y < v29 )
            pT->omk_menu_no_6C = j;
        }
      }
      if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
      {
        j = 0xFF000000;
        v29 = 0.0;
        FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 5u, 0, 0);
        ++pT->Rno1_1;
        SndCall(0, 5u, 0, 0, 0, 0);
        SndStrReq_0(snd_id_1654, 4, 0x3C, 0);
        goto LABEL_65;
      }
      if ( (Key.btn_trg_20.lo & 0x80000000) != 0 || KeyTrgCheck_0(KEY_Y) )
      {
        if ( pT->omk_menu_no_6C )
        {
          if ( pT->omk_menu_no_6C != 1 )
          {
            if ( pT->omk_menu_no_6C == 2 )
            {
              j_j_FadeSet(0, 5u, 0);
              ++pT->Rno1_1;
              SndCall(0, 5u, 0, 0, 0, 0);
              SndStrReq_1(snd_id_1654, 1);
            }
            goto LABEL_65;
          }
          pT->TITLE_WORK_field_r_no_1_bk_mb_80 = 7;
        }
        else
        {
          pT->TITLE_WORK_field_r_no_1_bk_mb_80 = 8;
        }
        pT->Rno3_3 = 0;
        pT->Rno1_1 = 0x12;
        goto LABEL_65;
      }
      if ( KeyTrgCheck_0(KEY_D|KEY_U) )
      {
        omk_menu_no = pT->omk_menu_no_6C;
        flag = !KeyTrgCheck_0(KEY_U);
        omk_menu_no2 = pT->omk_menu_no_6C;
        if ( flag )
          v16 = omk_menu_no2 + 1;
        else
          v16 = omk_menu_no2 - 1;
        pT->omk_menu_no_6C = v16;
        if ( v16 >= 0 )
        {
          if ( v16 > 2 )
            v16 = 2;
        }
        else
        {
          v16 = 0;
        }
        pT->omk_menu_no_6C = v16;
        if ( omk_menu_no != v16 )
          SndCall(0, 0xAu, 0, 0, 0, 0);
      }
LABEL_65:
      for ( k = 0; k < 3; ++k )
      {
        unit4 = IDSystem::unitPtr(&IdSys, *((uint8_t *)v31 + k), IDC_OPTION_BG);
        unit4->be_flag_0 &= ~8u;
      }
      unit5 = IDSystem::unitPtr(&IdSys, *((uint8_t *)v31 + pT->omk_menu_no_6C), IDC_OPTION_BG);
      unit5->be_flag_0 |= 8u;
      return;
    case 6:
      if ( (Fade[0].be_flg_18 & 1) == 0 )
      {
        IdTexRelease((TEX_OWNER)6);
        IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION_BG);
        IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION);
        if ( pT->data_addr_64 )
        {
          Mem_free(pT->data_addr_64);
          pT->data_addr_64 = 0;
          GXCommandQueue_SetParameter(0x32u);
          GXCommandQueue_SetParameter(0x33u);
          GXCommandQueue_SetParameter(0x27u);
        }
        FadeSet_0(0, 5u, 0);
        Rno1_bak = pT->Rno1_bak_6F;
        Rno2_bak = pT->Rno2_bak_70;
        counter_bak = pT->counter_bak_74;
        pT->Rno3_3 = pT->Rno3_bak_71;
        pT->Rno0_0 = 5;
        pT->Rno1_1 = Rno1_bak;
        pT->Rno2_2 = Rno2_bak;
        pT->counter_24 = counter_bak;
        titleSet(pT, counter_bak);
        titleMenuInit(pT, 0);
        titleExtraInit_mb(pT);
      }
      return;
    case 7:
      if ( CardLoad(0) )
      {
        *(uint16_t *)&pT->Rno0_0 = 0x405;
        Flags_SYSTEM_SetBit(SYS_LOAD_GAME_IDX);
      }
      else
      {
        Flags_SYSTEM_SetBit(SYS_SOFT_RESET_IDX);
      }
      return;
    case 8:
      HIBYTE(pG->curRoomId_4FAC) = 5;
      LOBYTE(pG->curRoomId_4FAC) = 0;
      pG->RoomNo_next = 0x500;
      pT->Rno0_0 = 7;
      j_j_FadeSet(0, 0x5Au, 0);
      pG->curPlType_4FC8 = PlayerType_Ada;
      pG->subCostume_4FCB = 2;
      pG->plCostume_4FC9 = 3;
      pG->chapter_4F9A = 0x14;
      if ( pSys->language_8 )
        sndCallRet = SndCall(6u, 9u, 0, 0, 0, 0);
      else
        sndCallRet = SndCall(6u, 6u, 0, 0, 0, 0);
      snd_id = snd_id_1654;
      pT->se_id_1C = sndCallRet;
      SndStrReq_1(snd_id, 1);
      return;
    case 0x12:
      Rno3 = pT->Rno3_3;
      if ( Rno3 )
      {
        if ( Rno3 == 1 )
        {
          v31[0] = 0;
          j = 0xD0000000;
          if ( cMesCtrl.m_Msg_8[0].m_sel_F9 == 1 )
          {
            pT->Rno3_3 = 2;
            for ( m = 0; m < 0x10; ++m )
              MessageControl::Delete(&cMesCtrl, m);
            FadeSet(FADE_NO_SYSTEM, j, v31[0], 0, 0, 0);
            SndCall(0, 4u, 0, 0, 0, 0);
          }
          else if ( cMesCtrl.m_Msg_8[0].m_sel_F9 == 2 )
          {
            pT->Rno3_3 = 2;
            pT->TITLE_WORK_field_r_no_1_bk_mb_80 = 5;
            for ( n = 0; n < 0x10; ++n )
              MessageControl::Delete(&cMesCtrl, n);
            FadeSet(FADE_NO_SYSTEM, j, v31[0], 0, 0, 0);
            SndCall(0, 5u, 0, 0, 0, 0);
          }
        }
        else if ( Rno3 == 2 )
        {
          pT->Rno1_1 = pT->TITLE_WORK_field_r_no_1_bk_mb_80;
          pT->Rno3_3 = 0;
        }
      }
      else
      {
        pT->Rno3_3 = 2;
      }
      return;
    default:
      return;
  }
}
// 2DC1E0: could not find valid save-restore pair for ebp
// 2DC1EC: variable 'v1' is possibly undefined

//======================================================================
// titleCreditsShow_mb
// FO: 0x002DB830 | RVA: 0x002DC430 | VA: 0x006DC430 | address: VERIFIED
// 1.1.0 FO: 0x002DC090 | RVA: 0x002DCC90 | VA: 0x006DCC90 | code: changed
// 1.0.6 code: src_106/game/title.cpp
// called by: titleMain
// call: void __usercall titleCreditsShow_mb(TITLE_WORK *pT@<ecx>)
//======================================================================
void titleCreditsShow_mb(TITLE_WORK *pT)
{
  int8_t Rno2;
  uint32_t maddr2;
  int8_t Rno3;
  int v5;
  int dvdReadNRet;
  int8_t Rno32;
  int v8;
  int16_t lo;
  int16_t hi;
  int ActivePad_mb;
  int8_t Rno22;
  int v13;
  uint32_t mram_size;
  uint32_t pTpl;
  GXColor e_col;
  GXColor s_col;
  char Buffer[32];

  Rno2 = pT->Rno2_2;
  maddr2 = MEM_SWAP_ADDR;
  pTpl = MEM_SWAP_ADDR;
  switch ( Rno2 )
  {
    case 0:
      if ( (Fade[0].be_flg_18 & 1) == 0 )
      {
        pT->Rno2_2 = Rno2 + 1;
        pT->counter_bak_74 = 0x3C;
        IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE_MENU);
        dword_86E0A0 = SndStrReq(0, 0x32, 0x80000003, 0, 0, 0.0);
        v13 = 5;
        goto LABEL_51;
      }
      break;
    case 1:
      if ( --pT->counter_bak_74 <= 0 )
      {
        pT->Rno2_2 = Rno2 + 1;
        pT->Rno3_3 = 0;
      }
      break;
    case 2:
      GXCommandQueue_SetParameter(0x48u);
      Rno3 = pT->Rno3_3;
      if ( Rno3 == 4 && pSys->language_8 )
      {
        sprintf(Buffer, "iww/credits0d.tpl");
      }
      else
      {
        v5 = Rno3 + 1;
        switch ( v5 )
        {
          case 0xA:
            sprintf(Buffer, "iww/credits0a.tpl");
            break;
          case 0xB:
            sprintf(Buffer, "iww/credits0b.tpl");
            break;
          case 0xC:
            sprintf(Buffer, "iww/credits0c.tpl");
            break;
          default:
            sprintf(Buffer, "iww/credits0%d.tpl", v5);
            break;
        }
      }
      dvdReadNRet = DvdReadN(Buffer, maddr2, 0, 0, 0, 0x11u);
      cDvd::ReadCheck(&Dvd, dvdReadNRet, &mram_size, 0, 0);
      Rno32 = pT->Rno3_3;
      if ( Rno32 == 4 && pSys->language_8 )
      {
        __GXLoadImagePack(0x4800000D, 0);
      }
      else
      {
        v8 = Rno32 + 1;
        switch ( v8 )
        {
          case 0xA:
            __GXLoadImagePack(0x4800000A, 0);
            break;
          case 0xB:
            __GXLoadImagePack(0x4800000B, 0);
            break;
          case 0xC:
            __GXLoadImagePack(0x4800000C, 0);
            break;
          default:
            __GXLoadImagePack(v8 | 0x48000000, 0);
            break;
        }
      }
      switch ( Buffer[0xC] )
      {
        case '1':
          __GXLoadImagePack(0x48000001, 0);
          break;
        case '2':
          __GXLoadImagePack(0x48000002, 0);
          break;
        case '3':
          if ( Buffer[0xD] == 0x65 )
            __GXLoadImagePack(0x48000005, 0);
          else
            __GXLoadImagePack(0x48000003, 0);
          break;
        case '4':
          __GXLoadImagePack(0x48000004, 0);
          break;
        default:
          break;
      }
      FadeSet_0(0, 0x1Eu, 0);
      ++pT->Rno2_2;
      pT->counter_bak_74 = 0x12C;
      goto LABEL_34;
    case 3:
LABEL_34:
      if ( --pT->counter_bak_74 < 0x10E )
      {
        lo = Key.btn_trg_20.lo;
        hi = Key.btn_trg_20.hi;
        if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x2000 || KeyTrgCheck_0(KEY_EV_CANCEL) )
        {
          pT->counter_bak_74 = 0;
          hi = Key.btn_trg_20.hi;
          lo = Key.btn_trg_20.lo;
        }
        if ( hi & 0x2000 | lo & 0x2000 || KeyTrgCheck_0(KEY_EV_CANCEL) )
          pT->Rno3_3 = 0xB;
      }
      if ( pT->counter_bak_74 <= 0 )
      {
        e_col = (GXColor)0xFF000000;
        s_col = 0;
        FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 0x1Eu, 0, 0);
        ++pT->Rno2_2;
      }
      break;
    case 4:
      if ( (Fade[0].be_flg_18 & 1) == 0 )
      {
        if ( ++pT->Rno3_3 >= 0xC )
        {
          SndStrReq_1(dword_86E0A0, 4);
          ++pT->Rno2_2;
          pT->counter_bak_74 = 0x78;
        }
        else
        {
          pT->Rno2_2 = 2;
        }
      }
      break;
    case 5:
      if ( --pT->counter_bak_74 <= 0 )
      {
        FadeSet_0(0, 0xFu, 0);
        titleMenuInit(pT, 0);
        ++pT->Rno2_2;
      }
      break;
    case 6:
      if ( (Fade[0].be_flg_18 & 1) == 0 )
      {
        pT->Rno1_1 = 1;
        GXCommandQueue_SetParameter(0x48u);
        v13 = 1;
LABEL_51:
        ActivePad_mb = QlocGetActivePad_mb();
        getSubChapterSection(ActivePad_mb, v13, 0xFFFFFFFF);
      }
      break;
    default:
      break;
  }
  Rno22 = pT->Rno2_2;
  if ( Rno22 > 2 && Rno22 < 5 )
    DrawTpl(pTpl, 0xFFFFFFFF, 0x38, (int)(Screen.width + 1.0), 0x150);
}

//======================================================================
// R100_LanguageSelect
// FO: 0x002DBCE0 | RVA: 0x002DC8E0 | VA: 0x006DC8E0 | address: VERIFIED
// 1.1.0 FO: 0x002DC540 | RVA: 0x002DD140 | VA: 0x006DD140 | code: same
// called by: titleMain_languageHowToState_2DE4F0
//======================================================================
// 标题屏幕语言选择处理 - 根据按键输入选择语言并渲染UI
int __usercall R100_LanguageSelect@<eax>(TITLE_WORK *title_work@<edi>)
{
  unsigned int v1; // eax
  char v2; // bl
  LO_KEY_BTN button_input; // edx
  int8_t v5; // al
  int ActivePad_mb; // eax
  int8_t language_selection; // cl
  char TITLE_WORK_field_4; // al
  double v9; // st7
  _BYTE *v10; // esi
  unsigned int v11; // ebx
  double v12; // st7
  double v13; // st6
  int v14; // eax
  int v15; // esi
  float v16; // [esp+0h] [ebp-48h]
  float v17; // [esp+8h] [ebp-40h]
  float v18; // [esp+8h] [ebp-40h]
  int v19; // [esp+1Ch] [ebp-2Ch]
  unsigned int v20; // [esp+20h] [ebp-28h] BYREF
  float v21; // [esp+24h] [ebp-24h]
  float v22; // [esp+28h] [ebp-20h]
  float v23; // [esp+30h] [ebp-18h]

  v1 = 0;
  v2 = 2;
  if ( pSys->language_8 == 5 )
    v1 = 0xFFFFFFF4;
  v20 = v1 + 0x1CC;
  v23 = (float)(int)(v1 + 0x1CC);
  flt_86D4F8 = 576.0;
  flt_86D4FC = v23;
  flt_86D548 = 576.0;
  flt_86D54C = 498.0;
  flt_86D598 = 576.0;
  flt_86D59C = 536.0;
  if ( (Key.btn_trg_20.lo & 0x2000) != 0 )
    return 1;
  if ( KeyTrgCheck(KEY_CANCEL) )
  {
    SndCall(0, 5u, 0, 0, 0, 0);
    return 0xA;
  }
  else
  {
    button_input = Key.btn_trg_20.lo;
    if ( (Key.btn_trg_20.lo & 0x80000000) == 0 )
    {
      language_selection = title_work->TITLE_WORK_field_4;
      if ( (Key.btn_trg_20.lo & 0x1000000) != 0 )
      {
        title_work->TITLE_WORK_field_4 = language_selection - 1;
        button_input = Key.btn_trg_20.lo;
      }
      if ( (button_input & 0x2000000) != 0 )
        ++title_work->TITLE_WORK_field_4;
      TITLE_WORK_field_4 = title_work->TITLE_WORK_field_4;
      if ( TITLE_WORK_field_4 >= 0 )
      {
        if ( TITLE_WORK_field_4 > 2 )
          TITLE_WORK_field_4 = 0;
      }
      else
      {
        TITLE_WORK_field_4 = 2;
      }
      title_work->TITLE_WORK_field_4 = TITLE_WORK_field_4;
      if ( language_selection != TITLE_WORK_field_4 )
        SndCall(0, 0xAu, 0, 0, 0, 0);
      v19 = 0;
      v17 = (float)dword_86D814;
      v16 = (float)dword_86DA10;
      v21 = NormalizeValueInRange(v16, 0.0, v17);
      v9 = v21;
      v10 = &unk_86D51D;
      do
      {
        v18 = v9;
        if ( title_work->TITLE_WORK_field_4 == v19 )
        {
          v11 = InterpolateColorChannels(dword_815724, dword_815728, v18);
          v12 = NormalizeValueInRange(v21, 0.0, flt_815720);
          v22 = (flt_86DE50 + (double)(unsigned __int8)v11) * 0.5;
          v22 = (v22 + 255.0) * 0.5;
          v22 = (v22 + 225.0) * 0.5;
          v22 = v12 * v22;
          v13 = v22;
          v22 = (1.0 - 0.0) * v21 + 0.0;
          v9 = v21;
          v22 = (v22 * 0.5 + 0.5) * v13;
          v14 = ((BYTE1(v11) | ((BYTE2(v11) | (HIBYTE(v11) << 8)) << 8)) << 8) | (unsigned __int8)(__int64)v22;
        }
        else
        {
          v14 = InterpolateColorChannels(dword_815718, dword_81571C, v18);
          v9 = v21;
        }
        ++v19;
        v10[0xFFFFFFFF] = HIBYTE(v14);
        *v10 = BYTE2(v14);
        v10[1] = BYTE1(v14);
        v10[2] = v14;
        v10 += 0x50;
      }
      while ( (int)v10 < (int)byte_86D60D );
      ++dword_86DA10;
      v15 = 3;
      do
      {
        UpdateHermiteCurveAlpha((HERMITE_1_PTR *)stru_86DA38);
        UpdateHermiteCurveAlpha((HERMITE_1_PTR *)stru_86DC48);
        --v15;
      }
      while ( v15 );
      AddOtDirectWrapper(0, 4u, (char *)&flt_86D4F8, &v20);
      AddOtDirectWrapper(1, 4u, (char *)&flt_86D4F8, &v20);
      AddOtDirectWrapper(2, 4u, (char *)&flt_86D4F8, &v20);
      return 2;
    }
    else
    {
      IdTexRelease((TEX_OWNER)7);
      IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE);
      IDSystem::kill(&IdSys, 0xFFu, IDC_PRICE_00|IDC_ACT_BUTTON);
      IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE_MENU);
      IDSystem::kill(&IdSys, 0xFFu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
      v5 = title_work->TITLE_WORK_field_4;
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          SndCall(0, 0x36u, 0, 0, 0, 0);
          *(_WORD *)&title_work->TITLE_WORK_field_5 = 0;
          return 6;
        }
        else
        {
          if ( v5 == 2 )
          {
            MesData.m_Data_4[2] = (MdtHeader_mb *)((char *)pG->pCore_48 + pG->pCore_48[0xA]);
            MesData.m_flag_18[2] = 0;
            OptionScreen::init(&OptScrn, 1u);
            IdTexDataLoad((uint32_t)pG->pCore_48 + pG->pCore_48[0x1D], (TEX_OWNER)4);
            IdTexDataLoad((uint32_t)title_work->pIdDat_20 + title_work->pIdDat_20[0xC], (TEX_OWNER)6);
            IDSystem::set(
              &IdSys,
              (ID_FILE_HEADER *)((char *)title_work->pIdDat_20 + title_work->pIdDat_20[0xD]),
              0xFFu,
              IDC_EVENT,
              0x13u,
              5u,
              0);
            title_work->counter_bak_74 = title_work->counter_24;
            ActivePad_mb = QlocGetActivePad_mb();
            getSubChapterSection(ActivePad_mb, 2, 0xFFFFFFFF);
            SndCall(0, 0x33u, 0, 0, 0, 0);
            v2 = 9;
          }
          *(_WORD *)&title_work->TITLE_WORK_field_5 = 0;
          return v2;
        }
      }
      else
      {
        SndCall(0, 0x36u, 0, 0, 0, 0);
        *(_WORD *)&title_work->TITLE_WORK_field_5 = 0;
        return 3;
      }
    }
  }
}

//======================================================================
// R100_DifficultySelect
// FO: 0x002DC290 | RVA: 0x002DCE90 | VA: 0x006DCE90 | address: VERIFIED
// 1.1.0 FO: 0x002DCAF0 | RVA: 0x002DD6F0 | VA: 0x006DD6F0 | code: same
// called by: titleMain_languageHowToState_2DE4F0
//======================================================================
// 标题屏幕难度选择 - 处理玩家选择游戏难度的界面交互
int __usercall R100_DifficultySelect@<eax>(TITLE_WORK *title_work@<ecx>, int a2@<ebp>)
{
  int v3; // edi
  LO_KEY_BTN button_input; // ecx
  char v5; // al
  int v6; // eax
  uint32_t textureHeight_8; // ecx
  cQloc *Qloc; // eax
  __m128 *v10; // eax
  __m128 v11; // xmm0
  double v12; // st7
  int v13; // ecx
  double v14; // st6
  double v15; // st3
  double v16; // rt0
  double v17; // rt1
  double v18; // st3
  double v19; // st7
  float *v20; // esi
  char TITLE_WORK_field_6; // al
  bool v22; // zf
  float *v23; // esi
  __m128 v24[4]; // [esp+28h] [ebp-19Ch] BYREF
  __m128 v25; // [esp+68h] [ebp-15Ch] BYREF
  __m128 v26; // [esp+78h] [ebp-14Ch]
  __m128 v27; // [esp+88h] [ebp-13Ch]
  __m128 v28; // [esp+98h] [ebp-12Ch]
  __m128 v29; // [esp+C8h] [ebp-FCh] BYREF
  __m128 v30; // [esp+D8h] [ebp-ECh]
  __m128 v31; // [esp+E8h] [ebp-DCh]
  __m128 v32; // [esp+F8h] [ebp-CCh]
  uint32_t v33; // [esp+108h] [ebp-BCh] BYREF
  float v34; // [esp+10Ch] [ebp-B8h] BYREF
  int difficulty_selection; // [esp+110h] [ebp-B4h]
  float v36; // [esp+114h] [ebp-B0h]
  _BYTE v37[68]; // [esp+118h] [ebp-ACh] BYREF
  float v38; // [esp+15Ch] [ebp-68h]
  float v39; // [esp+164h] [ebp-60h]
  float v40; // [esp+170h] [ebp-54h]
  float v41; // [esp+18Ch] [ebp-38h]
  float v42; // [esp+190h] [ebp-34h]
  float v43; // [esp+194h] [ebp-30h]
  float v44; // [esp+198h] [ebp-2Ch]
  float v45; // [esp+19Ch] [ebp-28h]
  float v46; // [esp+1A0h] [ebp-24h]
  float v47; // [esp+1A4h] [ebp-20h]
  float v48; // [esp+1A8h] [ebp-1Ch]
  float v49; // [esp+1ACh] [ebp-18h]
  float v50; // [esp+1B0h] [ebp-14h]
  int v51; // [esp+1B8h] [ebp-Ch]
  void *v52; // [esp+1BCh] [ebp-8h]
  void *retaddr; // [esp+1C4h] [ebp+0h]

  v51 = a2;
  v52 = retaddr;
  if ( !title_work->TITLE_WORK_field_5 )
  {
    v41 = 0.0;
    v42 = 0.0;
    v43 = 640.0 - (double)(stru_86D3B8[4].textureWidth_4 >> 1);
    v44 = 272.0;
    v45 = 640.0 - (double)(stru_86D3B8[5].textureWidth_4 >> 1);
    v46 = 346.0;
    v33 = stru_86D3B8[7].textureWidth_4 >> 1;
    v47 = 640.0 - (double)(stru_86D3B8[6].textureWidth_4 >> 1);
    v48 = 419.0;
    v49 = 640.0 - (double)(stru_86D3B8[7].textureWidth_4 >> 1);
    v50 = 524.0;
    flt_86D5E8 = 0.0;
    flt_86D5EC = 0.0;
    flt_86D638 = v43;
    flt_86D63C = 272.0;
    flt_86D688 = v45;
    flt_86D68C = 346.0;
    flt_86D6D8 = v47;
    flt_86D6DC = 419.0;
    flt_86D728 = v49;
    flt_86D72C = 524.0;
    Qloc = cQloc::GetQloc();
    cQloc::CopyStateMouse(Qloc, (cQlocMouseState *)v37);
    v26 = _mm_unpacklo_ps(
            _mm_unpacklo_ps((__m128)*(unsigned int *)&v37[0xC], (__m128)0),
            _mm_unpacklo_ps((__m128)*(unsigned int *)&v37[0x10], (__m128)0x3F800000u));
    C_MTXOrtho((float (*)[4])&v37[0x30], 0.0, 720.0, 0.0, 1280.0, 0.0, -100.0);
    v27 = (__m128)xmmword_70E230;
    v27.m128_f32[0] = 1.0;
    v28 = (__m128)xmmword_70E250;
    v36 = (double)(unsigned int)dwBackBufferWidth / 1280.0 * 1.607142806053162;
    v36 = v36 * 448.0;
    v29 = (__m128)xmmword_70E230;
    v30 = (__m128)xmmword_70E250;
    v32.m128_u64[1] = 0x3F80000000000000LL;
    v31 = (__m128)xmmword_70E270;
    v28.m128_f32[1] = v36 / (double)(unsigned int)dwBackBufferHeight;
    v29.m128_f32[0] = *(float *)&v37[0x30];
    v30.m128_f32[1] = v38;
    v31.m128_f32[2] = v40;
    v32.m128_f32[0] = *(float *)&v37[0x3C];
    v32.m128_f32[1] = v39;
    v29 = _mm_add_ps(
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v29, v29, 0xFF), (__m128)xmmword_70E290),
              _mm_mul_ps(_mm_shuffle_ps(v29, v29, 0x55), v28)),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v29, v29, 0xAA), (__m128)xmmword_70E270),
              _mm_mul_ps(_mm_shuffle_ps(v29, v29, 0), v27)));
    v30 = _mm_add_ps(
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v30, v30, 0xFF), (__m128)xmmword_70E290),
              _mm_mul_ps(_mm_shuffle_ps(v30, v30, 0x55), v28)),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v30, v30, 0xAA), (__m128)xmmword_70E270),
              _mm_mul_ps(_mm_shuffle_ps(v30, v30, 0), v27)));
    v31 = _mm_add_ps(
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v31, v31, 0xFF), (__m128)xmmword_70E290),
              _mm_mul_ps(_mm_shuffle_ps(v31, v31, 0x55), v28)),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v31, v31, 0xAA), (__m128)xmmword_70E270),
              _mm_mul_ps(_mm_shuffle_ps(v31, v31, 0), v27)));
    v32 = _mm_add_ps(
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v32, v32, 0xFF), (__m128)xmmword_70E290),
              _mm_mul_ps(_mm_shuffle_ps(v32, v32, 0x55), v28)),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v32, v32, 0xAA), (__m128)xmmword_70E270),
              _mm_mul_ps(_mm_shuffle_ps(v32, v32, 0), v27)));
    v10 = transformReverse(v24, &v25, &v29);
    v11 = _mm_add_ps(
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v26, v26, 0x55), v10[1]),
              _mm_mul_ps(_mm_shuffle_ps(v26, v26, 0), *v10)),
            v10[3]);
    difficulty_selection = v11.m128_i32[0];
    v36 = _mm_shuffle_ps(v11, v11, 0x55).m128_f32[0];
    v12 = v11.m128_f32[0];
    v13 = 1;
    v14 = v36;
    v15 = 32.0;
    while ( 1 )
    {
      v17 = v15;
      v18 = v12;
      v19 = v17;
      if ( v18 > 256.0 && v18 < 1024.0 )
      {
        *(float *)&difficulty_selection = *(&v42 + 2 * v13) + v19;
        if ( *(float *)&difficulty_selection > v14
          && *(&v42 + 2 * v13) < v14
          && iLastUsedController == ControllerType_Mouse )
        {
          break;
        }
      }
      if ( ++v13 >= 5 )
        goto LABEL_29;
      v16 = v18;
      v15 = v19;
      v12 = v16;
    }
    title_work->TITLE_WORK_field_6 = v13 - 1;
LABEL_29:
    difficulty_selection = title_work->TITLE_WORK_field_6;
    if ( KeyTrgCheck(KEY_CANCEL) )
    {
      if ( title_work->TITLE_WORK_field_6 == 3 )
      {
        IdTexDataLoad((uint32_t)title_work->pIdDat_20 + title_work->pIdDat_20[4], (TEX_OWNER)7);
        titleSet(title_work, title_work->counter_24);
        title_work->TITLE_WORK_field_4 = 0;
        title_work->TITLE_WORK_field_6 = 0;
        v20 = &flt_86D4F8;
        do
        {
          SetupColorTransition((int)v20, 1, 0x1E, 0, 0);
          v20 += 0x14;
        }
        while ( (int)v20 < (int)&flt_86D5E8 );
        goto LABEL_33;
      }
      title_work->TITLE_WORK_field_6 = 3;
      SndCall(0, 0x39u, 0, 0, 0, 0);
    }
    else
    {
      if ( (Key.btn_trg_20.lo & 0x80000000) != 0 || (*(_WORD *)&v37[0x20] & 0x200) != 0 )
      {
        if ( title_work->TITLE_WORK_field_6 != 3 )
        {
          title_work->TITLE_WORK_field_5 = 1;
          SndCall(0, 0x36u, 0, 0, 0, 0);
          return 4;
        }
        IdTexDataLoad((uint32_t)title_work->pIdDat_20 + title_work->pIdDat_20[4], (TEX_OWNER)7);
        titleSet(title_work, title_work->counter_24);
        title_work->TITLE_WORK_field_4 = 0;
        title_work->TITLE_WORK_field_6 = 0;
        v23 = &flt_86D4F8;
        do
        {
          SetupColorTransition((int)v23, 1, 0x1E, 0, 0);
          v23 += 0x14;
        }
        while ( (int)v23 < (int)&flt_86D5E8 );
LABEL_33:
        SndCall(0, 0x39u, 0, 0, 0, 0);
        return 5;
      }
      if ( (Key.btn_trg_20.lo & 0x1000000) != 0 )
      {
        --title_work->TITLE_WORK_field_6;
      }
      else if ( (Key.btn_trg_20.lo & 0x2000000) != 0 )
      {
        ++title_work->TITLE_WORK_field_6;
      }
      TITLE_WORK_field_6 = title_work->TITLE_WORK_field_6;
      if ( TITLE_WORK_field_6 >= 0 )
      {
        if ( TITLE_WORK_field_6 > 3 )
          TITLE_WORK_field_6 = 3;
      }
      else
      {
        TITLE_WORK_field_6 = 0;
      }
      title_work->TITLE_WORK_field_6 = TITLE_WORK_field_6;
      if ( difficulty_selection != TITLE_WORK_field_6 )
        SndCall(0, 0x34u, 0, 0, 0, 0);
    }
    v22 = title_work->TITLE_WORK_field_6 == 0;
    word_86D65C = 0xFFFF;
    byte_86D65E = 0;
    if ( !v22 )
      byte_86D65E = 0xFF;
    v22 = title_work->TITLE_WORK_field_6 == 1;
    byte_86D6AD = 0xFF;
    byte_86D6AC = 0xFF;
    byte_86D6AE = 0;
    if ( !v22 )
      byte_86D6AE = 0xFF;
    v22 = title_work->TITLE_WORK_field_6 == 2;
    byte_86D6FD = 0xFF;
    byte_86D6FC = 0xFF;
    byte_86D6FE = 0;
    if ( !v22 )
      byte_86D6FE = 0xFF;
    v22 = title_work->TITLE_WORK_field_6 == 3;
    byte_86D74D = 0xFF;
    byte_86D74C = 0xFF;
    byte_86D74E = 0;
    if ( !v22 )
      byte_86D74E = 0xFF;
    AddOtDirectWrapper(4, 4u, (char *)&flt_86D4F8, &v34);
    AddOtDirectWrapper(5, 4u, (char *)&flt_86D4F8, &v34);
    AddOtDirectWrapper(6, 4u, (char *)&flt_86D4F8, &v34);
    AddOtDirectWrapper(7, 4u, (char *)&flt_86D4F8, &v34);
    AddOtDirectWrapper(3, 4u, (char *)&flt_86D4F8, &v34);
    return 4;
  }
  if ( title_work->TITLE_WORK_field_5 != 1 )
    return 4;
  v3 = title_work->TITLE_WORK_field_6;
  if ( KeyTrgCheck(KEY_CANCEL) || (button_input = Key.btn_trg_20.lo, (Key.btn_trg_20.lo & 0x80000000) != 0) )
  {
    title_work->TITLE_WORK_field_5 = 0;
    SndCall(0, 0x39u, 0, 0, 0, 0);
    return 4;
  }
  if ( (Key.btn_trg_20.lo & 0x8000000) != 0 )
  {
    --title_work->TITLE_WORK_field_6;
    button_input = Key.btn_trg_20.lo;
  }
  if ( (button_input & 0x4000000) != 0 )
    ++title_work->TITLE_WORK_field_6;
  v5 = title_work->TITLE_WORK_field_6;
  if ( v5 >= 0 )
  {
    if ( v5 > 2 )
      v5 = 2;
  }
  else
  {
    v5 = 0;
  }
  title_work->TITLE_WORK_field_6 = v5;
  if ( v3 != v5 )
    SndCall(0, 0x35u, 0, 0, 0, 0);
  if ( !byte_86D818 )
  {
    v6 = title_work->TITLE_WORK_field_6;
    difficulty_selection = stru_86D820[v6].textureWidth_4 >> 1;
    textureHeight_8 = stru_86D820[v6].textureHeight_8;
    v34 = (float)difficulty_selection;
    difficulty_selection = textureHeight_8 >> 1;
    v36 = (float)(textureHeight_8 >> 1);
    flt_86D8E8[0x14 * v6] = 2.0;
    flt_86D8EC[0x14 * title_work->TITLE_WORK_field_6] = 2.0;
    flt_86D8C0[0x14 * title_work->TITLE_WORK_field_6] = v34;
    flt_86D8C4[0x14 * title_work->TITLE_WORK_field_6] = v36;
  }
  AddOtDirectWrapper(title_work->TITLE_WORK_field_6, 4u, (char *)flt_86D8C0, &v33);
  return 4;
}
// 2DD6F0: could not find valid save-restore pair for ebp

//======================================================================
// titleMenuInputState_2DDA60
// FO: 0x002DCD60 | RVA: 0x002DD960 | VA: 0x006DD960 | address: VERIFIED
// 1.1.0 FO: 0x002DD5C0 | RVA: 0x002DE1C0 | VA: 0x006DE1C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: titleMain_languageHowToState_2DE4F0
// call: int __usercall titleMenuInputState_2DDA60@<eax>(TITLE_WORK *a1@<eax>)
//======================================================================
int titleMenuInputState_2DDA60(TITLE_WORK *title)
{
  int TITLE_WORK_field;
  uint32_t textureHeight;
  bool flag;
  double v5;
  float *v7;
  char outputResult[4];
  float v9;
  float v10;

  if ( KeyTrgCheck(KEY_CANCEL) || (Key.btn_trg_20.lo & 0x80000000) != 0 )
  {
    IdTexDataLoad((uint32_t)title->pIdDat_20 + title->pIdDat_20[4], (TEX_OWNER)7);
    titleSet(title, title->counter_24);
    title->TITLE_WORK_field_4 = 1;
    v7 = flt_86D8C0;
    do
    {
      SetupColorTransition((int)v7, 1, 0x1E, 0, 0);
      v7 += 0x14;
    }
    while ( (int)v7 < (int)flt_86D9B0 );
    SndCall(0, 0x39u, 0, 0, 0, 0);
    return 8;
  }
  else
  {
    if ( !byte_86D818 )
    {
      TITLE_WORK_field = title->TITLE_WORK_field_6;
      LODWORD(v9) = stru_86D820[TITLE_WORK_field + 3].textureWidth_4 >> 1;
      textureHeight = stru_86D820[TITLE_WORK_field + 3].textureHeight_8;
      v10 = (float)SLODWORD(v9);
      v9 = (float)(textureHeight >> 1);
      flt_86D9D8[0x14 * TITLE_WORK_field] = 2.0;
      flt_86D9DC[0x14 * title->TITLE_WORK_field_6] = 2.0;
      flt_86D9B0[0x14 * title->TITLE_WORK_field_6] = v10;
      flt_86D9B4[0x14 * title->TITLE_WORK_field_6] = v9;
    }
    flag = 0;
    if ( iLastUsedController )
      flag = iLastUsedController != ControllerType_Mouse;
    flt_86D9DC[0x14 * title->TITLE_WORK_field_6] = 7775.5;
    flt_86D9BC = 0.0;
    if ( flag )
    {
      flt_86D9C0 = 0.0;
      flt_86D9C4 = 1.0;
      v5 = 0.5;
    }
    else
    {
      flt_86D9C0 = 0.5;
      v5 = 1.0;
      flt_86D9C4 = 1.0;
    }
    flt_86D9C8 = v5;
    AddOtDirectWrapper(3, 4u, (char *)flt_86D8C0, outputResult);
    return 7;
  }
}

//======================================================================
// titleOptionScreenState_2DDC90
// FO: 0x002DCF90 | RVA: 0x002DDB90 | VA: 0x006DDB90 | address: VERIFIED
// 1.1.0 FO: 0x002DD7F0 | RVA: 0x002DE3F0 | VA: 0x006DE3F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: titleMain_languageHowToState_2DE4F0
// call: int __usercall titleOptionScreenState_2DDC90@<eax>(TITLE_WORK *a1@<eax>)
//======================================================================
int titleOptionScreenState_2DDC90(TITLE_WORK *title)
{
  float *v2;

  if ( OptionScreen::move(&OptScrn) != 1 )
    return 9;
  IdTexRelease((TEX_OWNER)4);
  IdTexRelease((TEX_OWNER)6);
  IDSystem::kill(&IdSys, 0xFFu, IDC_EVENT);
  OptionScreen::quit(&OptScrn);
  IdTexDataLoad((uint32_t)title->pIdDat_20 + title->pIdDat_20[4], (TEX_OWNER)7);
  titleSet(title, title->counter_24);
  title->TITLE_WORK_field_4 = 2;
  v2 = &flt_86D4F8;
  do
  {
    SetupColorTransition((int)v2, 1, 0x1E, 0, 0);
    v2 += 0x14;
  }
  while ( (int)v2 < (int)&flt_86D5E8 );
  return 1;
}

//======================================================================
// copy1Fields_2DDD50
// FO: 0x002DD050 | RVA: 0x002DDC50 | VA: 0x006DDC50 | address: VERIFIED
// 1.1.0 FO: 0x002DD8B0 | RVA: 0x002DE4B0 | VA: 0x006DE4B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *copy1Fields_2DDD50(uint32_t *this, int a2, int a3)
{
  uint32_t *result;

  result = this;
  *this = a2;
  return result;
}

//======================================================================
// field_get_0_2DDD70
// FO: 0x002DD070 | RVA: 0x002DDC70 | VA: 0x006DDC70 | address: VERIFIED
// 1.1.0 FO: 0x002DD8D0 | RVA: 0x002DE4D0 | VA: 0x006DE4D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_get_0_2DDD70(void *this)
{
  return *(uint32_t *)this;
}

//======================================================================
// sub_2DDD80
// FO: 0x002DD080 | RVA: 0x002DDC80 | VA: 0x006DDC80 | address: VERIFIED
// 1.1.0 FO: 0x002DD8E0 | RVA: 0x002DE4E0 | VA: 0x006DE4E0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *sub_2DDD80(uint32_t *this)
{
  *this += 0x14;
  return this;
}

//======================================================================
// iterator_eq_2DDD90
// FO: 0x002DD090 | RVA: 0x002DDC90 | VA: 0x006DDC90 | address: VERIFIED
// 1.1.0 FO: 0x002DD8F0 | RVA: 0x002DE4F0 | VA: 0x006DE4F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
bool iterator_eq_2DDD90(uint32_t *this, uint32_t *a2)
{
  return *this == *a2;
}

//======================================================================
// copy1Fields_2DDDB0
// FO: 0x002DD0B0 | RVA: 0x002DDCB0 | VA: 0x006DDCB0 | address: VERIFIED
// 1.1.0 FO: 0x002DD910 | RVA: 0x002DE510 | VA: 0x006DE510 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
uint32_t *copy1Fields_2DDDB0(uint32_t *a1, int a2)
{
  *a1 = a2;
  return a1;
}

//======================================================================
// sub_2DDDD0
// FO: 0x002DD0D0 | RVA: 0x002DDCD0 | VA: 0x006DDCD0 | address: VERIFIED
// 1.1.0 FO: 0x002DD930 | RVA: 0x002DE530 | VA: 0x006DE530 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
uint32_t *sub_2DDDD0(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  uint32_t *v3;
  uint32_t *result;

  v3 = a1;
  for ( result = a3; v3 != a2; result += 5 )
  {
    *result = *v3;
    result[1] = v3[1];
    result[2] = v3[2];
    result[3] = v3[3];
    result[4] = v3[4];
    v3 += 5;
  }
  return result;
}

//======================================================================
// titleWait
// FO: 0x002DD120 | RVA: 0x002DDD20 | VA: 0x006DDD20 | address: VERIFIED
// 1.1.0 FO: 0x002DD980 | RVA: 0x002DE580 | VA: 0x006DE580 | code: changed
// 1.0.6 code: src_106/game/title.cpp
// called by: nobody found
//======================================================================
void titleWait(TITLE_WORK *pT)
{
  uint32_t dvdReadNRet;
  int v2;
  bool flag;
  int32_t menu_no;
  int8_t Rno2_bak;
  int8_t Rno3_bak;
  int32_t counter_bak;
  int ActivePad_mb;
  int i;
  Flags_SYSTEM_0 flagsSystem;
  int32_t counter;
  int32_t counter2;
  GLOBAL_WK *game;

  switch ( pT->Rno1_1 )
  {
    case 0:
      if ( cDvd::ReadCheck(&Dvd, pT->read_id_18, 0, 0, 0) )
      {
        ++pT->Rno1_1;
        goto LABEL_4;
      }
      return;
    case 1:
LABEL_4:
      setLangExt3(aTitleDat);
      dvdReadNRet = DvdReadN("SS/___/title.dat", 0, 0, 0, 0, 4u);
      ++pT->Rno1_1;
      pT->read_id_18 = dvdReadNRet;
      hThread = CreateThread(0, 0, String_Processing_2D92F0, 0, 4u, 0);
      SetThreadPriority(hThread, 0);
      ResumeThread(hThread);
      goto LABEL_5;
    case 2:
LABEL_5:
      if ( !hThread )
      {
        OptionDataRead();
        if ( (pG->Flags_SYSTEM_0_54 & (SYS_OMAKE_ADA_GAME|SYS_OMAKE_ETC_GAME)) == 0 )
        {
          switch ( aTitleDat[1] )
          {
            case 'e':
              __GXLoadImagePack_0(0x3E000003, 0);
              ++pT->Rno1_1;
              pT->titleStart_Rno_8 = 0;
              return;
            case 'h':
              if ( aTitleDat[2] == 0x74 )
              {
                __GXLoadImagePack_0(0x3E000006, 0);
                ++pT->Rno1_1;
                pT->titleStart_Rno_8 = 0;
                return;
              }
              if ( aTitleDat[2] == 0x73 )
                __GXLoadImagePack_0(0x3E000009, 0);
              break;
            case 'n':
              __GXLoadImagePack_0(0x3E000001, 0);
              ++pT->Rno1_1;
              pT->titleStart_Rno_8 = 0;
              return;
            case 'p':
              __GXLoadImagePack_0(0x3E000000, 0);
              ++pT->Rno1_1;
              pT->titleStart_Rno_8 = 0;
              return;
            case 'r':
              __GXLoadImagePack_0(0x3E000002, 0);
              ++pT->Rno1_1;
              pT->titleStart_Rno_8 = 0;
              return;
            case 's':
              __GXLoadImagePack_0(0x3E000005, 0);
              ++pT->Rno1_1;
              pT->titleStart_Rno_8 = 0;
              return;
            case 't':
              __GXLoadImagePack_0(0x3E000004, 0);
              ++pT->Rno1_1;
              pT->titleStart_Rno_8 = 0;
              return;
            default:
              break;
          }
        }
        ++pT->Rno1_1;
        pT->titleStart_Rno_8 = 0;
      }
      return;
    case 3:
      if ( !GetTvModeStatus() )
      {
        FadeKill(FADE_NO_SYSTEM);
        systemVISetBlack(0);
        ++pT->Rno1_1;
      }
      return;
    case 4:
      v2 = 0;
      switch ( aTitleDat[1] )
      {
        case 'e':
          v2 = 0x3E000003;
          break;
        case 'h':
          if ( aTitleDat[2] == 0x74 )
          {
            v2 = 0x3E000006;
          }
          else if ( aTitleDat[2] == 0x73 )
          {
            v2 = 0x3E000009;
          }
          break;
        case 'n':
          v2 = 0x3E000001;
          break;
        case 'p':
          v2 = 0x3E000000;
          break;
        case 'r':
          v2 = 0x3E000002;
          break;
        case 's':
          v2 = 0x3E000005;
          break;
        case 't':
          v2 = 0x3E000004;
          break;
        default:
          break;
      }
      if ( !FindImageInPack(v2) )
        return;
      if ( !cDvd::ReadCheck(&Dvd, pT->read_id_18, 0, 0, (uint32_t *)&pT->pIdDat_20) )
        goto LABEL_65;
      pG->nPrim_4F1C = 0x20000;
      primInit();
      IdTexRoomInit();
      IDSystem::roomInit(&IdSys);
      if ( (pG->Flags_SYSTEM_0_54 & (SYS_OMAKE_ADA_GAME|SYS_OMAKE_ETC_GAME)) == 0 )
        IdTexDataLoad((uint32_t)pT->pIdDat_20 + pT->pIdDat_20[4], (TEX_OWNER)7);
      pT->counter_24 = 0;
      *(uint16_t *)&pT->Rno0_0 = 3;
      titleSet(pT, 0);
      pT->dbg_mode_60 = 0;
      pT->TITLE_WORK_field_11 = 1;
      if ( !pRK->field_18 )
        goto LABEL_64;
      flag = pT->Stage_78 == 0;
      menu_no = pT->menu_no_2C;
      *(uint16_t *)&pT->Rno0_0 = 5;
      pT->counter_24 = 0x267;
      if ( !flag )
      {
        Rno2_bak = pT->Rno2_bak_70;
        Rno3_bak = pT->Rno3_bak_71;
        pT->Rno1_1 = pT->Rno1_bak_6F;
        counter_bak = pT->counter_bak_74;
        pT->Rno2_2 = Rno2_bak;
        pT->Rno3_3 = Rno3_bak;
        pT->counter_24 = counter_bak;
      }
      if ( !byte_863A56 || (pT->Rno1_1 = 0x11, pT->TITLE_WORK_field_timer_mb_C = 0, !byte_863A56) )
      {
        ProfileChangeReset_maybe = 0;
        ActivePad_mb = QlocGetActivePad_mb();
        getSubChapterSection(ActivePad_mb, 1, 0xFFFFFFFF);
        for ( i = 0; i < 4; ++i )
        {
          if ( i != QlocGetActivePad_mb() )
            getSubChapterSection(i, 0xB, 0xFFFFFFFF);
        }
      }
      titleSet(pT, pT->counter_24);
      if ( pT->Stage_78 )
      {
        titleMenuInit(pT, 0);
        titleSet(pT, pT->counter_24);
        titleExtraInit_mb(pT);
        pT->menu_no_2C = menu_no;
        pT->Stage_78 = 0;
      }
      flagsSystem = pG->Flags_SYSTEM_0_54;
      if ( (flagsSystem & 0xC0000000) != 0 )
      {
        counter2 = pT->counter_24;
        *(uint16_t *)&pT->Rno1_bak_6F = 0xC;
        pT->Rno3_bak_71 = 0;
        pT->counter_bak_74 = counter2;
        if ( (pG->Flags_SYSTEM_0_54 & SYS_OMAKE_ADA_GAME) != 0 )
          pT->extra_no_38 = 1;
        if ( (pG->Flags_SYSTEM_0_54 & SYS_OMAKE_ETC_GAME) != 0 )
          pT->extra_no_38 = 2;
        *(uint16_t *)&pT->Rno0_0 = 6;
        goto LABEL_63;
      }
      if ( (flagsSystem & SYS_PS2_ADA_GAME) != 0 )
      {
        counter = pT->counter_24;
        *(uint16_t *)&pT->Rno1_bak_6F = 0xC;
        pT->Rno3_bak_71 = 0;
        pT->counter_bak_74 = counter;
        pT->extra_no_38 = 0;
        *(uint16_t *)&pT->Rno0_0 = 8;
LABEL_63:
        pT->menu_no_2C = 3;
        j_j_FadeSet(0, 0, 0);
        goto LABEL_64;
      }
      if ( (flagsSystem & SYS_INVISIBLE) != 0 || (flagsSystem & SYS_SCREEN_SHOT) != 0 )
      {
        if ( (flagsSystem & SYS_INVISIBLE) != 0 )
          pT->extra_no_38 = 3;
        if ( (pG->Flags_SYSTEM_0_54 & SYS_SCREEN_SHOT) != 0 )
          pT->extra_no_38 = 4;
        pT->menu_no_2C = 3;
        *(uint16_t *)&pT->Rno0_0 = 0xC05;
        pT->counter_24 = 0x267;
        titleExtraInit_mb(pT);
      }
      NowLoadingOff();
LABEL_64:
      SetResetCallback(1);
      SetSoftResetEnable();
      byte_863A56 = 0;
LABEL_65:
      game = pG;
      C_MTXPerspective(pG->Camera_74.ProjMat_64, pG->Camera_74.CamPoint_A4.Fovy_1C, 1.3333334, ZNEAR, ZFAR);
      game->Camera_74.cam_field_F4 = PSVECDistance(
                                      &game->Camera_74.CamPoint_A4.Campos_0,
                                      &game->Camera_74.CamPoint_A4.Target_C);
      C_MTXLookAt(
        game->Camera_74.v_mat_30,
        &game->Camera_74.CamPoint_A4.Campos_0,
        &game->Camera_74.Up_C4,
        &game->Camera_74.CamPoint_A4.Target_C);
      return;
    default:
      return;
  }
}

//======================================================================
// titleMain_languageHowToState_2DE4F0
// FO: 0x002DD740 | RVA: 0x002DE340 | VA: 0x006DE340 | address: VERIFIED
// 1.1.0 FO: 0x002DE050 | RVA: 0x002DEC50 | VA: 0x006DEC50 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: titleMain
// call: int __usercall titleMain_languageHowToState_2DE4F0@<eax>(TITLE_WORK *a1@<eax>, int a2@<ebp>)
//======================================================================
int titleMain_languageHowToState_2DE4F0(TITLE_WORK *pT, int a2)
{
  int result;
  int qlocGetActivePadRet;
  int ActivePad_mb;
  int8_t optionScreenHandlerRet;
  int qlocGetActivePadRet2;

  switch ( pT->TITLE_WORK_field_7 )
  {
    case 0:
      pT->TITLE_WORK_field_7 = 1;
      byte_86D818 = 1;
      return 0;
    case 1:
      dword_86DA10 = 0;
      dword_86D814 = 0x23;
      pT->TITLE_WORK_field_7 = 2;
      goto LABEL_4;
    case 2:
LABEL_4:
      pT->TITLE_WORK_field_7 = R100_LanguageSelect(pT);
      return 0;
    case 3:
      LoadHowToTextures();
      pT->TITLE_WORK_field_7 = 4;
      goto LABEL_6;
    case 4:
      pT->TITLE_WORK_field_7 = R100_DifficultySelect(pT, a2);
      return 0;
    case 5:
    case 8:
      D3DTextureReleaseSet(4, stru_86D820);
      pT->TITLE_WORK_field_7 = 1;
      ActivePad_mb = QlocGetActivePad_mb();
      getSubChapterSection(ActivePad_mb, 1, 0xFFFFFFFF);
      return 0;
    case 6:
      LoadHowToTextures();
      pT->TITLE_WORK_field_7 = 7;
LABEL_6:
      qlocGetActivePadRet = QlocGetActivePad_mb();
      getSubChapterSection(qlocGetActivePadRet, 3, 0xFFFFFFFF);
      return 0;
    case 7:
      pT->TITLE_WORK_field_7 = TitleInputCancelHandler(pT);
      return 0;
    case 9:
      optionScreenHandlerRet = OptionScreenHandler(pT);
      pT->TITLE_WORK_field_7 = optionScreenHandlerRet;
      if ( optionScreenHandlerRet == 9 )
        goto LABEL_14;
      qlocGetActivePadRet2 = QlocGetActivePad_mb();
      getSubChapterSection(qlocGetActivePadRet2, 1, 0xFFFFFFFF);
      result = 0;
      break;
    case 0xA:
      IdTexRelease((TEX_OWNER)4);
      IdTexRelease((TEX_OWNER)6);
      titleMenuInit(pT, 0);
      *(uint32_t *)&pT->TITLE_WORK_field_4 = 0;
      pT->Rno1_1 = 1;
      goto LABEL_14;
    default:
LABEL_14:
      result = 0;
      break;
  }
  return result;
}

//======================================================================
// copy1Fields_2DE6B0
// FO: 0x002DD900 | RVA: 0x002DE500 | VA: 0x006DE500 | address: VERIFIED
// 1.1.0 FO: 0x002DE210 | RVA: 0x002DEE10 | VA: 0x006DEE10 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *copy1Fields_2DE6B0(uint32_t *this, uint32_t *a2)
{
  *a2 = *this;
  return a2;
}

//======================================================================
// copy1Fields_2DE6D0
// FO: 0x002DD920 | RVA: 0x002DE520 | VA: 0x006DE520 | address: VERIFIED
// 1.1.0 FO: 0x002DE230 | RVA: 0x002DEE30 | VA: 0x006DEE30 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *copy1Fields_2DE6D0(uint32_t *this, uint32_t *a2)
{
  *a2 = *(this + 1);
  return a2;
}

//======================================================================
// field_get_0_2DE6F0
// FO: 0x002DD940 | RVA: 0x002DE540 | VA: 0x006DE540 | address: VERIFIED
// 1.1.0 FO: 0x002DE250 | RVA: 0x002DEE50 | VA: 0x006DEE50 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_get_0_2DE6F0(void *this)
{
  return *(uint32_t *)this;
}

//======================================================================
// sub_2DE700
// FO: 0x002DD950 | RVA: 0x002DE550 | VA: 0x006DE550 | address: VERIFIED
// 1.1.0 FO: 0x002DE260 | RVA: 0x002DEE60 | VA: 0x006DEE60 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int *sub_2DE700(int *this, int *a2, int a3)
{
  int v3;

  v3 = *this;
  *a2 = *this;
  *this = v3 + 0x14;
  return a2;
}

//======================================================================
// iterator_ne_2DE720
// FO: 0x002DD970 | RVA: 0x002DE570 | VA: 0x006DE570 | address: VERIFIED
// 1.1.0 FO: 0x002DE280 | RVA: 0x002DEE80 | VA: 0x006DEE80 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
bool iterator_ne_2DE720(uint32_t *this, uint32_t *a2)
{
  return *this != *a2;
}

//======================================================================
// sub_2DE740
// FO: 0x002DD990 | RVA: 0x002DE590 | VA: 0x006DE590 | address: VERIFIED
// 1.1.0 FO: 0x002DE2A0 | RVA: 0x002DEEA0 | VA: 0x006DEEA0 | code: same
// name: UNKNOWN
// called by: InitializeUIRenderState, call_CopyStructArray_2DE790, call_CopyStructArray_2DE7D0
//======================================================================
uint32_t *sub_2DE740(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  uint32_t *v3;
  uint32_t *result;

  v3 = a1;
  for ( result = a3; v3 != a2; result += 5 )
  {
    *result = *v3;
    result[1] = v3[1];
    result[2] = v3[2];
    result[3] = v3[3];
    result[4] = v3[4];
    v3 += 5;
  }
  return result;
}

//======================================================================
// call_CopyStructArray_2DE790
// FO: 0x002DD9E0 | RVA: 0x002DE5E0 | VA: 0x006DE5E0 | address: VERIFIED
// 1.1.0 FO: 0x002DE2F0 | RVA: 0x002DEEF0 | VA: 0x006DEEF0 | code: changed
// 1.0.6 code: src_106/game/title.cpp
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *call_CopyStructArray_2DE790(uint32_t *this, uint32_t *a2, uint32_t *a3, uint32_t *a4)
{
  *a2 = a3;
  if ( a3 != a4 )
    *(this + 1) = CopyStructArray(a4, (uint32_t *)*(this + 1), a3);
  return a2;
}

//======================================================================
// call_CopyStructArray_2DE7D0
// FO: 0x002DDA20 | RVA: 0x002DE620 | VA: 0x006DE620 | address: VERIFIED
// 1.1.0 FO: 0x002DE330 | RVA: 0x002DEF30 | VA: 0x006DEF30 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *call_CopyStructArray_2DE7D0(uint32_t *this)
{
  uint32_t *result;
  uint32_t *v3;

  result = (uint32_t *)*(this + 1);
  v3 = (uint32_t *)*this;
  if ( v3 != result )
  {
    result = CopyStructArray(result, result, v3);
    *(this + 1) = result;
  }
  return result;
}

//======================================================================
// InitializeUIRenderState
// FO: 0x002DDA50 | RVA: 0x002DE650 | VA: 0x006DE650 | address: VERIFIED
// 1.1.0 FO: 0x002DE360 | RVA: 0x002DEF60 | VA: 0x006DEF60 | code: same
// called by: MessageDisplay::move, brightness_menu, controllerMenu_createTexts_34E280, controller_menu, gamepad_menu, graphics_menu, keyboard_remap_menu, mouse_menu (+3 more)
// call: __thiscall
//======================================================================
int InitializeUIRenderState(int this, int a2, int a3, int a4, uint16_t a5, int a6, int a7)
{
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;

  v8 = *(uint32_t **)(this + 4);
  v9 = *(uint32_t **)this;
  if ( v9 != v8 )
    *(uint32_t *)(this + 4) = CopyStructArray(v8, v8, v9);
  v10 = *(uint32_t **)(this + 0x14);
  if ( *(uint32_t **)(this + 0x10) != v10 )
    *(uint32_t *)(this + 0x14) = CopyStructArray(v10, v10, *(uint32_t **)(this + 0x10));
  v11 = *(uint32_t **)(this + 0x24);
  if ( *(uint32_t **)(this + 0x20) != v11 )
    *(uint32_t *)(this + 0x24) = CopyStructArray(v11, v11, *(uint32_t **)(this + 0x20));
  v12 = *(uint32_t **)(this + 0x34);
  if ( *(uint32_t **)(this + 0x30) != v12 )
    *(uint32_t *)(this + 0x34) = CopyStructArray(v12, v12, *(uint32_t **)(this + 0x30));
  v13 = *(uint32_t **)(this + 0x44);
  if ( *(uint32_t **)(this + 0x40) != v13 )
    *(uint32_t *)(this + 0x44) = CopyStructArray(v13, v13, *(uint32_t **)(this + 0x40));
  *(uint32_t *)(this + 0x164) = a7;
  UI_initRenderParam((uint32_t *)this, a3, a4, a5);
  GX_SetOrthoMatrix();
  *(float *)(this + 0xA0) = 70.0;
  *(uint32_t *)(this + 0x80) = a2;
  *(uint32_t *)(this + 0x9C) = a6;
  *(uint8_t *)(this + 0x84) = 0;
  *(uint32_t *)(this + 0x16C) = 0;
  *(uint8_t *)(this + 0x174) = 0;
  return 0;
}

//======================================================================
// InitializeTitleMessageText_2DE910
// FO: 0x002DDB60 | RVA: 0x002DE760 | VA: 0x006DE760 | address: VERIFIED
// 1.1.0 FO: 0x002DE470 | RVA: 0x002DF070 | VA: 0x006DF070 | code: changed
// 1.0.6 code: src_106/game/title.cpp
// name: GUESS (was unnamed in the original listing)
// called by: KeyboardRemapHandler, Menu_ProcessInput, RenderCenteredMessageText, RenderCenteredText, RenderQlocText, RenderTextMessage, Render_Text_With_Position_Calc, brightness_menu (+11 more)
// call: __thiscall
//======================================================================
double InitializeTitleMessageText_2DE910(uint32_t *this, char *a2, float a3)
{
  uint8_t language;
  int16_t v5;
  int *i;
  int16_t inited;
  double v8;
  double v9;
  uint8_t language2;
  bool flag;
  uint8_t language3;
  int16_t Size;
  MessageFont *Font;
  int8_t L;
  int8_t R;

  language = pSys->language_8;
  if ( !language || language == 6 || language == 7 )
    a3 = a3 * 2.200000047683716;
  Font = (MessageFont *)MessageControl::getFont(&cMesCtrl, 0);
  v5 = 0;
  for ( i = (int *)std::string::construct(&a2); i; i = (int *)std::string::construct(&a2) )
  {
    if ( i == (int *)((char *)&loc_DFF5D + 2) )
    {
      language2 = pSys->language_8;
      flag = !language2 || language2 == 6 || language2 == 7;
      v8 = (double)(flag ? 0x1C : 0x40) * a3;
      v9 = (double)v5;
    }
    else
    {
      inited = InitMultiLanguageText(this, i, 0);
      if ( inited )
      {
        if ( (uint32_t)i >= 0xE0020 && ((language3 = pSys->language_8) == 0 || language3 == 6 || language3 == 7) )
        {
          v8 = a3 * 28.0;
          v9 = (double)v5;
        }
        else
        {
          Size = MessageFont::getSize(Font, inited, &L, &R);
          v8 = (double)Size * a3;
          v9 = (double)v5;
        }
      }
      else
      {
        v8 = (double)dword_80CDA0 * a3;
        v9 = (double)v5;
      }
    }
    v5 = (int)(v8 + v9);
  }
  return (double)v5;
}

//======================================================================
// Menu_ProcessInput
// FO: 0x002DDCD0 | RVA: 0x002DE8D0 | VA: 0x006DE8D0 | address: VERIFIED
// 1.1.0 FO: 0x002DE610 | RVA: 0x002DF210 | VA: 0x006DF210 | code: same
// called by: MessageDisplay::move, brightness_menu, controllerMenu_createTexts_34E280, controller_menu, gamepad_menu, graphics_menu, keyboard_remap_menu, mouse_menu (+3 more)
// call: uint32_t __userpurge Menu_ProcessInput@<eax>( float *pMenuData@<ecx>, float scaleFactor@<ebp>, char showExit, int menuType)
//======================================================================
uint32_t Menu_ProcessInput(
        float *pMenuData,
        float scaleFactor,
        char showExit,
        int menuType)
{
  cQlocLocalisedText *qlocLocalisedText;
  cQlocLocalisedText *qlocLocalisedText2;
  char *sub4242d0Ret;
  cQlocLocalisedText *qlocLocalisedText3;
  cQlocLocalisedText *qlocLocalisedText4;
  cQlocLocalisedText *qlocLocalisedText5;
  char *sub4242d0Ret2;
  double calculateTextWidthMultilangRet;
  uint32_t v13;
  cQlocLocalisedText *qlocLocalisedText6;
  cQloc *Qloc;
  cQlocKeyboard *keyboard;
  char v17;
  cQlocMouse *mouse;
  cQloc *qloc;
  __m128 *transformReverseRet;
  __m128 mmAddPsRet;
  char v22;
  int i;
  uint32_t v24;
  uint32_t v25;
  uint32_t v26;
  uint32_t v27;
  uint32_t v28;
  uint32_t v29;
  uint32_t v30;
  uint32_t v31;
  int16_t v32;
  uint32_t result;
  char *b;
  char *ba;
  uint32_t a7;
  uint32_t a7a;
  __m128 v38;
  __m128 v39;
  __m128 v40;
  __m128 mmUnpackloPsRet;
  __m128 v42;
  __m128 v43;
  __m128 v44;
  __m128 mmAddPsRet2;
  float v46;
  float v47;
  int v48;
  float v49;
  float v50;
  float *bounds;
  float v52;
  uint8_t v53[68];
  float v54;
  float v55;
  float v56;
  float scaleFactor2;
  void *retaddr2;
  void *retaddr;

  scaleFactor2 = scaleFactor;
  retaddr2 = retaddr;
  if ( showExit )
  {
    if ( menuType )
    {
      if ( menuType == 1 )
      {
        qlocLocalisedText5 = cQlocLocalisedText::create();
        sub4242d0Ret2 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText5, "text_brightness_exit");
        calculateTextWidthMultilangRet = Calculate_Text_Width_Multilang(pMenuData, sub4242d0Ret2, 0.22);
        v13 = *((uint32_t *)pMenuData + 0x23);
        v52 = 512.0 - calculateTextWidthMultilangRet - 10.0;
        a7a = v13;
        qlocLocalisedText6 = cQlocLocalisedText::create();
        ba = cQlocLocalisedText::sub_4242D0(qlocLocalisedText6, "text_brightness_exit");
        cQlocMessageText::renderTextWithBounds(pMenuData, &v46, ba, v52, 314.0, a7a, 0.22);
      }
    }
    else
    {
      if ( !pBlock )
      {
        qlocLocalisedText = (cQlocLocalisedText *)malloc(8u);
        if ( qlocLocalisedText )
          qlocLocalisedText2 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText);
        else
          qlocLocalisedText2 = 0;
        pBlock = qlocLocalisedText2;
        cQlocLocalisedText::sub_4251D0(qlocLocalisedText2, &NullStr);
      }
      sub4242d0Ret = cQlocLocalisedText::sub_4242D0(pBlock, "text_exit");
      v52 = 512.0 - Calculate_Text_Width_Multilang(pMenuData, sub4242d0Ret, 0.22) - 10.0;
      if ( !pBlock )
      {
        qlocLocalisedText3 = (cQlocLocalisedText *)malloc(8u);
        if ( qlocLocalisedText3 )
          qlocLocalisedText4 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText3);
        else
          qlocLocalisedText4 = 0;
        pBlock = qlocLocalisedText4;
        cQlocLocalisedText::sub_4251D0(qlocLocalisedText4, &NullStr);
      }
      a7 = *((uint32_t *)pMenuData + 0x23);
      b = cQlocLocalisedText::sub_4242D0(pBlock, "text_exit");
      cQlocMessageText::renderTextWithBounds(pMenuData, &v50, b, v52, 314.0, a7, 0.22);
    }
  }
  v48 = 0;
  Qloc = cQloc::GetQloc();
  keyboard = Qloc->keyboard_4;
  v17 = 0;
  if ( keyboard )
    v17 = keyboard->field_911;
  mouse = Qloc->mouse_0;
  if ( mouse )
    v17 |= mouse->field_7A;
  if ( v17 )
    return *((uint32_t *)pMenuData + 0x58);
  qloc = cQloc::GetQloc();
  cQloc::CopyStateMouse(qloc, (cQlocMouseState *)v53);
  if ( (int)pMenuData[0x5E] )
    return *((uint32_t *)pMenuData + 0x58);
  mmUnpackloPsRet = _mm_unpacklo_ps(
          _mm_unpacklo_ps((__m128)*(uint32_t *)&v53[0xC], (__m128)0),
          _mm_unpacklo_ps((__m128)*(uint32_t *)&v53[0x10], (__m128)0x3F800000u));
  C_MTXOrtho((float (*)[4])&v53[0x30], 0.0, 384.0, 0.0, 512.0, 0.0, -100.0);
  v39 = (__m128)xmmword_70E230;
  v39.m128_f32[0] = 1.0;
  v40 = (__m128)xmmword_70E250;
  v52 = 720.0
      / (448.0 - (g_InternalLetterboxHeight + g_InternalLetterboxHeight))
      * ((double)(uint32_t)dwBackBufferWidth
       / 1280.0);
  v52 = 448.0 * v52;
  v42 = (__m128)xmmword_70E230;
  v43 = (__m128)xmmword_70E250;
  mmAddPsRet2.m128_u64[1] = 0x3F80000000000000LL;
  v44 = (__m128)xmmword_70E270;
  v40.m128_f32[1] = v52 / (double)(uint32_t)dwBackBufferHeight;
  v42.m128_f32[0] = *(float *)&v53[0x30];
  v43.m128_f32[1] = v54;
  v44.m128_f32[2] = v56;
  mmAddPsRet2.m128_f32[0] = *(float *)&v53[0x3C];
  mmAddPsRet2.m128_f32[1] = v55;
  v42 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v42, v42, 0xFF), (__m128)xmmword_70E290),
            _mm_mul_ps(_mm_shuffle_ps(v42, v42, 0x55), v40)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v42, v42, 0xAA), (__m128)xmmword_70E270),
            _mm_mul_ps(_mm_shuffle_ps(v42, v42, 0), v39)));
  v43 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v43, v43, 0xFF), (__m128)xmmword_70E290),
            _mm_mul_ps(_mm_shuffle_ps(v43, v43, 0x55), v40)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v43, v43, 0xAA), (__m128)xmmword_70E270),
            _mm_mul_ps(_mm_shuffle_ps(v43, v43, 0), v39)));
  v44 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v44, v44, 0xFF), (__m128)xmmword_70E290),
            _mm_mul_ps(_mm_shuffle_ps(v44, v44, 0x55), v40)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v44, v44, 0xAA), (__m128)xmmword_70E270),
            _mm_mul_ps(_mm_shuffle_ps(v44, v44, 0), v39)));
  mmAddPsRet2 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(mmAddPsRet2, mmAddPsRet2, 0xFF), (__m128)xmmword_70E290),
            _mm_mul_ps(_mm_shuffle_ps(mmAddPsRet2, mmAddPsRet2, 0x55), v40)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(mmAddPsRet2, mmAddPsRet2, 0xAA), (__m128)xmmword_70E270),
            _mm_mul_ps(_mm_shuffle_ps(mmAddPsRet2, mmAddPsRet2, 0), v39)));
  transformReverseRet = transformReverse(&v39, &v38, &v42);
  mmAddPsRet = _mm_add_ps(
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(mmUnpackloPsRet, mmUnpackloPsRet, 0x55), transformReverseRet[1]), _mm_mul_ps(_mm_shuffle_ps(mmUnpackloPsRet, mmUnpackloPsRet, 0), *transformReverseRet)),
          transformReverseRet[3]);
  if ( (dword_86E0B0 & 1) == 0 )
  {
    dword_86E0B0 |= 1u;
    v52 = mmAddPsRet.m128_f32[0];
    flt_86E0AC = mmAddPsRet.m128_f32[0];
  }
  if ( (dword_86E0B0 & 2) == 0 )
  {
    dword_86E0B0 |= 2u;
    v52 = _mm_shuffle_ps(mmAddPsRet, mmAddPsRet, 0x55).m128_f32[0];
    flt_86E0A8 = v52;
  }
  v49 = mmAddPsRet.m128_f32[0];
  v52 = _mm_shuffle_ps(mmAddPsRet, mmAddPsRet, 0x55).m128_f32[0];
  v22 = 1;
  v47 = v52;
  if ( mmAddPsRet.m128_f32[0] != flt_86E0AC || v52 != flt_86E0A8 || (*(uint16_t *)&v53[0x20] & 0x200) != 0 )
  {
    byte_86E0A4 = 1;
    v22 = 0;
    dword_815740 = *((uint32_t *)pMenuData + 0x58) - *((uint32_t *)pMenuData + 0x5A);
  }
  flt_86E0AC = mmAddPsRet.m128_f32[0];
  flt_86E0A8 = v52;
  if ( !v22 )
  {
    for ( i = *(uint32_t *)pMenuData; i != *((uint32_t *)pMenuData + 1); i += 0x14 )
    {
      if ( CheckPointInBounds((float *)i, v49, v47) )
      {
        dword_815740 = v48;
        if ( (*(uint16_t *)&v53[0x20] & 0x200) != 0
          && v48 + *((uint32_t *)pMenuData + 0x5A) == *((uint32_t *)pMenuData + 0x58)
          && !*(uint8_t *)(i + 0x10) )
        {
          SetKeyButtonFlags_xref(0x80000000LL);
          SetKeyButtonFlags_xref(0x4000000000000LL);
        }
        *((uint32_t *)pMenuData + 0x58) = v48 + *((uint32_t *)pMenuData + 0x5A);
      }
      ++v48;
    }
  }
  if ( byte_86E0A4 && iLastUsedController == ControllerType_Mouse )
    cQlocMessageText::renderTextWithBounds(
      pMenuData,
      &mmUnpackloPsRet.m128_f32[2],
      *(char **)off_80CD9C,
      v49,
      v47,
      *((uint32_t *)pMenuData + 0x22),
      0.22499999);
  if ( dword_815740 + *((uint32_t *)pMenuData + 0x5A) != *((uint32_t *)pMenuData + 0x58) )
    byte_86E0A4 = 0;
  v24 = (int)((uint64_t)(0x66666667LL * (*((uint32_t *)pMenuData + 5) - *((uint32_t *)pMenuData + 4))) >> 0x20) >> 3;
  v25 = (*((uint32_t *)pMenuData + 5) - *((uint32_t *)pMenuData + 4)) / 0x14;
  v52 = 0.0;
  if ( v24 + (v24 >> 0x1F) )
  {
    bounds = (float *)*((uint32_t *)pMenuData + 4);
    while ( !CheckPointInBounds(bounds, v49, v47) || (*(uint16_t *)&v53[0x20] & 0x200) == 0 )
    {
      bounds += 5;
      if ( ++LODWORD(v52) >= v25 )
        goto LABEL_51;
    }
    Key.btn_trg_20.lo |= LO_KEY_L;
    Key.btn_rep2_38.lo |= LO_KEY_L;
    Key.btn_rep_30.lo |= LO_KEY_L;
  }
LABEL_51:
  v26 = (int)((uint64_t)(0x66666667LL * (*((uint32_t *)pMenuData + 9) - *((uint32_t *)pMenuData + 8))) >> 0x20) >> 3;
  v27 = (*((uint32_t *)pMenuData + 9) - *((uint32_t *)pMenuData + 8)) / 0x14;
  v52 = 0.0;
  if ( v26 + (v26 >> 0x1F) )
  {
    bounds = (float *)*((uint32_t *)pMenuData + 8);
    while ( !CheckPointInBounds(bounds, v49, v47) || (*(uint16_t *)&v53[0x20] & 0x200) == 0 )
    {
      bounds += 5;
      if ( ++LODWORD(v52) >= v27 )
        goto LABEL_58;
    }
    Key.btn_trg_20.lo |= LO_KEY_R;
    Key.btn_rep2_38.lo |= LO_KEY_R;
    Key.btn_rep_30.lo |= LO_KEY_R;
  }
LABEL_58:
  v28 = (int)((uint64_t)(0x66666667LL * (*((uint32_t *)pMenuData + 0xD) - *((uint32_t *)pMenuData + 0xC))) >> 0x20) >> 3;
  v29 = (*((uint32_t *)pMenuData + 0xD) - *((uint32_t *)pMenuData + 0xC)) / 0x14;
  v52 = 0.0;
  if ( v28 + (v28 >> 0x1F) )
  {
    bounds = (float *)*((uint32_t *)pMenuData + 0xC);
    while ( !CheckPointInBounds(bounds, v49, v47) || (*(uint16_t *)&v53[0x20] & 0x200) == 0 )
    {
      bounds += 5;
      if ( ++LODWORD(v52) >= v29 )
        goto LABEL_65;
    }
    Key.btn_trg_20.lo |= LO_KEY_U;
    Key.btn_rep2_38.lo |= LO_KEY_U;
    Key.btn_rep_30.lo |= LO_KEY_U;
  }
LABEL_65:
  v30 = (int)((uint64_t)(0x66666667LL * (*((uint32_t *)pMenuData + 0x11) - *((uint32_t *)pMenuData + 0x10))) >> 0x20) >> 3;
  v31 = (*((uint32_t *)pMenuData + 0x11) - *((uint32_t *)pMenuData + 0x10)) / 0x14;
  v52 = 0.0;
  if ( v30 + (v30 >> 0x1F) )
  {
    bounds = (float *)*((uint32_t *)pMenuData + 0x10);
    while ( 1 )
    {
      if ( CheckPointInBounds(bounds, v49, v47) )
      {
        v32 = *(uint16_t *)&v53[0x20];
        if ( (*(uint16_t *)&v53[0x20] & 0x200) != 0 )
          break;
      }
      bounds += 5;
      if ( ++LODWORD(v52) >= v31 )
        goto LABEL_70;
    }
    Key.btn_trg_20.lo |= LO_KEY_D;
    Key.btn_rep2_38.lo |= LO_KEY_D;
    Key.btn_rep_30.lo |= LO_KEY_D;
  }
  else
  {
LABEL_70:
    v32 = *(uint16_t *)&v53[0x20];
  }
  if ( (v32 & 0x400) != 0 )
  {
    Key.btn_rep2_38.lo |= LO_KEY_CANCEL;
    Key.btn_rep_30.lo |= LO_KEY_CANCEL;
    Key.btn_trg_20.hi |= HI_KEY_KNIFE2;
    Key.btn_rep2_38.hi |= HI_KEY_KNIFE2;
    Key.btn_trg_20.lo |= LO_KEY_CANCEL;
    Key.btn_rep_30.hi |= HI_KEY_KNIFE2;
  }
  result = 0xFFFFFFFF;
  if ( v48 != 0xFFFFFFFF )
    return *((uint32_t *)pMenuData + 0x58);
  return result;
}
// 2DF210: could not find valid save-restore pair for ebp

//======================================================================
// titleStart
// FO: 0x002DE8B0 | RVA: 0x002DF4B0 | VA: 0x006DF4B0 | address: VERIFIED
// 1.1.0 FO: 0x002DF1F0 | RVA: 0x002DFDF0 | VA: 0x006DFDF0 | code: changed
// 1.0.6 code: src_106/game/title.cpp
// called by: titleMain
//======================================================================
void titleStart(TITLE_WORK *title)
{
  cQlocMessageText *qlocMessageText;
  cQlocMessageText *qlocMessageText2;
  cQlocMessageText *qlocMessageText3;
  cQlocMessageText *qlocMessageText4;
  double calculateTextWidthMultilangRet;
  cQlocMessageText *qlocMessageText5;
  cQlocMessageText *qlocMessageText6;
  cQlocMessageText *qlocMessageText7;
  cQlocMessageText *qlocMessageText8;
  char gameLangIdRet;
  int v12;
  uint8_t language;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  ID_UNIT *unit5;
  ID_UNIT *unit6;
  ID_UNIT *unit7;
  ID_UNIT *unit8;
  ID_UNIT *unit9;
  ID_UNIT *unit10;
  ID_UNIT *unit11;
  ID_UNIT *unit12;
  ID_UNIT *unit13;
  ID_UNIT *unit14;
  ID_UNIT *unit15;
  cQloc *Qloc;
  int padNo;
  int v31;
  JOY_BTN *p_trg;
  int ActivePad_mb;
  int i;
  int v35;
  uint32_t *maybe;
  int k;
  int m;
  int n;
  int qlocGetActivePadRet;
  int j;
  int32_t counter;
  uint32_t s_col2;
  uint32_t s_col3;
  uint32_t s_col4;
  GXColor e_col2;
  uint32_t s_col5;
  GXColor e_col3;
  GXColor e_col4;
  GXColor e_col5;
  GXColor e_col6;
  int qlocGetActivePadRet2;
  char outputResult[4];
  int v54;
  float v55;
  float a2;
  uint32_t s_col;
  GXColor e_col;
  int savedregs;
  uint8_t a1a;

  qlocMessageText = gQlocText;
  v55 = 560.0;
  if ( !gQlocText )
  {
    qlocMessageText2 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText2 )
      qlocMessageText = cQlocMessageText::cQlocMessageText(qlocMessageText2);
    else
      qlocMessageText = 0;
    gQlocText = qlocMessageText;
  }
  InitializeUIRenderState((int)qlocMessageText, 0x89, 1, 0x280, 5, 0x17, 5);
  qlocMessageText3 = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText4 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText4 )
      qlocMessageText3 = cQlocMessageText::cQlocMessageText(qlocMessageText4);
    else
      qlocMessageText3 = 0;
    gQlocText = qlocMessageText3;
  }
  calculateTextWidthMultilangRet = Calculate_Text_Width_Multilang(qlocMessageText3, (int)"1.1.0", 0.2);
  qlocMessageText5 = gQlocText;
  *(float *)&s_col = 512.0 - calculateTextWidthMultilangRet - 10.0;
  if ( !gQlocText )
  {
    qlocMessageText6 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText6 )
      qlocMessageText5 = cQlocMessageText::cQlocMessageText(qlocMessageText6);
    else
      qlocMessageText5 = 0;
    gQlocText = qlocMessageText5;
  }
  cQlocMessageText::renderTextWithBounds(qlocMessageText5, &a2, "1.1.0", *(float *)&s_col, 314.0, 0xFEFEFE80, 0.2);
  qlocMessageText7 = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText8 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText8 )
      qlocMessageText7 = cQlocMessageText::cQlocMessageText(qlocMessageText8);
    else
      qlocMessageText7 = 0;
    gQlocText = qlocMessageText7;
  }
  Menu_ProcessInput(&qlocMessageText7->field_0, COERCE_FLOAT(&savedregs), 0, 0);
  e_col = 0;
  s_col = 0xD0000000;
  gameLangIdRet = GameLangId();
  if ( gameLangIdRet == 2 || gameLangIdRet == 3 )
    v55 = 350.0;
  switch ( title->titleStart_Rno_8 )
  {
    case 0:
      v12 = 0;
      flt_86D7C0 = 576.0 - (v55 - 280.0) * 0.5;
      flt_86D7C4 = 498.0;
      do
        getSubChapterSection(v12++, 0, 0xFFFFFFFF);
      while ( v12 < 4 );
      OSReport("----------- titleStart() Rich presence setting of play in preparation ...");
      ProfileChangeReset_maybe = 1;
      *((uint8_t *)memoryCard_DataAddrGet_maybe() + 0x44) = 0;
      language = pSys->language_8;
      if ( language )
      {
        if ( language == 1 || language == 2 || language == 6 || (a1a = 0xE, language == 7) )
          a1a = 2;
      }
      else
      {
        a1a = 0x25;
      }
      IDSystem::unitPtr2(&IdSys, a1a, IDC_PRICE_00|IDC_ACT_BUTTON)->pos0_94.y = -172.0;
      unit = IDSystem::unitPtr(&IdSys, 1u, IDC_TITLE_MENU);
      unit->be_flag_0 &= ~8u;
      unit2 = IDSystem::unitPtr(&IdSys, 2u, IDC_TITLE_MENU);
      unit2->be_flag_0 &= ~8u;
      unit3 = IDSystem::unitPtr(&IdSys, 3u, IDC_TITLE_MENU);
      unit3->be_flag_0 &= ~8u;
      unit4 = IDSystem::unitPtr(&IdSys, 4u, IDC_TITLE_MENU);
      unit4->be_flag_0 &= ~8u;
      unit5 = IDSystem::unitPtr(&IdSys, 0xBu, IDC_TITLE_MENU);
      unit5->be_flag_0 &= ~8u;
      unit6 = IDSystem::unitPtr(&IdSys, 0xCu, IDC_TITLE_MENU);
      unit6->be_flag_0 &= ~8u;
      unit7 = IDSystem::unitPtr(&IdSys, 5u, IDC_TITLE_MENU);
      unit7->be_flag_0 &= ~8u;
      unit8 = IDSystem::unitPtr(&IdSys, 6u, IDC_TITLE_MENU);
      unit8->be_flag_0 &= ~8u;
      unit9 = IDSystem::unitPtr(&IdSys, 7u, IDC_TITLE_MENU);
      unit9->be_flag_0 &= ~8u;
      unit10 = IDSystem::unitPtr(&IdSys, 8u, IDC_TITLE_MENU);
      unit10->be_flag_0 &= ~8u;
      unit11 = IDSystem::unitPtr(&IdSys, 0xBu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
      unit11->be_flag_0 &= ~8u;
      unit12 = IDSystem::unitPtr(&IdSys, 0xCu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
      unit12->be_flag_0 &= ~8u;
      unit13 = IDSystem::unitPtr(&IdSys, 0xFEu, IDC_TITLE_MENU);
      unit13->be_flag_0 &= ~8u;
      unit14 = IDSystem::unitPtr(&IdSys, 0xFDu, IDC_TITLE_MENU);
      unit14->be_flag_0 &= ~8u;
      unit15 = IDSystem::unitPtr(&IdSys, 0xFEu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
      unit15->be_flag_0 &= ~8u;
      if ( dword_86DA14 )
        *(uint8_t *)dword_86DA14 &= ~8u;
      if ( dword_86DA18 )
        *(uint8_t *)dword_86DA18 &= ~8u;
      UpdateMenuNewIcons();
      title->titleStart_Rno_8 = 1;
      return;
    case 1:
      if ( iLastUsedController == ControllerType_Mouse )
      {
        Qloc = cQloc::GetQloc();
        cQloc::renderMouse(Qloc);
      }
      if ( !byte_863A59 || KeyOnCheck_0(KEY_CANCEL) && !KeyTrgCheck_0(KEY_CANCEL) )
        goto LABEL_54;
      padNo = 0;
      title->titleStart_Rno_8 = 2;
      v31 = 0;
      p_trg = &Joy_Prev[0].trg_18;
      while ( (*p_trg & 0x1000) == 0 )
      {
        p_trg += 156;
        ++v31;
        if ( (int)p_trg >= (int)&dbl_85A5C8 )
          goto LABEL_49;
      }
      padNo = v31;
LABEL_49:
      QlocSetActivePad_mb(padNo);
      ActivePad_mb = QlocGetActivePad_mb();
      getSubChapterSection(ActivePad_mb, 1, 0xFFFFFFFF);
      for ( i = 0; i < 4; ++i )
      {
        if ( i != QlocGetActivePad_mb() )
          getSubChapterSection(i, 0xB, 0xFFFFFFFF);
      }
      ProfileChangeReset_maybe = 0;
      SndCall(0, 4u, 0, 0, 0, 0);
LABEL_54:
      byte_86D7E7 = 0xFF;
      flt_86D7C0 = 576.0 - (v55 - 280.0) * 0.5;
      flt_86D7C4 = 548.0;
      flt_86D7E8 = 0.72000003;
      flt_86D7EC = 0.72000003;
      AddOtDirectWrapper(0, 4u, (char *)&flt_86D7C0, outputResult);
      return;
    case 2:
      flt_86D7C0 = 576.0 - (v55 - 280.0) * 0.5;
      flt_86D7C4 = 548.0;
      flt_86D7E8 = 0.72000003;
      flt_86D7EC = 0.72000003;
      if ( (uint8_t)byte_86D7E7 > 0x14u )
        byte_86D7E7 -= 0x14;
      else
        byte_86D7E7 = 0;
      AddOtDirectWrapper(0, 4u, (char *)&flt_86D7C0, outputResult);
      if ( !byte_86D7E7 )
        title->titleStart_Rno_8 = 3;
      return;
    case 3:
      goto LABEL_62;
    case 13:
      SetMemoryCardFlag(1, 0);
      ++title->titleStart_Rno_8;
      return;
    case 14:
      if ( !CheckMemoryCardStatus() )
      {
LABEL_62:
        QlocGetActivePad_mb();
        memoryCard_DataAddrGet_maybe();
        title->titleStart_Rno_8 = 0x17;
      }
      return;
    case 23:
      if ( (Fade[0].be_flg_18 & 1) == 0 )
      {
        QlocGetActivePad_mb();
        memoryCard_DataAddrGet_maybe();
        *((uint8_t *)memoryCard_DataAddrGet_maybe() + 0x44) = 1;
        NoSaveFlg = 0;
        qlocGetActivePadRet = QlocGetActivePad_mb();
        getSubChapterSection(qlocGetActivePadRet, 1, 0xFFFFFFFF);
        for ( j = 0; j < 4; ++j )
        {
          if ( j != QlocGetActivePad_mb() )
            getSubChapterSection(j, 0xB, 0xFFFFFFFF);
        }
        QlocGetActivePad_mb();
        memoryCard_DataAddrGet_maybe();
        qlocGetActivePadRet2 = QlocGetActivePad_mb();
        memoryCard_DataAddrGet_maybe();
        if ( ReturnZero(qlocGetActivePadRet2) )
          pSys->flags_CONFIG_0[0] |= CFG_AIM_REVERSE;
        NoSaveFlg = 0;
        title->titleStart_Rno_8 = 0x1D;
      }
      return;
    case 24:
      if ( (Fade[0].be_flg_18 & 1) == 0 )
      {
        MesData.m_Data_4[0] = (MdtHeader_mb *)((char *)pG->pCore_48 + pG->pCore_48[0xA]);
        MesData.m_flag_18[0] = 0;
        MessageControl::setLayout(&cMesCtrl, 0, LAYOUT_SYSTEM);
        MessageControl::MesSet(
          &cMesCtrl,
          0xBBu,
          0x64,
          0x87 - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
          0x1800051u,
          0,
          0,
          5);
        ++title->titleStart_Rno_8;
      }
      return;
    case 25:
      if ( (Initialize_Qloc_Active_Pad() & 1) != 0 )
      {
        v35 = 1 << QlocGetActivePad_mb();
        maybe = memoryCard_DataAddrGet_maybe();
        v54 = maybe[0x12];
        if ( (v35 & maybe[0x13]) != 0 )
        {
          e_col3 = e_col;
          s_col2 = s_col;
          title->titleStart_Rno_8 = 0x17;
          FadeSet(FADE_NO_SYSTEM, s_col2, *(uint32_t *)&e_col3, 30u, 0, 0);
          for ( k = 0; k < 0x10; ++k )
            MessageControl::Delete(&cMesCtrl, k);
LABEL_73:
          CoreSeCall(4u, 0, 0, 0, 0);
          return;
        }
      }
      if ( cMesCtrl.m_Msg_8[0].m_sel_F9 == 1 )
      {
        e_col4 = e_col;
        s_col3 = s_col;
        title->titleStart_Rno_8 = 0xD;
        FadeSet(FADE_NO_SYSTEM, s_col3, *(uint32_t *)&e_col4, 0x1Eu, 0, 0);
        for ( m = 0; m < 0x10; ++m )
          MessageControl::Delete(&cMesCtrl, m);
        goto LABEL_73;
      }
      if ( cMesCtrl.m_Msg_8[0].m_sel_F9 == 2 )
      {
        e_col5 = e_col;
        s_col4 = s_col;
        title->titleStart_Rno_8 = 0x17;
        FadeSet(FADE_NO_SYSTEM, s_col4, *(uint32_t *)&e_col5, 0x1Eu, 0, 0);
        for ( n = 0; n < 0x10; ++n )
          MessageControl::Delete(&cMesCtrl, n);
        CoreSeCall(5u, 0, 0, 0, 0);
      }
      return;
    case 29:
      if ( (Fade[0].be_flg_18 & 1) == 0 )
      {
        CardFirstCheck();
        e_col2 = e_col;
        title->titleStart_Rno_8 = 0x1E;
        FadeSet(FADE_NO_SYSTEM, *(uint32_t *)&e_col2, 0xF0000000, 0x3Cu, 0, 0);
      }
      return;
    case 30:
      if ( CardCheckDone() )
      {
        e_col6 = e_col;
        s_col5 = s_col;
        title->titleStart_Rno_8 = 0x1F;
        FadeSet(FADE_NO_SYSTEM, s_col5, *(uint32_t *)&e_col6, 0x1Eu, 0, 0);
      }
      return;
    case 31:
      counter = title->counter_24;
      title->Rno1_1 = 0;
      title->titleStart_Rno_8 = 0;
      titleSet(title, counter);
      return;
    default:
      return;
  }
}

//======================================================================
// titleMain
// FO: 0x002DF2B0 | RVA: 0x002DFEB0 | VA: 0x006DFEB0 | address: VERIFIED
// 1.1.0 FO: 0x002DFC10 | RVA: 0x002E0810 | VA: 0x006E0810 | code: same
// called by: nobody found
//======================================================================
void titleMain(TITLE_WORK *pT)
{
  TITLE_COMMAND titleMenuSelectRet;
  int32_t counter;
  int ActivePad_mb;
  int8_t Rno22;
  int8_t v6;
  uint32_t sndCallRet;
  int8_t Rno3;
  uint32_t returnInvalidValueRet;
  int i;
  int j;
  int qlocGetActivePadRet;
  int8_t Rno23;
  int8_t Rno2;
  int TITLE_WORK_field;
  EXTRA_COMMAND ititle;
  int32_t v17;
  int8_t Rno24;
  int8_t Rno32;
  int32_t counter2;
  int8_t Rno25;
  int8_t Rno33;
  int8_t Rno26;
  int8_t Rno34;
  int32_t counter3;
  ID_UNIT *unit;
  uint32_t sndCallRet2;
  int8_t Rno27;
  int8_t Rno35;
  int32_t counter4;
  int savedregs;
  ID_UNIT *unit2;

  pRK->field_18 = 1;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_LOAD_GAME) == 0 && pT->Rno1_1 != 5 && (pSys->flags_EXTRA_4[0] & 0x80000000) != 0 )
    titleLoop(pT);
  TitleScreen_HandleMouseInput((int)&savedregs, pT);
  SetSubMenuActive(0);
  switch ( pT->Rno1_1 )
  {
    case 0:
      titleMenuInit(pT, 1u);
      pT->Rno1_1 = 1;
      PadDPDPowerOff();
      goto LABEL_130;
    case 1:
      titleMenuSelectRet = titleMenuSelect(pT);
      Flags_SYSTEM_UnsetBit(SYS_OMAKE_ADA_GAME_IDX);
      Flags_SYSTEM_UnsetBit(SYS_OMAKE_ETC_GAME_IDX);
      pG->field_joyLKamaeRelated_847D = 0;
      switch ( titleMenuSelectRet )
      {
        case TTL_CMD_START:
          if ( pSys->language_8 )
          {
            pT->Rno1_1 = 0x12;
            pT->TITLE_WORK_field_r_no_1_bk_mb_80 = 4;
            pT->Rno3_3 = 0;
            pT->TITLE_WORK_field_7C = 0;
            pG->gameDifficulty_847C = DIFFICULTY_MEDIUM;
          }
          break;
        case TTL_CMD_LOAD:
          pT->Rno1_1 = 0x12;
          pT->TITLE_WORK_field_r_no_1_bk_mb_80 = 8;
          pT->Rno3_3 = 0;
          pT->TITLE_WORK_field_7C = 1;
          SndCall(0, 4u, 0, 0, 0, 0);
          break;
        case TTL_CMD_OPTION:
          IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE_MENU);
          IDSystem::kill(&IdSys, 0xFFu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
          pT->Rno1_1 = 0xF;
          *(uint32_t *)&pT->TITLE_WORK_field_4 = 0;
          dword_86DC44 = 0;
          dword_86DE54 = (int)&stru_86DA38;
          SndCall(0, 4u, 0, 0, 0, 0);
          break;
        case TTL_CMD_LEVEL:
          titleLevelInit(pT, 1u);
          pT->Rno1_1 = 2;
          SndCall(0, 4u, 0, 0, 0, 0);
          break;
        case TTL_CMD_LANGUAGE:
          titleLanguageInit(pT);
          pT->Rno1_1 = 0xA;
          SndCall(0, 4u, 0, 0, 0, 0);
          break;
        case TTL_CMD_EXTRA:
          titleExtraInit_mb(pT);
          pT->Rno1_1 = 0xC;
          pT->extra_no_38 = 0;
          pG->gameDifficulty_847C = DIFFICULTY_MEDIUM;
          pG->save_dummy8_847E[0] = 0;
          SndCall(0, 4u, 0, 0, 0, 0);
          pG->glunk_flags_18 |= 0x10000000u;
          break;
        case TTL_CMD_LEADERBOARDS_mb:
          cQlocLeaderboards::Init_mb(&g_QlocLeaderboardData);
          IdTexRelease((TEX_OWNER)7);
          IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE);
          IDSystem::kill(&IdSys, 0xFFu, IDC_PRICE_00|IDC_ACT_BUTTON);
          IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE_MENU);
          IDSystem::kill(&IdSys, 0xFFu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
          MesData.m_Data_4[2] = (MdtHeader_mb *)((char *)pG->pCore_48 + pG->pCore_48[0xA]);
          MesData.m_flag_18[2] = 0;
          cQlocLeaderboards::Show_mb(&g_QlocLeaderboardData);
          counter = pT->counter_24;
          pT->Rno1_1 = 0x10;
          pT->counter_bak_74 = counter;
          ActivePad_mb = QlocGetActivePad_mb();
          getSubChapterSection(ActivePad_mb, 4, 0xFFFFFFFF);
          SndCall(0, 0x33u, 0, 0, 0, 0);
          break;
        case TTL_CMD_CREDITS_mb:
          *(uint16_t *)&pT->Rno1_1 = 0xE;
          pT->lang_no_34 = 1;
          pG->glunk_flags_18 |= 0x100000u;
          j_j_FadeSet(0, 0xFu, 0);
          goto LABEL_19;
        case TTL_CMD_QUITGAME_mb:
          *(uint16_t *)&pT->Rno1_1 = 0x13;
          j_j_FadeSet(0, 0x5Au, 0);
LABEL_19:
          SndCall(0, 4u, 0, 0, 0, 0);
          break;
        default:
          goto LABEL_130;
      }
      goto LABEL_130;
    case 2:
      if ( KeyTrgCheck_0((KEY_BTNS)0x200040000000uLL) )
        goto LABEL_21;
      if ( !titleLevelSelect(pT) )
        goto LABEL_130;
      if ( pSys->language_8 )
        goto LABEL_32;
      titleMessageInit(pT);
      *(uint16_t *)&pT->Rno1_1 = 0x303;
      SndCall(0, 4u, 0, 0, 0, 0);
      goto LABEL_130;
    case 3:
      Rno22 = pT->Rno2_2;
      if ( Rno22 <= 0 )
      {
        if ( KeyTrgCheck_0((KEY_BTNS)0x200040000000uLL) )
          goto LABEL_33;
        if ( !cMesCtrl.m_Msg_8[0].m_sel_F9 )
          goto LABEL_130;
        if ( cMesCtrl.m_Msg_8[0].m_sel_F9 != 1 )
        {
LABEL_33:
          titleMessageClear();
          titleLevelInit(pT, 0);
          pT->Rno1_1 = 2;
          SndCall(0, 5u, 0, 0, 0, 0);
        }
        else
        {
          titleMessageClear();
LABEL_32:
          pT->Rno1_1 = 0x12;
          pT->TITLE_WORK_field_r_no_1_bk_mb_80 = 4;
          pT->Rno3_3 = 0;
          pT->TITLE_WORK_field_7C = 0;
        }
      }
      else
      {
        v6 = Rno22 - 1;
        pT->Rno2_2 = v6;
        if ( !v6 )
          titleMessageInit_0(pT);
      }
      goto LABEL_130;
    case 4:
      if ( ((uint32_t)&exam_info[0x18].scale_10 & pG->Flags_SYSTEM_0_54) == 0 )
      {
        Snd.isInitialize_80 = 1;
        if ( pSys->language_8 )
          sndCallRet = SndCall(6u, 2u, 0, 0, 0, 0);
        else
          sndCallRet = SndCall(6u, 0, 0, 0, 0, 0);
        pT->se_id_1C = sndCallRet;
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0x10u, 1u);
        j_j_FadeSet(0, 0x5Au, 0);
      }
      if ( (pG->Flags_SYSTEM_0_54 & (SYS_INVISIBLE|SYS_SCREEN_SHOT)) != 0 )
        j_j_FadeSet(0, 0xFu, 0);
      pT->Rno0_0 = 7;
      goto LABEL_130;
    case 5:
      if ( OptionScreen::move(&OptScrn) != 1 )
        goto LABEL_130;
      IdTexRelease((TEX_OWNER)4);
      IdTexRelease((TEX_OWNER)6);
      IDSystem::kill(&IdSys, 0xFFu, IDC_EVENT);
      OptionScreen::quit(&OptScrn);
      IdTexDataLoad((uint32_t)pT->pIdDat_20 + pT->pIdDat_20[4], (TEX_OWNER)7);
      titleSet(pT, pT->counter_24);
      titleMenuInit(pT, 1u);
      pT->counter_24 = pT->counter_bak_74;
      goto LABEL_59;
    case 6:
      Rno23 = pT->Rno2_2;
      switch ( Rno23 )
      {
        case 0:
          if ( (Fade[0].be_flg_18 & 1) == 0 )
          {
            pT->Rno2_2 = Rno23 + 1;
            IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE_MENU);
          }
          break;
        case 1:
          systemVISetBlack(1);
          FadeKill(FADE_NO_SYSTEM);
          ScreenReSize(0x200, 0x1C0);
          cSofdec::Initialize(&Sofdec, "movie/bio_uc.sfd", 0);
          ++pT->Rno2_2;
          break;
        case 2:
          if ( (Sofdec.flags_0 & 1) == 0 )
          {
            systemVISetBlack(1);
            ScreenReSize(0x280, 0x1C0);
            systemVISetBlack(0);
            FadeSet_0(0, 0xFu, 0);
            if ( IsAsianLanguage() )
              titleExtraInit_mb(pT);
            else
              R100_InitTitleMenu(pT);
            ++pT->Rno2_2;
          }
          break;
        case 3:
          if ( (Fade[0].be_flg_18 & 1) == 0 )
            pT->Rno1_1 = 0xD - IsAsianLanguage();
          break;
        default:
          goto LABEL_130;
      }
      goto LABEL_130;
    case 7:
      Rno2 = pT->Rno2_2;
      switch ( Rno2 )
      {
        case 0:
          if ( (Fade[0].be_flg_18 & 1) == 0 )
            pT->Rno2_2 = Rno2 + 1;
          break;
        case 1:
          systemVISetBlack(1);
          FadeKill(FADE_NO_SYSTEM);
          ScreenReSize(0x200, 0x1C0);
          if ( pSys->language_8 )
            cSofdec::Initialize(&Sofdec, "movie/demo0eng.sfd", 0);
          else
            cSofdec::Initialize(&Sofdec, "movie/demo0.sfd", 0);
          ++pT->Rno2_2;
          break;
        case 2:
          if ( (Sofdec.flags_0 & 1) == 0 )
          {
            systemVISetBlack(1);
            ScreenReSize(0x280, 0x1C0);
            systemVISetBlack(0);
            FadeSet_0(0, 0xFu, 0);
            TITLE_WORK_field = pT->TITLE_WORK_field_10;
            ++pT->Rno2_2;
            pT->TITLE_WORK_field_10 = (TITLE_WORK_field + 1) % 3;
          }
          break;
        case 3:
          if ( (Fade[0].be_flg_18 & 1) == 0 )
            pT->Rno1_1 = 1;
          break;
        default:
          goto LABEL_130;
      }
      goto LABEL_130;
    case 8:
      if ( !CardLoad(0) )
        goto LABEL_67;
      pT->Rno1_1 = 4;
      Flags_SYSTEM_SetBit(SYS_LOAD_GAME_IDX);
      goto LABEL_130;
    case 9:
      if ( pT->Rno2_2 )
      {
        if ( pT->Rno2_2 != 1 )
          goto LABEL_130;
      }
      else
      {
        unit = IDSystem::unitPtr(&IdSys, 0, IDC_TITLE);
        unit2 = IDSystem::unitPtr(&IdSys, 0, IDC_PRICE_00|IDC_ACT_BUTTON);
        if ( pT->counter_24 < 0x267 )
          pT->counter_24 = 0x2A3;
        IDSystem::setTime(&IdSys, unit, pT->counter_24);
        IDSystem::setTime(&IdSys, unit2, pT->counter_24);
        ++pT->Rno2_2;
        pT->dbg_mode_60 = 1;
      }
      if ( JoyButtonOnCheck_mb(1, JOY_A|JOY_START) )
      {
        pT->Rno0_0 = 7;
        if ( (pG->Flags_SYSTEM_0_54 & (SYS_OMAKE_ADA_GAME|SYS_OMAKE_ETC_GAME)) != 0 )
        {
          Rno27 = pT->Rno2_2;
          Rno35 = pT->Rno3_3;
          pT->Rno1_bak_6F = pT->Rno1_1;
          counter4 = pT->counter_24;
          pT->Rno2_bak_70 = Rno27;
          pT->Rno3_bak_71 = Rno35;
          pT->counter_bak_74 = counter4;
          *(uint16_t *)&pT->Rno0_0 = 6;
        }
        else
        {
          Snd.isInitialize_80 = 1;
          if ( pSys->language_8 )
            sndCallRet2 = SndCall(6u, 2u, 0, 0, 0, 0);
          else
            sndCallRet2 = SndCall(6u, 0, 0, 0, 0, 0);
          pT->se_id_1C = sndCallRet2;
          j_j_FadeSet(0, 0x5Au, 0);
        }
      }
      goto LABEL_130;
    case 0xA:
      if ( KeyTrgCheck_0((KEY_BTNS)0x200040000000uLL) )
        goto LABEL_21;
      if ( !titleLanguageSelect(pT) )
        goto LABEL_130;
      pT->Rno1_1 = 0xB;
      goto LABEL_65;
    case 0xB:
      if ( (Fade[0].be_flg_18 & 1) != 0 )
        goto LABEL_130;
LABEL_67:
      Flags_SYSTEM_SetBit(SYS_SOFT_RESET_IDX);
      return;
    case 0xC:
      Flags_SYSTEM_UnsetBit(SYS_OMAKE_ADA_GAME_IDX);
      Flags_SYSTEM_UnsetBit(SYS_OMAKE_ETC_GAME_IDX);
      Flags_SYSTEM_UnsetBit(SYS_PS2_ADA_GAME_IDX);
      Flags_SYSTEM_UnsetBit(SYS_INVISIBLE_IDX);
      Flags_SYSTEM_UnsetBit(SYS_SCREEN_SHOT_IDX);
      if ( KeyTrgCheck_0((KEY_BTNS)0x200040000000uLL) )
      {
        pT->menu_no_2C = 4;
LABEL_21:
        titleMenuInit(pT, 0);
        pT->Rno1_1 = 1;
        SndCall(0, 5u, 0, 0, 0, 0);
      }
      else
      {
        ititle = titleExtraSelect(pT);
        switch ( ititle )
        {
          case EXT_CMD_PS2_ADA:
            Flags_SYSTEM_SetBit(SYS_PS2_ADA_GAME_IDX);
            pG->glunk_flags_18 |= 0x8000000u;
            Rno24 = pT->Rno2_2;
            Rno32 = pT->Rno3_3;
            pT->Rno1_bak_6F = pT->Rno1_1;
            counter2 = pT->counter_24;
            pT->Rno2_bak_70 = Rno24;
            pT->Rno3_bak_71 = Rno32;
            pT->counter_bak_74 = counter2;
            *(uint16_t *)&pT->Rno0_0 = 8;
            SndCall(0, 4u, 0, 0, 0, 0);
            NowLoadingOn(0, 0);
            break;
          case EXT_CMD_REPORT:
            Flags_SYSTEM_SetBit(SYS_SCREEN_SHOT_IDX);
            pG->glunk_flags_18 |= 0x400000u;
            Rno26 = pT->Rno2_2;
            Rno34 = pT->Rno3_3;
            pT->Rno1_bak_6F = pT->Rno1_1;
            counter3 = pT->counter_24;
            pT->Rno2_bak_70 = Rno26;
            pT->Rno3_bak_71 = Rno34;
            pT->counter_bak_74 = counter3;
            pT->Rno1_1 = 4;
            SndCall(0, 4u, 0, 0, 0, 0);
            NowLoadingOn(0, 0);
            break;
          case EXT_CMD_MOVIE:
            Flags_SYSTEM_SetBit(SYS_INVISIBLE_IDX);
            pG->glunk_flags_18 |= 0x1000000u;
            if ( (pSys->SystemSave_flags_28 & 0x800000) != 0 )
              pG->glunk_flags_18 |= 0x800000u;
            Rno25 = pT->Rno2_2;
            Rno33 = pT->Rno3_3;
            pT->Rno1_bak_6F = pT->Rno1_1;
            pT->Rno2_bak_70 = Rno25;
            pT->Rno3_bak_71 = Rno33;
            pT->Rno1_1 = 4;
            goto LABEL_108;
          case EXT_CMD_ADA:
          case EXT_CMD_MERCENARIES:
            v17 = ititle - 4;
            if ( v17 )
            {
              if ( v17 == 1 )
              {
                Flags_SYSTEM_SetBit(SYS_OMAKE_ETC_GAME_IDX);
                pG->glunk_flags_18 |= 0x2000000u;
              }
            }
            else
            {
              Flags_SYSTEM_SetBit(SYS_OMAKE_ADA_GAME_IDX);
              pG->glunk_flags_18 |= 0x4000000u;
            }
            pT->Rno1_bak_6F = pT->Rno1_1;
            *(uint16_t *)&pT->Rno2_bak_70 = 0;
            *(uint32_t *)&pT->Rno0_0 = 6;
            pT->omk_char_no_6D = 0;
LABEL_108:
            pT->counter_bak_74 = pT->counter_24;
            SndCall(0, 4u, 0, 0, 0, 0);
            NowLoadingOn(0, 0);
            break;
          default:
            goto LABEL_130;
        }
      }
      goto LABEL_130;
    case 0xD:
      if ( KeyTrgCheck_0((KEY_BTNS)0x200040000000uLL) )
      {
        titleExtraInit_mb(pT);
        pT->Rno1_1 = 0xC;
        SndCall(0, 5u, 0, 0, 0, 0);
        goto LABEL_130;
      }
      if ( !TitleScreen_HandleLanguageSelect(pT) )
      {
LABEL_130:
        if ( pT->counter_24 > 0xD2F0 )
          pT->counter_24 = 0xD2F0;
        return;
      }
      if ( IsAsianLanguage() || pT->lang_no_34 >= 1 )
      {
        pT->Rno1_1 = 0xE;
        pT->Rno2_2 = 0;
      }
      else
      {
        pT->Rno1_1 = 6;
        pT->Rno2_2 = 0;
      }
LABEL_65:
      SndCall(0, 4u, 0, 0, 0, 0);
      j_j_FadeSet(0, 0xFu, 0);
      return;
    case 0xE:
      titleCreditsShow_mb(pT);
      goto LABEL_130;
    case 0xF:
      Flags_SYSTEM_UnsetBit(SYS_OMAKE_ADA_GAME_IDX);
      Flags_SYSTEM_UnsetBit(SYS_OMAKE_ETC_GAME_IDX);
      Flags_SYSTEM_UnsetBit(SYS_PS2_ADA_GAME_IDX);
      Flags_SYSTEM_UnsetBit(SYS_INVISIBLE_IDX);
      Flags_SYSTEM_UnsetBit(SYS_SCREEN_SHOT_IDX);
      R100_StateManager(pT, (int)&savedregs);
      goto LABEL_130;
    case 0x10:
      if ( cQlocLeaderboards::sub_9ECE90(&g_QlocLeaderboardData) != 1 )
        goto LABEL_130;
      IdTexRelease((TEX_OWNER)4);
      IdTexRelease((TEX_OWNER)6);
      cQlocLeaderboards::sub_9E66B0(&g_QlocLeaderboardData);
      IdTexDataLoad((uint32_t)pT->pIdDat_20 + pT->pIdDat_20[4], (TEX_OWNER)7);
      titleSet(pT, pT->counter_24);
      titleMenuInit(pT, 1u);
      pT->counter_24 = pT->counter_bak_74;
LABEL_59:
      pT->menu_no_2C = 2;
      *(uint16_t *)&pT->Rno0_0 = 0x105;
      qlocGetActivePadRet = QlocGetActivePad_mb();
      getSubChapterSection(qlocGetActivePadRet, 1, 0xFFFFFFFF);
      goto LABEL_130;
    case 0x11:                                  // wait Press Any Key
      titleStart(pT);
      goto LABEL_130;
    case 0x12:
      Rno3 = pT->Rno3_3;
      if ( Rno3 )
      {
        if ( Rno3 == 1 )
        {
          if ( cMesCtrl.m_Msg_8[0].m_sel_F9 == 1 )
          {
            pT->Rno3_3 = 2;
            for ( i = 0; i < 0x10; ++i )
              MessageControl::Delete(&cMesCtrl, i);
            SndCall(0, 4u, 0, 0, 0, 0);
            FadeSet(FADE_NO_SYSTEM, 0xD0000000, 0, 0, 0, 0);
          }
          else if ( cMesCtrl.m_Msg_8[0].m_sel_F9 == 2 )
          {
            *(uint16_t *)&pT->Rno0_0 = 5;
            pT->Rno3_3 = 0;
            pT->counter_24 = 0x267;
            for ( j = 0; j < 0x10; ++j )
              MessageControl::Delete(&cMesCtrl, j);
            SndCall(0, 5u, 0, 0, 0, 0);
            FadeSet(FADE_NO_SYSTEM, 0xD0000000, 0, 0, 0, 0);
          }
        }
        else if ( Rno3 == 2 )
        {
          pT->Rno1_1 = pT->TITLE_WORK_field_r_no_1_bk_mb_80;
        }
      }
      else
      {
        returnInvalidValueRet = ReturnInvalidValue();
        if ( returnInvalidValueRet == 0xFFFFFFFF )
        {
          pT->Rno3_3 = 2;
        }
        else
        {
          Text_Processing_2D87C0(returnInvalidValueRet);
          pT->Rno3_3 = 1;
        }
      }
      goto LABEL_130;
    case 0x13:
      if ( (Fade[0].be_flg_18 & 1) == 0 )
        PowerCallback();
      goto LABEL_130;
    default:
      goto LABEL_130;
  }
}

//======================================================================
// Title_task
// FO: 0x002E0270 | RVA: 0x002E0E70 | VA: 0x006E0E70 | address: VERIFIED
// 1.1.0 FO: 0x002E0BD0 | RVA: 0x002E17D0 | VA: 0x006E17D0 | code: same
// address taken by: WinMain
//======================================================================
void Title_task()
{
  TITLE_WORK *work;

  NowLoadingOn(0, 0);
  pSaveData = cGameSave::alloc(&GameSave);
  cItemMgr::init(&ItemMgr);
  CoreDataRead();
  work = (TITLE_WORK *)mem_calloc(0xBCu, 0, 0, 1, 0xDu);
  while ( 1 )
  {
    titleFuncTbl_1611[work->Rno0_0](work);
    TaskSleep(1u);
  }
}

//======================================================================
// dynInit_flt_86DA34_plusPi_6FE620
// FO: 0x006FDA20 | RVA: 0x006FE620 | VA: 0x00AFE620 | address: VERIFIED
// 1.1.0 FO: 0x006FED70 | RVA: 0x006FF970 | VA: 0x00AFF970 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_86DA34_plusPi_6FE620()
{
  flt_86DA34 = flt_815694 + 3.141592741012573;
}

//======================================================================
// dynInit_flt_86DE58_6FE640
// FO: 0x006FDA40 | RVA: 0x006FE640 | VA: 0x00AFE640 | address: VERIFIED
// 1.1.0 FO: 0x006FED90 | RVA: 0x006FF990 | VA: 0x00AFF990 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_86DE58_6FE640()
{
  flt_86DE58 = flt_8156B4;
}

//======================================================================
// dynInit_flt_86DA30_6FE650
// FO: 0x006FDA50 | RVA: 0x006FE650 | VA: 0x00AFE650 | address: VERIFIED
// 1.1.0 FO: 0x006FEDA0 | RVA: 0x006FF9A0 | VA: 0x00AFF9A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_86DA30_6FE650()
{
  flt_86DA30 = flt_8156B0;
}

//======================================================================
// dynInit_flt_86DA2C_6FE660
// FO: 0x006FDA60 | RVA: 0x006FE660 | VA: 0x00AFE660 | address: VERIFIED
// 1.1.0 FO: 0x006FEDB0 | RVA: 0x006FF9B0 | VA: 0x00AFF9B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_86DA2C_6FE660()
{
  flt_86DA2C = flt_8156BC;
}

//======================================================================
// dynInit_global_6FE670
// FO: 0x006FDA70 | RVA: 0x006FE670 | VA: 0x00AFE670 | address: VERIFIED
// 1.1.0 FO: 0x006FEDC0 | RVA: 0x006FF9C0 | VA: 0x00AFF9C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
float *dynInit_global_6FE670()
{
  return cEm_R0xx_initDataStructure_0x94_0xA0_xref((float *)&stru_86DA38.nPoint_0);
}

