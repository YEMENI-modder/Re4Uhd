// game/AdasReport.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 22 | FO 0x00302920 .. 0x003040C0

#include "bio4.h"

// ---- Globals used only by this file ----
char aAdaRepDat[] = "___/ada_rep.dat"; // idb | EXE VA 0x00C12850 (1.1.0: 0x00C16060) LIKELY
SYSTEM_SAVE_WORK SystemSave; // EXE VA 0x00C5F570 (1.1.0: 0x00C62DF0) LIKELY

//======================================================================
// AdasReport::read
// FO: 0x00302920 | RVA: 0x00303520 | VA: 0x00703520 | address: VERIFIED
// 1.1.0 FO: 0x00303280 | RVA: 0x00303E80 | VA: 0x00703E80 | code: changed
// called by: R51fInit, SceMissionEnd
//======================================================================
void __thiscall AdasReport::read(AdasReport *this)
{
  int v2; // eax
  uint32_t addr; // [esp+4h] [ebp-4h] BYREF

  setLangExt3(aAdaRepDat);
  v2 = DvdReadN("SS/___/ada_rep.dat", 0, 0, 0, 0, 5u);
  cDvd::ReadCheck(&Dvd, v2, 0, 0, &addr);
  switch ( aAdaRepDat[1] )
  {
    case 'e':
      __GXLoadImagePack(0x24000003, 0);
      this->ada_rep_dat_DataPtr_0 = (_DWORD *)addr;
      break;
    case 'h':
      if ( aAdaRepDat[2] != 0x74 )
      {
        if ( aAdaRepDat[2] == 0x73 )
          __GXLoadImagePack(0x24000009, 0);
        goto LABEL_12;
      }
      __GXLoadImagePack(0x24000006, 0);
      this->ada_rep_dat_DataPtr_0 = (_DWORD *)addr;
      break;
    case 'n':
      __GXLoadImagePack(0x24000001, 0);
      this->ada_rep_dat_DataPtr_0 = (_DWORD *)addr;
      break;
    case 'p':
      __GXLoadImagePack(0x24000000, 0);
      this->ada_rep_dat_DataPtr_0 = (_DWORD *)addr;
      break;
    case 'r':
      __GXLoadImagePack(0x24000002, 0);
      this->ada_rep_dat_DataPtr_0 = (_DWORD *)addr;
      break;
    case 's':
      __GXLoadImagePack(0x24000005, 0);
      this->ada_rep_dat_DataPtr_0 = (_DWORD *)addr;
      break;
    case 't':
      __GXLoadImagePack(0x24000004, 0);
      this->ada_rep_dat_DataPtr_0 = (_DWORD *)addr;
      break;
    default:
LABEL_12:
      this->ada_rep_dat_DataPtr_0 = (_DWORD *)addr;
      break;
  }
}

//======================================================================
// AdasReport::init
// FO: 0x00302AA0 | RVA: 0x003036A0 | VA: 0x007036A0 | address: VERIFIED
// 1.1.0 FO: 0x00303450 | RVA: 0x00304050 | VA: 0x00704050 | code: same
// called by: AdasReport_messageState_3041F0, AdasReport_playState_303D00, AdasReport_selectState_3038F0
//======================================================================
void __thiscall AdasReport::init(AdasReport *this)
{
  uiActive = 1;
  IdTexRoomInit();
  IDSystem::roomInit(&IdSys);
  IdTexDataLoad((uint32_t)this->ada_rep_dat_DataPtr_0 + this->ada_rep_dat_DataPtr_0[6], (TEX_OWNER)7);
  IDSystem::m_wrap_mode = CLAMP;
  NowLoadingOff();
}
// 806F39: using guessed type char uiActive;

//======================================================================
// AdasReport::quit
// FO: 0x00302AF0 | RVA: 0x003036F0 | VA: 0x007036F0 | address: VERIFIED
// 1.1.0 FO: 0x003034A0 | RVA: 0x003040A0 | VA: 0x007040A0 | code: same
// called by: nobody found
//======================================================================
void __thiscall AdasReport::quit(AdasReport *this)
{
  uiActive = 0;
  IDSystem::roomInit(&IdSys);
  IDSystem::m_wrap_mode = REPEAT;
}
// 806F39: using guessed type char uiActive;

//======================================================================
// AdasReport::dump
// FO: 0x00302B20 | RVA: 0x00303720 | VA: 0x00703720 | address: VERIFIED
// 1.1.0 FO: 0x003034D0 | RVA: 0x003040D0 | VA: 0x007040D0 | code: same
// called by: SceMissionEnd
//======================================================================
void __thiscall AdasReport::dump(AdasReport *this)
{
  uiActive = 0;
  IDSystem::roomInit(&IdSys);
  IDSystem::m_wrap_mode = REPEAT;
  GXCommandQueue_SetParameter(0x24u);
  Mem_free(this->ada_rep_dat_DataPtr_0);
}
// 806F39: using guessed type char uiActive;

//======================================================================
// AdasReport::setReportNo
// FO: 0x00302B60 | RVA: 0x00303760 | VA: 0x00703760 | address: VERIFIED
// 1.1.0 FO: 0x00303510 | RVA: 0x00304110 | VA: 0x00704110 | code: same
// called by: SceMissionEnd, r51e_EyeOfAdaResult_maybe
//======================================================================
void __thiscall AdasReport::setReportNo(AdasReport *this, char reportNo)
{
  this->ReportNo_24 = reportNo;
  if ( reportNo > (int)SystemSave.adasReportNo_D )
    SystemSave.adasReportNo_D = reportNo;
}

//======================================================================
// R200_UpdateAdaReport
// FO: 0x00302B90 | RVA: 0x00303790 | VA: 0x00703790 | address: VERIFIED
// 1.1.0 FO: 0x00303540 | RVA: 0x00304140 | VA: 0x00704140 | code: same
// called by: AdasReport_selectState_3038F0
//======================================================================
// 更新Ada报告界面 - 设置报告项目的可见性和选择状态
int __cdecl R200_UpdateAdaReport(AdasReport *ada_report, char reset_time)
{
  int report_index; // ebx
  ID_UNIT *report_unit; // esi
  ID_UNIT *cursor_unit; // eax
  int v5; // ebx
  ID_UNIT *v6; // esi
  uint32_t v7; // edx
  int result; // eax
  int v9; // [esp+10h] [ebp-4h]
  float v10; // [esp+10h] [ebp-4h]

  for ( report_index = 0; report_index < 6; ++report_index )
  {
    report_unit = IDSystem::unitPtr(&IdSys, report_index + 1, IDC_EVENT);
    if ( (pSys->flags_EXTRA_4[0] & EXT_GET_TOMPSON) != 0 || report_index <= SystemSave.adasReportNo_D )
      report_unit->be_flag_0 &= ~8u;
    else
      report_unit->be_flag_0 |= 8u;
    if ( report_index == ada_report->ReportNo_24 )
    {
      cursor_unit = IDSystem::unitPtr(&IdSys, 0, IDC_EVENT);
      cursor_unit->pos0_94 = report_unit->pos0_94;
      if ( reset_time )
        IDSystem::setTime(&IdSys, cursor_unit, 0);
    }
  }
  v5 = 0;
  do
  {
    v6 = IDSystem::unitPtr(&IdSys, v5 - 3, IDC_EVENT);
    v7 = ada_report->field_28 % word_816078[v5];
    v9 = word_816078[v5];
    result = (char)(2 * (v5++ != 0) - 1);
    v10 = (double)v7 / (double)v9 * (double)result;
    v6->v0_124 = v10;
    v6->v1_128 = v10 + 1.0;
  }
  while ( v5 < 2 );
  return result;
}
// 816078: using guessed type __int16 word_816078[2];

//======================================================================
// AdasReport_selectState_3038F0
// FO: 0x00302CF0 | RVA: 0x003038F0 | VA: 0x007038F0 | address: VERIFIED
// 1.1.0 FO: 0x003036A0 | RVA: 0x003042A0 | VA: 0x007042A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: AdasReport::move
//======================================================================
int __usercall AdasReport_selectState_3038F0@<eax>(AdasReport *a1@<esi>)
{
  int result; // eax
  ID_UNIT *v2; // eax
  ID_UNIT *v3; // eax
  ID_UNIT *v4; // eax
  ID_UNIT *v5; // eax
  ID_UNIT *v6; // eax
  char ReportNo_24; // bl
  int v8; // edi
  ID_UNIT *v9; // eax
  char v10; // bl

  if ( (dword_870FB0 & 1) == 0 )
  {
    dword_870FB0 |= 1u;
    flt_870FAC = 0.0;
  }
  switch ( a1->rno1_9 )
  {
    case 0u:
      if ( (Fade[0].be_flg_18 & 1) != 0 )
        return 0;
      FadeSet_0(0, 0xAu, 0);
      if ( !a1->field_2C )
      {
        ++a1->rno1_9;
        goto LABEL_8;
      }
      result = 0;
      a1->rno1_9 = 4;
      return result;
    case 1u:
LABEL_8:
      AdasReport::init(a1);
      IDSystem::set(&IdSys, (ID_FILE_HEADER *)a1->field_C, 0xFFu, IDC_EVENT, 0x13u, 6u, 0);
      if ( a1->field_2C )
      {
        SndCall(0, 0x1Bu, 0, 0, 0, 0);
      }
      else
      {
        v2 = IDSystem::unitPtr(&IdSys, 0xF9u, IDC_EVENT);
        IDSystem::setTime(&IdSys, v2, 0x2D);
        v3 = IDSystem::unitPtr(&IdSys, 0xFAu, IDC_EVENT);
        IDSystem::setTime(&IdSys, v3, 0x2D);
        v4 = IDSystem::unitPtr(&IdSys, 0xFBu, IDC_EVENT);
        IDSystem::setTime(&IdSys, v4, 0x2D);
        v5 = IDSystem::unitPtr(&IdSys, 0xFCu, IDC_EVENT);
        IDSystem::setTime(&IdSys, v5, 0x2D);
      }
      a1->field_2C = 0;
      v6 = IDSystem::unitPtr(&IdSys, 7u, IDC_EVENT);
      v6->be_flag_0 &= ~8u;
      ++a1->rno1_9;
      goto LABEL_12;
    case 2u:
LABEL_12:
      ReportNo_24 = a1->ReportNo_24;
      v8 = ReportNo_24;
      if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
      {
        if ( ReportNo_24 == 5 )
        {
          a1->rno1_9 = 3;
          dword_870FA8 = 0;
          SndCall(0, 3u, 0, 0, 0, 0);
          return 0;
        }
LABEL_26:
        a1->ReportNo_24 = 5;
        goto LABEL_30;
      }
      if ( (Key.btn_trg_20.lo & 0x80000000) != 0 )
      {
        a1->rno1_9 = 3;
        if ( ReportNo_24 == 5 )
        {
          dword_870FA8 = 0;
          SndCall(0, 3u, 0, 0, 0, 0);
          return 0;
        }
        dword_870FA8 = 1;
        SndCall(0, 4u, 0, 0, 0, 0);
        a1->field_30 = 0;
        v9 = IDSystem::unitPtr(&IdSys, 7u, IDC_EVENT);
        v9->be_flag_0 |= 8u;
        IDSystem::setTime(&IdSys, v9, 0);
        goto LABEL_30;
      }
      if ( KeyRepCheck_0(KEY_U) )
      {
        if ( ReportNo_24 == 5 )
        {
          a1->ReportNo_24 = SystemSave.adasReportNo_D;
          goto LABEL_30;
        }
        if ( ReportNo_24 > 0 )
        {
          v10 = ReportNo_24 - 1;
LABEL_29:
          a1->ReportNo_24 = v10;
        }
      }
      else
      {
        if ( !KeyRepCheck_0(KEY_D) )
          goto LABEL_30;
        if ( ReportNo_24 == SystemSave.adasReportNo_D )
          goto LABEL_26;
        if ( ReportNo_24 < 5 )
        {
          v10 = ReportNo_24 + 1;
          goto LABEL_29;
        }
      }
LABEL_30:
      R200_UpdateAdaReport(a1, v8 != a1->ReportNo_24);
      if ( v8 == a1->ReportNo_24 )
        return 0;
      SndCall(0, 6u, 0, 0, 0, 0);
      return 0;
    case 3u:
      return 2 - (dword_870FA8 != 0);
    case 4u:
      AdasReport::init(a1);
      IDSystem::set(&IdSys, (ID_FILE_HEADER *)a1->field_18, 0xFFu, IDC_EVENT, 0x13u, 6u, 0);
      ++a1->rno1_9;
      flt_870FAC = 0.0;
      SndCall(0, 2u, 0, 0, 0, 0);
      goto LABEL_34;
    case 5u:
LABEL_34:
      flt_870FAC = pG->deltaTime_70 + flt_870FAC;
      if ( flt_870FAC >= 30.0 )
        a1->rno1_9 = 1;
      return 0;
    default:
      return 0;
  }
}
// 870FA8: using guessed type int dword_870FA8;
// 870FAC: using guessed type float flt_870FAC;
// 870FB0: using guessed type int dword_870FB0;

//======================================================================
// AdasReport_playState_303D00
// FO: 0x00303100 | RVA: 0x00303D00 | VA: 0x00703D00 | address: VERIFIED
// 1.1.0 FO: 0x00303AB0 | RVA: 0x003046B0 | VA: 0x007046B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: AdasReport::move
//======================================================================
int __usercall AdasReport_playState_303D00@<eax>(AdasReport *a1@<esi>)
{
  uint8_t rno1_9; // cl
  int result; // eax
  ID_UNIT *v3; // eax
  int MovieBrowserListNo; // eax
  ID_UNIT *v5; // eax
  ID_UNIT *v6; // eax
  ID_UNIT *v7; // eax
  ID_UNIT *v8; // eax
  ID_UNIT *v9; // eax

  if ( (dword_870FB8 & 1) == 0 )
  {
    dword_870FB8 |= 1u;
    flt_870FB4 = 0.0;
  }
  rno1_9 = a1->rno1_9;
  switch ( rno1_9 )
  {
    case 0u:
      if ( !a1->field_2C )
      {
        if ( ++a1->field_30 < 0x11 )
          goto LABEL_23;
        a1->rno1_9 = rno1_9 + 1;
        goto LABEL_9;
      }
      if ( (Fade[0].be_flg_18 & 1) != 0 )
        goto LABEL_23;
      FadeSet_0(0, 0xAu, 0);
      result = 0;
      a1->rno1_9 = 6;
      return result;
    case 1u:
LABEL_9:
      AdasReport::init(a1);
      IDSystem::set(&IdSys, (ID_FILE_HEADER *)a1->field_10, 0xFFu, IDC_EVENT, 0x13u, 6u, 0);
      if ( !IsSubtitleOn() )
        IDSystem::kill_0(&IdSys, 0xFFu, IDC_EVENT, 2);
      ++a1->rno1_9;
      goto LABEL_12;
    case 2u:
LABEL_12:
      if ( (Fade[0].be_flg_18 & 1) != 0 )
        goto LABEL_23;
      ++a1->rno1_9;
      flt_870FB4 = 0.0;
LABEL_14:
      flt_870FB4 = pG->deltaTime_70 + flt_870FB4;
      if ( flt_870FB4 < 2.0 )
        goto LABEL_23;
      ++a1->rno1_9;
LABEL_16:
      v3 = IDSystem::unitPtr(&IdSys, 0, IDC_EVENT);
      v3->be_flag_0 &= ~8u;
      MovieBrowserListNo = GetMovieBrowserListNo(6, a1->ReportNo_24);
      MovieBrowserExec(MovieBrowserListNo);
      ++a1->rno1_9;
LABEL_17:
      if ( (Sofdec.flags_0 & 1) != 0 )
        goto LABEL_23;
      FadeKill(FADE_NO_ROOM);
      result = 1;
      break;
    case 3u:
      goto LABEL_14;
    case 4u:
      goto LABEL_16;
    case 5u:
      goto LABEL_17;
    case 6u:
      AdasReport::init(a1);
      IDSystem::set(&IdSys, (ID_FILE_HEADER *)a1->field_18, 0xFFu, IDC_EVENT, 0x13u, 6u, 0);
      ++a1->rno1_9;
      flt_870FB4 = 0.0;
      SndCall(0, 2u, 0, 0, 0, 0);
      goto LABEL_20;
    case 7u:
LABEL_20:
      flt_870FB4 = pG->deltaTime_70 + flt_870FB4;
      if ( flt_870FB4 < 30.0 )
        goto LABEL_23;
      result = 0;
      a1->rno1_9 = 8;
      break;
    case 8u:
      AdasReport::init(a1);
      IDSystem::set(&IdSys, (ID_FILE_HEADER *)a1->field_C, 0xFFu, IDC_EVENT, 0x13u, 6u, 0);
      v5 = IDSystem::unitPtr(&IdSys, 0xF8u, IDC_EVENT);
      v5->be_flag_0 &= ~8u;
      v6 = IDSystem::unitPtr(&IdSys, 0xF9u, IDC_EVENT);
      v6->be_flag_0 &= ~8u;
      v7 = IDSystem::unitPtr(&IdSys, 0xFAu, IDC_EVENT);
      v7->be_flag_0 &= ~8u;
      v8 = IDSystem::unitPtr(&IdSys, 0xFBu, IDC_EVENT);
      v8->be_flag_0 &= ~8u;
      v9 = IDSystem::unitPtr(&IdSys, 0xFCu, IDC_EVENT);
      v9->be_flag_0 &= ~8u;
      a1->field_2C = 0;
      a1->field_30 = 0;
      a1->rno1_9 = 0;
      goto LABEL_23;
    default:
LABEL_23:
      result = 0;
      break;
  }
  return result;
}
// 870FB4: using guessed type float flt_870FB4;
// 870FB8: using guessed type int dword_870FB8;

//======================================================================
// AdasReport_getLanguageTexId_304010
// FO: 0x00303410 | RVA: 0x00304010 | VA: 0x00704010 | address: LIKELY
// 1.1.0 FO: 0x00303DC0 | RVA: 0x003049C0 | VA: 0x007049C0 | code: changed
// name: GUESS (was unnamed in the original listing)
// called by: AdasReport_messageState_3041F0, AdasReport_updateUIElements
//======================================================================
int __usercall AdasReport_getLanguageTexId_304010@<eax>(int a1@<eax>)
{
  int result; // eax

  switch ( pSys->language_8 )
  {
    case 0u:
      result = dword_815F38[8 * a1];
      break;
    case 1u:
    case 2u:
      result = dword_815F3C[8 * a1];
      break;
    case 3u:
      result = dword_815F40[8 * a1];
      break;
    case 4u:
      result = dword_815F44[8 * a1];
      break;
    case 5u:
      result = dword_815F48[8 * a1];
      break;
    case 6u:
      result = dword_815F50[8 * a1];
      break;
    case 7u:
      result = dword_815F54[8 * a1];
      break;
    case 8u:
      result = dword_815F4C[8 * a1];
      break;
    default:
      result = 0;
      break;
  }
  return result;
}
// 815F38: using guessed type int dword_815F38[];
// 815F3C: using guessed type int dword_815F3C[];
// 815F40: using guessed type int dword_815F40[];
// 815F44: using guessed type int dword_815F44[];
// 815F48: using guessed type int dword_815F48[];
// 815F4C: using guessed type int dword_815F4C[];
// 815F50: using guessed type int dword_815F50[];
// 815F54: using guessed type int dword_815F54[33];

//======================================================================
// AdasReport_updateUIElements
// FO: 0x003034B0 | RVA: 0x003040B0 | VA: 0x007040B0 | address: VERIFIED
// 1.1.0 FO: 0x00303E80 | RVA: 0x00304A80 | VA: 0x00704A80 | code: same
// called by: AdasReport_messageState_3041F0
//======================================================================
ID_UNIT *__usercall AdasReport_updateUIElements@<eax>(AdasReport *a1@<eax>, int a2@<edi>)
{
  int reportCount; // esi
  ID_UNIT *v3; // eax
  ID_UNIT *v4; // eax
  ID_UNIT *v5; // eax
  ID_UNIT *v6; // eax
  ID_UNIT *v7; // eax
  ID_UNIT *v8; // ebx
  ID_UNIT *result; // eax

  reportCount = GetDataByLanguage(a1->ReportNo_24);
  if ( reportCount < 0xA )
  {
    v3 = IDSystem::unitPtr(&IdSys, 0x10u, IDC_EVENT);
    v3->be_flag_0 &= ~8u;                       // 设置ID系统UI元素的显示标志
    v4 = IDSystem::unitPtr(&IdSys, 0x13u, IDC_EVENT);
    v4->be_flag_0 &= ~8u;
    v5 = IDSystem::unitPtr(&IdSys, 0x11u, IDC_EVENT);
    v5->tex_flag_8B |= 2u;
    v5->texNo_7A = (a2 + 1) % 0xA;
    v6 = IDSystem::unitPtr(&IdSys, 0x12u, IDC_EVENT);
    v6->tex_flag_8B |= 2u;
    v6->texNo_7A = reportCount % 0xA;
  }
  v7 = IDSystem::unitPtr(&IdSys, 1u, IDC_EVENT);
  if ( a2 )
    v7->be_flag_0 |= 8u;
  else
    v7->be_flag_0 &= ~8u;
  v8 = IDSystem::unitPtr(&IdSys, 2u, IDC_EVENT);
  result = IDSystem::unitPtr(&IdSys, 3u, IDC_EVENT);
  if ( a2 == reportCount - 1 )
  {
    v8->be_flag_0 &= ~8u;
    result->be_flag_0 |= 8u;
  }
  else
  {
    v8->be_flag_0 |= 8u;
    result->be_flag_0 &= ~8u;
  }
  return result;
}

//======================================================================
// AdasReport_messageState_3041F0
// FO: 0x003035F0 | RVA: 0x003041F0 | VA: 0x007041F0 | address: VERIFIED
// 1.1.0 FO: 0x00303FC0 | RVA: 0x00304BC0 | VA: 0x00704BC0 | code: changed
// name: GUESS (was unnamed in the original listing)
// called by: AdasReport::move
//======================================================================
int __usercall AdasReport_messageState_3041F0@<eax>(AdasReport *a1@<esi>)
{
  ID_UNIT *v1; // edi
  double x; // st7
  double v3; // st6
  uint8_t language_8; // al
  int v5; // edi
  LO_KEY_BTN lo; // ebx
  unsigned __int32 v7; // edx
  int v9; // edx
  int v10; // [esp+4h] [ebp-Ch]
  GXColor s_col; // [esp+8h] [ebp-8h]

  v10 = 0;
  switch ( a1->rno1_9 )
  {
    case 0u:
      FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 0xAu, 0, 0x80000000);
      ++a1->rno1_9;
      goto LABEL_3;
    case 1u:
LABEL_3:
      AdasReport::init(a1);
      IDSystem::set(&IdSys, (ID_FILE_HEADER *)a1->field_14, 0xFFu, IDC_EVENT, 0x13u, 6u, 0);
      v1 = IDSystem::unitPtr(&IdSys, 0xFEu, IDC_EVENT);
      x = v1->pos0_94.x;                        // 访问ID_UNIT偏移0x94的pos0_94.x位置数据！
      dword_870FCC = (int)v1;
      v3 = 240.0 - v1->pos0_94.y;               // 访问ID_UNIT偏移0x94的pos0_94.y位置数据！
      px = (int)((x + 320.0) * 0.800000011920929);
      py = (int)(0.800000011920929 * v3);
      language_8 = pSys->language_8;
      if ( !language_8 || language_8 == 6 || language_8 == 7 )
        MessageControl::setupFont(&cMesCtrl, 0x1C, 0x1C, (uint8_t *)a1->MesFontPtr_1C, 3u);
      MesData.m_Data_4[2] = (MdtHeader_mb *)a1->MesDataPtr_20;
      MesData.m_flag_18[2] = 0;
      MessageControl::setLayout(&cMesCtrl, 1, LAYOUT_FILE);
      v5 = 0xFFFFFFFF;
      ++a1->rno1_9;
      attr = (uint32_t)&unk_1030054;
      dword_870FBC = 0xFFFFFFFF;
      goto LABEL_9;
    case 2u:
      v5 = dword_870FBC;
LABEL_9:
      lo = Key.btn_trg_20.lo;
      if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
        goto LABEL_19;
      v7 = Key.btn_trg_20.lo & 0x80000000;
      s_col = (GXColor)v5;
      if ( (Key.btn_trg_20.lo & 0x80000000) != 0
        || (Key.btn_trg_20.lo & 0x4000000) != 0 && v5 != GetDataByLanguage(a1->ReportNo_24) - 1 )
      {
        dword_870FBC = ++v5;
        if ( v7 && v5 >= GetDataByLanguage(a1->ReportNo_24) )
        {
LABEL_19:
          MessageControl::Delete(&cMesCtrl, 1);
          ++a1->rno1_9;
          return 0;
        }
      }
      else if ( (lo & 0x8000000) != 0 )
      {
        dword_870FBC = --v5;
      }
      if ( v5 >= 0 )
      {
        if ( v5 <= GetDataByLanguage(a1->ReportNo_24) - 1 )
          goto LABEL_23;
        v5 = GetDataByLanguage(v9) - 1;
      }
      else
      {
        v5 = 0;
      }
      dword_870FBC = v5;
LABEL_23:
      if ( s_col != v5 )
      {
        MessageControl::MesSet(&cMesCtrl, v5 + dword_815FD8[a1->ReportNo_24], px, py, attr, 1, 0, 3);
        SndCall(0, 0x22u, 0, 0, 0, 0);
        v5 = dword_870FBC;
      }
      AdasReport_updateUIElements(a1, v5);
      return 0;
    case 3u:
      FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 0xAu, 0, 0);
      return 1;
    default:
      return v10;
  }
}
// 304D48: variable 'v7' is possibly undefined
// 304D81: variable 'v9' is possibly undefined
// 815FD8: using guessed type int dword_815FD8[6];
// 870FBC: using guessed type int dword_870FBC;
// 870FCC: using guessed type int dword_870FCC;

//======================================================================
// AdasReport::room_init
// FO: 0x00303DE0 | RVA: 0x003049E0 | VA: 0x007049E0 | address: VERIFIED
// 1.1.0 FO: 0x00304800 | RVA: 0x00305400 | VA: 0x00705400 | code: same
// called by: R51fInit, SceMissionEnd
//======================================================================
void __thiscall AdasReport::room_init(AdasReport *this, uint32_t a2)
{
  _DWORD *ada_rep_dat_DataPtr_0; // eax

  this->field_4 = a2;
  if ( a2 )
  {
    if ( a2 == 1 )
      *(_DWORD *)&this->rno0_8 = 1;
  }
  else
  {
    *(_DWORD *)&this->rno0_8 = 0x400;
  }
  ada_rep_dat_DataPtr_0 = this->ada_rep_dat_DataPtr_0;
  this->ReportNo_24 = 0;
  this->field_C = (uint32_t)ada_rep_dat_DataPtr_0 + ada_rep_dat_DataPtr_0[7];
  this->field_10 = (uint32_t)ada_rep_dat_DataPtr_0 + ada_rep_dat_DataPtr_0[8];
  this->field_14 = (uint32_t)ada_rep_dat_DataPtr_0 + ada_rep_dat_DataPtr_0[9];
  this->field_18 = (uint32_t)ada_rep_dat_DataPtr_0 + ada_rep_dat_DataPtr_0[0xA];
  this->MesFontPtr_1C = (uint32_t)ada_rep_dat_DataPtr_0 + ada_rep_dat_DataPtr_0[4];
  this->MesDataPtr_20 = (uint32_t)ada_rep_dat_DataPtr_0 + ada_rep_dat_DataPtr_0[5];
  this->field_2C = 1;
  this->field_28 = 0;
  uiActive = 1;
  IdTexRoomInit();
  IDSystem::roomInit(&IdSys);
  IdTexDataLoad((uint32_t)this->ada_rep_dat_DataPtr_0 + this->ada_rep_dat_DataPtr_0[6], (TEX_OWNER)7);
  IDSystem::m_wrap_mode = CLAMP;
  NowLoadingOff();
}
// 806F39: using guessed type char uiActive;

//======================================================================
// AdasReport::move
// FO: 0x00303EA0 | RVA: 0x00304AA0 | VA: 0x00704AA0 | address: VERIFIED
// 1.1.0 FO: 0x003048C0 | RVA: 0x003054C0 | VA: 0x007054C0 | code: same
// called by: R51f_movieBrowserAndReportTask_3CC240, SceMissionEnd
//======================================================================
bool __thiscall AdasReport::move(AdasReport *this)
{
  bool v2; // bl
  int v3; // eax
  bool result; // al
  signed __int8 rno1_9; // al

  v2 = 1;
  switch ( this->rno0_8 )
  {
    case 0u:
      v3 = R200_AdasReportManager(this) - 1;
      if ( v3 )
      {
        if ( v3 != 1 )
          goto LABEL_16;
        j_j_FadeSet(0, 0xAu, 0);
        ++this->field_28;
        *(_WORD *)&this->rno0_8 = 0x1E03;
        result = 1;
      }
      else
      {
        ++this->field_28;
        *(_WORD *)&this->rno0_8 = 1;
        result = 1;
      }
      break;
    case 1u:
      if ( R200_AdasMovieBrowserManager(this) != 1 )
        goto LABEL_16;
      ++this->field_28;
      *(_WORD *)&this->rno0_8 = 2;
      result = 1;
      break;
    case 2u:
      if ( AdasReport_R0xx_stateMachine_0x94offset(this) != 1 )
        goto LABEL_16;
      ++this->field_28;
      *(_WORD *)&this->rno0_8 = 0;
      result = 1;
      break;
    case 3u:
      rno1_9 = this->rno1_9;
      if ( rno1_9 <= 0 )
      {
        if ( (Fade[0].be_flg_18 & 1) == 0 )
        {
          if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) == 0 )
            NowLoadingOn(0, 1);
          v2 = 0;
        }
        goto LABEL_16;
      }
      ++this->field_28;
      this->rno1_9 = rno1_9 - 1;
      result = 1;
      break;
    default:
LABEL_16:
      ++this->field_28;
      result = v2;
      break;
  }
  return result;
}

//======================================================================
// sub_304BB0
// FO: 0x00303FB0 | RVA: 0x00304BB0 | VA: 0x00704BB0 | address: VERIFIED
// 1.1.0 FO: 0x003049D0 | RVA: 0x003055D0 | VA: 0x007055D0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_304BB0(_WORD *this)
{
  return (*(this + 3) & 0xF) + 1;
}

//======================================================================
// compare_304BC0
// FO: 0x00303FC0 | RVA: 0x00304BC0 | VA: 0x00704BC0 | address: VERIFIED
// 1.1.0 FO: 0x003049E0 | RVA: 0x003055E0 | VA: 0x007055E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall compare_304BC0(unsigned __int16 *this)
{
  return ((*(this + 3) >> 4) & 0xF) + 1;
}

//======================================================================
// sub_304BD0
// FO: 0x00303FD0 | RVA: 0x00304BD0 | VA: 0x00704BD0 | address: VERIFIED
// 1.1.0 FO: 0x003049F0 | RVA: 0x003055F0 | VA: 0x007055F0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_304BD0(_BYTE *this)
{
  return (*(this + 7) & 0xF) + 1;
}

//======================================================================
// sub_304BE0
// FO: 0x00303FE0 | RVA: 0x00304BE0 | VA: 0x00704BE0 | address: VERIFIED
// 1.1.0 FO: 0x00304A00 | RVA: 0x00305600 | VA: 0x00705600 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
__int16 __thiscall sub_304BE0(_WORD *this, char a2)
{
  __int16 result; // ax

  result = (*(this + 3) ^ (a2 - 1)) & 0xF;
  *(this + 3) ^= result;
  return result;
}

//======================================================================
// sub_304C00
// FO: 0x00304000 | RVA: 0x00304C00 | VA: 0x00704C00 | address: VERIFIED
// 1.1.0 FO: 0x00304A20 | RVA: 0x00305620 | VA: 0x00705620 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
__int16 __thiscall sub_304C00(_WORD *this, char a2)
{
  __int16 result; // ax

  result = (*(this + 3) ^ (0x10 * (a2 - 1))) & 0xF0;
  *(this + 3) ^= result;
  return result;
}

//======================================================================
// sub_304C30
// FO: 0x00304030 | RVA: 0x00304C30 | VA: 0x00704C30 | address: VERIFIED
// 1.1.0 FO: 0x00304A50 | RVA: 0x00305650 | VA: 0x00705650 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
__int16 __thiscall sub_304C30(_WORD *this, char a2)
{
  __int16 result; // ax

  result = (*(this + 3) ^ ((a2 - 1) << 8)) & 0xF00;
  *(this + 3) ^= result;
  return result;
}

//======================================================================
// sub_304C60
// FO: 0x00304060 | RVA: 0x00304C60 | VA: 0x00704C60 | address: VERIFIED
// 1.1.0 FO: 0x00304A80 | RVA: 0x00305680 | VA: 0x00705680 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
__int16 __thiscall sub_304C60(_WORD *this, char a2)
{
  __int16 result; // ax

  result = *(this + 3) & 0xFFF | ((a2 - 1) << 0xC);
  *(this + 3) = result;
  return result;
}

//======================================================================
// sub_304C90
// FO: 0x00304090 | RVA: 0x00304C90 | VA: 0x00704C90 | address: VERIFIED
// 1.1.0 FO: 0x00304AB0 | RVA: 0x003056B0 | VA: 0x007056B0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
__int16 __thiscall sub_304C90(_WORD *this, char a2)
{
  __int16 result; // ax

  result = *(this + 4) & 0xFFF8;
  *(this + 4) = result | a2 & 7;
  return result;
}

//======================================================================
// get_bool_this_12_3056E0
// FO: 0x003040C0 | RVA: 0x00304CC0 | VA: 0x00704CC0 | address: VERIFIED
// 1.1.0 FO: 0x00304AE0 | RVA: 0x003056E0 | VA: 0x007056E0 | code: same
// called by: nobody found
//======================================================================
char __thiscall get_bool_this_12_3056E0(_BYTE *this)
{
  return *(this + 0x12);
}

