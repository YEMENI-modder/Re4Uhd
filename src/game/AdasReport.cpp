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
// 1.0.6 code: src_106/game/AdasReport.cpp
// called by: R51fInit, SceMissionEnd
// call: __thiscall
//======================================================================
void AdasReport::read(AdasReport *this)
{
  int dvdReadNRet;
  uint32_t addr;

  setLangExt3(aAdaRepDat);
  dvdReadNRet = DvdReadN("SS/___/ada_rep.dat", 0, 0, 0, 0, 5u);
  cDvd::ReadCheck(&Dvd, dvdReadNRet, 0, 0, &addr);
  switch ( aAdaRepDat[1] )
  {
    case 'e':
      __GXLoadImagePack(0x24000003, 0);
      this->ada_rep_dat_DataPtr_0 = (uint32_t *)addr;
      break;
    case 'h':
      if ( aAdaRepDat[2] != 0x74 )
      {
        if ( aAdaRepDat[2] == 0x73 )
          __GXLoadImagePack(0x24000009, 0);
        goto LABEL_12;
      }
      __GXLoadImagePack(0x24000006, 0);
      this->ada_rep_dat_DataPtr_0 = (uint32_t *)addr;
      break;
    case 'n':
      __GXLoadImagePack(0x24000001, 0);
      this->ada_rep_dat_DataPtr_0 = (uint32_t *)addr;
      break;
    case 'p':
      __GXLoadImagePack(0x24000000, 0);
      this->ada_rep_dat_DataPtr_0 = (uint32_t *)addr;
      break;
    case 'r':
      __GXLoadImagePack(0x24000002, 0);
      this->ada_rep_dat_DataPtr_0 = (uint32_t *)addr;
      break;
    case 's':
      __GXLoadImagePack(0x24000005, 0);
      this->ada_rep_dat_DataPtr_0 = (uint32_t *)addr;
      break;
    case 't':
      __GXLoadImagePack(0x24000004, 0);
      this->ada_rep_dat_DataPtr_0 = (uint32_t *)addr;
      break;
    default:
LABEL_12:
      this->ada_rep_dat_DataPtr_0 = (uint32_t *)addr;
      break;
  }
}

//======================================================================
// AdasReport::init
// FO: 0x00302AA0 | RVA: 0x003036A0 | VA: 0x007036A0 | address: VERIFIED
// 1.1.0 FO: 0x00303450 | RVA: 0x00304050 | VA: 0x00704050 | code: same
// called by: AdasReport_messageState_3041F0, AdasReport_playState_303D00, AdasReport_selectState_3038F0
// call: __thiscall
//======================================================================
void AdasReport::init(AdasReport *this)
{
  uiActive = 1;
  IdTexRoomInit();
  IDSystem::roomInit(&IdSys);
  IdTexDataLoad((uint32_t)this->ada_rep_dat_DataPtr_0 + this->ada_rep_dat_DataPtr_0[6], (TEX_OWNER)7);
  IDSystem::m_wrap_mode = CLAMP;
  NowLoadingOff();
}

//======================================================================
// AdasReport::quit
// FO: 0x00302AF0 | RVA: 0x003036F0 | VA: 0x007036F0 | address: VERIFIED
// 1.1.0 FO: 0x003034A0 | RVA: 0x003040A0 | VA: 0x007040A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void AdasReport::quit(AdasReport *this)
{
  uiActive = 0;
  IDSystem::roomInit(&IdSys);
  IDSystem::m_wrap_mode = REPEAT;
}

//======================================================================
// AdasReport::dump
// FO: 0x00302B20 | RVA: 0x00303720 | VA: 0x00703720 | address: VERIFIED
// 1.1.0 FO: 0x003034D0 | RVA: 0x003040D0 | VA: 0x007040D0 | code: same
// called by: SceMissionEnd
// call: __thiscall
//======================================================================
void AdasReport::dump(AdasReport *this)
{
  uiActive = 0;
  IDSystem::roomInit(&IdSys);
  IDSystem::m_wrap_mode = REPEAT;
  GXCommandQueue_SetParameter(0x24u);
  Mem_free(this->ada_rep_dat_DataPtr_0);
}

//======================================================================
// AdasReport::setReportNo
// FO: 0x00302B60 | RVA: 0x00303760 | VA: 0x00703760 | address: VERIFIED
// 1.1.0 FO: 0x00303510 | RVA: 0x00304110 | VA: 0x00704110 | code: same
// called by: SceMissionEnd, r51e_EyeOfAdaResult_maybe
// call: __thiscall
//======================================================================
void AdasReport::setReportNo(AdasReport *this, char reportNo)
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

//======================================================================
// AdasReport_selectState_3038F0
// FO: 0x00302CF0 | RVA: 0x003038F0 | VA: 0x007038F0 | address: VERIFIED
// 1.1.0 FO: 0x003036A0 | RVA: 0x003042A0 | VA: 0x007042A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: AdasReport::move
// call: int __usercall AdasReport_selectState_3038F0@<eax>(AdasReport *a1@<esi>)
//======================================================================
int AdasReport_selectState_3038F0(AdasReport *adasReport)
{
  int result;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  ID_UNIT *unit5;
  char ReportNo;
  int ReportNo2;
  ID_UNIT *unit6;
  char v10;

  if ( (dword_870FB0 & 1) == 0 )
  {
    dword_870FB0 |= 1u;
    flt_870FAC = 0.0;
  }
  switch ( adasReport->rno1_9 )
  {
    case 0:
      if ( (Fade[0].be_flg_18 & 1) != 0 )
        return 0;
      FadeSet_0(0, 0xAu, 0);
      if ( !adasReport->field_2C )
      {
        ++adasReport->rno1_9;
        goto LABEL_8;
      }
      result = 0;
      adasReport->rno1_9 = 4;
      return result;
    case 1:
LABEL_8:
      AdasReport::init(adasReport);
      IDSystem::set(&IdSys, (ID_FILE_HEADER *)adasReport->field_C, 0xFFu, IDC_EVENT, 0x13u, 6u, 0);
      if ( adasReport->field_2C )
      {
        SndCall(0, 0x1Bu, 0, 0, 0, 0);
      }
      else
      {
        unit = IDSystem::unitPtr(&IdSys, 0xF9u, IDC_EVENT);
        IDSystem::setTime(&IdSys, unit, 0x2D);
        unit2 = IDSystem::unitPtr(&IdSys, 0xFAu, IDC_EVENT);
        IDSystem::setTime(&IdSys, unit2, 0x2D);
        unit3 = IDSystem::unitPtr(&IdSys, 0xFBu, IDC_EVENT);
        IDSystem::setTime(&IdSys, unit3, 0x2D);
        unit4 = IDSystem::unitPtr(&IdSys, 0xFCu, IDC_EVENT);
        IDSystem::setTime(&IdSys, unit4, 0x2D);
      }
      adasReport->field_2C = 0;
      unit5 = IDSystem::unitPtr(&IdSys, 7u, IDC_EVENT);
      unit5->be_flag_0 &= ~8u;
      ++adasReport->rno1_9;
      goto LABEL_12;
    case 2:
LABEL_12:
      ReportNo = adasReport->ReportNo_24;
      ReportNo2 = ReportNo;
      if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
      {
        if ( ReportNo == 5 )
        {
          adasReport->rno1_9 = 3;
          dword_870FA8 = 0;
          SndCall(0, 3u, 0, 0, 0, 0);
          return 0;
        }
LABEL_26:
        adasReport->ReportNo_24 = 5;
        goto LABEL_30;
      }
      if ( (Key.btn_trg_20.lo & 0x80000000) != 0 )
      {
        adasReport->rno1_9 = 3;
        if ( ReportNo == 5 )
        {
          dword_870FA8 = 0;
          SndCall(0, 3u, 0, 0, 0, 0);
          return 0;
        }
        dword_870FA8 = 1;
        SndCall(0, 4u, 0, 0, 0, 0);
        adasReport->field_30 = 0;
        unit6 = IDSystem::unitPtr(&IdSys, 7u, IDC_EVENT);
        unit6->be_flag_0 |= 8u;
        IDSystem::setTime(&IdSys, unit6, 0);
        goto LABEL_30;
      }
      if ( KeyRepCheck_0(KEY_U) )
      {
        if ( ReportNo == 5 )
        {
          adasReport->ReportNo_24 = SystemSave.adasReportNo_D;
          goto LABEL_30;
        }
        if ( ReportNo > 0 )
        {
          v10 = ReportNo - 1;
LABEL_29:
          adasReport->ReportNo_24 = v10;
        }
      }
      else
      {
        if ( !KeyRepCheck_0(KEY_D) )
          goto LABEL_30;
        if ( ReportNo == SystemSave.adasReportNo_D )
          goto LABEL_26;
        if ( ReportNo < 5 )
        {
          v10 = ReportNo + 1;
          goto LABEL_29;
        }
      }
LABEL_30:
      R200_UpdateAdaReport(adasReport, ReportNo2 != adasReport->ReportNo_24);
      if ( ReportNo2 == adasReport->ReportNo_24 )
        return 0;
      SndCall(0, 6u, 0, 0, 0, 0);
      return 0;
    case 3:
      return 2 - (dword_870FA8 != 0);
    case 4:
      AdasReport::init(adasReport);
      IDSystem::set(&IdSys, (ID_FILE_HEADER *)adasReport->field_18, 0xFFu, IDC_EVENT, 0x13u, 6u, 0);
      ++adasReport->rno1_9;
      flt_870FAC = 0.0;
      SndCall(0, 2u, 0, 0, 0, 0);
      goto LABEL_34;
    case 5:
LABEL_34:
      flt_870FAC = pG->deltaTime_70 + flt_870FAC;
      if ( flt_870FAC >= 30.0 )
        adasReport->rno1_9 = 1;
      return 0;
    default:
      return 0;
  }
}

//======================================================================
// AdasReport_playState_303D00
// FO: 0x00303100 | RVA: 0x00303D00 | VA: 0x00703D00 | address: VERIFIED
// 1.1.0 FO: 0x00303AB0 | RVA: 0x003046B0 | VA: 0x007046B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: AdasReport::move
// call: int __usercall AdasReport_playState_303D00@<eax>(AdasReport *a1@<esi>)
//======================================================================
int AdasReport_playState_303D00(AdasReport *adasReport)
{
  uint8_t rno1;
  int result;
  ID_UNIT *unit;
  int MovieBrowserListNo;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  ID_UNIT *unit5;
  ID_UNIT *unit6;

  if ( (dword_870FB8 & 1) == 0 )
  {
    dword_870FB8 |= 1u;
    flt_870FB4 = 0.0;
  }
  rno1 = adasReport->rno1_9;
  switch ( rno1 )
  {
    case 0:
      if ( !adasReport->field_2C )
      {
        if ( ++adasReport->field_30 < 0x11 )
          goto LABEL_23;
        adasReport->rno1_9 = rno1 + 1;
        goto LABEL_9;
      }
      if ( (Fade[0].be_flg_18 & 1) != 0 )
        goto LABEL_23;
      FadeSet_0(0, 0xAu, 0);
      result = 0;
      adasReport->rno1_9 = 6;
      return result;
    case 1:
LABEL_9:
      AdasReport::init(adasReport);
      IDSystem::set(&IdSys, (ID_FILE_HEADER *)adasReport->field_10, 0xFFu, IDC_EVENT, 0x13u, 6u, 0);
      if ( !IsSubtitleOn() )
        IDSystem::kill_0(&IdSys, 0xFFu, IDC_EVENT, 2);
      ++adasReport->rno1_9;
      goto LABEL_12;
    case 2:
LABEL_12:
      if ( (Fade[0].be_flg_18 & 1) != 0 )
        goto LABEL_23;
      ++adasReport->rno1_9;
      flt_870FB4 = 0.0;
LABEL_14:
      flt_870FB4 = pG->deltaTime_70 + flt_870FB4;
      if ( flt_870FB4 < 2.0 )
        goto LABEL_23;
      ++adasReport->rno1_9;
LABEL_16:
      unit = IDSystem::unitPtr(&IdSys, 0, IDC_EVENT);
      unit->be_flag_0 &= ~8u;
      MovieBrowserListNo = GetMovieBrowserListNo(6, adasReport->ReportNo_24);
      MovieBrowserExec(MovieBrowserListNo);
      ++adasReport->rno1_9;
LABEL_17:
      if ( (Sofdec.flags_0 & 1) != 0 )
        goto LABEL_23;
      FadeKill(FADE_NO_ROOM);
      result = 1;
      break;
    case 3:
      goto LABEL_14;
    case 4:
      goto LABEL_16;
    case 5:
      goto LABEL_17;
    case 6:
      AdasReport::init(adasReport);
      IDSystem::set(&IdSys, (ID_FILE_HEADER *)adasReport->field_18, 0xFFu, IDC_EVENT, 0x13u, 6u, 0);
      ++adasReport->rno1_9;
      flt_870FB4 = 0.0;
      SndCall(0, 2u, 0, 0, 0, 0);
      goto LABEL_20;
    case 7:
LABEL_20:
      flt_870FB4 = pG->deltaTime_70 + flt_870FB4;
      if ( flt_870FB4 < 30.0 )
        goto LABEL_23;
      result = 0;
      adasReport->rno1_9 = 8;
      break;
    case 8:
      AdasReport::init(adasReport);
      IDSystem::set(&IdSys, (ID_FILE_HEADER *)adasReport->field_C, 0xFFu, IDC_EVENT, 0x13u, 6u, 0);
      unit2 = IDSystem::unitPtr(&IdSys, 0xF8u, IDC_EVENT);
      unit2->be_flag_0 &= ~8u;
      unit3 = IDSystem::unitPtr(&IdSys, 0xF9u, IDC_EVENT);
      unit3->be_flag_0 &= ~8u;
      unit4 = IDSystem::unitPtr(&IdSys, 0xFAu, IDC_EVENT);
      unit4->be_flag_0 &= ~8u;
      unit5 = IDSystem::unitPtr(&IdSys, 0xFBu, IDC_EVENT);
      unit5->be_flag_0 &= ~8u;
      unit6 = IDSystem::unitPtr(&IdSys, 0xFCu, IDC_EVENT);
      unit6->be_flag_0 &= ~8u;
      adasReport->field_2C = 0;
      adasReport->field_30 = 0;
      adasReport->rno1_9 = 0;
      goto LABEL_23;
    default:
LABEL_23:
      result = 0;
      break;
  }
  return result;
}

//======================================================================
// AdasReport_getLanguageTexId_304010
// FO: 0x00303410 | RVA: 0x00304010 | VA: 0x00704010 | address: LIKELY
// 1.1.0 FO: 0x00303DC0 | RVA: 0x003049C0 | VA: 0x007049C0 | code: changed
// 1.0.6 code: src_106/game/AdasReport.cpp
// name: GUESS (was unnamed in the original listing)
// called by: AdasReport_messageState_3041F0, AdasReport_updateUIElements
// call: int __usercall AdasReport_getLanguageTexId_304010@<eax>(int a1@<eax>)
//======================================================================
int AdasReport_getLanguageTexId_304010(int a1)
{
  int result;

  switch ( pSys->language_8 )
  {
    case 0:
      result = dword_815F38[8 * a1];
      break;
    case 1:
    case 2:
      result = dword_815F3C[8 * a1];
      break;
    case 3:
      result = dword_815F40[8 * a1];
      break;
    case 4:
      result = dword_815F44[8 * a1];
      break;
    case 5:
      result = dword_815F48[8 * a1];
      break;
    case 6:
      result = dword_815F50[8 * a1];
      break;
    case 7:
      result = dword_815F54[8 * a1];
      break;
    case 8:
      result = dword_815F4C[8 * a1];
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

//======================================================================
// AdasReport_updateUIElements
// FO: 0x003034B0 | RVA: 0x003040B0 | VA: 0x007040B0 | address: VERIFIED
// 1.1.0 FO: 0x00303E80 | RVA: 0x00304A80 | VA: 0x00704A80 | code: same
// called by: AdasReport_messageState_3041F0
// call: ID_UNIT *__usercall AdasReport_updateUIElements@<eax>(AdasReport *a1@<eax>, int a2@<edi>)
//======================================================================
ID_UNIT *AdasReport_updateUIElements(AdasReport *adasReport, int a2)
{
  int reportCount;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  ID_UNIT *unit5;
  ID_UNIT *unit6;
  ID_UNIT *result;

  reportCount = GetDataByLanguage(adasReport->ReportNo_24);
  if ( reportCount < 0xA )
  {
    unit = IDSystem::unitPtr(&IdSys, 0x10u, IDC_EVENT);
    unit->be_flag_0 &= ~8u;                       // 设置ID系统UI元素的显示标志
    unit2 = IDSystem::unitPtr(&IdSys, 0x13u, IDC_EVENT);
    unit2->be_flag_0 &= ~8u;
    unit3 = IDSystem::unitPtr(&IdSys, 0x11u, IDC_EVENT);
    unit3->tex_flag_8B |= 2u;
    unit3->texNo_7A = (a2 + 1) % 0xA;
    unit4 = IDSystem::unitPtr(&IdSys, 0x12u, IDC_EVENT);
    unit4->tex_flag_8B |= 2u;
    unit4->texNo_7A = reportCount % 0xA;
  }
  unit5 = IDSystem::unitPtr(&IdSys, 1u, IDC_EVENT);
  if ( a2 )
    unit5->be_flag_0 |= 8u;
  else
    unit5->be_flag_0 &= ~8u;
  unit6 = IDSystem::unitPtr(&IdSys, 2u, IDC_EVENT);
  result = IDSystem::unitPtr(&IdSys, 3u, IDC_EVENT);
  if ( a2 == reportCount - 1 )
  {
    unit6->be_flag_0 &= ~8u;
    result->be_flag_0 |= 8u;
  }
  else
  {
    unit6->be_flag_0 |= 8u;
    result->be_flag_0 &= ~8u;
  }
  return result;
}

//======================================================================
// AdasReport_messageState_3041F0
// FO: 0x003035F0 | RVA: 0x003041F0 | VA: 0x007041F0 | address: VERIFIED
// 1.1.0 FO: 0x00303FC0 | RVA: 0x00304BC0 | VA: 0x00704BC0 | code: changed
// 1.0.6 code: src_106/game/AdasReport.cpp
// name: GUESS (was unnamed in the original listing)
// called by: AdasReport::move
// call: int __usercall AdasReport_messageState_3041F0@<eax>(AdasReport *a1@<esi>)
//======================================================================
int AdasReport_messageState_3041F0(AdasReport *adasReport)
{
  ID_UNIT *unit;
  double x;
  double pos0_y;
  uint8_t language;
  int v5;
  LO_KEY_BTN lo;
  uint32_t v7;
  int v9;
  int v10;
  GXColor s_col;

  v10 = 0;
  switch ( adasReport->rno1_9 )
  {
    case 0:
      FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 0xAu, 0, 0x80000000);
      ++adasReport->rno1_9;
      goto LABEL_3;
    case 1:
LABEL_3:
      AdasReport::init(adasReport);
      IDSystem::set(&IdSys, (ID_FILE_HEADER *)adasReport->field_14, 0xFFu, IDC_EVENT, 0x13u, 6u, 0);
      unit = IDSystem::unitPtr(&IdSys, 0xFEu, IDC_EVENT);
      x = unit->pos0_94.x;                        // 访问ID_UNIT偏移0x94的pos0_94.x位置数据！
      dword_870FCC = (int)unit;
      pos0_y = 240.0 - unit->pos0_94.y;               // 访问ID_UNIT偏移0x94的pos0_94.y位置数据！
      px = (int)((x + 320.0) * 0.800000011920929);
      py = (int)(0.800000011920929 * pos0_y);
      language = pSys->language_8;
      if ( !language || language == 6 || language == 7 )
        MessageControl::setupFont(&cMesCtrl, 0x1C, 0x1C, (uint8_t *)adasReport->MesFontPtr_1C, 3u);
      MesData.m_Data_4[2] = (MdtHeader_mb *)adasReport->MesDataPtr_20;
      MesData.m_flag_18[2] = 0;
      MessageControl::setLayout(&cMesCtrl, 1, LAYOUT_FILE);
      v5 = 0xFFFFFFFF;
      ++adasReport->rno1_9;
      attr = (uint32_t)&unk_1030054;
      dword_870FBC = 0xFFFFFFFF;
      goto LABEL_9;
    case 2:
      v5 = dword_870FBC;
LABEL_9:
      lo = Key.btn_trg_20.lo;
      if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
        goto LABEL_19;
      v7 = Key.btn_trg_20.lo & 0x80000000;
      s_col = (GXColor)v5;
      if ( (Key.btn_trg_20.lo & 0x80000000) != 0
        || (Key.btn_trg_20.lo & 0x4000000) != 0 && v5 != GetDataByLanguage(adasReport->ReportNo_24) - 1 )
      {
        dword_870FBC = ++v5;
        if ( v7 && v5 >= GetDataByLanguage(adasReport->ReportNo_24) )
        {
LABEL_19:
          MessageControl::Delete(&cMesCtrl, 1);
          ++adasReport->rno1_9;
          return 0;
        }
      }
      else if ( (lo & 0x8000000) != 0 )
      {
        dword_870FBC = --v5;
      }
      if ( v5 >= 0 )
      {
        if ( v5 <= GetDataByLanguage(adasReport->ReportNo_24) - 1 )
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
        MessageControl::MesSet(&cMesCtrl, v5 + dword_815FD8[adasReport->ReportNo_24], px, py, attr, 1, 0, 3);
        SndCall(0, 0x22u, 0, 0, 0, 0);
        v5 = dword_870FBC;
      }
      AdasReport_updateUIElements(adasReport, v5);
      return 0;
    case 3:
      FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 0xAu, 0, 0);
      return 1;
    default:
      return v10;
  }
}
// 304D48: variable 'v7' is possibly undefined
// 304D81: variable 'v9' is possibly undefined

//======================================================================
// AdasReport::room_init
// FO: 0x00303DE0 | RVA: 0x003049E0 | VA: 0x007049E0 | address: VERIFIED
// 1.1.0 FO: 0x00304800 | RVA: 0x00305400 | VA: 0x00705400 | code: same
// called by: R51fInit, SceMissionEnd
// call: __thiscall
//======================================================================
void AdasReport::room_init(AdasReport *this, uint32_t a2)
{
  uint32_t *ada_rep_dat_DataPtr;

  this->field_4 = a2;
  if ( a2 )
  {
    if ( a2 == 1 )
      *(uint32_t *)&this->rno0_8 = 1;
  }
  else
  {
    *(uint32_t *)&this->rno0_8 = 0x400;
  }
  ada_rep_dat_DataPtr = this->ada_rep_dat_DataPtr_0;
  this->ReportNo_24 = 0;
  this->field_C = (uint32_t)ada_rep_dat_DataPtr + ada_rep_dat_DataPtr[7];
  this->field_10 = (uint32_t)ada_rep_dat_DataPtr + ada_rep_dat_DataPtr[8];
  this->field_14 = (uint32_t)ada_rep_dat_DataPtr + ada_rep_dat_DataPtr[9];
  this->field_18 = (uint32_t)ada_rep_dat_DataPtr + ada_rep_dat_DataPtr[0xA];
  this->MesFontPtr_1C = (uint32_t)ada_rep_dat_DataPtr + ada_rep_dat_DataPtr[4];
  this->MesDataPtr_20 = (uint32_t)ada_rep_dat_DataPtr + ada_rep_dat_DataPtr[5];
  this->field_2C = 1;
  this->field_28 = 0;
  uiActive = 1;
  IdTexRoomInit();
  IDSystem::roomInit(&IdSys);
  IdTexDataLoad((uint32_t)this->ada_rep_dat_DataPtr_0 + this->ada_rep_dat_DataPtr_0[6], (TEX_OWNER)7);
  IDSystem::m_wrap_mode = CLAMP;
  NowLoadingOff();
}

//======================================================================
// AdasReport::move
// FO: 0x00303EA0 | RVA: 0x00304AA0 | VA: 0x00704AA0 | address: VERIFIED
// 1.1.0 FO: 0x003048C0 | RVA: 0x003054C0 | VA: 0x007054C0 | code: same
// called by: R51f_movieBrowserAndReportTask_3CC240, SceMissionEnd
// call: __thiscall
//======================================================================
bool AdasReport::move(AdasReport *this)
{
  bool flag;
  int v3;
  bool result;
  int8_t rno1;

  flag = 1;
  switch ( this->rno0_8 )
  {
    case 0:
      v3 = R200_AdasReportManager(this) - 1;
      if ( v3 )
      {
        if ( v3 != 1 )
          goto LABEL_16;
        j_j_FadeSet(0, 0xAu, 0);
        ++this->field_28;
        *(uint16_t *)&this->rno0_8 = 0x1E03;
        result = 1;
      }
      else
      {
        ++this->field_28;
        *(uint16_t *)&this->rno0_8 = 1;
        result = 1;
      }
      break;
    case 1:
      if ( R200_AdasMovieBrowserManager(this) != 1 )
        goto LABEL_16;
      ++this->field_28;
      *(uint16_t *)&this->rno0_8 = 2;
      result = 1;
      break;
    case 2:
      if ( AdasReport_R0xx_stateMachine_0x94offset(this) != 1 )
        goto LABEL_16;
      ++this->field_28;
      *(uint16_t *)&this->rno0_8 = 0;
      result = 1;
      break;
    case 3:
      rno1 = this->rno1_9;
      if ( rno1 <= 0 )
      {
        if ( (Fade[0].be_flg_18 & 1) == 0 )
        {
          if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) == 0 )
            NowLoadingOn(0, 1);
          flag = 0;
        }
        goto LABEL_16;
      }
      ++this->field_28;
      this->rno1_9 = rno1 - 1;
      result = 1;
      break;
    default:
LABEL_16:
      ++this->field_28;
      result = flag;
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
// call: __thiscall
//======================================================================
int sub_304BB0(uint16_t *this)
{
  return (*(this + 3) & 0xF) + 1;
}

//======================================================================
// compare_304BC0
// FO: 0x00303FC0 | RVA: 0x00304BC0 | VA: 0x00704BC0 | address: VERIFIED
// 1.1.0 FO: 0x003049E0 | RVA: 0x003055E0 | VA: 0x007055E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int compare_304BC0(uint16_t *this)
{
  return ((*(this + 3) >> 4) & 0xF) + 1;
}

//======================================================================
// sub_304BD0
// FO: 0x00303FD0 | RVA: 0x00304BD0 | VA: 0x00704BD0 | address: VERIFIED
// 1.1.0 FO: 0x003049F0 | RVA: 0x003055F0 | VA: 0x007055F0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_304BD0(uint8_t *this)
{
  return (*(this + 7) & 0xF) + 1;
}

//======================================================================
// sub_304BE0
// FO: 0x00303FE0 | RVA: 0x00304BE0 | VA: 0x00704BE0 | address: VERIFIED
// 1.1.0 FO: 0x00304A00 | RVA: 0x00305600 | VA: 0x00705600 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int16_t sub_304BE0(uint16_t *this, char a2)
{
  int16_t result;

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
// call: __thiscall
//======================================================================
int16_t sub_304C00(uint16_t *this, char a2)
{
  int16_t result;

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
// call: __thiscall
//======================================================================
int16_t sub_304C30(uint16_t *this, char a2)
{
  int16_t result;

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
// call: __thiscall
//======================================================================
int16_t sub_304C60(uint16_t *this, char a2)
{
  int16_t result;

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
// call: __thiscall
//======================================================================
int16_t sub_304C90(uint16_t *this, char a2)
{
  int16_t result;

  result = *(this + 4) & 0xFFF8;
  *(this + 4) = result | a2 & 7;
  return result;
}

//======================================================================
// get_bool_this_12_3056E0
// FO: 0x003040C0 | RVA: 0x00304CC0 | VA: 0x00704CC0 | address: VERIFIED
// 1.1.0 FO: 0x00304AE0 | RVA: 0x003056E0 | VA: 0x007056E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
char get_bool_this_12_3056E0(uint8_t *this)
{
  return *(this + 0x12);
}

