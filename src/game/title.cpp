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
// called by: nobody found
//======================================================================
void __cdecl titleInit(TITLE_WORK *pT)
{
  uiActive = 1;
  pT->read_id_18 = DvdReadN("SS/cmn/title.snd", 0, 0, 0, 0, 0x8000u);
  pT->scroll_add_5C = 1.5;
  pT->TITLE_WORK_field_12 = 0;
  *(_WORD *)&pT->Rno0_0 = 1;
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
// 806F39: using guessed type char uiActive;
// 863A55: using guessed type char ProfileChangeReset_maybe;

//======================================================================
// noxref_2D5AD0
// FO: 0x002D4770 | RVA: 0x002D5370 | VA: 0x006D5370 | address: VERIFIED
// 1.1.0 FO: 0x002D4ED0 | RVA: 0x002D5AD0 | VA: 0x006D5AD0 | code: same
// called by: nobody found
//======================================================================
char noxref_2D5AD0()
{
  int v0; // eax
  BYTE *i; // ecx

  v0 = 0;
  for ( i = pSys->struct_2C; !*(_DWORD *)i; i += 4 )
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
void __cdecl titleWarning(TITLE_WORK *pT)
{
  ID_UNIT *v1; // edi
  ID_UNIT *v2; // ebx
  double v3; // st7
  __int16 v4; // [esp-4h] [ebp-14h]
  __int16 counter_24; // [esp-4h] [ebp-14h]

  v1 = IDSystem::unitPtr(&IdSys, 0, IDC_TITLE);
  v2 = IDSystem::unitPtr(&IdSys, 0, IDC_PRICE_00|IDC_ACT_BUTTON);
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
        counter_24 = pT->counter_24;
        pT->Rno1_1 = 2;
        IDSystem::setTime(&IdSys, v1, counter_24);
        IDSystem::setTime(&IdSys, v2, pT->counter_24);
      }
    }
    else if ( pT->Rno1_1 == 2 )
    {
      FadeKill(FADE_NO_SYSTEM);
      pT->counter_24 = 0x69;
      v4 = pT->counter_24;
      *(_WORD *)&pT->Rno0_0 = 4;
      IDSystem::setTime(&IdSys, v1, v4);
      IDSystem::setTime(&IdSys, v2, pT->counter_24);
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
// 86E07C: using guessed type float flt_86E07C;

//======================================================================
// titleLogo
// FO: 0x002D4920 | RVA: 0x002D5520 | VA: 0x006D5520 | address: VERIFIED
// 1.1.0 FO: 0x002D5080 | RVA: 0x002D5C80 | VA: 0x006D5C80 | code: same
// called by: nobody found
//======================================================================
void __cdecl titleLogo(TITLE_WORK *pT)
{
  ID_UNIT *v1; // edi
  ID_UNIT *v2; // ebx
  double v3; // st7
  int32_t counter_24; // eax
  int32_t v5; // eax
  int32_t v6; // eax
  __int16 v7; // [esp-4h] [ebp-10h]
  __int16 v8; // [esp-4h] [ebp-10h]
  __int16 v9; // [esp-4h] [ebp-10h]

  v1 = IDSystem::unitPtr(&IdSys, 0, IDC_TITLE);
  v2 = IDSystem::unitPtr(&IdSys, 0, IDC_PRICE_00|IDC_ACT_BUTTON);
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
      counter_24 = pT->counter_24;
      if ( counter_24 > 0x14A )
        goto LABEL_22;
      if ( counter_24 > TTL_CANCEL_WARNING
        && counter_24 < 0x13B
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
      v5 = pT->counter_24;
      if ( v5 >= 0x190 )
      {
        pT->Rno1_1 = 6;
        goto LABEL_17;
      }
      if ( v5 > TTL_CANCEL_CAPCOM && KeyTrgCheck_0(KEY_OK|KEY_CANCEL|KEY_ST|0x200000000000LL) )
      {
LABEL_22:
        pT->counter_24 = 0x190;
        v9 = pT->counter_24;
        pT->Rno1_1 = 6;
        IDSystem::setTime(&IdSys, v1, v9);
        IDSystem::setTime(&IdSys, v2, pT->counter_24);
        goto LABEL_17;
      }
      break;
    case 6:
      v6 = pT->counter_24;
      if ( v6 <= 0x267 )
      {
        if ( v6 > TTL_CANCEL_CRI && v6 < TTL_CANCEL_DOLBY && KeyTrgCheck_0(KEY_OK|KEY_CANCEL|KEY_ST|0x200000000000LL) )
        {
          *(_WORD *)&pT->Rno0_0 = 0x1105;
          pT->counter_24 = 0x267;
LABEL_29:
          IDSystem::setTime(&IdSys, v1, pT->counter_24);
          IDSystem::setTime(&IdSys, v2, pT->counter_24);
        }
      }
      else
      {
        *(_WORD *)&pT->Rno0_0 = 0x1105;
      }
      break;
    case 0xA:
      FadeKill(FADE_NO_SYSTEM);
      pT->counter_24 = 0xE6;
      v7 = pT->counter_24;
      pT->Rno1_1 = 2;
      IDSystem::setTime(&IdSys, v1, v7);
      IDSystem::setTime(&IdSys, v2, pT->counter_24);
      break;
    case 0x1E:
      FadeKill(FADE_NO_SYSTEM);
      pT->counter_24 = 0x190;
      v8 = pT->counter_24;
      pT->Rno1_1 = 6;
      IDSystem::setTime(&IdSys, v1, v8);
      IDSystem::setTime(&IdSys, v2, pT->counter_24);
LABEL_17:
      SndCall(6u, 4u, 0, 0, 0, 0);
      break;
    default:
      return;
  }
}
// 86E080: using guessed type float flt_86E080;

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
//======================================================================
bool __usercall titleLevelSelect@<al>(TITLE_WORK *pT@<eax>)
{
  LO_KEY_BTN lo; // ecx
  int32_t v3; // edx
  int v4; // eax
  int32_t v5; // ecx
  ID_UNIT **p_menu_3C; // eax
  ID_UNIT *v7; // edx
  int32_t v8; // edx
  ID_UNIT **v9; // eax
  bool result; // al
  int32_t v11; // esi
  int v12; // esi
  int32_t level_no_30; // esi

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
        level_no_30 = pT->level_no_30;
        if ( level_no_30 )
        {
          if ( level_no_30 == 2 )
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
      v11 = pT->level_no_30;
      if ( v11 )
      {
        v12 = v11 - 1;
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
  v3 = pT->level_no_30;
  if ( (Key.btn_trg_20.lo & 0x1000000) != 0 )
  {
    pT->level_no_30 = v3 - 1;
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
  if ( v3 != v4 )
    SndCall(0, 0xAu, 0, 0, 0, 0);
  v5 = 0;
  if ( pT->menu_num_28 > 0 )
  {
    p_menu_3C = pT->p_menu_3C;
    do
    {
      v7 = *p_menu_3C;
      if ( v5 == pT->level_no_30 )
        v7->be_flag_0 |= 8u;
      else
        v7->be_flag_0 &= ~8u;
      ++v5;
      ++p_menu_3C;
    }
    while ( v5 < pT->menu_num_28 );
  }
  if ( pT->menu_num_28 > 1 )
  {
    v8 = 0;
    if ( (Key.btn_trg_20.lo & (LO_KEY_U|LO_KEY_D)) != 0 )
    {
      v9 = pT->p_menu_3C;
      do
      {
        (*v9)->rot_time_84 = 0;
        (*v9)->size_time_80 = 0;
        (*v9)->col_time_82 = (*v9)->size_time_80;
        ++v8;
        (*v9)->pos_time_7E = (*v9)->col_time_82;
        ++v9;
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
void __cdecl titleMessageInit(TITLE_WORK *pT)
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
//======================================================================
void __usercall titleMessageInit_0(TITLE_WORK *a1@<eax>)
{
  int v1; // eax
  int v2; // eax
  uint32_t v3; // edi
  ID_UNIT *v4; // esi

  v1 = a1->level_no_30 - 1;
  if ( v1 )
  {
    v2 = v1 - 1;
    if ( v2 )
    {
      if ( v2 == 1 )
        v3 = 0xB8;
      else
        v3 = 0xAA;
    }
    else
    {
      v3 = 0xA8;
    }
  }
  else
  {
    v3 = 0xA9;
  }
  MesData.m_Data_4[2] = (MdtHeader_mb *)((char *)pG->pCore_48 + pG->pCore_48[0xA]);
  MesData.m_flag_18[2] = 0;
  MessageControl::setFontSize(&cMesCtrl, 0, word_8156DC, word_8156E0);
  cMesCtrl.m_Msg_8[0].m_char_gap_7C = byte_86E084;
  cMesCtrl.m_Msg_8[0].m_line_gap_7A = byte_8156D8;
  v4 = IDSystem::unitPtr(&IdSys, 0, IDC_TITLE_MENU);
  MessageControl::MesSet(
    &cMesCtrl,
    v3,
    (int)((v4->pos0_94.x + 320.0) * 0.800000011920929),
    cMesCtrl.m_Msg_8[0].m_font_h_1D / (int)0xFFFFFFFE - (int)((240.0 - v4->pos0_94.y) * -0.800000011920929),
    0x20054u,
    0,
    0,
    0);
}
// 8156D8: using guessed type char byte_8156D8;
// 8156DC: using guessed type __int16 word_8156DC;
// 8156E0: using guessed type __int16 word_8156E0;
// 86E084: using guessed type char byte_86E084;

//======================================================================
// titleMessageClear
// FO: 0x002D5310 | RVA: 0x002D5F10 | VA: 0x006D5F10 | address: VERIFIED
// 1.1.0 FO: 0x002D5A70 | RVA: 0x002D6670 | VA: 0x006D6670 | code: same
// called by: titleMain
//======================================================================
void __cdecl titleMessageClear()
{
  IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE_MENU);
  MessageControl::Delete(&cMesCtrl, 0);
}

//======================================================================
// titleLanguageInit
// FO: 0x002D5340 | RVA: 0x002D5F40 | VA: 0x006D5F40 | address: VERIFIED
// 1.1.0 FO: 0x002D5AA0 | RVA: 0x002D66A0 | VA: 0x006D66A0 | code: changed
// called by: titleMain
//======================================================================
void __usercall titleLanguageInit(TITLE_WORK *pT@<esi>)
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
    case 3u:
      pT->menu_num_28 = 5;
      pT->lang_no_34 = 1;
      break;
    case 4u:
      pT->menu_num_28 = 5;
      pT->lang_no_34 = 2;
      break;
    case 5u:
      pT->menu_num_28 = 5;
      pT->lang_no_34 = 3;
      break;
    case 8u:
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
// called by: titleMain
//======================================================================
bool __usercall titleLanguageSelect@<al>(TITLE_WORK *pT@<eax>)
{
  LO_KEY_BTN lo; // ecx
  int32_t lang_no_34; // edx
  int32_t v4; // eax
  int32_t v5; // eax
  int32_t v6; // ecx
  ID_UNIT **p_menu_3C; // eax
  ID_UNIT *v8; // edx
  int32_t v9; // edx
  ID_UNIT **v10; // eax
  bool result; // al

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
    lang_no_34 = pT->lang_no_34;
    if ( (Key.btn_trg_20.lo & 0x1000000) != 0 )
    {
      pT->lang_no_34 = lang_no_34 - 1;
      lo = Key.btn_trg_20.lo;
    }
    if ( (lo & 0x2000000) != 0 )
      ++pT->lang_no_34;
    v4 = pT->lang_no_34;
    if ( v4 >= 0 )
      v5 = v4 > pT->menu_num_28 - 1 ? 0 : v4;
    else
      v5 = pT->menu_num_28 - 1;
    pT->lang_no_34 = v5;
    if ( lang_no_34 != v5 )
      SndCall(0, 0xAu, 0, 0, 0, 0);
    v6 = 0;
    if ( pT->menu_num_28 > 0 )
    {
      p_menu_3C = pT->p_menu_3C;
      do
      {
        v8 = *p_menu_3C;
        if ( v6 == pT->lang_no_34 )
          v8->be_flag_0 |= 8u;
        else
          v8->be_flag_0 &= ~8u;
        ++v6;
        ++p_menu_3C;
      }
      while ( v6 < pT->menu_num_28 );
    }
    if ( pT->menu_num_28 > 1 )
    {
      v9 = 0;
      if ( (Key.btn_trg_20.lo & 0x3000000) != 0 )
      {
        v10 = pT->p_menu_3C;
        do
        {
          (*v10)->rot_time_84 = 0;
          (*v10)->size_time_80 = 0;
          (*v10)->col_time_82 = (*v10)->size_time_80;
          ++v9;
          (*v10)->pos_time_7E = (*v10)->col_time_82;
          ++v10;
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
//======================================================================
EXTRA_COMMAND __usercall titleExtraSelect@<eax>(TITLE_WORK *pT@<esi>)
{
  LO_KEY_BTN lo; // ecx
  EXTRA_COMMAND result; // eax
  int32_t extra_no_38; // edx
  int32_t v4; // eax
  int32_t v5; // eax
  int32_t v6; // ecx
  ID_UNIT **p_menu_3C; // eax
  ID_UNIT *v8; // edx
  int32_t v9; // edx
  ID_UNIT **v10; // eax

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
    extra_no_38 = pT->extra_no_38;
    if ( (Key.btn_trg_20.lo & 0x1000000) != 0 )
    {
      pT->extra_no_38 = extra_no_38 - 1;
      lo = Key.btn_trg_20.lo;
    }
    if ( (lo & 0x2000000) != 0 )
      ++pT->extra_no_38;
    v4 = pT->extra_no_38;
    if ( v4 >= 0 )
      v5 = v4 > pT->menu_num_28 - 1 ? 0 : v4;
    else
      v5 = pT->menu_num_28 - 1;
    pT->extra_no_38 = v5;
    if ( extra_no_38 != v5 )
      SndCall(0, 0xAu, 0, 0, 0, 0);
    v6 = 0;
    if ( pT->menu_num_28 > 0 )
    {
      p_menu_3C = pT->p_menu_3C;
      do
      {
        v8 = *p_menu_3C;
        if ( v6 == pT->extra_no_38 )
          v8->be_flag_0 |= 8u;
        else
          v8->be_flag_0 &= ~8u;
        ++v6;
        ++p_menu_3C;
      }
      while ( v6 < pT->menu_num_28 );
    }
    if ( pT->menu_num_28 > 1 )
    {
      v9 = 0;
      if ( (Key.btn_trg_20.lo & 0x3000000) != 0 )
      {
        v10 = pT->p_menu_3C;
        do
        {
          (*v10)->rot_time_84 = 0;
          (*v10)->size_time_80 = 0;
          (*v10)->col_time_82 = (*v10)->size_time_80;
          ++v9;
          (*v10)->pos_time_7E = (*v10)->col_time_82;
          ++v10;
        }
        while ( v9 < pT->menu_num_28 );
      }
    }
    return EXT_CMD_NULL;
  }
  return result;
}
// 2D6BF2: conditional instruction was optimized away because ecx.4>=2
// 806F39: using guessed type char uiActive;

//======================================================================
// titleLoopInit
// FO: 0x002D5920 | RVA: 0x002D6520 | VA: 0x006D6520 | address: VERIFIED
// 1.1.0 FO: 0x002D60B0 | RVA: 0x002D6CB0 | VA: 0x006D6CB0 | code: same
// called by: titleSet
//======================================================================
void __cdecl titleLoopInit()
{
  float v0; // [esp+0h] [ebp-4h]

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
void __cdecl titleLoop(TITLE_WORK *a1)
{
  ID_UNIT *v1; // ecx
  float v2; // [esp+0h] [ebp-4h]

  if ( (pG->Flags_STOP_0_170 & SPF_ID_SYSTEM) == 0 )
  {
    v1 = IDSystem::unitPtr(&IdSys, 6u, IDC_TITLE);
    v2 = v1->pos0_94.x - pG->deltaTime_70 * a1->scroll_add_5C;
    v1->pos0_94.x = v2;
    if ( v2 > 1800.0 )
      v1->pos0_94.x = v2 - 2700.0;
    if ( v1->pos0_94.x < -900.0 )
      v1->pos0_94.x = v1->pos0_94.x + 2700.0;
  }
}

//======================================================================
// id_color_copy
// FO: 0x002D5AB0 | RVA: 0x002D66B0 | VA: 0x006D66B0 | address: VERIFIED
// 1.1.0 FO: 0x002D6240 | RVA: 0x002D6E40 | VA: 0x006D6E40 | code: same
// called by: titleSub
//======================================================================
void __usercall id_color_copy(uint32_t src@<eax>, uint32_t dst, ID_CLASS idc@<edi>)
{
  ID_UNIT *v3; // esi
  ID_UNIT *v4; // eax

  v3 = IDSystem::unitPtr(&IdSys, src, idc);
  v4 = IDSystem::unitPtr(&IdSys, dst, idc);
  v4->col0_R_EC = v3->col0_R_EC;
  v4->col0_G_ED = v3->col0_G_ED;
  v4->col0_B_EE = v3->col0_B_EE;
  v4->col0_A_EF = v3->col0_A_EF;
  v4->pAlphaCurve_13C = v3->pAlphaCurve_13C;
}

//======================================================================
// setCharUse
// FO: 0x002D5B30 | RVA: 0x002D6730 | VA: 0x006D6730 | address: VERIFIED
// 1.1.0 FO: 0x002D62C0 | RVA: 0x002D6EC0 | VA: 0x006D6EC0 | code: same
// called by: stageSelect, stageSelectInit
//======================================================================
void __cdecl setCharUse()
{
  ID_UNIT *v0; // eax
  ID_UNIT *v1; // eax
  ID_UNIT *v2; // eax
  ID_UNIT *v3; // eax

  v0 = IDSystem::unitPtr(&IdSys, 1u, IDC_OPTION);
  if ( (pSys->flags_EXTRA_4[0] & EXT_GET_ADA) != 0 )
    v0->be_flag_0 |= 8u;
  else
    v0->be_flag_0 &= ~8u;
  v0->tex_flag_8B |= 2u;
  v0->texNo_7A = 0;
  v1 = IDSystem::unitPtr(&IdSys, 2u, IDC_OPTION);
  if ( (pSys->flags_EXTRA_4[0] & EXT_GET_KLAUSER) != 0 )
    v1->be_flag_0 |= 8u;
  else
    v1->be_flag_0 &= ~8u;
  v1->tex_flag_8B |= 2u;
  v1->texNo_7A = 1;
  v2 = IDSystem::unitPtr(&IdSys, 3u, IDC_OPTION);
  if ( (pSys->flags_EXTRA_4[0] & EXT_GET_HUNK) != 0 )
    v2->be_flag_0 |= 8u;
  else
    v2->be_flag_0 &= ~8u;
  v2->tex_flag_8B |= 2u;
  v2->texNo_7A = 2;
  v3 = IDSystem::unitPtr(&IdSys, 4u, IDC_OPTION);
  if ( (pSys->flags_EXTRA_4[0] & EXT_GET_WESKER) != 0 )
  {
    v3->tex_flag_8B |= 2u;
    v3->be_flag_0 |= 8u;
  }
  else
  {
    v3->be_flag_0 &= ~8u;
    v3->tex_flag_8B |= 2u;
  }
  v3->texNo_7A = 3;
}

//======================================================================
// stageSelectInit
// FO: 0x002D5C30 | RVA: 0x002D6830 | VA: 0x006D6830 | address: VERIFIED
// 1.1.0 FO: 0x002D63C0 | RVA: 0x002D6FC0 | VA: 0x006D6FC0 | code: same
// called by: titleSub
//======================================================================
void __usercall stageSelectInit(TITLE_WORK *pT@<edi>)
{
  uint8_t *data_addr_64; // esi

  data_addr_64 = pT->data_addr_64;
  IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION);
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)&data_addr_64[*((_DWORD *)data_addr_64 + 8)],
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
//======================================================================
bool __usercall stageSelect@<al>(TITLE_WORK *pT@<ecx>, int a2@<ebp>)
{
  cQloc *Qloc; // eax
  cQloc *v4; // eax
  ID_UNIT *v5; // eax
  int8_t omk_stage_no_6E; // cl
  int8_t v7; // al
  char v8; // al
  ID_UNIT *v9; // eax
  int v10; // ecx
  ID_UNIT *v11; // eax
  int v12; // ecx
  ID_UNIT *v13; // eax
  ID_UNIT *v14; // eax
  ID_UNIT *v15; // eax
  ID_UNIT *v16; // eax
  ID_UNIT *v17; // eax
  PlayerType curPlType_4FC8; // al
  int v19; // esi
  char v20; // al
  int v21; // edi
  int v22; // esi
  ID_UNIT *v23; // eax
  int v24; // eax
  char v25; // cl
  uint8_t v26; // cl
  ID_UNIT *v27; // eax
  ID_UNIT *v28; // eax
  MercSysSaveWork *v29; // esi
  ID_UNIT *v30; // eax
  ID_UNIT *v31; // eax
  __m128 v33; // [esp-C0h] [ebp-CCh] BYREF
  int v34; // [esp-A4h] [ebp-B0h]
  MercSysRankIdEnum *v35; // [esp-A0h] [ebp-ACh]
  char v36; // [esp-99h] [ebp-A5h]
  MercSysSaveWork *v37; // [esp-98h] [ebp-A4h]
  char v38; // [esp-92h] [ebp-9Eh]
  bool v39; // [esp-91h] [ebp-9Dh]
  int i; // [esp-90h] [ebp-9Ch]
  char v41; // [esp-89h] [ebp-95h]
  MercSysSaveWork v42; // [esp-88h] [ebp-94h] BYREF
  int v43; // [esp+0h] [ebp-Ch]
  void *v44; // [esp+4h] [ebp-8h]
  void *retaddr; // [esp+Ch] [ebp+0h]

  v43 = a2;
  v44 = retaddr;
  v39 = 0;
  if ( iLastUsedController == ControllerType_Mouse )
  {
    Qloc = cQloc::GetQloc();
    cQloc::renderMouse(Qloc);
    v4 = cQloc::GetQloc();
    cQloc::transformMouse(v4, &v33);
    for ( i = 0; i < 4; ++i )
    {
      v5 = IDSystem::unitPtr(&IdSys, i + 0x11, IDC_OPTION);
      v35 = (MercSysRankIdEnum *)v33.m128_i32[0];
      v37 = (MercSysSaveWork *)_mm_shuffle_ps(v33, v33, 0x55).m128_u32[0];
      if ( v5->ver_AC[0].x + v5->pos0_94.x < v33.m128_f32[0]
        && v5->ver_AC[2].x + v5->pos0_94.x > v33.m128_f32[0]
        && v5->ver_AC[0].y + v5->pos0_94.y > *(float *)&v37
        && v5->ver_AC[2].y + v5->pos0_94.y < *(float *)&v37 )
      {
        pT->omk_stage_no_6E = i;
      }
    }
  }
  if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
  {
    v39 = 0;
    goto LABEL_34;
  }
  if ( (Key.btn_trg_20.lo & 0x80000000) != 0 || (Key.btn_trg_20.lo & 0x80001000) != 0 )
  {
    v39 = 1;
    goto LABEL_34;
  }
  if ( (Key.btn_rep_30.lo & 0xF000000) == 0 )
    goto LABEL_34;
  omk_stage_no_6E = pT->omk_stage_no_6E;
  i = omk_stage_no_6E;
  if ( (Key.btn_rep_30.lo & 0x1000000) != 0 )
  {
    if ( omk_stage_no_6E > 1 )
      pT->omk_stage_no_6E = omk_stage_no_6E - 2;
    goto LABEL_27;
  }
  if ( (Key.btn_rep_30.lo & 0x2000000) != 0 )
  {
    if ( omk_stage_no_6E < 2 )
      pT->omk_stage_no_6E = omk_stage_no_6E + 2;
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
  v8 = pT->omk_stage_no_6E;
  if ( v8 >= 0 )
  {
    if ( v8 > 3 )
      v8 = 0;
  }
  else
  {
    v8 = 3;
  }
  pT->omk_stage_no_6E = v8;
  if ( i != v8 )
    SndCall(0, 0x3Eu, 0, 0, 0, 0);
LABEL_34:
  i = 0;
  do
  {
    v9 = IDSystem::unitPtr(&IdSys, i + 0x11, IDC_OPTION);
    v10 = i;
    v9->tex_flag_8B |= 2u;
    v9->texNo_7A = v10;
    i = v10 + 1;
  }
  while ( v10 + 1 < 4 );
  i = 0;
  do
  {
    v11 = IDSystem::unitPtr(&IdSys, i + 0x21, IDC_OPTION);
    v12 = i;
    if ( pT->omk_stage_no_6E == i )
      v11->be_flag_0 &= ~8u;
    else
      v11->be_flag_0 |= 8u;
    i = v12 + 1;
  }
  while ( v12 + 1 < 4 );
  v13 = IDSystem::unitPtr(&IdSys, 0x31u, IDC_OPTION);
  v13->be_flag_0 &= ~8u;
  v14 = IDSystem::unitPtr(&IdSys, 0x32u, IDC_OPTION);
  v14->be_flag_0 &= ~8u;
  v15 = IDSystem::unitPtr(&IdSys, 0x33u, IDC_OPTION);
  v15->be_flag_0 &= ~8u;
  v16 = IDSystem::unitPtr(&IdSys, 0x34u, IDC_OPTION);
  v16->be_flag_0 &= ~8u;
  if ( v39 )
  {
    v17 = IDSystem::unitPtr(&IdSys, pT->omk_stage_no_6E + 0x31, IDC_OPTION);
    v17->be_flag_0 |= 8u;
    IDSystem::setTime(&IdSys, v17, 0);
  }
  setCharUse();
  MercSysGetSaveWork(&v42);
  curPlType_4FC8 = pG->curPlType_4FC8;
  v19 = curPlType_4FC8 == PlayerType_Ada;
  if ( curPlType_4FC8 == PlayerType_Krauser )
    v19 = 2;
  if ( curPlType_4FC8 == PlayerType_Hunk )
    v19 = 3;
  if ( curPlType_4FC8 == PlayerType_Wesker )
    v19 = 4;
  v20 = 0;
  v34 = 0;
  v21 = 0x81;
  v37 = &v42;
  v35 = v42.Rank[v19];
  while ( 1 )
  {
    v22 = *v35;
    v41 = v20;
    v23 = IDSystem::unitPtr(&IdSys, 0x10 * (v20 + 4), IDC_OPTION);
    if ( v22 )
      v23->be_flag_0 |= 8u;
    else
      v23->be_flag_0 &= ~8u;
    v24 = 0;
    v36 = 0x10 * v41;
    v25 = 0x10 * v41 + 0x41;
    i = 0;
    v38 = v25;
    while ( 1 )
    {
      v26 = v24 + v25;
      if ( v24 >= v22 )
      {
        v28 = IDSystem::unitPtr(&IdSys, v26, IDC_OPTION);
        v28->be_flag_0 &= ~8u;
      }
      else
      {
        v27 = IDSystem::unitPtr(&IdSys, v26, IDC_OPTION);
        v27->be_flag_0 |= 8u;
      }
      if ( ++i >= 5 )
        break;
      v25 = v38;
      v24 = i;
    }
    v29 = v37;
    if ( v37->Room[0].Score )
    {
      v31 = IDSystem::unitPtr(&IdSys, v36 - 0x78, IDC_OPTION);
      v31->be_flag_0 |= 8u;
      v31->tex_flag_8B |= 2u;
      IdSetNum(&IdSys, v21, IDC_OPTION, v29->Room[0].Score, 0x98967F, 7, 0);
    }
    else
    {
      i = 0;
      v38 = 0x10 * (v41 + 8);
      do
      {
        v30 = IDSystem::unitPtr(&IdSys, v38 + i, IDC_OPTION);
        v30->be_flag_0 &= ~8u;
        ++i;
      }
      while ( i < 8 );
    }
    ++v34;
    ++v35;
    v21 += 0x10;
    v37 = (MercSysSaveWork *)&v29->Room[1];
    if ( v21 >= 0xC1 )
      break;
    v20 = v34;
  }
  return v39;
}
// 2D7010: could not find valid save-restore pair for ebp

//======================================================================
// titleExit
// FO: 0x002D6350 | RVA: 0x002D6F50 | VA: 0x006D6F50 | address: VERIFIED
// 1.1.0 FO: 0x002D6AE0 | RVA: 0x002D76E0 | VA: 0x006D76E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl titleExit(TITLE_WORK *pT)
{
  GLOBAL_WK *v1; // eax
  GLOBAL_WK *v2; // eax
  GLOBAL_WK *v3; // eax
  Flags_SYSTEM_0 Flags_SYSTEM_0_54; // ecx
  Flags_SYSTEM_0 v5; // eax

  v1 = pG;
  uiActive = 0;
  if ( (pG->Flags_SYSTEM_0_54 & (SYS_PS2_ADA_GAME|SYS_OMAKE_ETC_GAME|SYS_OMAKE_ADA_GAME)) == 0 )
  {
    pG->curPlType_4FC8 = PlayerType_Leon;
    pG->subCostume_4FCB = 0;
    v1 = pG;
  }
  v1->languageId_4FA3 = v1->gameDifficulty_847C > DIFFICULTY_EASY;
  v2 = pG;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_LOAD_GAME) == 0 )
  {
    pG->Flags_SYSTEM_0_54 |= SYS_NEW_GAME;
    v2 = pG;
  }
  v2->prevRoomId_4FB0 = 0xFFF;
  pG->curEmListNumber_4FB3 = 0xFF;
  v3 = pG;
  Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54;
  if ( (Flags_SYSTEM_0_54 & SYS_OMAKE_ADA_GAME) == 0 )
  {
    if ( (Flags_SYSTEM_0_54 & SYS_OMAKE_ETC_GAME) != 0 )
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
    else if ( (Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
    {
      pG->curRoomId_4FAC = 0x500;
      pG->JumpPoint_4FAF = 0;
      pG->Part_4FAE = 0;
      pG->gameSave_position_4FD0.x = 26161.0;
      pG->gameSave_position_4FD0.y = 1111.0;
      pG->gameSave_position_4FD0.z = 1115.0;
      pG->gameSave_rotationY_4FDC = -1.8200001;
    }
    else if ( (Flags_SYSTEM_0_54 & 0x804000) != 0 )
    {
      pG->curRoomId_4FAC = 0x51F;
      pG->glunk_field_15 = 1;
      pG->JumpPoint_4FAF = 0;
      pG->Part_4FAE = 0;
    }
    else
    {
      pG->gameSave_position_4FD0.x = pG->nextRoomPosition_2C.x;
      v3->gameSave_position_4FD0.y = v3->nextRoomPosition_2C.y;
      v3->gameSave_position_4FD0.z = v3->nextRoomPosition_2C.z;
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
  v5 = pG->Flags_SYSTEM_0_54;
  if ( (v5 & 0xC0001000) != 0
    || pG->curRoomId_4FAC != 0x120
    || (v5 & 0x2000) != 0
    || (v5 & 0x100) != 0 && pG->SaveKind_8480 != 3 )
  {
    NowLoadingOn(0, 0);
  }
  D3DTextureReleaseSet(1, stru_86D798);
  D3DTextureReleaseSet(8, stru_86D3B8);
  TaskChain((TASK_FUNC)GameTask, 0);
}
// 806F39: using guessed type char uiActive;
// 86D798: using guessed type D3DTextureLoadData_mb stru_86D798[];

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
// 86D818: using guessed type char byte_86D818;

//======================================================================
// titleLoadPressStartTexture_2D76E0
// FO: 0x002D6AB0 | RVA: 0x002D76B0 | VA: 0x006D76B0 | address: VERIFIED
// 1.1.0 FO: 0x002D7240 | RVA: 0x002D7E40 | VA: 0x006D7E40 | code: changed
// name: GUESS (was unnamed in the original listing)
// called by: String_Processing_2D92F0
//======================================================================
void titleLoadPressStartTexture_2D76E0()
{
  const char *v0; // esi
  char v1[256]; // [esp+0h] [ebp-104h] BYREF

  if ( !stru_86D798[0].texturePtr_0 )
  {
    memset(v1, 0, sizeof(v1));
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
    qmemcpy(v1, v0, 0x1Au);
    D3DTextureLoad(v1, 1, 1, flt_86D7C0, (int)&dword_86D7BC, stru_86D798, &dword_86D810);
    flt_86D7D8 = 1.0;
    dword_86D7BC = (int)stru_86D798;
    flt_86D7D4 = 1.0;
    dword_86D7F0 = 0x69;
  }
}
// 86D798: using guessed type D3DTextureLoadData_mb stru_86D798[];
// 86D7BC: using guessed type int dword_86D7BC;
// 86D7D4: using guessed type float flt_86D7D4;
// 86D7D8: using guessed type float flt_86D7D8;
// 86D7F0: using guessed type int dword_86D7F0;
// 86D810: using guessed type int *dword_86D810;

//======================================================================
// Data_Parser_2D7F90
// FO: 0x002D6BE0 | RVA: 0x002D77E0 | VA: 0x006D77E0 | address: VERIFIED
// 1.1.0 FO: 0x002D7390 | RVA: 0x002D7F90 | VA: 0x006D7F90 | code: same
// called by: String_Processing_2D92F0
//======================================================================
int Data_Parser_2D7F90()
{
  const char *v0; // esi
  char *v1; // esi
  int result; // eax
  char v3[256]; // [esp+8h] [ebp-104h] BYREF

  memset(v3, 0, sizeof(v3));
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
  qmemcpy(v3, v0, 0x28u);
  D3DTextureLoad(v3, 8, 8, flt_86D4F8, (int)&dword_86D4D8, stru_86D3B8, (int **)&unk_86D778);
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
// 86D4D8: using guessed type int dword_86D4D8;
// 86D4DC: using guessed type int dword_86D4DC;
// 86D4E0: using guessed type int dword_86D4E0;
// 86D4E4: using guessed type int dword_86D4E4;
// 86D4E8: using guessed type int dword_86D4E8;
// 86D4EC: using guessed type int dword_86D4EC;
// 86D4F0: using guessed type int dword_86D4F0;
// 86D4F4: using guessed type int dword_86D4F4;
// 86D50C: using guessed type float flt_86D50C;
// 86D510: using guessed type float flt_86D510;
// 86D528: using guessed type int dword_86D528;
// 86D55C: using guessed type float flt_86D55C;
// 86D560: using guessed type float flt_86D560;
// 86D578: using guessed type int dword_86D578;
// 86D5AC: using guessed type float flt_86D5AC;
// 86D5B0: using guessed type float flt_86D5B0;
// 86D5C8: using guessed type int dword_86D5C8;
// 86D5E8: using guessed type float flt_86D5E8;
// 86D5FC: using guessed type float flt_86D5FC;
// 86D600: using guessed type float flt_86D600;
// 86D618: using guessed type int dword_86D618;
// 86D64C: using guessed type float flt_86D64C;
// 86D650: using guessed type float flt_86D650;
// 86D668: using guessed type int dword_86D668;
// 86D69C: using guessed type float flt_86D69C;
// 86D6A0: using guessed type float flt_86D6A0;
// 86D6B8: using guessed type int dword_86D6B8;
// 86D6EC: using guessed type float flt_86D6EC;
// 86D6F0: using guessed type float flt_86D6F0;
// 86D708: using guessed type int dword_86D708;
// 86D73C: using guessed type float flt_86D73C;
// 86D740: using guessed type float flt_86D740;
// 86D758: using guessed type int dword_86D758;

//======================================================================
// titleLoadHowToTextures_2D7A90
// FO: 0x002D6E40 | RVA: 0x002D7A40 | VA: 0x006D7A40 | address: VERIFIED
// 1.1.0 FO: 0x002D75F0 | RVA: 0x002D81F0 | VA: 0x006D81F0 | code: changed
// name: GUESS (was unnamed in the original listing)
// called by: titleMain_languageHowToState_2DE4F0
//======================================================================
uint32_t titleLoadHowToTextures_2D7A90()
{
  const char *v0; // esi
  const char *v1; // esi
  char *v2; // edx
  unsigned int v3; // eax
  char *v4; // edi
  uint32_t result; // eax
  char v8[256]; // [esp+8h] [ebp-304h] BYREF
  char v9[256]; // [esp+108h] [ebp-204h] BYREF
  _WORD v10[128]; // [esp+208h] [ebp-104h] BYREF

  memset(v10, 0, sizeof(v10));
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
  qmemcpy(v10, v0, 0x18u);
  v1 = v0 + 0x18;
  v10[0xC] = *(_WORD *)v1;
  LOBYTE(v10[0xD]) = v1[2];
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
             (const char *)v10,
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
// 86D818: using guessed type char byte_86D818;
// 86D8B0: using guessed type int dword_86D8B0;
// 86D8B4: using guessed type int dword_86D8B4;
// 86D8B8: using guessed type int dword_86D8B8;
// 86D8BC: using guessed type int dword_86D8BC;
// 86D8C0: using guessed type float flt_86D8C0[];
// 86D8D4: using guessed type float flt_86D8D4;
// 86D8D8: using guessed type float flt_86D8D8;
// 86D8F0: using guessed type int dword_86D8F0;
// 86D924: using guessed type float flt_86D924;
// 86D928: using guessed type float flt_86D928;
// 86D940: using guessed type int dword_86D940;
// 86D974: using guessed type float flt_86D974;
// 86D978: using guessed type float flt_86D978;
// 86D990: using guessed type int dword_86D990;
// 86D9C4: using guessed type float flt_86D9C4;
// 86D9C8: using guessed type float flt_86D9C8;
// 86D9E0: using guessed type int dword_86D9E0;

//======================================================================
// GetTextureAtIndex
// FO: 0x002D7100 | RVA: 0x002D7D00 | VA: 0x006D7D00 | address: VERIFIED
// 1.1.0 FO: 0x002D78C0 | RVA: 0x002D84C0 | VA: 0x006D84C0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: D3D_Shader5D, D3D_Shader5E, D3D_Shader5F, D3D_Shader60, D3D_Shader61, D3D_Shader62, D3D_Shader63, D3D_Shader64 (+3 more)
//======================================================================
LPDIRECT3DTEXTURE9 __cdecl GetTextureAtIndex(int a1)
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
LPDIRECT3DTEXTURE9 __cdecl GetTextureAtIndex2(int a1)
{
  return stru_86D820[a1].texturePtr_0;
}

//======================================================================
// GetTextureByIndex
// FO: 0x002D7140 | RVA: 0x002D7D40 | VA: 0x006D7D40 | address: VERIFIED
// 1.1.0 FO: 0x002D7900 | RVA: 0x002D8500 | VA: 0x006D8500 | code: same
// called by: D3D_Shader69
//======================================================================
LPDIRECT3DTEXTURE9 __cdecl GetTextureByIndex(int a1)
{
  return stru_86D798[a1].texturePtr_0;
}
// 86D798: using guessed type D3DTextureLoadData_mb stru_86D798[];

//======================================================================
// convertGameLangId
// FO: 0x002D7160 | RVA: 0x002D7D60 | VA: 0x006D7D60 | address: VERIFIED
// 1.1.0 FO: 0x002D7920 | RVA: 0x002D8520 | VA: 0x006D8520 | code: same
// called by: nobody found
//======================================================================
int convertGameLangId()
{
  int mappedLangId; // eax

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
int __cdecl def_2D8530()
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
int __cdecl def_2D8590()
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
unsigned int ReturnInvalidValue()
{
  return 0xFFFFFFFF;
}

//======================================================================
// titleShowMessage_2D8060
// FO: 0x002D7400 | RVA: 0x002D8000 | VA: 0x006D8000 | address: VERIFIED
// 1.1.0 FO: 0x002D7BC0 | RVA: 0x002D87C0 | VA: 0x006D87C0 | code: changed
// name: GUESS (was unnamed in the original listing)
// called by: retry_load_menu, titleMain
//======================================================================
int __cdecl titleShowMessage_2D8060(uint32_t num)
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
// name: UNKNOWN
// called by: nobody found
//======================================================================
char sub_2D80F0()
{
  uint8_t language_8; // al
  char result; // al
  bool v2; // zf

  language_8 = pSys->language_8;
  switch ( language_8 )
  {
    case 0u:
      return 0x25;
    case 1u:
      return 2;
    case 2u:
      return 2;
    case 6u:
      return 2;
  }
  v2 = language_8 == 7;
  result = 0xE;
  if ( v2 )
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
//======================================================================
int __thiscall sub_2D8140(_DWORD *this, int a2)
{
  return *this + 0x14 * a2;
}

//======================================================================
// field_set_0_2D8160
// FO: 0x002D7500 | RVA: 0x002D8100 | VA: 0x006D8100 | address: VERIFIED
// 1.1.0 FO: 0x002D7CC0 | RVA: 0x002D88C0 | VA: 0x006D88C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall field_set_0_2D8160(_DWORD *this, int a2, int a3)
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
//======================================================================
int __thiscall field_get_0_2D8180(void *this)
{
  return *(_DWORD *)this;
}

//======================================================================
// sub_2D8190
// FO: 0x002D7530 | RVA: 0x002D8130 | VA: 0x006D8130 | address: VERIFIED
// 1.1.0 FO: 0x002D7CF0 | RVA: 0x002D88F0 | VA: 0x006D88F0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__thiscall sub_2D8190(_DWORD *this)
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
int __cdecl sub_2D81B0(int a1, int a2)
{
  int result; // eax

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
int __cdecl identity_2D81D0(int a1)
{
  return a1;
}

//======================================================================
// sub_2D81E0
// FO: 0x002D7580 | RVA: 0x002D8180 | VA: 0x006D8180 | address: VERIFIED
// 1.1.0 FO: 0x002D7D40 | RVA: 0x002D8940 | VA: 0x006D8940 | code: same
// name: UNKNOWN
// called by: dynInit_global_6FE670
//======================================================================
float *__thiscall sub_2D81E0(float *this)
{
  float *result; // eax

  result = this;
  this[0x82] = 255.0;
  *((_WORD *)this + 0x102) = 0;
  this[0x106] = 255.0;
  *((_WORD *)this + 0x20A) = 0;
  this[0x83] = 0.0;
  *(_DWORD *)this = 3;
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
  *((_DWORD *)this + 0x107) = this;
  *((_DWORD *)this + 0x84) = 0x1F;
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
//======================================================================
void __thiscall call_UpdateHermiteCurveAlpha_2D8800(__int16 *this)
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
int __cdecl R100_LanguageSelect_helper_2D8820(unsigned int a1, unsigned int a2, float a3)
{
  double v4; // st7
  int v5; // eax
  int v6; // eax
  unsigned __int8 v7; // cl
  float v9; // [esp+4h] [ebp-Ch]
  float v10; // [esp+4h] [ebp-Ch]
  float v11; // [esp+4h] [ebp-Ch]
  float v12; // [esp+8h] [ebp-8h]
  float v13; // [esp+8h] [ebp-8h]
  unsigned __int8 v14; // [esp+Fh] [ebp-1h]
  float v15; // [esp+18h] [ebp+8h]
  unsigned __int8 v16; // [esp+1Bh] [ebp+Bh]
  int v17; // [esp+1Ch] [ebp+Ch]
  float v18; // [esp+20h] [ebp+10h]
  unsigned __int8 v19; // [esp+23h] [ebp+13h]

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
  v11 = (float)(unsigned __int8)a1;
  *(float *)&v17 = v4 * ((double)(unsigned __int8)a2 - v11) + v11;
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
// called by: R100_DifficultySelect, titleAda, titleMain, titleMenuInputState_2DDA60, titleMenuSelect, titleNintendo, titleOptionScreenState_2DDC90, titleStart (+2 more)
//======================================================================
void __usercall titleSet(TITLE_WORK *a1@<eax>, __int16 a2@<di>)
{
  uint8_t language_8; // al
  ID_UNIT *v4; // eax
  ID_UNIT *v5; // eax
  uint8_t v6; // al
  ID_UNIT *v7; // eax
  uint8_t unitNo; // [esp+4h] [ebp-4h]

  if ( (pG->Flags_SYSTEM_0_54 & (SYS_OMAKE_ETC_GAME|SYS_OMAKE_ADA_GAME)) == 0 )
  {
    IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE);
    IDSystem::kill(&IdSys, 0xFFu, IDC_PRICE_00|IDC_ACT_BUTTON);
    if ( (pSys->flags_EXTRA_4[0] & EXT_COSTUME) != 0 )
    {
      IDSystem::set(
        &IdSys,
        (ID_FILE_HEADER *)((char *)a1->pIdDat_20 + a1->pIdDat_20[7]),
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
        (ID_FILE_HEADER *)((char *)a1->pIdDat_20 + a1->pIdDat_20[7]),
        0xFFu,
        IDC_PRICE_00|IDC_ACT_BUTTON,
        0x13u,
        6u,
        0);
      IDSystem::set(
        &IdSys,
        (ID_FILE_HEADER *)((char *)a1->pIdDat_20 + a1->pIdDat_20[6]),
        0xFFu,
        IDC_TITLE,
        0x13u,
        6u,
        0);
      language_8 = pSys->language_8;
      if ( language_8 )
      {
        if ( language_8 == 1 || language_8 == 2 || language_8 == 6 || (unitNo = 0xE, language_8 == 7) )
          unitNo = 2;
      }
      else
      {
        unitNo = 0x25;
      }
      IDSystem::unitPtr2(&IdSys, unitNo, IDC_PRICE_00|IDC_ACT_BUTTON)->pos0_94.y = -172.0;
    }
    v4 = IDSystem::unitPtr(&IdSys, 0, IDC_TITLE);
    IDSystem::setTime(&IdSys, v4, a2);
    v5 = IDSystem::unitPtr(&IdSys, 0, IDC_PRICE_00|IDC_ACT_BUTTON);
    IDSystem::setTime(&IdSys, v5, a2);
    v6 = pSys->language_8;
    if ( v6 == 2 || v6 == 1 || v6 == 6 || v6 == 7 )
    {
      v7 = IDSystem::unitPtr(&IdSys, 0xFEu, IDC_TITLE);
      v7->be_flag_0 &= ~8u;
    }
  }
}

//======================================================================
// String_Processing_2D92F0
// FO: 0x002D7F20 | RVA: 0x002D8B20 | VA: 0x006D8B20 | address: VERIFIED
// 1.1.0 FO: 0x002D86F0 | RVA: 0x002D92F0 | VA: 0x006D92F0 | code: same
// address taken by: titleWait
//======================================================================
int __stdcall String_Processing_2D92F0(int a1)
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
void __cdecl titleNintendo(TITLE_WORK *pT)
{
  int v1; // ecx
  int32_t counter_24; // edi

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
      counter_24 = pT->counter_24;
      *(_WORD *)&pT->Rno0_0 = 3;
      titleSet(pT, counter_24);
      break;
    default:
      return;
  }
}
// 86E088: using guessed type int wait_cnt_1625;

//======================================================================
// titleMenuInit
// FO: 0x002D8080 | RVA: 0x002D8C80 | VA: 0x006D8C80 | address: VERIFIED
// 1.1.0 FO: 0x002D8850 | RVA: 0x002D9450 | VA: 0x006D9450 | code: changed
// called by: titleAda, titleCreditsShow_mb, titleMain, titleMain_languageHowToState_2DE4F0, titleWait
//======================================================================
void __usercall titleMenuInit(TITLE_WORK *pT@<esi>, uint32_t flag)
{
  uint8_t language_8; // al
  ID_FILE_HEADER *v3; // edi
  ID_UNIT *v4; // edi
  ID_UNIT *v5; // ebx
  float *p_be_flag_0; // eax
  double v7; // st7
  double v8; // st7
  int v9; // ecx
  ID_UNIT *v10; // edx
  int v11; // ecx
  uint8_t v12; // cl
  int v13; // eax
  double v14; // st7
  double v15; // st7
  ID_UNIT *v16; // eax
  ID_UNIT *v17; // eax
  ID_UNIT *v18; // eax
  ID_UNIT *v19; // eax
  ID_UNIT *v20; // eax
  ID_UNIT *v21; // eax
  ID_UNIT *v22; // eax
  ID_UNIT *v23; // eax
  float v24; // eax
  int v25; // ecx
  int v26; // edx
  double v27; // st4
  double v28; // st4
  SYSTEM_SAVE_WORK *v29; // ecx
  int v30; // eax
  double v31; // st7
  int v32; // eax
  int v33; // eax
  int v34; // eax
  int32_t TITLE_WORK_field_7C; // eax
  int v36; // eax
  BYTE *struct_2C; // ecx
  int32_t v38; // ecx
  ID_UNIT **p_menu_3C; // eax
  ID_UNIT *v40; // edx
  _DWORD v41[2]; // [esp+0h] [ebp-4Ch]
  ID_UNIT *v42; // [esp+8h] [ebp-44h]
  _DWORD v43[3]; // [esp+Ch] [ebp-40h]
  ID_UNIT *v44; // [esp+18h] [ebp-34h]
  ID_UNIT *v45; // [esp+1Ch] [ebp-30h]
  ID_UNIT *v46; // [esp+20h] [ebp-2Ch]
  ID_UNIT *v47; // [esp+24h] [ebp-28h]
  ID_UNIT *v48; // [esp+28h] [ebp-24h]
  ID_UNIT *v49; // [esp+2Ch] [ebp-20h]
  ID_UNIT *v50; // [esp+30h] [ebp-1Ch]
  ID_UNIT *v51; // [esp+34h] [ebp-18h]
  int v52; // [esp+38h] [ebp-14h]
  int v53; // [esp+3Ch] [ebp-10h]
  uint8_t unitNo[4]; // [esp+48h] [ebp-4h]

  IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE_MENU);
  IDSystem::kill(&IdSys, 0xFFu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
  IDSystem::kill(&IdSys, 0xFFu, IDC_PRICE_02|IDC_TITLE);
  language_8 = pSys->language_8;
  if ( language_8 )
  {
    if ( language_8 == 1 || language_8 == 2 || language_8 == 6 || (unitNo[0] = 0xE, language_8 == 7) )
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
  v3 = (ID_FILE_HEADER *)((char *)pT->pIdDat_20 + pT->pIdDat_20[0x19]);
  IDSystem::set(&IdSys, v3, 0xBu, IDC_PRICE_01|IDC_SSCRN_FAR_0, 0x13u, 5u, 0);
  IDSystem::set(&IdSys, v3, 0xCu, IDC_PRICE_01|IDC_SSCRN_FAR_0, 0x13u, 5u, 0);
  IDSystem::set(&IdSys, v3, 0xFEu, IDC_PRICE_01|IDC_SSCRN_FAR_0, 0x13u, 5u, 0);
  v42 = IDSystem::unitPtr(&IdSys, 1u, IDC_TITLE_MENU);
  pT->p_menu_3C[0] = v42;
  v43[0] = IDSystem::unitPtr(&IdSys, 2u, IDC_TITLE_MENU);
  v4 = IDSystem::unitPtr(&IdSys, 3u, IDC_TITLE_MENU);
  v43[1] = v4;
  pT->p_menu_3C[1] = v4;
  v5 = IDSystem::unitPtr(&IdSys, 4u, IDC_TITLE_MENU);
  v43[2] = v5;
  v44 = IDSystem::unitPtr(&IdSys, 0xBu, IDC_TITLE_MENU);
  pT->p_menu_3C[2] = v44;
  v45 = IDSystem::unitPtr(&IdSys, 0xCu, IDC_TITLE_MENU);
  v46 = IDSystem::unitPtr(&IdSys, 5u, IDC_TITLE_MENU);
  pT->p_menu_3C[3] = v46;
  v47 = IDSystem::unitPtr(&IdSys, 6u, IDC_TITLE_MENU);
  v48 = IDSystem::unitPtr(&IdSys, 7u, IDC_TITLE_MENU);
  pT->p_menu_3C[4] = v48;
  v49 = IDSystem::unitPtr(&IdSys, 8u, IDC_TITLE_MENU);
  v50 = IDSystem::unitPtr(&IdSys, 0xBu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
  pT->p_menu_3C[5] = v50;
  v51 = IDSystem::unitPtr(&IdSys, 0xCu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
  dword_86DA18 = (int)IDSystem::unitPull(&IdSys);
  dword_86DA14 = (int)IDSystem::unitPull(&IdSys);
  *(_BYTE *)dword_86DA14 = 0xD;
  *(_BYTE *)dword_86DA18 = 0xD;
  *(_BYTE *)(dword_86DA18 + 0x78) = 0xE7;
  *(_BYTE *)(dword_86DA14 + 0x78) = 0xE7;
  *(float *)(dword_86DA18 + 0x94) = -34.0;
  p_be_flag_0 = (float *)&v50->be_flag_0;
  *(float *)(dword_86DA14 + 0x94) = -34.0;
  *(float *)unitNo = p_be_flag_0[0x38];
  v7 = *(float *)unitNo;
  *(float *)(dword_86DA18 + 0xE0) = *(float *)unitNo;
  *(float *)(dword_86DA14 + 0xE0) = v7;
  *(float *)unitNo = p_be_flag_0[0x37];
  v8 = *(float *)unitNo;
  *(float *)(dword_86DA18 + 0xDC) = *(float *)unitNo;
  *(float *)(dword_86DA14 + 0xDC) = v8;
  *(_BYTE *)(dword_86DA14 + 0xEC) = 0xF5;
  *(_BYTE *)(dword_86DA14 + 0xED) = 0xF5;
  *(_BYTE *)(dword_86DA14 + 0xEE) = 0xF5;
  *(_BYTE *)(dword_86DA14 + 0xEF) = 0xC3;
  *(_BYTE *)(dword_86DA18 + 0xEC) = 0xFF;
  *(_BYTE *)(dword_86DA18 + 0xED) = 0x7D;
  *(_BYTE *)(dword_86DA18 + 0xEE) = 0x4B;
  *(_BYTE *)(dword_86DA18 + 0xEF) = 0xFF;
  *(float *)(dword_86DA18 + 0x11C) = 0.0;
  *(float *)(dword_86DA14 + 0x11C) = 0.0;
  *(float *)(dword_86DA18 + 0x124) = 0.5;
  *(float *)(dword_86DA14 + 0x124) = 0.5;
  *(float *)(dword_86DA18 + 0x120) = 1.0;
  *(float *)(dword_86DA14 + 0x120) = 1.0;
  *(float *)(dword_86DA18 + 0x128) = 1.0;
  *(float *)(dword_86DA14 + 0x128) = 1.0;
  *(_BYTE *)(dword_86DA14 + 0x86) = 1;
  *(_BYTE *)(dword_86DA18 + 0x86) = 1;
  *(_BYTE *)(dword_86DA14 + 0x87) = 0;
  *(_BYTE *)(dword_86DA18 + 0x87) = 4;
  *(_BYTE *)(dword_86DA14 + 0x8C) = 0x13;
  *(_BYTE *)(dword_86DA18 + 0x8C) = 0x13;
  *(_BYTE *)(dword_86DA14 + 1) = 0x90;
  *(_BYTE *)(dword_86DA18 + 1) = 0x91;
  *(_BYTE *)(dword_86DA14 + 2) = 0x99;
  *(_BYTE *)(dword_86DA18 + 2) = 0x99;
  *(_BYTE *)(dword_86DA14 + 3) = 0xB;
  *(_BYTE *)(dword_86DA18 + 3) = 0xB;
  *(_BYTE *)(dword_86DA14 + 0x7B) = 1;
  *(_BYTE *)(dword_86DA18 + 0x7B) = 1;
  *(_BYTE *)(dword_86DA14 + 6) = 8;
  *(_BYTE *)(dword_86DA18 + 6) = 8;
  *(_BYTE *)(dword_86DA14 + 7) = 0x20;
  *(_BYTE *)(dword_86DA18 + 7) = 0x22;
  *(_DWORD *)(dword_86DA14 + 0x13C) = v5->pAlphaCurve_13C;
  *(_DWORD *)(dword_86DA18 + 0x13C) = v4->pAlphaCurve_13C;
  *(_DWORD *)(dword_86DA14 + 0x134) = v5->pScurve_134;
  *(_DWORD *)(dword_86DA18 + 0x134) = v4->pScurve_134;
  *(_DWORD *)(dword_86DA14 + 0x12C) = v5->pPath_12C;
  *(_DWORD *)(dword_86DA18 + 0x12C) = v4->pPath_12C;
  *(_DWORD *)(dword_86DA14 + 0x130) = v5->pBSpline_130;
  *(_DWORD *)(dword_86DA18 + 0x130) = v4->pBSpline_130;
  *(_DWORD *)(dword_86DA14 + 0x68) = v5->pParent_68;
  *(_DWORD *)(dword_86DA18 + 0x68) = v4->pParent_68;
  if ( (pSys->flags_EXTRA_4[0] & EXT_COSTUME) != 0 )
  {
    v9 = dword_86DA18;
    v10 = v51;
    pT->p_menu_3C[6] = (ID_UNIT *)dword_86DA18;
    v52 = v9;
    v11 = dword_86DA14;
    v10->v0_124 = 0.0;
    p_be_flag_0[0x49] = 0.0;
    v53 = v11;
    v10->v1_128 = 0.5;
    p_be_flag_0[0x4A] = 0.5;
    v12 = pSys->language_8;
    if ( v12 != 1 && v12 != 2 && v12 && v12 != 6 && v12 != 7 )
    {
      v10->v0_124 = 0.1;
      p_be_flag_0[0x49] = 0.1;
      v10->v1_128 = 0.60000002;
      p_be_flag_0[0x4A] = 0.60000002;
    }
  }
  else
  {
    v13 = dword_86DA18;
    pT->p_menu_3C[4] = (ID_UNIT *)dword_86DA18;
    v48 = (ID_UNIT *)v13;
    v49 = (ID_UNIT *)dword_86DA14;
  }
  switch ( pSys->language_8 )
  {
    case 3u:
      v14 = 150.0;
      break;
    case 5u:
      v14 = 142.0;
      break;
    case 8u:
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
    case 3u:
      v15 = 220.0;
      break;
    case 4u:
      v15 = 178.0;
      break;
    case 5u:
      v15 = 204.0;
      break;
    case 8u:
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
    v20 = IDSystem::unitPtr(&IdSys, 7u, IDC_TITLE_MENU);
    v20->be_flag_0 |= 8u;
    v21 = IDSystem::unitPtr(&IdSys, 8u, IDC_TITLE_MENU);
    v21->be_flag_0 |= 8u;
    v22 = IDSystem::unitPtr(&IdSys, 0xBu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
    v22->be_flag_0 |= 8u;
    v23 = IDSystem::unitPtr(&IdSys, 0xCu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
    v23->be_flag_0 |= 8u;
  }
  else
  {
    v16 = IDSystem::unitPtr(&IdSys, 7u, IDC_TITLE_MENU);
    v16->be_flag_0 &= ~8u;
    v17 = IDSystem::unitPtr(&IdSys, 8u, IDC_TITLE_MENU);
    v17->be_flag_0 &= ~8u;
    --pT->menu_num_28;
    v18 = IDSystem::unitPtr(&IdSys, 0xBu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
    v18->be_flag_0 &= ~8u;
    v19 = IDSystem::unitPtr(&IdSys, 0xCu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
    v19->be_flag_0 &= ~8u;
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
  v29 = pSys;
  switch ( pSys->language_8 )
  {
    case 3u:
      if ( (pSys->flags_EXTRA_4[0] & EXT_COSTUME) != 0 )
      {
        v30 = v41[2 * pT->menu_num_28];
        v31 = 5.0;
        *(float *)(v30 + 0x98) = *(float *)(v30 + 0x98) + 5.0;
        v32 = v41[2 * pT->menu_num_28 + 1];
        goto LABEL_41;
      }
      break;
    case 4u:
    case 5u:
      if ( (pSys->flags_EXTRA_4[0] & EXT_COSTUME) != 0 )
      {
        v34 = v41[2 * pT->menu_num_28];
        v31 = 5.0;
        *(float *)(v34 + 0x98) = *(float *)(v34 + 0x98) + 5.0;
        v32 = v41[2 * pT->menu_num_28 + 1];
        goto LABEL_41;
      }
      break;
    case 8u:
      if ( (pSys->flags_EXTRA_4[0] & EXT_COSTUME) != 0 )
      {
        v33 = v41[2 * pT->menu_num_28];
        v31 = 3.0;
        *(float *)(v33 + 0x98) = *(float *)(v33 + 0x98) + 3.0;
        v32 = v41[2 * pT->menu_num_28 + 1];
LABEL_41:
        *(float *)(v32 + 0x98) = v31 + *(float *)(v32 + 0x98);
        v29 = pSys;
      }
      break;
    default:
      break;
  }
  if ( flag )
  {
    TITLE_WORK_field_7C = pT->TITLE_WORK_field_7C;
    if ( TITLE_WORK_field_7C == 0xFFFFFFFF )
    {
      v36 = 0;
      struct_2C = v29->struct_2C;
      while ( !*(_DWORD *)struct_2C )
      {
        ++v36;
        struct_2C += 4;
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
      pT->menu_no_2C = TITLE_WORK_field_7C;
    }
  }
LABEL_50:
  v38 = 0;
  pT->scroll_add_5C = 1.5;
  pT->scroll_58 = 0;
  if ( pT->menu_num_28 > 0 )
  {
    p_menu_3C = pT->p_menu_3C;
    do
    {
      v40 = *p_menu_3C;
      if ( v38 == pT->menu_no_2C )
        v40->be_flag_0 |= 8u;
      else
        v40->be_flag_0 &= ~8u;
      ++v38;
      ++p_menu_3C;
    }
    while ( v38 < pT->menu_num_28 );
  }
  PadDPDPowerOff();
}
// 86DA14: using guessed type int dword_86DA14;
// 86DA18: using guessed type int dword_86DA18;

//======================================================================
// titleMenuSelect
// FO: 0x002D8BB0 | RVA: 0x002D97B0 | VA: 0x006D97B0 | address: VERIFIED
// 1.1.0 FO: 0x002D93B0 | RVA: 0x002D9FB0 | VA: 0x006D9FB0 | code: same
// called by: titleMain
//======================================================================
TITLE_COMMAND __cdecl titleMenuSelect(TITLE_WORK *pT)
{
  LO_KEY_BTN lo; // edx
  TITLE_COMMAND result; // eax
  int32_t v3; // edi
  int32_t v4; // eax
  int32_t v5; // eax
  int32_t v6; // ecx
  ID_UNIT **p_menu_3C; // eax
  ID_UNIT *v8; // edx
  int32_t v9; // edx
  ID_UNIT **v10; // eax
  int32_t menu_no_2C; // ebx
  bool v12; // [esp+13h] [ebp-1h]

  lo = Key.btn_trg_20.lo;
  result = TTL_CMD_NULL;
  if ( (Key.btn_trg_20.lo & LO_KEY_OK) != 0 || (Key.btn_trg_20.lo & LO_KEY_ST) != 0 )
  {
    menu_no_2C = pT->menu_no_2C;
    if ( (pSys->flags_EXTRA_4[0] & EXT_COSTUME) == 0 )
    {
      switch ( menu_no_2C )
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
      switch ( menu_no_2C )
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
      v12 = (pSys->flags_EXTRA_4[0] & EXT_COSTUME) != 0;
      pG->glunk_flags_18 = 0;
      pSys->SystemSave_flags_28 = 0;
      qmemcpy(pSys, &pSys_backup, 0xA0u);
      InitializeGameState();
      pSys->brightness_A = 0x40;
      if ( v12 )
        titleSet(pT, pT->counter_24);
      FadeSet(FADE_NO_SYSTEM, 0xF0000000, 0, 0x1Eu, 0, 0);
      pT->titleStart_Rno_8 = 0;
      pT->Rno1_1 = 0x11;
      CoreSeCall(5u, 0, 0, 0, 0);
      lo = Key.btn_trg_20.lo;
    }
    v3 = pT->menu_no_2C;
    if ( (lo & LO_KEY_U) != 0 )
    {
      --pT->menu_no_2C;
      lo = Key.btn_trg_20.lo;
    }
    if ( (lo & LO_KEY_D) != 0 )
      ++pT->menu_no_2C;
    v4 = pT->menu_no_2C;
    if ( v4 >= 0 )
      v5 = v4 > pT->menu_num_28 - 1 ? 0 : v4;
    else
      v5 = pT->menu_num_28 - 1;
    pT->menu_no_2C = v5;
    if ( v3 != v5 )
      SndCall(0, 0xAu, 0, 0, 0, 0);
    v6 = 0;
    if ( pT->menu_num_28 > 0 )
    {
      p_menu_3C = pT->p_menu_3C;
      do
      {
        v8 = *p_menu_3C;
        if ( v6 == pT->menu_no_2C )
          v8->be_flag_0 |= 8u;
        else
          v8->be_flag_0 &= ~8u;
        ++v6;
        ++p_menu_3C;
      }
      while ( v6 < pT->menu_num_28 );
    }
    if ( pT->menu_num_28 > 1 )
    {
      v9 = 0;
      if ( (Key.btn_trg_20.lo & (LO_KEY_U|LO_KEY_D)) != 0 )
      {
        v10 = pT->p_menu_3C;
        do
        {
          (*v10)->rot_time_84 = 0;
          (*v10)->size_time_80 = 0;
          (*v10)->col_time_82 = (*v10)->size_time_80;
          ++v9;
          (*v10)->pos_time_7E = (*v10)->col_time_82;
          ++v10;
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
//======================================================================
void __usercall titleLevelInit(TITLE_WORK *pT@<esi>, uint32_t flag)
{
  ID_UNIT *v2; // eax
  ID_UNIT **p_menu_3C; // edi
  ID_UNIT *v4; // eax
  ID_UNIT *v5; // eax
  ID_UNIT *v6; // eax
  ID_UNIT *v7; // eax
  ID_UNIT *v8; // eax
  ID_UNIT *v9; // eax
  int32_t v10; // ecx
  ID_UNIT **v11; // eax
  ID_UNIT *v12; // edx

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
  v2 = IDSystem::unitPtr(&IdSys, 0xFEu, IDC_TITLE_MENU);
  if ( (pSys->SystemSave_flags_28 & 0x80000000) == 0 || (pG->glunk_flags_18 & 0x80000000) != 0 )
    v2->be_flag_0 &= ~8u;
  else
    v2->be_flag_0 |= 8u;
  p_menu_3C = pT->p_menu_3C;
  if ( pSys->language_8 )
  {
    *p_menu_3C = IDSystem::unitPtr(&IdSys, 1u, IDC_TITLE_MENU);
    pT->p_menu_3C[1] = IDSystem::unitPtr(&IdSys, 3u, IDC_TITLE_MENU);
    pT->p_menu_3C[2] = IDSystem::unitPtr(&IdSys, 5u, IDC_TITLE_MENU);
  }
  else
  {
    *p_menu_3C = IDSystem::unitPtr(&IdSys, 1u, IDC_TITLE_MENU);
    pT->p_menu_3C[1] = IDSystem::unitPtr(&IdSys, 3u, IDC_TITLE_MENU);
    pT->p_menu_3C[2] = IDSystem::unitPtr(&IdSys, 5u, IDC_TITLE_MENU);
    v4 = IDSystem::unitPtr(&IdSys, 7u, IDC_TITLE_MENU);
    v4->be_flag_0 &= ~8u;
    v5 = IDSystem::unitPtr(&IdSys, 8u, IDC_TITLE_MENU);
    v5->be_flag_0 &= ~8u;
    pT->p_menu_3C[3] = IDSystem::unitPtr(&IdSys, 9u, IDC_TITLE_MENU);
  }
  if ( pSys->language_8 == 1 )
  {
    v6 = IDSystem::unitPtr(&IdSys, 5u, IDC_TITLE_MENU);
    v6->be_flag_0 &= ~8u;
    v7 = IDSystem::unitPtr(&IdSys, 6u, IDC_TITLE_MENU);
    v7->be_flag_0 &= ~8u;
    pT->menu_num_28 = 2;
    if ( flag )
      pT->level_no_30 = 1;
  }
  else
  {
    if ( (pSys->flags_EXTRA_4[0] & EXT_HARD_MODE) == 0 )
    {
      v8 = IDSystem::unitPtr(&IdSys, 1u, IDC_TITLE_MENU);
      v8->be_flag_0 &= ~8u;
      v9 = IDSystem::unitPtr(&IdSys, 2u, IDC_TITLE_MENU);
      v9->be_flag_0 &= ~8u;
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
    v11 = pT->p_menu_3C;
    do
    {
      v12 = *v11;
      if ( v10 == pT->level_no_30 )
        v12->be_flag_0 |= 8u;
      else
        v12->be_flag_0 &= ~8u;
      ++v10;
      ++v11;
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
// called by: titleAda, titleMain, titleWait
//======================================================================
void __usercall titleExtraInit_mb(TITLE_WORK *pT@<esi>)
{
  uint32_t *pIdDat_20; // eax
  ID_UNIT *v2; // eax
  ID_UNIT *v3; // eax
  ID_UNIT **p_menu_3C; // ebx
  ID_UNIT *v5; // eax
  ID_UNIT *v6; // eax
  int32_t v7; // edi
  ID_UNIT *v8; // eax
  uint8_t v9; // cl
  ID_UNIT *v10; // eax
  ID_UNIT *v11; // eax
  ID_UNIT *v12; // eax
  ID_UNIT *v13; // eax
  ID_UNIT *v14; // eax
  ID_UNIT *v15; // eax
  ID_UNIT *v16; // eax
  ID_UNIT *v17; // eax
  ID_UNIT *v18; // eax
  ID_UNIT *v19; // eax
  double v20; // st7
  ID_UNIT *v21; // eax
  ID_UNIT *v22; // eax
  int32_t j; // eax
  ID_UNIT *v24; // ecx
  int ActivePad_mb; // eax
  double v26; // [esp+8h] [ebp-40h]
  int i; // [esp+10h] [ebp-38h]
  float v28; // [esp+10h] [ebp-38h]
  float v29; // [esp+10h] [ebp-38h]
  int v30; // [esp+14h] [ebp-34h]
  _DWORD v31[11]; // [esp+18h] [ebp-30h]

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
  pIdDat_20 = pT->pIdDat_20;
  if ( (pSys->flags_EXTRA_4[0] & EXT_GET_ADAS_REPORT) != 0 )
  {
    IDSystem::set(
      &IdSys,
      (ID_FILE_HEADER *)((char *)pIdDat_20 + pIdDat_20[0x19]),
      0xFFu,
      IDC_TITLE_MENU,
      0x13u,
      5u,
      0);
    v5 = IDSystem::unitPtr(&IdSys, 0xBu, IDC_TITLE_MENU);
    v5->be_flag_0 &= ~8u;
    v6 = IDSystem::unitPtr(&IdSys, 0xCu, IDC_TITLE_MENU);
    v6->be_flag_0 &= ~8u;
    p_menu_3C = pT->p_menu_3C;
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
      (ID_FILE_HEADER *)((char *)pIdDat_20 + pIdDat_20[0x18]),
      0xFFu,
      IDC_TITLE_MENU,
      0x13u,
      5u,
      0);
    v2 = IDSystem::unitPtr(&IdSys, 0xBu, IDC_TITLE_MENU);
    v2->be_flag_0 &= ~8u;
    v3 = IDSystem::unitPtr(&IdSys, 0xCu, IDC_TITLE_MENU);
    v3->be_flag_0 &= ~8u;
    p_menu_3C = pT->p_menu_3C;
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
    v8 = IDSystem::unitPtr(&IdSys, v31[2 * v7 - 1], IDC_TITLE_MENU);
    v9 = v31[2 * v7];
    v8->pos0_94.y = v28;
    v29 = (double)pT->menu_num_28 * 19.0 * 0.5 - 90.0 - v26;
    ++v7;
    IDSystem::unitPtr(&IdSys, v9, IDC_TITLE_MENU)->pos0_94.y = v29;
  }
  v10 = IDSystem::unitPtr(&IdSys, 0xFEu, IDC_TITLE_MENU);
  v10->be_flag_0 &= ~8u;
  v11 = IDSystem::unitPtr(&IdSys, 0xFDu, IDC_TITLE_MENU);
  v11->pos0_94.y = (*p_menu_3C)->pos0_94.y - 8.0;
  if ( (pSys->SystemSave_flags_28 & 0x8000000) == 0 || (pG->glunk_flags_18 & 0x8000000) != 0 )
    v11->be_flag_0 &= ~8u;
  else
    v11->be_flag_0 |= 8u;
  v12 = IDSystem::unitPtr(&IdSys, 0xFCu, IDC_TITLE_MENU);
  v12->pos0_94.y = pT->p_menu_3C[1]->pos0_94.y - 8.0;
  if ( (pSys->SystemSave_flags_28 & 0x4000000) == 0 || (pG->glunk_flags_18 & 0x4000000) != 0 )
    v12->be_flag_0 &= ~8u;
  else
    v12->be_flag_0 |= 8u;
  v13 = IDSystem::unitPtr(&IdSys, 0xFBu, IDC_TITLE_MENU);
  v13->pos0_94.y = pT->p_menu_3C[2]->pos0_94.y - 8.0;
  if ( (pSys->SystemSave_flags_28 & 0x2000000) == 0 || (pG->glunk_flags_18 & 0x2000000) != 0 )
    v13->be_flag_0 &= ~8u;
  else
    v13->be_flag_0 |= 8u;
  v14 = IDSystem::unitPtr(&IdSys, 0xFAu, IDC_TITLE_MENU);
  v14->pos0_94.y = pT->p_menu_3C[3]->pos0_94.y - 8.0;
  if ( (pSys->SystemSave_flags_28 & 0x1000000) == 0 || (pG->glunk_flags_18 & 0x1000000) != 0 )
    v14->be_flag_0 &= ~8u;
  else
    v14->be_flag_0 |= 8u;
  if ( (pSys->flags_EXTRA_4[0] & EXT_GET_ADAS_REPORT) != 0 )
  {
    v15 = IDSystem::unitPtr(&IdSys, 0xF9u, IDC_TITLE_MENU);
    v15->pos0_94.y = pT->p_menu_3C[4]->pos0_94.y - 8.0;
    if ( (pSys->SystemSave_flags_28 & 0x400000) == 0 || (pG->glunk_flags_18 & 0x400000) != 0 )
      v15->be_flag_0 &= ~8u;
    else
      v15->be_flag_0 |= 8u;
  }
  switch ( pSys->language_8 )
  {
    case 3u:
    case 5u:
      v22 = IDSystem::unitPtr(&IdSys, 0xBu, IDC_TITLE_MENU);
      v22->pos0_94.y = v22->pos0_94.y + 5.0;
      v19 = IDSystem::unitPtr(&IdSys, 0xCu, IDC_TITLE_MENU);
      v20 = v19->pos0_94.y + 5.0;
      goto LABEL_31;
    case 4u:
      v16 = IDSystem::unitPtr(&IdSys, 0xBu, IDC_TITLE_MENU);
      v16->pos0_94.y = v16->pos0_94.y + 5.0;
      v17 = IDSystem::unitPtr(&IdSys, 0xCu, IDC_TITLE_MENU);
      v17->pos0_94.y = v17->pos0_94.y + 5.0;
      v18 = IDSystem::unitPtr(&IdSys, 7u, IDC_TITLE_MENU);
      v18->pos0_94.y = v18->pos0_94.y + 6.0;
      v19 = IDSystem::unitPtr(&IdSys, 8u, IDC_TITLE_MENU);
      v20 = v19->pos0_94.y + 6.0;
      goto LABEL_31;
    case 8u:
      v21 = IDSystem::unitPtr(&IdSys, 0xBu, IDC_TITLE_MENU);
      v21->pos0_94.y = v21->pos0_94.y + 3.0;
      v19 = IDSystem::unitPtr(&IdSys, 0xCu, IDC_TITLE_MENU);
      v20 = v19->pos0_94.y + 3.0;
LABEL_31:
      v19->pos0_94.y = v20;
      break;
    default:
      break;
  }
  for ( j = 0; j < pT->menu_num_28; ++p_menu_3C )
  {
    v24 = *p_menu_3C;
    if ( j == pT->extra_no_38 )
      v24->be_flag_0 |= 8u;
    else
      v24->be_flag_0 &= ~8u;
    ++j;
  }
  ActivePad_mb = QlocGetActivePad_mb();
  getSubChapterSection(ActivePad_mb, 1, 0xFFFFFFFF);
}

//======================================================================
// titleSub
// FO: 0x002D9930 | RVA: 0x002DA530 | VA: 0x006DA530 | address: VERIFIED
// 1.1.0 FO: 0x002DA140 | RVA: 0x002DAD40 | VA: 0x006DAD40 | code: changed
// called by: nobody found
//======================================================================
void __cdecl titleSub(TITLE_WORK *pT)
{
  int v1; // ebp
  int8_t Rno1_1; // al
  Flags_SYSTEM_0 Flags_SYSTEM_0_54; // eax
  uint32_t v4; // eax
  int v5; // eax
  unsigned __int8 v6; // al
  int v7; // eax
  ID_UNIT *v8; // eax
  ID_UNIT *v9; // eax
  ID_UNIT *v10; // eax
  ID_UNIT *v11; // eax
  cQloc *Qloc; // eax
  cQloc *v13; // eax
  ID_UNIT *v14; // eax
  int omk_menu_no_6C; // edi
  bool v16; // zf
  int8_t v17; // al
  int8_t v18; // al
  Flags_SYSTEM_0 v19; // eax
  bool v20; // al
  int ActivePad_mb; // eax
  ID_UNIT *v22; // eax
  ID_UNIT *v23; // eax
  ID_UNIT *v24; // eax
  ID_UNIT *v25; // eax
  ID_UNIT *v26; // eax
  float v27; // ecx
  uint32_t v28; // eax
  uint32_t v29; // eax
  uint32_t v30; // eax
  uint32_t v31; // eax
  uint32_t v32; // eax
  uint32_t v33; // eax
  uint32_t v34; // eax
  cQloc *v35; // eax
  cQloc *v36; // eax
  ID_UNIT *v37; // eax
  int v38; // eax
  int omk_char_no_6D; // edi
  int8_t v40; // al
  int8_t v41; // al
  int8_t v42; // al
  GLOBAL_WK *v43; // edi
  PlayerType curPlType_4FC8; // al
  bool v45; // al
  Vec *p_pos0_94; // edi
  ID_UNIT *v47; // eax
  uint8_t v48; // cl
  ID_UNIT *v49; // eax
  uint8_t v50; // dl
  int8_t v51; // al
  uint32_t v52; // [esp-34h] [ebp-A4h]
  signed __int8 v53; // [esp-4h] [ebp-74h]
  float v54; // [esp+0h] [ebp-70h]
  uint32_t v55; // [esp+0h] [ebp-70h]
  __m128 v56; // [esp+14h] [ebp-5Ch] BYREF
  __m128 v57; // [esp+24h] [ebp-4Ch] BYREF
  float v58; // [esp+3Ch] [ebp-34h]
  int i; // [esp+40h] [ebp-30h]
  float v60; // [esp+44h] [ebp-2Ch]
  bool v61; // [esp+4Bh] [ebp-25h]
  CONFIG_FLAG v62[6]; // [esp+4Ch] [ebp-24h]
  _DWORD v63[3]; // [esp+64h] [ebp-Ch] BYREF
  _UNKNOWN *retaddr; // [esp+70h] [ebp+0h]

  v63[0] = v1;
  v63[1] = retaddr;
  v62[0] = CFG_VIBRATION_IDX;
  v62[1] = CFG_VIBRATION_IDX;
  Rno1_1 = pT->Rno1_1;
  v62[2] = CFG_VIBRATION_IDX|CFG_LOCK_ON_IDX;
  v62[3] = CFG_KNIFE_MODE_IDX;
  v62[4] = CFG_KNIFE_MODE_IDX|CFG_LOCK_ON_IDX;
  switch ( Rno1_1 )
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
          Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54;
          if ( (Flags_SYSTEM_0_54 & SYS_OMAKE_ADA_GAME) == 0 )
          {
            if ( (Flags_SYSTEM_0_54 & SYS_OMAKE_ETC_GAME) != 0 )
              omake_dat_1661[0xC] = 0x31;
          }
          else
          {
            omake_dat_1661[0xC] = 0x30;
          }
          setLangExt3((char *)"___/omk_tX.dat");
          omk_addr_1662 = 0;
          v4 = DvdReadN("SS/___/omk_tX.dat", 0, 0, 0, 0, 4u);
          pT->read_id_18 = v4;
          if ( v4 )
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
        pT->Rno1_1 = Rno1_1 + 1;
      return;
    case 3:
      NowLoadingOff();
      FadeSet_0(0, 5u, 0);
      IdTexDataLoad((uint32_t)&omk_addr_1662[*((_DWORD *)omk_addr_1662 + 4)], (TEX_OWNER)6);
      IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE);
      IDSystem::kill(&IdSys, 0xFFu, IDC_PRICE_00|IDC_ACT_BUTTON);
      IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE_MENU);
      IDSystem::kill(&IdSys, 0xFFu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
      IDSystem::set(
        &IdSys,
        (ID_FILE_HEADER *)&omk_addr_1662[*((_DWORD *)omk_addr_1662 + 5)],
        0xFFu,
        IDC_OPTION_BG,
        0x13u,
        5u,
        0);
      IDSystem::set(
        &IdSys,
        (ID_FILE_HEADER *)&omk_addr_1662[*((_DWORD *)omk_addr_1662 + 6)],
        0xFFu,
        IDC_OPTION,
        0x13u,
        4u,
        0);
      if ( (pG->Flags_SYSTEM_0_54 & SYS_OMAKE_ETC_GAME) != 0 )
      {
        if ( (pSys->flags_EXTRA_4[0] & EXT_GET_ADA) == 0 )
        {
          v8 = IDSystem::unitPtr(&IdSys, 4u, IDC_OPTION_BG);
          v8->be_flag_0 &= ~8u;
        }
        if ( (pSys->flags_EXTRA_4[0] & EXT_GET_KLAUSER) == 0 )
        {
          v9 = IDSystem::unitPtr(&IdSys, 1u, IDC_OPTION_BG);
          v9->be_flag_0 &= ~8u;
        }
        if ( (pSys->flags_EXTRA_4[0] & EXT_GET_HUNK) == 0 )
        {
          v10 = IDSystem::unitPtr(&IdSys, 2u, IDC_OPTION_BG);
          v10->be_flag_0 &= ~8u;
        }
        if ( (pSys->flags_EXTRA_4[0] & EXT_GET_WESKER) == 0 )
        {
          v11 = IDSystem::unitPtr(&IdSys, 3u, IDC_OPTION_BG);
          v11->be_flag_0 &= ~8u;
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
        v13 = cQloc::GetQloc();
        cQloc::transformMouse(v13, &v56);
        for ( i = 0; i < 2; ++i )
        {
          v14 = IDSystem::unitPtr(&IdSys, i, IDC_OPTION);
          v60 = _mm_shuffle_ps(v56, v56, 0x55).m128_f32[0];
          v60 = v60 + 110.0;
          if ( v14->ver_AC[0].y + v14->pos0_94.y > v60 && v14->ver_AC[2].y + v14->pos0_94.y < v60 )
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
          v19 = pG->Flags_SYSTEM_0_54;
          if ( (v19 & SYS_OMAKE_ADA_GAME) == 0 )
          {
            if ( (v19 & SYS_OMAKE_ETC_GAME) != 0 )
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
            v20 = JoyButtonStates0Check_mb(1, JOY_LT);
            v52 = snd_id_1663;
            pG->field_joyLKamaeRelated_847D = v20;
            SndStrReq_1(v52, 1);
          }
        }
      }
      else if ( KeyTrgCheck_0(KEY_D|KEY_U) )
      {
        omk_menu_no_6C = pT->omk_menu_no_6C;
        v16 = !KeyTrgCheck_0(KEY_U);
        v17 = pT->omk_menu_no_6C;
        if ( v16 )
          v18 = v17 + 1;
        else
          v18 = v17 - 1;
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
        if ( omk_menu_no_6C != v18 )
          SndCall(0, 0xAu, 0, 0, 0, 0);
      }
      if ( pT->omk_menu_no_6C )
      {
        v24 = IDSystem::unitPtr(&IdSys, 0, IDC_OPTION);
        v24->be_flag_0 &= ~8u;
        v25 = IDSystem::unitPtr(&IdSys, 1u, IDC_OPTION);
        v25->be_flag_0 |= 8u;
      }
      else
      {
        v22 = IDSystem::unitPtr(&IdSys, 0, IDC_OPTION);
        v22->be_flag_0 |= 8u;
        v23 = IDSystem::unitPtr(&IdSys, 1u, IDC_OPTION);
        v23->be_flag_0 &= ~8u;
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
        *(_DWORD *)&pT->Rno0_0 = 1;
        titleSet(pT, 0);
        Flags_SYSTEM_UnsetBit(SYS_OMAKE_ADA_GAME_IDX);
        Flags_SYSTEM_UnsetBit(SYS_OMAKE_ETC_GAME_IDX);
        Flags_SYSTEM_UnsetBit(SYS_PS2_ADA_GAME_IDX);
        Flags_SYSTEM_UnsetBit(SYS_INVISIBLE_IDX);
        Flags_SYSTEM_UnsetBit(SYS_SCREEN_SHOT_IDX);
        pT->Stage_78 = 1;
LABEL_17:
        v5 = QlocGetActivePad_mb();
        getSubChapterSection(v5, 1, 0xFFFFFFFF);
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
      IdTexDataLoad((uint32_t)&omk_addr_1662[*((_DWORD *)omk_addr_1662 + 4)], (TEX_OWNER)6);
      IDSystem::set(
        &IdSys,
        (ID_FILE_HEADER *)&omk_addr_1662[*((_DWORD *)omk_addr_1662 + 7)],
        0xFFu,
        IDC_OPTION,
        0x13u,
        4u,
        0);
      v60 = 0.0;
      do
      {
        v26 = IDSystem::unitPtr(&IdSys, LOBYTE(v60), IDC_OPTION);
        v27 = v60;
        v26->tex_flag_8B |= 2u;
        v26->texNo_7A = LOBYTE(v27);
        LODWORD(v60) = LODWORD(v27) + 1;
      }
      while ( LODWORD(v27) + 1 < 5 );
      ++pT->Rno1_1;
      v28 = 0xFD;
      if ( (pSys->flags_EXTRA_4[0] & EXT_GET_ADA) != 0 )
        v28 = 0xFC;
      id_color_copy(v28, 1u, IDC_OPTION);
      v29 = 0xFD;
      if ( (pSys->flags_EXTRA_4[0] & EXT_GET_KLAUSER) != 0 )
        v29 = 0xFC;
      id_color_copy(v29, 2u, IDC_OPTION);
      v30 = 0xFD;
      if ( (pSys->flags_EXTRA_4[0] & EXT_GET_HUNK) != 0 )
        v30 = 0xFC;
      id_color_copy(v30, 3u, IDC_OPTION);
      v55 = 4;
      if ( (pSys->flags_EXTRA_4[0] & EXT_GET_WESKER) != 0 )
        goto LABEL_151;
      id_color_copy(0xFDu, 4u, IDC_OPTION);
      return;
    case 8:
      v31 = 0xFD;
      if ( (pSys->flags_EXTRA_4[0] & EXT_GET_ADA) != 0 )
        v31 = 0xFC;
      id_color_copy(v31, 1u, IDC_OPTION);
      v32 = 0xFD;
      if ( (pSys->flags_EXTRA_4[0] & EXT_GET_KLAUSER) != 0 )
        v32 = 0xFC;
      id_color_copy(v32, 2u, IDC_OPTION);
      v33 = 0xFD;
      if ( (pSys->flags_EXTRA_4[0] & EXT_GET_HUNK) != 0 )
        v33 = 0xFC;
      id_color_copy(v33, 3u, IDC_OPTION);
      v34 = 0xFD;
      if ( (pSys->flags_EXTRA_4[0] & EXT_GET_WESKER) != 0 )
        v34 = 0xFC;
      id_color_copy(v34, 4u, IDC_OPTION);
      if ( iLastUsedController == ControllerType_Mouse )
      {
        v35 = cQloc::GetQloc();
        cQloc::renderMouse(v35);
        v36 = cQloc::GetQloc();
        cQloc::transformMouse(v36, &v57);
        for ( i = 0; i < 5; ++i )
        {
          v37 = IDSystem::unitPtr(&IdSys, i, IDC_OPTION);
          v58 = v57.m128_f32[0];
          LODWORD(v60) = _mm_shuffle_ps(v57, v57, 0x55).m128_u32[0];
          if ( v37->ver_AC[0].x + v37->pos0_94.x < v57.m128_f32[0]
            && v37->ver_AC[2].x + v37->pos0_94.x > v57.m128_f32[0]
            && v37->ver_AC[0].y + v37->pos0_94.y > v60
            && v37->ver_AC[2].y + v37->pos0_94.y < v60 )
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
        v38 = QlocGetActivePad_mb();
        getSubChapterSection(v38, 1, 0xFFFFFFFF);
        goto LABEL_150;
      }
      if ( (Key.btn_trg_20.lo & 0x80000000) == 0 && !KeyTrgCheck_0(KEY_ST) )
      {
        if ( KeyRepCheck_0(KEY_L|KEY_R) )
        {
          omk_char_no_6D = pT->omk_char_no_6D;
          v16 = !KeyRepCheck_0(KEY_L);
          v40 = pT->omk_char_no_6D;
          if ( v16 )
            v41 = v40 + 1;
          else
            v41 = v40 - 1;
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
          if ( omk_char_no_6D != v41 )
            SndCall(0, 0x3Eu, 0, 0, 0, 0);
        }
        goto LABEL_150;
      }
      v42 = pT->omk_char_no_6D;
      if ( v42 )
      {
        if ( !EXTRA_CK(v62[v42]) )
          goto LABEL_163;
        v42 = pT->omk_char_no_6D;
      }
      switch ( v42 )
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
      v43 = pG;
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
      {
        if ( !JoyButtonStates0Check_mb(1, JOY_LT) )
          goto LABEL_138;
        goto LABEL_137;
      }
      if ( pG->curPlType_4FC8 == PlayerType_Hunk || pG->curPlType_4FC8 == PlayerType_Wesker )
      {
LABEL_137:
        v43->field_joyLKamaeRelated_847D = 1;
        v43 = pG;
      }
LABEL_138:
      curPlType_4FC8 = v43->curPlType_4FC8;
      if ( curPlType_4FC8 )
      {
        if ( curPlType_4FC8 != PlayerType_Ada )
          goto LABEL_150;
        if ( KeyOnCheck_0(KEY_ASHLEY) )
        {
          v43->plCostume_4FC9 = 1;
          goto LABEL_150;
        }
        if ( KeyOnCheck_0(KEY_MAP) )
          goto LABEL_149;
      }
      else
      {
        v61 = KeyOnCheck_0(KEY_ASHLEY);
        v45 = KeyOnCheck_0(KEY_MAP);
        if ( v61 )
        {
          if ( v45 )
          {
            if ( (pSys->flags_EXTRA_4[0] & EXT_COSTUME_MAFIA) != 0 )
              v43->plCostume_4FC9 = 4;
            goto LABEL_150;
          }
LABEL_149:
          v43->plCostume_4FC9 = 3;
          goto LABEL_150;
        }
        if ( v45 )
          v43->plCostume_4FC9 = 0;
      }
LABEL_150:
      v53 = pT->omk_char_no_6D;
      LODWORD(v60) = v53;
      p_pos0_94 = &IDSystem::unitPtr(&IdSys, v53, IDC_OPTION)->pos0_94;
      IDSystem::unitPtr(&IdSys, 0xFEu, IDC_OPTION)->pos0_94 = *p_pos0_94;
      v47 = IDSystem::unitPtr(&IdSys, 5u, IDC_OPTION);
      v48 = LOBYTE(v60);
      v47->tex_flag_8B |= 2u;
      v47->texNo_7A = v48;
      v49 = IDSystem::unitPtr(&IdSys, 6u, IDC_OPTION);
      v50 = LOBYTE(v60);
      v49->tex_flag_8B |= 2u;
      v49->texNo_7A = v50;
      v51 = pT->omk_char_no_6D;
      v55 = 5;
      if ( !v51 || ((0x80000000 >> (v62[v51] & 0x1F)) & pSys->flags_EXTRA_4[v62[v51] >> 5]) != 0 )
      {
LABEL_151:
        id_color_copy(0xFCu, v55, IDC_OPTION);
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
        *(_WORD *)&pT->Rno1_1 = 0xD;
      if ( KeyTrgCheck_0((KEY_BTNS)0x200040000000uLL) )
      {
        pT->Rno1_1 = 6;
LABEL_163:
        SndCall(0, 5u, 0, 0, 0, 0);
      }
      return;
    case 0xD:
      if ( ++pT->Rno2_2 == (unsigned __int8)title_snd_wait_1664 )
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
// 8156E4: using guessed type char title_snd_wait_1664;
// 86E08C: using guessed type int snd_id_1663;

//======================================================================
// titleAda
// FO: 0x002DADD0 | RVA: 0x002DB9D0 | VA: 0x006DB9D0 | address: VERIFIED
// 1.1.0 FO: 0x002DB5E0 | RVA: 0x002DC1E0 | VA: 0x006DC1E0 | code: changed
// called by: nobody found
//======================================================================
void __cdecl titleAda(TITLE_WORK *pT)
{
  int v1; // ebp
  int Rno1_1; // eax
  uint32_t v3; // eax
  int ActivePad_mb; // eax
  uint8_t *data_addr_64; // eax
  int v6; // eax
  int i; // edi
  ID_UNIT *v8; // eax
  ID_UNIT *v9; // eax
  cQloc *Qloc; // eax
  cQloc *v11; // eax
  ID_UNIT *v12; // eax
  int omk_menu_no_6C; // edi
  bool v14; // zf
  int8_t v15; // al
  int8_t v16; // al
  int k; // edi
  ID_UNIT *v18; // eax
  ID_UNIT *v19; // eax
  int8_t Rno1_bak_6F; // cl
  int8_t Rno2_bak_70; // dl
  int32_t counter_bak_74; // edi
  uint32_t v23; // eax
  int8_t Rno3_3; // al
  int m; // esi
  int n; // esi
  uint32_t v27; // [esp-4h] [ebp-44h]
  __m128 v28; // [esp+14h] [ebp-2Ch] BYREF
  float v29; // [esp+24h] [ebp-1Ch]
  int j; // [esp+28h] [ebp-18h]
  uint32_t v31[2]; // [esp+2Ch] [ebp-14h]
  int v32; // [esp+34h] [ebp-Ch]
  void *v33; // [esp+38h] [ebp-8h]
  void *retaddr; // [esp+40h] [ebp+0h]

  v32 = v1;
  v33 = retaddr;
  Rno1_1 = pT->Rno1_1;
  LOWORD(v31[0]) = 0x301;
  BYTE2(v31[0]) = 5;
  switch ( Rno1_1 )
  {
    case 0:
      setLangExt3(aAdaTtlDat);
      omk_addr_1653 = 0;
      v3 = DvdReadN("SS/___/ada_ttl.dat", 0, 0, 0, 0, 4u);
      pT->read_id_18 = v3;
      if ( v3 )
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
        data_addr_64 = pT->data_addr_64;
        ++pT->Rno1_1;
        omk_addr_1653 = (int)data_addr_64;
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
      IdTexDataLoad(omk_addr_1653 + *(_DWORD *)(omk_addr_1653 + 0x10), (TEX_OWNER)6);
      IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE);
      IDSystem::kill(&IdSys, 0xFFu, IDC_PRICE_00|IDC_ACT_BUTTON);
      IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE_MENU);
      IDSystem::kill(&IdSys, 0xFFu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
      IDSystem::set(
        &IdSys,
        (ID_FILE_HEADER *)(omk_addr_1653 + *(_DWORD *)(omk_addr_1653 + 0x14)),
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
        v8 = IDSystem::unitPtr(&IdSys, *((_BYTE *)v31 + i), IDC_OPTION_BG);
        v8->be_flag_0 &= ~8u;
      }
      if ( (unsigned int)ada_counter_1655 > 0x78 )
      {
LABEL_31:
        ++pT->Rno1_1;
      }
      else if ( (Key.btn_trg_20.lo & 0x10000) != 0 )
      {
        v9 = IDSystem::unitPtr(&IdSys, 0, IDC_OPTION_BG);
        IDSystem::setTime(&IdSys, v9, 0x78);
        ++pT->Rno1_1;
      }
      return;
    case 5:
      if ( iLastUsedController == ControllerType_Mouse )
      {
        Qloc = cQloc::GetQloc();
        cQloc::renderMouse(Qloc);
        v11 = cQloc::GetQloc();
        cQloc::transformMouse(v11, &v28);
        for ( j = 0; j < 3; ++j )
        {
          v12 = IDSystem::unitPtr(&IdSys, *((_BYTE *)v31 + j), IDC_OPTION_BG);
          v29 = _mm_shuffle_ps(v28, v28, 0x55).m128_f32[0];
          v29 = v29 + 80.0;
          if ( v12->ver_AC[0].y + v12->pos0_94.y > v29 && v12->ver_AC[2].y + v12->pos0_94.y < v29 )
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
        omk_menu_no_6C = pT->omk_menu_no_6C;
        v14 = !KeyTrgCheck_0(KEY_U);
        v15 = pT->omk_menu_no_6C;
        if ( v14 )
          v16 = v15 + 1;
        else
          v16 = v15 - 1;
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
        if ( omk_menu_no_6C != v16 )
          SndCall(0, 0xAu, 0, 0, 0, 0);
      }
LABEL_65:
      for ( k = 0; k < 3; ++k )
      {
        v18 = IDSystem::unitPtr(&IdSys, *((_BYTE *)v31 + k), IDC_OPTION_BG);
        v18->be_flag_0 &= ~8u;
      }
      v19 = IDSystem::unitPtr(&IdSys, *((_BYTE *)v31 + pT->omk_menu_no_6C), IDC_OPTION_BG);
      v19->be_flag_0 |= 8u;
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
        Rno1_bak_6F = pT->Rno1_bak_6F;
        Rno2_bak_70 = pT->Rno2_bak_70;
        counter_bak_74 = pT->counter_bak_74;
        pT->Rno3_3 = pT->Rno3_bak_71;
        pT->Rno0_0 = 5;
        pT->Rno1_1 = Rno1_bak_6F;
        pT->Rno2_2 = Rno2_bak_70;
        pT->counter_24 = counter_bak_74;
        titleSet(pT, counter_bak_74);
        titleMenuInit(pT, 0);
        titleExtraInit_mb(pT);
      }
      return;
    case 7:
      if ( CardLoad(0) )
      {
        *(_WORD *)&pT->Rno0_0 = 0x405;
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
        v23 = SndCall(6u, 9u, 0, 0, 0, 0);
      else
        v23 = SndCall(6u, 6u, 0, 0, 0, 0);
      v27 = snd_id_1654;
      pT->se_id_1C = v23;
      SndStrReq_1(v27, 1);
      return;
    case 0x12:
      Rno3_3 = pT->Rno3_3;
      if ( Rno3_3 )
      {
        if ( Rno3_3 == 1 )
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
        else if ( Rno3_3 == 2 )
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
// 86E094: using guessed type int ada_counter_1655;
// 86E09C: using guessed type int omk_addr_1653;

//======================================================================
// titleCreditsShow_mb
// FO: 0x002DB830 | RVA: 0x002DC430 | VA: 0x006DC430 | address: VERIFIED
// 1.1.0 FO: 0x002DC090 | RVA: 0x002DCC90 | VA: 0x006DCC90 | code: changed
// called by: titleMain
//======================================================================
void __usercall titleCreditsShow_mb(TITLE_WORK *pT@<ecx>)
{
  int8_t Rno2_2; // al
  uint32_t v3; // edi
  int8_t Rno3_3; // al
  int v5; // eax
  int v6; // eax
  int8_t v7; // al
  int v8; // eax
  __int16 lo; // bx
  __int16 hi; // di
  int ActivePad_mb; // eax
  int8_t v12; // al
  int v13; // [esp-4h] [ebp-48h]
  uint32_t mram_size; // [esp+10h] [ebp-34h] BYREF
  uint32_t pTpl; // [esp+14h] [ebp-30h]
  GXColor e_col; // [esp+18h] [ebp-2Ch]
  GXColor s_col; // [esp+1Ch] [ebp-28h]
  char Buffer[32]; // [esp+20h] [ebp-24h] BYREF

  Rno2_2 = pT->Rno2_2;
  v3 = MEM_SWAP_ADDR;
  pTpl = MEM_SWAP_ADDR;
  switch ( Rno2_2 )
  {
    case 0:
      if ( (Fade[0].be_flg_18 & 1) == 0 )
      {
        pT->Rno2_2 = Rno2_2 + 1;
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
        pT->Rno2_2 = Rno2_2 + 1;
        pT->Rno3_3 = 0;
      }
      break;
    case 2:
      GXCommandQueue_SetParameter(0x48u);
      Rno3_3 = pT->Rno3_3;
      if ( Rno3_3 == 4 && pSys->language_8 )
      {
        sprintf(Buffer, "iww/credits0d.tpl");
      }
      else
      {
        v5 = Rno3_3 + 1;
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
      v6 = DvdReadN(Buffer, v3, 0, 0, 0, 0x11u);
      cDvd::ReadCheck(&Dvd, v6, &mram_size, 0, 0);
      v7 = pT->Rno3_3;
      if ( v7 == 4 && pSys->language_8 )
      {
        __GXLoadImagePack(0x4800000D, 0);
      }
      else
      {
        v8 = v7 + 1;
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
  v12 = pT->Rno2_2;
  if ( v12 > 2 && v12 < 5 )
    DrawTpl(pTpl, 0xFFFFFFFF, 0x38, (int)(Screen.width + 1.0), 0x150);
}
// 86E0A0: using guessed type int dword_86E0A0;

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
// 815720: using guessed type float flt_815720;
// 86D4F8: using guessed type float flt_86D4F8;
// 86D4FC: using guessed type float flt_86D4FC;
// 86D548: using guessed type float flt_86D548;
// 86D54C: using guessed type float flt_86D54C;
// 86D598: using guessed type float flt_86D598;
// 86D59C: using guessed type float flt_86D59C;
// 86D60D: using guessed type _BYTE byte_86D60D[11];
// 86D814: using guessed type int dword_86D814;
// 86DA10: using guessed type int dword_86DA10;
// 86DA38: using guessed type float flt_86DA38[131];
// 86DC48: using guessed type __int16 word_86DC48[260];
// 86DE50: using guessed type float flt_86DE50;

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
// 70E230: using guessed type __int128 xmmword_70E230;
// 70E250: using guessed type __int128 xmmword_70E250;
// 70E270: using guessed type __int128 xmmword_70E270;
// 70E290: using guessed type __int128 xmmword_70E290;
// 86D4F8: using guessed type float flt_86D4F8;
// 86D5E8: using guessed type float flt_86D5E8;
// 86D5EC: using guessed type float flt_86D5EC;
// 86D638: using guessed type float flt_86D638;
// 86D63C: using guessed type float flt_86D63C;
// 86D65C: using guessed type __int16 word_86D65C;
// 86D65E: using guessed type char byte_86D65E;
// 86D688: using guessed type float flt_86D688;
// 86D68C: using guessed type float flt_86D68C;
// 86D6AC: using guessed type char byte_86D6AC;
// 86D6AD: using guessed type char byte_86D6AD;
// 86D6AE: using guessed type char byte_86D6AE;
// 86D6D8: using guessed type float flt_86D6D8;
// 86D6DC: using guessed type float flt_86D6DC;
// 86D6FC: using guessed type char byte_86D6FC;
// 86D6FD: using guessed type char byte_86D6FD;
// 86D6FE: using guessed type char byte_86D6FE;
// 86D728: using guessed type float flt_86D728;
// 86D72C: using guessed type float flt_86D72C;
// 86D74C: using guessed type char byte_86D74C;
// 86D74D: using guessed type char byte_86D74D;
// 86D74E: using guessed type char byte_86D74E;
// 86D818: using guessed type char byte_86D818;
// 86D8C0: using guessed type float flt_86D8C0[];
// 86D8C4: using guessed type float flt_86D8C4[];
// 86D8E8: using guessed type float flt_86D8E8[];
// 86D8EC: using guessed type float flt_86D8EC[];
// CED9F0: using guessed type int dwBackBufferWidth;
// CEDA98: using guessed type int dwBackBufferHeight;

//======================================================================
// titleMenuInputState_2DDA60
// FO: 0x002DCD60 | RVA: 0x002DD960 | VA: 0x006DD960 | address: VERIFIED
// 1.1.0 FO: 0x002DD5C0 | RVA: 0x002DE1C0 | VA: 0x006DE1C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: titleMain_languageHowToState_2DE4F0
//======================================================================
int __usercall titleMenuInputState_2DDA60@<eax>(TITLE_WORK *a1@<eax>)
{
  int TITLE_WORK_field_6; // eax
  uint32_t textureHeight_8; // ecx
  bool v4; // cl
  double v5; // st7
  float *v7; // esi
  char v8[4]; // [esp+4h] [ebp-Ch] BYREF
  float v9; // [esp+8h] [ebp-8h]
  float v10; // [esp+Ch] [ebp-4h]

  if ( KeyTrgCheck(KEY_CANCEL) || (Key.btn_trg_20.lo & 0x80000000) != 0 )
  {
    IdTexDataLoad((uint32_t)a1->pIdDat_20 + a1->pIdDat_20[4], (TEX_OWNER)7);
    titleSet(a1, a1->counter_24);
    a1->TITLE_WORK_field_4 = 1;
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
      TITLE_WORK_field_6 = a1->TITLE_WORK_field_6;
      LODWORD(v9) = stru_86D820[TITLE_WORK_field_6 + 3].textureWidth_4 >> 1;
      textureHeight_8 = stru_86D820[TITLE_WORK_field_6 + 3].textureHeight_8;
      v10 = (float)SLODWORD(v9);
      v9 = (float)(textureHeight_8 >> 1);
      flt_86D9D8[0x14 * TITLE_WORK_field_6] = 2.0;
      flt_86D9DC[0x14 * a1->TITLE_WORK_field_6] = 2.0;
      flt_86D9B0[0x14 * a1->TITLE_WORK_field_6] = v10;
      flt_86D9B4[0x14 * a1->TITLE_WORK_field_6] = v9;
    }
    v4 = 0;
    if ( iLastUsedController )
      v4 = iLastUsedController != ControllerType_Mouse;
    flt_86D9DC[0x14 * a1->TITLE_WORK_field_6] = 7775.5;
    flt_86D9BC = 0.0;
    if ( v4 )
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
    AddOtDirectWrapper(3, 4u, (char *)flt_86D8C0, v8);
    return 7;
  }
}
// 86D818: using guessed type char byte_86D818;
// 86D8C0: using guessed type float flt_86D8C0[];
// 86D9B0: using guessed type float flt_86D9B0[];
// 86D9B4: using guessed type float flt_86D9B4[];
// 86D9BC: using guessed type float flt_86D9BC;
// 86D9C0: using guessed type float flt_86D9C0;
// 86D9C4: using guessed type float flt_86D9C4;
// 86D9C8: using guessed type float flt_86D9C8;
// 86D9D8: using guessed type float flt_86D9D8[];
// 86D9DC: using guessed type float flt_86D9DC[];

//======================================================================
// titleOptionScreenState_2DDC90
// FO: 0x002DCF90 | RVA: 0x002DDB90 | VA: 0x006DDB90 | address: VERIFIED
// 1.1.0 FO: 0x002DD7F0 | RVA: 0x002DE3F0 | VA: 0x006DE3F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: titleMain_languageHowToState_2DE4F0
//======================================================================
int __usercall titleOptionScreenState_2DDC90@<eax>(TITLE_WORK *a1@<eax>)
{
  float *v2; // esi

  if ( OptionScreen::move(&OptScrn) != 1 )
    return 9;
  IdTexRelease((TEX_OWNER)4);
  IdTexRelease((TEX_OWNER)6);
  IDSystem::kill(&IdSys, 0xFFu, IDC_EVENT);
  OptionScreen::quit(&OptScrn);
  IdTexDataLoad((uint32_t)a1->pIdDat_20 + a1->pIdDat_20[4], (TEX_OWNER)7);
  titleSet(a1, a1->counter_24);
  a1->TITLE_WORK_field_4 = 2;
  v2 = &flt_86D4F8;
  do
  {
    SetupColorTransition((int)v2, 1, 0x1E, 0, 0);
    v2 += 0x14;
  }
  while ( (int)v2 < (int)&flt_86D5E8 );
  return 1;
}
// 86D4F8: using guessed type float flt_86D4F8;
// 86D5E8: using guessed type float flt_86D5E8;

//======================================================================
// copy1Fields_2DDD50
// FO: 0x002DD050 | RVA: 0x002DDC50 | VA: 0x006DDC50 | address: VERIFIED
// 1.1.0 FO: 0x002DD8B0 | RVA: 0x002DE4B0 | VA: 0x006DE4B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy1Fields_2DDD50(_DWORD *this, int a2, int a3)
{
  _DWORD *result; // eax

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
//======================================================================
int __thiscall field_get_0_2DDD70(void *this)
{
  return *(_DWORD *)this;
}

//======================================================================
// sub_2DDD80
// FO: 0x002DD080 | RVA: 0x002DDC80 | VA: 0x006DDC80 | address: VERIFIED
// 1.1.0 FO: 0x002DD8E0 | RVA: 0x002DE4E0 | VA: 0x006DE4E0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__thiscall sub_2DDD80(_DWORD *this)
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
//======================================================================
bool __thiscall iterator_eq_2DDD90(_DWORD *this, _DWORD *a2)
{
  return *this == *a2;
}

//======================================================================
// copy1Fields_2DDDB0
// FO: 0x002DD0B0 | RVA: 0x002DDCB0 | VA: 0x006DDCB0 | address: VERIFIED
// 1.1.0 FO: 0x002DD910 | RVA: 0x002DE510 | VA: 0x006DE510 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__stdcall copy1Fields_2DDDB0(_DWORD *a1, int a2)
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
_DWORD *__cdecl sub_2DDDD0(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v3; // ecx
  _DWORD *result; // eax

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
// called by: nobody found
//======================================================================
void __cdecl titleWait(TITLE_WORK *pT)
{
  uint32_t v1; // eax
  int v2; // eax
  bool v3; // zf
  int32_t menu_no_2C; // ebx
  int8_t Rno2_bak_70; // dl
  int8_t Rno3_bak_71; // al
  int32_t counter_bak_74; // ecx
  int ActivePad_mb; // eax
  int i; // edi
  Flags_SYSTEM_0 Flags_SYSTEM_0_54; // eax
  int32_t v11; // eax
  int32_t counter_24; // edx
  GLOBAL_WK *v13; // esi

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
      v1 = DvdReadN("SS/___/title.dat", 0, 0, 0, 0, 4u);
      ++pT->Rno1_1;
      pT->read_id_18 = v1;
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
      *(_WORD *)&pT->Rno0_0 = 3;
      titleSet(pT, 0);
      pT->dbg_mode_60 = 0;
      pT->TITLE_WORK_field_11 = 1;
      if ( !pRK->field_18 )
        goto LABEL_64;
      v3 = pT->Stage_78 == 0;
      menu_no_2C = pT->menu_no_2C;
      *(_WORD *)&pT->Rno0_0 = 5;
      pT->counter_24 = 0x267;
      if ( !v3 )
      {
        Rno2_bak_70 = pT->Rno2_bak_70;
        Rno3_bak_71 = pT->Rno3_bak_71;
        pT->Rno1_1 = pT->Rno1_bak_6F;
        counter_bak_74 = pT->counter_bak_74;
        pT->Rno2_2 = Rno2_bak_70;
        pT->Rno3_3 = Rno3_bak_71;
        pT->counter_24 = counter_bak_74;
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
        pT->menu_no_2C = menu_no_2C;
        pT->Stage_78 = 0;
      }
      Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54;
      if ( (Flags_SYSTEM_0_54 & 0xC0000000) != 0 )
      {
        counter_24 = pT->counter_24;
        *(_WORD *)&pT->Rno1_bak_6F = 0xC;
        pT->Rno3_bak_71 = 0;
        pT->counter_bak_74 = counter_24;
        if ( (pG->Flags_SYSTEM_0_54 & SYS_OMAKE_ADA_GAME) != 0 )
          pT->extra_no_38 = 1;
        if ( (pG->Flags_SYSTEM_0_54 & SYS_OMAKE_ETC_GAME) != 0 )
          pT->extra_no_38 = 2;
        *(_WORD *)&pT->Rno0_0 = 6;
        goto LABEL_63;
      }
      if ( (Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
      {
        v11 = pT->counter_24;
        *(_WORD *)&pT->Rno1_bak_6F = 0xC;
        pT->Rno3_bak_71 = 0;
        pT->counter_bak_74 = v11;
        pT->extra_no_38 = 0;
        *(_WORD *)&pT->Rno0_0 = 8;
LABEL_63:
        pT->menu_no_2C = 3;
        j_j_FadeSet(0, 0, 0);
        goto LABEL_64;
      }
      if ( (Flags_SYSTEM_0_54 & SYS_INVISIBLE) != 0 || (Flags_SYSTEM_0_54 & SYS_SCREEN_SHOT) != 0 )
      {
        if ( (Flags_SYSTEM_0_54 & SYS_INVISIBLE) != 0 )
          pT->extra_no_38 = 3;
        if ( (pG->Flags_SYSTEM_0_54 & SYS_SCREEN_SHOT) != 0 )
          pT->extra_no_38 = 4;
        pT->menu_no_2C = 3;
        *(_WORD *)&pT->Rno0_0 = 0xC05;
        pT->counter_24 = 0x267;
        titleExtraInit_mb(pT);
      }
      NowLoadingOff();
LABEL_64:
      SetResetCallback(1);
      SetSoftResetEnable();
      byte_863A56 = 0;
LABEL_65:
      v13 = pG;
      C_MTXPerspective(pG->Camera_74.ProjMat_64, pG->Camera_74.CamPoint_A4.Fovy_1C, 1.3333334, ZNEAR, ZFAR);
      v13->Camera_74.cam_field_F4 = PSVECDistance(
                                      &v13->Camera_74.CamPoint_A4.Campos_0,
                                      &v13->Camera_74.CamPoint_A4.Target_C);
      C_MTXLookAt(
        v13->Camera_74.v_mat_30,
        &v13->Camera_74.CamPoint_A4.Campos_0,
        &v13->Camera_74.Up_C4,
        &v13->Camera_74.CamPoint_A4.Target_C);
      return;
    default:
      return;
  }
}
// 863A55: using guessed type char ProfileChangeReset_maybe;
// 863A56: using guessed type char byte_863A56;

//======================================================================
// titleMain_languageHowToState_2DE4F0
// FO: 0x002DD740 | RVA: 0x002DE340 | VA: 0x006DE340 | address: VERIFIED
// 1.1.0 FO: 0x002DE050 | RVA: 0x002DEC50 | VA: 0x006DEC50 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: titleMain
//======================================================================
int __usercall titleMain_languageHowToState_2DE4F0@<eax>(TITLE_WORK *a1@<eax>, int a2@<ebp>)
{
  int result; // eax
  int v4; // eax
  int ActivePad_mb; // eax
  int8_t v6; // al
  int v7; // eax

  switch ( a1->TITLE_WORK_field_7 )
  {
    case 0:
      a1->TITLE_WORK_field_7 = 1;
      byte_86D818 = 1;
      return 0;
    case 1:
      dword_86DA10 = 0;
      dword_86D814 = 0x23;
      a1->TITLE_WORK_field_7 = 2;
      goto LABEL_4;
    case 2:
LABEL_4:
      a1->TITLE_WORK_field_7 = R100_LanguageSelect(a1);
      return 0;
    case 3:
      LoadHowToTextures();
      a1->TITLE_WORK_field_7 = 4;
      goto LABEL_6;
    case 4:
      a1->TITLE_WORK_field_7 = R100_DifficultySelect(a1, a2);
      return 0;
    case 5:
    case 8:
      D3DTextureReleaseSet(4, stru_86D820);
      a1->TITLE_WORK_field_7 = 1;
      ActivePad_mb = QlocGetActivePad_mb();
      getSubChapterSection(ActivePad_mb, 1, 0xFFFFFFFF);
      return 0;
    case 6:
      LoadHowToTextures();
      a1->TITLE_WORK_field_7 = 7;
LABEL_6:
      v4 = QlocGetActivePad_mb();
      getSubChapterSection(v4, 3, 0xFFFFFFFF);
      return 0;
    case 7:
      a1->TITLE_WORK_field_7 = TitleInputCancelHandler(a1);
      return 0;
    case 9:
      v6 = OptionScreenHandler(a1);
      a1->TITLE_WORK_field_7 = v6;
      if ( v6 == 9 )
        goto LABEL_14;
      v7 = QlocGetActivePad_mb();
      getSubChapterSection(v7, 1, 0xFFFFFFFF);
      result = 0;
      break;
    case 0xA:
      IdTexRelease((TEX_OWNER)4);
      IdTexRelease((TEX_OWNER)6);
      titleMenuInit(a1, 0);
      *(_DWORD *)&a1->TITLE_WORK_field_4 = 0;
      a1->Rno1_1 = 1;
      goto LABEL_14;
    default:
LABEL_14:
      result = 0;
      break;
  }
  return result;
}
// 86D814: using guessed type int dword_86D814;
// 86D818: using guessed type char byte_86D818;
// 86DA10: using guessed type int dword_86DA10;

//======================================================================
// copy1Fields_2DE6B0
// FO: 0x002DD900 | RVA: 0x002DE500 | VA: 0x006DE500 | address: VERIFIED
// 1.1.0 FO: 0x002DE210 | RVA: 0x002DEE10 | VA: 0x006DEE10 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy1Fields_2DE6B0(_DWORD *this, _DWORD *a2)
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
//======================================================================
_DWORD *__thiscall copy1Fields_2DE6D0(_DWORD *this, _DWORD *a2)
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
//======================================================================
int __thiscall field_get_0_2DE6F0(void *this)
{
  return *(_DWORD *)this;
}

//======================================================================
// sub_2DE700
// FO: 0x002DD950 | RVA: 0x002DE550 | VA: 0x006DE550 | address: VERIFIED
// 1.1.0 FO: 0x002DE260 | RVA: 0x002DEE60 | VA: 0x006DEE60 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int *__thiscall sub_2DE700(int *this, int *a2, int a3)
{
  int v3; // edx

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
//======================================================================
bool __thiscall iterator_ne_2DE720(_DWORD *this, _DWORD *a2)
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
_DWORD *__cdecl sub_2DE740(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v3; // ecx
  _DWORD *result; // eax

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
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall call_CopyStructArray_2DE790(_DWORD *this, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  *a2 = a3;
  if ( a3 != a4 )
    *(this + 1) = CopyStructArray(a4, (_DWORD *)*(this + 1), a3);
  return a2;
}

//======================================================================
// call_CopyStructArray_2DE7D0
// FO: 0x002DDA20 | RVA: 0x002DE620 | VA: 0x006DE620 | address: VERIFIED
// 1.1.0 FO: 0x002DE330 | RVA: 0x002DEF30 | VA: 0x006DEF30 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall call_CopyStructArray_2DE7D0(_DWORD *this)
{
  _DWORD *result; // eax
  _DWORD *v3; // ecx

  result = (_DWORD *)*(this + 1);
  v3 = (_DWORD *)*this;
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
//======================================================================
int __thiscall InitializeUIRenderState(int this, int a2, int a3, int a4, uint16_t a5, int a6, int a7)
{
  _DWORD *v8; // eax
  _DWORD *v9; // ecx
  _DWORD *v10; // eax
  _DWORD *v11; // eax
  _DWORD *v12; // eax
  _DWORD *v13; // eax

  v8 = *(_DWORD **)(this + 4);
  v9 = *(_DWORD **)this;
  if ( v9 != v8 )
    *(_DWORD *)(this + 4) = CopyStructArray(v8, v8, v9);
  v10 = *(_DWORD **)(this + 0x14);
  if ( *(_DWORD **)(this + 0x10) != v10 )
    *(_DWORD *)(this + 0x14) = CopyStructArray(v10, v10, *(_DWORD **)(this + 0x10));
  v11 = *(_DWORD **)(this + 0x24);
  if ( *(_DWORD **)(this + 0x20) != v11 )
    *(_DWORD *)(this + 0x24) = CopyStructArray(v11, v11, *(_DWORD **)(this + 0x20));
  v12 = *(_DWORD **)(this + 0x34);
  if ( *(_DWORD **)(this + 0x30) != v12 )
    *(_DWORD *)(this + 0x34) = CopyStructArray(v12, v12, *(_DWORD **)(this + 0x30));
  v13 = *(_DWORD **)(this + 0x44);
  if ( *(_DWORD **)(this + 0x40) != v13 )
    *(_DWORD *)(this + 0x44) = CopyStructArray(v13, v13, *(_DWORD **)(this + 0x40));
  *(_DWORD *)(this + 0x164) = a7;
  UI_initRenderParam((_DWORD *)this, a3, a4, a5);
  GX_SetOrthoMatrix();
  *(float *)(this + 0xA0) = 70.0;
  *(_DWORD *)(this + 0x80) = a2;
  *(_DWORD *)(this + 0x9C) = a6;
  *(_BYTE *)(this + 0x84) = 0;
  *(_DWORD *)(this + 0x16C) = 0;
  *(_BYTE *)(this + 0x174) = 0;
  return 0;
}

//======================================================================
// InitializeTitleMessageText_2DE910
// FO: 0x002DDB60 | RVA: 0x002DE760 | VA: 0x006DE760 | address: VERIFIED
// 1.1.0 FO: 0x002DE470 | RVA: 0x002DF070 | VA: 0x006DF070 | code: changed
// name: GUESS (was unnamed in the original listing)
// called by: KeyboardRemapHandler, Menu_ProcessInput, RenderCenteredMessageText, RenderCenteredText, RenderQlocText, RenderTextMessage, Render_Text_With_Position_Calc, brightness_menu (+11 more)
//======================================================================
double __thiscall InitializeTitleMessageText_2DE910(_DWORD *this, char *a2, float a3)
{
  uint8_t language_8; // al
  __int16 v5; // di
  int *i; // esi
  int16_t inited; // cx
  double v8; // st7
  double v9; // st6
  uint8_t v10; // al
  bool v11; // al
  uint8_t v12; // al
  int16_t Size; // ax
  MessageFont *Font; // [esp+18h] [ebp-Ch]
  int8_t L; // [esp+22h] [ebp-2h] BYREF
  int8_t R; // [esp+23h] [ebp-1h] BYREF

  language_8 = pSys->language_8;
  if ( !language_8 || language_8 == 6 || language_8 == 7 )
    a3 = a3 * 2.200000047683716;
  Font = (MessageFont *)MessageControl::getFont(&cMesCtrl, 0);
  v5 = 0;
  for ( i = (int *)std::string::construct(&a2); i; i = (int *)std::string::construct(&a2) )
  {
    if ( i == (int *)((char *)&loc_DFF5D + 2) )
    {
      v10 = pSys->language_8;
      v11 = !v10 || v10 == 6 || v10 == 7;
      v8 = (double)(v11 ? 0x1C : 0x40) * a3;
      v9 = (double)v5;
    }
    else
    {
      inited = InitMultiLanguageText(this, i, 0);
      if ( inited )
      {
        if ( (unsigned int)i >= 0xE0020 && ((v12 = pSys->language_8) == 0 || v12 == 6 || v12 == 7) )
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
// 80CDA0: using guessed type int dword_80CDA0;

//======================================================================
// Menu_ProcessInput
// FO: 0x002DDCD0 | RVA: 0x002DE8D0 | VA: 0x006DE8D0 | address: VERIFIED
// 1.1.0 FO: 0x002DE610 | RVA: 0x002DF210 | VA: 0x006DF210 | code: same
// called by: MessageDisplay::move, brightness_menu, controllerMenu_createTexts_34E280, controller_menu, gamepad_menu, graphics_menu, keyboard_remap_menu, mouse_menu (+3 more)
//======================================================================
unsigned int __userpurge Menu_ProcessInput@<eax>(
        float *pMenuData@<ecx>,
        float scaleFactor@<ebp>,
        char showExit,
        int menuType)
{
  cQlocLocalisedText *v5; // eax
  cQlocLocalisedText *v6; // eax
  char *v7; // eax
  cQlocLocalisedText *v8; // eax
  cQlocLocalisedText *v9; // eax
  cQlocLocalisedText *v10; // eax
  char *v11; // eax
  double v12; // st7
  uint32_t v13; // edx
  cQlocLocalisedText *v14; // eax
  cQloc *Qloc; // eax
  cQlocKeyboard *keyboard_4; // esi
  char v17; // cl
  cQlocMouse *mouse_0; // eax
  cQloc *v19; // eax
  __m128 *v20; // eax
  __m128 v21; // xmm0
  char v22; // dl
  int i; // esi
  unsigned int v24; // edx
  unsigned int v25; // esi
  unsigned int v26; // edx
  unsigned int v27; // esi
  unsigned int v28; // edx
  unsigned int v29; // esi
  unsigned int v30; // edx
  unsigned int v31; // esi
  __int16 v32; // dx
  unsigned int result; // eax
  char *b; // [esp+4h] [ebp-170h]
  char *ba; // [esp+4h] [ebp-170h]
  uint32_t a7; // [esp+10h] [ebp-164h]
  uint32_t a7a; // [esp+10h] [ebp-164h]
  __m128 v38; // [esp+28h] [ebp-14Ch] BYREF
  __m128 v39; // [esp+38h] [ebp-13Ch] BYREF
  __m128 v40; // [esp+48h] [ebp-12Ch]
  __m128 v41; // [esp+78h] [ebp-FCh] BYREF
  __m128 v42; // [esp+88h] [ebp-ECh] BYREF
  __m128 v43; // [esp+98h] [ebp-DCh]
  __m128 v44; // [esp+A8h] [ebp-CCh]
  __m128 v45; // [esp+B8h] [ebp-BCh]
  float v46; // [esp+D4h] [ebp-A0h] BYREF
  float v47; // [esp+D8h] [ebp-9Ch]
  int v48; // [esp+DCh] [ebp-98h]
  float v49; // [esp+E0h] [ebp-94h]
  float v50; // [esp+E4h] [ebp-90h] BYREF
  float *v51; // [esp+E8h] [ebp-8Ch]
  float v52; // [esp+ECh] [ebp-88h]
  _BYTE v53[68]; // [esp+F0h] [ebp-84h] BYREF
  float v54; // [esp+134h] [ebp-40h]
  float v55; // [esp+13Ch] [ebp-38h]
  float v56; // [esp+148h] [ebp-2Ch]
  float v57; // [esp+168h] [ebp-Ch]
  void *v58; // [esp+16Ch] [ebp-8h]
  void *retaddr; // [esp+174h] [ebp+0h]

  v57 = scaleFactor;
  v58 = retaddr;
  if ( showExit )
  {
    if ( menuType )
    {
      if ( menuType == 1 )
      {
        v10 = cQlocLocalisedText::create();
        v11 = cQlocLocalisedText::sub_4242D0(v10, "text_brightness_exit");
        v12 = Calculate_Text_Width_Multilang(pMenuData, v11, 0.22);
        v13 = *((_DWORD *)pMenuData + 0x23);
        v52 = 512.0 - v12 - 10.0;
        a7a = v13;
        v14 = cQlocLocalisedText::create();
        ba = cQlocLocalisedText::sub_4242D0(v14, "text_brightness_exit");
        cQlocMessageText::renderTextWithBounds(pMenuData, &v46, ba, v52, 314.0, a7a, 0.22);
      }
    }
    else
    {
      if ( !pBlock )
      {
        v5 = (cQlocLocalisedText *)malloc(8u);
        if ( v5 )
          v6 = cQlocLocalisedText::cQlocLocalisedText(v5);
        else
          v6 = 0;
        pBlock = v6;
        cQlocLocalisedText::sub_4251D0(v6, &NullStr);
      }
      v7 = cQlocLocalisedText::sub_4242D0(pBlock, "text_exit");
      v52 = 512.0 - Calculate_Text_Width_Multilang(pMenuData, v7, 0.22) - 10.0;
      if ( !pBlock )
      {
        v8 = (cQlocLocalisedText *)malloc(8u);
        if ( v8 )
          v9 = cQlocLocalisedText::cQlocLocalisedText(v8);
        else
          v9 = 0;
        pBlock = v9;
        cQlocLocalisedText::sub_4251D0(v9, &NullStr);
      }
      a7 = *((_DWORD *)pMenuData + 0x23);
      b = cQlocLocalisedText::sub_4242D0(pBlock, "text_exit");
      cQlocMessageText::renderTextWithBounds(pMenuData, &v50, b, v52, 314.0, a7, 0.22);
    }
  }
  v48 = 0;
  Qloc = cQloc::GetQloc();
  keyboard_4 = Qloc->keyboard_4;
  v17 = 0;
  if ( keyboard_4 )
    v17 = keyboard_4->field_911;
  mouse_0 = Qloc->mouse_0;
  if ( mouse_0 )
    v17 |= mouse_0->field_7A;
  if ( v17 )
    return *((_DWORD *)pMenuData + 0x58);
  v19 = cQloc::GetQloc();
  cQloc::CopyStateMouse(v19, (cQlocMouseState *)v53);
  if ( (int)pMenuData[0x5E] )
    return *((_DWORD *)pMenuData + 0x58);
  v41 = _mm_unpacklo_ps(
          _mm_unpacklo_ps((__m128)*(unsigned int *)&v53[0xC], (__m128)0),
          _mm_unpacklo_ps((__m128)*(unsigned int *)&v53[0x10], (__m128)0x3F800000u));
  C_MTXOrtho((float (*)[4])&v53[0x30], 0.0, 384.0, 0.0, 512.0, 0.0, -100.0);
  v39 = (__m128)xmmword_70E230;
  v39.m128_f32[0] = 1.0;
  v40 = (__m128)xmmword_70E250;
  v52 = 720.0
      / (448.0 - (g_InternalLetterboxHeight + g_InternalLetterboxHeight))
      * ((double)(unsigned int)dwBackBufferWidth
       / 1280.0);
  v52 = 448.0 * v52;
  v42 = (__m128)xmmword_70E230;
  v43 = (__m128)xmmword_70E250;
  v45.m128_u64[1] = 0x3F80000000000000LL;
  v44 = (__m128)xmmword_70E270;
  v40.m128_f32[1] = v52 / (double)(unsigned int)dwBackBufferHeight;
  v42.m128_f32[0] = *(float *)&v53[0x30];
  v43.m128_f32[1] = v54;
  v44.m128_f32[2] = v56;
  v45.m128_f32[0] = *(float *)&v53[0x3C];
  v45.m128_f32[1] = v55;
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
  v45 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v45, v45, 0xFF), (__m128)xmmword_70E290),
            _mm_mul_ps(_mm_shuffle_ps(v45, v45, 0x55), v40)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v45, v45, 0xAA), (__m128)xmmword_70E270),
            _mm_mul_ps(_mm_shuffle_ps(v45, v45, 0), v39)));
  v20 = transformReverse(&v39, &v38, &v42);
  v21 = _mm_add_ps(
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v41, v41, 0x55), v20[1]), _mm_mul_ps(_mm_shuffle_ps(v41, v41, 0), *v20)),
          v20[3]);
  if ( (dword_86E0B0 & 1) == 0 )
  {
    dword_86E0B0 |= 1u;
    v52 = v21.m128_f32[0];
    flt_86E0AC = v21.m128_f32[0];
  }
  if ( (dword_86E0B0 & 2) == 0 )
  {
    dword_86E0B0 |= 2u;
    v52 = _mm_shuffle_ps(v21, v21, 0x55).m128_f32[0];
    flt_86E0A8 = v52;
  }
  v49 = v21.m128_f32[0];
  v52 = _mm_shuffle_ps(v21, v21, 0x55).m128_f32[0];
  v22 = 1;
  v47 = v52;
  if ( v21.m128_f32[0] != flt_86E0AC || v52 != flt_86E0A8 || (*(_WORD *)&v53[0x20] & 0x200) != 0 )
  {
    byte_86E0A4 = 1;
    v22 = 0;
    dword_815740 = *((_DWORD *)pMenuData + 0x58) - *((_DWORD *)pMenuData + 0x5A);
  }
  flt_86E0AC = v21.m128_f32[0];
  flt_86E0A8 = v52;
  if ( !v22 )
  {
    for ( i = *(_DWORD *)pMenuData; i != *((_DWORD *)pMenuData + 1); i += 0x14 )
    {
      if ( CheckPointInBounds((float *)i, v49, v47) )
      {
        dword_815740 = v48;
        if ( (*(_WORD *)&v53[0x20] & 0x200) != 0
          && v48 + *((_DWORD *)pMenuData + 0x5A) == *((_DWORD *)pMenuData + 0x58)
          && !*(_BYTE *)(i + 0x10) )
        {
          SetKeyButtonFlags_xref(0x80000000LL);
          SetKeyButtonFlags_xref(0x4000000000000LL);
        }
        *((_DWORD *)pMenuData + 0x58) = v48 + *((_DWORD *)pMenuData + 0x5A);
      }
      ++v48;
    }
  }
  if ( byte_86E0A4 && iLastUsedController == ControllerType_Mouse )
    cQlocMessageText::renderTextWithBounds(
      pMenuData,
      &v41.m128_f32[2],
      *(char **)off_80CD9C,
      v49,
      v47,
      *((_DWORD *)pMenuData + 0x22),
      0.22499999);
  if ( dword_815740 + *((_DWORD *)pMenuData + 0x5A) != *((_DWORD *)pMenuData + 0x58) )
    byte_86E0A4 = 0;
  v24 = (int)((unsigned __int64)(0x66666667LL * (*((_DWORD *)pMenuData + 5) - *((_DWORD *)pMenuData + 4))) >> 0x20) >> 3;
  v25 = (*((_DWORD *)pMenuData + 5) - *((_DWORD *)pMenuData + 4)) / 0x14;
  v52 = 0.0;
  if ( v24 + (v24 >> 0x1F) )
  {
    v51 = (float *)*((_DWORD *)pMenuData + 4);
    while ( !CheckPointInBounds(v51, v49, v47) || (*(_WORD *)&v53[0x20] & 0x200) == 0 )
    {
      v51 += 5;
      if ( ++LODWORD(v52) >= v25 )
        goto LABEL_51;
    }
    Key.btn_trg_20.lo |= LO_KEY_L;
    Key.btn_rep2_38.lo |= LO_KEY_L;
    Key.btn_rep_30.lo |= LO_KEY_L;
  }
LABEL_51:
  v26 = (int)((unsigned __int64)(0x66666667LL * (*((_DWORD *)pMenuData + 9) - *((_DWORD *)pMenuData + 8))) >> 0x20) >> 3;
  v27 = (*((_DWORD *)pMenuData + 9) - *((_DWORD *)pMenuData + 8)) / 0x14;
  v52 = 0.0;
  if ( v26 + (v26 >> 0x1F) )
  {
    v51 = (float *)*((_DWORD *)pMenuData + 8);
    while ( !CheckPointInBounds(v51, v49, v47) || (*(_WORD *)&v53[0x20] & 0x200) == 0 )
    {
      v51 += 5;
      if ( ++LODWORD(v52) >= v27 )
        goto LABEL_58;
    }
    Key.btn_trg_20.lo |= LO_KEY_R;
    Key.btn_rep2_38.lo |= LO_KEY_R;
    Key.btn_rep_30.lo |= LO_KEY_R;
  }
LABEL_58:
  v28 = (int)((unsigned __int64)(0x66666667LL * (*((_DWORD *)pMenuData + 0xD) - *((_DWORD *)pMenuData + 0xC))) >> 0x20) >> 3;
  v29 = (*((_DWORD *)pMenuData + 0xD) - *((_DWORD *)pMenuData + 0xC)) / 0x14;
  v52 = 0.0;
  if ( v28 + (v28 >> 0x1F) )
  {
    v51 = (float *)*((_DWORD *)pMenuData + 0xC);
    while ( !CheckPointInBounds(v51, v49, v47) || (*(_WORD *)&v53[0x20] & 0x200) == 0 )
    {
      v51 += 5;
      if ( ++LODWORD(v52) >= v29 )
        goto LABEL_65;
    }
    Key.btn_trg_20.lo |= LO_KEY_U;
    Key.btn_rep2_38.lo |= LO_KEY_U;
    Key.btn_rep_30.lo |= LO_KEY_U;
  }
LABEL_65:
  v30 = (int)((unsigned __int64)(0x66666667LL * (*((_DWORD *)pMenuData + 0x11) - *((_DWORD *)pMenuData + 0x10))) >> 0x20) >> 3;
  v31 = (*((_DWORD *)pMenuData + 0x11) - *((_DWORD *)pMenuData + 0x10)) / 0x14;
  v52 = 0.0;
  if ( v30 + (v30 >> 0x1F) )
  {
    v51 = (float *)*((_DWORD *)pMenuData + 0x10);
    while ( 1 )
    {
      if ( CheckPointInBounds(v51, v49, v47) )
      {
        v32 = *(_WORD *)&v53[0x20];
        if ( (*(_WORD *)&v53[0x20] & 0x200) != 0 )
          break;
      }
      v51 += 5;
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
    v32 = *(_WORD *)&v53[0x20];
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
    return *((_DWORD *)pMenuData + 0x58);
  return result;
}
// 2DF210: could not find valid save-restore pair for ebp
// 70E230: using guessed type __int128 xmmword_70E230;
// 70E250: using guessed type __int128 xmmword_70E250;
// 70E270: using guessed type __int128 xmmword_70E270;
// 70E290: using guessed type __int128 xmmword_70E290;
// 815740: using guessed type int dword_815740;
// 82CF84: using guessed type float g_InternalLetterboxHeight;
// 86E0A4: using guessed type char byte_86E0A4;
// 86E0A8: using guessed type float flt_86E0A8;
// 86E0AC: using guessed type float flt_86E0AC;
// 86E0B0: using guessed type int dword_86E0B0;
// CED9F0: using guessed type int dwBackBufferWidth;
// CEDA98: using guessed type int dwBackBufferHeight;

//======================================================================
// titleStart
// FO: 0x002DE8B0 | RVA: 0x002DF4B0 | VA: 0x006DF4B0 | address: VERIFIED
// 1.1.0 FO: 0x002DF1F0 | RVA: 0x002DFDF0 | VA: 0x006DFDF0 | code: changed
// called by: titleMain
//======================================================================
void __cdecl titleStart(TITLE_WORK *a1)
{
  cQlocMessageText *v1; // eax
  cQlocMessageText *v3; // eax
  cQlocMessageText *v4; // eax
  cQlocMessageText *v5; // eax
  double v6; // st7
  cQlocMessageText *v7; // eax
  cQlocMessageText *v8; // eax
  cQlocMessageText *v9; // eax
  cQlocMessageText *v10; // eax
  char v11; // al
  int v12; // esi
  uint8_t language_8; // al
  ID_UNIT *v14; // eax
  ID_UNIT *v15; // eax
  ID_UNIT *v16; // eax
  ID_UNIT *v17; // eax
  ID_UNIT *v18; // eax
  ID_UNIT *v19; // eax
  ID_UNIT *v20; // eax
  ID_UNIT *v21; // eax
  ID_UNIT *v22; // eax
  ID_UNIT *v23; // eax
  ID_UNIT *v24; // eax
  ID_UNIT *v25; // eax
  ID_UNIT *v26; // eax
  ID_UNIT *v27; // eax
  ID_UNIT *v28; // eax
  cQloc *Qloc; // eax
  int v30; // edx
  int v31; // ecx
  JOY_BTN *p_trg_18; // eax
  int ActivePad_mb; // eax
  int i; // esi
  int v35; // esi
  _DWORD *maybe; // eax
  int k; // esi
  int m; // esi
  int n; // esi
  int v40; // eax
  int j; // esi
  int32_t counter_24; // edi
  uint32_t v43; // [esp-8h] [ebp-38h]
  uint32_t v44; // [esp-8h] [ebp-38h]
  uint32_t v45; // [esp-8h] [ebp-38h]
  GXColor v46; // [esp-8h] [ebp-38h]
  uint32_t v47; // [esp-8h] [ebp-38h]
  GXColor v48; // [esp-4h] [ebp-34h]
  GXColor v49; // [esp-4h] [ebp-34h]
  GXColor v50; // [esp-4h] [ebp-34h]
  GXColor v51; // [esp-4h] [ebp-34h]
  int v52; // [esp+8h] [ebp-28h]
  char v53[4]; // [esp+18h] [ebp-18h] BYREF
  int v54; // [esp+1Ch] [ebp-14h]
  float v55; // [esp+20h] [ebp-10h]
  float a2; // [esp+24h] [ebp-Ch] BYREF
  uint32_t s_col; // [esp+28h] [ebp-8h]
  GXColor e_col; // [esp+2Ch] [ebp-4h]
  int savedregs; // [esp+30h] [ebp+0h] BYREF
  uint8_t a1a; // [esp+38h] [ebp+8h]

  v1 = gQlocText;
  v55 = 560.0;
  if ( !gQlocText )
  {
    v3 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v3 )
      v1 = cQlocMessageText::cQlocMessageText(v3);
    else
      v1 = 0;
    gQlocText = v1;
  }
  InitializeUIRenderState((int)v1, 0x89, 1, 0x280, 5, 0x17, 5);
  v4 = gQlocText;
  if ( !gQlocText )
  {
    v5 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v5 )
      v4 = cQlocMessageText::cQlocMessageText(v5);
    else
      v4 = 0;
    gQlocText = v4;
  }
  v6 = Calculate_Text_Width_Multilang(v4, (int)"1.1.0", 0.2);
  v7 = gQlocText;
  *(float *)&s_col = 512.0 - v6 - 10.0;
  if ( !gQlocText )
  {
    v8 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v8 )
      v7 = cQlocMessageText::cQlocMessageText(v8);
    else
      v7 = 0;
    gQlocText = v7;
  }
  cQlocMessageText::renderTextWithBounds(v7, &a2, "1.1.0", *(float *)&s_col, 314.0, 0xFEFEFE80, 0.2);
  v9 = gQlocText;
  if ( !gQlocText )
  {
    v10 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v10 )
      v9 = cQlocMessageText::cQlocMessageText(v10);
    else
      v9 = 0;
    gQlocText = v9;
  }
  Menu_ProcessInput(&v9->field_0, COERCE_FLOAT(&savedregs), 0, 0);
  e_col = 0;
  s_col = 0xD0000000;
  v11 = GameLangId();
  if ( v11 == 2 || v11 == 3 )
    v55 = 350.0;
  switch ( a1->titleStart_Rno_8 )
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
      *((_BYTE *)memoryCard_DataAddrGet_maybe() + 0x44) = 0;
      language_8 = pSys->language_8;
      if ( language_8 )
      {
        if ( language_8 == 1 || language_8 == 2 || language_8 == 6 || (a1a = 0xE, language_8 == 7) )
          a1a = 2;
      }
      else
      {
        a1a = 0x25;
      }
      IDSystem::unitPtr2(&IdSys, a1a, IDC_PRICE_00|IDC_ACT_BUTTON)->pos0_94.y = -172.0;
      v14 = IDSystem::unitPtr(&IdSys, 1u, IDC_TITLE_MENU);
      v14->be_flag_0 &= ~8u;
      v15 = IDSystem::unitPtr(&IdSys, 2u, IDC_TITLE_MENU);
      v15->be_flag_0 &= ~8u;
      v16 = IDSystem::unitPtr(&IdSys, 3u, IDC_TITLE_MENU);
      v16->be_flag_0 &= ~8u;
      v17 = IDSystem::unitPtr(&IdSys, 4u, IDC_TITLE_MENU);
      v17->be_flag_0 &= ~8u;
      v18 = IDSystem::unitPtr(&IdSys, 0xBu, IDC_TITLE_MENU);
      v18->be_flag_0 &= ~8u;
      v19 = IDSystem::unitPtr(&IdSys, 0xCu, IDC_TITLE_MENU);
      v19->be_flag_0 &= ~8u;
      v20 = IDSystem::unitPtr(&IdSys, 5u, IDC_TITLE_MENU);
      v20->be_flag_0 &= ~8u;
      v21 = IDSystem::unitPtr(&IdSys, 6u, IDC_TITLE_MENU);
      v21->be_flag_0 &= ~8u;
      v22 = IDSystem::unitPtr(&IdSys, 7u, IDC_TITLE_MENU);
      v22->be_flag_0 &= ~8u;
      v23 = IDSystem::unitPtr(&IdSys, 8u, IDC_TITLE_MENU);
      v23->be_flag_0 &= ~8u;
      v24 = IDSystem::unitPtr(&IdSys, 0xBu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
      v24->be_flag_0 &= ~8u;
      v25 = IDSystem::unitPtr(&IdSys, 0xCu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
      v25->be_flag_0 &= ~8u;
      v26 = IDSystem::unitPtr(&IdSys, 0xFEu, IDC_TITLE_MENU);
      v26->be_flag_0 &= ~8u;
      v27 = IDSystem::unitPtr(&IdSys, 0xFDu, IDC_TITLE_MENU);
      v27->be_flag_0 &= ~8u;
      v28 = IDSystem::unitPtr(&IdSys, 0xFEu, IDC_PRICE_01|IDC_SSCRN_FAR_0);
      v28->be_flag_0 &= ~8u;
      if ( dword_86DA14 )
        *(_BYTE *)dword_86DA14 &= ~8u;
      if ( dword_86DA18 )
        *(_BYTE *)dword_86DA18 &= ~8u;
      UpdateMenuNewIcons();
      a1->titleStart_Rno_8 = 1;
      return;
    case 1:
      if ( iLastUsedController == ControllerType_Mouse )
      {
        Qloc = cQloc::GetQloc();
        cQloc::renderMouse(Qloc);
      }
      if ( !byte_863A59 || KeyOnCheck_0(KEY_CANCEL) && !KeyTrgCheck_0(KEY_CANCEL) )
        goto LABEL_54;
      v30 = 0;
      a1->titleStart_Rno_8 = 2;
      v31 = 0;
      p_trg_18 = &Joy_Prev[0].trg_18;
      while ( (*p_trg_18 & 0x1000) == 0 )
      {
        p_trg_18 += 156;
        ++v31;
        if ( (int)p_trg_18 >= (int)&dbl_85A5C8 )
          goto LABEL_49;
      }
      v30 = v31;
LABEL_49:
      QlocSetActivePad_mb(v30);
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
      AddOtDirectWrapper(0, 4u, (char *)&flt_86D7C0, v53);
      return;
    case 2:
      flt_86D7C0 = 576.0 - (v55 - 280.0) * 0.5;
      flt_86D7C4 = 548.0;
      flt_86D7E8 = 0.72000003;
      flt_86D7EC = 0.72000003;
      if ( (unsigned __int8)byte_86D7E7 > 0x14u )
        byte_86D7E7 -= 0x14;
      else
        byte_86D7E7 = 0;
      AddOtDirectWrapper(0, 4u, (char *)&flt_86D7C0, v53);
      if ( !byte_86D7E7 )
        a1->titleStart_Rno_8 = 3;
      return;
    case 3:
      goto LABEL_62;
    case 13:
      SetMemoryCardFlag(1, 0);
      ++a1->titleStart_Rno_8;
      return;
    case 14:
      if ( !CheckMemoryCardStatus() )
      {
LABEL_62:
        QlocGetActivePad_mb();
        memoryCard_DataAddrGet_maybe();
        a1->titleStart_Rno_8 = 0x17;
      }
      return;
    case 23:
      if ( (Fade[0].be_flg_18 & 1) == 0 )
      {
        QlocGetActivePad_mb();
        memoryCard_DataAddrGet_maybe();
        *((_BYTE *)memoryCard_DataAddrGet_maybe() + 0x44) = 1;
        NoSaveFlg = 0;
        v40 = QlocGetActivePad_mb();
        getSubChapterSection(v40, 1, 0xFFFFFFFF);
        for ( j = 0; j < 4; ++j )
        {
          if ( j != QlocGetActivePad_mb() )
            getSubChapterSection(j, 0xB, 0xFFFFFFFF);
        }
        QlocGetActivePad_mb();
        memoryCard_DataAddrGet_maybe();
        v52 = QlocGetActivePad_mb();
        memoryCard_DataAddrGet_maybe();
        if ( ReturnZero(v52) )
          pSys->flags_CONFIG_0[0] |= CFG_AIM_REVERSE;
        NoSaveFlg = 0;
        a1->titleStart_Rno_8 = 0x1D;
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
        ++a1->titleStart_Rno_8;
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
          v48 = e_col;
          v43 = s_col;
          a1->titleStart_Rno_8 = 0x17;
          FadeSet(FADE_NO_SYSTEM, v43, *(_DWORD *)&v48, 30u, 0, 0);
          for ( k = 0; k < 0x10; ++k )
            MessageControl::Delete(&cMesCtrl, k);
LABEL_73:
          CoreSeCall(4u, 0, 0, 0, 0);
          return;
        }
      }
      if ( cMesCtrl.m_Msg_8[0].m_sel_F9 == 1 )
      {
        v49 = e_col;
        v44 = s_col;
        a1->titleStart_Rno_8 = 0xD;
        FadeSet(FADE_NO_SYSTEM, v44, *(_DWORD *)&v49, 0x1Eu, 0, 0);
        for ( m = 0; m < 0x10; ++m )
          MessageControl::Delete(&cMesCtrl, m);
        goto LABEL_73;
      }
      if ( cMesCtrl.m_Msg_8[0].m_sel_F9 == 2 )
      {
        v50 = e_col;
        v45 = s_col;
        a1->titleStart_Rno_8 = 0x17;
        FadeSet(FADE_NO_SYSTEM, v45, *(_DWORD *)&v50, 0x1Eu, 0, 0);
        for ( n = 0; n < 0x10; ++n )
          MessageControl::Delete(&cMesCtrl, n);
        CoreSeCall(5u, 0, 0, 0, 0);
      }
      return;
    case 29:
      if ( (Fade[0].be_flg_18 & 1) == 0 )
      {
        CardFirstCheck();
        v46 = e_col;
        a1->titleStart_Rno_8 = 0x1E;
        FadeSet(FADE_NO_SYSTEM, *(_DWORD *)&v46, 0xF0000000, 0x3Cu, 0, 0);
      }
      return;
    case 30:
      if ( CardCheckDone() )
      {
        v51 = e_col;
        v47 = s_col;
        a1->titleStart_Rno_8 = 0x1F;
        FadeSet(FADE_NO_SYSTEM, v47, *(_DWORD *)&v51, 0x1Eu, 0, 0);
      }
      return;
    case 31:
      counter_24 = a1->counter_24;
      a1->Rno1_1 = 0;
      a1->titleStart_Rno_8 = 0;
      titleSet(a1, counter_24);
      return;
    default:
      return;
  }
}
// 85A5C8: using guessed type double dbl_85A5C8;
// 863A55: using guessed type char ProfileChangeReset_maybe;
// 863A57: using guessed type char NoSaveFlg;
// 863A59: using guessed type char byte_863A59;
// 86D7C0: using guessed type float flt_86D7C0;
// 86D7C4: using guessed type float flt_86D7C4;
// 86D7E7: using guessed type char byte_86D7E7;
// 86D7E8: using guessed type float flt_86D7E8;
// 86D7EC: using guessed type float flt_86D7EC;
// 86DA14: using guessed type int dword_86DA14;
// 86DA18: using guessed type int dword_86DA18;

//======================================================================
// titleMain
// FO: 0x002DF2B0 | RVA: 0x002DFEB0 | VA: 0x006DFEB0 | address: VERIFIED
// 1.1.0 FO: 0x002DFC10 | RVA: 0x002E0810 | VA: 0x006E0810 | code: same
// called by: nobody found
//======================================================================
void __cdecl titleMain(TITLE_WORK *pT)
{
  TITLE_COMMAND v2; // edi
  int32_t counter_24; // edx
  int ActivePad_mb; // eax
  int8_t Rno2_2; // al
  int8_t v6; // al
  uint32_t v7; // eax
  int8_t v8; // al
  uint32_t v9; // eax
  int i; // edi
  int j; // edi
  int v12; // eax
  int8_t v13; // al
  int8_t Rno2; // al
  int TITLE_WORK_field_10; // eax
  EXTRA_COMMAND ititle; // eax
  __int32 v17; // eax
  int8_t v18; // dl
  int8_t v19; // al
  int32_t v20; // ecx
  int8_t v21; // cl
  int8_t v22; // dl
  int8_t v23; // dl
  int8_t v24; // al
  int32_t v25; // ecx
  ID_UNIT *v26; // edi
  uint32_t v27; // eax
  int8_t v28; // dl
  int8_t Rno3_3; // al
  int32_t v30; // ecx
  int savedregs; // [esp+10h] [ebp+0h] BYREF
  ID_UNIT *a1; // [esp+18h] [ebp+8h]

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
      v2 = titleMenuSelect(pT);
      Flags_SYSTEM_UnsetBit(SYS_OMAKE_ADA_GAME_IDX);
      Flags_SYSTEM_UnsetBit(SYS_OMAKE_ETC_GAME_IDX);
      pG->field_joyLKamaeRelated_847D = 0;
      switch ( v2 )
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
          *(_DWORD *)&pT->TITLE_WORK_field_4 = 0;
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
          counter_24 = pT->counter_24;
          pT->Rno1_1 = 0x10;
          pT->counter_bak_74 = counter_24;
          ActivePad_mb = QlocGetActivePad_mb();
          getSubChapterSection(ActivePad_mb, 4, 0xFFFFFFFF);
          SndCall(0, 0x33u, 0, 0, 0, 0);
          break;
        case TTL_CMD_CREDITS_mb:
          *(_WORD *)&pT->Rno1_1 = 0xE;
          pT->lang_no_34 = 1;
          pG->glunk_flags_18 |= 0x100000u;
          j_j_FadeSet(0, 0xFu, 0);
          goto LABEL_19;
        case TTL_CMD_QUITGAME_mb:
          *(_WORD *)&pT->Rno1_1 = 0x13;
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
      *(_WORD *)&pT->Rno1_1 = 0x303;
      SndCall(0, 4u, 0, 0, 0, 0);
      goto LABEL_130;
    case 3:
      Rno2_2 = pT->Rno2_2;
      if ( Rno2_2 <= 0 )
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
        v6 = Rno2_2 - 1;
        pT->Rno2_2 = v6;
        if ( !v6 )
          titleMessageInit_0(pT);
      }
      goto LABEL_130;
    case 4:
      if ( ((unsigned int)&exam_info[0x18].scale_10 & pG->Flags_SYSTEM_0_54) == 0 )
      {
        Snd.isInitialize_80 = 1;
        if ( pSys->language_8 )
          v7 = SndCall(6u, 2u, 0, 0, 0, 0);
        else
          v7 = SndCall(6u, 0, 0, 0, 0, 0);
        pT->se_id_1C = v7;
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
      v13 = pT->Rno2_2;
      switch ( v13 )
      {
        case 0:
          if ( (Fade[0].be_flg_18 & 1) == 0 )
          {
            pT->Rno2_2 = v13 + 1;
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
            TITLE_WORK_field_10 = pT->TITLE_WORK_field_10;
            ++pT->Rno2_2;
            pT->TITLE_WORK_field_10 = (TITLE_WORK_field_10 + 1) % 3;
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
        v26 = IDSystem::unitPtr(&IdSys, 0, IDC_TITLE);
        a1 = IDSystem::unitPtr(&IdSys, 0, IDC_PRICE_00|IDC_ACT_BUTTON);
        if ( pT->counter_24 < 0x267 )
          pT->counter_24 = 0x2A3;
        IDSystem::setTime(&IdSys, v26, pT->counter_24);
        IDSystem::setTime(&IdSys, a1, pT->counter_24);
        ++pT->Rno2_2;
        pT->dbg_mode_60 = 1;
      }
      if ( JoyButtonOnCheck_mb(1, JOY_A|JOY_START) )
      {
        pT->Rno0_0 = 7;
        if ( (pG->Flags_SYSTEM_0_54 & (SYS_OMAKE_ADA_GAME|SYS_OMAKE_ETC_GAME)) != 0 )
        {
          v28 = pT->Rno2_2;
          Rno3_3 = pT->Rno3_3;
          pT->Rno1_bak_6F = pT->Rno1_1;
          v30 = pT->counter_24;
          pT->Rno2_bak_70 = v28;
          pT->Rno3_bak_71 = Rno3_3;
          pT->counter_bak_74 = v30;
          *(_WORD *)&pT->Rno0_0 = 6;
        }
        else
        {
          Snd.isInitialize_80 = 1;
          if ( pSys->language_8 )
            v27 = SndCall(6u, 2u, 0, 0, 0, 0);
          else
            v27 = SndCall(6u, 0, 0, 0, 0, 0);
          pT->se_id_1C = v27;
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
            v18 = pT->Rno2_2;
            v19 = pT->Rno3_3;
            pT->Rno1_bak_6F = pT->Rno1_1;
            v20 = pT->counter_24;
            pT->Rno2_bak_70 = v18;
            pT->Rno3_bak_71 = v19;
            pT->counter_bak_74 = v20;
            *(_WORD *)&pT->Rno0_0 = 8;
            SndCall(0, 4u, 0, 0, 0, 0);
            NowLoadingOn(0, 0);
            break;
          case EXT_CMD_REPORT:
            Flags_SYSTEM_SetBit(SYS_SCREEN_SHOT_IDX);
            pG->glunk_flags_18 |= 0x400000u;
            v23 = pT->Rno2_2;
            v24 = pT->Rno3_3;
            pT->Rno1_bak_6F = pT->Rno1_1;
            v25 = pT->counter_24;
            pT->Rno2_bak_70 = v23;
            pT->Rno3_bak_71 = v24;
            pT->counter_bak_74 = v25;
            pT->Rno1_1 = 4;
            SndCall(0, 4u, 0, 0, 0, 0);
            NowLoadingOn(0, 0);
            break;
          case EXT_CMD_MOVIE:
            Flags_SYSTEM_SetBit(SYS_INVISIBLE_IDX);
            pG->glunk_flags_18 |= 0x1000000u;
            if ( (pSys->SystemSave_flags_28 & 0x800000) != 0 )
              pG->glunk_flags_18 |= 0x800000u;
            v21 = pT->Rno2_2;
            v22 = pT->Rno3_3;
            pT->Rno1_bak_6F = pT->Rno1_1;
            pT->Rno2_bak_70 = v21;
            pT->Rno3_bak_71 = v22;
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
            *(_WORD *)&pT->Rno2_bak_70 = 0;
            *(_DWORD *)&pT->Rno0_0 = 6;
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
      *(_WORD *)&pT->Rno0_0 = 0x105;
      v12 = QlocGetActivePad_mb();
      getSubChapterSection(v12, 1, 0xFFFFFFFF);
      goto LABEL_130;
    case 0x11:                                  // wait Press Any Key
      titleStart(pT);
      goto LABEL_130;
    case 0x12:
      v8 = pT->Rno3_3;
      if ( v8 )
      {
        if ( v8 == 1 )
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
            *(_WORD *)&pT->Rno0_0 = 5;
            pT->Rno3_3 = 0;
            pT->counter_24 = 0x267;
            for ( j = 0; j < 0x10; ++j )
              MessageControl::Delete(&cMesCtrl, j);
            SndCall(0, 5u, 0, 0, 0, 0);
            FadeSet(FADE_NO_SYSTEM, 0xD0000000, 0, 0, 0, 0);
          }
        }
        else if ( v8 == 2 )
        {
          pT->Rno1_1 = pT->TITLE_WORK_field_r_no_1_bk_mb_80;
        }
      }
      else
      {
        v9 = ReturnInvalidValue();
        if ( v9 == 0xFFFFFFFF )
        {
          pT->Rno3_3 = 2;
        }
        else
        {
          Text_Processing_2D87C0(v9);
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
// 86DC44: using guessed type int dword_86DC44;
// 86DE54: using guessed type int dword_86DE54;

//======================================================================
// Title_task
// FO: 0x002E0270 | RVA: 0x002E0E70 | VA: 0x006E0E70 | address: VERIFIED
// 1.1.0 FO: 0x002E0BD0 | RVA: 0x002E17D0 | VA: 0x006E17D0 | code: same
// address taken by: WinMain
//======================================================================
void __cdecl __noreturn Title_task()
{
  TITLE_WORK *work; // esi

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
// 815694: using guessed type float flt_815694;
// 86DA34: using guessed type float flt_86DA34;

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
// 8156B4: using guessed type float flt_8156B4;
// 86DE58: using guessed type float flt_86DE58;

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
// 8156B0: using guessed type float flt_8156B0;
// 86DA30: using guessed type float flt_86DA30;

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
// 8156BC: using guessed type float flt_8156BC;
// 86DA2C: using guessed type float flt_86DA2C;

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

