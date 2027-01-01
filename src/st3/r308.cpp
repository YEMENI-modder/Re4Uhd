// st3/r308.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 18 | FO 0x00437010 .. 0x006FF3F0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82076C = 1.5707964; // weak | EXE VA 0x00C1CF04 (1.1.0: 0x00C2076C) VERIFIED
R308_WORK_mb *g_R308_work; // EXE VA 0x00C78C50 (1.1.0: 0x00C7C4D0) LIKELY
float flt_87C4D4; // weak | EXE VA 0x00C78C54 (1.1.0: 0x00C7C4D4) VERIFIED

//======================================================================
// R308OpenBoxMain
// FO: 0x00437010 | RVA: 0x00437C10 | VA: 0x00837C10 | address: VERIFIED
// 1.1.0 FO: 0x00438230 | RVA: 0x00438E30 | VA: 0x00838E30 | code: same
// called by: r308_OpenBoxTreasure
//======================================================================
void __usercall R308OpenBoxMain(
        OpenBoxType type,
        bool openedFlag,
        __int16 seId,
        int smdId0@<esi>,
        int smdId1,
        int itemAtNo0,
        uint16_t a7)
{
  cObjScr *ObjPtr; // edi
  cObjScr *v8; // ebx
  OpenBoxType v9; // eax
  cSceObj v10; // [esp+18h] [ebp-114h] BYREF
  Vec a_b; // [esp+110h] [ebp-1Ch] BYREF
  Vec a4; // [esp+11Ch] [ebp-10h] BYREF

  ObjPtr = 0;
  v8 = 0;
  if ( smdId0 != 0xFFFFFFFF )
    ObjPtr = SmdGetObjPtr(smdId0);
  if ( smdId1 != 0xFFFFFFFF )
    v8 = SmdGetObjPtr(smdId1);
  if ( ObjPtr )
    ObjPtr->be_flag_4 |= 0x20u;
  if ( v8 )
    v8->be_flag_4 |= 0x20u;
  v9 = type;
  if ( type >= OpenBoxHandleL && type <= OpenBoxHandleR && ObjPtr && v8 )
  {
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    PSVECSubtract(&v8->pos_94, &ObjPtr->pos_94, &a_b);
    cModel::setParent(v8, ObjPtr, &a_b, &a4);
    v9 = type;
  }
  if ( openedFlag )
  {
    OpenBoxMain(v9, openedFlag, seId, smdId0, smdId1, itemAtNo0);
  }
  else
  {
    if ( a7 != 0xFFFF )
    {
      SndCall(6u, a7, 0, 0, 0, 0);
      v9 = type;
    }
    if ( v9 >= OpenBoxHandleL && v9 <= OpenBoxHandleR && ObjPtr && v8 )
    {
      cSceObj::cSceObj(&v10);
      a4.x = 0.0;
      a4.y = 0.0;
      a4.z = -3.1415927;
      cSceObj::initMove1_ang(&v10, v8, 0x28, &a4, 20.0, 20.0, 4);
      while ( cSceObj::move(&v10) == 1 )
        SceSleep(1u);
      SceSleep(0xFu);
      v9 = type;
    }
    OpenBoxMain(v9, 0, seId, smdId0, smdId1, itemAtNo0);
  }
}

//======================================================================
// r308_OpenedBoxTreasure
// FO: 0x00437220 | RVA: 0x00437E20 | VA: 0x00837E20 | address: VERIFIED
// 1.1.0 FO: 0x00438440 | RVA: 0x00439040 | VA: 0x00839040 | code: same
// address taken by: R308Init
//======================================================================
void __cdecl r308_OpenedBoxTreasure(int no)
{
  cObjScr *ObjPtr; // esi
  cObjScr *v2; // edi
  Vec a_b; // [esp+0h] [ebp-1Ch] BYREF
  Vec ang0; // [esp+Ch] [ebp-10h] BYREF

  if ( no == 0x80 )
  {
    ObjPtr = SmdGetObjPtr(0x15);
    v2 = SmdGetObjPtr(0x14);
    if ( ObjPtr )
      ObjPtr->be_flag_4 |= 0x20u;
    if ( v2 )
      v2->be_flag_4 |= 0x20u;
    if ( ObjPtr )
    {
      if ( v2 )
      {
        ang0.x = 0.0;
        ang0.y = 0.0;
        ang0.z = 0.0;
        PSVECSubtract(&v2->pos_94, &ObjPtr->pos_94, &a_b);
        cModel::setParent(v2, ObjPtr, &a_b, &ang0);
      }
    }
    OpenBoxMain(OpenBoxHandleL, 1, 0xA, 0x15, 0x14, 0xFFFFFFFF);
  }
}

//======================================================================
// r308_OpenBoxTreasure
// FO: 0x004372F0 | RVA: 0x00437EF0 | VA: 0x00837EF0 | address: VERIFIED
// 1.1.0 FO: 0x00438510 | RVA: 0x00439110 | VA: 0x00839110 | code: same
// address taken by: R308Init
//======================================================================
void __cdecl r308_OpenBoxTreasure(int no)
{
  if ( no == 0x80 )
    R308OpenBoxMain(OpenBoxHandleL, 0, 0xA, 0x15, 0x14, 0xFFFFFFFF, 9u);
}

//======================================================================
// R308CardKeyCheck
// FO: 0x00437330 | RVA: 0x00437F30 | VA: 0x00837F30 | address: VERIFIED
// 1.1.0 FO: 0x00438550 | RVA: 0x00439150 | VA: 0x00839150 | code: same
// address taken by: R308Init
//======================================================================
void __cdecl R308CardKeyCheck()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    SceUpCut(8, 8, 0xFFFFFFFF, UP_CUT_ATTR_CUT_FIX);
    if ( cItemMgr::num_0(&ItemMgr, 0x84u) )
      SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
    CameraControl::Comeback(&CamCtrl, 0);
  }
}

//======================================================================
// R308CardKeyUse
// FO: 0x004373B0 | RVA: 0x00437FB0 | VA: 0x00837FB0 | address: VERIFIED
// 1.1.0 FO: 0x004385D0 | RVA: 0x004391D0 | VA: 0x008391D0 | code: same
// address taken by: R308Init
//======================================================================
void __cdecl R308CardKeyUse()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    while ( !cItemMgr::check(&ItemMgr, 0x84u) )
      SceSleep(1u);
    SceUpCut(9, 8, 0xB, UP_CUT_ATTR_CUT_FIX);
    cItemMgr::dump(&ItemMgr, 0x84u);
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x10000000u;
    SceAtSetEnable(4u, 0);
    SceAtSetEnable(5u, 0);
    SceAtSetEnable(0x83u, 1);
    SceAtExecute(0x83u);
    CameraControl::Comeback(&CamCtrl, 0);
  }
}

//======================================================================
// R308HandOpen
// FO: 0x004374B0 | RVA: 0x004380B0 | VA: 0x008380B0 | address: VERIFIED
// 1.1.0 FO: 0x004386D0 | RVA: 0x004392D0 | VA: 0x008392D0 | code: same
// called by: R308EnemySetEnd, R308EnemySetMain, R308Init
//======================================================================
void __cdecl R308HandOpen()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax
  Vec newAng; // [esp+0h] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(0xA);
  if ( ObjPtr )
  {
    newAng.x = ObjPtr->ang_A0.x;
    newAng.y = ObjPtr->ang_A0.y;
    newAng.z = 0.78539819;
    cModel::setAng(ObjPtr, &newAng);
  }
  v1 = SmdGetObjPtr(0xB);
  if ( v1 )
  {
    newAng.x = v1->ang_A0.x;
    newAng.y = v1->ang_A0.y;
    newAng.z = -0.78539819;
    cModel::setAng(v1, &newAng);
  }
}

//======================================================================
// R308EnemyDieEnd
// FO: 0x00437560 | RVA: 0x00438160 | VA: 0x00838160 | address: VERIFIED
// 1.1.0 FO: 0x00438780 | RVA: 0x00439380 | VA: 0x00839380 | code: same
// name: LIKELY (was noxref_439380; GameCube code match)
// called by: nobody found
//======================================================================
void R308EnemyDieEnd()
{
  SceAtDataReset(0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// R308SwitchEnd
// FO: 0x00437590 | RVA: 0x00438190 | VA: 0x00838190 | address: VERIFIED
// 1.1.0 FO: 0x004387B0 | RVA: 0x004393B0 | VA: 0x008393B0 | code: same
// called by: R308SwitchMain
//======================================================================
void __cdecl R308SwitchEnd()
{
  uint32_t SndHandleId_10; // eax
  cModel *v1; // eax

  SceAtSetEnable(3u, 1);
  SceAtSetEnable(2u, 0);
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  SndHandleId_10 = g_R308_work->SndHandleId_10;
  if ( SndHandleId_10 != 0xFFFFFFFF )
  {
    SndStop(SndHandleId_10, 0);
    g_R308_work->SndHandleId_10 = 0xFFFFFFFF;
  }
  v1 = SceAtItemModelPtr(0x80u);
  if ( v1 )
    v1->setNoSuspend(v1, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R308DoorCheck
// FO: 0x004376F0 | RVA: 0x004382F0 | VA: 0x008382F0 | address: VERIFIED
// 1.1.0 FO: 0x00438910 | RVA: 0x00439510 | VA: 0x00839510 | code: same
// address taken by: R308EnemySetMain
//======================================================================
void __cdecl R308DoorCheck()
{
  SceUpCut(4, 4, 8, UP_CUT_ATTR_NONE);
}

//======================================================================
// r308_SceBgmCheck
// FO: 0x00437710 | RVA: 0x00438310 | VA: 0x00838310 | address: VERIFIED
// 1.1.0 FO: 0x00438930 | RVA: 0x00439530 | VA: 0x00839530 | code: same
// address taken by: R308Init
//======================================================================
void __cdecl __noreturn r308_SceBgmCheck()
{
  char i; // bl

  for ( i = 0; ; i = 1 )
  {
    while ( SceCkFindPL(0) != 1 )
    {
      if ( i == 1 )
      {
        SndRoomStrStop(3);
        i = 0;
      }
LABEL_7:
      SceSleep(1u);
    }
    if ( i )
      goto LABEL_7;
    SndRoomStrStart(1u, 0, 1);
    SceSleep(1u);
  }
}

//======================================================================
// R308EnemyDieMain
// FO: 0x00437780 | RVA: 0x00438380 | VA: 0x00838380 | address: VERIFIED
// 1.1.0 FO: 0x004389A0 | RVA: 0x004395A0 | VA: 0x008395A0 | code: same
// address taken by: R308EnemyDieCheck
//======================================================================
void __cdecl R308EnemyDieMain()
{
  cPlayer *v0; // esi

  v0 = pPL;
  while ( !cPlayer::checkEvent(v0) )
    SceSleep(1u);
  SceEventStart(1);
  if ( g_R308_work->field_C < 1800 )
    SceMesCamSndSet(6, 4, 7, UP_CUT_ATTR_NONE);
  else
    SceMesCamSndSet(7, 4, 7, UP_CUT_ATTR_NONE);
  SceAtDataReset(0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// R308SwitchMain
// FO: 0x00437820 | RVA: 0x00438420 | VA: 0x00838420 | address: VERIFIED
// 1.1.0 FO: 0x00438A40 | RVA: 0x00439640 | VA: 0x00839640 | code: same
// address taken by: R308Init
//======================================================================
void __cdecl R308SwitchMain()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cModel *v1; // eax
  cObjScr *ObjPtr; // eax
  uint32_t SndHandleId_10; // eax

  SceEventStart(1);
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  CameraControl::CutCall(&CamCtrl, 2);
  SceMesSet(0, 0x20u, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  if ( SceMesGetSelection() == 1 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x80000000;
      SceAtSetEnable(1u, 0);
      SceSetEventCancel(1, R308SwitchEnd, 0, 0xFFFFFFFF, 1);
      v1 = SceAtItemModelPtr(0x80u);
      if ( v1 )
        v1->setNoSuspend(v1, 1);
      ObjPtr = SmdGetObjPtr(0x16);
      if ( ObjPtr )
        SndCall(6u, 0, &ObjPtr->pos_94, 0, 0, 0);
      SndHandleId_10 = g_R308_work->SndHandleId_10;
      if ( SndHandleId_10 != 0xFFFFFFFF )
      {
        SndStop(SndHandleId_10, 1);
        g_R308_work->SndHandleId_10 = 0xFFFFFFFF;
      }
      SndCall(6u, 4u, 0, 0, 0, 0);
      SndCall(6u, 5u, 0, 0, 0, 0);
      CameraControl::CutCall(&CamCtrl, 6);
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
      while ( !CameraControl::IsMotionEnd(&CamCtrl) )
        SceSleep(1u);
      SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
      R308SwitchEnd();
    }
  }
  else
  {
    EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
    EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
    SceExit();
  }
}

//======================================================================
// R308EnemyDieCheck
// FO: 0x00437CA0 | RVA: 0x004388A0 | VA: 0x008388A0 | address: VERIFIED
// 1.1.0 FO: 0x00438EC0 | RVA: 0x00439AC0 | VA: 0x00839AC0 | code: same
// address taken by: R308EnemySetEnd
//======================================================================
void __cdecl R308EnemyDieCheck()
{
  R308_WORK_mb *v0; // ecx
  int v1; // esi

  SceSleep(1u);
  v0 = g_R308_work;
  if ( g_R308_work->field_C < 0x708 )
  {
    while ( cEmWrap::getHp(&v0->emWrap_0) > 0 )
    {
      ++g_R308_work->field_C;
      SceSleep(1u);
      v0 = g_R308_work;
      if ( g_R308_work->field_C >= 0x708 )
        goto LABEL_6;
    }
    v0 = g_R308_work;
  }
LABEL_6:
  if ( cEmWrap::getHp(&v0->emWrap_0) <= 0 )
  {
    v1 = 0x10E;
    do
    {
      SceSleep(1u);
      --v1;
    }
    while ( v1 );
  }
  SceExec(0x14u, R308EnemyDieMain, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// R308EnemySetEnd
// FO: 0x00437D50 | RVA: 0x00438950 | VA: 0x00838950 | address: VERIFIED
// 1.1.0 FO: 0x00438F70 | RVA: 0x00439B70 | VA: 0x00839B70 | code: same
// called by: R308EnemySetMain
//======================================================================
void __cdecl R308EnemySetEnd()
{
  cEmWrap::setEm(&g_R308_work->emWrap_0, 0x58u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setFlag(&g_R308_work->emWrap_0, 1);
  cEmWrap::setNoSuspend(&g_R308_work->emWrap_0, 0);
  pG->Em_list_5410[0x58].set_3 = 0;
  SceExec(0x14u, R308EnemyDieCheck, 0, 1u, SCE_PRIO_2, 0);
  R308HandOpen();
  SceEventEnd(0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  SceExit();
}

//======================================================================
// R308EnemySetMain
// FO: 0x00437DE0 | RVA: 0x004389E0 | VA: 0x008389E0 | address: VERIFIED
// 1.1.0 FO: 0x00439000 | RVA: 0x00439C00 | VA: 0x00839C00 | code: same
// address taken by: R308EnemySetCheck
//======================================================================
void __cdecl R308EnemySetMain()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R308_WORK_mb *v1; // edx

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x20000000u;
    SndRoomStrStart(1u, 0, 1);
    SceEventStart(0);
    v1 = g_R308_work;
    pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
    v1->field_C = 0;
    SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, R308DoorCheck, 0, 1u);
    SceMesCamSndSet(5, 4, 6, UP_CUT_ATTR_NONE);
    SceSetEventCancel(1, R308EnemySetEnd, 0, 0xFFFFFFFF, 1);
    CameraControl::CutCall(&CamCtrl, 5);
    cEmWrap::setEm(&g_R308_work->emWrap_0, 0x58u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setNoSuspend(&g_R308_work->emWrap_0, 1u);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    R308HandOpen();
    cEmWrap::setFlag(&g_R308_work->emWrap_0, 1);
    CameraControl::CutCall(&CamCtrl, 7);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
    R308EnemySetEnd();
  }
}

//======================================================================
// R308EnemySetCheck
// FO: 0x00437FA0 | RVA: 0x00438BA0 | VA: 0x00838BA0 | address: VERIFIED
// 1.1.0 FO: 0x004391C0 | RVA: 0x00439DC0 | VA: 0x00839DC0 | code: same
// address taken by: R308Init
//======================================================================
void __cdecl R308EnemySetCheck()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
  {
    while ( !cItemMgr::num_0(&ItemMgr, 0xC5u) )
      SceSleep(1u);
    SceExec(0x14u, R308EnemySetMain, 0, 0, SCE_PRIO_2, 0);
  }
}

//======================================================================
// R308Init
// FO: 0x00438030 | RVA: 0x00438C30 | VA: 0x00838C30 | address: VERIFIED
// 1.1.0 FO: 0x00439250 | RVA: 0x00439E50 | VA: 0x00839E50 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R308Init()
{
  cEm *v0; // ecx
  uint8_t EmIdFromList; // al
  cEm *ppEm; // [esp+0h] [ebp-4h] BYREF

  ppEm = v0;
  g_R308_work = (R308_WORK_mb *)mem_calloc(0x14u, 0, 0, 1, 0xDu);
  SceSetItemEvent(3, 0x80, 1u, 3, r308_OpenBoxTreasure, r308_OpenedBoxTreasure, (void *)0x80, 1);
  g_R308_work->SndHandleId_10 = 0xFFFFFFFF;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    SceAtSetEnable(3u, 1);
    SceAtSetEnable(2u, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  }
  else
  {
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, R308SwitchMain, 0, 1u);
    SceAtSetEnable(3u, 0);
    SceAtSetEnable(2u, 1);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    g_R308_work->SndHandleId_10 = SndCall(6u, 2u, 0, 0, 0, 0);
  }
  EmIdFromList = GetEmIdFromList(0x58u);
  EmReadSearch(EmIdFromList, 0, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    R308HandOpen();
    cEmWrap::setEm(&g_R308_work->emWrap_0, 0x58u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setFlag(&g_R308_work->emWrap_0, 1);
  }
  else
  {
    SceExec(0x14u, R308EnemySetCheck, 0, 0, SCE_PRIO_2, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, R308CardKeyCheck, 0, 1u);
    SceExec(0x14u, R308CardKeyUse, 0, 0, SCE_PRIO_2, 0);
    SceAtSetEnable(0x83u, 0);
  }
  if ( getRoomEtcBarred(0, (cEmBarred **)&ppEm, 1) )
    cEmBarred::setNoClose((cEmBarred *)ppEm);
  SceExec(0x14u, r308_SceBgmCheck, 0, 0, SCE_PRIO_2, 0);
}
// 439E53: variable 'v0' is possibly undefined

//======================================================================
// dynInit_flt_87C4D4_plusPi_6FFFF0
// FO: 0x006FF3F0 | RVA: 0x006FFFF0 | VA: 0x00AFFFF0 | address: VERIFIED
// 1.1.0 FO: 0x00700740 | RVA: 0x00701340 | VA: 0x00B01340 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C4D4_plusPi_6FFFF0()
{
  flt_87C4D4 = flt_82076C + 3.141592741012573;
}
// 82076C: using guessed type float flt_82076C;
// 87C4D4: using guessed type float flt_87C4D4;

