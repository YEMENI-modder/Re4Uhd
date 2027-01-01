// st5/r50e.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 18 | FO 0x003B0F30 .. 0x006FE9A0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E79C = 1.5707964; // weak | EXE VA 0x00C1AF34 (1.1.0: 0x00C1E79C) VERIFIED
R50E_WORK_mb *g_R50e_work; // EXE VA 0x00C78550 (1.1.0: 0x00C7BDD0) LIKELY
float flt_87BDD4; // weak | EXE VA 0x00C78554 (1.1.0: 0x00C7BDD4) VERIFIED
TEXBLEND_TBL stru_87BDDC; // idb | EXE VA 0x00C7855C (1.1.0: 0x00C7BDDC) VERIFIED
char byte_87BDE0; // weak | EXE VA 0x00C78560 (1.1.0: 0x00C7BDE0) VERIFIED
char byte_87BDE1; // weak | EXE VA 0x00C78561 (1.1.0: 0x00C7BDE1) VERIFIED

//======================================================================
// noxref_3B2C50
// FO: 0x003B0F30 | RVA: 0x003B1B30 | VA: 0x007B1B30 | address: VERIFIED
// 1.1.0 FO: 0x003B2050 | RVA: 0x003B2C50 | VA: 0x007B2C50 | code: same
// called by: nobody found
//======================================================================
void noxref_3B2C50()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  SceAtSetEnable(4u, 0);
  SceAtSetEnable(5u, 0);
  SmdSetTrans(0x8F, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SceAtSetEnable(2u, 0);
}

//======================================================================
// R50eScrTrans_mb
// FO: 0x003B0F90 | RVA: 0x003B1B90 | VA: 0x007B1B90 | address: VERIFIED
// 1.1.0 FO: 0x003B20B0 | RVA: 0x003B2CB0 | VA: 0x007B2CB0 | code: same
// called by: R50eInit
//======================================================================
void __cdecl R50eScrTrans_mb(bool a1)
{
  int i; // edi
  int j; // edi
  int k; // edi
  int m; // edi
  int n; // edi
  int ii; // edi
  int jj; // edi
  int kk; // edi

  SmdSetTrans(0x33, a1);
  SmdSetTrans(0x34, a1);
  SmdSetTrans(0x46, a1);
  SmdSetTrans(0x4B, a1);
  SmdSetTrans(0x50, a1);
  SmdSetTrans(0x54, a1);
  SmdSetTrans(0x55, a1);
  SmdSetTrans(0x56, a1);
  SmdSetTrans(0x59, a1);
  SmdSetTrans(0x5A, a1);
  for ( i = 0x5C; i <= 0x60; ++i )
    SmdSetTrans(i, a1);
  for ( j = 0x63; j <= 0x66; ++j )
    SmdSetTrans(j, a1);
  for ( k = 0x68; k <= 0x6A; ++k )
    SmdSetTrans(k, a1);
  for ( m = 0x6D; m <= 0x72; ++m )
    SmdSetTrans(m, a1);
  for ( n = 0x76; n <= 0x7E; ++n )
    SmdSetTrans(n, a1);
  for ( ii = 0x80; ii <= 0x82; ++ii )
    SmdSetTrans(ii, a1);
  for ( jj = 0x91; jj <= 0x93; ++jj )
    SmdSetTrans(jj, a1);
  for ( kk = 0x9C; kk <= 0xA0; ++kk )
    SmdSetTrans(kk, a1);
}

//======================================================================
// R50eEventS00_mb
// FO: 0x003B1100 | RVA: 0x003B1D00 | VA: 0x007B1D00 | address: VERIFIED
// 1.1.0 FO: 0x003B2220 | RVA: 0x003B2E20 | VA: 0x007B2E20 | code: same
// address taken by: R50eInit
//======================================================================
void __cdecl R50eEventS00_mb()
{
  SceSleep(1u);
  SceEventStart(0);
  AdaMissionStart::init(g_R50e_work->AdaMissionStart_1CC4, 0x16);
  while ( AdaMissionStart::move(g_R50e_work->AdaMissionStart_1CC4) )
    SceSleep(1u);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(2u);
  AdaMissionStart::quit(g_R50e_work->AdaMissionStart_1CC4);
  AdaMissionStart::dump(g_R50e_work->AdaMissionStart_1CC4);
  operator delete(&g_R50e_work->AdaMissionStart_1CC4->IdTexDataPtr_0);
  FadeKill(FADE_NO_SCENARIO);
  SceEventEnd(0);
  SceEventStart(0);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r50es00.evd", 0, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r50es01.evd", 0, 0);
  EventMgr::EvtPosSet(&EvtMgr, 37424.0, 0.0, -37641.0, -1.11);
  SceEventEnd(0);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceAtExecute(0x95u);
  SceSleep(1u);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SndBgmTblSet(0x50Eu, 1u);
  SndRoomBgmStart(0, 0);
  SndRoomBgmStart(1u, 0);
  SubScreenOpen(SS_OPEN_MAP, SS_ATTR_EVENT);
  SceSleep(1u);
  while ( (pG->Flags_STATUS_0_501C[0] & STA_SSCRN_ENABLE) == 0 )
    SceSleep(1u);
  SeAtSetOnOff(0, 1u);
  SeAtSetOnOff(1u, 1u);
  SceExit();
}

//======================================================================
// R50eOpenedBoxTreasure_mb
// FO: 0x003B1390 | RVA: 0x003B1F90 | VA: 0x007B1F90 | address: VERIFIED
// 1.1.0 FO: 0x003B24B0 | RVA: 0x003B30B0 | VA: 0x007B30B0 | code: same
// address taken by: R50eInit
//======================================================================
void __cdecl R50eOpenedBoxTreasure_mb(int a1)
{
  switch ( a1 )
  {
    case 0x86:
      OpenBoxMain(OpenBoxUpXP, 1, 0x5B, 0x87, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x89:
      OpenBoxMain(OpenBoxUpXP, 1, 0x5B, 0x88, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x84:
      OpenBoxMain(OpenBoxUpZM, 1, 0x5B, 0x89, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x87:
      OpenBoxMain(OpenBoxUpXP, 1, 0x5B, 0x8A, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x90:
      OpenBoxMain(OpenBoxLR2, 1, 0x19, 0x9E, 0x9F, 0xFFFFFFFF);
      break;
  }
  SceExit();
}

//======================================================================
// R50eOpenBoxTreasure_mb
// FO: 0x003B1480 | RVA: 0x003B2080 | VA: 0x007B2080 | address: VERIFIED
// 1.1.0 FO: 0x003B25A0 | RVA: 0x003B31A0 | VA: 0x007B31A0 | code: same
// address taken by: R50eInit
//======================================================================
void __cdecl R50eOpenBoxTreasure_mb(int a1)
{
  switch ( a1 )
  {
    case 0x86:
      OpenBoxMain(OpenBoxUpXP, 0, 0x5B, 0x87, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x89:
      OpenBoxMain(OpenBoxUpXP, 0, 0x5B, 0x88, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x84:
      OpenBoxMain(OpenBoxUpZM, 0, 0x5B, 0x89, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x87:
      OpenBoxMain(OpenBoxUpXP, 0, 0x5B, 0x8A, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x90:
      OpenBoxMain(OpenBoxLR2, 0, 0x19, 0x9E, 0x9F, 0xFFFFFFFF);
      break;
  }
}

//======================================================================
// R50e_showMessage_3B2160
// FO: 0x003B1560 | RVA: 0x003B2160 | VA: 0x007B2160 | address: VERIFIED
// 1.1.0 FO: 0x003B2680 | RVA: 0x003B3280 | VA: 0x007B3280 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R50eInit
//======================================================================
void R50e_showMessage_3B2160()
{
  SndCall(6u, 6u, 0, 0, 0, 0);
  SceMesSet(1u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  SceExit();
}

//======================================================================
// R50a_Event_Function_32D0
// FO: 0x003B15B0 | RVA: 0x003B21B0 | VA: 0x007B21B0 | address: VERIFIED
// 1.1.0 FO: 0x003B26D0 | RVA: 0x003B32D0 | VA: 0x007B32D0 | code: same
// address taken by: R50eInit
//======================================================================
void R50a_Event_Function_32D0()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
    SceExit();
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x4000000u;
  cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
  SceExit();
}

//======================================================================
// Evt_R60ES00_Func
// FO: 0x003B1630 | RVA: 0x003B2230 | VA: 0x007B2230 | address: VERIFIED
// 1.1.0 FO: 0x003B2750 | RVA: 0x003B3350 | VA: 0x007B3350 | code: same
// address taken by: R50eInit
//======================================================================
void __cdecl Evt_R60ES00_Func(Event *pEvent)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  if ( pEvent->FuncType_F0 == 3 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  }
}

//======================================================================
// Evt_R60ES01_Func
// FO: 0x003B1670 | RVA: 0x003B2270 | VA: 0x007B2270 | address: VERIFIED
// 1.1.0 FO: 0x003B2790 | RVA: 0x003B3390 | VA: 0x007B3390 | code: same
// address taken by: R50eInit
//======================================================================
void __cdecl Evt_R60ES01_Func(Event *pEvent)
{
  if ( pEvent->FuncType_F0 == 2 )
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
}

//======================================================================
// r50e_setTexRender
// FO: 0x003B16C0 | RVA: 0x003B22C0 | VA: 0x007B22C0 | address: VERIFIED
// 1.1.0 FO: 0x003B27E0 | RVA: 0x003B33E0 | VA: 0x007B33E0 | code: same
// called by: R50eInit
//======================================================================
void r50e_setTexRender()
{
  R50E_WORK_mb *v0; // eax
  TexRenderMng *TexRenderMgr_1CC8; // ecx
  cObjScr *ObjPtr; // esi
  cObjScr *v3; // esi

  if ( GetTexRenderMgr(&g_R50e_work->TexRenderMgr_1CC8) )
  {
    v0 = g_R50e_work;
    *(_WORD *)&stru_87BDDC.num_0 = 1;
    byte_87BDE0 = 0xF7;
    byte_87BDE1 = g_R50e_work->TexRenderMgr_1CC8->m_Tex_no_28;
    g_R50e_work->TexRenderMgr_1CC8->m_Rep_type_34 = 1;
    TexRenderMgr_1CC8 = v0->TexRenderMgr_1CC8;
    TexRenderMgr_1CC8->m_H_size_30 = 0xD0;
    TexRenderMgr_1CC8->m_W_size_2C = 0xD0;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(v0->TexRenderMgr_1CC8->m_Core_flg_2A | 1), 0, 0, 0);
    ObjPtr = SmdGetObjPtr(0x28);
    cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_87BDDC);
    cModelInfo::setBlendRatio(ObjPtr->pModelInfo_15C, 0xFFu);
    cModelInfo::setBlendType(ObjPtr->pModelInfo_15C, TEXANM_BLND_ALPHA);
    ObjPtr->pModelInfo_15C->color_8C.a = 0xF0;
    ObjPtr->invisible_factor_154 = 0.69999999;
    *(_WORD *)&ObjPtr->Shader_type_136 = 0x402;
    ObjPtr->Refract_ratio_138 = 0x20;
    v3 = SmdGetObjPtr(0x29);
    cModelInfo::setTexBlendTbl(v3->pModelInfo_15C, &stru_87BDDC);
    cModelInfo::setBlendRatio(v3->pModelInfo_15C, 0xFFu);
    cModelInfo::setBlendType(v3->pModelInfo_15C, TEXANM_BLND_ALPHA);
    v3->pModelInfo_15C->color_8C.a = 0xF0;
    v3->invisible_factor_154 = 0.69999999;
    *(_WORD *)&v3->Shader_type_136 = 0x402;
    v3->Refract_ratio_138 = 0x20;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
}
// 87BDE0: using guessed type char byte_87BDE0;
// 87BDE1: using guessed type char byte_87BDE1;

//======================================================================
// R50a_Event_Function_35A0
// FO: 0x003B1880 | RVA: 0x003B2480 | VA: 0x007B2480 | address: VERIFIED
// 1.1.0 FO: 0x003B29A0 | RVA: 0x003B35A0 | VA: 0x007B35A0 | code: same
// address taken by: R50a_Event_Function_3670, R50eInit
//======================================================================
void __cdecl __noreturn R50a_Event_Function_35A0()
{
  uint32_t v0; // edi
  char v1; // bl
  __int16 *v2; // esi
  char v3; // al
  char v4; // [esp+Fh] [ebp-1h]

  while ( 1 )
  {
    v4 = 0;
    do
    {
      while ( 1 )
      {
        SceSleep(1u);
        v0 = 0;
        v1 = 0;
        if ( !EmMgr.m_nArray_8 )
          break;
        do
        {
          v2 = (__int16 *)((char *)EmMgr.m_Array_4 + v0 * EmMgr.m_blockSize_C);
          v3 = *((_BYTE *)v2 + 0x100);
          if ( (unsigned __int8)v3 >= 0x10u
            && (unsigned __int8)v3 <= 0x20u
            && cEm::checkStatus((cEm *)((char *)EmMgr.m_Array_4 + v0 * EmMgr.m_blockSize_C), EM_STATUS_ACTIVE)
            && v2[0x192] > 0
            && (*((_DWORD *)v2 + 1) & 0x201) == 1 )
          {
            v1 = 1;
          }
          ++v0;
        }
        while ( v0 < EmMgr.m_nArray_8 );
        if ( v1 != 1 )
          break;
        if ( !v4 )
        {
          SndRoomStrStart(1u, 0, 1);
          v4 = 1;
        }
      }
    }
    while ( v4 != 1 );
    SndRoomStrStop(3);
  }
}

//======================================================================
// R50a_Event_Function_3670
// FO: 0x003B1950 | RVA: 0x003B2550 | VA: 0x007B2550 | address: VERIFIED
// 1.1.0 FO: 0x003B2A70 | RVA: 0x003B3670 | VA: 0x007B3670 | code: same
// called by: R50a_Event_Function_37E0
//======================================================================
void __cdecl R50a_Event_Function_3670()
{
  cEm *Ptr; // eax

  Ptr = cEmWrap::getPtr(g_R50e_work->EmWrap_78);
  if ( Ptr )
    Ptr->__vftable[1].matUpdate(Ptr);
  if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
  {
    cEmWrap::setEm(&g_R50e_work->EmWrap_78[1], 0xBu, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setEm(&g_R50e_work->EmWrap_78[2], 0xCu, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setEm(&g_R50e_work->EmWrap_78[3], 0xDu, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setEm(&g_R50e_work->EmWrap_78[4], 0xEu, 0xFFFFFFFF, 1, 1, 1);
  }
  cEmWrap::setNoSuspend(g_R50e_work->EmWrap_78, 0);
  cEmWrap::setNoSuspend(&g_R50e_work->EmWrap_78[1], 0);
  cEmWrap::setNoSuspend(&g_R50e_work->EmWrap_78[2], 0);
  cEmWrap::setNoSuspend(&g_R50e_work->EmWrap_78[3], 0);
  cEmWrap::setNoSuspend(&g_R50e_work->EmWrap_78[4], 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceExec(0x14u, R50a_Event_Function_35A0, 0, 0, SCE_PRIO_2, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R50a_Event_Function_37E0
// FO: 0x003B1AC0 | RVA: 0x003B26C0 | VA: 0x007B26C0 | address: VERIFIED
// 1.1.0 FO: 0x003B2BE0 | RVA: 0x003B37E0 | VA: 0x007B37E0 | code: same
// address taken by: R50a_Event_Function_3B10
//======================================================================
void __cdecl R50a_Event_Function_37E0()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R50E_WORK_mb *v1; // ecx
  cEm *Ptr; // esi
  void (__thiscall *setNoItem)(cEm *__hidden); // edx
  R50E_WORK_mb *v4; // ecx
  cEm *ppEm; // [esp+0h] [ebp-18h] BYREF
  cEm *v6; // [esp+4h] [ebp-14h] BYREF
  float v7[3]; // [esp+8h] [ebp-10h] BYREF

  while ( !SceCheckEventStart() )
    SceSleep(1u);
  SceEventStart(1);
  getRoomEtcDoor(3u, (cEmDoor **)&ppEm, 1);
  getRoomEtcDoor(8u, (cEmDoor **)&v6, 1);
  cEmDoor::setNormal((cEmDoor *)ppEm);
  cEmDoor::setNormal((cEmDoor *)v6);
  SceAtSetEnable(0x1Fu, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v1 = g_R50e_work;
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  cEmWrap::setEm(v1->EmWrap_78, 0xAu, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setNoSuspend(g_R50e_work->EmWrap_78, 1u);
  Ptr = cEmWrap::getPtr(g_R50e_work->EmWrap_78);
  if ( Ptr )
  {
    setNoItem = Ptr->__vftable[1].setNoItem;
    v7[0] = 35340.0;
    v7[1] = 0.0;
    v7[2] = -23422.0;
    ((void (__thiscall *)(cEm *, float *, int))setNoItem)(Ptr, v7, 1);
  }
  SceSetEventCancel(1, R50a_Event_Function_3670, 0, 0xFFFFFFFF, 1);
  CameraControl::CutCall(&CamCtrl, 0xE);
  SceSleep(0xFu);
  v4 = g_R50e_work;
  pG->Flags_ROOM_0_174[0] |= 0x40000000u;
  cEmWrap::setEm(&v4->EmWrap_78[1], 0xBu, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setNoSuspend(&g_R50e_work->EmWrap_78[1], 1u);
  cEmWrap::setEm(&g_R50e_work->EmWrap_78[2], 0xCu, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setNoSuspend(&g_R50e_work->EmWrap_78[2], 1u);
  cEmWrap::setEm(&g_R50e_work->EmWrap_78[3], 0xDu, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setNoSuspend(&g_R50e_work->EmWrap_78[3], 1u);
  cEmWrap::setEm(&g_R50e_work->EmWrap_78[4], 0xEu, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setNoSuspend(&g_R50e_work->EmWrap_78[4], 1u);
  if ( Ptr )
  {
    while ( ((int (__thiscall *)(cEm *))Ptr->__vftable[1].setItem)(Ptr) )
      SceSleep(1u);
  }
  SndCall(6u, 5u, 0, 0, 0, 0);
  if ( Ptr )
    Ptr->__vftable[1].matUpdate(Ptr);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R50a_Event_Function_3670();
  SceExit();
}

//======================================================================
// R50a_Event_Function_3B10
// FO: 0x003B1DF0 | RVA: 0x003B29F0 | VA: 0x007B29F0 | address: VERIFIED
// 1.1.0 FO: 0x003B2F10 | RVA: 0x003B3B10 | VA: 0x007B3B10 | code: same
// address taken by: R50a_Event_Function_3BB0
//======================================================================
void __cdecl R50a_Event_Function_3B10()
{
  int v0; // esi
  Flags_ITEM_SET_3 v1; // eax

  v0 = 0x1518;
  while ( 1 )
  {
    if ( v0 )
      --v0;
    if ( (pG->Flags_ROOM_0_174[2] & 0x2000000) == 0 && SceCountEmAlive(0x10, 0x20) <= 4 )
    {
      if ( !v0 )
        break;
      v1 = pG->Flags_ITEM_SET_3_5298[0];
      if ( (v1 & 0x200) != 0 && (v1 & 0x100) != 0 && (v1 & 0x80u) != 0 && (v1 & 0x40) != 0 )
        break;
    }
    SceSleep(1u);
  }
  SceExec(0x14u, R50a_Event_Function_37E0, 0, 0, SCE_PRIO_2, 0);
  SceExit();
}

//======================================================================
// R50a_Event_Function_3BB0
// FO: 0x003B1E90 | RVA: 0x003B2A90 | VA: 0x007B2A90 | address: VERIFIED
// 1.1.0 FO: 0x003B2FB0 | RVA: 0x003B3BB0 | VA: 0x007B3BB0 | code: same
// called by: R50a_Event_Function_3CA0
//======================================================================
void __cdecl R50a_Event_Function_3BB0()
{
  cEmWrap::setNoSuspend(g_R50e_work->EmWrap_0, 0);
  cEmWrap::setNoSuspend(&g_R50e_work->EmWrap_0[1], 0);
  cEmWrap::setNoSuspend(&g_R50e_work->EmWrap_0[2], 0);
  cEmWrap::setNoSuspend(&g_R50e_work->EmWrap_0[3], 0);
  cEmWrap::setNoSuspend(&g_R50e_work->EmWrap_0[4], 0);
  cEmWrap::setNoSuspend(&g_R50e_work->EmWrap_0[5], 0);
  cEmWrap::setNoSuspend(&g_R50e_work->EmWrap_0[6], 0);
  cEmWrap::setNoSuspend(&g_R50e_work->EmWrap_0[7], 0);
  cEmWrap::setNoSuspend(&g_R50e_work->EmWrap_0[8], 0);
  SceExec(0x14u, R50a_Event_Function_3B10, 0, 0, SCE_PRIO_2, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R50a_Event_Function_3CA0
// FO: 0x003B1F80 | RVA: 0x003B2B80 | VA: 0x007B2B80 | address: VERIFIED
// 1.1.0 FO: 0x003B30A0 | RVA: 0x003B3CA0 | VA: 0x007B3CA0 | code: same
// address taken by: R50eInit
//======================================================================
void R50a_Event_Function_3CA0()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R50E_WORK_mb *v1; // ecx
  cEm *Ptr; // eax
  void (__thiscall *setNoItem)(cEm *__hidden); // edx
  float v4[3]; // [esp+0h] [ebp-10h] BYREF

  SceEventStart(1);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v1 = g_R50e_work;
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  cEmWrap::setEm(v1->EmWrap_0, 0, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setNoSuspend(g_R50e_work->EmWrap_0, 1u);
  cEmWrap::setEm(&g_R50e_work->EmWrap_0[1], 1u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setNoSuspend(&g_R50e_work->EmWrap_0[1], 1u);
  Ptr = cEmWrap::getPtr(&g_R50e_work->EmWrap_0[1]);
  if ( Ptr )
  {
    setNoItem = Ptr->__vftable[1].setNoItem;
    v4[0] = 27253.0;
    v4[1] = 3215.0;
    v4[2] = -24624.0;
    ((void (__thiscall *)(cEm *, float *, int))setNoItem)(Ptr, v4, 1);
  }
  cEmWrap::setEm(&g_R50e_work->EmWrap_0[2], 2u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setNoSuspend(&g_R50e_work->EmWrap_0[2], 1u);
  cEmWrap::setEm(&g_R50e_work->EmWrap_0[3], 3u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setNoSuspend(&g_R50e_work->EmWrap_0[3], 1u);
  cEmWrap::setEm(&g_R50e_work->EmWrap_0[4], 4u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setNoSuspend(&g_R50e_work->EmWrap_0[4], 1u);
  cEmWrap::setEm(&g_R50e_work->EmWrap_0[5], 5u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setNoSuspend(&g_R50e_work->EmWrap_0[5], 1u);
  cEmWrap::setEm(&g_R50e_work->EmWrap_0[6], 6u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setNoSuspend(&g_R50e_work->EmWrap_0[6], 1u);
  cEmWrap::setEm(&g_R50e_work->EmWrap_0[7], 7u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setNoSuspend(&g_R50e_work->EmWrap_0[7], 1u);
  cEmWrap::setEm(&g_R50e_work->EmWrap_0[8], 8u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setNoSuspend(&g_R50e_work->EmWrap_0[8], 1u);
  SndRoomStrStart(1u, 0, 1);
  SceSetEventCancel(1, R50a_Event_Function_3BB0, 0, 0xFFFFFFFF, 1);
  CameraControl::CutCall(&CamCtrl, 0xD);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R50a_Event_Function_3BB0();
  SceExit();
}

//======================================================================
// R50eInit
// FO: 0x003B2270 | RVA: 0x003B2E70 | VA: 0x007B2E70 | address: VERIFIED
// 1.1.0 FO: 0x003B3390 | RVA: 0x003B3F90 | VA: 0x007B3F90 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R50eInit()
{
  AdaMissionStart *v0; // eax
  uint8_t EmIdFromList; // al
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEm *ppEm; // [esp+0h] [ebp-1Ch] BYREF
  cEm *v4; // [esp+4h] [ebp-18h] BYREF
  cEm *v5; // [esp+8h] [ebp-14h] BYREF
  Vec pPos; // [esp+Ch] [ebp-10h] BYREF

  g_R50e_work = (R50E_WORK_mb *)mem_calloc(0x1CCCu, 0, 0, 1, 0xDu);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    v0 = (AdaMissionStart *)operator new(0x10u);
    g_R50e_work->AdaMissionStart_1CC4 = v0;
    AdaMissionStart::read(v0);
  }
  EmIdFromList = GetEmIdFromList(0);
  EmReadSearch(EmIdFromList, 0, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
    SceAtDataSet_exec(0x1Eu, SCE_LEVEL_ANY, 0, R50a_Event_Function_3CA0, 0, 1u);
  SceAtSetEnable(0x1Cu, 0);
  SmdSetTrans(0xA6, 0);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  R50eScrTrans_mb(1);
  getRoomEtcDoor(6u, (cEmDoor **)&ppEm, 1);
  pPos.x = 17000.0;
  pPos.y = 87.0;
  pPos.z = -3600.0;
  if ( ppEm )
    cEmDoor::setOpen((cEmDoor *)ppEm, &pPos, 0, 1u, 1u);
  getRoomEtcDoor(7u, (cEmDoor **)&ppEm, 1);
  pPos.x = -1100.0;
  pPos.y = 0.0;
  pPos.z = -39000.0;
  if ( ppEm )
    cEmDoor::setOpen((cEmDoor *)ppEm, &pPos, 0, 1u, 1u);
  SmdSetTrans(0x51, 0);
  SmdSetTrans(0x52, 1);
  SmdSetTrans(0x53, 1);
  SceAtSetEnable(0x1Bu, 0);
  SceSetItemEvent(0x12, 0x86, 0xDu, 6, R50eOpenBoxTreasure_mb, R50eOpenedBoxTreasure_mb, (void *)0x86, 0);
  SceSetItemEvent(0x13, 0x89, 0xEu, 9, R50eOpenBoxTreasure_mb, R50eOpenedBoxTreasure_mb, (void *)0x89, 0);
  SceSetItemEvent(0x14, 0x84, 0xFu, 8, R50eOpenBoxTreasure_mb, R50eOpenedBoxTreasure_mb, (void *)0x84, 0);
  SceSetItemEvent(0x15, 0x87, 0x10u, 7, R50eOpenBoxTreasure_mb, R50eOpenedBoxTreasure_mb, (void *)0x87, 0);
  SceSetItemEvent(0x18, 0x90, 0x13u, 0xB, R50eOpenBoxTreasure_mb, R50eOpenedBoxTreasure_mb, (void *)0x90, 0);
  r50e_setTexRender();
  SmdSetTrans(0xA1, 0);
  SetSstAddAreaFlag(0x800u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    SndBgmTblSet(0x50Eu, 1u);
    SceExec(0x14u, R50a_Event_Function_35A0, 0, 0, SCE_PRIO_2, 0);
  }
  else
  {
    SeAtSetOnOff(0, 0);
    SeAtSetOnOff(1u, 0);
    EventMgr::SetFunc(&EvtMgr, "evt_r60es00_func", Evt_R60ES00_Func);
    EventMgr::SetFunc(&EvtMgr, "evt_r60es01_func", Evt_R60ES01_Func);
    SceExec(0x14u, R50eEventS00_mb, 0, 0, SCE_PRIO_2, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    getRoomEtcDoor(3u, (cEmDoor **)&v5, 1);
    getRoomEtcDoor(8u, (cEmDoor **)&v4, 1);
    cEmDoor::setCloseLock((cEmDoor *)v5);
    cEmDoor::setCloseLock((cEmDoor *)v4);
    SceAtDataSet_exec(0x1Fu, SCE_LEVEL_ANY, 0, R50C_PlaySoundAndMessage, 0, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
    SceAtDataSet_exec(0x20u, SCE_LEVEL_ANY, 0, R50a_Event_Function_32D0, 0, 1u);
  if ( getRoomEtcDoor(3u, (cEmDoor **)&v5, 1) && getRoomEtcDoor(8u, (cEmDoor **)&v4, 1) )
    cEmDoor::setDoor((cEmDoor *)v5, (cEmDoor *)v4);
  SceAtSetEnable(4u, 0);
  SceAtSetEnable(5u, 0);
  SmdSetTrans(0x8F, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SceAtSetEnable(2u, 0);
}

//======================================================================
// dynInit_flt_87BDD4_plusPi_6FF5A0
// FO: 0x006FE9A0 | RVA: 0x006FF5A0 | VA: 0x00AFF5A0 | address: VERIFIED
// 1.1.0 FO: 0x006FFCF0 | RVA: 0x007008F0 | VA: 0x00B008F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BDD4_plusPi_6FF5A0()
{
  flt_87BDD4 = flt_81E79C + 3.141592741012573;
}
// 81E79C: using guessed type float flt_81E79C;
// 87BDD4: using guessed type float flt_87BDD4;

