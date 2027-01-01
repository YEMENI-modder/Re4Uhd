// game/sscrn.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 30 | FO 0x00365D90 .. 0x006FE200

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81BE78 = 1.5707964; // weak | EXE VA 0x00C18660 (1.1.0: 0x00C1BE78) VERIFIED
_DWORD g_p_num_minus64[34]; // weak | EXE VA 0x00C77200 (1.1.0: 0x00C7AA80) VERIFIED
uint32_t g_r22c_time;
bool g_r22c_disp;
ID_UNIT *g_p_num[62]; // EXE VA 0x00C77300 (1.1.0: 0x00C7AB80) LIKELY
int g_SSCurPzzlType; // weak | EXE VA 0x00C77454 (1.1.0: 0x00C7ACD4) VERIFIED
float flt_87B02C; // weak | EXE VA 0x00C777AC (1.1.0: 0x00C7B02C) VERIFIED

//======================================================================
// SscrnDataSize
// FO: 0x00365D90 | RVA: 0x00366990 | VA: 0x00766990 | address: VERIFIED
// 1.1.0 FO: 0x00366CD0 | RVA: 0x003678D0 | VA: 0x007678D0 | code: same
// called by: cCard::loadMain, cCard::makeSaveData, cGameSave::alloc
//======================================================================
uint32_t __cdecl SscrnDataSize()
{
  return 4;
}

//======================================================================
// SscrnDataSave
// FO: 0x00365DA0 | RVA: 0x003669A0 | VA: 0x007669A0 | address: VERIFIED
// 1.1.0 FO: 0x00366CE0 | RVA: 0x003678E0 | VA: 0x007678E0 | code: same
// called by: cGameSave::save
//======================================================================
void __cdecl SscrnDataSave(SSCRN_SAVE_DATA *pData)
{
  pData->map_mark_0 = SubScreenWk.mapModeSelect_flags_34C;
}

//======================================================================
// SscrnDataLoad
// FO: 0x00365DC0 | RVA: 0x003669C0 | VA: 0x007669C0 | address: VERIFIED
// 1.1.0 FO: 0x00366D00 | RVA: 0x00367900 | VA: 0x00767900 | code: same
// called by: cGameSave::load
//======================================================================
void __cdecl SscrnDataLoad(SSCRN_SAVE_DATA *pData)
{
  SubScreenWk.mapModeSelect_flags_34C = pData->map_mark_0;
}

//======================================================================
// sscrnSetLanguage
// FO: 0x00365DE0 | RVA: 0x003669E0 | VA: 0x007669E0 | address: VERIFIED
// 1.1.0 FO: 0x00366D20 | RVA: 0x00367920 | VA: 0x00767920 | code: changed
// called by: SubScreenGameInit
//======================================================================
void __cdecl sscrnSetLanguage(SUB_SCREEN *pSscrn, uint8_t language)
{
  char *v2; // eax

  v2 = strchr(pSscrn->filename_0, 0x2F) + 1;
  switch ( language )
  {
    case 1u:
    case 2u:
      strncpy(v2, "eng", 3u);
      break;
    case 3u:
      strncpy(v2, "ger", 3u);
      break;
    case 4u:
      strncpy(v2, "fra", 3u);
      break;
    case 5u:
      strncpy(v2, "esp", 3u);
      break;
    case 6u:
      strncpy(v2, "cht", 3u);
      break;
    case 7u:
      strncpy(v2, "chs", 3u);
      break;
    case 8u:
      strncpy(v2, "ita", 3u);
      break;
    default:
      strncpy(v2, "jpn", 3u);
      break;
  }
}

//======================================================================
// sscrnDataFilename
// FO: 0x00365EC0 | RVA: 0x00366AC0 | VA: 0x00766AC0 | address: VERIFIED
// 1.1.0 FO: 0x00366E40 | RVA: 0x00367A40 | VA: 0x00767A40 | code: same
// called by: SsCapInit::move, SsFileInit::move, SsItemInit::move, SsMapInit::move, SsPzzlInit::move, SsShopInit::move, SsTermInit::move
//======================================================================
void __cdecl sscrnDataFilename(SUB_SCREEN *pSscrn, char *filename)
{
  char *v2; // esi
  int v3; // ecx
  char v4; // al

  v2 = filename;
  v3 = strrchr(pSscrn->filename_0, 0x2F) + 1 - filename;
  do
  {
    v4 = *v2;
    v2[v3] = *v2;
    ++v2;
  }
  while ( v4 );
}

//======================================================================
// SubScreenWait
// FO: 0x00365F00 | RVA: 0x00366B00 | VA: 0x00766B00 | address: VERIFIED
// 1.1.0 FO: 0x00366E80 | RVA: 0x00367A80 | VA: 0x00767A80 | code: same
// called by: Event::ExeEndEvt, PlBoatMove, R332ExecCrane, R513_MainBattleManager, R513_setPosAng_3BDBC0, R51f_movieBrowserAndReportTask_3CC240, SceAdaHookShot, SceEventEnd (+23 more)
//======================================================================
void __cdecl SubScreenWait(int frame)
{
  SubScreenWk.wait_cnt_3C = (float)frame;
  if ( frame > 1 )
    SubScreenWk.wait_cnt_3C = 1.0 - pG->deltaTime_70 + SubScreenWk.wait_cnt_3C;
}

//======================================================================
// sscrnStageNo
// FO: 0x00365F40 | RVA: 0x00366B40 | VA: 0x00766B40 | address: VERIFIED
// 1.1.0 FO: 0x00366EC0 | RVA: 0x00367AC0 | VA: 0x00767AC0 | code: same
// called by: SubScreenExec
//======================================================================
uint16_t __cdecl __spoils<ecx,eax> sscrnStageNo()
{
  Flags_SCENARIO_1 v0; // eax

  v0 = pG->Flags_SCENARIO_1_52D0[0];
  if ( (v0 & 0x10000) != 0 )
    return 3;
  if ( (v0 & 0x800000) != 0 )
    return 2;
  return (pG->Flags_SCENARIO_0_52CC[0] & SCF_ST1_MAP_DAY) != 0;
}

//======================================================================
// sscrnRoomNo
// FO: 0x00365F90 | RVA: 0x00366B90 | VA: 0x00766B90 | address: VERIFIED
// 1.1.0 FO: 0x00366F10 | RVA: 0x00367B10 | VA: 0x00767B10 | code: same
// called by: nobody found
//======================================================================
uint16_t __usercall sscrnRoomNo@<ax>(uint16_t room_no@<ax>)
{
  switch ( room_no )
  {
    case 0x111u:
    case 0x112u:
    case 0x113u:
    case 0x118u:
    case 0x119u:
    case 0x11Au:
    case 0x11Bu:
      room_no -= 0x10;
      break;
    default:
      return room_no;
  }
  return room_no;
}

//======================================================================
// SubScreenOpen
// FO: 0x00365FD0 | RVA: 0x00366BD0 | VA: 0x00766BD0 | address: VERIFIED
// 1.1.0 FO: 0x00366F50 | RVA: 0x00367B50 | VA: 0x00767B50 | code: same
// called by: R120Event, R129EventS20_mb, R20bDoorCheck, R21aDoorCheck, R22C_WORK::weaponSelect, R304EventS00, R308CardKeyCheck, R316EventS00 (+57 more)
//======================================================================
bool __cdecl SubScreenOpen(SS_OPEN_FLAG open_flag, SS_ATTR_FLAG attr_flag)
{
  if ( (pG->Flags_STATUS_2_5024[0] & STA_SSCRN_REQUEST) != 0 )
    return 0;
  pG->Flags_STATUS_2_5024[0] |= STA_SSCRN_REQUEST;
  SubScreenWk.open_flag_2C = open_flag;
  SubScreenWk.attr_flag_30 = attr_flag;
  SubScreenWk.close_flag_34 = 0;
  SubScreenWk.item_get_flag_40 = 0;
  if ( (attr_flag & SS_ATTR_EVENT) != 0 )
  {
    SceEventStart(0);
    return 1;
  }
  else
  {
    if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_BOAT) != 0 )
      SubScreenWk.attr_flag_30 = attr_flag | 2;
    SubScreenWk.backup_Flags_STOP_4C = pG->Flags_STOP_0_170;
    pG->Flags_STOP_0_170 = SPF_ESP_AREA|SPF_ID_SYSTEM|SPF_DATAREAD_AT|SPF_ACTBTN|SPF_BLOCK|SPF_EVT|SPF_SE|SPF_SUBCHAR|SPF_MIST|SPF_CINESCO|SPF_VIBRATION|SPF_EARTHQUAKE|SPF_SPECULAR|SPF_WATER|SPF_NOTSUBSCR|SPF_PL_CCHG|SPF_CCHG|SPF_SCE_AT|SPF_SCE|SPF_LIGHT|SPF_CTRL|SPF_OBJ|SPF_ESP|SPF_PL|SPF_EM|SPF_CAMERA|SPF_KEY|0x1F;
    KeyStop(0xF12000EFCF1000uLL);
    pG->Flags_STOP_0_170 &= ~SPF_ID_SYSTEM;
    return 1;
  }
}

//======================================================================
// SubScreenMiss
// FO: 0x003660A0 | RVA: 0x00366CA0 | VA: 0x00766CA0 | address: VERIFIED
// 1.1.0 FO: 0x00367020 | RVA: 0x00367C20 | VA: 0x00767C20 | code: same
// called by: SubScreenCall
//======================================================================
void __cdecl SubScreenMiss()
{
  if ( (SubScreenWk.attr_flag_30 & 1) != 0 )
    SceEventEnd(0);
  else
    pG->Flags_STOP_0_170 = SubScreenWk.backup_Flags_STOP_4C;
  SubScreenWk.attr_flag_30 = SS_ATTR_NULL;
  SubScreenWk.open_flag_2C = SS_OPEN_NULL;
  pG->Flags_STATUS_2_5024[0] &= ~STA_SSCRN_REQUEST;
}

//======================================================================
// SubScreenExec
// FO: 0x00366100 | RVA: 0x00366D00 | VA: 0x00766D00 | address: VERIFIED
// 1.1.0 FO: 0x00367080 | RVA: 0x00367C80 | VA: 0x00767C80 | code: changed
// address taken by: SubScreenCall
//======================================================================
void __cdecl __noreturn SubScreenExec()
{
  int v0; // esi
  GLOBAL_WK *v1; // edx
  uint16_t curRoomId_4FAC; // ax
  ID_UNIT *v3; // eax
  GLOBAL_WK *v4; // eax
  GLOBAL_WK *v5; // eax
  int v6; // edx
  GLOBAL_WK *v7; // eax
  DWORD subScreen2BufferOffset; // eax
  uint8_t *endOffset; // edx
  uint8_t *dataStartPointer_1D4; // ecx
  int i; // esi
  uint8_t language_8; // al
  uint32_t bssSize_20; // eax
  uint32_t *v14; // eax
  bool v15; // [esp-4h] [ebp-38h]
  ITEM_INFO v16; // [esp+Ch] [ebp-28h] BYREF
  ITEM_INFO info; // [esp+14h] [ebp-20h] BYREF
  int v18; // [esp+1Ch] [ebp-18h]
  GXColor s_col; // [esp+20h] [ebp-14h]
  int v20; // [esp+24h] [ebp-10h]
  int v21; // [esp+28h] [ebp-Ch]
  GXColor e_col; // [esp+2Ch] [ebp-8h]
  unsigned __int8 v23; // [esp+33h] [ebp-1h]

  v0 = 0;
  v18 = 0;
  while ( 1 )
  {
    switch ( v0 )
    {
      case 0:
        SndSubScreenInit();
        SubScreenWk.str_id_44 = 0;
        if ( (SubScreenWk.open_flag_2C & SS_OPEN_TERM) == 0 )
          SndCall(0, 2u, 0, 0, 0, 0);
        SubScreenWk.alpha_cnt_266 = 0;
        SubScreenWk.alpha_flag_265 = 0;
        if ( pSUB && pSUB->id_100 == 3 )
          SubScreenWk.pieceCommand_field_1B8 = SubCharCheckHealing();
        else
          SubScreenWk.pieceCommand_field_1B8 = 0;
        pG->Flags_STATUS_0_501C[0] |= STA_SUB_SCRN;
        pG->Flags_STATUS_0_501C[0] &= ~STA_CAMERA;
        pG->Flags_STOP_0_170 |= SPF_ACTBTN;
        pG->Flags_STOP_0_170 &= ~SPF_ESP;
        PSMTXCopy(pPL->mat_C, SubScreenWk.pl_mat_14C);
        if ( pSUB )
          PSMTXCopy(pSUB->mat_C, SubScreenWk.sub_mat_17C);
        v1 = pG;
        qmemcpy(&SubScreenWk.camera_bak_54, &pG->Camera_74, sizeof(SubScreenWk.camera_bak_54));
        SubScreenWk.stage_no_1AC = sscrnStageNo();
        curRoomId_4FAC = v1->curRoomId_4FAC;
        switch ( curRoomId_4FAC )
        {
          case 0x111u:
          case 0x112u:
          case 0x113u:
          case 0x118u:
          case 0x119u:
          case 0x11Au:
          case 0x11Bu:
            curRoomId_4FAC -= 0x10;
            break;
          default:
            break;
        }
        SubScreenWk.room_no_1AE = curRoomId_4FAC;
        e_col = (GXColor)0xFF000000;
        v21 = 0;
        FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 3u, 0, 0);
        v0 = 1;
        goto LABEL_14;
      case 1:
LABEL_14:
        if ( (Fade[0].be_flg_18 & 1) != 0 )
          goto LABEL_97;
        ++v0;
LABEL_16:
        g_r22c_disp = 0;
        if ( pG->curRoomId_4FAC == 0x22C && IDSystem::setCk(&IdSys, IDC_EVENT) )
        {
          v3 = IDSystem::unitPtr(&IdSys, 0, IDC_EVENT);
          g_r22c_disp = 1;
          g_r22c_time = (unsigned __int16)v3->pos_time_7E;
          IdTexRelease((TEX_OWNER)6);
          IDSystem::kill(&IdSys, 0xFFu, IDC_EVENT);
        }
        pG->weapon_no_4FC0 = WeaponId2WeaponNo(ItemMgr.m_wep_id_10);
        pG->weapon_type_4FC1 = WeaponId2WeaponType(ItemMgr.m_wep_id_10);
        v4 = pG;
        if ( (pG->Flags_STATUS_0_501C[0] & STA_SCOPE_CAMERA) != 0 )
        {
          CameraControl::saveScopeParam(&CamCtrl);
          CameraControl::endScope(&CamCtrl);
          v4 = pG;
          SubScreenWk.scope_flag_1B0 = 1;
          if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) != 0 )
          {
            SubScreenWk.scope_flag_1B0 = 2;
            pG->Flags_STATUS_1_5020[0] &= ~STA_THERMO_GRAPH;
            v4 = pG;
          }
        }
        else
        {
          SubScreenWk.scope_flag_1B0 = 0;
        }
        if ( (v4->Flags_STATUS_0_501C[0] & STA_CAM_SHOULDER) != 0 )
        {
          CameraControl::GetBinocularIDAddr(&CamCtrl, &SubScreenWk.eff_addr_210, &SubScreenWk.uwf_addr_214);
          CameraControl::LowerBinocular(&CamCtrl);
          SubScreenWk.binocular_flag_1B1 = 1;
        }
        else
        {
          SubScreenWk.binocular_flag_1B1 = 0;
        }
        SubScreenWk.jacket_flag_1B4 = cItemMgr::num_0(&ItemMgr, 0xFEu) != 0;
        SubScreenWk.swep_flag_1B3 = 0;
        itemInfo(ItemMgr.m_wep_id_10, &info);
        if ( info.type_2 == 3 || (itemInfo(ItemMgr.m_wep_id_10, &v16), v16.type_2 == 6) )
        {
          v5 = pG;
          if ( pG->curPlType_4FC8 != PlayerType_Ashley )
            SubScreenWk.swep_flag_1B3 = 1;
        }
        else
        {
          v5 = pG;
        }
        *(_WORD *)&SubScreenWk.pieceCommand_field_350 = 0;
        SubScreenWk.backup_Flags_DISP_50 = v5->Flags_DISP_0_58;
        v5->Flags_DISP_0_58 = 0xFFFFFFFF;
        pG->Flags_DISP_0_58 &= ~DPF_COCKPIT;
        pG->Flags_DISP_0_58 &= ~DPF_ID_SYSTEM;
        pG->Flags_DISP_0_58 &= ~DPF_MESSAGE;
        pG->Flags_DISP_0_58 &= ~DPF_ESP;
        pG->Flags_STATUS_1_5020[0] |= STA_ITEM_GET;
        pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
        v18 = 0;
        ++v0;
        TaskSleep(1u);
        break;
      case 2:
        goto LABEL_16;
      case 3:
        v6 = v18++;
        if ( v6 <= 0 )
          goto LABEL_97;
        v0 = 4;
        TaskSleep(1u);
        break;
      case 4:
        v7 = pG;
        if ( (pG->Flags_SYSTEM_0_54 & SYS_OMAKE_ETC_GAME) != 0 )
        {
          IdTexRelease((TEX_OWNER)6);
          v7 = pG;
        }
        if ( SubScreenWk.open_flag_2C == SS_OPEN_TERM )
          v7->Flags_STATUS_0_501C[0] |= STA_09;
        CountDown::save(&Cckpt.m_CountDown_98, &Cckpt.m_Save_AC);
        systemVISetBlack(1);
        ScreenReSize(0x280, 0x1C0);
        systemVISetBlack(0);
        pG->Flags_DISP_0_58 |= DPF_TEX_RENDER;
        FadeKill(FADE_NO_SCENARIO);
        FadeKill(FADE_NO_ROOM);
        switch ( SubScreenWk.open_flag_2C )
        {
          case SS_OPEN_MAP:
          case SS_OPEN_SHOP:
          case SS_OPEN_TERM:
          case SS_OPEN_FILE:
          case SS_OPEN_ITEM:
            break;
          default:
            s_col = (GXColor)0xFF000000;
            v20 = 0;
            FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 3u, 0, 0x80000000);
            break;
        }
        SubScreenWk.suspend_flag_1B2 = 0;
        pG->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
        TaskSuspend(0);
        cRoomData::stopRelData(&RoomData);
        SubScreenWk.pStFnt_mb_1BC = (uint8_t *)pG->pStFnt_3C;
        DC.m_data_ctrl_flag_A05 = 0;
        MemorySwap(SubScreenWk.pStFnt_mb_1BC, (void *)(NGC_ARAM_ADDR + 0x1CB5400), 0x34AC00u);
        switch ( SubScreenWk.filename_0[4] )
        {
          case 'e':
            v23 = 3;
            break;
          case 'h':
            if ( SubScreenWk.filename_0[5] == 0x74 )
            {
              v23 = 6;
            }
            else if ( SubScreenWk.filename_0[5] == 0x73 )
            {
              v23 = 9;
            }
            break;
          case 'n':
            v23 = 1;
            break;
          case 'p':
            v23 = 0;
            break;
          case 'r':
            v23 = 2;
            break;
          case 's':
            v23 = 5;
            break;
          case 't':
            v23 = 4;
            break;
          default:
            break;
        }
        if ( (g_SSCurPzzlType & 1) != 0 )
          __GXLoadImagePack(v23 + 0x3B000000, 0);
        if ( (g_SSCurPzzlType & 2) != 0 )
          __GXLoadImagePack(v23 + 0x2E000000, 0);
        MemSuspendHeap(4u);
        if ( (SubScreenWk.open_flag_2C & SS_OPEN_SHOP) != 0 )
        {
          subScreen2BufferOffset = SubScreenWk.dataCurOffset_1C0 + 0x50000;
        }
        else
        {
          subScreen2BufferOffset = SubScreenWk.pzzlCurOffset_1D0;
          if ( (SubScreenWk.open_flag_2C & SS_OPEN_TERM) == 0 )
            subScreen2BufferOffset = SubScreenWk.pzzlCurOffset_1D0 + 0x14F000;
        }
        SubScreenWk.execPzzlOffset_1C4 = subScreen2BufferOffset;
        endOffset = SubScreenWk.pStFnt_mb_1BC + 0x34AC00;
        if ( (SubScreenWk.open_flag_2C & (SS_OPEN_TERM|SS_OPEN_SHOP)) == 0 )
          endOffset = SubScreenWk.pStFnt_mb_1BC + 0x2DA000;
        MemCreateHeap(0xCu, &SubScreenWk.pStFnt_mb_1BC[subScreen2BufferOffset], endOffset);
        MemSetCurrentHeap(0xCu);
        dataStartPointer_1D4 = SubScreenWk.dataStartPointer_1D4;
        if ( SubScreenWk.dataStartPointer_1D4 < SubScreenWk.pStFnt_mb_1BC )
        {
          SubScreenWk.cmmnPointer_1D8 = &SubScreenWk.pStFnt_mb_1BC[SubScreenWk.cmmnCurOffset_1CC];
          dataStartPointer_1D4 = &SubScreenWk.pStFnt_mb_1BC[SubScreenWk.dataStartOffset_1C8];
          SubScreenWk.dataStartPointer_1D4 = &SubScreenWk.pStFnt_mb_1BC[SubScreenWk.dataStartOffset_1C8];
          SubScreenWk.pzzlPointer_1DC = &SubScreenWk.pStFnt_mb_1BC[SubScreenWk.pzzlCurOffset_1D0];
        }
        SubScreenWk.p_module_348 = (OSModuleHeader *)dataStartPointer_1D4;
        for ( i = 0; i < 0x10; ++i )
          MessageControl::Delete(&cMesCtrl, i);
        language_8 = pSys->language_8;
        if ( !language_8 || language_8 == 6 || language_8 == 7 )
          MessageControl::setupFont(
            &cMesCtrl,
            0x1C,
            0x1C,
            &SubScreenWk.cmmnPointer_1D8[*((_DWORD *)SubScreenWk.cmmnPointer_1D8 + 4)],
            3u);
        MessageControl::setLayout(&cMesCtrl, 1, LAYOUT_SUBSCRN);
        MessageControl::setLayout(&cMesCtrl, 7, LAYOUT_SUBSCRN);
        if ( SubScreenWk.open_flag_2C == SS_OPEN_TERM )
          IDSystem::gameInit(&IdSub, 0x80);
        else
          IDSystem::gameInit(&IdSub, 0x200);
        IdTexDataLoad(
          (uint32_t)&SubScreenWk.cmmnPointer_1D8[*((_DWORD *)SubScreenWk.cmmnPointer_1D8 + 6)],
          (TEX_OWNER)8);
        if ( SubScreenWk.open_flag_2C == SS_OPEN_TERM )
          IDSystem::gameInit(&IdNum, 0);
        else
          IDSystem::gameInit(&IdNum, 0x1B2);
        if ( SubScreenWk.open_flag_2C != SS_OPEN_TERM )
        {
          IDSystem::set(
            &IdSub,
            (ID_FILE_HEADER *)&SubScreenWk.cmmnPointer_1D8[*((_DWORD *)SubScreenWk.cmmnPointer_1D8 + 7)],
            0xFFu,
            IDC_SSCRN_PESETA,
            0x13u,
            7u,
            0);
          if ( (SubScreenWk.open_flag_2C & SS_OPEN_SHOP) == 0 )
            IDSystem::set(
              &IdSub,
              (ID_FILE_HEADER *)&SubScreenWk.cmmnPointer_1D8[*((_DWORD *)SubScreenWk.cmmnPointer_1D8 + 0xB)],
              0xFFu,
              IDC_SSCRN_MAIN_MENU,
              0xFu,
              0,
              0);
          IDSystem::set(
            &IdSub,
            (ID_FILE_HEADER *)&SubScreenWk.cmmnPointer_1D8[*((_DWORD *)SubScreenWk.cmmnPointer_1D8 + 0x11)],
            0xFFu,
            IDC_SSCRN_ETC,
            0x13u,
            9u,
            0);
          IDSystem::set(
            &IdSub,
            (ID_FILE_HEADER *)&SubScreenWk.cmmnPointer_1D8[*((_DWORD *)SubScreenWk.cmmnPointer_1D8 + 9)],
            0xFFu,
            IDC_SSCRN_BACK_GROUND,
            9u,
            3u,
            0);
        }
        switch ( SubScreenWk.open_flag_2C )
        {
          case SS_OPEN_MAP:
            IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 0);
            IDSystem::dispSw(&IdSys, IDC_BLLT_ICON, 0);
            goto LABEL_81;
          case SS_OPEN_PZZL:
          case SS_OPEN_FILE:
          case SS_OPEN_ITEM:
LABEL_81:
            IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 1);
            IDSystem::dispSw(&IdSys, IDC_BLLT_ICON, 1);
            v15 = 0;
            goto LABEL_84;
          case SS_OPEN_SHOP:
            IDSystem::dispSw(&IdSub, IDC_SSCRN_BACK_GROUND, 1);
            IDSystem::dispSw(&IdSub, IDC_SSCRN_PESETA, 1);
            goto LABEL_85;
          case SS_OPEN_TERM:
            goto LABEL_85;
          default:
            IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 1);
            IDSystem::dispSw(&IdSys, IDC_BLLT_ICON, 1);
            v15 = 1;
LABEL_84:
            IDSystem::dispSw(&IdSub, IDC_SSCRN_MAIN_MENU, v15);
LABEL_85:
            switch ( SubScreenWk.open_flag_2C )
            {
              case SS_OPEN_MAP:
                IDSystem::dispSw(&IdSys, IDC_LASER_GAUGE, 0);
                break;
              case SS_OPEN_PZZL:
              case SS_OPEN_FILE:
              case SS_OPEN_ITEM:
                IDSystem::dispSw(&IdSys, IDC_LASER_GAUGE, 1);
                break;
              default:
                break;
            }
            LifeMeter::fix(&Cckpt.m_LifeMeter_0, 0);
            if ( SubScreenWk.open_flag_2C != SS_OPEN_TERM )
              SubScreenWk.pExamDat_238 = (uint8_t *)SSITEM_ADDR;
            *(_WORD *)&SubScreenWk.menu_no_260 = 0x202;
            if ( SubScreenWk.open_flag_2C != SS_OPEN_MAP )
              *(_WORD *)&SubScreenWk.menu_no_260 = 0x101;
            SubScreenWk.Loop_28 = 1;
            SubScreenWk.trans_off_41 = 0;
            SubScreenWk.scrn_out_func_48 = 0;
            cLightMgr::inSscrn(&LightMgr);
            cLightMgr::create_1(&LightMgr, LIT_TYPE_CORE, 9, 0xFFFFFFFE, 0);
            SubScreenWk.p_light[0] = 0;
            SubScreenWk.p_light[1] = 0;
            SubScreenWk.p_light[2] = 0;
            SubScreenWk.p_light[3] = 0;
            SubScreenWk.p_light[4] = 0;
            SubScreenWk.p_light[5] = 0;
            SubScreenWk.p_light[6] = 0;
            SubScreenWk.p_light[7] = 0;
            bssSize_20 = SubScreenWk.p_module_348->bssSize_20;
            if ( bssSize_20 )
              v14 = (uint32_t *)mem_alloc(bssSize_20, 0, 0, 1, 0xDu);
            else
              v14 = 0;
            DLL_Link(SubScreenWk.p_module_348, v14, 3, 0);
            break;
        }
        goto LABEL_96;
      case 5:
LABEL_96:
        pG->Flags_STOP_0_170 &= ~SPF_KEY;
        TaskChain((TASK_FUNC)SubScreenWk.p_module_348->prolog_34, 0);
      default:
LABEL_97:
        TaskSleep(1u);
        break;
    }
  }
}
// 865C68: using guessed type int NGC_ARAM_ADDR;
// 865CA4: using guessed type int SSITEM_ADDR;
// 87ACD4: using guessed type int g_SSCurPzzlType;

//======================================================================
// WeaponChange
// FO: 0x00366E60 | RVA: 0x00367A60 | VA: 0x00767A60 | address: VERIFIED
// 1.1.0 FO: 0x00367E00 | RVA: 0x00368A00 | VA: 0x00768A00 | code: same
// called by: SubScreenExit
//======================================================================
void WeaponChange()
{
  unsigned __int16 v0; // di
  unsigned __int16 v1; // dx
  __int16 v2; // bx
  uint8_t weapon_no_4FC0; // cl
  cPlayer *v4; // esi
  unsigned __int16 v5; // [esp+8h] [ebp-8h]
  char v6; // [esp+Fh] [ebp-1h]

  v0 = WeaponId2WeaponNo(ItemMgr.m_wep_id_10);
  v1 = WeaponId2WeaponType(ItemMgr.m_wep_id_10);
  v5 = v1;
  if ( ItemMgr.m_pWep_C )
    v2 = ItemMgr.m_pWep_C->weapon_6[1] & 7;
  else
    v2 = 0;
  if ( pG->curPlType_4FC8 != PlayerType_Ashley )
  {
    weapon_no_4FC0 = pG->weapon_no_4FC0;
    v6 = 0;
    if ( weapon_no_4FC0 != v0 || pG->weapon_type_4FC1 != v1 || pG->bullet_type_4FC2 != v2 )
      v6 = 1;
    if ( weapon_no_4FC0 == 0x30 && !cItemMgr::num_0(&ItemMgr, 0x11u) || v6 )
    {
      if ( (SubScreenWk.attr_flag_30 & 2) != 0 )
      {
        cItemMgr::arm(&ItemMgr, 0);
        v0 = WeaponId2WeaponNo(ItemMgr.m_wep_id_10);
        v5 = WeaponId2WeaponType(ItemMgr.m_wep_id_10);
        LOBYTE(v2) = 0;
      }
      v4 = pPL;
      SndBlkStop(2u);
      cPlayer::weaponRelease(v4);
      cPlayer::weaponLoad(v4, v0, v5);
      pG->bullet_type_4FC2 = v2;
      cPlayer::weaponInit(v4);
      cPlayer::resetAim(v4);
      SubScreenWk.scope_flag_1B0 = 0;
      SubScreenWk.swep_flag_1B3 = 0;
    }
  }
}

//======================================================================
// numRetain
// FO: 0x00366FF0 | RVA: 0x00367BF0 | VA: 0x00767BF0 | address: VERIFIED
// 1.1.0 FO: 0x00367F90 | RVA: 0x00368B90 | VA: 0x00768B90 | code: same
// called by: SsItemMain::init, SsPzzlMain::init, SsShopMain::init
//======================================================================
void __cdecl numRetain(int num)
{
  int i; // esi

  for ( i = 0; i < num; ++i )
    g_p_num[i] = IDSystem::unitPtr(&IdNum, 0, (ID_CLASS)(i + 0x40));
}

//======================================================================
// numParent
// FO: 0x00367030 | RVA: 0x00367C30 | VA: 0x00767C30 | address: VERIFIED
// 1.1.0 FO: 0x00367FD0 | RVA: 0x00368BD0 | VA: 0x00768BD0 | code: same
// called by: numDisp
//======================================================================
ID_UNIT *__cdecl numParent(ID_CLASS i)
{
  return (ID_UNIT *)g_p_num_minus64[i];
}
// 87AA80: using guessed type _DWORD g_p_num_minus64[34];

//======================================================================
// OpeGetMdtNo
// FO: 0x00367050 | RVA: 0x00367C50 | VA: 0x00767C50 | address: VERIFIED
// 1.1.0 FO: 0x00367FF0 | RVA: 0x00368BF0 | VA: 0x00768BF0 | code: same
// called by: FileSelect::move, dispFileList
//======================================================================
OpeMdtNo __cdecl OpeGetMdtNo()
{
  return pG->OpeSaveWK_8410.MdtNo_18;
}

//======================================================================
// OpeSetMdtNo
// FO: 0x00367060 | RVA: 0x00367C60 | VA: 0x00767C60 | address: VERIFIED
// 1.1.0 FO: 0x00368000 | RVA: 0x00368C00 | VA: 0x00768C00 | code: same
// called by: r100_StartEvent, r123_StartEvent_mb, r124_StartEvent_mb, r125_StartEvent_mb
//======================================================================
void __cdecl OpeSetMdtNo(OpeMdtNo mdtNo)
{
  pG->OpeSaveWK_8410.OcFlag_8[(unsigned int)mdtNo >> 5] |= 0x80000000 >> (mdtNo & 0x1F);
  pG->OpeSaveWK_8410.MdtNo_18 = mdtNo;
}

//======================================================================
// OpeMdtSetInit
// FO: 0x003670B0 | RVA: 0x00367CB0 | VA: 0x00767CB0 | address: VERIFIED
// 1.1.0 FO: 0x00368050 | RVA: 0x00368C50 | VA: 0x00768C50 | code: same
// called by: SsTermMain::OpeMdtSet, SsTermMain::move
//======================================================================
OpeMdtNo __cdecl OpeMdtSetInit()
{
  OpeMdtNo result; // eax

  result = SubScreenWk.opeMdtNo_318;
  pG->OpeSaveWK_8410.OcFlag_8[SubScreenWk.opeMdtNo_318 >> 5] |= 0x80000000 >> (SubScreenWk.opeMdtNo_318 & 0x1F);
  pG->OpeSaveWK_8410.MdtNo_18 = result;
  return result;
}

//======================================================================
// OpeOwTypeSet
// FO: 0x00367100 | RVA: 0x00367D00 | VA: 0x00767D00 | address: VERIFIED
// 1.1.0 FO: 0x003680A0 | RVA: 0x00368CA0 | VA: 0x00768CA0 | code: same
// called by: r101_Event30, r101_execOperator, r10c_TestPosMove, r117_EventAshleyFind, r126_Event30, r126_execOperator, r201_execEvent00
//======================================================================
void __cdecl OpeOwTypeSet(uint8_t owType)
{
  pG->OpeSaveWK_8410.OwType_4 = owType;
  pG->OpeSaveWK_8410.OwFlag_14[0] = 0;
}

//======================================================================
// OpeSetOpenTermCancel
// FO: 0x00367130 | RVA: 0x00367D30 | VA: 0x00767D30 | address: VERIFIED
// 1.1.0 FO: 0x003680D0 | RVA: 0x00368CD0 | VA: 0x00768CD0 | code: same
// called by: nobody found
//======================================================================
void __cdecl OpeSetOpenTermCancel()
{
  SubScreenWk.opeCancelFlag_33C = 1;
}

//======================================================================
// OpeSetOpenTermEnd
// FO: 0x00367140 | RVA: 0x00367D40 | VA: 0x00767D40 | address: VERIFIED
// 1.1.0 FO: 0x003680E0 | RVA: 0x00368CE0 | VA: 0x00768CE0 | code: same
// called by: OpeSetOpenTerm
//======================================================================
void __cdecl OpeSetOpenTermEnd()
{
  cPlayer *v0; // esi

  v0 = pPL;
  SndStrStopBlock(SubScreenWk.sndId_31C);
  if ( SubScreenWk.pObjWep_320 )
  {
    cObjMgr::destroy(&ObjMgr, SubScreenWk.pObjWep_320);
    v0->setLeftHand(v0, 0x63);
    SubScreenWk.pObjWep_320 = 0;
  }
  PlSetEyeMode(0);
  FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 3u, 0, 0x80000000);
  FadeKill(FADE_NO_ROOM);
  FadeSet(FADE_NO_SCENARIO, 0xFF000000, 0, 0xAu, 0, 0x80000000);
}

//======================================================================
// OpeIsCancel
// FO: 0x00367200 | RVA: 0x00367E00 | VA: 0x00767E00 | address: VERIFIED
// 1.1.0 FO: 0x003681A0 | RVA: 0x00368DA0 | VA: 0x00768DA0 | code: same
// called by: nobody found
//======================================================================
bool __cdecl OpeIsCancel()
{
  return SubScreenWk.opeCancelFlag_33C;
}

//======================================================================
// cManager_cMap_::roomInit
// FO: 0x00367210 | RVA: 0x00367E10 | VA: 0x00767E10 | address: VERIFIED
// 1.1.0 FO: 0x003681B0 | RVA: 0x00368DB0 | VA: 0x00768DB0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cManager_cMap_::roomInit(cManager_cMap_ *this)
{
  this->m_Array_4 = 0;
  this->m_nArray_8 = 0;
  this->m_pAlive_14 = 0;
  return 1;
}

//======================================================================
// SubScreenAramRead
// FO: 0x00367230 | RVA: 0x00367E30 | VA: 0x00767E30 | address: VERIFIED
// 1.1.0 FO: 0x003681D0 | RVA: 0x00368DD0 | VA: 0x00768DD0 | code: changed
// called by: SubScreenGameInit, cDataSwap::SwapIn, gameDoordemo
//======================================================================
void __cdecl SubScreenAramRead(uint8_t task_mode)
{
  int v1; // eax
  const char *v2; // esi
  int v3; // eax
  char v4; // cl
  int v5; // eax
  const char *v6; // esi
  int v7; // ecx
  char v8; // al
  const char *v9; // esi
  int v10; // ecx
  char v11; // al
  int v12; // eax
  uint32_t mram_size; // [esp+4h] [ebp-8h] BYREF
  uint32_t aram_size; // [esp+8h] [ebp-4h] BYREF

  SubScreenWk.dataCurOffset_1C0 = 0;
  v1 = DvdReadN("rel/Sscrn.rel", 0, NGC_ARAM_ADDR + 0x1CB5400, 0, 0, 9u);
  SubScreenWk.dataStartOffset_1C8 = SubScreenWk.dataCurOffset_1C0;
  cDvd::ReadCheck(&Dvd, v1, &mram_size, &aram_size, (uint32_t *)&SubScreenWk.p_module_348);
  SubScreenWk.dataCurOffset_1C0 += aram_size;
  v2 = "ss_cmmn.dat";
  v3 = strrchr(SubScreenWk.filename_0, 0x2F) + 1 - "ss_cmmn.dat";
  do
  {
    v4 = *v2;
    v2[v3] = *v2;
    ++v2;
  }
  while ( v4 );
  v5 = DvdReadN(SubScreenWk.filename_0, 0, SubScreenWk.dataCurOffset_1C0 + NGC_ARAM_ADDR + 0x1CB5400, 0, 0, 9u);
  SubScreenWk.cmmnCurOffset_1CC = SubScreenWk.dataCurOffset_1C0;
  cDvd::ReadCheck(&Dvd, v5, &mram_size, &aram_size, 0);
  SubScreenWk.dataCurOffset_1C0 += aram_size;
  switch ( SubScreenWk.filename_0[4] )
  {
    case 'e':
      __GXLoadImagePack(0x37000003, 0);
      break;
    case 'h':
      if ( SubScreenWk.filename_0[5] == 0x74 )
      {
        __GXLoadImagePack(0x37000006, 0);
      }
      else if ( SubScreenWk.filename_0[5] == 0x73 )
      {
        __GXLoadImagePack(0x37000009, 0);
      }
      break;
    case 'n':
      __GXLoadImagePack(0x37000001, 0);
      break;
    case 'p':
      __GXLoadImagePack(0x37000000, 0);
      break;
    case 'r':
      __GXLoadImagePack(0x37000002, 0);
      break;
    case 's':
      __GXLoadImagePack(0x37000005, 0);
      break;
    case 't':
      __GXLoadImagePack(0x37000004, 0);
      break;
    default:
      break;
  }
  if ( pG->curPlType_4FC8 > PlayerType_Ashley )
  {
    v9 = "omk_pzzl.dat";
    v10 = strrchr(SubScreenWk.filename_0, 0x2F) + 1 - "omk_pzzl.dat";
    do
    {
      v11 = *v9;
      v9[v10] = *v9;
      ++v9;
    }
    while ( v11 );
    g_SSCurPzzlType = 2;
  }
  else
  {
    v6 = "ss_pzzl.dat";
    v7 = strrchr(SubScreenWk.filename_0, 0x2F) + 1 - "ss_pzzl.dat";
    do
    {
      v8 = *v6;
      v6[v7] = *v6;
      ++v6;
    }
    while ( v8 );
    g_SSCurPzzlType = 1;
  }
  v12 = DvdReadN(SubScreenWk.filename_0, 0, SubScreenWk.dataCurOffset_1C0 + NGC_ARAM_ADDR + 0x1CB5400, 0, 0, 9u);
  SubScreenWk.pzzlCurOffset_1D0 = SubScreenWk.dataCurOffset_1C0;
  cDvd::ReadCheck(&Dvd, v12, &mram_size, &aram_size, 0);
  SubScreenWk.dataCurOffset_1C0 += aram_size;
}
// 865C68: using guessed type int NGC_ARAM_ADDR;
// 87ACD4: using guessed type int g_SSCurPzzlType;

//======================================================================
// SubScreenRoomInit
// FO: 0x00367500 | RVA: 0x00368100 | VA: 0x00768100 | address: VERIFIED
// 1.1.0 FO: 0x003684C0 | RVA: 0x003690C0 | VA: 0x007690C0 | code: same
// called by: SubScreenGameInit, gameRoomInit
//======================================================================
void __cdecl SubScreenRoomInit()
{
  SubScreenWk.wait_cnt_3C = 0.0;
  SubScreenWk.open_flag_2C = SS_OPEN_NULL;
  SubScreenWk.attr_flag_30 = SS_ATTR_NULL;
  SubScreenWk.close_flag_34 = 0;
  if ( cItemMgr::search(&ItemMgr, 0x7Cu) )
    SubScreenWk.board_size_2AA = 0;
  if ( cItemMgr::search(&ItemMgr, 0x7Du) )
    SubScreenWk.board_size_2AA = 1;
  if ( cItemMgr::search(&ItemMgr, 0x7Eu) )
    SubScreenWk.board_size_2AA = 2;
  if ( cItemMgr::search(&ItemMgr, 0x7Fu) )
    SubScreenWk.board_size_2AA = 3;
  SubScreenWk.board_next_2AB = SubScreenWk.board_size_2AA;
  if ( pG->curPlType_4FC8 == PlayerType_Ashley )
    *(_WORD *)&SubScreenWk.board_size_2AA = 0;
  pG->Flags_STATUS_0_501C[0] |= STA_SSCRN_ENABLE;
  pG->Flags_STATUS_0_501C[0] &= ~STA_SUB_SCRN;
  pG->Flags_STATUS_2_5024[0] &= ~STA_SSCRN_REQUEST;
  MapMgr.m_Array_4 = 0;
  MapMgr.m_nArray_8 = 0;
  MapMgr.m_pAlive_14 = 0;
}

//======================================================================
// SubScreenCall
// FO: 0x00367610 | RVA: 0x00368210 | VA: 0x00768210 | address: VERIFIED
// 1.1.0 FO: 0x003685D0 | RVA: 0x003691D0 | VA: 0x007691D0 | code: same
// called by: gameMainLoop
//======================================================================
void __cdecl SubScreenCall()
{
  if ( pG->playerHpCur_4FB4 > 0
    && (!pSUB || pSUB->id_100 != 3 || pG->subHpCur_4FB8 > 0)
    && (pG->Flags_STATUS_0_501C[0] & STA_SSCRN_ENABLE) != 0 )
  {
    if ( cPlayer::subScrCheck(pPL) )
    {
      SubScreenWk.wait_cnt_3C = SubScreenWk.wait_cnt_3C - pG->deltaTime_70;
      if ( SubScreenWk.wait_cnt_3C > 0.0 )
        return;
      SubScreenWk.wait_cnt_3C = 0.0;
      if ( (Key.btn_trg_20.lo & LO_KEY_SSCRN) != 0 )
      {
        SubScreenOpen(SS_OPEN_NORMAL, SS_ATTR_NULL);
      }
      else if ( KeyTrgCheck_0(KEY_MAP) && !STA_CK(STA_MAP_DISABLE_IDX) )
      {
        SubScreenOpen(SS_OPEN_MAP, SS_ATTR_NULL);
      }
    }
    if ( SubScreenWk.open_flag_2C )
    {
      pG->Flags_STATUS_0_501C[0] &= ~STA_SSCRN_ENABLE;
      if ( !TaskExec(1u, (TASK_FUNC)SubScreenExec, 0) )
      {
        SubScreenMiss();
        pG->Flags_STATUS_0_501C[0] |= STA_SSCRN_ENABLE;
      }
    }
  }
}

//======================================================================
// SubScreenExitCore
// FO: 0x00367760 | RVA: 0x00368360 | VA: 0x00768360 | address: VERIFIED
// 1.1.0 FO: 0x00368720 | RVA: 0x00369320 | VA: 0x00769320 | code: same
// called by: SubScreenExit, systemSoftReset
//======================================================================
void __cdecl SubScreenExitCore(SUB_SCREEN *pSscrn)
{
  if ( (pG->Flags_STATUS_0_501C[0] & STA_SUB_SCRN) != 0 )
  {
    MapMgr.m_Array_4 = 0;
    MapMgr.m_nArray_8 = 0;
    MapMgr.m_pAlive_14 = 0;
    DLL_Unlink(pSscrn->p_module_348);
    pSscrn->dataStartPointer_1D4 = 0;
    MemDestroyHeap(0xCu);
    MemSignalHeap(4u);
    MemSetCurrentHeap(4u);
    MemorySwap(pSscrn->pStFnt_mb_1BC, (void *)(NGC_ARAM_ADDR + 0x1CB5400), 0x34AC00u);
    GXCommandQueue_SetParameter(0x3Bu);
    GXCommandQueue_SetParameter(0x2Eu);
    GXCommandQueue_SetParameter(0x36u);
    GXCommandQueue_SetParameter(0x38u);
    GXCommandQueue_SetParameter(0x39u);
    GXCommandQueue_SetParameter(0x20u);
    GXCommandQueue_SetParameter(0x3Au);
    GXCommandQueue_SetParameter(0x1Bu);
    GXCommandQueue_SetParameter(0x3Cu);
    GXCommandQueue_SetParameter(0x3Du);
    GXCommandQueue_SetParameter(0x19u);
    GXCommandQueue_SetParameter(0x1Eu);
    DC.m_data_ctrl_flag_A05 = 1;
    cRoomData::restartRelData(&RoomData);
    cModel::mm = &ModInfoMgr;
    cModel::pm = &PartsMgr;
    pG->Flags_STATUS_0_501C[0] &= ~STA_SUB_SCRN;
  }
}
// 865C68: using guessed type int NGC_ARAM_ADDR;

//======================================================================
// SubScreenExit
// FO: 0x003678B0 | RVA: 0x003684B0 | VA: 0x007684B0 | address: VERIFIED
// 1.1.0 FO: 0x00368870 | RVA: 0x00369470 | VA: 0x00769470 | code: changed
// address taken by: SubScreenTask
//======================================================================
void __cdecl __noreturn SubScreenExit()
{
  int v0; // esi
  int v1; // edi
  int v2; // edx
  const char *v3; // esi
  char *v4; // ecx
  char v5; // al
  const char *v6; // esi
  char *v7; // ecx
  char v8; // al
  int v9; // eax
  int v10; // eax
  cPlayer *v12; // eax
  int v13; // esi
  cPlWep *Wep_7D8; // ecx
  uint32_t v15; // eax
  uint8_t language_8; // al
  Vec target; // [esp+24h] [ebp-1Ch] BYREF
  Vec campos; // [esp+30h] [ebp-10h] BYREF

  v0 = 0;
  v1 = 0;
  while ( 1 )
  {
    switch ( v0 )
    {
      case 0:
        systemVISetBlack(1);
        WeaponChange();
        if ( (SubScreenWk.close_flag_34 & 8) == 0 )
          SndCall(0, 3u, 0, 0, 0, 0);
        MessageControl::Delete(&cMesCtrl, 0);
        WeaponId2WeaponNo(ItemMgr.m_wep_id_10);
        WeaponId2WeaponType(ItemMgr.m_wep_id_10);
        v1 = 0;
        v0 = 1;
        TaskSleep(1u);
        continue;
      case 1:
        v2 = v1++;
        if ( v2 <= 0 )
          goto LABEL_18;
        v0 = 2;
        TaskSleep(1u);
        break;
      case 2:
        SubScreenExitCore(&SubScreenWk);
        if ( pG->curPlType_4FC8 > PlayerType_Ashley )
        {
          v6 = "omk_pzzl.dat";
          v7 = &strrchr(SubScreenWk.filename_0, 0x2F)[1 - (_DWORD)"omk_pzzl.dat"];
          do
          {
            v8 = *v6;
            v6[(_DWORD)v7] = *v6;
            ++v6;
          }
          while ( v8 );
          g_SSCurPzzlType = 2;
        }
        else
        {
          v3 = "ss_pzzl.dat";
          v4 = &strrchr(SubScreenWk.filename_0, 0x2F)[1 - (_DWORD)"ss_pzzl.dat"];
          do
          {
            v5 = *v3;
            v3[(_DWORD)v4] = *v3;
            ++v3;
          }
          while ( v5 );
          g_SSCurPzzlType = 1;
        }
        v9 = DvdReadN(SubScreenWk.filename_0, 0, SubScreenWk.pzzlCurOffset_1D0 + NGC_ARAM_ADDR + 0x1CB5400, 0, 0, 9u);
        cDvd::ReadCheck(&Dvd, v9, 0, 0, 0);
        pG->Flags_DISP_0_58 &= ~DPF_TEX_RENDER;
        v1 = 0;
        v0 = 3;
        TaskSleep(1u);
        continue;
      case 3:
        v10 = v1++;
        if ( v10 > 0 )
          v0 = 4;
LABEL_18:
        TaskSleep(1u);
        break;
      case 4:
        pG->Flags_STATUS_0_501C[0] &= ~STA_09;
        if ( pG->curPlType_4FC8 == PlayerType_Leon
          && (cItemMgr::num_0(&ItemMgr, 0xFEu) ? SubScreenWk.jacket_flag_1B4 == 0 : SubScreenWk.jacket_flag_1B4 == 1) )
        {
          PlSetCostume();
          PlChangeData();
        }
        if ( SubScreenWk.pieceCommand_field_350 )
          PlMotionReset();
        if ( SubScreenWk.pieceCommand_field_351 )
          SubCharMotionReset();
        ScreenReSize(0x200, 0x1C0);
        systemVISetBlack(0);
        qmemcpy(&pG->Camera_74, &SubScreenWk.camera_bak_54, sizeof(pG->Camera_74));
        VIEW::move(&View);
        pG->Flags_DISP_0_58 = SubScreenWk.backup_Flags_DISP_50;
        if ( !SubScreenWk.binocular_flag_1B1 )
          pG->Flags_STOP_0_170 &= ~SPF_KEY;
        pG->Flags_STATUS_1_5020[0] &= ~STA_ITEM_GET;
        if ( SubScreenWk.suspend_flag_1B2 )
          pG->Flags_STATUS_1_5020[0] |= STA_SUSPEND;
        v12 = pPL;
        v13 = 0xA;
        while ( 1 )
        {
          Wep_7D8 = v12->Wep_7D8;
          if ( Wep_7D8->m_pWep_34 )
          {
            Wep_7D8->m_pWep_34->move(Wep_7D8->m_pWep_34);
            v12 = pPL;
          }
          if ( !--v13 )
          {
            IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 1);
            IDSystem::dispSw(&IdSys, IDC_BLLT_ICON, 1);
            IDSystem::dispSw(&IdSys, IDC_LASER_GAUGE, 1);
            LifeMeter::fix(&Cckpt.m_LifeMeter_0, 0);
            if ( SubScreenWk.scope_flag_1B0 )
            {
              CameraControl::startScope(&CamCtrl, 0, 0);
              CameraControl::loadScopeParam(&CamCtrl);
            }
            if ( SubScreenWk.binocular_flag_1B1 )
            {
              campos.x = -38027.0;
              campos.y = 1891.0;
              campos.z = 11114.0;
              target.x = -3573.0;
              target.y = 2400.0;
              target.z = 2113.0;
              CameraControl::HoldBinocular(
                &CamCtrl,
                SubScreenWk.eff_addr_210,
                SubScreenWk.uwf_addr_214,
                &campos,
                &target);
              CameraControl::SetBinocularRange(&CamCtrl, -0.059920002, 0.26449999, -0.25319999, 0.14943001);
            }
            if ( SubScreenWk.swep_flag_1B3 && cItemMgr::bulletNumCurrent(&ItemMgr) )
              PlReloadBullet();
            MessageControl::roomInit(&cMesCtrl);
            if ( (pG->Flags_SYSTEM_0_54 & SYS_OMAKE_ETC_GAME) != 0 )
              MercID::set(&mercId);
            CountDown::load(&Cckpt.m_CountDown_98, &Cckpt.m_Save_AC);
            FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 6u, 0, 0x80000002);
            TaskSignal(0);
            SndSubScreenExit();
            pG->Flags_STATUS_0_501C[0] |= STA_SSCRN_ENABLE;
            pG->Flags_STATUS_0_501C[0] |= STA_CAMERA;
            pG->Flags_STATUS_2_5024[0] &= ~STA_SSCRN_REQUEST;
            if ( SubScreenWk.scope_flag_1B0 == 2 )
              v15 = 2;
            else
              v15 = CamCtrl.areaNo_714 != (char)0xFF;
            cLightMgr::outSscrn(&LightMgr, v15);
            if ( (SubScreenWk.attr_flag_30 & 1) != 0 )
              SceEventEnd(0);
            else
              pG->Flags_STOP_0_170 = SubScreenWk.backup_Flags_STOP_4C;
            SubScreenWk.open_flag_2C = SS_OPEN_NULL;
            SubScreenWk.attr_flag_30 = SS_ATTR_NULL;
            language_8 = pSys->language_8;
            if ( !language_8 || language_8 == 6 || language_8 == 7 )
              MessageControl::setupFont(&cMesCtrl, 0x1C, 0x1C, (uint8_t *)pG->pStFnt_3C, 2u);
            TaskExit();
          }
        }
    }
  }
}
// 865C68: using guessed type int NGC_ARAM_ADDR;
// 87ACD4: using guessed type int g_SSCurPzzlType;

//======================================================================
// SubScreenGameInit
// FO: 0x00367EE0 | RVA: 0x00368AE0 | VA: 0x00768AE0 | address: VERIFIED
// 1.1.0 FO: 0x00368EB0 | RVA: 0x00369AB0 | VA: 0x00769AB0 | code: same
// called by: gameInit
//======================================================================
void __cdecl SubScreenGameInit()
{
  strcpy(SubScreenWk.filename_0, "SS/___/");
  sscrnSetLanguage(&SubScreenWk, pSys->language_8);
  SubScreenWk.dataStartPointer_1D4 = 0;
  SubScreenAramRead(0);
  *(_WORD *)&SubScreenWk.board_size_2AA = 0;
  LOBYTE(SubScreenWk.mapModeSelect_flags_34C) = 0;
  memset(&pG->OpeSaveWK_8410, 0, sizeof(pG->OpeSaveWK_8410));
  pG->OpeSaveWK_8410.MdtNo_18 = OpeMdtNo_Max;
  SubScreenRoomInit();
}

//======================================================================
// OpeSetOpenTerm
// FO: 0x00367F80 | RVA: 0x00368B80 | VA: 0x00768B80 | address: VERIFIED
// 1.1.0 FO: 0x00368F50 | RVA: 0x00369B50 | VA: 0x00769B50 | code: same
// called by: R11b_Event, R20bOpenTerm, R300_Event, R317EventS00, r100_Sce_zombi_dead, r100_StartEvent, r101_Event30, r101_execOperator (+28 more)
//======================================================================
void __cdecl OpeSetOpenTerm(OpeMdtNo mdtNo, uint32_t etcFlag, float posX, float posY, float posZ, float angY)
{
  cPlayer *v6; // esi
  int i; // ebx
  int v8; // esi
  Vec pAng; // [esp+24h] [ebp-28h] BYREF
  Vec pOffset; // [esp+30h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+3Ch] [ebp-10h] BYREF

  v6 = pPL;
  SubScreenWk.opeCancelFlag_33C = 0;
  if ( etcFlag != 1 && !cPlayer::checkEvent(pPL) )
  {
    do
      SceSleep(1u);
    while ( !cPlayer::checkEvent(v6) );
  }
  SceEventStart(0);
  pG->Flags_STATUS_3_5028[0] &= ~STA_SCREEN_STOP_RESERVE;
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SubScreenWk.opeMdtNo_318 = mdtNo;
  SubScreenWk.pObjWep_320 = 0;
  pG->OpeSaveWK_8410.OcFlag_8[(unsigned int)mdtNo >> 5] |= 0x80000000 >> (mdtNo & 0x1F);
  pG->OpeSaveWK_8410.MdtNo_18 = mdtNo;
  if ( etcFlag == 1 )
  {
    SubScreenWk.sndId_31C = SndStrPlayBlock(1, no[mdtNo], 0.0);
    pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
    v8 = 0x3C;
    do
    {
      SceSleep(1u);
      --v8;
    }
    while ( v8 );
    FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0xAu, 0, 0);
    while ( (Fade[2].be_flg_18 & 1) != 0 )
      SceSleep(1u);
    IdTexRelease((TEX_OWNER)7);
    IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE);
  }
  else
  {
    v6->beginEvent(v6, 0);
    v6->setNoSuspend(v6, 1);
    v6->be_flag_4 |= 0x200000u;
    PlSetEyeMode(1u);
    if ( 0.0 != posX )
    {
      newPos.x = posX;
      SubScreenWk.posBak_324.x = pPL->pos_94.x;
      newPos.y = posY;
      SubScreenWk.posBak_324.y = pPL->pos_94.y;
      newPos.z = posZ;
      SubScreenWk.posBak_324.z = pPL->pos_94.z;
      SubScreenWk.angBak_330 = pPL->ang_A0;
      cModel::setPos(pPL, &newPos);
      newPos.x = 0.0;
      newPos.y = angY;
      newPos.z = 0.0;
      cModel::setAng(pPL, &newPos);
    }
    MotionSetCore(
      v6,
      &v6->Motion_1D8,
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x79]),
      0,
      0,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    SceSleep(1u);
    for ( i = 0; i < 0x15; ++i )
    {
      if ( KeyTrgCheck_0(KEY_EV_CANCEL) )
        goto LABEL_16;
      SceSleep(1u);
    }
    SubScreenWk.sndId_31C = SndStrPlayBlock(1, no[mdtNo], 0.0);
    SubScreenWk.pObjWep_320 = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0xB);
    if ( !cModel::modelInit(
            SubScreenWk.pObjWep_320,
            (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x77]),
            (uint32_t)pG->pOption_50 + pG->pOption_50[0x78]) )
    {
      cLog::err_nullsubver(0, 0, "OpeSetOpenTerm modelInit() failed.");
      cObjMgr::destroy(&ObjMgr, SubScreenWk.pObjWep_320);
      return;
    }
    pOffset.x = 111.0;
    pOffset.y = -22.0;
    pOffset.z = 66.0;
    pAng.x = -0.48869219;
    pAng.y = 0.31415927;
    pAng.z = -0.73303831;
    cObjWep::parentSet(SubScreenWk.pObjWep_320, v6, 0x10u, &pOffset, &pAng);
    SubScreenWk.pObjWep_320->setNoSuspend(SubScreenWk.pObjWep_320, 1);
    v6->setLeftHand(v6, 2);
    pG->Flags_STATUS_3_5028[0] |= STA_SCREEN_STOP_RESERVE;
    if ( !MotionGetState(v6) )
    {
      while ( !KeyTrgCheck_0(KEY_EV_CANCEL) )
      {
        SceSleep(1u);
        if ( MotionGetState(v6) )
          goto LABEL_22;
      }
LABEL_16:
      SubScreenWk.opeCancelFlag_33C = 1;
      goto LABEL_27;
    }
  }
LABEL_22:
  if ( (pG->Flags_STATUS_2_5024[0] & STA_SSCRN_REQUEST) == 0 )
  {
    pG->Flags_STATUS_2_5024[0] |= STA_SSCRN_REQUEST;
    SubScreenWk.attr_flag_30 = SS_ATTR_NULL;
    SubScreenWk.close_flag_34 = 0;
    SubScreenWk.item_get_flag_40 = 0;
    SubScreenWk.open_flag_2C = SS_OPEN_TERM;
    if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_BOAT) != 0 )
      SubScreenWk.attr_flag_30 = SS_ATTR_BOAT;
    SubScreenWk.backup_Flags_STOP_4C = pG->Flags_STOP_0_170;
    pG->Flags_STOP_0_170 = 0xFFFFFFFF;
    KeyStop(0xF12000EFCF1000uLL);
    pG->Flags_STOP_0_170 &= ~SPF_ID_SYSTEM;
  }
  SubScreenWk.wait_cnt_3C = 0.0;
  SceSleep(1u);
LABEL_27:
  OpeSetOpenTermEnd();
  if ( 0.0 != posX )
  {
    cModel::setPos(pPL, &SubScreenWk.posBak_324);
    cModel::setAng(pPL, &SubScreenWk.angBak_330);
  }
  SceSleep(1u);
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  SceEventEnd(0);
}
// 81BE00: using guessed type int no[30];

//======================================================================
// dynInit_flt_87B02C_plusPi_6FEE00
// FO: 0x006FE200 | RVA: 0x006FEE00 | VA: 0x00AFEE00 | address: VERIFIED
// 1.1.0 FO: 0x006FF550 | RVA: 0x00700150 | VA: 0x00B00150 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87B02C_plusPi_6FEE00()
{
  flt_87B02C = flt_81BE78 + 3.141592741012573;
}
// 81BE78: using guessed type float flt_81BE78;
// 87B02C: using guessed type float flt_87B02C;

