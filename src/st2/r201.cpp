// st2/r201.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 34 | FO 0x00494D00 .. 0x006FFAF0

#include "bio4.h"

// ---- Globals used only by this file ----
const char aR201Execevent0[] = "r201_execEvent00 WARNNING : ?????"; // idb | EXE VA 0x00B2BFF8 (1.1.0: 0x00B2D58C) LIKELY
float flt_8271AC = 1.5707964; // weak | EXE VA 0x00C23944 (1.1.0: 0x00C271AC) VERIFIED
R201_WORK_mb *g_R201_work; // EXE VA 0x00C796CC (1.1.0: 0x00C7CF4C) VERIFIED
uint32_t dword_87CF50; // idb | EXE VA 0x00C796D0 (1.1.0: 0x00C7CF50) VERIFIED
float flt_87CF54; // weak | EXE VA 0x00C796D4 (1.1.0: 0x00C7CF54) VERIFIED

//======================================================================
// r201_openShelf_main
// FO: 0x00494D00 | RVA: 0x00495900 | VA: 0x00895900 | address: VERIFIED
// 1.1.0 FO: 0x00495F70 | RVA: 0x00496B70 | VA: 0x00896B70 | code: same
// called by: r201_openShelf, r201_openedShelf
//======================================================================
void __usercall r201_openShelf_main(bool a1@<al>, int a2@<ecx>)
{
  cObjScr *ObjPtr; // eax
  cModel *v3; // esi
  cParts *childParts_F4; // ecx
  cObjScr *v5; // eax
  cModel *v6; // esi
  cParts *v7; // edx

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      OpenBoxMain(OpenBoxFallNoRot, a1, 0x15, 0x40, 0xFFFFFFFF, 0xFFFFFFFF);
      ObjPtr = SmdGetObjPtr(0x40);
      v3 = ObjPtr;
      if ( ObjPtr )
      {
        childParts_F4 = ObjPtr->childParts_F4;
        ObjPtr->pos_94.x = 24520.0;
        ObjPtr->pos_94.y = 2000.0;
        ObjPtr->pos_94.z = -22563.0;
        ObjPtr->ang_A0.x = -1.5707964;
        ObjPtr->ang_A0.y = -0.23;
        ObjPtr->ang_A0.z = 0.0;
        childParts_F4->ang_A0.x = 0.0;
        ObjPtr->childParts_F4->ang_A0.y = 0.0;
        ObjPtr->childParts_F4->ang_A0.z = 0.0;
        cModel::setPos(ObjPtr, &ObjPtr->pos_94);
        cModel::setAng(v3, &v3->ang_A0);
      }
    }
  }
  else
  {
    OpenBoxMain(OpenBoxFall, a1, 0x15, 0x63, 0xFFFFFFFF, 0xFFFFFFFF);
    v5 = SmdGetObjPtr(0x63);
    v6 = v5;
    if ( v5 )
    {
      v7 = v5->childParts_F4;
      v5->pos_94.x = 4569.0;
      v5->pos_94.y = 8756.0;
      v5->pos_94.z = -44044.0;
      v5->ang_A0.x = 1.5707964;
      v5->ang_A0.y = -0.38999999;
      v5->ang_A0.z = 0.0;
      v7->ang_A0.x = 0.0;
      v5->childParts_F4->ang_A0.y = 0.0;
      v5->childParts_F4->ang_A0.z = 0.0;
      cModel::setPos(v5, &v5->pos_94);
      cModel::setAng(v6, &v6->ang_A0);
    }
  }
}

//======================================================================
// r201_openShelf
// FO: 0x00494EC0 | RVA: 0x00495AC0 | VA: 0x00895AC0 | address: VERIFIED
// 1.1.0 FO: 0x00496130 | RVA: 0x00496D30 | VA: 0x00896D30 | code: same
// address taken by: R201Init
//======================================================================
void __cdecl r201_openShelf(int a1)
{
  r201_openShelf_main(0, a1);
}

//======================================================================
// r201_openedShelf
// FO: 0x00494EE0 | RVA: 0x00495AE0 | VA: 0x00895AE0 | address: VERIFIED
// 1.1.0 FO: 0x00496150 | RVA: 0x00496D50 | VA: 0x00896D50 | code: same
// address taken by: R201Init
//======================================================================
void __cdecl r201_openedShelf(int a1)
{
  r201_openShelf_main(1, a1);
}

//======================================================================
// r201_checkBellBreak
// FO: 0x00494F00 | RVA: 0x00495B00 | VA: 0x00895B00 | address: VERIFIED
// 1.1.0 FO: 0x00496170 | RVA: 0x00496D70 | VA: 0x00896D70 | code: same
// address taken by: R201Init
//======================================================================
void __cdecl r201_checkBellBreak()
{
  cObjBell *objBellPtr_8C; // ecx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjBell *objBellPtr_90; // ecx
  ROOM_SAVE_DATA *v3; // eax

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
    SceAtSetEnable(0x24u, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) != 0 )
    SceAtSetEnable(0x23u, 0);
  if ( pSys->language_8 )
  {
    SceAtSetEnable(0x24u, 0);
    SceAtSetEnable(0x23u, 0);
  }
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0
       || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
    {
      objBellPtr_8C = g_R201_work->objBellPtr_8C;
      if ( objBellPtr_8C )
      {
        if ( cObjBell::ckBreak(objBellPtr_8C) )
        {
          RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
          RoomSavePtr->save_flg_4[0] |= 0x200000u;
          SceAtSetEnable(0x24u, 0);
        }
      }
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
    {
      objBellPtr_90 = g_R201_work->objBellPtr_90;
      if ( objBellPtr_90 )
      {
        if ( cObjBell::ckBreak(objBellPtr_90) )
        {
          v3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
          v3->save_flg_4[0] |= 0x100000u;
          SceAtSetEnable(0x23u, 0);
        }
      }
    }
    SceSleep(1u);
  }
}

//======================================================================
// r201_checkPicture
// FO: 0x00495110 | RVA: 0x00495D10 | VA: 0x00895D10 | address: VERIFIED
// 1.1.0 FO: 0x00496380 | RVA: 0x00496F80 | VA: 0x00896F80 | code: same
// address taken by: R201Init
//======================================================================
void r201_checkPicture()
{
  SceEventStart(0);
  cLightMgr::onKind(&LightMgr, 0x7Fu);
  CameraControl::CutCall(&CamCtrl, 0xC);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceAtExecute(0x80u);
  while ( !SceAtItemFlgCk_0(0x80u) )
    SceSleep(1u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r201_closeAltar_end
// FO: 0x004951D0 | RVA: 0x00495DD0 | VA: 0x00895DD0 | address: VERIFIED
// 1.1.0 FO: 0x00496440 | RVA: 0x00497040 | VA: 0x00897040 | code: same
// called by: r201_closeAltar
//======================================================================
void __cdecl r201_closeAltar_end()
{
  if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
  {
    SndStop(g_R201_work->SndHandleId_Altar_190, 0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, g_R201_work->espCoreKind_Altar_194, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R201_work->espCoreKind_Altar_194, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R201_work->espCoreKind_Altar_194, 0);
    cSceObj::setEndPos(&g_R201_work->sceObj_94);
    SceAtSetEnable(0x1Au, 1);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r201_moveAltarObj
// FO: 0x004952A0 | RVA: 0x00495EA0 | VA: 0x00895EA0 | address: VERIFIED
// 1.1.0 FO: 0x00496510 | RVA: 0x00497110 | VA: 0x00897110 | code: same
// called by: r201_checkSetGem, r201_closeAltar, r201_initAltar
//======================================================================
void __cdecl r201_moveAltarObj(char a1, char a2)
{
  cObjScr *ObjPtr; // esi
  uint32_t v3; // ecx
  R201_WORK_mb *v4; // eax
  uint32_t v5; // eax
  R201_WORK_mb *v6; // esi
  cSceObj *p_sceObj_94; // ecx
  char v8; // al
  Vec a3; // [esp+14h] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(0x5C);
  if ( !ObjPtr )
    return;
  a3.x = 0.0;
  a3.y = -6012.0;
  a3.z = 0.0;
  if ( a2 == 1 )
  {
    v3 = EspPullCoreKind();
    v4 = g_R201_work;
    g_R201_work->espCoreKind_Altar_194 = v3;
    cSceObj::initMove1_pos(&v4->sceObj_94, ObjPtr, 0x78, &a3, 10.0, 10.0);
    cSceObj::setVibration(&g_R201_work->sceObj_94, 0xA, 0xA, 2.0, 0.5, 2.0);
    if ( a1 == 1 )
    {
      SceAtSetEnable(0x1Au, 0);
      cSceObj::setReverse(&g_R201_work->sceObj_94, 1);
    }
    else
    {
      SceAtSetEnable(0x1Au, 1);
      cSceObj::setReverse(&g_R201_work->sceObj_94, 0);
    }
    return;
  }
  v5 = SndCall(6u, 0x12u, 0, 0, 0, 0);
  v6 = g_R201_work;
  g_R201_work->SndHandleId_Altar_190 = v5;
  p_sceObj_94 = &v6->sceObj_94;
  if ( a1 == 1 )
  {
    cSceObj::addModel_mb(p_sceObj_94, v6->sceAtModel_0x94_80);
    cSceObj::addModel_mb(&v6->sceObj_94, v6->sceAtModel_0x95_84);
    cSceObj::addModel_mb(&v6->sceObj_94, v6->sceAtModel_0x96_88);
    cSceObj::setReverse(&v6->sceObj_94, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_NO_SUSPEND, g_R201_work->espCoreKind_Altar_194, 0, 0);
  }
  else
  {
    cSceObj::setReverse(p_sceObj_94, 1);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_NO_SUSPEND, g_R201_work->espCoreKind_Altar_194, 0, 0);
  }
  while ( 1 )
  {
    v8 = cSceObj::move(&g_R201_work->sceObj_94);
    if ( a1 != 1 )
      break;
    if ( !v8 )
    {
      SceAtSetEnable(0x1Au, 0);
      goto LABEL_16;
    }
LABEL_14:
    SceSleep(1u);
  }
  if ( v8 )
    goto LABEL_14;
  SceAtSetEnable(0x1Au, 1);
LABEL_16:
  SndStop(g_R201_work->SndHandleId_Altar_190, 0);
  SndCall(6u, 0x13u, 0, 0, 0, 0);
}

//======================================================================
// r201_initGemObj
// FO: 0x00495550 | RVA: 0x00496150 | VA: 0x00896150 | address: VERIFIED
// 1.1.0 FO: 0x004967C0 | RVA: 0x004973C0 | VA: 0x008973C0 | code: same
// called by: r201_initAltar
//======================================================================
void r201_initGemObj()
{
  cModel *v0; // eax
  R201_WORK_mb *v1; // ecx
  cModel **p_sceAtModel_0x96_88; // esi
  R201_WORK_mb *v3; // eax
  R201_WORK_mb *v4; // eax

  SceAtSetEnable(0x94u, 1);
  SceAtSetEnable(0x95u, 1);
  SceAtSetEnable(0x96u, 1);
  g_R201_work->sceAtModel_0x94_80 = SceAtItemModelPtr(0x94u);
  v0 = SceAtItemModelPtr(0x95u);
  v1 = g_R201_work;
  g_R201_work->sceAtModel_0x95_84 = v0;
  p_sceAtModel_0x96_88 = &v1->sceAtModel_0x96_88;
  v1->sceAtModel_0x96_88 = SceAtItemModelPtr(0x96u);
  v3 = g_R201_work;
  g_R201_work->sceAtModel_0x94_80->pos_94.x = 141.0;
  v3->sceAtModel_0x94_80->pos_94.y = 3908.0;
  v3->sceAtModel_0x94_80->pos_94.z = -31679.0;
  v3->sceAtModel_0x95_84->pos_94.x = 517.0;
  v3->sceAtModel_0x95_84->pos_94.y = 3908.0;
  v3->sceAtModel_0x95_84->pos_94.z = -31679.0;
  (*p_sceAtModel_0x96_88)->pos_94.x = 858.0;
  (*p_sceAtModel_0x96_88)->pos_94.y = 3908.0;
  (*p_sceAtModel_0x96_88)->pos_94.z = -31679.0;
  v3->sceAtModel_0x94_80->setNoSuspend(v3->sceAtModel_0x94_80, 1);
  g_R201_work->sceAtModel_0x95_84->setNoSuspend(g_R201_work->sceAtModel_0x95_84, 1);
  g_R201_work->sceAtModel_0x96_88->setNoSuspend(g_R201_work->sceAtModel_0x96_88, 1);
  v4 = g_R201_work;
  g_R201_work->sceAtModel_0x94_80->LightInfo_164.EnableMask_50 &= ~0x20u;
  v4->sceAtModel_0x94_80->LightInfo_164.EnableMask_50 |= 0x10u;
  v4->sceAtModel_0x95_84->LightInfo_164.EnableMask_50 &= ~0x20u;
  v4->sceAtModel_0x95_84->LightInfo_164.EnableMask_50 |= 0x10u;
  v4->sceAtModel_0x96_88->LightInfo_164.EnableMask_50 &= ~0x20u;
  v4->sceAtModel_0x96_88->LightInfo_164.EnableMask_50 |= 0x10u;
  SceAtSetEnable(0x94u, 0);
  SceAtSetEnable(0x95u, 0);
  SceAtSetEnable(0x96u, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
    SceAtSetEnable(0x94u, 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
    SceAtSetEnable(0x95u, 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
    SceAtSetEnable(0x96u, 1);
}

//======================================================================
// r201_checkSetGem_end
// FO: 0x00495820 | RVA: 0x00496420 | VA: 0x00896420 | address: VERIFIED
// 1.1.0 FO: 0x00496A90 | RVA: 0x00497690 | VA: 0x00897690 | code: same
// called by: r201_checkSetGem
//======================================================================
void __stdcall r201_checkSetGem_end()
{
  R201_WORK_mb *v0; // ecx
  cModel *sceAtModel_0x94_80; // eax
  cModel *sceAtModel_0x95_84; // eax
  cModel *sceAtModel_0x96_88; // eax

  if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
  {
    SndStop(g_R201_work->SndHandleId_Altar_190, 0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, g_R201_work->espCoreKind_Altar_194, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R201_work->espCoreKind_Altar_194, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R201_work->espCoreKind_Altar_194, 0);
    cSceObj::setEndPos(&g_R201_work->sceObj_94);
    SceAtSetEnable(0x1Au, 0);
  }
  v0 = g_R201_work;
  sceAtModel_0x94_80 = g_R201_work->sceAtModel_0x94_80;
  if ( sceAtModel_0x94_80 )
    sceAtModel_0x94_80->be_flag_4 &= ~2u;
  sceAtModel_0x95_84 = v0->sceAtModel_0x95_84;
  if ( sceAtModel_0x95_84 )
    sceAtModel_0x95_84->be_flag_4 &= ~2u;
  sceAtModel_0x96_88 = v0->sceAtModel_0x96_88;
  if ( sceAtModel_0x96_88 )
    sceAtModel_0x96_88->be_flag_4 &= ~2u;
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  pG->Flags_SCENARIO_2_52D4[0] |= SCF_R201_SET_3OBJ;
  pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST2_02;
}

//======================================================================
// r201_checkAltarObj
// FO: 0x00495950 | RVA: 0x00496550 | VA: 0x00896550 | address: VERIFIED
// 1.1.0 FO: 0x00496BC0 | RVA: 0x004977C0 | VA: 0x008977C0 | code: same
// called by: r201_checkAltar, r201_checkSetGem, r201_setGem
//======================================================================
char r201_checkAltarObj()
{
  int v0; // esi
  char result; // al

  v0 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
    ++v0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
    ++v0;
  switch ( v0 )
  {
    case 0:
      SceMesSet(3u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
      goto LABEL_7;
    case 1:
    case 2:
      SceMesSet(4u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
      result = 0;
      break;
    case 3:
      result = 1;
      break;
    default:
LABEL_7:
      result = 0;
      break;
  }
  return result;
}

//======================================================================
// r201_checkAltar
// FO: 0x00495A80 | RVA: 0x00496680 | VA: 0x00896680 | address: VERIFIED
// 1.1.0 FO: 0x00496CF0 | RVA: 0x004978F0 | VA: 0x008978F0 | code: same
// address taken by: r201_initAltar
//======================================================================
void r201_checkAltar()
{
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 0xD);
  SceSleep(0xFu);
  r201_checkAltarObj();
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  if ( cItemMgr::num_0(&ItemMgr, 0x1Eu) || cItemMgr::num_0(&ItemMgr, 0x1Fu) || cItemMgr::num_0(&ItemMgr, 0x39u) )
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  SceEventEnd(0);
}

//======================================================================
// r201_checkDoor
// FO: 0x00495B40 | RVA: 0x00496740 | VA: 0x00896740 | address: VERIFIED
// 1.1.0 FO: 0x00496DB0 | RVA: 0x004979B0 | VA: 0x008979B0 | code: same
// address taken by: R201Init
//======================================================================
void r201_checkDoor()
{
  SceUpCut(0, 0xFFFFFFFF, 0, UP_CUT_ATTR_CUT_FIX);
  if ( cItemMgr::num_0(&ItemMgr, 0xC3u) )
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  else
    CameraControl::Comeback(&CamCtrl, 0);
}

//======================================================================
// r201_setBattleArea_sub
// FO: 0x00495BA0 | RVA: 0x004967A0 | VA: 0x008967A0 | address: VERIFIED
// 1.1.0 FO: 0x00496E10 | RVA: 0x00497A10 | VA: 0x00897A10 | code: same
// address taken by: r201_setBattleArea
//======================================================================
void __cdecl r201_setBattleArea_sub(void *a1)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // esi
  ROOM_SAVE_DATA *v3; // eax
  Vec newPos; // [esp+0h] [ebp-10h] BYREF

  if ( (_BYTE)a1 == 1 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_17;
    ObjPtr = SmdGetObjPtr(0x53);
    while ( ObjPtr->pos_94.y - g_R201_work->smd_0x53_posY_14 < 1600.0 )
      SceSleep(1u);
    SceAtSetEnable(0xAu, 0);
  }
  else
  {
    v3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v3->save_flg_4[0] &= ~0x40000000u;
    pG->Flags_KEY_LOCK_2_52F4[0] &= ~KYF_ST2_17;
    SceAtSetEnable(0xAu, 1);
    if ( pSUB && SceAtHitCheck(0x2Au) )
    {
      newPos.x = pSUB->pos_94.x;
      newPos.y = 2000.0;
      newPos.z = -37800.0;
      cModel::setPos(pSUB, &newPos);
    }
  }
}

//======================================================================
// r201_setBattleArea
// FO: 0x00495D20 | RVA: 0x00496920 | VA: 0x00896920 | address: VERIFIED
// 1.1.0 FO: 0x00496F90 | RVA: 0x00497B90 | VA: 0x00897B90 | code: same
// called by: r201_appearClawMan, r201_checkDungeonKeyUse, r201_closeBattleArea
//======================================================================
void __cdecl r201_setBattleArea(unsigned __int8 a1, char a2)
{
  cObjScr *ObjPtr; // esi
  R201_WORK_mb *v4; // ecx
  R201_WORK_mb *v5; // ecx
  uint32_t v6; // [esp-Ch] [ebp-14h]
  float v7; // [esp+4h] [ebp-4h]
  float v8; // [esp+10h] [ebp+8h]

  if ( a1 == 1 )
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
      return;
    pG->Flags_ROOM_0_174[0] |= 0x40000000u;
  }
  else
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
      return;
    pG->Flags_ROOM_0_174[0] &= ~0x40000000u;
  }
  ObjPtr = SmdGetObjPtr(0x53);
  ObjPtr->be_flag_4 |= 0x20u;
  if ( a2 != 1 )
  {
    v8 = 0.0;
    if ( a1 == 1 )
      dword_87CF50 = SndCall(6u, 0x24u, 0, 0, 0, 0);
    else
      SndCall(6u, 0x26u, 0, 0, 0, 0);
    SceExec(0x14u, r201_setBattleArea_sub, (void *)a1, 0, SCE_PRIO_2, 0);
    if ( a1 == 1 )
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    else
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    while ( 1 )
    {
      if ( a1 == 1 )
      {
        v4 = g_R201_work;
        v7 = pG->deltaTime_70 * 57.77777862548828 + ObjPtr->pos_94.y;
        ObjPtr->pos_94.y = v7;
        if ( v4->smd_0x53_posY_14 + 2600.0 < v7 )
        {
          v6 = dword_87CF50;
          ObjPtr->pos_94.y = v4->smd_0x53_posY_14 + 2600.0;
          SndStop(v6, 0);
          SndCall(6u, 0x25u, 0, 0, 0, 0);
          return;
        }
      }
      else
      {
        v5 = g_R201_work;
        ObjPtr->pos_94.y = ObjPtr->pos_94.y - pG->deltaTime_70 * v8;
        v8 = v8 + pG->deltaTime_70 * 20.0;
        if ( ObjPtr->pos_94.y < (double)v5->smd_0x53_posY_14 )
        {
          ObjPtr->pos_94.y = v5->smd_0x53_posY_14;
          SndCall(6u, 0x27u, 0, 0, 0, 0);
          return;
        }
      }
      SceSleep(1u);
    }
  }
  if ( a1 == 1 )
  {
    SceAtSetEnable(0xAu, 0);
    ObjPtr->pos_94.y = ObjPtr->pos_94.y + 2600.0;
  }
  else
  {
    SceAtSetEnable(0xAu, 1);
  }
}

//======================================================================
// r201_execEmReset_sub
// FO: 0x00495FB0 | RVA: 0x00496BB0 | VA: 0x00896BB0 | address: VERIFIED
// 1.1.0 FO: 0x00497220 | RVA: 0x00497E20 | VA: 0x00897E20 | code: same
// address taken by: r201_execEmReset
//======================================================================
void __cdecl r201_execEmReset_sub()
{
  SCE_AT_DATA *v0; // eax
  SCE_AT_DATA *v1; // eax
  cEm *Ptr; // eax
  SCE_AT_DATA *v3; // eax
  Vec pos; // [esp+0h] [ebp-10h] BYREF

  while ( !SceAtHitCheck(0x12u) )
  {
    if ( SceAtHitCheck(0x16u) )
      break;
    SceSleep(1u);
  }
  cEmWrap::setPtr(g_R201_work->emWrap_34, 0x58, 2, 0);
  cEmWrap::setPtr(&g_R201_work->emWrap_34[1], 0x59, 2, 0);
  cEmWrap::setPtr(&g_R201_work->emWrap_34[2], 0x5A, 2, 0);
  cEmWrap::setFlag(&g_R201_work->emWrap_34[2], 1);
  SceSleep(0x3Cu);
  v0 = SceAtPtr(0x13u);
  AreaGetCenterPos(&pos, &v0->HitData_4);
  cEmWrap::setGoto(g_R201_work->emWrap_34, &pos, 1);
  SceSleep(0xFu);
  v1 = SceAtPtr(0x14u);
  AreaGetCenterPos(&pos, &v1->HitData_4);
  cEmWrap::setGoto(&g_R201_work->emWrap_34[1], &pos, 1);
  SceSleep(0x96u);
  while ( cEmWrap::isAlive(&g_R201_work->emWrap_34[2]) )
  {
    Ptr = cEmWrap::getPtr(&g_R201_work->emWrap_34[2]);
    if ( !((int (__thiscall *)(cEm *))Ptr->__vftable[3].cUnit_dtor)(Ptr) )
      break;
    SceSleep(1u);
  }
  v3 = SceAtPtr(0x15u);
  AreaGetCenterPos(&pos, &v3->HitData_4);
  cEmWrap::setGoto(&g_R201_work->emWrap_34[2], &pos, 1);
}

//======================================================================
// r201_execEmReset
// FO: 0x004961A0 | RVA: 0x00496DA0 | VA: 0x00896DA0 | address: VERIFIED
// 1.1.0 FO: 0x00497410 | RVA: 0x00498010 | VA: 0x00898010 | code: same
// address taken by: R201Init, r201_appearClawMan, r201_disarmTrap_end
//======================================================================
void r201_execEmReset()
{
  SCE_AT_DATA *v0; // eax
  SCE_AT_DATA *v1; // eax
  SCE_AT_DATA *v2; // eax
  Vec pos; // [esp+0h] [ebp-10h] BYREF

  cEmWrap::setPtr(&g_R201_work->emWrap_34[3], 0x57, 2, 0);
  cEmWrap::setPtr(&g_R201_work->emWrap_34[4], 0x5B, 2, 0);
  cEmWrap::setPtr(&g_R201_work->emWrap_34[5], 0x5C, 2, 0);
  SceExec(0x14u, r201_execEmReset_sub, 0, 0, SCE_PRIO_2, 0);
  v0 = SceAtPtr(0xDu);
  AreaGetCenterPos(&pos, &v0->HitData_4);
  cEmWrap::setGoto(&g_R201_work->emWrap_34[3], &pos, 2);
  while ( cEmWrap::ckGoto(&g_R201_work->emWrap_34[3]) )
    SceSleep(1u);
  v1 = SceAtPtr(0x18u);
  AreaGetCenterPos(&pos, &v1->HitData_4);
  cEmWrap::setGoto(&g_R201_work->emWrap_34[4], &pos, 0xB);
  cEmWrap::setGoto(&g_R201_work->emWrap_34[5], &pos, 0xB);
  SceSleep(0x1Eu);
  v2 = SceAtPtr(0x17u);
  AreaGetCenterPos(&pos, &v2->HitData_4);
  cEmWrap::setGoto(&g_R201_work->emWrap_34[3], &pos, 1);
  while ( cEmWrap::ckGoto(&g_R201_work->emWrap_34[3]) )
    SceSleep(1u);
  cEmWrap::clearFindPL(&g_R201_work->emWrap_34[3]);
  cEmWrap::setFlag(&g_R201_work->emWrap_34[3], 0x10);
}

//======================================================================
// r201_execClawManUpCut_end
// FO: 0x00496390 | RVA: 0x00496F90 | VA: 0x00896F90 | address: VERIFIED
// 1.1.0 FO: 0x00497600 | RVA: 0x00498200 | VA: 0x00898200 | code: same
// address taken by: r201_execClawManUpCut
//======================================================================
void __cdecl r201_execClawManUpCut_end()
{
  cEmWrap v0; // [esp+0h] [ebp-Ch] BYREF

  cEmWrap::cEmWrap(&v0);
  cEmWrap::setPtr(&v0, 0x56, 0xFFFFFFFF, 1);
  cEmWrap::setNoSuspend(&v0, 0);
  SndStrReq_0(g_R201_work->SndHandleId_ClawManUpCut_18C, 4, 0x3C, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r201_execClawManUpCut
// FO: 0x00496400 | RVA: 0x00497000 | VA: 0x00897000 | address: VERIFIED
// 1.1.0 FO: 0x00497670 | RVA: 0x00498270 | VA: 0x00898270 | code: same
// address taken by: R201Init
//======================================================================
void r201_execClawManUpCut()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEmWrap v1; // [esp+4h] [ebp-Ch] BYREF

  SceSetEventCancel(1, r201_execClawManUpCut_end, 0, 0xFFFFFFFF, 1);
  SceEventStart(1);
  EffectEventDelete();
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  cEmWrap::cEmWrap(&v1);
  cEmWrap::setPtr(&v1, 0x56, 2, 0);
  cEmWrap::setNoSuspend(&v1, 1u);
  g_R201_work->SndHandleId_ClawManUpCut_18C = SndStrReq(0, 0x1E, 0x80000003, 0, 0, 0.0);
  CameraControl::CutCall(&CamCtrl, 9);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 7);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  cEmWrap::cEmWrap(&v1);
  cEmWrap::setPtr(&v1, 0x56, 0xFFFFFFFF, 1);
  cEmWrap::setNoSuspend(&v1, 0);
  SndStrReq_0(g_R201_work->SndHandleId_ClawManUpCut_18C, 4, 0x3C, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r201_setSwitchSe
// FO: 0x004965B0 | RVA: 0x004971B0 | VA: 0x008971B0 | address: VERIFIED
// 1.1.0 FO: 0x00497820 | RVA: 0x00498420 | VA: 0x00898420 | code: same
// called by: r201_checkSwitch, r201_disarmTrap, r201_disarmTrap_end
//======================================================================
void __cdecl r201_setSwitchSe(char a1)
{
  R201_WORK_mb *v1; // eax
  uint32_t SndHandleId_Switch_C; // ecx
  uint32_t SndHandleId_Switch_10; // eax
  uint32_t v4; // eax
  R201_WORK_mb *v5; // ecx

  v1 = g_R201_work;
  g_R201_work->switchPos_18.x = 41100.0;
  v1->switchPos_18.y = 3500.0;
  v1->switchPos_18.z = -41000.0;
  v1->field_24.z = -41000.0;
  v1->field_24.x = 41100.0;
  v1->field_24.y = 3500.0;
  if ( a1 == 1 )
  {
    SndHandleId_Switch_C = v1->SndHandleId_Switch_C;
    if ( SndHandleId_Switch_C )
    {
      SndStop(SndHandleId_Switch_C, 0);
      SndCall(6u, 0xCu, &g_R201_work->switchPos_18, 0, 0, 0);
      v1 = g_R201_work;
      g_R201_work->SndHandleId_Switch_C = 0;
    }
    SndHandleId_Switch_10 = v1->SndHandleId_Switch_10;
    if ( SndHandleId_Switch_10 )
    {
      SndStop(SndHandleId_Switch_10, 0);
      SndCall(6u, 0xDu, &g_R201_work->switchPos_18, 0, 0, 0);
      g_R201_work->SndHandleId_Switch_10 = 0;
    }
  }
  else
  {
    v4 = SndCall(6u, 0xAu, &v1->switchPos_18, 0, 0, 0);
    v5 = g_R201_work;
    g_R201_work->SndHandleId_Switch_C = v4;
    g_R201_work->SndHandleId_Switch_10 = SndCall(6u, 0xBu, &v5->switchPos_18, 0, 0, 0);
  }
}

//======================================================================
// r201_setSwitchEnv
// FO: 0x004966D0 | RVA: 0x004972D0 | VA: 0x008972D0 | address: VERIFIED
// 1.1.0 FO: 0x00497940 | RVA: 0x00498540 | VA: 0x00898540 | code: same
// called by: r201_checkSwitch, r201_disarmTrap, r201_disarmTrap_end
//======================================================================
void __cdecl r201_setSwitchEnv(char a1)
{
  R201_WORK_mb *v1; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R201_WORK_mb *v3; // ecx
  ROOM_SAVE_DATA *v4; // eax
  R201_WORK_mb *v5; // edx

  v1 = g_R201_work;
  g_R201_work->switchPos_18.x = 41100.0;
  v1->switchPos_18.y = 3500.0;
  v1->switchPos_18.z = -41000.0;
  v1->field_24.z = -41000.0;
  v1->field_24.x = 41100.0;
  v1->field_24.y = 3500.0;
  if ( a1 == 1 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v3 = g_R201_work;
    RoomSavePtr->save_flg_4[0] |= 0x4000000u;
    cEmBarred::setOpen(v3->emBarred_4, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R201_work->espCoreKind_Switch_8, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    SceAtSetEnable(0, 0);
    SceAtSetEnable(1u, 0);
    SceAtSetEnable(3u, 0);
    SceAtSetEnable(0x28u, 0);
    SceAtSetEnable(5u, 0);
  }
  else
  {
    v4 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v5 = g_R201_work;
    v4->save_flg_4[0] &= ~0x4000000u;
    cEmBarred::setClose(v5->emBarred_4, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, g_R201_work->espCoreKind_Switch_8, 0, 0);
    SceAtSetEnable(3u, 1);
    SceAtSetEnable(0x28u, 1);
    SceAtSetEnable(5u, 1);
    if ( SceAtHitCheck(2u) )
    {
      SceAtSetEnable(1u, 1);
      *(float *)&SceAtPtr(3u)->EventParameters_5C.buffer[0xC] = 3.1415927;
      *(float *)&SceAtPtr(0x28u)->EventParameters_5C.buffer[0xC] = 3.1415927;
    }
    else
    {
      SceAtSetEnable(0, 1);
      *(float *)&SceAtPtr(3u)->EventParameters_5C.buffer[0xC] = 0.0;
      *(float *)&SceAtPtr(0x28u)->EventParameters_5C.buffer[0xC] = 0.0;
    }
  }
}

//======================================================================
// r201_execEvent00
// FO: 0x004968D0 | RVA: 0x004974D0 | VA: 0x008974D0 | address: VERIFIED
// 1.1.0 FO: 0x00497B40 | RVA: 0x00498740 | VA: 0x00898740 | code: same
// address taken by: R201Init
//======================================================================
void __thiscall r201_execEvent00(_DWORD *this)
{
  MODULE_DAT *v1; // esi
  char *v2; // eax
  cDataUnit *dataUnit_r201s00_30; // edx
  EvdHead *TempDataBuff; // esi
  Event *ppEvt; // [esp+0h] [ebp-4h] BYREF

  ppEvt = (Event *)this;
  pG->Flags_SCENARIO_0_52CC[0] |= SCF_R201_EVENT00;
  SceEventStart(0);
  if ( cDataUnit::waitLoadOk(g_R201_work->dataUnit_r201s00_30) )
  {
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    SceSleep(2u);
    v1 = SearchEmModule(0x1Bu);
    v2 = EventMgr::NameChange(&EvtMgr, "evd/r201s00.evd");
    __GXLoadImagePack(((unsigned __int8)((v2[4] == 0x73) + 0xD) << 0x18) + 0x201000, 0);
    dataUnit_r201s00_30 = g_R201_work->dataUnit_r201s00_30;
    if ( v1->DataSize_8C < dataUnit_r201s00_30->m_size_24 )
    {
      TempDataBuff = (EvdHead *)__EventGetTempDataBuff(dataUnit_r201s00_30->m_size_24);
      if ( TempDataBuff )
      {
        memcpy(TempDataBuff, g_R201_work->dataUnit_r201s00_30->m_addr_10, g_R201_work->dataUnit_r201s00_30->m_size_24);
        EventMgr::SetEvt(&EvtMgr, TempDataBuff, &ppEvt);
        ppEvt->StatusFlag_44 |= 0x800u;
        while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
          SceSleep(1u);
        SceSleep(1u);
        __EventReleaseTempDataBuff(TempDataBuff);
      }
      else
      {
        OSReport(aR201Execevent0);
      }
    }
    else
    {
      MemorySwap(v1->pData_84, dataUnit_r201s00_30->m_addr_10, dataUnit_r201s00_30->m_size_24);
      EventMgr::SetEvt(&EvtMgr, (EvdHead *)v1->pData_84, &ppEvt);
      ppEvt->StatusFlag_44 |= 0x800u;
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
      MemorySwap(
        v1->pData_84,
        g_R201_work->dataUnit_r201s00_30->m_addr_10,
        g_R201_work->dataUnit_r201s00_30->m_size_24);
    }
  }
  GXCommandQueue_EnqueueCmd(0xD201000);
  GXCommandQueue_EnqueueCmd(0xE201000);
  cDataUnit::setCommand(g_R201_work->dataUnit_r201s00_30, CMND_DEL_DATA, 0, 0);
  SceEventEnd(0);
  OpeOwTypeSet(4u);
}

//======================================================================
// r201_execEvent00_sub
// FO: 0x00496B70 | RVA: 0x00497770 | VA: 0x00897770 | address: VERIFIED
// 1.1.0 FO: 0x00497DE0 | RVA: 0x004989E0 | VA: 0x008989E0 | code: same
// address taken by: R201Init
//======================================================================
uint32_t r201_execEvent00_sub()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  double v1; // st7
  GLOBAL_WK *v2; // ecx
  float v4; // [esp+0h] [ebp-4h]

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x8000000u;
  SndCall(6u, 3u, 0, 0, 0, 0);
  v1 = 0.0;
  v2 = pG;
  while ( 1 )
  {
    v4 = v1;
    if ( v4 >= 120.0 )
      break;
    if ( (v2->Flags_SCENARIO_0_52CC[0] & SCF_R201_EVENT00) != 0 )
      SceExit();
    SceSleep(1u);
    v2 = pG;
    v1 = pG->deltaTime_70 + v4;
  }
  return SndCall(6u, 3u, 0, 0, 0, 0);
}

//======================================================================
// r201_closeAltar
// FO: 0x00496C30 | RVA: 0x00497830 | VA: 0x00897830 | address: VERIFIED
// 1.1.0 FO: 0x00497EA0 | RVA: 0x00498AA0 | VA: 0x00898AA0 | code: same
// address taken by: r201_initAltar
//======================================================================
void r201_closeAltar()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x400000u;
  pG->Flags_KEY_LOCK_1_52F0[0] &= ~KYF_ST2_02;
  pG->Flags_ROOM_0_174[0] &= ~0x20000000u;
  SceSetEventCancel(1, r201_closeAltar_end, 0, 2, 1);
  SceEventStart(1);
  EffectEventDelete();
  CameraControl::CutCall(&CamCtrl, 0xA);
  SceSleep(0xFu);
  r201_moveAltarObj(0, 0);
  SceSleep(0xFu);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r201_closeAltar_end();
}

//======================================================================
// r201_setGem
// FO: 0x00496D30 | RVA: 0x00497930 | VA: 0x00897930 | address: VERIFIED
// 1.1.0 FO: 0x00497FA0 | RVA: 0x00498BA0 | VA: 0x00898BA0 | code: same
// called by: nobody found
//======================================================================
char __cdecl r201_setGem(int a1)
{
  char v1; // bl
  ROOM_SAVE_DATA *v2; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v4; // eax

  v1 = 0;
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 0xD);
  SceSleep(0xFu);
  SndCall(6u, 0x14u, 0, 0, 0, 0);
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x1000000u;
      SceAtSetEnable(0x95u, 1);
    }
    else if ( a1 == 2 )
    {
      v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v2->save_flg_4[0] |= 0x800000u;
      SceAtSetEnable(0x96u, 1);
    }
  }
  else
  {
    v4 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v4->save_flg_4[0] |= 0x2000000u;
    SceAtSetEnable(0x94u, 1);
  }
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  if ( r201_checkAltarObj() == 1 )
    v1 = 1;
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  return v1;
}

//======================================================================
// r201_checkSetGem
// FO: 0x00496E90 | RVA: 0x00497A90 | VA: 0x00897A90 | address: VERIFIED
// 1.1.0 FO: 0x00498100 | RVA: 0x00498D00 | VA: 0x00898D00 | code: same
// address taken by: r201_initAltar
//======================================================================
void __stdcall r201_checkSetGem()
{
  char v0; // bl
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  char v2; // bl
  ROOM_SAVE_DATA *v3; // eax
  char v4; // bl
  ROOM_SAVE_DATA *v5; // eax

  while ( 1 )
  {
    if ( cItemMgr::check(&ItemMgr, 0x1Eu) )
    {
      v0 = 0;
      SceEventStart(0);
      CameraControl::CutCall(&CamCtrl, 0xD);
      SceSleep(0xFu);
      SndCall(6u, 0x14u, 0, 0, 0, 0);
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x2000000u;
      SceAtSetEnable(0x94u, 1);
      while ( !CameraControl::IsMotionEnd(&CamCtrl) )
        SceSleep(1u);
      if ( r201_checkAltarObj() == 1 )
        v0 = 1;
      CameraControl::Comeback(&CamCtrl, 0);
      SceEventEnd(0);
      if ( v0 == 1 )
        break;
    }
    if ( cItemMgr::check(&ItemMgr, 0x1Fu) )
    {
      v2 = 0;
      SceEventStart(0);
      CameraControl::CutCall(&CamCtrl, 0xD);
      SceSleep(0xFu);
      SndCall(6u, 0x14u, 0, 0, 0, 0);
      v3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v3->save_flg_4[0] |= 0x1000000u;
      SceAtSetEnable(0x95u, 1);
      while ( !CameraControl::IsMotionEnd(&CamCtrl) )
        SceSleep(1u);
      if ( r201_checkAltarObj() == 1 )
        v2 = 1;
      CameraControl::Comeback(&CamCtrl, 0);
      SceEventEnd(0);
      if ( v2 == 1 )
        break;
    }
    if ( cItemMgr::check(&ItemMgr, 0x39u) )
    {
      v4 = 0;
      SceEventStart(0);
      CameraControl::CutCall(&CamCtrl, 0xD);
      SceSleep(0xFu);
      SndCall(6u, 0x14u, 0, 0, 0, 0);
      v5 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v5->save_flg_4[0] |= 0x800000u;
      SceAtSetEnable(0x96u, 1);
      while ( !CameraControl::IsMotionEnd(&CamCtrl) )
        SceSleep(1u);
      if ( r201_checkAltarObj() == 1 )
        v4 = 1;
      CameraControl::Comeback(&CamCtrl, 0);
      SceEventEnd(0);
      if ( v4 == 1 )
        break;
    }
    SceSleep(1u);
  }
  SceAtSetEnable(0x1Bu, 0);
  pG->Flags_ROOM_0_174[0] &= ~0x20000000u;
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 0xE);
  SceSleep(0xFu);
  SceSetEventCancel(1, r201_checkSetGem_end, 0, 2, 1);
  r201_moveAltarObj(1, 0);
  SceSleep(0xFu);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r201_checkSetGem_end();
}

//======================================================================
// r201_checkDungeonKeyUse
// FO: 0x00497250 | RVA: 0x00497E50 | VA: 0x00897E50 | address: VERIFIED
// 1.1.0 FO: 0x004984C0 | RVA: 0x004990C0 | VA: 0x008990C0 | code: same
// address taken by: R201Init
//======================================================================
void __cdecl r201_checkDungeonKeyUse()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  while ( !cItemMgr::check(&ItemMgr, 0xC3u) )
    SceSleep(1u);
  SceEventStart(0);
  pPL->setNoSuspend(pPL, 1);
  if ( pSUB )
    pSUB->setNoSuspend(pSUB, 1);
  pG->Flags_KEY_LOCK_0_52EC[0] |= KYF_R201_DOOR;
  SceAtSetEnable(0xBu, 0);
  SceUpCut(1, 0xFFFFFFFF, 1, UP_CUT_ATTR_NONE);
  pPL->setNoSuspend(pPL, 0);
  if ( pSUB )
    pSUB->setNoSuspend(pSUB, 0);
  SceEventEnd(0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_17;
  cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
  SceSleep(0xCu);
  r201_setBattleArea(1u, 0);
}

//======================================================================
// r201_closeBattleArea
// FO: 0x004973A0 | RVA: 0x00497FA0 | VA: 0x00897FA0 | address: VERIFIED
// 1.1.0 FO: 0x00498610 | RVA: 0x00499210 | VA: 0x00899210 | code: same
// address taken by: r201_appearClawMan
//======================================================================
void r201_closeBattleArea()
{
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 5);
  SceSleep(0xFu);
  r201_setBattleArea(0, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSleep(0xFu);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r201_disarmTrap_end
// FO: 0x00497430 | RVA: 0x00498030 | VA: 0x00898030 | address: VERIFIED
// 1.1.0 FO: 0x004986A0 | RVA: 0x004992A0 | VA: 0x008992A0 | code: same
// called by: r201_disarmTrap
//======================================================================
void __cdecl r201_disarmTrap_end()
{
  if ( (pG->Flags_ROOM_0_174[0] & 0x10000000) == 0 )
    r201_setSwitchSe(1);
  if ( (pG->Flags_ROOM_0_174[0] & 0x8000000) == 0 )
    r201_setSwitchEnv(1);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  pPL->setNoSuspend(pPL, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
    SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r201_execEmReset, 0, 1u);
}

//======================================================================
// r201_disarmTrap
// FO: 0x004974F0 | RVA: 0x004980F0 | VA: 0x008980F0 | address: VERIFIED
// 1.1.0 FO: 0x00498760 | RVA: 0x00499360 | VA: 0x00899360 | code: same
// address taken by: r201_checkSwitch
//======================================================================
void __cdecl r201_disarmTrap()
{
  pPL->setNoSuspend(pPL, 1);
  g_R201_work->emSwitch_0->setNoSuspend(g_R201_work->emSwitch_0, 1);
  SceSetEventCancel(1, r201_disarmTrap_end, 0, 0xFFFFFFFF, 1);
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 6);
  pG->Flags_ROOM_0_174[0] |= 0x10000000u;
  r201_setSwitchSe(1);
  SndCall(6u, 0xCu, 0, 0, 0, 0);
  SndCall(6u, 0xDu, 0, 0, 0, 0);
  SceSleep(0x3Cu);
  pG->Flags_ROOM_0_174[0] |= 0x8000000u;
  r201_setSwitchEnv(1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r201_disarmTrap_end();
}

//======================================================================
// r201_appearClawMan
// FO: 0x00497610 | RVA: 0x00498210 | VA: 0x00898210 | address: VERIFIED
// 1.1.0 FO: 0x00498880 | RVA: 0x00499480 | VA: 0x00899480 | code: same
// address taken by: R201Init
//======================================================================
void r201_appearClawMan()
{
  cObjScr *ObjPtr; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEmWrap v2; // [esp+0h] [ebp-Ch] BYREF

  cEmWrap::cEmWrap(&v2);
  cEmWrap::setPtr(&v2, 0x56, 2, 0);
  cEmWrap::setFlag(&v2, 1);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  SndRoomStrStart(1u, 0, 1);
  SceAtSetEnable(0x29u, 1);
  SceAtDataSet_exec(0x11u, SCE_LEVEL_ANY, 0, r201_closeBattleArea, 0, 1u);
  SceSleep(0x11u);
  ObjPtr = SmdGetObjPtr(0x57);
  if ( ObjPtr )
    ObjPtr->be_flag_4 &= ~2u;
  while ( cEmWrap::isActive(&v2) )
  {
    if ( DebugTrg(0) && cEmWrap::getPtr(&v2) )
      cEmWrap::getPtr(&v2)->hp_324 = 1;
    SceSleep(1u);
  }
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
  {
    SceEventStart(0);
    CameraControl::CutCall(&CamCtrl, 5);
    SceSleep(0xFu);
    r201_setBattleArea(1u, 0);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSleep(0xFu);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
  }
  SceAtSetEnable(0x29u, 0);
  SceAtSetEnable(0x11u, 0);
  SndRoomStrStop(3);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
    SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r201_execEmReset, 0, 1u);
}

//======================================================================
// r201_checkSwitch
// FO: 0x00497860 | RVA: 0x00498460 | VA: 0x00898460 | address: VERIFIED
// 1.1.0 FO: 0x00498AD0 | RVA: 0x004996D0 | VA: 0x008996D0 | code: same
// address taken by: R201Init
//======================================================================
void __cdecl r201_checkSwitch(char a1)
{
  g_R201_work->espCoreKind_Switch_8 = EspPullCoreKind();
  r201_setSwitchSe(a1);
  r201_setSwitchEnv(a1);
  if ( a1 != 1 )
  {
    while ( !g_R201_work->emSwitch_0 || !cEmSwitch::ckOpen(g_R201_work->emSwitch_0) )
      SceSleep(1u);
    SndCall(6u, 0x23u, 0, 0, 0, 0);
    SceExec(0x14u, r201_disarmTrap, 0, 0, SCE_PRIO_2, 0);
  }
}

//======================================================================
// r201_initAltar
// FO: 0x00497900 | RVA: 0x00498500 | VA: 0x00898500 | address: VERIFIED
// 1.1.0 FO: 0x00498B70 | RVA: 0x00499770 | VA: 0x00899770 | code: same
// called by: R201Init
//======================================================================
void r201_initAltar()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
    {
      r201_moveAltarObj(1, 1);
      SceAtSetEnable(0x94u, 0);
      SceAtSetEnable(0x95u, 0);
      SceAtSetEnable(0x96u, 0);
      return;
    }
    r201_moveAltarObj(0, 1);
  }
  else
  {
    r201_moveAltarObj(1, 1);
    SceAtDataSet_exec(0x22u, SCE_LEVEL_ANY, 0, r201_closeAltar, 0, 1u);
  }
  r201_initGemObj();
  SceExec(0x14u, r201_checkSetGem, 0, 0, SCE_PRIO_2, 0);
  SceAtDataSet_exec(0x1Bu, SCE_LEVEL_ANY, 0, r201_checkAltar, 0, 1u);
}

//======================================================================
// R201Init
// FO: 0x00497A60 | RVA: 0x00498660 | VA: 0x00898660 | address: VERIFIED
// 1.1.0 FO: 0x00498CD0 | RVA: 0x004998D0 | VA: 0x008998D0 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R201Init()
{
  cModel *v0; // eax
  cEm *Ptr; // eax
  cObjScr *ObjPtr; // eax
  WORD prevRoomId_4FB0; // cx
  cObjScr *v4; // eax
  cObjScr *v5; // esi
  cObjScr *v6; // eax
  char *v7; // eax
  cDataUnit *v8; // eax
  __int16 v9[6]; // [esp+0h] [ebp-2Ch] BYREF
  float v10; // [esp+Ch] [ebp-20h]
  Vec pos; // [esp+10h] [ebp-1Ch] BYREF
  Vec ang; // [esp+1Ch] [ebp-10h] BYREF

  g_R201_work = (R201_WORK_mb *)mem_calloc(0x198u, 0, 0, 1, 0xDu);
  SceAtSetEnable(0, 0);
  SceAtSetEnable(1u, 0);
  r201_initAltar();
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R206_ASHLEY_RESCUE) != 0 )
  {
    SceAtSetEnable(7u, 0);
    SceAtSetEnable(0x25u, 1);
    SceAtSetActColor(0x25u, ACTCOL_DOOR);
  }
  else
  {
    SceAtSetEnable(0x25u, 0);
  }
  if ( !SceAtItemFlgCk_0(0x80u) )
  {
    SceAtDataSet_exec(0x20u, SCE_LEVEL_ANY, 0, r201_checkPicture, 0, 1u);
    SceAtSetEnable(0x80u, 1);
    v0 = SceAtItemModelPtr(0x80u);
    if ( v0 )
      v0->setNoSuspend(v0, 1);
  }
  SceAtSetEnable(0x29u, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    SceAtDataSet_exec(0xFu, SCE_LEVEL_ANY, 0, r201_execClawManUpCut, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    ObjPtr = SmdGetObjPtr(0x57);
    if ( ObjPtr )
      ObjPtr->be_flag_4 &= ~2u;
    if ( (pG->Flags_SYSTEM_0_54 & SYS_LOAD_GAME) != 0
      || (prevRoomId_4FB0 = pG->prevRoomId_4FB0, prevRoomId_4FB0 == 0x203)
      || prevRoomId_4FB0 == 0xFFF )
    {
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
        SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r201_execEmReset, 0, 1u);
    }
  }
  else
  {
    cEmWrap::cEmWrap((cEmWrap *)v9);
    cEmWrap::setEm((cEmWrap *)v9, 0x56u, 2, 0, 1, 1);
    if ( cEmWrap::getPtr((cEmWrap *)v9) )
    {
      Ptr = cEmWrap::getPtr((cEmWrap *)v9);
      ((void (__thiscall *)(cEm *, char *, _DWORD, char *, _DWORD))Ptr->__vftable[2].matUpdate)(
        Ptr,
        (char *)pG->pRoom_40 + pG->pRoom_40[0x20],
        0,
        (char *)pG->pRoom_40 + pG->pRoom_40[0x21],
        0);
    }
    SceAtDataSet_exec(0x10u, SCE_LEVEL_ANY, 0, r201_appearClawMan, 0, 1u);
  }
  g_R201_work->smd_0x53_posY_14 = SmdGetObjPtr(0x53)->pos_94.y;
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R201_DOOR) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
    {
      if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
      {
        pG->Flags_ROOM_0_174[0] |= 0x40000000u;
        v5 = SmdGetObjPtr(0x53);
        v5->be_flag_4 |= 0x20u;
        SceAtSetEnable(0xAu, 0);
        v5->pos_94.y = v5->pos_94.y + 2600.0;
      }
    }
    else if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
    {
      pG->Flags_ROOM_0_174[0] &= ~0x40000000u;
      v6 = SmdGetObjPtr(0x53);
      v6->be_flag_4 |= 0x20u;
      SceAtSetEnable(0xAu, 1);
    }
  }
  else
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
    {
      pG->Flags_ROOM_0_174[0] &= ~0x40000000u;
      v4 = SmdGetObjPtr(0x53);
      v4->be_flag_4 |= 0x20u;
      SceAtSetEnable(0xAu, 1);
    }
    SceAtDataSet_exec(0xBu, SCE_LEVEL_ANY, 0, r201_checkDoor, 0, 1u);
    SceExec(0x14u, r201_checkDungeonKeyUse, 0, 0, SCE_PRIO_2, 0);
  }
  getRoomEtcBarred(0x10u, &g_R201_work->emBarred_4, 1);
  getRoomEtcSwitch(0x1Cu, &g_R201_work->emSwitch_0, 1);
  if ( g_R201_work->emBarred_4 && g_R201_work->emSwitch_0 )
  {
    cEmSwitch::setOpenOnly(g_R201_work->emSwitch_0);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
    {
      cEmBarred::setOpened(g_R201_work->emBarred_4);
      cEmSwitch::setOpened(g_R201_work->emSwitch_0);
      SceAtSetEnable(0, 0);
      SceAtSetEnable(1u, 0);
      SceAtSetEnable(3u, 0);
      SceAtSetEnable(0x28u, 0);
      SceAtSetEnable(5u, 0);
    }
    else
    {
      cEmBarred::setClosed(g_R201_work->emBarred_4);
      cEmSwitch::setClosed(g_R201_work->emSwitch_0);
      SceExec(0x14u, r201_checkSwitch, 0, 0, SCE_PRIO_2, 0);
    }
  }
  if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R201_EVENT00) != 0 )
  {
    EmReadSearch(0x1Bu, 0, 0);
  }
  else
  {
    v7 = EventMgr::NameChange(&EvtMgr, "evd/r201s00.evd");
    v8 = cDataCtrl::setData(&DC, v7);
    g_R201_work->dataUnit_r201s00_30 = v8;
    cDataUnit::setCommand(v8, CMND_ARAM_LOAD, 0, 0);
    EmReadSearch(0x1Bu, 0, g_R201_work->dataUnit_r201s00_30->m_size_24);
    SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, r201_execEvent00, 0, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
    SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, r201_execEvent00_sub, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    pos.x = 27273.0;
    pos.y = 178.0;
    pos.z = -33277.0;
    v10 = 0.01745329300562541 * 0.0;
    ang.x = v10;
    ang.y = 3.1415927;
    ang.z = v10;
    g_R201_work->objBellPtr_8C = SetObjBell(
                                   (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
                                   (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
                                   &pos,
                                   &ang);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
  {
    pos.x = 26972.0;
    pos.y = 178.0;
    pos.z = -50004.0;
    v10 = 0.01745329300562541 * 0.0;
    ang.x = v10;
    ang.y = v10;
    ang.z = v10;
    g_R201_work->objBellPtr_90 = SetObjBell(
                                   (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
                                   (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
                                   &pos,
                                   &ang);
  }
  SceExec(0x14u, r201_checkBellBreak, 0, 0, SCE_PRIO_2, 0);
  SceSetItemEvent(0x26, 0x8F, 0xCu, 0x10, r201_openShelf, r201_openedShelf, 0, 0);
  SceSetItemEvent(0x27, 0x90, 0xDu, 0x11, r201_openShelf, r201_openedShelf, (void *)1, 0);
  SceAtPtr(0x26u)->act_type_4A = ACT_CHECK;
  SceAtPtr(0x27u)->act_type_4A = ACT_CHECK;
}

//======================================================================
// dynInit_flt_87CF54_plusPi_7006F0
// FO: 0x006FFAF0 | RVA: 0x007006F0 | VA: 0x00B006F0 | address: VERIFIED
// 1.1.0 FO: 0x00700E40 | RVA: 0x00701A40 | VA: 0x00B01A40 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87CF54_plusPi_7006F0()
{
  flt_87CF54 = flt_8271AC + 3.141592741012573;
}
// 8271AC: using guessed type float flt_8271AC;
// 87CF54: using guessed type float flt_87CF54;

