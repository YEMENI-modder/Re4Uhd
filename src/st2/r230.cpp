// st2/r230.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 25 | FO 0x005AF2D0 .. 0x00701D80

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82E75C = 1.5707964; // weak | EXE VA 0x00C2AEEC (1.1.0: 0x00C2E75C) VERIFIED
R230_WORK_mb *g_R230_work; // EXE VA 0x01279FA8 (1.1.0: 0x0127D828) LIKELY
uint32_t dword_E7D82C; // idb | EXE VA 0x01279FAC (1.1.0: 0x0127D82C) VERIFIED
int dword_E7D830; // weak | EXE VA 0x01279FB0 (1.1.0: 0x0127D830) VERIFIED
float flt_E7D834; // weak | EXE VA 0x01279FB4 (1.1.0: 0x0127D834) VERIFIED

//======================================================================
// r230_openShelf_mb
// FO: 0x005AF2D0 | RVA: 0x005AFED0 | VA: 0x009AFED0 | address: VERIFIED
// 1.1.0 FO: 0x005B06F0 | RVA: 0x005B12F0 | VA: 0x009B12F0 | code: same
// address taken by: R230Init
//======================================================================
void __cdecl r230_openShelf_mb(int a1)
{
  cObjScr *ObjPtr; // eax
  cModel *v2; // esi
  cParts *childParts_F4; // ecx
  cObjScr *v4; // eax
  cModel *v5; // esi
  cParts *v6; // edx

  if ( a1 )
  {
    if ( a1 == 1 )
    {
      OpenBoxMain(OpenBoxFallNoRot, 0, 0x15, 0x40, 0xFFFFFFFF, 0xFFFFFFFF);
      ObjPtr = SmdGetObjPtr(0x40);
      v2 = ObjPtr;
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
        cModel::setAng(v2, &v2->ang_A0);
      }
    }
  }
  else
  {
    OpenBoxMain(OpenBoxFall, 0, 0x15, 0x63, 0xFFFFFFFF, 0xFFFFFFFF);
    v4 = SmdGetObjPtr(0x63);
    v5 = v4;
    if ( v4 )
    {
      v6 = v4->childParts_F4;
      v4->pos_94.x = 4569.0;
      v4->pos_94.y = 8756.0;
      v4->pos_94.z = -44044.0;
      v4->ang_A0.x = 1.5707964;
      v4->ang_A0.y = -0.38999999;
      v4->ang_A0.z = 0.0;
      v6->ang_A0.x = 0.0;
      v4->childParts_F4->ang_A0.y = 0.0;
      v4->childParts_F4->ang_A0.z = 0.0;
      cModel::setPos(v4, &v4->pos_94);
      cModel::setAng(v5, &v5->ang_A0);
    }
  }
}

//======================================================================
// r230_openedShelf_mb
// FO: 0x005AF2F0 | RVA: 0x005AFEF0 | VA: 0x009AFEF0 | address: VERIFIED
// 1.1.0 FO: 0x005B0710 | RVA: 0x005B1310 | VA: 0x009B1310 | code: same
// address taken by: R230Init
//======================================================================
void __cdecl r230_openedShelf_mb(int a1)
{
  cObjScr *ObjPtr; // eax
  cModel *v2; // esi
  cParts *childParts_F4; // ecx
  cObjScr *v4; // eax
  cModel *v5; // esi
  cParts *v6; // edx

  if ( a1 )
  {
    if ( a1 == 1 )
    {
      OpenBoxMain(OpenBoxFallNoRot, 1, 0x15, 0x40, 0xFFFFFFFF, 0xFFFFFFFF);
      ObjPtr = SmdGetObjPtr(0x40);
      v2 = ObjPtr;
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
        cModel::setAng(v2, &v2->ang_A0);
      }
    }
  }
  else
  {
    OpenBoxMain(OpenBoxFall, 1, 0x15, 0x63, 0xFFFFFFFF, 0xFFFFFFFF);
    v4 = SmdGetObjPtr(0x63);
    v5 = v4;
    if ( v4 )
    {
      v6 = v4->childParts_F4;
      v4->pos_94.x = 4569.0;
      v4->pos_94.y = 8756.0;
      v4->pos_94.z = -44044.0;
      v4->ang_A0.x = 1.5707964;
      v4->ang_A0.y = -0.38999999;
      v4->ang_A0.z = 0.0;
      v6->ang_A0.x = 0.0;
      v4->childParts_F4->ang_A0.y = 0.0;
      v4->childParts_F4->ang_A0.z = 0.0;
      cModel::setPos(v4, &v4->pos_94);
      cModel::setAng(v5, &v5->ang_A0);
    }
  }
}

//======================================================================
// r230_checkBellBreak_mb
// FO: 0x005AF310 | RVA: 0x005AFF10 | VA: 0x009AFF10 | address: VERIFIED
// 1.1.0 FO: 0x005B0730 | RVA: 0x005B1330 | VA: 0x009B1330 | code: same
// address taken by: R230Init
//======================================================================
void __cdecl r230_checkBellBreak_mb()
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
      objBellPtr_8C = g_R230_work->objBellPtr_8C;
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
      objBellPtr_90 = g_R230_work->objBellPtr_90;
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
// r230_checkPicture_mb
// FO: 0x005AF520 | RVA: 0x005B0120 | VA: 0x009B0120 | address: VERIFIED
// 1.1.0 FO: 0x005B0940 | RVA: 0x005B1540 | VA: 0x009B1540 | code: same
// address taken by: R230Init
//======================================================================
void r230_checkPicture_mb()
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
// r230_moveAltarObj_mb
// FO: 0x005AF5E0 | RVA: 0x005B01E0 | VA: 0x009B01E0 | address: VERIFIED
// 1.1.0 FO: 0x005B0A00 | RVA: 0x005B1600 | VA: 0x009B1600 | code: same
// called by: R230Init
//======================================================================
void __cdecl r230_moveAltarObj_mb(char a1, char a2)
{
  cObjScr *ObjPtr; // esi
  uint32_t v3; // ecx
  R230_WORK_mb *v4; // eax
  uint32_t v5; // eax
  R230_WORK_mb *v6; // esi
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
    v4 = g_R230_work;
    g_R230_work->espCoreKind_Altar_194 = v3;
    cSceObj::initMove1_pos(&v4->sceObj_94, ObjPtr, 0x78, &a3, 10.0, 10.0);
    cSceObj::setVibration(&g_R230_work->sceObj_94, 0xA, 0xA, 2.0, 0.5, 2.0);
    if ( a1 == 1 )
    {
      SceAtSetEnable(0x1Au, 0);
      cSceObj::setReverse(&g_R230_work->sceObj_94, 1);
    }
    else
    {
      SceAtSetEnable(0x1Au, 1);
      cSceObj::setReverse(&g_R230_work->sceObj_94, 0);
    }
    return;
  }
  v5 = SndCall(6u, 0x12u, 0, 0, 0, 0);
  v6 = g_R230_work;
  g_R230_work->SndHandleId_Altar_190 = v5;
  p_sceObj_94 = &v6->sceObj_94;
  if ( a1 == 1 )
  {
    cSceObj::addModel_mb(p_sceObj_94, v6->sceAtModel_0x94_80);
    cSceObj::addModel_mb(&v6->sceObj_94, v6->sceAtModel_0x95_84);
    cSceObj::addModel_mb(&v6->sceObj_94, v6->sceAtModel_0x96_88);
    cSceObj::setReverse(&v6->sceObj_94, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_NO_SUSPEND, g_R230_work->espCoreKind_Altar_194, 0, 0);
  }
  else
  {
    cSceObj::setReverse(p_sceObj_94, 1);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_NO_SUSPEND, g_R230_work->espCoreKind_Altar_194, 0, 0);
  }
  while ( 1 )
  {
    v8 = cSceObj::move(&g_R230_work->sceObj_94);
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
  SndStop(g_R230_work->SndHandleId_Altar_190, 0);
  SndCall(6u, 0x13u, 0, 0, 0, 0);
}

//======================================================================
// r230_checkDoor_mb
// FO: 0x005AF890 | RVA: 0x005B0490 | VA: 0x009B0490 | address: VERIFIED
// 1.1.0 FO: 0x005B0CB0 | RVA: 0x005B18B0 | VA: 0x009B18B0 | code: same
// address taken by: R230Init
//======================================================================
void r230_checkDoor_mb()
{
  SceUpCut(0, 0xFFFFFFFF, 0, UP_CUT_ATTR_CUT_FIX);
  if ( cItemMgr::num_0(&ItemMgr, 0xC3u) )
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  else
    CameraControl::Comeback(&CamCtrl, 0);
}

//======================================================================
// r230_setBattleArea_mb_sub
// FO: 0x005AF8F0 | RVA: 0x005B04F0 | VA: 0x009B04F0 | address: VERIFIED
// 1.1.0 FO: 0x005B0D10 | RVA: 0x005B1910 | VA: 0x009B1910 | code: same
// address taken by: r230_setBattleArea_mb
//======================================================================
void __cdecl r230_setBattleArea_mb_sub(void *a1)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // esi
  ROOM_SAVE_DATA *v4; // eax
  Vec newPos; // [esp+0h] [ebp-10h] BYREF

  if ( (_BYTE)a1 == 1 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_17;
    ObjPtr = SmdGetObjPtr(0x53);
    v3 = ObjPtr;
    if ( ObjPtr && ObjPtr->pos_94.y - g_R230_work->smd_0x53_posY_14 < 1600.0 )
    {
      do
        SceSleep(1u);
      while ( v3->pos_94.y - g_R230_work->smd_0x53_posY_14 < 1600.0 );
    }
    SceAtSetEnable(0xAu, 0);
  }
  else
  {
    v4 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v4->save_flg_4[0] &= ~0x40000000u;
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
// r230_setBattleArea_mb
// FO: 0x005AFA70 | RVA: 0x005B0670 | VA: 0x009B0670 | address: VERIFIED
// 1.1.0 FO: 0x005B0E90 | RVA: 0x005B1A90 | VA: 0x009B1A90 | code: same
// called by: r230_appearClawMan_mb, r230_checkDungeonKeyUse_mb, r230_closeBattleArea_mb
//======================================================================
void __cdecl r230_setBattleArea_mb(unsigned __int8 a1, char a2)
{
  cObjScr *ObjPtr; // eax
  cObjScr *v4; // esi
  R230_WORK_mb *v5; // ecx
  R230_WORK_mb *v6; // ecx
  uint32_t v7; // [esp-Ch] [ebp-14h]
  float v8; // [esp+4h] [ebp-4h]
  float v9; // [esp+10h] [ebp+8h]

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
  v4 = ObjPtr;
  if ( ObjPtr )
    ObjPtr->be_flag_4 |= 0x20u;
  if ( a2 != 1 )
  {
    v9 = 0.0;
    if ( a1 == 1 )
      dword_E7D82C = SndCall(6u, 0x24u, 0, 0, 0, 0);
    else
      SndCall(6u, 0x26u, 0, 0, 0, 0);
    SceExec(0x14u, r230_setBattleArea_mb_sub, (void *)a1, 0, SCE_PRIO_2, 0);
    if ( a1 == 1 )
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    else
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    while ( 1 )
    {
      if ( a1 == 1 )
      {
        if ( v4 )
        {
          v5 = g_R230_work;
          v8 = v4->pos_94.y + 57.77777862548828;
          v4->pos_94.y = v8;
          if ( v5->smd_0x53_posY_14 + 2600.0 < v8 )
          {
            v7 = dword_E7D82C;
            v4->pos_94.y = v5->smd_0x53_posY_14 + 2600.0;
            SndStop(v7, 0);
            SndCall(6u, 0x25u, 0, 0, 0, 0);
            return;
          }
        }
      }
      else if ( v4 )
      {
        v6 = g_R230_work;
        v4->pos_94.y = v4->pos_94.y - v9;
        v9 = v9 + 20.0;
        if ( v4->pos_94.y < (double)v6->smd_0x53_posY_14 )
        {
          v4->pos_94.y = v6->smd_0x53_posY_14;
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
    if ( v4 )
      v4->pos_94.y = v4->pos_94.y + 2600.0;
  }
  else
  {
    SceAtSetEnable(0xAu, 1);
  }
}

//======================================================================
// r230_execEmReset_mb_sub
// FO: 0x005AFCF0 | RVA: 0x005B08F0 | VA: 0x009B08F0 | address: VERIFIED
// 1.1.0 FO: 0x005B1110 | RVA: 0x005B1D10 | VA: 0x009B1D10 | code: same
// address taken by: r230_execEmReset_mb
//======================================================================
void __cdecl r230_execEmReset_mb_sub()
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
  cEmWrap::setPtr(g_R230_work->emWrap_34, 0x58, 2, 0);
  cEmWrap::setPtr(&g_R230_work->emWrap_34[1], 0x59, 2, 0);
  cEmWrap::setPtr(&g_R230_work->emWrap_34[2], 0x5A, 2, 0);
  cEmWrap::setFlag(&g_R230_work->emWrap_34[2], 1);
  SceSleep(0x3Cu);
  v0 = SceAtPtr(0x13u);
  AreaGetCenterPos(&pos, &v0->HitData_4);
  cEmWrap::setGoto(g_R230_work->emWrap_34, &pos, 1);
  SceSleep(0xFu);
  v1 = SceAtPtr(0x14u);
  AreaGetCenterPos(&pos, &v1->HitData_4);
  cEmWrap::setGoto(&g_R230_work->emWrap_34[1], &pos, 1);
  SceSleep(0x96u);
  while ( cEmWrap::isAlive(&g_R230_work->emWrap_34[2]) )
  {
    Ptr = cEmWrap::getPtr(&g_R230_work->emWrap_34[2]);
    if ( Ptr && !((int (__thiscall *)(cEm *))Ptr->__vftable[3].cUnit_dtor)(Ptr) )
      break;
    SceSleep(1u);
  }
  v3 = SceAtPtr(0x15u);
  AreaGetCenterPos(&pos, &v3->HitData_4);
  cEmWrap::setGoto(&g_R230_work->emWrap_34[2], &pos, 1);
}

//======================================================================
// r230_execEmReset_mb
// FO: 0x005AFEE0 | RVA: 0x005B0AE0 | VA: 0x009B0AE0 | address: VERIFIED
// 1.1.0 FO: 0x005B1300 | RVA: 0x005B1F00 | VA: 0x009B1F00 | code: same
// address taken by: R230Init, r230_appearClawMan_mb, r230_disarmTrap_end_mb
//======================================================================
void r230_execEmReset_mb()
{
  SCE_AT_DATA *v0; // eax
  SCE_AT_DATA *v1; // eax
  SCE_AT_DATA *v2; // eax
  Vec pos; // [esp+0h] [ebp-10h] BYREF

  cEmWrap::setPtr(&g_R230_work->emWrap_34[3], 0x57, 2, 0);
  cEmWrap::setPtr(&g_R230_work->emWrap_34[4], 0x5B, 2, 0);
  cEmWrap::setPtr(&g_R230_work->emWrap_34[5], 0x5C, 2, 0);
  SceExec(0x14u, r230_execEmReset_mb_sub, 0, 0, SCE_PRIO_2, 0);
  v0 = SceAtPtr(0xDu);
  AreaGetCenterPos(&pos, &v0->HitData_4);
  cEmWrap::setGoto(&g_R230_work->emWrap_34[3], &pos, 2);
  while ( cEmWrap::ckGoto(&g_R230_work->emWrap_34[3]) )
    SceSleep(1u);
  v1 = SceAtPtr(0x18u);
  AreaGetCenterPos(&pos, &v1->HitData_4);
  cEmWrap::setGoto(&g_R230_work->emWrap_34[4], &pos, 0xB);
  cEmWrap::setGoto(&g_R230_work->emWrap_34[5], &pos, 0xB);
  SceSleep(0x1Eu);
  v2 = SceAtPtr(0x17u);
  AreaGetCenterPos(&pos, &v2->HitData_4);
  cEmWrap::setGoto(&g_R230_work->emWrap_34[3], &pos, 1);
  while ( cEmWrap::ckGoto(&g_R230_work->emWrap_34[3]) )
    SceSleep(1u);
  cEmWrap::clearFindPL(&g_R230_work->emWrap_34[3]);
  cEmWrap::setFlag(&g_R230_work->emWrap_34[3], 0x10);
}

//======================================================================
// r230_execClawManUpCut_end_mb
// FO: 0x005B00D0 | RVA: 0x005B0CD0 | VA: 0x009B0CD0 | address: VERIFIED
// 1.1.0 FO: 0x005B14F0 | RVA: 0x005B20F0 | VA: 0x009B20F0 | code: same
// address taken by: r230_execClawManUpCut_mb
//======================================================================
void __cdecl r230_execClawManUpCut_end_mb()
{
  cEmWrap v0; // [esp+0h] [ebp-Ch] BYREF

  cEmWrap::cEmWrap(&v0);
  cEmWrap::setPtr(&v0, 0x56, 0xFFFFFFFF, 1);
  cEmWrap::setNoSuspend(&v0, 0);
  SndStrReq_0(g_R230_work->SndHandleId_ClawManUpCut_18C, 4, 0x3C, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r230_execClawManUpCut_mb
// FO: 0x005B0140 | RVA: 0x005B0D40 | VA: 0x009B0D40 | address: VERIFIED
// 1.1.0 FO: 0x005B1560 | RVA: 0x005B2160 | VA: 0x009B2160 | code: same
// address taken by: R230Init
//======================================================================
void r230_execClawManUpCut_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEmWrap v1; // [esp+4h] [ebp-Ch] BYREF

  SceSetEventCancel(1, r230_execClawManUpCut_end_mb, 0, 0xFFFFFFFF, 1);
  SceEventStart(1);
  EffectEventDelete();
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  cEmWrap::cEmWrap(&v1);
  cEmWrap::setPtr(&v1, 0x56, 2, 0);
  cEmWrap::setNoSuspend(&v1, 1u);
  g_R230_work->SndHandleId_ClawManUpCut_18C = SndStrReq(0, 0x1E, 0x80000003, 0, 0, 0.0);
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
  SndStrReq_0(g_R230_work->SndHandleId_ClawManUpCut_18C, 4, 0x3C, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r230_setSwitchSe_mb
// FO: 0x005B02F0 | RVA: 0x005B0EF0 | VA: 0x009B0EF0 | address: VERIFIED
// 1.1.0 FO: 0x005B1710 | RVA: 0x005B2310 | VA: 0x009B2310 | code: same
// called by: r230_checkSwitch_mb, r230_disarmTrap_end_mb, r230_disarmTrap_mb
//======================================================================
void __cdecl r230_setSwitchSe_mb(char a1)
{
  R230_WORK_mb *v1; // eax
  uint32_t SndHandleId_Switch_C; // ecx
  uint32_t SndHandleId_Switch_10; // eax
  uint32_t v4; // eax
  R230_WORK_mb *v5; // ecx

  v1 = g_R230_work;
  g_R230_work->switchPos_18.x = 41100.0;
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
      SndCall(6u, 0xCu, &g_R230_work->switchPos_18, 0, 0, 0);
      v1 = g_R230_work;
      g_R230_work->SndHandleId_Switch_C = 0;
    }
    SndHandleId_Switch_10 = v1->SndHandleId_Switch_10;
    if ( SndHandleId_Switch_10 )
    {
      SndStop(SndHandleId_Switch_10, 0);
      SndCall(6u, 0xDu, &g_R230_work->switchPos_18, 0, 0, 0);
      g_R230_work->SndHandleId_Switch_10 = 0;
    }
  }
  else
  {
    v4 = SndCall(6u, 0xAu, &v1->switchPos_18, 0, 0, 0);
    v5 = g_R230_work;
    g_R230_work->SndHandleId_Switch_C = v4;
    g_R230_work->SndHandleId_Switch_10 = SndCall(6u, 0xBu, &v5->switchPos_18, 0, 0, 0);
  }
}

//======================================================================
// r230_setSwitchEnv_mb
// FO: 0x005B0410 | RVA: 0x005B1010 | VA: 0x009B1010 | address: VERIFIED
// 1.1.0 FO: 0x005B1830 | RVA: 0x005B2430 | VA: 0x009B2430 | code: same
// called by: r230_checkSwitch_mb, r230_disarmTrap_end_mb, r230_disarmTrap_mb
//======================================================================
void __cdecl r230_setSwitchEnv_mb(char a1)
{
  R230_WORK_mb *v1; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R230_WORK_mb *v3; // ecx
  ROOM_SAVE_DATA *v4; // eax
  R230_WORK_mb *v5; // edx

  v1 = g_R230_work;
  g_R230_work->switchPos_18.x = 41100.0;
  v1->switchPos_18.y = 3500.0;
  v1->switchPos_18.z = -41000.0;
  v1->field_24.z = -41000.0;
  v1->field_24.x = 41100.0;
  v1->field_24.y = 3500.0;
  if ( a1 == 1 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v3 = g_R230_work;
    RoomSavePtr->save_flg_4[0] |= 0x4000000u;
    cEmBarred::setOpen(v3->emBarred_4, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R230_work->espCoreKind_Switch_8, 0);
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
    v5 = g_R230_work;
    v4->save_flg_4[0] &= ~0x4000000u;
    cEmBarred::setClose(v5->emBarred_4, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, g_R230_work->espCoreKind_Switch_8, 0, 0);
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
// r230_execEvent00_mb
// FO: 0x005B0610 | RVA: 0x005B1210 | VA: 0x009B1210 | address: VERIFIED
// 1.1.0 FO: 0x005B1A30 | RVA: 0x005B2630 | VA: 0x009B2630 | code: same
// address taken by: R230Init
//======================================================================
void __cdecl r230_execEvent00_mb()
{
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  pG->Flags_SCENARIO_0_52CC[0] |= SCF_R201_EVENT00;
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(6u);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r201s00.evd", 0, 0);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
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
// r230_execEvent00_mb_sub
// FO: 0x005B0700 | RVA: 0x005B1300 | VA: 0x009B1300 | address: VERIFIED
// 1.1.0 FO: 0x005B1B20 | RVA: 0x005B2720 | VA: 0x009B2720 | code: same
// address taken by: R230Init
//======================================================================
uint32_t r230_execEvent00_mb_sub()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  int v1; // esi

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x8000000u;
  SndCall(6u, 3u, 0, 0, 0, 0);
  v1 = 0x78;
  do
  {
    if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R201_EVENT00) != 0 )
      SceExit();
    SceSleep(1u);
    --v1;
  }
  while ( v1 );
  return SndCall(6u, 3u, 0, 0, 0, 0);
}

//======================================================================
// Evt_R201S00_Func_R230
// FO: 0x005B07A0 | RVA: 0x005B13A0 | VA: 0x009B13A0 | address: VERIFIED
// 1.1.0 FO: 0x005B1BC0 | RVA: 0x005B27C0 | VA: 0x009B27C0 | code: same
// address taken by: R230Init
//======================================================================
void __cdecl Evt_R201S00_Func_R230(Event *pEvent)
{
  if ( pEvent->FuncType_F0 == 1 && !pEvent->NowCut_A0 && pEvent->NowFrame_98 >= 3.0 && !dword_E7D830 )
  {
    FadeSet_0(1, 0x14u, 0);
    dword_E7D830 = 1;
  }
}
// E7D830: using guessed type int dword_E7D830;

//======================================================================
// r230_checkDungeonKeyUse_mb
// FO: 0x005B0810 | RVA: 0x005B1410 | VA: 0x009B1410 | address: VERIFIED
// 1.1.0 FO: 0x005B1C30 | RVA: 0x005B2830 | VA: 0x009B2830 | code: same
// address taken by: R230Init
//======================================================================
void __stdcall r230_checkDungeonKeyUse_mb()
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
  r230_setBattleArea_mb(1u, 0);
}

//======================================================================
// r230_closeBattleArea_mb
// FO: 0x005B0960 | RVA: 0x005B1560 | VA: 0x009B1560 | address: VERIFIED
// 1.1.0 FO: 0x005B1D80 | RVA: 0x005B2980 | VA: 0x009B2980 | code: same
// address taken by: r230_appearClawMan_mb
//======================================================================
void r230_closeBattleArea_mb()
{
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 5);
  SceSleep(0xFu);
  r230_setBattleArea_mb(0, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSleep(0xFu);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r230_disarmTrap_end_mb
// FO: 0x005B09F0 | RVA: 0x005B15F0 | VA: 0x009B15F0 | address: VERIFIED
// 1.1.0 FO: 0x005B1E10 | RVA: 0x005B2A10 | VA: 0x009B2A10 | code: same
// called by: r230_disarmTrap_mb
//======================================================================
void __cdecl r230_disarmTrap_end_mb()
{
  if ( (pG->Flags_ROOM_0_174[0] & 0x10000000) == 0 )
    r230_setSwitchSe_mb(1);
  if ( (pG->Flags_ROOM_0_174[0] & 0x8000000) == 0 )
    r230_setSwitchEnv_mb(1);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  pPL->setNoSuspend(pPL, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
    SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r230_execEmReset_mb, 0, 1u);
}

//======================================================================
// r230_disarmTrap_mb
// FO: 0x005B0AB0 | RVA: 0x005B16B0 | VA: 0x009B16B0 | address: VERIFIED
// 1.1.0 FO: 0x005B1ED0 | RVA: 0x005B2AD0 | VA: 0x009B2AD0 | code: same
// address taken by: r230_checkSwitch_mb
//======================================================================
void __cdecl r230_disarmTrap_mb()
{
  pPL->setNoSuspend(pPL, 1);
  g_R230_work->emSwitch_0->setNoSuspend(g_R230_work->emSwitch_0, 1);
  SceSetEventCancel(1, r230_disarmTrap_end_mb, 0, 0xFFFFFFFF, 1);
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 6);
  pG->Flags_ROOM_0_174[0] |= 0x10000000u;
  r230_setSwitchSe_mb(1);
  SndCall(6u, 0xCu, 0, 0, 0, 0);
  SndCall(6u, 0xDu, 0, 0, 0, 0);
  SceSleep(0x3Cu);
  pG->Flags_ROOM_0_174[0] |= 0x8000000u;
  r230_setSwitchEnv_mb(1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r230_disarmTrap_end_mb();
}

//======================================================================
// r230_appearClawMan_mb
// FO: 0x005B0BD0 | RVA: 0x005B17D0 | VA: 0x009B17D0 | address: VERIFIED
// 1.1.0 FO: 0x005B1FF0 | RVA: 0x005B2BF0 | VA: 0x009B2BF0 | code: same
// address taken by: R230Init
//======================================================================
void r230_appearClawMan_mb()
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
  SceAtDataSet_exec(0x11u, SCE_LEVEL_ANY, 0, r230_closeBattleArea_mb, 0, 1u);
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
    r230_setBattleArea_mb(1u, 0);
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
    SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r230_execEmReset_mb, 0, 1u);
}

//======================================================================
// r230_checkSwitch_mb
// FO: 0x005B0E20 | RVA: 0x005B1A20 | VA: 0x009B1A20 | address: VERIFIED
// 1.1.0 FO: 0x005B2240 | RVA: 0x005B2E40 | VA: 0x009B2E40 | code: same
// address taken by: R230Init
//======================================================================
void __cdecl r230_checkSwitch_mb(void *a1)
{
  g_R230_work->espCoreKind_Switch_8 = EspPullCoreKind();
  r230_setSwitchSe_mb((char)a1);
  r230_setSwitchEnv_mb((char)a1);
  if ( (_BYTE)a1 != 1 )
  {
    while ( !g_R230_work->emSwitch_0 || !cEmSwitch::ckOpen(g_R230_work->emSwitch_0) )
      SceSleep(1u);
    SndCall(6u, 0x23u, 0, 0, 0, 0);
    SceExec(0x14u, r230_disarmTrap_mb, 0, 0, SCE_PRIO_2, 0);
  }
}

//======================================================================
// R230Init
// FO: 0x005B0EC0 | RVA: 0x005B1AC0 | VA: 0x009B1AC0 | address: VERIFIED
// 1.1.0 FO: 0x005B22E0 | RVA: 0x005B2EE0 | VA: 0x009B2EE0 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R230Init()
{
  cModel *v0; // eax
  cEm *Ptr; // eax
  cObjScr *ObjPtr; // eax
  WORD prevRoomId_4FB0; // cx
  cObjScr *v4; // eax
  cObjScr *v5; // eax
  cObjScr *v6; // eax
  cObjScr *v7; // esi
  cObjScr *v8; // eax
  __int16 v9[6]; // [esp+0h] [ebp-2Ch] BYREF
  float v10; // [esp+Ch] [ebp-20h]
  Vec pos; // [esp+10h] [ebp-1Ch] BYREF
  Vec ang; // [esp+1Ch] [ebp-10h] BYREF

  dword_E7D830 = 0;
  g_R230_work = (R230_WORK_mb *)mem_calloc(0x198u, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r201s00_func", Evt_R201S00_Func_R230);
  SceAtSetEnable(0, 0);
  SceAtSetEnable(1u, 0);
  r230_moveAltarObj_mb(1, 1);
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
    SceAtDataSet_exec(0x20u, SCE_LEVEL_ANY, 0, r230_checkPicture_mb, 0, 1u);
    SceAtSetEnable(0x80u, 1);
    v0 = SceAtItemModelPtr(0x80u);
    if ( v0 )
      v0->setNoSuspend(v0, 1);
  }
  SceAtSetEnable(0x29u, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    SceAtDataSet_exec(0xFu, SCE_LEVEL_ANY, 0, r230_execClawManUpCut_mb, 0, 1u);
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
        SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r230_execEmReset_mb, 0, 1u);
    }
  }
  else
  {
    cEmWrap::cEmWrap((cEmWrap *)v9);
    cEmWrap::setEm((cEmWrap *)v9, 0x56u, 2, 0, 1, 1);
    if ( cEmWrap::getPtr((cEmWrap *)v9) )
    {
      Ptr = cEmWrap::getPtr((cEmWrap *)v9);
      if ( Ptr )
        ((void (__thiscall *)(cEm *, char *, _DWORD, char *, _DWORD))Ptr->__vftable[2].matUpdate)(
          Ptr,
          (char *)pG->pRoom_40 + pG->pRoom_40[0x20],
          0,
          (char *)pG->pRoom_40 + pG->pRoom_40[0x21],
          0);
    }
    SceAtDataSet_exec(0x10u, SCE_LEVEL_ANY, 0, r230_appearClawMan_mb, 0, 1u);
  }
  v4 = SmdGetObjPtr(0x53);
  if ( v4 )
    g_R230_work->smd_0x53_posY_14 = v4->pos_94.y;
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R201_DOOR) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
    {
      if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
      {
        pG->Flags_ROOM_0_174[0] |= 0x40000000u;
        v6 = SmdGetObjPtr(0x53);
        v7 = v6;
        if ( v6 )
          v6->be_flag_4 |= 0x20u;
        SceAtSetEnable(0xAu, 0);
        if ( v7 )
          v7->pos_94.y = v7->pos_94.y + 2600.0;
      }
    }
    else if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
    {
      pG->Flags_ROOM_0_174[0] &= ~0x40000000u;
      v8 = SmdGetObjPtr(0x53);
      if ( v8 )
        v8->be_flag_4 |= 0x20u;
      SceAtSetEnable(0xAu, 1);
    }
  }
  else
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
    {
      pG->Flags_ROOM_0_174[0] &= ~0x40000000u;
      v5 = SmdGetObjPtr(0x53);
      if ( v5 )
        v5->be_flag_4 |= 0x20u;
      SceAtSetEnable(0xAu, 1);
    }
    SceAtDataSet_exec(0xBu, SCE_LEVEL_ANY, 0, r230_checkDoor_mb, 0, 1u);
    SceExec(0x14u, r230_checkDungeonKeyUse_mb, 0, 0, SCE_PRIO_2, 0);
  }
  getRoomEtcBarred(0x10u, &g_R230_work->emBarred_4, 1);
  getRoomEtcSwitch(0x1Cu, &g_R230_work->emSwitch_0, 1);
  if ( g_R230_work->emBarred_4 && g_R230_work->emSwitch_0 )
  {
    cEmSwitch::setOpenOnly(g_R230_work->emSwitch_0);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
    {
      cEmBarred::setOpened(g_R230_work->emBarred_4);
      cEmSwitch::setOpened(g_R230_work->emSwitch_0);
      SceAtSetEnable(0, 0);
      SceAtSetEnable(1u, 0);
      SceAtSetEnable(3u, 0);
      SceAtSetEnable(0x28u, 0);
      SceAtSetEnable(5u, 0);
    }
    else
    {
      cEmBarred::setClosed(g_R230_work->emBarred_4);
      cEmSwitch::setClosed(g_R230_work->emSwitch_0);
      SceExec(0x14u, r230_checkSwitch_mb, 0, 0, SCE_PRIO_2, 0);
    }
  }
  SceExec(0x14u, r230_execEvent00_mb, 0, 0, SCE_PRIO_2, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
    SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, r230_execEvent00_mb_sub, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    pos.x = 27273.0;
    pos.y = 178.0;
    pos.z = -33277.0;
    v10 = 0.01745329300562541 * 0.0;
    ang.x = v10;
    ang.y = 3.1415927;
    ang.z = v10;
    g_R230_work->objBellPtr_8C = SetObjBell(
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
    g_R230_work->objBellPtr_90 = SetObjBell(
                                   (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
                                   (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
                                   &pos,
                                   &ang);
  }
  SceExec(0x14u, r230_checkBellBreak_mb, 0, 0, SCE_PRIO_2, 0);
  SceSetItemEvent(0x26, 0x8F, 0xCu, 0x10, r230_openShelf_mb, r230_openedShelf_mb, 0, 0);
  SceSetItemEvent(0x27, 0x90, 0xDu, 0x11, r230_openShelf_mb, r230_openedShelf_mb, (void *)1, 0);
  SceAtPtr(0x26u)->act_type_4A = ACT_CHECK;
  SceAtPtr(0x27u)->act_type_4A = ACT_CHECK;
}
// E7D830: using guessed type int dword_E7D830;

//======================================================================
// dynInit_flt_E7D834_plusPi_702980
// FO: 0x00701D80 | RVA: 0x00702980 | VA: 0x00B02980 | address: VERIFIED
// 1.1.0 FO: 0x007030D0 | RVA: 0x00703CD0 | VA: 0x00B03CD0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D834_plusPi_702980()
{
  flt_E7D834 = flt_82E75C + 3.141592741012573;
}
// 82E75C: using guessed type float flt_82E75C;
// E7D834: using guessed type float flt_E7D834;

