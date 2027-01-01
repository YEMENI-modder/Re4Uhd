// st2/r241.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 37 | FO 0x005BDB20 .. 0x00701F60

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82EA6C = 1.5707964; // weak | EXE VA 0x00C2B1FC (1.1.0: 0x00C2EA6C) VERIFIED
R241_WORK_mb *g_R241_work; // EXE VA 0x0127A0BC (1.1.0: 0x0127D93C) VERIFIED
float flt_E7D940; // weak | EXE VA 0x0127A0C0 (1.1.0: 0x0127D940) VERIFIED
TEXBLEND_TBL stru_E7D948; // idb | EXE VA 0x0127A0C8 (1.1.0: 0x0127D948) VERIFIED
char byte_E7D94C; // weak | EXE VA 0x0127A0CC (1.1.0: 0x0127D94C) VERIFIED
char byte_E7D94D; // weak | EXE VA 0x0127A0CD (1.1.0: 0x0127D94D) VERIFIED

//======================================================================
// r241_setShutterEff_mb
// FO: 0x005BDB20 | RVA: 0x005BE720 | VA: 0x009BE720 | address: VERIFIED
// 1.1.0 FO: 0x005BEF40 | RVA: 0x005BFB40 | VA: 0x009BFB40 | code: same
// called by: r241_initShutter_mb, r241_moveShutter_mb
//======================================================================
void __cdecl r241_setShutterEff_mb(char a1)
{
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R241_work->espCoreKind_14, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R241_work->espCoreKind_14, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R241_work->espCoreKind_14, 0);
  if ( a1 == 1 )
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_NO_SUSPEND, g_R241_work->espCoreKind_14, 0, 0);
  else
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xFu, ESP_CORE_FLAG_NO_SUSPEND, g_R241_work->espCoreKind_14, 0, 0);
}

//======================================================================
// r241_checkShutterOpen_end_mb
// FO: 0x005BDBE0 | RVA: 0x005BE7E0 | VA: 0x009BE7E0 | address: VERIFIED
// 1.1.0 FO: 0x005BF000 | RVA: 0x005BFC00 | VA: 0x009BFC00 | code: same
// address taken by: r241_checkShutterOpen
//======================================================================
void __cdecl r241_checkShutterOpen_end_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint32_t SndHandleId_4F8; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x100000u;
  SndHandleId_4F8 = g_R241_work->SndHandleId_4F8;
  if ( SndHandleId_4F8 )
    SndStop(SndHandleId_4F8, 0);
  r241_moveShutter_mb(1, 1);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r241_checkShutterOpen
// FO: 0x005BDC50 | RVA: 0x005BE850 | VA: 0x009BE850 | address: VERIFIED
// 1.1.0 FO: 0x005BF070 | RVA: 0x005BFC70 | VA: 0x009BFC70 | code: same
// called by: r241_checkShutter_end_mb
//======================================================================
void r241_checkShutterOpen()
{
  unsigned int v0; // esi
  int v1; // edi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint32_t SndHandleId_4F8; // eax
  cEmWrap v4; // [esp+4h] [ebp-Ch] BYREF

  cEmWrap::cEmWrap(&v4);
  v0 = pG->languageId_4FA3 != 0 ? 0x708 : 0x384;
  cEmWrap::setPtr(&v4, 0x8C, 0xFFFFFFFF, 1);
  if ( (pG->Flags_ROOM_0_174[0] & 0x800000) == 0 || cEmWrap::checkStatus(&v4, EM_STATUS_ACTIVE) )
  {
    v1 = 0;
    while ( 1 )
    {
      cEmWrap::setPtr(&v4, 0x8C, 0xFFFFFFFF, 1);
      if ( (pG->Flags_ROOM_0_174[0] & 0x800000) != 0 && !cEmWrap::checkStatus(&v4, EM_STATUS_ACTIVE) )
        break;
      SceSleep(1u);
      if ( ++v1 >= v0 )
        goto LABEL_9;
    }
    SceSleep(0x1Eu);
LABEL_9:
    while ( !SceCheckEventStart() )
      SceSleep(1u);
  }
  SceSetEventCancel(1, r241_checkShutterOpen_end_mb, 0, 0xFFFFFFFF, 1);
  g_R241_work->SndHandleId_4F8 = 0;
  SceEventStart(1);
  r241_moveShutter_mb(1, 0);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x100000u;
  SndHandleId_4F8 = g_R241_work->SndHandleId_4F8;
  if ( SndHandleId_4F8 )
    SndStop(SndHandleId_4F8, 0);
  r241_moveShutter_mb(1, 1);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}
// 5BFCD1: conditional instruction was optimized away because esi.4 is in (==384|==708)

//======================================================================
// r241_checkDoor229_mb
// FO: 0x005BDE30 | RVA: 0x005BEA30 | VA: 0x009BEA30 | address: VERIFIED
// 1.1.0 FO: 0x005BF250 | RVA: 0x005BFE50 | VA: 0x009BFE50 | code: same
// address taken by: r241_breakDoor229_mb, r241_initInsectboss_mb
//======================================================================
void r241_checkDoor229_mb()
{
  if ( !pSys->language_8 )
    SceMesSet(6u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
}

//======================================================================
// r241_breakDoor229_mb
// FO: 0x005BDE80 | RVA: 0x005BEA80 | VA: 0x009BEA80 | address: VERIFIED
// 1.1.0 FO: 0x005BF2A0 | RVA: 0x005BFEA0 | VA: 0x009BFEA0 | code: same
// address taken by: r241_initInsectboss_mb
//======================================================================
int r241_breakDoor229_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // eax
  Vec pos; // [esp+0h] [ebp-10h] BYREF

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x400000u;
  pG->Flags_KEY_LOCK_2_52F4[0] &= ~KYF_ST2_32;
  SceEventStart(1);
  pPL->setNoSuspend(pPL, 1);
  systemVISetBlack(1);
  cSofdec::Initialize(&Sofdec, "movie/r229_ev.sfd", 0);
  SceSleep(1u);
  SeAtSndCall(0);
  SceEventEnd(0);
  pos.x = -23572.0;
  pos.y = 3000.0;
  pos.z = -5848.0;
  SndCall(6u, 0x10u, &pos, 0, 0, 0);
  if ( pSys->language_8 )
    SceAtSetEnable(0, 0);
  else
    SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r241_checkDoor229_mb, 0, 1u);
  ObjPtr = SmdGetObjPtr(0x44);
  if ( ObjPtr )
    ObjPtr->be_flag_4 &= ~2u;
  v2 = SmdGetObjPtr(0x45);
  if ( v2 )
    v2->be_flag_4 |= 2u;
  SceSleep(1u);
  return ((int (__thiscall *)(cPlayer *, _DWORD))pPL->setNoSuspend)(pPL, 0);
}

//======================================================================
// r241_moveElevatoDoor_mb
// FO: 0x005BE000 | RVA: 0x005BEC00 | VA: 0x009BEC00 | address: VERIFIED
// 1.1.0 FO: 0x005BF420 | RVA: 0x005C0020 | VA: 0x009C0020 | code: same
// called by: r241_moveElevator_mb, r241_operateElevator_mb
//======================================================================
void __cdecl r241_moveElevatoDoor_mb(char a1, char a2)
{
  cObjScr *ObjPtr; // esi
  cObjScr *v3; // eax
  uint32_t v4; // eax
  R241_WORK_mb *v5; // ecx
  char v6; // bl
  unsigned int i; // esi

  ObjPtr = SmdGetObjPtr(9);
  v3 = SmdGetObjPtr(0xA);
  if ( ObjPtr && v3 )
  {
    if ( a2 == 1 )
    {
      if ( a1 == 1 )
      {
        SceAtSetEnable(7u, 0);
        cSceObj::setReverse(&g_R241_work->sceObj_20, 1);
        cSceObj::setReverse(&g_R241_work->sceObj_118, 1);
      }
      else
      {
        SceAtSetEnable(7u, 1);
      }
    }
    else
    {
      v4 = SndCall(6u, 0xBu, 0, 0, 0, 0);
      v5 = g_R241_work;
      g_R241_work->SndHandleId_504 = v4;
      if ( a1 == 1 )
      {
        cSceObj::setReverse(&v5->sceObj_20, 0);
        cSceObj::setReverse(&g_R241_work->sceObj_118, 0);
      }
      else
      {
        SceAtSetEnable(7u, 1);
        cSceObj::setReverse(&g_R241_work->sceObj_20, 1);
        cSceObj::setReverse(&g_R241_work->sceObj_118, 1);
      }
      v6 = 0;
      for ( i = 0; i < 0x3C; ++i )
      {
        if ( i == 0x19 )
          v6 = 1;
        cSceObj::move(&g_R241_work->sceObj_20);
        if ( v6 == 1 )
          cSceObj::move(&g_R241_work->sceObj_118);
        SceSleep(1u);
      }
      if ( a1 == 1 )
        SceAtSetEnable(7u, 0);
    }
  }
}

//======================================================================
// r241_moveWire_mb
// FO: 0x005BE180 | RVA: 0x005BED80 | VA: 0x009BED80 | address: VERIFIED
// 1.1.0 FO: 0x005BF5A0 | RVA: 0x005C01A0 | VA: 0x009C01A0 | code: same
// address taken by: r241_checkSwitchboard_end_mb, r241_checkSwitchboard_mb, r241_moveElevator_mb, r241_operateElevator_mb
//======================================================================
void __cdecl r241_moveWire_mb(void *a1)
{
  cObjScr *ObjPtr; // esi
  cObjScr *v2; // eax
  cObjScr *v3; // edi
  double v4; // st7
  double i; // st7
  R241_WORK_mb *v6; // eax
  float v7; // [esp+8h] [ebp-4h]
  float v8; // [esp+8h] [ebp-4h]

  ObjPtr = SmdGetObjPtr(0x42);
  v2 = SmdGetObjPtr(0x43);
  v3 = v2;
  if ( ObjPtr && v2 )
  {
    ObjPtr->pModelInfo_15C->texanm_info_E8.flg_0 |= 1u;
    v2->pModelInfo_15C->texanm_info_E8.flg_0 |= 1u;
    if ( a1 )
    {
      if ( a1 != (void *)1 )
      {
LABEL_12:
        v6 = g_R241_work;
        g_R241_work->moveWire_Task_508 = 0;
        v6->moveWire_Task_50C = 0;
        return;
      }
      v7 = 0.037999999;
      ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = 0.037999999;
      v2->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = -0.037999999;
      do
      {
        SceSleep(1u);
        v7 = v7 - 0.002000000094994903;
        ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = v7;
        v3->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = -v7;
      }
      while ( v7 > 0.0 );
      ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = 0.0;
      v4 = -0.0;
    }
    else
    {
      SceSleep(3u);
      v8 = 0.001000000047497451 + 0.0;
      ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = v8;
      v3->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = -v8;
      for ( i = 0.039999999; v8 <= 0.039999999; i = 0.039999999 )
      {
        SceSleep(1u);
        v8 = v8 + 0.001000000047497451;
        ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = v8;
        v3->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = -v8;
      }
      ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = i;
      v4 = -0.039999999;
    }
    v3->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = v4;
    goto LABEL_12;
  }
}

//======================================================================
// r241_moveElevator_mb
// FO: 0x005BE390 | RVA: 0x005BEF90 | VA: 0x009BEF90 | address: VERIFIED
// 1.1.0 FO: 0x005BF7B0 | RVA: 0x005C03B0 | VA: 0x009C03B0 | code: same
// called by: r241_checkElevatorArrive_mb
// address taken by: r241_initInsectboss_mb
//======================================================================
void __cdecl r241_moveElevator_mb(void *a1)
{
  cObjScr *ObjPtr; // esi
  cPlayer *v2; // ecx
  int v3; // eax
  unsigned int i; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R241_WORK_mb *v6; // eax
  char v7; // [esp+1Eh] [ebp-10Ah]
  char v8; // [esp+1Fh] [ebp-109h]
  cSceObj v9; // [esp+20h] [ebp-108h] BYREF
  Vec a3; // [esp+118h] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(0x41);
  if ( !ObjPtr )
    return;
  ObjPtr->be_flag_4 |= 0x22u;
  v8 = 0;
  v7 = 0;
  if ( a1 )
  {
    if ( a1 != (void *)1 )
      goto LABEL_7;
  }
  else
  {
    v7 = 1;
  }
  v8 = 1;
LABEL_7:
  a3.x = 0.0;
  a3.y = -3000.0;
  a3.z = 0.0;
  cSceObj::cSceObj(&v9);
  cSceObj::initMove1_pos(&v9, ObjPtr, 0x5A, &a3, 40.0, 0.0);
  cSceObj::setVibration(&v9, 0xA, 0xA, 2.0, 0.5, 2.0);
  if ( v8 != 1 )
  {
    if ( v7 == 1 )
      goto LABEL_17;
LABEL_18:
    cSceObj::setReverse(&v9, 1);
    goto LABEL_19;
  }
  SceEventStart(0);
  v2 = pPL;
  if ( pPL )
  {
    v3 = 0;
    while ( v9.models_8[v3] )
    {
      if ( (unsigned int)++v3 >= 4 )
        goto LABEL_14;
    }
    v9.models_8[v3] = pPL;
  }
LABEL_14:
  v2->setNoSuspend(v2, 1);
  if ( v7 != 1 )
    goto LABEL_18;
  CameraControl::CutCall(&CamCtrl, 7);
LABEL_17:
  r241_moveElevatoDoor_mb(0, 0);
  SceSleep(0xFu);
LABEL_19:
  if ( v8 == 1 )
    SceExec(0x14u, r241_moveWire_mb, 0, 2u, SCE_PRIO_2, 0);
  if ( v7 || v8 != 1 )
    g_R241_work->SndHandleId_500 = SndCall(6u, 0, &ObjPtr->pos_94, 0, 0, 0);
  else
    g_R241_work->SndHandleId_500 = SndCall(6u, 0xFu, &ObjPtr->pos_94, 0, 0, 0);
  for ( i = 0; i < 0x5A; ++i )
  {
    if ( v7 == 1 && i == 0x3C )
      FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0x1Eu, 0, 0);
    cSceObj::move(&v9);
    SceSleep(1u);
  }
  if ( v7 == 1 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
    {
      SceAtExecute(0xFu);
    }
    else
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x200000u;
      SceAtExecRoomJump(0x22Bu, &vecZero, &vecZero, 0, 0);
    }
  }
  else
  {
    g_R241_work->moveWire_Task_508 = SceExec(0x14u, r241_moveWire_mb, (void *)1, 2u, SCE_PRIO_2, 0);
    SndCall(6u, 1u, 0, 0, 0, 0);
    v6 = g_R241_work;
    g_R241_work->SndHandleId_4FC = 0;
    v6->SndHandleId_500 = 0;
    r241_moveElevatoDoor_mb(1, 0);
  }
  if ( v8 == 1 )
  {
    pPL->setNoSuspend(pPL, 0);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(2u);
  }
}

//======================================================================
// r241_setElevatorEff_mb
// FO: 0x005BE750 | RVA: 0x005BF350 | VA: 0x009BF350 | address: VERIFIED
// 1.1.0 FO: 0x005BFB70 | RVA: 0x005C0770 | VA: 0x009C0770 | code: same
// called by: r241_checkElevatorArrive_mb
//======================================================================
void __usercall r241_setElevatorEff_mb(int result@<eax>)
{
  switch ( result )
  {
    case 0:
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x18u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      break;
    case 1:
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x17u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      break;
    case 2:
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x16u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      break;
    case 3:
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x15u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      break;
    case 4:
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x14u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      break;
    case 5:
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x13u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      break;
    case 6:
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x12u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      break;
    case 7:
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      break;
    case 8:
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      break;
    default:
      return;
  }
}

//======================================================================
// r241_checkElevatorArrive_end_mb
// FO: 0x005BE8E0 | RVA: 0x005BF4E0 | VA: 0x009BF4E0 | address: VERIFIED
// 1.1.0 FO: 0x005BFD00 | RVA: 0x005C0900 | VA: 0x009C0900 | code: same
// called by: r241_checkElevatorArrive_mb
//======================================================================
void __cdecl r241_checkElevatorArrive_end_mb()
{
  DWORD v0; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // esi
  uint32_t SndHandleId_4FC; // eax
  uint32_t SndHandleId_500; // eax
  cObjScr *v5; // esi
  cObjScr *v6; // eax
  cObjScr *v7; // esi
  cObjScr *v8; // eax
  uint32_t SndHandleId_504; // eax
  int i; // esi

  v0 = pG->Flags_ROOM_0_174[0];
  if ( (v0 & 0x20000000) != 0 )
  {
    if ( (v0 & 0x2000000) == 0 )
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    ObjPtr = SmdGetObjPtr(0x41);
    v2 = ObjPtr;
    if ( ObjPtr )
    {
      ObjPtr->pos_94.y = g_R241_work->ObjSmd_0x41_posY_510;
      cModel::setPos(ObjPtr, &ObjPtr->pos_94);
      v2->be_flag_4 |= 2u;
    }
    SndHandleId_4FC = g_R241_work->SndHandleId_4FC;
    if ( SndHandleId_4FC )
      SndStop(SndHandleId_4FC, 0);
    SndHandleId_500 = g_R241_work->SndHandleId_500;
    if ( SndHandleId_500 )
      SndStop(SndHandleId_500, 0);
    if ( g_R241_work->moveWire_Task_50C )
      SceKill(g_R241_work->moveWire_Task_50C);
    if ( g_R241_work->moveWire_Task_508 )
      SceKill(g_R241_work->moveWire_Task_508);
    v5 = SmdGetObjPtr(0x42);
    v6 = SmdGetObjPtr(0x43);
    if ( v5 && v6 )
    {
      v5->pModelInfo_15C->texanm_info_E8.flg_0 |= 1u;
      v6->pModelInfo_15C->texanm_info_E8.flg_0 |= 1u;
      v5->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = 0.0;
      v6->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = 0.0;
    }
    v7 = SmdGetObjPtr(9);
    v8 = SmdGetObjPtr(0xA);
    if ( v7 && v8 )
    {
      SceAtSetEnable(7u, 0);
      cSceObj::setReverse(&g_R241_work->sceObj_20, 1);
      cSceObj::setReverse(&g_R241_work->sceObj_118, 1);
    }
    SndHandleId_504 = g_R241_work->SndHandleId_504;
    if ( SndHandleId_504 )
      SndStop(SndHandleId_504, 0);
  }
  for ( i = 0; i < 0x10; ++i )
    MessageControl::Delete(&cMesCtrl, i);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceAtSetEnable(8u, 0);
}

//======================================================================
// r241_checkElevatorArrive_mb
// FO: 0x005BEB20 | RVA: 0x005BF720 | VA: 0x009BF720 | address: VERIFIED
// 1.1.0 FO: 0x005BFF40 | RVA: 0x005C0B40 | VA: 0x009C0B40 | code: same
// address taken by: r241_checkSwitchboard_end_mb, r241_initInsectboss_mb
//======================================================================
void __usercall r241_checkElevatorArrive_mb(int a1@<ebx>)
{
  unsigned int v1; // edi
  unsigned int v2; // esi
  unsigned int v3; // ebx
  int v4; // esi
  unsigned int i; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R241_WORK_mb *v7; // eax
  cEmWrap v9; // [esp+8h] [ebp-18h] BYREF
  int v10; // [esp+14h] [ebp-Ch]
  GXColor s_col; // [esp+18h] [ebp-8h]
  GXColor e_col; // [esp+1Ch] [ebp-4h]

  v1 = pG->languageId_4FA3 != 0 ? 0x1C20 : 0x1518;
  v2 = v1 / 7;
  v10 = 1;
  s_col = 0;
  v3 = v1;
  while ( 1 )
  {
    if ( *(_DWORD *)&s_col >= v2 )
    {
      v3 += v1;
      ++v10;
      v2 = v3 / 7;
      r241_setElevatorEff_mb(v10);
    }
    cEmWrap::cEmWrap(&v9);
    cEmWrap::setPtr(&v9, 0x8C, 0xFFFFFFFF, 1);
    if ( (pG->Flags_ROOM_0_174[0] & 0x800000) != 0 && !cEmWrap::checkStatus(&v9, EM_STATUS_ACTIVE) )
      break;
    SceSleep(1u);
    if ( ++*(_DWORD *)&s_col >= v1 )
      goto LABEL_16;
  }
  v4 = 0xB4;
  do
  {
    SceSleep(1u);
    --v4;
  }
  while ( v4 );
  while ( !SceCheckEventStart()
       || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
    SceSleep(1u);
  SceEventStart(0);
  ((void (__thiscall *)(cPlayer *, int, int))pPL->setNoSuspend)(pPL, 1, a1);
  cEmWrap::setNoSuspend(&v9, 1u);
  SceSleep(0xFu);
  e_col = (GXColor)0xFF000000;
  s_col = 0;
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0xFu, 0, 0);
  SceSleep(0x1Eu);
  for ( i = v10 + 1; i < 8; ++i )
    r241_setElevatorEff_mb(i);
  s_col = 0;
  *(_WORD *)&e_col.r = 0;
  e_col.b = 0;
  e_col.a = 0xFF;
  FadeSet(FADE_NO_SCENARIO, *(_DWORD *)&e_col, 0, 0xFu, 0, 0x80000000);
  pPL->setNoSuspend(pPL, 0);
  cEmWrap::setNoSuspend(&v9, 0);
  SceEventEnd(0);
LABEL_16:
  while ( !SceCheckEventStart()
       || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x2000000u;
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_24;
  v7 = g_R241_work;
  g_R241_work->moveWire_Task_508 = 0;
  v7->SndHandleId_504 = 0;
  v7->SndHandleId_500 = 0;
  pG->Flags_ROOM_0_174[0] &= ~0x2000000u;
  SceSetEventCancel(1, r241_checkElevatorArrive_end_mb, 0, 2, 1);
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 4);
  SceSleep(0xFu);
  SndCall(6u, 0xCu, 0, 0, 0, 0);
  pG->Flags_ROOM_0_174[0] |= 0x2000000u;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SceSleep(0xFu);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 5);
  r241_moveElevator_mb((void *)2);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r241_checkElevatorArrive_end_mb();
}
// 5C0B40: could not find valid save-restore pair for ebx
// 5C0B86: conditional instruction was optimized away because edi.4 is in (==1518|==1C20)

//======================================================================
// r241_operateElevator_mb
// FO: 0x005BEF50 | RVA: 0x005BFB50 | VA: 0x009BFB50 | address: VERIFIED
// 1.1.0 FO: 0x005C0370 | RVA: 0x005C0F70 | VA: 0x009C0F70 | code: same
// address taken by: r241_initInsectboss_mb
//======================================================================
void __usercall r241_operateElevator_mb(int a1@<esi>)
{
  uint32_t BossBgmSndHandle_1C; // eax
  cObjScr *ObjPtr; // eax
  cModel *v3; // esi
  cPlayer *v4; // ecx
  int v5; // eax
  unsigned int i; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cSceObj v9; // [esp+1Ch] [ebp-108h] BYREF
  Vec a3; // [esp+114h] [ebp-10h] BYREF

  if ( (pG->Em_flg_502C[5][4] & 0x80000) == 0 && (pG->Flags_ROOM_0_174[0] & 0x200000) != 0 )
  {
    cEmWrap::cEmWrap((cEmWrap *)&a3);
    cEmWrap::setPtr((cEmWrap *)&a3, 0x8C, 0xFFFFFFFF, 1);
    pG->Em_list_5410[0x8C].set_3 = 2;
    pG->Em_list_5410[0x8C].hp_8 = cEmWrap::getHp((cEmWrap *)&a3);
    pG->Em_list_5410[0x8C].s_pos_C.x = 0xFA4E;
    pG->Em_list_5410[0x8C].s_pos_C.y = 0x32;
    pG->Em_list_5410[0x8C].s_pos_C.z = 0xFDBF;
    pG->Em_list_5410[0x8C].s_ang_12.y = 0x17D2;
  }
  BossBgmSndHandle_1C = g_R241_work->BossBgmSndHandle_1C;
  if ( BossBgmSndHandle_1C )
    SndStrReq_0(BossBgmSndHandle_1C, 4, 0x3C, 0);
  ObjPtr = SmdGetObjPtr(0x41);
  v3 = ObjPtr;
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x22u;
    a3.x = 0.0;
    a3.y = -3000.0;
    a3.z = 0.0;
    cSceObj::cSceObj(&v9);
    cSceObj::initMove1_pos(&v9, v3, 0x5A, &a3, 40.0, 0.0);
    cSceObj::setVibration(&v9, 0xA, 0xA, 2.0, 0.5, 2.0);
    SceEventStart(0);
    v4 = pPL;
    if ( pPL )
    {
      v5 = 0;
      while ( v9.models_8[v5] )
      {
        if ( (unsigned int)++v5 >= 4 )
          goto LABEL_13;
      }
      v9.models_8[v5] = pPL;
    }
LABEL_13:
    ((void (__thiscall *)(cPlayer *, int, int))v4->setNoSuspend)(v4, 1, a1);
    CameraControl::CutCall(&CamCtrl, 7);
    r241_moveElevatoDoor_mb(0, 0);
    SceSleep(0xFu);
    SceExec(0x14u, r241_moveWire_mb, 0, 2u, SCE_PRIO_2, 0);
    g_R241_work->SndHandleId_500 = SndCall(6u, 0, &v3->pos_94, 0, 0, 0);
    for ( i = 0; i < 0x5A; ++i )
    {
      if ( i == 0x3C )
        FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0x1Eu, 0, 0);
      cSceObj::move(&v9);
      SceSleep(1u);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
    {
      SceAtExecute(0xFu);
    }
    else
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x200000u;
      SceAtExecRoomJump(0x22Bu, &vecZero, &vecZero, 0, 0);
    }
    pPL->setNoSuspend(pPL, 0);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(2u);
  }
}
// 5C0F70: could not find valid save-restore pair for esi

//======================================================================
// r241_playBossBgm_mb
// FO: 0x005BF2C0 | RVA: 0x005BFEC0 | VA: 0x009BFEC0 | address: VERIFIED
// 1.1.0 FO: 0x005C06E0 | RVA: 0x005C12E0 | VA: 0x009C12E0 | code: same
// address taken by: r241_appearBoss2nd_mb, r241_checkBossAppear_mb
//======================================================================
void __cdecl r241_playBossBgm_mb()
{
  uint32_t BossBgmSndId_18; // eax
  cEmWrap v1; // [esp+4h] [ebp-Ch] BYREF

  cEmWrap::cEmWrap(&v1);
  BossBgmSndId_18 = g_R241_work->BossBgmSndId_18;
  if ( BossBgmSndId_18 )
    SndStrReq_0(BossBgmSndId_18, 4, 0x3C, 0);
  g_R241_work->BossBgmSndHandle_1C = SndStrReq(0, 0x24, 0x80000003, 0, 0, 0.0);
  cEmWrap::setPtr(&v1, 0x8C, 0xFFFFFFFF, 0);
  while ( cEmWrap::isActive(&v1) )
  {
    SceSleep(1u);
    cEmWrap::setPtr(&v1, 0x8C, 0xFFFFFFFF, 0);
  }
  SndStrReq_0(g_R241_work->BossBgmSndHandle_1C, 4, 0x3C, 0);
}

//======================================================================
// r241_checkBossAppear_end_mb
// FO: 0x005BF3A0 | RVA: 0x005BFFA0 | VA: 0x009BFFA0 | address: VERIFIED
// 1.1.0 FO: 0x005C07C0 | RVA: 0x005C13C0 | VA: 0x009C13C0 | code: same
// address taken by: r241_checkBossAppear_mb
//======================================================================
void __cdecl r241_checkBossAppear_end_mb()
{
  Vec pos; // [esp+0h] [ebp-1Ch] BYREF
  Vec ang; // [esp+Ch] [ebp-10h] BYREF

  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  MovDemoSet(0);
  SceAtExecRoomJump(0x51Fu, &pos, &ang, 0, 2);
}

//======================================================================
// r241_checkBossAppear_mb
// FO: 0x005BF410 | RVA: 0x005C0010 | VA: 0x009C0010 | address: VERIFIED
// 1.1.0 FO: 0x005C0830 | RVA: 0x005C1430 | VA: 0x009C1430 | code: same
// address taken by: r241_checkSwitchboard_end_mb, r241_initInsectboss_mb
//======================================================================
void __cdecl r241_checkBossAppear_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEm *v1; // eax
  cEm *Ptr; // [esp-8h] [ebp-48h]
  cEmWrap v3; // [esp+4h] [ebp-3Ch] BYREF
  cEmWrap v4; // [esp+10h] [ebp-30h] BYREF
  GXColor e_col; // [esp+1Ch] [ebp-24h]
  GXColor v6; // [esp+20h] [ebp-20h]
  Vec pos; // [esp+24h] [ebp-1Ch] BYREF
  Vec ang; // [esp+30h] [ebp-10h] BYREF

  e_col = (GXColor)0xFF000000;
  v6 = 0;
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  cEmWrap::cEmWrap(&v3);
  cEmWrap::cEmWrap(&v4);
  cEmWrap::setPtr(&v3, 0x8D, 0xFFFFFFFF, 1);
  cEmWrap::setFlag(&v3, 2);
  cEmWrap::setPtr(&v4, 0x8C, 0xFFFFFFFF, 1);
  cEmWrap::setFlag(&v4, 2);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  pG->Flags_ROOM_0_174[0] &= ~0x1000000u;
  SceSetEventCancel(1, r241_checkBossAppear_end_mb, 0, 2, 1);
  SceEventStart(1);
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  Ptr = cEmWrap::getPtr(&v4);
  v1 = cEmWrap::getPtr(&v4);
  EstSet_0(v1, 0xFFFFFFFF, 0, 0, 0x24u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 2u, Ptr, 0);
  pG->Flags_ROOM_0_174[0] |= 0x1000000u;
  CameraControl::clearAttachCamera(&CamCtrl);
  cEmWrap::setFlag(&v4, 1);
  cEmWrap::setNoSuspend(&v4, 1u);
  SceExec(0x14u, r241_playBossBgm_mb, 0, 0, SCE_PRIO_2, 0);
  e_col = (GXColor)0xFF000000;
  v6 = 0;
  FadeSet(FADE_NO_SCENARIO, 0xFF000000, 0, 4u, 0, 0x80000000);
  while ( !cEmWrap::ckFlag(&v4, 8) )
    SceSleep(1u);
  v6 = (GXColor)0xFF000000;
  e_col = 0;
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  cEmWrap::setNoSuspend(&v4, 0);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  MovDemoSet(0);
  SceAtExecRoomJump(0x51Fu, &pos, &ang, 0, 2);
}

//======================================================================
// r241_initSwitchboardLever_mb
// FO: 0x005BF690 | RVA: 0x005C0290 | VA: 0x009C0290 | address: VERIFIED
// 1.1.0 FO: 0x005C0AB0 | RVA: 0x005C16B0 | VA: 0x009C16B0 | code: same
// called by: nobody found
//======================================================================
void r241_initSwitchboardLever_mb()
{
  cObjScr *ObjPtr; // eax
  Vec v1; // [esp+8h] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(0x3A);
  if ( ObjPtr )
  {
    v1.x = 0.0;
    v1.y = -407.00006;
    v1.z = 0.0;
    cSceObj::initMove1_pos(&g_R241_work->sceObj_210, ObjPtr, 7, &v1, 0.0, 0.0);
  }
}

//======================================================================
// r241_moveSwitchboardLever_mb
// FO: 0x005BF710 | RVA: 0x005C0310 | VA: 0x009C0310 | address: VERIFIED
// 1.1.0 FO: 0x005C0B30 | RVA: 0x005C1730 | VA: 0x009C1730 | code: same
// called by: r241_checkSwitchboard_mb
//======================================================================
void __cdecl r241_moveSwitchboardLever_mb(char a1)
{
  if ( SmdGetObjPtr(0x3A) )
  {
    if ( a1 == 1 )
    {
      cSceObj::setEndPos(&g_R241_work->sceObj_210);
    }
    else
    {
      SndCall(6u, 2u, 0, 0, 0, 0);
      while ( cSceObj::move(&g_R241_work->sceObj_210) == 1 )
        SceSleep(1u);
    }
  }
}

//======================================================================
// r241_appearBosstail_mb
// FO: 0x005BF7A0 | RVA: 0x005C03A0 | VA: 0x009C03A0 | address: VERIFIED
// 1.1.0 FO: 0x005C0BC0 | RVA: 0x005C17C0 | VA: 0x009C17C0 | code: same
// address taken by: r241_appearBosstail1_mb_sub, r241_checkElevator_mb, r241_initInsectboss_mb
//======================================================================
uint32_t r241_appearBosstail_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint32_t result; // eax
  cEmWrap v2; // [esp+4h] [ebp-Ch] BYREF

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x8000000u;
  cEmWrap::cEmWrap(&v2);
  cEmWrap::setPtr(&v2, 0x8D, 0xFFFFFFFF, 1);
  cEmWrap::setFlag(&v2, 1);
  setEm(0x8Cu, 0xFFFFFFFF, 1, 1, 1);
  SceAtSetEnable(9u, 0);
  SceAtSetEnable(0xAu, 0);
  SceAtSetEnable(0xBu, 0);
  SceAtSetEnable(0xCu, 0);
  while ( 1 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
      SceExit();
    if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
      break;
    SceSleep(1u);
  }
  result = SndStrReq(0, 0x23, 0x80000003, 0, 0, 0.0);
  g_R241_work->BossBgmSndId_18 = result;
  return result;
}

//======================================================================
// r241_checkElevator_mb
// FO: 0x005BF8D0 | RVA: 0x005C04D0 | VA: 0x009C04D0 | address: VERIFIED
// 1.1.0 FO: 0x005C0CF0 | RVA: 0x005C18F0 | VA: 0x009C18F0 | code: same
// address taken by: r241_initInsectboss_mb
//======================================================================
void r241_checkElevator_mb()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
      SceMesSet(5u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  }
  else
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
      SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, r241_appearBosstail_mb, 0, 1u);
    SceEventStart(0);
    SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    if ( SceMesGetSelection() == 1 )
      SceMesSet(1u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    SceEventEnd(0);
  }
}

//======================================================================
// r241_appearBosstail1_mb_sub
// FO: 0x005BFA30 | RVA: 0x005C0630 | VA: 0x009C0630 | address: VERIFIED
// 1.1.0 FO: 0x005C0E50 | RVA: 0x005C1A50 | VA: 0x009C1A50 | code: same
// address taken by: r241_initInsectboss_mb
//======================================================================
void r241_appearBosstail1_mb_sub()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
    SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r241_appearBosstail_mb, 0, 1u);
}

//======================================================================
// r241_setBonbe_mb
// FO: 0x005BFA80 | RVA: 0x005C0680 | VA: 0x009C0680 | address: VERIFIED
// 1.1.0 FO: 0x005C0EA0 | RVA: 0x005C1AA0 | VA: 0x009C1AA0 | code: same
// called by: r241_initBonbe_mb
//======================================================================
cObj *__cdecl r241_setBonbe_mb(int idx, float a2)
{
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // esi
  cObj *result; // eax
  Vec ang; // [esp+8h] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(idx);
  v3 = ObjPtr;
  if ( !ObjPtr )
    return 0;
  ObjPtr->be_flag_4 &= ~2u;
  ang.x = 0.0;
  ang.z = 0.0;
  ang.y = LIMIT_ANGLE(a2);
  result = SetObjSmd(
             (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
             (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21],
             &v3->pos_94,
             &ang,
             0x10u,
             1);
  result->be_flag_4 |= 0x1000u;
  return result;
}

//======================================================================
// r241_callBonbeSe_mb
// FO: 0x005BFB50 | RVA: 0x005C0750 | VA: 0x009C0750 | address: VERIFIED
// 1.1.0 FO: 0x005C0F70 | RVA: 0x005C1B70 | VA: 0x009C1B70 | code: same
// address taken by: r241_throwBonbe_mb
//======================================================================
void __cdecl r241_callBonbeSe_mb(void *a1)
{
  if ( a1 )
  {
    if ( a1 == (void *)1 )
    {
      SndCall(6u, 9u, 0, 0, 0, 0);
      SceSleep(0x5Fu);
    }
  }
  else
  {
    SndCall(6u, 8u, 0, 0, 0, 0);
    SceSleep(0x3Cu);
  }
  SndCall(6u, 0xAu, 0, 0, 0, 0);
}

//======================================================================
// r241_callFootSe_mb
// FO: 0x005BFBC0 | RVA: 0x005C07C0 | VA: 0x009C07C0 | address: VERIFIED
// 1.1.0 FO: 0x005C0FE0 | RVA: 0x005C1BE0 | VA: 0x009C1BE0 | code: same
// address taken by: r241_throwBonbe_mb
//======================================================================
void __cdecl r241_callFootSe_mb()
{
  SceSleep(0xA2u);
  SndCall(5u, 0xDu, 0, 0, 0, 0);
  SceSleep(2u);
  SndCall(5u, 0xEu, 0, 0, 0, 0);
}

//======================================================================
// r241_fadeoutBonbe_mb
// FO: 0x005BFC10 | RVA: 0x005C0810 | VA: 0x009C0810 | address: VERIFIED
// 1.1.0 FO: 0x005C1030 | RVA: 0x005C1C30 | VA: 0x009C1C30 | code: same
// address taken by: r241_throwBonbe_mb
//======================================================================
void __cdecl r241_fadeoutBonbe_mb(float *a1)
{
  double i; // st7
  float v3; // [esp+4h] [ebp-4h]
  float v4; // [esp+10h] [ebp+8h]

  SceSleep(0x3Cu);
  for ( i = 0.0; ; i = pG->deltaTime_70 + v3 )
  {
    v3 = i;
    if ( v3 >= 90.0 )
      break;
    v4 = 90.0 - v3;
    a1[0x55] = v4 / 90.0;
    SceSleep(1u);
  }
  a1[0x55] = 0.0;
}

//======================================================================
// r241_throwBonbe_mb
// FO: 0x005BFC90 | RVA: 0x005C0890 | VA: 0x009C0890 | address: VERIFIED
// 1.1.0 FO: 0x005C10B0 | RVA: 0x005C1CB0 | VA: 0x009C1CB0 | code: same
// address taken by: r241_initBonbe_mb
//======================================================================
SCE_TASK *__cdecl r241_throwBonbe_mb(int a1)
{
  uint16_t *v1; // esi
  uint16_t *v2; // edi
  cObj *v3; // ebx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint32_t *pRoom_40; // eax
  uint32_t v6; // esi
  uint32_t v7; // edi
  ROOM_SAVE_DATA *v8; // eax
  ROOM_SAVE_DATA *v9; // eax
  uint32_t *v10; // eax
  uint32_t v11; // esi
  uint32_t v12; // edi
  ROOM_SAVE_DATA *v13; // eax
  uint32_t *v14; // eax
  uint32_t v15; // esi
  uint32_t v16; // edi
  int v17; // esi
  int v18; // edi
  GLOBAL_WK *v19; // eax
  uint32_t v21; // [esp+4h] [ebp-7Ch]
  cPlayer *v22; // [esp+18h] [ebp-68h]
  uint8_t Core_kind; // [esp+1Ch] [ebp-64h]
  uint8_t v24; // [esp+20h] [ebp-60h]
  EST_ID v25; // [esp+24h] [ebp-5Ch]
  int v26; // [esp+28h] [ebp-58h]
  EST_ID id; // [esp+2Ch] [ebp-54h]
  EST_ID v28; // [esp+30h] [ebp-50h]
  int v29; // [esp+34h] [ebp-4Ch]
  EST_ID v30; // [esp+38h] [ebp-48h]
  uint32_t at_no; // [esp+3Ch] [ebp-44h]
  Vec src; // [esp+40h] [ebp-40h] BYREF
  float m[3][4]; // [esp+4Ch] [ebp-34h] BYREF

  v1 = 0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    SceMesSet(7u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    SceExit();
  }
  v26 = 0;
  src.x = 0.0;
  v29 = 0;
  src.y = 0.0;
  src.z = 0.0;
  v2 = 0;
  v3 = 0;
  at_no = 0;
  v30 = 0;
  v28 = 0;
  v25 = 0;
  id = 0;
  switch ( a1 )
  {
    case 0:
      v3 = g_R241_work->bonbeObj_0[0];
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x80000000;
      pRoom_40 = pG->pRoom_40;
      v6 = pRoom_40[0x24];
      v7 = pRoom_40[0x25];
      src.x = -17.889999;
      src.y = 0.0;
      src.z = -1793.51;
      at_no = 4;
      v30 = 0;
      v28 = 6;
      v25 = 1;
      id = 9;
      v1 = (uint16_t *)((char *)pRoom_40 + v6);
      v2 = (uint16_t *)((char *)pRoom_40 + v7);
      v26 = 0;
      v29 = 0;
      SceAtSetEnable(0x12u, 0);
      SceExec(0x14u, r241_callBonbeSe_mb, 0, 2u, SCE_PRIO_2, 0);
      break;
    case 1:
      v3 = g_R241_work->bonbeObj_0[1];
      v8 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v8->save_flg_4[0] |= 0x40000000u;
      at_no = 5;
      v30 = 2;
      v28 = 7;
      v25 = 3;
      v21 = 0x13;
      goto LABEL_8;
    case 2:
      v3 = g_R241_work->bonbeObj_0[2];
      v9 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v9->save_flg_4[0] |= 0x20000000u;
      v10 = pG->pRoom_40;
      v11 = v10[0x24];
      v12 = v10[0x25];
      src.x = -17.889999;
      src.y = 0.0;
      src.z = -1793.51;
      at_no = 6;
      v30 = 4;
      v28 = 8;
      v25 = 5;
      id = 9;
      v1 = (uint16_t *)((char *)v10 + v11);
      v2 = (uint16_t *)((char *)v10 + v12);
      v26 = 0;
      v29 = 0;
      SceAtSetEnable(0x14u, 0);
      SceExec(0x14u, r241_callBonbeSe_mb, 0, 2u, SCE_PRIO_2, 0);
      break;
    case 3:
      v3 = g_R241_work->bonbeObj_0[3];
      v13 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v13->save_flg_4[0] |= 0x1000000u;
      at_no = 0x11;
      v30 = 0xB;
      v28 = 0xD;
      v25 = 0xC;
      v21 = 0x15;
LABEL_8:
      v14 = pG->pRoom_40;
      v15 = v14[0x22];
      v16 = v14[0x23];
      src.x = -1410.2101;
      src.y = 0.0;
      id = 0xA;
      v29 = 0x5A;
      src.z = -1350.1799;
      v26 = 0x32;
      v1 = (uint16_t *)((char *)v14 + v15);
      v2 = (uint16_t *)((char *)v14 + v16);
      SceAtSetEnable(v21, 0);
      SceExec(0x14u, r241_callBonbeSe_mb, (void *)1, 2u, SCE_PRIO_2, 0);
      SceExec(0x14u, r241_callFootSe_mb, 0, 2u, SCE_PRIO_2, 0);
      break;
    default:
      break;
  }
  Core_kind = EspPullCoreKind();
  v24 = EspPullCoreKind();
  SceEventStart(0);
  SceAtSetEnable(at_no, 1);
  pPL->setNoSuspend(pPL, 1);
  v3->setNoSuspend(v3, 1);
  PlSetHand(1u, 0);
  v3->ang_A0.y = LIMIT_ANGLE(v3->ang_A0.y);
  low_RotMatrix(m, &v3->ang_A0);
  TransMatrix(m, &v3->pos_94);
  PSMTXMultVec(m, &src, &pPL->pos_94);
  v22 = pPL;
  cModel::setPos(pPL, &pPL->pos_94);
  cModel::setAng(v22, &v3->ang_A0);
  if ( v1 )
  {
    cModel::motionSet(pPL, v1, 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
    if ( v2 )
      cModel::motionSet(v3, v2, 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
    v17 = 0;
    while ( MotionGetState(pPL) != 4 )
    {
      if ( v17 == v26 )
        EstSet_0(v3, 0xFFFFFFFF, 0, 0, 1u, id, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      if ( v29 && v29 == v17 )
      {
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, v30, ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, v28, ESP_CORE_FLAG_NO_SUSPEND, v24, 0, 0);
      }
      ++v17;
      SceSleep(1u);
    }
  }
  if ( !v29 )
  {
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, v30, ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, v28, ESP_CORE_FLAG_NO_SUSPEND, v24, 0, 0);
  }
  PlSetHand(0, 0);
  pPL->setNoSuspend(pPL, 0);
  v3->setNoSuspend(v3, 0);
  SceEventEnd(0);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  v18 = 0x12C;
  do
  {
    v19 = pG;
    if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
    {
      SceAtSetEnable(at_no, 0);
      v19 = pG;
    }
    v19->Flags_ROOM_0_174[0] &= ~0x80000000;
    SceSleep(1u);
    --v18;
  }
  while ( v18 );
  SceAtSetEnable(at_no, 0);
  EffectEspDelete(ESP_CORE_FLAG_NONE, Core_kind, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, Core_kind, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, Core_kind, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, v24, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, v25, ESP_CORE_FLAG_NONE, 0, 0, 0);
  return SceExec(0x14u, r241_fadeoutBonbe_mb, v3, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r241_setTexRender
// FO: 0x005C03D0 | RVA: 0x005C0FD0 | VA: 0x009C0FD0 | address: VERIFIED
// 1.1.0 FO: 0x005C17F0 | RVA: 0x005C23F0 | VA: 0x009C23F0 | code: same
// called by: R241Init
//======================================================================
void r241_setTexRender()
{
  R241_WORK_mb *v0; // eax
  cObjScr *ObjPtr; // esi

  if ( GetTexRenderMgr(&g_R241_work->texRenderMgr_10) )
  {
    v0 = g_R241_work;
    *(_WORD *)&stru_E7D948.num_0 = 1;
    byte_E7D94C = 0xF7;
    byte_E7D94D = g_R241_work->texRenderMgr_10->m_Tex_no_28;
    g_R241_work->texRenderMgr_10->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x1Fu, (ESP_CORE_FLG)(v0->texRenderMgr_10->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(0x28);
  cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_E7D948);
  cModelInfo::setBlendRatio(ObjPtr->pModelInfo_15C, 0xFFu);
  ObjPtr->pModelInfo_15C->color_8C.a = 0xF0;
  *(_WORD *)&ObjPtr->Shader_type_136 = 0x1002;
  ObjPtr->Refract_ratio_138 = 0x30;
}
// E7D94C: using guessed type char byte_E7D94C;
// E7D94D: using guessed type char byte_E7D94D;

//======================================================================
// r241_appearBoss2nd_mb
// FO: 0x005C04D0 | RVA: 0x005C10D0 | VA: 0x009C10D0 | address: VERIFIED
// 1.1.0 FO: 0x005C18F0 | RVA: 0x005C24F0 | VA: 0x009C24F0 | code: same
// address taken by: r241_initInsectboss_mb
//======================================================================
SCE_TASK *r241_appearBoss2nd_mb()
{
  cEmWrap v1; // [esp+0h] [ebp-Ch] BYREF

  cEmWrap::cEmWrap(&v1);
  cEmWrap::setPtr(&v1, 0x8C, 0xFFFFFFFF, 0);
  cEmWrap::setFlag(&v1, 1);
  pG->Flags_ROOM_0_174[0] |= 0x200000u;
  return SceExec(0x14u, r241_playBossBgm_mb, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r241_checkShutter_end_mb
// FO: 0x005C0540 | RVA: 0x005C1140 | VA: 0x009C1140 | address: VERIFIED
// 1.1.0 FO: 0x005C1960 | RVA: 0x005C2560 | VA: 0x009C2560 | code: same
// called by: r241_checkShutter_mb
//======================================================================
void __cdecl r241_checkShutter_end_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  int i; // esi
  ROOM_SAVE_DATA *v2; // eax
  Vec pos; // [esp+0h] [ebp-1Ch] BYREF
  Vec ang; // [esp+Ch] [ebp-10h] BYREF

  if ( (pG->Flags_ROOM_0_174[0] & 0x400000) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x10000000u;
    pG->Flags_ROOM_0_174[0] |= 0x20000000u;
    SceEventStart(0);
    pos.x = 0.0;
    pos.y = 0.0;
    pos.z = 0.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    MovDemoSet(0);
    SceAtExecRoomJump(0x51Fu, &pos, &ang, 0, 2);
  }
  for ( i = 0; i < 0x10; ++i )
    MessageControl::Delete(&cMesCtrl, i);
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R241_work->espCoreKind_14, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R241_work->espCoreKind_14, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R241_work->espCoreKind_14, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_NO_SUSPEND, g_R241_work->espCoreKind_14, 0, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v2->save_flg_4[0] |= 0x800000u;
  r241_checkShutterOpen();
}

//======================================================================
// r241_checkShutter_mb
// FO: 0x005C0710 | RVA: 0x005C1310 | VA: 0x009C1310 | address: VERIFIED
// 1.1.0 FO: 0x005C1B30 | RVA: 0x005C2730 | VA: 0x009C2730 | code: same
// address taken by: r241_checkSwitchboard_end_mb, r241_moveShutter_mb
//======================================================================
void r241_checkShutter_mb()
{
  int8_t Selection; // al
  cEmWrap v1; // [esp+0h] [ebp-Ch] BYREF

  SceMesSet(8u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  Selection = SceMesGetSelection();
  if ( Selection < (int)0xFFFFFFFF || Selection > 0 && Selection != 2 )
  {
    SceAtSetEnable(0x18u, 0);
    cEmWrap::cEmWrap(&v1);
    SceSetEventCancel(1, r241_checkShutter_end_mb, 0, 9, 1);
    SceEventStart(1);
    CameraControl::CutCall(&CamCtrl, 8);
    SceSleep(0xAu);
    SndCall(6u, 7u, 0, 0, 0, 0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, g_R241_work->espCoreKind_14, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R241_work->espCoreKind_14, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R241_work->espCoreKind_14, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_NO_SUSPEND, g_R241_work->espCoreKind_14, 0, 0);
    SceSleep(0xAu);
    cEmWrap::setPtr(&v1, 0x8C, 0xFFFFFFFF, 1);
    if ( cEmWrap::checkStatus(&v1, EM_STATUS_ACTIVE) )
    {
      SceMesSet(
        9u,
        0x30u,
        1,
        0x64,
        0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
      SceMesWait();
    }
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    r241_checkShutter_end_mb();
  }
}

//======================================================================
// r241_moveShutter_mb
// FO: 0x005C08E0 | RVA: 0x005C14E0 | VA: 0x009C14E0 | address: VERIFIED
// 1.1.0 FO: 0x005C1D00 | RVA: 0x005C2900 | VA: 0x009C2900 | code: same
// called by: r241_checkShutterOpen, r241_checkShutterOpen_end_mb, r241_checkSwitchboard_mb
//======================================================================
void __cdecl r241_moveShutter_mb(char a1, char a2)
{
  uint32_t v2; // eax
  R241_WORK_mb *v3; // ecx

  if ( SmdGetObjPtr(0x46) )
  {
    if ( a1 == 1 )
    {
      SceAtSetEnable(0x17u, 0);
      SceAtSetEnable(0x18u, 0);
      pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_38;
    }
    else
    {
      SceAtSetEnable(0x17u, 1);
      SceAtSetEnable(0x18u, 1);
      SceAtDataSet_exec(0x18u, SCE_LEVEL_ANY, 0, r241_checkShutter_mb, 0, 1u);
      pG->Flags_KEY_LOCK_2_52F4[0] &= ~KYF_ST2_38;
    }
    if ( a2 == 1 )
    {
      if ( a1 == 1 )
      {
        cSceObj::setEndPos(&g_R241_work->sceObj_308);
        pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_38;
      }
      else
      {
        cSceObj::setEndPos(&g_R241_work->sceObj_400);
        pG->Flags_KEY_LOCK_2_52F4[0] &= ~KYF_ST2_38;
      }
    }
    else
    {
      CameraControl::CutCall(&CamCtrl, 8);
      SceSleep(0xFu);
      SndCall(6u, 0x11u, 0, 0, 0, 0);
      r241_setShutterEff_mb(a1);
      SceSleep(0xFu);
      v2 = SndCall(6u, 5u, 0, 0, 0, 0);
      v3 = g_R241_work;
      g_R241_work->SndHandleId_4F8 = v2;
      if ( a1 == 1 )
      {
        cSceObj::setStart(&v3->sceObj_308);
        while ( cSceObj::move(&g_R241_work->sceObj_308) == 1 )
          SceSleep(1u);
      }
      else
      {
        cSceObj::setStart(&v3->sceObj_400);
        while ( cSceObj::move(&g_R241_work->sceObj_400) == 1 )
          SceSleep(1u);
      }
      SndCall(6u, 6u, 0, 0, 0, 0);
      g_R241_work->SndHandleId_4F8 = 0;
      while ( !CameraControl::IsMotionEnd(&CamCtrl) )
        SceSleep(1u);
      CameraControl::Comeback(&CamCtrl, 0);
    }
  }
}

//======================================================================
// r241_initShutter_mb
// FO: 0x005C0B60 | RVA: 0x005C1760 | VA: 0x009C1760 | address: VERIFIED
// 1.1.0 FO: 0x005C1F80 | RVA: 0x005C2B80 | VA: 0x009C2B80 | code: same
// called by: r241_initInsectboss_mb
//======================================================================
void r241_initShutter_mb()
{
  cObjScr *ObjPtr; // esi
  R241_WORK_mb *v1; // ecx
  float v2; // [esp+10h] [ebp-20h]
  float a5; // [esp+10h] [ebp-20h]
  Vec v4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a3; // [esp+20h] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(0x46);
  if ( ObjPtr )
  {
    v2 = 4386.0 - ObjPtr->pos_94.y;
    a3.x = 0.0;
    a3.y = v2;
    a3.z = 0.0;
    cSceObj::initMove1_pos(&g_R241_work->sceObj_308, ObjPtr, 0x5A, &a3, 0.0, 0.0);
    cSceObj::setEndPos(&g_R241_work->sceObj_308);
    v4.x = 0.0;
    v4.y = 0.0;
    v4.z = 0.0;
    a5 = v2 * -1.0;
    cSceObj::initMove3_y(&g_R241_work->sceObj_400, ObjPtr, &v4, -10.0, a5, 0.1);
    g_R241_work->espCoreKind_14 = EspPullCoreKind();
    if ( SmdGetObjPtr(0x46) )
    {
      SceAtSetEnable(0x17u, 0);
      SceAtSetEnable(0x18u, 0);
      v1 = g_R241_work;
      pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_38;
      cSceObj::setEndPos(&v1->sceObj_308);
      pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_38;
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
      r241_setShutterEff_mb(1);
  }
}

//======================================================================
// r241_checkSwitchboard_end_mb
// FO: 0x005C0D10 | RVA: 0x005C1910 | VA: 0x009C1910 | address: VERIFIED
// 1.1.0 FO: 0x005C2130 | RVA: 0x005C2D30 | VA: 0x009C2D30 | code: same
// called by: r241_checkSwitchboard_mb
//======================================================================
void __cdecl r241_checkSwitchboard_end_mb()
{
  R241_WORK_mb *v0; // ecx
  uint32_t SndHandleId_4F8; // eax
  cObjScr *ObjPtr; // eax
  int i; // esi

  if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
  {
    if ( SmdGetObjPtr(0x3A) )
      cSceObj::setEndPos(&g_R241_work->sceObj_210);
    if ( SmdGetObjPtr(0x46) )
    {
      SceAtSetEnable(0x17u, 1);
      SceAtSetEnable(0x18u, 1);
      SceAtDataSet_exec(0x18u, SCE_LEVEL_ANY, 0, r241_checkShutter_mb, 0, 1u);
      v0 = g_R241_work;
      pG->Flags_KEY_LOCK_2_52F4[0] &= ~KYF_ST2_38;
      cSceObj::setEndPos(&v0->sceObj_400);
      pG->Flags_KEY_LOCK_2_52F4[0] &= ~KYF_ST2_38;
    }
    EffectEspDelete(ESP_CORE_FLAG_NONE, g_R241_work->espCoreKind_14, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R241_work->espCoreKind_14, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R241_work->espCoreKind_14, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xFu, ESP_CORE_FLAG_NO_SUSPEND, g_R241_work->espCoreKind_14, 0, 0);
    SndHandleId_4F8 = g_R241_work->SndHandleId_4F8;
    if ( SndHandleId_4F8 )
      SndStop(SndHandleId_4F8, 0);
    if ( (pG->Flags_ROOM_0_174[0] & 0x10000000) == 0 )
      g_R241_work->moveWire_Task_50C = SceExec(0x14u, r241_moveWire_mb, 0, 2u, SCE_PRIO_2, 0);
    if ( !g_R241_work->SndHandleId_4FC )
    {
      ObjPtr = SmdGetObjPtr(0x41);
      if ( ObjPtr )
        g_R241_work->SndHandleId_4FC = SndCall(6u, 0, &ObjPtr->pos_94, 0, 0, 0);
    }
    if ( (pG->Flags_ROOM_0_174[0] & 0x8000000) == 0 )
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x18u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    if ( (pG->Flags_ROOM_0_174[0] & 0x4000000) == 0 )
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x17u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  }
  for ( i = 0; i < 0x10; ++i )
    MessageControl::Delete(&cMesCtrl, i);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExec(0x14u, r241_checkBossAppear_mb, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r241_checkElevatorArrive_mb, 0, 0, SCE_PRIO_2, 0);
  SceAtSetEnable(0xDu, 0);
}

//======================================================================
// r241_checkSwitchboard_mb
// FO: 0x005C0FF0 | RVA: 0x005C1BF0 | VA: 0x009C1BF0 | address: VERIFIED
// 1.1.0 FO: 0x005C2410 | RVA: 0x005C3010 | VA: 0x009C3010 | code: same
// address taken by: r241_initInsectboss_mb
//======================================================================
void r241_checkSwitchboard_mb()
{
  int8_t Selection; // al
  R241_WORK_mb *v1; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  int i; // esi
  cObjScr *ObjPtr; // eax
  int v5; // edx

  SceMesSet(2u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  Selection = SceMesGetSelection();
  if ( Selection < (int)0xFFFFFFFF || Selection > 0 && Selection != 2 )
  {
    v1 = g_R241_work;
    g_R241_work->SndHandleId_4F8 = 0;
    v1->SndHandleId_4FC = 0;
    v1->moveWire_Task_50C = 0;
    SceSetEventCancel(1, r241_checkSwitchboard_end_mb, 0, 2, 1);
    SceEventStart(0);
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x4000000u;
    CameraControl::CutCall(&CamCtrl, 3);
    r241_moveSwitchboardLever_mb(0);
    SceMesSet(
      3u,
      0x30u,
      1,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    SceMesWait();
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    for ( i = 0; i < 0x10; ++i )
      MessageControl::Delete(&cMesCtrl, i);
    r241_moveShutter_mb(0, 0);
    CameraControl::CutCall(&CamCtrl, 6);
    ObjPtr = SmdGetObjPtr(0x41);
    if ( ObjPtr )
      g_R241_work->SndHandleId_4FC = SndCall(6u, 0, &ObjPtr->pos_94, 0, 0, 0);
    g_R241_work->moveWire_Task_50C = SceExec(0x14u, r241_moveWire_mb, 0, 2u, SCE_PRIO_2, 0);
    pG->Flags_ROOM_0_174[0] |= 0x10000000u;
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    CameraControl::CutCall(&CamCtrl, 4);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x18u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    pG->Flags_ROOM_0_174[0] |= 0x8000000u;
    SceSleep(0xFu);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x17u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    pG->Flags_ROOM_0_174[0] |= 0x4000000u;
    v5 = 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A);
    if ( pG->languageId_4FA3 )
      SceMesSet(4u, 0x30u, 1, 0x64, v5 - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    else
      SceMesSet(0xAu, 0x30u, 1, 0x64, v5 - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    SceMesWait();
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    r241_checkSwitchboard_end_mb();
  }
}

//======================================================================
// r241_initInsectboss_mb
// FO: 0x005C1360 | RVA: 0x005C1F60 | VA: 0x009C1F60 | address: VERIFIED
// 1.1.0 FO: 0x005C2780 | RVA: 0x005C3380 | VA: 0x009C3380 | code: same
// called by: R241Init
//======================================================================
SCE_TASK *r241_initInsectboss_mb()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax
  cObjScr *v2; // esi
  cObjScr *v3; // eax
  cModel *v4; // edi
  cObjScr *v5; // eax
  double y; // st7
  R241_WORK_mb *v7; // edx
  cObjScr *v8; // esi
  cObjScr *v9; // eax
  cObjScr *v10; // esi
  cObjScr *v11; // eax
  cObjScr *v12; // esi
  cObjScr *v13; // eax
  Vec a_b; // [esp+14h] [ebp-34h] BYREF
  Vec a3; // [esp+20h] [ebp-28h] BYREF
  Vec v17; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec a; // [esp+38h] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(0x3A);
  if ( ObjPtr )
  {
    a.x = 0.0;
    a.y = -407.00006;
    a.z = 0.0;
    cSceObj::initMove1_pos(&g_R241_work->sceObj_210, ObjPtr, 7, &a, 0.0, 0.0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    if ( SmdGetObjPtr(0x3A) )
      cSceObj::setEndPos(&g_R241_work->sceObj_210);
  }
  else
  {
    SceAtDataSet_exec(0xDu, SCE_LEVEL_ANY, 0, r241_checkSwitchboard_mb, 0, 1u);
  }
  r241_initShutter_mb();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) != 0 )
  {
    if ( pSys->language_8 )
      SceAtSetEnable(0, 0);
    else
      SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r241_checkDoor229_mb, 0, 1u);
    v1 = SmdGetObjPtr(0x44);
  }
  else
  {
    SceAtDataSet_exec(0x1Au, SCE_LEVEL_ANY, 0, r241_breakDoor229_mb, 0, 1u);
    v1 = SmdGetObjPtr(0x45);
  }
  if ( v1 )
    v1->be_flag_4 &= ~2u;
  v2 = SmdGetObjPtr(9);
  v3 = SmdGetObjPtr(0xA);
  v4 = v3;
  if ( v2 && v3 )
  {
    a.x = 3277.0;
    a.y = v2->pos_94.y;
    a.z = 4196.0;
    v17.x = 3305.0;
    v17.y = v3->pos_94.y;
    v17.z = 4212.0;
    PSVECSubtract(&a, &v2->pos_94, &a_b);
    PSVECSubtract(&v17, &v4->pos_94, &a3);
    cSceObj::initMove1_pos(&g_R241_work->sceObj_20, v2, 0x3C, &a_b, 30.0, 20.0);
    cSceObj::initMove1_pos(&g_R241_work->sceObj_118, v4, 0x1E, &a3, 30.0, 20.0);
    cSceObj::setVibration(&g_R241_work->sceObj_20, 0xA, 0xA, 1.0, 0.30000001, 1.0);
    cSceObj::setVibration(&g_R241_work->sceObj_118, 0xA, 0xA, 1.0, 0.30000001, 1.0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
  {
    if ( pG->prevRoomId_4FB0 != 0x220 || (pG->Flags_SYSTEM_0_54 & (SYS_CONTINUE|SYS_LOAD_GAME)) != 0 )
    {
      v12 = SmdGetObjPtr(9);
      v13 = SmdGetObjPtr(0xA);
      if ( v12 && v13 )
      {
        SceAtSetEnable(7u, 0);
        cSceObj::setReverse(&g_R241_work->sceObj_20, 1);
        cSceObj::setReverse(&g_R241_work->sceObj_118, 1);
      }
    }
    else
    {
      v10 = SmdGetObjPtr(9);
      v11 = SmdGetObjPtr(0xA);
      if ( v10 && v11 )
        SceAtSetEnable(7u, 1);
      SceExec(0x14u, r241_moveElevator_mb, (void *)1, 0, SCE_PRIO_2, 0);
    }
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x18u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x17u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x16u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x15u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x14u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x13u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x12u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  }
  else
  {
    v5 = SmdGetObjPtr(0x41);
    if ( v5 )
    {
      y = v5->pos_94.y;
      v7 = g_R241_work;
      v5->be_flag_4 &= ~2u;
      v7->ObjSmd_0x41_posY_510 = y;
    }
    SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, r241_checkElevator_mb, 0, 1u);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
      SceExec(0x14u, r241_checkElevatorArrive_mb, 0, 0, SCE_PRIO_2, 0);
    v8 = SmdGetObjPtr(9);
    v9 = SmdGetObjPtr(0xA);
    if ( v8 && v9 )
      SceAtSetEnable(7u, 1);
  }
  SceAtDataSet_exec(0x16u, SCE_LEVEL_ANY, 0, r241_operateElevator_mb, 0, 1u);
  SceAtSetActColor(0x16u, ACTCOL_DOOR);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
    {
      cEmWrap::cEmWrap((cEmWrap *)&a3);
      cEmWrap::setEm((cEmWrap *)&a3, 0x8Cu, 0xFFFFFFFF, 0, 1, 1);
    }
    else
    {
      setEm(0x8Du, 0xFFFFFFFF, 1, 1, 1);
    }
    if ( (pG->Em_flg_502C[5][4] & 0x80000) == 0 )
      SceAtDataSet_exec(0x19u, SCE_LEVEL_ANY, 0, r241_appearBoss2nd_mb, 0, 1u);
  }
  else
  {
    SceAtDataSet_exec(0xBu, SCE_LEVEL_ANY, 0, r241_appearBosstail_mb, 0, 1u);
    SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r241_appearBosstail1_mb_sub, 0, 1u);
  }
  EmReadSearch(0x2Cu, 0, 0);
  return SceExec(0x14u, r241_checkBossAppear_mb, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r241_initBonbe_mb
// FO: 0x005C1AD0 | RVA: 0x005C26D0 | VA: 0x009C26D0 | address: VERIFIED
// 1.1.0 FO: 0x005C2EF0 | RVA: 0x005C3AF0 | VA: 0x009C3AF0 | code: same
// called by: R241Init
//======================================================================
void r241_initBonbe_mb()
{
  SCE_AT_DATA *v0; // eax
  SCE_AT_DATA *v1; // eax
  SCE_AT_DATA *v2; // eax
  SCE_AT_DATA *v3; // eax

  g_R241_work->bonbeObj_0[0] = r241_setBonbe_mb(0x1E, 0.15280247);
  g_R241_work->bonbeObj_0[1] = r241_setBonbe_mb(0x20, 3.8499999);
  g_R241_work->bonbeObj_0[2] = r241_setBonbe_mb(0x1F, 5.4715929);
  g_R241_work->bonbeObj_0[3] = r241_setBonbe_mb(0x21, 3.1518681);
  SceAtSetEnable(4u, 0);
  SceAtSetEnable(5u, 0);
  SceAtSetEnable(6u, 0);
  SceAtSetEnable(0x11u, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    SceAtPtr(1u)->act_type_4A = ACT_THROW_DOWN;
    SceAtPtr(2u)->act_type_4A = ACT_THROW_DOWN;
    SceAtPtr(3u)->act_type_4A = ACT_THROW_DOWN;
    SceAtPtr(0x10u)->act_type_4A = ACT_THROW_DOWN;
    v0 = SceAtPtr(1u);
    v0->trg_type_38 |= 0x80u;
    v1 = SceAtPtr(2u);
    v1->trg_type_38 |= 0x80u;
    v2 = SceAtPtr(3u);
    v2->trg_type_38 |= 0x80u;
    v3 = SceAtPtr(0x10u);
    v3->trg_type_38 |= 0x80u;
  }
  else
  {
    SceAtPtr(1u)->act_type_4A = ACT_CHECK;
    SceAtPtr(2u)->act_type_4A = ACT_CHECK;
    SceAtPtr(3u)->act_type_4A = ACT_CHECK;
    SceAtPtr(0x10u)->act_type_4A = ACT_CHECK;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    SceAtSetEnable(0x12u, 0);
    g_R241_work->bonbeObj_0[0]->be_flag_4 &= ~2u;
  }
  else
  {
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r241_throwBonbe_mb, 0, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    SceAtSetEnable(0x13u, 0);
    g_R241_work->bonbeObj_0[1]->be_flag_4 &= ~2u;
  }
  else
  {
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r241_throwBonbe_mb, (void *)1, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    SceAtSetEnable(0x14u, 0);
    g_R241_work->bonbeObj_0[2]->be_flag_4 &= ~2u;
  }
  else
  {
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r241_throwBonbe_mb, (void *)2, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
  {
    SceAtSetEnable(0x15u, 0);
    g_R241_work->bonbeObj_0[3]->be_flag_4 &= ~2u;
  }
  else
  {
    SceAtDataSet_exec(0x10u, SCE_LEVEL_ANY, 0, r241_throwBonbe_mb, (void *)3, 1u);
  }
}

//======================================================================
// R241Init
// FO: 0x005C1E10 | RVA: 0x005C2A10 | VA: 0x009C2A10 | address: VERIFIED
// 1.1.0 FO: 0x005C3230 | RVA: 0x005C3E30 | VA: 0x009C3E30 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R241Init()
{
  g_R241_work = (R241_WORK_mb *)mem_calloc(0x514u, 0, 0, 1, 0xDu);// r221 clone?
  r241_initInsectboss_mb();
  r241_initBonbe_mb();
  r241_setTexRender();
}

//======================================================================
// dynInit_flt_E7D940_plusPi_702B60
// FO: 0x00701F60 | RVA: 0x00702B60 | VA: 0x00B02B60 | address: VERIFIED
// 1.1.0 FO: 0x007032B0 | RVA: 0x00703EB0 | VA: 0x00B03EB0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D940_plusPi_702B60()
{
  flt_E7D940 = flt_82EA6C + 3.141592741012573;
}
// 82EA6C: using guessed type float flt_82EA6C;
// E7D940: using guessed type float flt_E7D940;

