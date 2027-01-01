// st2/r20d.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 57 | FO 0x00489BA0 .. 0x006FF9A0

#include "bio4.h"

// ---- Globals used only by this file ----
_UNKNOWN unk_800040; // weak | EXE VA 0x00BFF040 (1.1.0: 0x00C00040) LIKELY
FENCE_DATA stru_826E20[3] = // EXE VA 0x00C235B8 (1.1.0: 0x00C26E20) VERIFIED
{
  { 24u, 3000.0, 300.0, { 0.0, 2000.0, 0.0 } },
  { 41u, 300.0, 3000.0, { 0.0, 2000.0, 0.0 } },
  { 42u, 300.0, 2100.0, { 0.0, 0.0, 2000.0 } }
};
float flt_826E6C = 1.5707964; // weak | EXE VA 0x00C23604 (1.1.0: 0x00C26E6C) VERIFIED
float pi_div_180 = 0.017453292; // weak | EXE VA 0x00C23608 (1.1.0: 0x00C26E70) VERIFIED
Vec stru_826E88 = { -4491.0, 0.0, 8557.0 }; // idb | EXE VA 0x00C23620 (1.1.0: 0x00C26E88) VERIFIED
float flt_826E94 = 0.0; // weak | EXE VA 0x00C2362C (1.1.0: 0x00C26E94) VERIFIED
int dword_826E9C[] = { 63 }; // weak | EXE VA 0x00C23634 (1.1.0: 0x00C26E9C) VERIFIED
float flt_826EAC = 0.0; // weak | EXE VA 0x00C23644 (1.1.0: 0x00C26EAC) VERIFIED
float flt_826EC4 = 0.0; // weak | EXE VA 0x00C2365C (1.1.0: 0x00C26EC4) VERIFIED
float flt_826EDC = 0.0; // weak | EXE VA 0x00C23674 (1.1.0: 0x00C26EDC) VERIFIED
float flt_826EF4 = 0.0; // weak | EXE VA 0x00C2368C (1.1.0: 0x00C26EF4) VERIFIED
float flt_826F0C = 0.0; // weak | EXE VA 0x00C236A4 (1.1.0: 0x00C26F0C) VERIFIED
float flt_826F24 = 0.0; // weak | EXE VA 0x00C236BC (1.1.0: 0x00C26F24) VERIFIED
float flt_826F3C = 0.0; // weak | EXE VA 0x00C236D4 (1.1.0: 0x00C26F3C) VERIFIED
float flt_826F54 = 0.0; // weak | EXE VA 0x00C236EC (1.1.0: 0x00C26F54) VERIFIED
float flt_826F6C = 0.0; // weak | EXE VA 0x00C23704 (1.1.0: 0x00C26F6C) VERIFIED
R20D_WORK_mb *g_R20d_work; // EXE VA 0x00C79684 (1.1.0: 0x00C7CF04) LIKELY
uint32_t dword_87CF08; // idb | EXE VA 0x00C79688 (1.1.0: 0x00C7CF08) VERIFIED
uint32_t dword_87CF0C; // idb | EXE VA 0x00C7968C (1.1.0: 0x00C7CF0C) VERIFIED
float flt_87CF14; // weak | EXE VA 0x00C79694 (1.1.0: 0x00C7CF14) VERIFIED

//======================================================================
// r20d_checkBgmPlay
// FO: 0x00489BA0 | RVA: 0x0048A7A0 | VA: 0x0088A7A0 | address: VERIFIED
// 1.1.0 FO: 0x0048AE10 | RVA: 0x0048BA10 | VA: 0x0088BA10 | code: same
// address taken by: R20dInit
//======================================================================
void __cdecl r20d_checkBgmPlay()
{
  while ( SceCkFindPL(0) != 1 )
    SceSleep(1u);
  SndRoomStrStart(1u, 3u, 1);
  while ( SceCountEmAlive(0x10, 0x20) )
    SceSleep(1u);
  SndRoomStrStop(3);
}

//======================================================================
// r20d_openShelf_main
// FO: 0x00489C20 | RVA: 0x0048A820 | VA: 0x0088A820 | address: VERIFIED
// 1.1.0 FO: 0x0048AE90 | RVA: 0x0048BA90 | VA: 0x0088BA90 | code: same
// called by: r20d_openShelf, r20d_openedShelf
//======================================================================
void __cdecl r20d_openShelf_main(int a1, char a2)
{
  cObjScr *ObjPtr; // esi
  cObjScr *v3; // eax
  cObjScr *v4; // edi
  int v5; // ebx

  if ( a1 )
  {
    SceExit();
  }
  else
  {
    ObjPtr = SmdGetObjPtr(0x21);
    v3 = SmdGetObjPtr(0x22);
    v4 = v3;
    if ( ObjPtr && v3 )
    {
      ObjPtr->be_flag_4 |= 0x20u;
      v3->be_flag_4 |= 0x20u;
      if ( a2 == 1 )
      {
        ObjPtr->childParts_F4->ang_A0.y = -2.22;
        v3->childParts_F4->ang_A0.y = 2.22;
      }
      else
      {
        SndCall(6u, 0x1Au, 0, 0, 0, 0);
        v5 = 0x1E;
        do
        {
          ObjPtr->childParts_F4->ang_A0.y = ObjPtr->childParts_F4->ang_A0.y - 0.07400000095367432;
          v4->childParts_F4->ang_A0.y = v4->childParts_F4->ang_A0.y - -0.07400000095367432;
          SceSleep(1u);
          --v5;
        }
        while ( v5 );
      }
    }
  }
}

//======================================================================
// r20d_openedShelf
// FO: 0x00489D30 | RVA: 0x0048A930 | VA: 0x0088A930 | address: VERIFIED
// 1.1.0 FO: 0x0048AFA0 | RVA: 0x0048BBA0 | VA: 0x0088BBA0 | code: same
// address taken by: R20dInit
//======================================================================
void __cdecl r20d_openedShelf(int a1)
{
  r20d_openShelf_main(a1, 1);
}

//======================================================================
// r20d_openShelf
// FO: 0x00489D50 | RVA: 0x0048A950 | VA: 0x0088A950 | address: VERIFIED
// 1.1.0 FO: 0x0048AFC0 | RVA: 0x0048BBC0 | VA: 0x0088BBC0 | code: same
// address taken by: R20dInit
//======================================================================
void __cdecl r20d_openShelf(int a1)
{
  r20d_openShelf_main(a1, 0);
}

//======================================================================
// r20d_openDrawer_main
// FO: 0x00489D70 | RVA: 0x0048A970 | VA: 0x0088A970 | address: VERIFIED
// 1.1.0 FO: 0x0048AFE0 | RVA: 0x0048BBE0 | VA: 0x0088BBE0 | code: same
// called by: r20d_openDrawer, r20d_openedDrawer
//======================================================================
void __cdecl r20d_openDrawer_main(int a1, char a2)
{
  cObjScr *ObjPtr; // esi
  cModel *v3; // eax
  double v4; // st7
  cModel *v5; // edi
  Vec *p_pos_94; // esi
  int v7; // ebx
  Vec dst; // [esp+10h] [ebp-1Ch] BYREF
  Vec b; // [esp+1Ch] [ebp-10h] BYREF

  b.x = 0.0;
  b.y = 0.0;
  b.z = 0.0;
  if ( !a1 )
  {
    ObjPtr = SmdGetObjPtr(0x23);
    v3 = SceAtItemModelPtr(0x80u);
    v4 = 300.0;
    goto LABEL_8;
  }
  if ( a1 == 1 )
  {
    ObjPtr = SmdGetObjPtr(0x25);
    v3 = SceAtItemModelPtr(0x83u);
    v4 = -400.0;
LABEL_8:
    b.x = v4;
    goto LABEL_9;
  }
  if ( a1 != 2 )
  {
    SceExit();
    return;
  }
  ObjPtr = SmdGetObjPtr(0x28);
  v3 = SceAtItemModelPtr(0x86u);
  b.z = 300.0;
LABEL_9:
  v5 = v3;
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    if ( a2 == 1 )
    {
      PSVECAdd(&ObjPtr->pos_94, &b, &ObjPtr->pos_94);
      if ( v5 )
        PSVECAdd(&v5->pos_94, &b, &v5->pos_94);
    }
    else
    {
      PSVECScale(&b, &dst, 0.033333335);
      SndCall(6u, 0x1Bu, 0, 0, 0, 0);
      p_pos_94 = &ObjPtr->pos_94;
      v7 = 0x1E;
      do
      {
        PSVECAdd(p_pos_94, &dst, p_pos_94);
        if ( v5 )
          PSVECAdd(&v5->pos_94, &dst, &v5->pos_94);
        SceSleep(1u);
        --v7;
      }
      while ( v7 );
    }
  }
}

//======================================================================
// r20d_openedDrawer
// FO: 0x00489F30 | RVA: 0x0048AB30 | VA: 0x0088AB30 | address: VERIFIED
// 1.1.0 FO: 0x0048B1A0 | RVA: 0x0048BDA0 | VA: 0x0088BDA0 | code: same
// address taken by: R20dInit
//======================================================================
void __cdecl r20d_openedDrawer(int a1)
{
  r20d_openDrawer_main(a1, 1);
}

//======================================================================
// r20d_openDrawer
// FO: 0x00489F50 | RVA: 0x0048AB50 | VA: 0x0088AB50 | address: VERIFIED
// 1.1.0 FO: 0x0048B1C0 | RVA: 0x0048BDC0 | VA: 0x0088BDC0 | code: same
// address taken by: R20dInit
//======================================================================
void __cdecl r20d_openDrawer(int a1)
{
  r20d_openDrawer_main(a1, 0);
}

//======================================================================
// r20d_checkDoor
// FO: 0x00489F70 | RVA: 0x0048AB70 | VA: 0x0088AB70 | address: VERIFIED
// 1.1.0 FO: 0x0048B1E0 | RVA: 0x0048BDE0 | VA: 0x0088BDE0 | code: same
// address taken by: R20dInit
//======================================================================
void r20d_checkDoor()
{
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R20D_TO_R206_DOOR) != 0 )
  {
    pG->Flags_SCENARIO_1_52D0[0] |= SCF_R20D_END_OF_ASHLEY_PLAY;
    PlSelect(PlayerType_Leon);
    Cockpit::lifeMeterDisp(&Cckpt, 0);
    IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 0);
    cItemMgr::roomInit(&ItemMgr);
    SceAtExecute(0x10u);
  }
  else
  {
    SceAtExecute(0x10u);
    pG->Flags_KEY_LOCK_0_52EC[0] |= KYF_R20D_TO_R206_DOOR;
  }
}

//======================================================================
// r20d_setEm
// FO: 0x0048A000 | RVA: 0x0048AC00 | VA: 0x0088AC00 | address: VERIFIED
// 1.1.0 FO: 0x0048B270 | RVA: 0x0048BE70 | VA: 0x0088BE70 | code: same
// address taken by: R20dInit
//======================================================================
void __stdcall r20d_setEm()
{
  SceSleep(1u);
  if ( (pG->Flags_ITEM_SET_0_528C[0] & ITF_R20E_SALAZAR_CREST) != 0 )
  {
    SceDestroyEm(0x10, 0x20);
    SceExit();
  }
}

//======================================================================
// cFence::move
// FO: 0x0048A040 | RVA: 0x0048AC40 | VA: 0x0088AC40 | address: VERIFIED
// 1.1.0 FO: 0x0048B2B0 | RVA: 0x0048BEB0 | VA: 0x0088BEB0 | code: same
// called by: R20dInit, r20d_checkSwitch, r20d_initCrank, r20d_operateCrank
//======================================================================
void __thiscall cFence::move(cFence *this, float scale)
{
  float y; // ecx
  float z; // edx
  cModel *model_0; // ecx
  Vec ang; // [esp+8h] [ebp-1Ch] BYREF
  Vec b; // [esp+14h] [ebp-10h] BYREF

  y = this->field_14.y;
  z = this->field_14.z;
  b.x = this->field_14.x;
  b.y = y;
  b.z = z;
  PSVECScale(&b, &b, scale);
  PSVECAdd(&this->field_8, &b, &b);
  this->model_0->pos_94 = b;
  this->movementScalar_20 = scale;
  model_0 = this->model_0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  cSat::setCoord(this->satPtr_4, &model_0->pos_94, &ang);
}

//======================================================================
// cFence::init
// FO: 0x0048A110 | RVA: 0x0048AD10 | VA: 0x0088AD10 | address: VERIFIED
// 1.1.0 FO: 0x0048B380 | RVA: 0x0048BF80 | VA: 0x0088BF80 | code: same
// called by: r20d_initFence
//======================================================================
void __thiscall cFence::init(cFence *this, FENCE_DATA *a2)
{
  cObjScr *ObjPtr; // eax
  cModel *model_0; // eax
  float y; // edx
  double v6; // st7
  double v7; // st4
  float v8; // [esp+14h] [ebp-48h]
  float v9; // [esp+14h] [ebp-48h]
  float v10; // [esp+18h] [ebp-44h]
  float v11; // [esp+18h] [ebp-44h]
  Vec pAng; // [esp+1Ch] [ebp-40h] BYREF
  Vec pVec; // [esp+28h] [ebp-34h] BYREF
  float v14; // [esp+34h] [ebp-28h]
  float v15; // [esp+38h] [ebp-24h]
  float v16; // [esp+3Ch] [ebp-20h]
  float v17; // [esp+40h] [ebp-1Ch]
  float v18; // [esp+44h] [ebp-18h]
  float v19; // [esp+48h] [ebp-14h]
  float v20; // [esp+4Ch] [ebp-10h]
  float v21; // [esp+50h] [ebp-Ch]
  float v22; // [esp+54h] [ebp-8h]

  ObjPtr = SmdGetObjPtr(a2->smd_obj_no_0);
  this->model_0 = ObjPtr;
  ObjPtr->be_flag_4 |= 0x20u;
  model_0 = this->model_0;
  this->field_8.x = this->model_0->pos_94.x;
  y = model_0->pos_94.y;
  model_0 = (cModel *)((char *)model_0 + 0x94);
  this->field_8.y = y;
  LODWORD(this->field_8.z) = model_0->pNext_8;
  this->field_14 = a2->field_C;
  this->movementScalar_20 = 0.0;
  v8 = a2->field_4 * 0.5 + 100.0;
  v10 = 0.5 * a2->field_8 + 100.0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  v6 = v8;
  v9 = -v8;
  pVec.x = v9;
  pVec.y = -1100.0;
  v7 = v10;
  v11 = -v10;
  pVec.z = v11;
  v16 = v11;
  v14 = v6;
  v17 = v14;
  v15 = -1100.0;
  v18 = -1100.0;
  v21 = -1100.0;
  v19 = v7;
  v22 = v19;
  v20 = v9;
  this->satPtr_4 = cSatMgr::create_0(&SatMgr, (Vec *)model_0, &pAng, &pVec, 4100.0, (uint32_t)&unk_800040, 0);
}

//======================================================================
// r20d_execFlagOn
// FO: 0x0048A260 | RVA: 0x0048AE60 | VA: 0x0088AE60 | address: VERIFIED
// 1.1.0 FO: 0x0048B4D0 | RVA: 0x0048C0D0 | VA: 0x0088C0D0 | code: same
// address taken by: r20d_initFence
//======================================================================
ROOM_SAVE_DATA *r20d_execFlagOn()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v1; // eax
  ROOM_SAVE_DATA *result; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  v1 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v1->save_flg_4[0] |= 0x40000000u;
  result = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  result->save_flg_4[0] |= 0x800000u;
  return result;
}

//======================================================================
// r20d_initFence
// FO: 0x0048A2E0 | RVA: 0x0048AEE0 | VA: 0x0088AEE0 | address: VERIFIED
// 1.1.0 FO: 0x0048B550 | RVA: 0x0048C150 | VA: 0x0088C150 | code: same
// called by: R20dInit
//======================================================================
void r20d_initFence()
{
  R20D_WORK_mb *v0; // eax
  uint32_t v1; // ebx
  int v2; // edi
  FENCE_DATA *v3; // esi

  v0 = g_R20d_work;
  v1 = 0;
  g_R20d_work->fenceCount_4 = 3;
  if ( v0->fenceCount_4 )
  {
    v2 = 0;
    v3 = stru_826E20;
    do
    {
      cFence::init(&v0->fenceData[v2], v3);
      v0 = g_R20d_work;
      ++v1;
      ++v3;
      ++v2;
    }
    while ( v1 < g_R20d_work->fenceCount_4 );
  }
  SceAtDataSet_exec(0x19u, SCE_LEVEL_ANY, 0, r20d_execFlagOn, 0, 1u);
}

//======================================================================
// r20d_execDeathTrap
// FO: 0x0048A350 | RVA: 0x0048AF50 | VA: 0x0088AF50 | address: VERIFIED
// 1.1.0 FO: 0x0048B5C0 | RVA: 0x0048C1C0 | VA: 0x0088C1C0 | code: same
// address taken by: r20d_initRoundSwitch
//======================================================================
void __stdcall r20d_execDeathTrap()
{
  DiedemoExec(0, 0);
}

//======================================================================
// r20d_moveWall
// FO: 0x0048A360 | RVA: 0x0048AF60 | VA: 0x0088AF60 | address: VERIFIED
// 1.1.0 FO: 0x0048B5D0 | RVA: 0x0048C1D0 | VA: 0x0088C1D0 | code: same
// address taken by: r20d_checkPictureCombination
//======================================================================
void __cdecl r20d_moveWall()
{
  cPlayer *v0; // esi
  cObjScr *ObjPtr; // esi
  double y; // st7
  unsigned int v3; // edi
  float v4; // [esp+Ch] [ebp-14h]
  float v5; // [esp+Ch] [ebp-14h]
  Vec newPos; // [esp+10h] [ebp-10h] BYREF

  SceEventStart(0);
  pPL->setNoSuspend(pPL, 1);
  newPos.x = 4161.0;
  newPos.y = -1000.0;
  v0 = pPL;
  newPos.z = 13197.0;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = -1.388;
  newPos.z = 0.0;
  cModel::setAng(v0, &newPos);
  CameraControl::CutCall(&CamCtrl, 0xC);
  ObjPtr = SmdGetObjPtr(0x17);
  y = ObjPtr->pos_94.y;
  ObjPtr->be_flag_4 |= 0x20u;
  v4 = 4000.0 - y;
  v5 = v4 / 90.0;
  dword_87CF08 = SndCall(6u, 8u, 0, 0, 0, 0);
  v3 = 0;
  do
  {
    ObjPtr->pos_94.y = ObjPtr->pos_94.y + v5;
    SceSleep(1u);
    ++v3;
  }
  while ( (double)v3 < 90.0 );
  SndStop(dword_87CF08, 0);
  SndCall(6u, 9u, 0, 0, 0, 0);
  ObjPtr->pos_94.y = 4000.0;
  SceAtSetEnable(0x11u, 0);
  SceAtSetEnable(0x18u, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  pPL->setNoSuspend(pPL, 0);
  SceEventEnd(0);
}

//======================================================================
// r20d_checkPictureCombination
// FO: 0x0048A530 | RVA: 0x0048B130 | VA: 0x0088B130 | address: VERIFIED
// 1.1.0 FO: 0x0048B7A0 | RVA: 0x0048C3A0 | VA: 0x0088C3A0 | code: same
// called by: r20d_execRoundSwitch
//======================================================================
void r20d_checkPictureCombination()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  SceExec(0x14u, r20d_moveWall, 0, 0, SCE_PRIO_2, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST2_13;
  SceAtSetEnable(0xDu, 0);
}

//======================================================================
// r20d_checkSalazarCrestUse
// FO: 0x0048A5A0 | RVA: 0x0048B1A0 | VA: 0x0088B1A0 | address: VERIFIED
// 1.1.0 FO: 0x0048B810 | RVA: 0x0048C410 | VA: 0x0088C410 | code: same
// address taken by: r20d_initRoundSwitch
//======================================================================
void __cdecl r20d_checkSalazarCrestUse()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  while ( !cItemMgr::check(&ItemMgr, 0xFu) )
    SceSleep(1u);
  SceEventStart(0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  CameraControl::CutCall(&CamCtrl, 0x3C);
  SceSleep(0x14u);
  SndCall(6u, 4u, 0, 0, 0, 0);
  SceAtSetEnable(0x85u, 1);
  SceMesSet(2u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  SceEventEnd(0);
}

//======================================================================
// r20d_execRoundSwitch
// FO: 0x0048A680 | RVA: 0x0048B280 | VA: 0x0088B280 | address: VERIFIED
// 1.1.0 FO: 0x0048B8F0 | RVA: 0x0048C4F0 | VA: 0x0088C4F0 | code: same
// address taken by: r20d_initRoundSwitch
//======================================================================
void r20d_execRoundSwitch()
{
  int Selection; // eax
  double v1; // st7
  cModel *roundSwitchModel_84; // eax
  Vec *p_ang_A0; // esi
  cPlayer *v4; // edi
  float v5; // [esp+0h] [ebp-14h]
  float v6; // [esp+8h] [ebp-Ch]
  float v7; // [esp+Ch] [ebp-8h]
  float v8; // [esp+10h] [ebp-4h]

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    SceUpCut(1, 0x3C, 0xFFFFFFFF, UP_CUT_ATTR_CUT_FIX);
    if ( cItemMgr::num_0(&ItemMgr, 0xFu) )
      SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
    else
      CameraControl::Comeback(&CamCtrl, 0);
    SceExit();
  }
  SceMesSet(0, 0x200u, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  Selection = SceMesGetSelection();
  if ( (char)Selection < (int)0xFFFFFFFF || Selection > 0 && Selection != 2 )
  {
    SceEventStart(0);
    pPL->setNoSuspend(pPL, 1);
    v5 = 287.49002;
    v6 = -544.75;
    SndCall(6u, 5u, 0, 0, 0, 0);
    v1 = pi_div_180;
    if ( g_R20d_work->field_88 )
    {
      v7 = v1 * 90.0;
      v8 = v7;
      v5 = -287.49002;
      v6 = 544.75;
    }
    else
    {
      v7 = v1 * -90.0;
      v8 = v7;
    }
    cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]), 0, 0, (MOTION_FLAGS_mb)1u, 0);
    cModel::motionSet(
      g_R20d_work->roundSwitchModel_84,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0);
    g_R20d_work->field_88 ^= 1u;
    CameraControl::CutCall(&CamCtrl, 4);
    roundSwitchModel_84 = g_R20d_work->roundSwitchModel_84;
    pPL->pos_94.x = roundSwitchModel_84->pos_94.x + v5;
    pPL->pos_94.z = roundSwitchModel_84->pos_94.z + v6;
    pPL->ang_A0.y = v8;
    roundSwitchModel_84->ang_A0.y = v7;
    p_ang_A0 = &pPL->ang_A0;
    v4 = pPL;
    cModel::setPos(pPL, &pPL->pos_94);
    cModel::setAng(v4, p_ang_A0);
    pPL->be_flag_4 |= 0x200000u;
    SceSleep(0x1Eu);
    while ( MotionGetState(pPL) != 4 )
      SceSleep(1u);
    pPL->setNoSuspend(pPL, 0);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
    r20d_checkPictureCombination();
  }
}
// 826E70: using guessed type float pi_div_180;

//======================================================================
// r20d_initRoundSwitch
// FO: 0x0048A9B0 | RVA: 0x0048B5B0 | VA: 0x0088B5B0 | address: VERIFIED
// 1.1.0 FO: 0x0048BC20 | RVA: 0x0048C820 | VA: 0x0088C820 | code: same
// called by: R20dInit
//======================================================================
void r20d_initRoundSwitch()
{
  cObj *v0; // eax
  R20D_WORK_mb *v1; // ecx
  cModel *v2; // eax
  cModel *v3; // esi
  cObjScr *ObjPtr; // eax
  cObjScr *v5; // eax
  Vec pos; // [esp+0h] [ebp-1Ch] BYREF
  Vec ang; // [esp+Ch] [ebp-10h] BYREF

  pos.x = 3926.0;
  pos.y = 0.0;
  pos.z = 13987.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  v0 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x23],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x24],
         &pos,
         &ang,
         0x10u,
         1);
  v1 = g_R20d_work;
  g_R20d_work->roundSwitchModel_84 = v0;
  v1->field_88 = 0;
  v1->field_8C.x = 0.0;
  v1->field_8C.y = 0.0;
  g_R20d_work->field_8C.z = SmdGetObjPtr(0x19)->pos_94.y;
  SceAtSetEnable(0x12u, 0);
  SceAtSetEnable(0x85u, 1);
  v2 = SceAtItemModelPtr(0x85u);
  v3 = v2;
  if ( v2 )
  {
    v2->setNoSuspend(v2, 1);
    v3->LightInfo_164.EnableMask_50 = v3->LightInfo_164.EnableMask_50 & 0xCF | 0x10;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
    SceAtSetEnable(0x85u, 0);
  if ( pG->curPlType_4FC8 == PlayerType_Ashley )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
    {
      SmdGetObjPtr(0x17)->pos_94.y = 4000.0;
      ObjPtr = SmdGetObjPtr(0x17);
      ObjPtr->be_flag_4 |= 0x20u;
      SceAtSetEnable(0x11u, 0);
      SceAtSetEnable(0x18u, 0);
    }
    else
    {
      SceAtDataSet_exec(0xDu, SCE_LEVEL_ANY, 0, r20d_execRoundSwitch, 0, 1u);
      SceExec(0x14u, r20d_checkSalazarCrestUse, 0, 0, SCE_PRIO_2, 0);
      SceAtDataSet_exec(0x13u, SCE_LEVEL_ANY, 0, r20d_execDeathTrap, 0, 1u);
      SceAtSetEnable(0x13u, 0);
    }
  }
  else
  {
    SmdGetObjPtr(0x17)->pos_94.y = 4000.0;
    v5 = SmdGetObjPtr(0x17);
    v5->be_flag_4 |= 0x20u;
    SceAtSetEnable(0x11u, 0);
  }
}

//======================================================================
// r20d_execThrough
// FO: 0x0048AC50 | RVA: 0x0048B850 | VA: 0x0088B850 | address: VERIFIED
// 1.1.0 FO: 0x0048BEC0 | RVA: 0x0048CAC0 | VA: 0x0088CAC0 | code: same
// address taken by: R20dInit
//======================================================================
void __cdecl r20d_execThrough(int a1)
{
  Vec *v1; // ebx
  int v2; // edi
  cPlayer *v3; // esi
  cPlayer *v4; // esi
  uint32_t *pRoom_40; // ecx
  uint32_t v6; // edx
  float v7; // [esp+18h] [ebp-28h]
  cPlayer *v8; // [esp+1Ch] [ebp-24h]
  float v9; // [esp+20h] [ebp-20h]
  float x; // [esp+20h] [ebp-20h]
  float v11; // [esp+20h] [ebp-20h]
  Vec b; // [esp+24h] [ebp-1Ch] BYREF
  Vec newAng; // [esp+30h] [ebp-10h] BYREF

  v8 = pPL;
  cPlayer::beginAction(pPL);
  pPL->atari_2B4.m_flag_1A &= ~0x100u;
  cAtariInfo::setPriority(&pPL->atari_2B4, PRI_LV1);
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
  v1 = &stru_826E88 + 2 * a1;
  if ( dword_826E9C[6 * a1] >= 0 )
    CameraControl::CutCall(&CamCtrl, LOBYTE(v1[1].z));
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]), 0xAu, 0, (MOTION_FLAGS_mb)0x201u, 0);
  PSVECSubtract(&stru_826E88 + 2 * a1, &pPL->pos_94, &b);
  PSVECScale(&b, &b, 0.1);
  v2 = 0xA;
  v7 = Muku2(pPL->ang_A0.y, v1[1].x, 3.1415927) * 0.1;
  do
  {
    PSVECAdd(&pPL->pos_94, &b, &pPL->pos_94);
    v9 = pPL->ang_A0.y + v7;
    pPL->ang_A0.y = v9;
    v3 = pPL;
    cModel::setPos(pPL, &pPL->pos_94);
    newAng.x = 0.0;
    newAng.y = v9;
    newAng.z = 0.0;
    cModel::setAng(v3, &newAng);
    SceSleep(1u);
    --v2;
  }
  while ( v2 );
  x = v1[1].x;
  v4 = pPL;
  cModel::setPos(pPL, v1);
  newAng.x = 0.0;
  newAng.y = x;
  newAng.z = 0.0;
  cModel::setAng(v4, &newAng);
  while ( MotionGetState(pPL) != 4 )
  {
    if ( MotionCheckCrossFrame(&pPL->Motion_1D8, 13.0) && pG->subCostume_4FCB == 2 )
      SndCall(1u, 0x43u, &pPL->pos_94, pPL->id_100, 0, 0);
    SceSleep(1u);
  }
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]), 5u, 0, (MOTION_FLAGS_mb)0x205u, 0);
  v11 = v1[1].y * v1[1].y;
  while ( 1 )
  {
    if ( MotionCheckCrossFrame(&pPL->Motion_1D8, 0.0) )
    {
      SndCall(6u, 0xEu, 0, 0, 0, 0);
      if ( pG->subCostume_4FCB == 2 )
        SndCall(1u, 0x43u, &pPL->pos_94, pPL->id_100, 0, 0);
    }
    if ( MotionCheckCrossFrame(&pPL->Motion_1D8, 10.0) )
    {
      SndCall(6u, 0xDu, 0, 0, 0, 0);
      if ( pG->subCostume_4FCB == 2 )
        SndCall(1u, 0x43u, &pPL->pos_94, pPL->id_100, 0, 0);
    }
    if ( (double)v11 < PSVECSquareDistance(v1, &pPL->pos_94) )
      break;
    SceSleep(1u);
  }
  pRoom_40 = pG->pRoom_40;
  if ( pG->plCostume_4FC9 == 2 )
    v6 = pRoom_40[0x41];
  else
    v6 = pRoom_40[0x22];
  cModel::motionSet(pPL, (uint16_t *)((char *)pRoom_40 + v6), 0xAu, 0, (MOTION_FLAGS_mb)0x201u, 0);
  while ( MotionGetState(pPL) != 4 )
    SceSleep(1u);
  if ( pG->subCostume_4FCB == 2 )
    SndCall(1u, 0x43u, &pPL->pos_94, pPL->id_100, 0, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  cPlayer::endAction(v8, 8u);
  cDmgInfo::clear(&pPL->m_DmgInfo_328);
  pPL->atari_2B4.m_flag_1A |= 0x100u;
  cAtariInfo::setPriority(&pPL->atari_2B4, PRI_NORMAL);
}
// 826E9C: using guessed type int dword_826E9C[];

//======================================================================
// cLanternUnit::destroy
// FO: 0x0048B1B0 | RVA: 0x0048BDB0 | VA: 0x0088BDB0 | address: VERIFIED
// 1.1.0 FO: 0x0048C420 | RVA: 0x0048D020 | VA: 0x0088D020 | code: same
// called by: nobody found
//======================================================================
void __thiscall cLanternUnit::destroy(cLanternUnit *this)
{
  if ( this->torch_0 )
    cEmMgr::destroy(&EmMgr, this->torch_0);
  this->field_10 = 0;
  this->torch_0 = 0;
}

//======================================================================
// cLanternUnit::getTargetPos
// FO: 0x0048B1E0 | RVA: 0x0048BDE0 | VA: 0x0088BDE0 | address: VERIFIED
// 1.1.0 FO: 0x0048C450 | RVA: 0x0048D050 | VA: 0x0088D050 | code: same
// called by: cLanternUnit::throwLantern
//======================================================================
cEm *__thiscall cLanternUnit::getTargetPos(cLanternUnit *this, Vec *dst)
{
  float z; // eax
  cEm *result; // eax
  cEmTorch *torch_0; // ecx
  float XZAngleLocal; // [esp+Ch] [ebp-5Ch]
  float v7; // [esp+Ch] [ebp-5Ch]
  Vec src; // [esp+10h] [ebp-58h] BYREF
  Vec vec; // [esp+1Ch] [ebp-4Ch] BYREF
  Vec pPos; // [esp+28h] [ebp-40h] BYREF
  float m[3][4]; // [esp+34h] [ebp-34h] BYREF

  pPos.x = pPL->pos_94.x;
  pPos.y = pPL->pos_94.y;
  z = pPL->pos_94.z;
  pPos.y = pPos.y + 1800.0;
  pPos.z = z;
  result = SearchTargetEm(&pPos, 0, 400000000.0);
  if ( result )
  {
    *dst = result->pos_94;
  }
  else
  {
    vec.x = 0.0;
    torch_0 = this->torch_0;
    vec.y = 0.0;
    vec.z = 0.0;
    src.x = 0.0;
    src.y = 0.0;
    src.z = 10000.0;
    XZAngleLocal = GetXZAngleLocal(&pPL->pos_94, &torch_0->pos_94, pPL->ang_A0.y);
    v7 = pPL->ang_A0.y + XZAngleLocal + pi_div_180 * 180.0;
    vec.y = LIMIT_ANGLE(v7);
    low_RotMatrix(m, &vec);
    TransMatrix(m, &pPL->pos_94);
    PSMTXMultVec(m, &src, dst);
    return 0;
  }
  return result;
}
// 826E70: using guessed type float pi_div_180;

//======================================================================
// cLanternUnit::checkTargetPoint
// FO: 0x0048B380 | RVA: 0x0048BF80 | VA: 0x0088BF80 | address: VERIFIED
// 1.1.0 FO: 0x0048C5F0 | RVA: 0x0048D1F0 | VA: 0x0088D1F0 | code: same
// called by: nobody found
//======================================================================
int __thiscall cLanternUnit::checkTargetPoint(cLanternUnit *this, Vec *dst)
{
  float v4; // [esp+10h] [ebp-8h]
  float v5; // [esp+10h] [ebp-8h]
  float v6; // [esp+10h] [ebp-8h]
  float v7; // [esp+10h] [ebp-8h]
  float v8; // [esp+14h] [ebp-4h]
  float v9; // [esp+14h] [ebp-4h]
  float ang_y; // [esp+14h] [ebp-4h]
  float dsta; // [esp+20h] [ebp+8h]
  float dstb; // [esp+20h] [ebp+8h]
  float dstc; // [esp+20h] [ebp+8h]
  float dstd; // [esp+20h] [ebp+8h]
  float dste; // [esp+20h] [ebp+8h]
  float dstf; // [esp+20h] [ebp+8h]

  v8 = Muku(&pPL->pos_94, &this->torch_0->pos_94, pPL->ang_A0.y, 3.1415927);
  v9 = pPL->ang_A0.y + v8;
  ang_y = LIMIT_ANGLE(v9);
  v4 = pi_div_180 * 45.0;
  if ( Front_check_2(&pPL->pos_94, ang_y, dst, v4) )
    return 0;
  dsta = pi_div_180 * 90.0 + ang_y;
  dstb = LIMIT_ANGLE(dsta);
  v5 = pi_div_180 * 45.0;
  if ( Front_check_2(&pPL->pos_94, dstb, dst, v5) )
    return 3;
  dstc = ang_y - pi_div_180 * 90.0;
  dstd = LIMIT_ANGLE(dstc);
  v6 = pi_div_180 * 45.0;
  if ( Front_check_2(&pPL->pos_94, dstd, dst, v6) )
    return 4;
  dste = pi_div_180 * 157.5 + ang_y;
  dstf = LIMIT_ANGLE(dste);
  v7 = pi_div_180 * 22.5;
  return 2 - (Front_check_2(&pPL->pos_94, dstf, dst, v7) != 0);
}
// 826E70: using guessed type float pi_div_180;

//======================================================================
// cLanternUnit::setThrowLantern
// FO: 0x0048B5C0 | RVA: 0x0048C1C0 | VA: 0x0088C1C0 | address: VERIFIED
// 1.1.0 FO: 0x0048C830 | RVA: 0x0048D430 | VA: 0x0088D430 | code: same
// called by: cLanternUnit::throwLantern
//======================================================================
void __thiscall cLanternUnit::setThrowLantern(cLanternUnit *this, Vec *b)
{
  cEmTorch *torch_0; // eax
  cModelData *EtcAddr; // esi
  cObj01 *v5; // esi
  _DWORD *tpl; // [esp+18h] [ebp-30h] BYREF
  float height; // [esp+1Ch] [ebp-2Ch]
  Vec spd; // [esp+20h] [ebp-28h] BYREF
  Vec ang; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec a; // [esp+38h] [ebp-10h] BYREF

  torch_0 = this->torch_0;
  a.x = this->torch_0->childParts_F4->mat_C[0][3];
  a.y = torch_0->childParts_F4->cEm::cModel::mat_C[1][3];
  a.z = torch_0->childParts_F4->cEm::cModel::mat_C[2][3];
  Matrix2AxisAngle(torch_0->childParts_F4->cEm::cModel::mat_C, &ang);
  EtcAddr = (cModelData *)GetEtcAddr((uint32_t)this->etcDataPtr_14, "et1000.bin");
  EspGetEfmTplAddr(0xFu, (uint32_t *)&tpl);
  height = PSVECDistance(&a, b) / 10.0 + 1.0;
  CalcParabolaVector(&spd, &a, b, height);
  v5 = SetObj01(EtcAddr, tpl, &a, &ang, &spd, 20.0, 50.0, 0xD2, 5u);
  Obj01SetEst(v5, 0, 0x10u, 3u, 1u, 1u, 0, 0x14u, 0, 0);
  EstSet_0(v5, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NONE, 0, v5, 0);
}

//======================================================================
// r20d_checkSwitch
// FO: 0x0048B720 | RVA: 0x0048C320 | VA: 0x0088C320 | address: VERIFIED
// 1.1.0 FO: 0x0048C990 | RVA: 0x0048D590 | VA: 0x0088D590 | code: same
// address taken by: R20dInit
//======================================================================
void __cdecl __noreturn r20d_checkSwitch(void *a1)
{
  cEmSwitch *v1; // ecx
  char v2; // bl
  double v3; // st7
  R20D_WORK_mb *v4; // esi
  float y; // ecx
  float z; // edx
  double v7; // st7
  cModel *model_0; // ecx
  R20D_WORK_mb *v9; // esi
  float v10; // eax
  float v11; // ecx
  double v12; // st7
  cModel *v13; // eax
  cSat *satPtr_4; // ecx
  float scale; // [esp+0h] [ebp-34h]
  float v16; // [esp+Ch] [ebp-28h]
  cEm *ppEm; // [esp+10h] [ebp-24h] BYREF
  float movementScalar_20; // [esp+14h] [ebp-20h]
  Vec ang; // [esp+18h] [ebp-1Ch] BYREF
  Vec b; // [esp+24h] [ebp-10h] BYREF

  getRoomEtcSwitch(0xFu, (cEmSwitch **)&ppEm, 1);
  v1 = (cEmSwitch *)ppEm;
  if ( !ppEm )
  {
    SceExit();
    v1 = (cEmSwitch *)ppEm;
  }
  if ( (_BYTE)a1 )
  {
    cEmSwitch::setOpened(v1);
    v2 = 1;
  }
  else
  {
    cEmSwitch::setClosed(v1);
    v2 = 0;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      movementScalar_20 = g_R20d_work->fenceData[0].movementScalar_20;
      if ( !v2 )
        break;
      if ( cEmSwitch::ckOpen((cEmSwitch *)ppEm) )
        goto LABEL_20;
      SndCall(6u, 0x26u, 0, 0, 0, 0);
      v2 = 0;
      SceAtSetEnable(0, 1);
      v4 = g_R20d_work;
      y = g_R20d_work->fenceData[0].field_14.y;
      z = g_R20d_work->fenceData[0].field_14.z;
      b.x = g_R20d_work->fenceData[0].field_14.x;
      b.y = y;
      b.z = z;
      PSVECScale(&b, &b, movementScalar_20);
      PSVECAdd(&v4->fenceData[0].field_8, &b, &b);
      v7 = movementScalar_20;
      v4->fenceData[0].model_0->pos_94 = b;
      v4->fenceData[0].movementScalar_20 = v7;
      model_0 = v4->fenceData[0].model_0;
      ang.x = 0.0;
      ang.y = 0.0;
      ang.z = 0.0;
      cSat::setCoord(v4->fenceData[0].satPtr_4, &model_0->pos_94, &ang);
      movementScalar_20 = movementScalar_20 - 0.0;
      v16 = 0.0 + 0.004999999888241291;
      if ( movementScalar_20 < 0.0 )
      {
LABEL_18:
        SndCall(6u, 0x27u, 0, 0, 0, 0);
        v3 = 0.0;
        goto LABEL_19;
      }
      while ( !cEmSwitch::ckOpen((cEmSwitch *)ppEm) )
      {
        SceSleep(1u);
        v9 = g_R20d_work;
        v10 = g_R20d_work->fenceData[0].field_14.y;
        v11 = g_R20d_work->fenceData[0].field_14.z;
        b.x = g_R20d_work->fenceData[0].field_14.x;
        b.y = v10;
        b.z = v11;
        PSVECScale(&b, &b, movementScalar_20);
        PSVECAdd(&v9->fenceData[0].field_8, &b, &b);
        v12 = movementScalar_20;
        v9->fenceData[0].model_0->pos_94 = b;
        v9->fenceData[0].movementScalar_20 = v12;
        v13 = v9->fenceData[0].model_0;
        satPtr_4 = v9->fenceData[0].satPtr_4;
        ang.x = 0.0;
        ang.y = 0.0;
        ang.z = 0.0;
        cSat::setCoord(satPtr_4, &v13->pos_94, &ang);
        movementScalar_20 = movementScalar_20 - v16;
        v16 = v16 + 0.004999999888241291;
        if ( movementScalar_20 < 0.0 )
          goto LABEL_18;
      }
LABEL_20:
      SceSleep(1u);
    }
    if ( 0.0 != movementScalar_20 )
    {
      v2 = 1;
      cEmSwitch::setOpen((cEmSwitch *)ppEm);
      if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
        continue;
    }
    if ( !cEmSwitch::ckOpen((cEmSwitch *)ppEm) )
      goto LABEL_20;
    dword_87CF0C = SndCall(6u, 0x24u, 0, 0, 0, 0);
    v2 = 1;
    movementScalar_20 = pG->deltaTime_70 * 0.01999999955296516 + movementScalar_20;
    cFence::move(g_R20d_work->fenceData, movementScalar_20);
    if ( movementScalar_20 >= 1.0 )
    {
LABEL_13:
      SndStop(dword_87CF0C, 0);
      SndCall(6u, 0x25u, 0, 0, 0, 0);
      SceAtSetEnable(0, 0);
      v3 = 1.0;
LABEL_19:
      scale = v3;
      cFence::move(g_R20d_work->fenceData, scale);
      goto LABEL_20;
    }
    while ( cEmSwitch::ckOpen((cEmSwitch *)ppEm) )
    {
      SceSleep(1u);
      movementScalar_20 = pG->deltaTime_70 * 0.01999999955296516 + movementScalar_20;
      cFence::move(g_R20d_work->fenceData, movementScalar_20);
      if ( movementScalar_20 >= 1.0 )
        goto LABEL_13;
    }
    goto LABEL_20;
  }
}

//======================================================================
// r20d_operateCrank
// FO: 0x0048BB20 | RVA: 0x0048C720 | VA: 0x0088C720 | address: VERIFIED
// 1.1.0 FO: 0x0048CD90 | RVA: 0x0048D990 | VA: 0x0088D990 | code: same
// address taken by: r20d_initCrank
//======================================================================
void __cdecl r20d_operateCrank(int a1)
{
  int v1; // esi
  cModel *crankModel; // ebx
  int v3; // esi
  Vec *p_ang_A0; // edi
  double v5; // st7
  int v6; // eax
  uint32_t *pRoom_40; // esi
  uint32_t v8; // edx
  uint32_t **p_pRoom_40; // ecx
  uint32_t *v10; // eax
  uint32_t v11; // esi
  uint32_t *v12; // esi
  uint32_t *v13; // esi
  uint32_t *v14; // esi
  uint32_t *v15; // esi
  uint32_t *v16; // esi
  uint32_t *v17; // esi
  uint32_t *v18; // esi
  uint16_t *v19; // edx
  uint16_t *v20; // esi
  double v21; // st6
  unsigned int v22; // eax
  GLOBAL_WK *v23; // ecx
  double v24; // st7
  float scale; // [esp+8h] [ebp-60h]
  int v26; // [esp+18h] [ebp-50h]
  uint32_t id; // [esp+20h] [ebp-48h]
  uint32_t v28; // [esp+24h] [ebp-44h]
  uint32_t v29; // [esp+28h] [ebp-40h]
  uint32_t v30; // [esp+2Ch] [ebp-3Ch]
  int v31; // [esp+30h] [ebp-38h]
  uint32_t v32; // [esp+34h] [ebp-34h]
  int v33; // [esp+38h] [ebp-30h]
  cPlayer *v34; // [esp+3Ch] [ebp-2Ch]
  uint32_t v35; // [esp+3Ch] [ebp-2Ch]
  float v36; // [esp+40h] [ebp-28h]
  float v37; // [esp+44h] [ebp-24h]
  float v38; // [esp+48h] [ebp-20h]
  float v39; // [esp+48h] [ebp-20h]
  float e_col; // [esp+4Ch] [ebp-1Ch]
  float s_col; // [esp+50h] [ebp-18h]
  float v42; // [esp+54h] [ebp-14h]
  float v43; // [esp+54h] [ebp-14h]
  float v44; // [esp+54h] [ebp-14h]
  float v45; // [esp+54h] [ebp-14h]
  Vec src; // [esp+58h] [ebp-10h] BYREF

  pG->Flags_ROOM_0_174[0] |= 0x40000000u;
  v1 = 0;
  crankModel = 0;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      SceAtSetEnable(1u, 0);
      crankModel = g_R20d_work->crankModel1_7C;
      v1 = 1;
      CameraControl::CutCall(&CamCtrl, 3);
    }
    else if ( a1 == 2 )
    {
      SceAtSetEnable(0xEu, 0);
      crankModel = g_R20d_work->crankModel2_80;
      v1 = 2;
      CameraControl::CutCall(&CamCtrl, 0xE);
    }
  }
  else
  {
    SceAtSetEnable(0, 0);
    crankModel = g_R20d_work->crankModel0_78;
    v1 = 0;
    CameraControl::CutCall(&CamCtrl, 2);
  }
  v3 = 0x24 * v1;
  v36 = *(float *)((char *)&g_R20d_work->fenceData[0].movementScalar_20 + v3);
  v26 = v3;
  pPL->beginEvent(pPL, 0);
  crankModel->beginEvent(crankModel, 0);
  cModel::motionSet(
    pPL,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x34]),
    3u,
    0,
    (MOTION_FLAGS_mb)5u,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x35]));
  cModel::motionSet(
    crankModel,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]),
    3u,
    0,
    (MOTION_FLAGS_mb)5u,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]));
  src.x = 427.81;
  src.y = 0.0;
  src.z = -563.41998;
  PSMTXMultVec(crankModel->mat_C, &src, &src);
  src.y = pPL->pos_94.y;
  pPL->ang_A0.y = crankModel->ang_A0.y - pi_div_180 * 90.0;
  p_ang_A0 = &pPL->ang_A0;
  v34 = pPL;
  cModel::setPos(pPL, &src);
  cModel::setAng(v34, p_ang_A0);
  v37 = 0.0;
  pPL->be_flag_4 |= 0x200000u;
  s_col = 0.0;
  v31 = 0;
  e_col = 0.0;
  id = 0;
  v32 = 0;
  v28 = 0;
  v30 = 0;
  v29 = 0;
  v35 = 0;
  if ( (PlGetStatus() & 0x20000) != 0 )
  {
    while ( !KeyTrgCheck(KEY_CANCEL) )
    {
      s_col = pG->deltaTime_70 + s_col;
      if ( s_col <= 8.0 )
      {
        v5 = 0.0;
      }
      else
      {
        s_col = 8.0;
        v37 = v37 - 5.0;
        v5 = 0.0;
        if ( v37 < 0.0 )
          v37 = 0.0;
      }
      v6 = (int)(v37 / 20.0);
      v33 = v6;
      if ( v6 > 7 )
      {
        v33 = 7;
        v6 = 7;
      }
      if ( v6 != v31 )
      {
        v31 = v6;
        switch ( v6 )
        {
          case 1:
            pRoom_40 = pG->pRoom_40;
            v8 = pRoom_40[0x36];
            p_pRoom_40 = &pG->pRoom_40;
            v10 = pRoom_40;
            v11 = pRoom_40[0x2D];
            break;
          case 2:
            v12 = pG->pRoom_40;
            v8 = v12[0x37];
            p_pRoom_40 = &pG->pRoom_40;
            v10 = v12;
            v11 = v12[0x2E];
            break;
          case 3:
            v13 = pG->pRoom_40;
            v8 = v13[0x38];
            p_pRoom_40 = &pG->pRoom_40;
            v10 = v13;
            v11 = v13[0x2F];
            break;
          case 4:
            v14 = pG->pRoom_40;
            v8 = v14[0x39];
            p_pRoom_40 = &pG->pRoom_40;
            v10 = v14;
            v11 = v14[0x30];
            break;
          case 5:
            v15 = pG->pRoom_40;
            v8 = v15[0x3A];
            p_pRoom_40 = &pG->pRoom_40;
            v10 = v15;
            v11 = v15[0x31];
            break;
          case 6:
            v16 = pG->pRoom_40;
            v8 = v16[0x3B];
            p_pRoom_40 = &pG->pRoom_40;
            v10 = v16;
            v11 = v16[0x32];
            break;
          case 7:
            v17 = pG->pRoom_40;
            v8 = v17[0x3C];
            p_pRoom_40 = &pG->pRoom_40;
            v10 = v17;
            v11 = v17[0x33];
            break;
          default:
            v18 = pG->pRoom_40;
            v8 = v18[0x35];
            p_pRoom_40 = &pG->pRoom_40;
            v10 = v18;
            v11 = v18[0x2C];
            break;
        }
        v19 = (uint16_t *)((char *)v10 + v8);
        v20 = (uint16_t *)((char *)v10 + v11);
        v42 = (float)*v19;
        v38 = pPL->Motion_1D8.Seq_frame_B8 / (double)pPL->Motion_1D8.Seq_frame_num_BC;
        v21 = v42;
        v43 = v38 * v42;
        v39 = v43 + pG->deltaTime_70;
        if ( v39 >= v21 )
          v39 = v5;
        cModel::motionSet(
          pPL,
          (uint16_t *)((char *)*p_pRoom_40 + (*p_pRoom_40)[0x34]),
          3u,
          (int)v39,
          (MOTION_FLAGS_mb)5u,
          v19);
        cModel::motionSet(
          crankModel,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]),
          3u,
          (int)v39,
          (MOTION_FLAGS_mb)5u,
          v20);
        v5 = 0.0;
        v3 = v26;
      }
      scale = v5;
      if ( MotionCheckCrossFrame(&pPL->Motion_1D8, scale) )
      {
        id = SndCall(6u, 0x35u, 0, 0, 0, 0);
        v32 = SndCall(6u, 2u, &(*(cModel **)((char *)&g_R20d_work->fenceData[0].model_0 + v3))->pos_94, 0, 0, 0);
      }
      if ( MotionCheckCrossFrame(&pPL->Motion_1D8, 50.0) )
      {
        v28 = SndCall(6u, 0x35u, 0, 0, 0, 0);
        v30 = SndCall(6u, 2u, &(*(cModel **)((char *)&g_R20d_work->fenceData[0].model_0 + v3))->pos_94, 0, 0, 0);
      }
      if ( MotionCheckCrossFrame(&pPL->Motion_1D8, 100.0) )
      {
        v29 = SndCall(6u, 0x35u, 0, 0, 0, 0);
        v35 = SndCall(6u, 2u, &(*(cModel **)((char *)&g_R20d_work->fenceData[0].model_0 + v3))->pos_94, 0, 0, 0);
      }
      v36 = (double)(v33 + 1) * 0.0005000000237487257 * pG->deltaTime_70 + v36;
      cFence::move((cFence *)((char *)g_R20d_work->fenceData + v3), v36);
      if ( v36 >= 1.0 )
      {
        v36 = 1.0;
        cFence::move((cFence *)((char *)g_R20d_work->fenceData + v3), 1.0);
        break;
      }
      v22 = KeyTrgCheck(KEY_A);
      v23 = pG;
      if ( v22 )
      {
        v44 = pG->deltaTime_70 + 0.0;
        if ( v44 > (double)e_col )
        {
          v45 = 0.0 - pG->deltaTime_70;
          if ( v45 < (double)e_col )
          {
            VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0x11u, 1u);
            v23 = pG;
            e_col = 1.0 - pG->deltaTime_70 + 15.0;
          }
        }
        v37 = v37 + s_col;
        v24 = 0.0;
        s_col = 0.0;
        if ( v37 > 159.0 )
          v37 = 1.0 - v23->deltaTime_70 + 159.0;
      }
      else
      {
        v24 = 0.0;
      }
      e_col = e_col - v23->deltaTime_70;
      if ( v24 > e_col )
        e_col = v24;
      cActionButton::setWii(
        &ActBtn,
        ACT_ROTATE,
        SCE_PRIO_5,
        0,
        0,
        ACTCTR_ENFORCE_EXEC,
        DISP_A_RAPID,
        DISP_0x12|DISP_A_NORMAL,
        ACT_FUNC_NORMAL,
        0);
      SceSleep(1u);
      if ( (PlGetStatus() & 0x20000) == 0 )
        break;
    }
  }
  SubScreenWait(2);
  FadeSet(FADE_NO_SCENARIO, 0xFF000000, 0, 5u, 0, 0x80000000);
  pPL->endEvent(pPL, 0);
  cModel::motionPause(crankModel);
  crankModel->endEvent(crankModel, 0);
  if ( v36 < 1.0 )
  {
    if ( a1 )
    {
      if ( a1 == 1 )
      {
        SceAtSetEnable(1u, 1);
      }
      else if ( a1 == 2 )
      {
        SceAtSetEnable(0xEu, 1);
      }
    }
    else
    {
      SceAtSetEnable(0, 1);
    }
  }
  else
  {
    if ( id )
      SndStop(id, 0);
    if ( v32 )
      SndStop(v32, 0);
    if ( v28 )
      SndStop(v28, 0);
    if ( v30 )
      SndStop(v30, 0);
    if ( v29 )
      SndStop(v29, 0);
    if ( v35 )
      SndStop(v35, 0);
    SndCall(6u, 3u, &(*(cModel **)((char *)&g_R20d_work->fenceData[0].model_0 + v3))->pos_94, 0, 0, 0);
  }
  pG->Flags_ROOM_0_174[0] &= ~0x40000000u;
  CameraControl::Comeback(&CamCtrl, 0);
}
// 826E70: using guessed type float pi_div_180;

//======================================================================
// cLanternUnit::throwLantern
// FO: 0x0048C4C0 | RVA: 0x0048D0C0 | VA: 0x0088D0C0 | address: VERIFIED
// 1.1.0 FO: 0x0048D730 | RVA: 0x0048E330 | VA: 0x0088E330 | code: same
// address taken by: cLanternUnit::check
//======================================================================
void __cdecl cLanternUnit::throwLantern(cLanternUnit *this)
{
  int v1; // edi
  cEm *targetEm_4; // eax
  cEmTorch *torch_0; // eax
  double v4; // st7
  Vec v5; // [esp+18h] [ebp-30h]
  float v6; // [esp+30h] [ebp-18h]
  float v7; // [esp+34h] [ebp-14h]
  float v8; // [esp+34h] [ebp-14h]
  float v9; // [esp+34h] [ebp-14h]
  float v10; // [esp+34h] [ebp-14h]
  Vec targetPos; // [esp+38h] [ebp-10h] BYREF

  v1 = 0;
  this->field_8 = 1;
  this->field_C = 0;
  pPL->beginEvent(pPL, 0);
  pPL->atari_2B4.m_flag_1A |= 0x100u;
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
  this->targetEm_4 = cLanternUnit::getTargetPos(this, &targetPos);
  cModel::motionSet(pPL, this->motionData_18, 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
  v6 = 0.0;
  this->torch_0->be_flag_4 |= 0x20u;
  while ( (PlGetStatus() & 0x20000) != 0 )
  {
    if ( MotionGetState(pPL) == 4 )
      break;
    targetEm_4 = this->targetEm_4;
    if ( targetEm_4 )
      targetPos = targetEm_4->pos_94;
    switch ( this->field_C )
    {
      case 0u:
        v6 = Muku(&pPL->pos_94, &this->torch_0->pos_94, pPL->ang_A0.y, 3.1415927);
        v7 = pPL->ang_A0.y + v6;
        pPL->ang_A0.y = LIMIT_ANGLE(v7);
        ++this->field_C;
        goto LABEL_7;
      case 1u:
LABEL_7:
        if ( MotionCheckCrossFrame(&pPL->Motion_1D8, 10.0) )
        {
          torch_0 = this->torch_0;
          torch_0->pos_94.x = -132.59999;
          torch_0->pos_94.y = -245.22;
          v4 = pi_div_180;
          torch_0->pos_94.z = -174.37;
          v5.x = 86.62129974365234 * v4;
          v5.y = -20.21559906005859 * v4;
          v5.z = v4 * -96.04019927978516;
          this->torch_0->ang_A0 = v5;
          cEmTorch::setParent(this->torch_0, pPL, 0xAu, 0);
          ++this->field_C;
          v1 = 0;
          v8 = pPL->ang_A0.y + 0.0;
          v9 = LIMIT_ANGLE(v8);
          v6 = Muku(&pPL->pos_94, &targetPos, v9, 3.1415927) / 15.0;
        }
        break;
      case 2u:
        v10 = pPL->ang_A0.y + v6;
        pPL->ang_A0.y = LIMIT_ANGLE(v10);
        if ( v1 == 0xF )
          ++this->field_C;
        ++v1;
        break;
      case 3u:
        if ( MotionCheckCrossFrame(&pPL->Motion_1D8, 33.0) )
        {
          cLanternUnit::setThrowLantern(this, &targetPos);
          SndCall(1u, 0xFu, 0, 0, 0, 0);
          SndCall(1u, 0x11u, 0, 0, 0, 0);
          ++this->field_C;
          this->field_8 = 2;
        }
        break;
      default:
        break;
    }
    if ( this->torch_0 )
      this->torch_0->matUpdate(this->torch_0);
    SceSleep(1u);
  }
  cDmgInfo::clear(&pPL->m_DmgInfo_328);
  pPL->endEvent(pPL, 2u);
}
// 826E70: using guessed type float pi_div_180;

//======================================================================
// r20d_initCrank
// FO: 0x0048C900 | RVA: 0x0048D500 | VA: 0x0088D500 | address: VERIFIED
// 1.1.0 FO: 0x0048DB70 | RVA: 0x0048E770 | VA: 0x0088E770 | code: same
// called by: R20dInit
//======================================================================
void r20d_initCrank()
{
  Vec v0; // [esp+4h] [ebp-34h] BYREF
  Vec v1; // [esp+10h] [ebp-28h] BYREF
  Vec pos; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec ang; // [esp+28h] [ebp-10h] BYREF

  ang.x = 0.0;
  ang.y = pi_div_180 * 90.0;
  ang.z = 0.0;
  pos.x = -3147.0;
  pos.y = 1000.0;
  pos.z = 9699.0;
  v1.x = -1630.0;
  v1.y = 1000.0;
  v1.z = 18360.0;
  v0.x = -1630.0;
  v0.y = 1000.0;
  v0.z = 24914.0;
  g_R20d_work->crankModel0_78 = SetObjSmd(
                                  (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x29],
                                  (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2A],
                                  &pos,
                                  &ang,
                                  0x10u,
                                  1);
  g_R20d_work->crankModel1_7C = SetObjSmd(
                                  (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x29],
                                  (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2A],
                                  &v1,
                                  &ang,
                                  0x10u,
                                  1);
  g_R20d_work->crankModel2_80 = SetObjSmd(
                                  (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x29],
                                  (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2A],
                                  &v0,
                                  &ang,
                                  0x10u,
                                  1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
    cFence::move(g_R20d_work->fenceData, 1.0);
  else
    SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r20d_operateCrank, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
    cFence::move(&g_R20d_work->fenceData[1], 1.0);
  else
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r20d_operateCrank, (void *)1, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
    cFence::move(&g_R20d_work->fenceData[2], 1.0);
  else
    SceAtDataSet_exec(0xEu, SCE_LEVEL_ANY, 0, r20d_operateCrank, (void *)2, 1u);
}
// 826E70: using guessed type float pi_div_180;

//======================================================================
// cLanternUnit::check
// FO: 0x0048CBA0 | RVA: 0x0048D7A0 | VA: 0x0088D7A0 | address: VERIFIED
// 1.1.0 FO: 0x0048DE10 | RVA: 0x0048EA10 | VA: 0x0088EA10 | code: same
// called by: cLantern::checkLantern
//======================================================================
void __thiscall cLanternUnit::check(cLanternUnit *this)
{
  float z; // eax
  Vec a; // [esp+4h] [ebp-1Ch] BYREF
  Vec b; // [esp+10h] [ebp-10h] BYREF

  b = this->torch_0->pos_94;
  a.x = pPL->pos_94.x;
  a.y = pPL->pos_94.y;
  z = pPL->pos_94.z;
  b.y = b.y + 200.0;
  a.z = z;
  if ( b.y > (double)a.y && b.y - 2000.0 <= a.y )
  {
    a.y = b.y;
    if ( PSVECSquareDistance(&a, &b) < 1000000.0 && !cSatMgr::hitCheck(&EatMgr, &b, &a, 0, 0, (SAT_TYPE)0, 0) )
    {
      cActionButton::setWii(
        &ActBtn,
        ACT_SEARCH_ATTACK,
        SCE_PRIO_5,
        cLanternUnit::throwLantern,
        (int)this,
        ACTCTR_NONE,
        DISP_A_NORMAL,
        DISP_A_NORMAL,
        ACT_FUNC_SCE,
        0);
      HapLanternBtn = 1;
    }
  }
}
// 87CF10: using guessed type int HapLanternBtn;

//======================================================================
// cLantern::checkLantern
// FO: 0x0048CCF0 | RVA: 0x0048D8F0 | VA: 0x0088D8F0 | address: VERIFIED
// 1.1.0 FO: 0x0048DF60 | RVA: 0x0048EB60 | VA: 0x0088EB60 | code: same
// address taken by: cLantern::initLantern
//======================================================================
void __cdecl __noreturn cLantern::checkLantern(cLantern *a1)
{
  int v2; // edi
  cLanternUnit *v3; // esi
  uint32_t v4; // eax
  uint32_t i; // [esp+14h] [ebp+8h]

  while ( 1 )
  {
    v2 = 0;
    HapLanternBtn = 0;
    for ( i = 0; i < a1->numUnits_4; ++i )
    {
      v3 = &a1->units_0[v2];
      if ( v3->field_10 )
      {
        v4 = v3->field_8;
        if ( v4 )
        {
          if ( v4 == 2 )
          {
            if ( v3->torch_0 )
              cEmMgr::destroy(&EmMgr, v3->torch_0);
            v3->torch_0 = 0;
            v3->field_10 = 0;
          }
        }
        else
        {
          cLanternUnit::check(&a1->units_0[v2]);
        }
      }
      ++v2;
    }
    SceSleep(1u);
  }
}
// 87CF10: using guessed type int HapLanternBtn;

//======================================================================
// cLantern::initLantern
// FO: 0x0048CD90 | RVA: 0x0048D990 | VA: 0x0088D990 | address: VERIFIED
// 1.1.0 FO: 0x0048E000 | RVA: 0x0048EC00 | VA: 0x0088EC00 | code: same
// called by: R20dInit
//======================================================================
SCE_TASK *__thiscall cLantern::initLantern(
        cLantern *this,
        uint32_t *a2,
        uint16_t *a3,
        uint32_t a4,
        uint32_t a5,
        uint32_t a6,
        uint32_t a7)
{
  uint32_t v7; // edi
  uint32_t v9; // edi
  void *pRet; // [esp+Ch] [ebp-4h] BYREF

  v7 = 0;
  this->numUnits_4 = 0;
  do
  {
    if ( getRoomEtc(v7, ETC_LANTERN_A, &pRet, 0) || getRoomEtc(v7, ETC_LANTERN_B, &pRet, 0) )
      ++this->numUnits_4;
    ++v7;
  }
  while ( v7 < 0x40 );
  v9 = 0;
  this->units_0 = (cLanternUnit *)mem_alloc(0x2C * this->numUnits_4, 0, 0, 1, 0xDu);
  this->numUnits_4 = 0;
  do
  {
    if ( getRoomEtc(v9, ETC_LANTERN_A, &pRet, 0) || getRoomEtc(v9, ETC_LANTERN_B, &pRet, 0) )
    {
      this->units_0[this->numUnits_4].torch_0 = (cEmTorch *)pRet;
      this->units_0[this->numUnits_4].field_10 = 1;
      this->units_0[this->numUnits_4].field_8 = 0;
      this->units_0[this->numUnits_4].field_C = 0;
      this->units_0[this->numUnits_4].etcDataPtr_14 = a2;
      this->units_0[this->numUnits_4].motionData_18 = a3;
      this->units_0[this->numUnits_4].field_1C = a4;
      this->units_0[this->numUnits_4].field_20 = a5;
      this->units_0[this->numUnits_4].field_24 = a6;
      this->units_0[this->numUnits_4++].field_28 = a7;
    }
    ++v9;
  }
  while ( v9 < 0x40 );
  return SceExec(0x14u, cLantern::checkLantern, this, 0, SCE_PRIO_2, 0);
}

//======================================================================
// R20dInit
// FO: 0x0048CF30 | RVA: 0x0048DB30 | VA: 0x0088DB30 | address: VERIFIED
// 1.1.0 FO: 0x0048E1A0 | RVA: 0x0048EDA0 | VA: 0x0088EDA0 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R20dInit()
{
  R20D_WORK_mb *v0; // eax
  bool v1; // zf
  uint32_t *pRoom_40; // esi
  cObjScr *ObjPtr; // eax
  double y; // st7

  v0 = (R20D_WORK_mb *)mem_calloc(0x98u, 0, 0, 1, 0xDu);
  v1 = pG->curPlType_4FC8 == PlayerType_Ashley;
  g_R20d_work = v0;
  if ( v1 )
  {
    pRoom_40 = pG->pRoom_40;
    cLantern::initLantern(
      &v0->lanterns_0,
      (uint32_t *)((char *)pRoom_40 + pRoom_40[0xE]),
      (uint16_t *)((char *)pRoom_40 + pRoom_40[0x3D]),
      (uint32_t)pRoom_40 + pRoom_40[0x1F],
      (uint32_t)pRoom_40 + pRoom_40[0x3E],
      (uint32_t)pRoom_40 + pRoom_40[0x3F],
      (uint32_t)pRoom_40 + pRoom_40[0x40]);
    r20d_initFence();
    r20d_initCrank();
    SceExec(0x14u, r20d_setEm, 0, 0, SCE_PRIO_2, 0);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
      SceExec(0x14u, r20d_checkSwitch, (void *)1, 0, SCE_PRIO_2, 0);
    else
      SceExec(0x14u, r20d_checkSwitch, 0, 0, SCE_PRIO_2, 0);
    SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r20d_execThrough, 0, 1u);
    SceAtDataSet_exec(7u, SCE_LEVEL_ANY, 0, r20d_execThrough, (void *)1, 1u);
    SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, r20d_execThrough, (void *)2, 1u);
    SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, r20d_execThrough, (void *)3, 1u);
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r20d_execThrough, (void *)4, 1u);
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r20d_execThrough, (void *)5, 1u);
    SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r20d_execThrough, (void *)6, 1u);
    SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, r20d_execThrough, (void *)7, 1u);
    SceAtDataSet_exec(0x1Cu, SCE_LEVEL_ANY, 0, r20d_execThrough, (void *)8, 1u);
    SceAtDataSet_exec(0x1Du, SCE_LEVEL_ANY, 0, r20d_execThrough, (void *)9, 1u);
    SceAtDataSet_exec(0x10u, SCE_LEVEL_ANY, 0, r20d_checkDoor, 0, 1u);
  }
  else
  {
    ObjPtr = SmdGetObjPtr(0x18);
    if ( ObjPtr )
    {
      y = ObjPtr->pos_94.y;
      ObjPtr->be_flag_4 |= 0x20u;
      ObjPtr->pos_94.y = y + 2100.0;
    }
    r20d_initFence();
    cFence::move(g_R20d_work->fenceData, 1.0);
    cFence::move(&g_R20d_work->fenceData[1], 1.0);
    cFence::move(&g_R20d_work->fenceData[2], 1.0);
  }
  r20d_initRoundSwitch();
  SceSetItemEvent(0x14, 0x81, 4u, 6, r20d_openShelf, r20d_openedShelf, 0, 0);
  SceSetItemEvent(0x15, 0x80, 5u, 5, r20d_openDrawer, r20d_openedDrawer, 0, 0);
  SceSetItemEvent(0x16, 0x83, 6u, 7, r20d_openDrawer, r20d_openedDrawer, (void *)1, 0);
  SceSetItemEvent(0x17, 0x86, 7u, 8, r20d_openDrawer, r20d_openedDrawer, (void *)2, 0);
  SceExec(0x14u, r20d_checkBgmPlay, 0, 0, SCE_PRIO_2, 0);
  SceAtSetActColor(0x1Bu, ACTCOL_DOOR);
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_33;
}

//======================================================================
// field_get_4_48DEB0
// FO: 0x0048D2B0 | RVA: 0x0048DEB0 | VA: 0x0088DEB0 | address: VERIFIED
// 1.1.0 FO: 0x0048E520 | RVA: 0x0048F120 | VA: 0x0088F120 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __thiscall field_get_4_48DEB0(_BYTE *this)
{
  return *(this + 4);
}

//======================================================================
// sub_48DEC0
// FO: 0x0048D2C0 | RVA: 0x0048DEC0 | VA: 0x0088DEC0 | address: VERIFIED
// 1.1.0 FO: 0x0048E530 | RVA: 0x0048F130 | VA: 0x0088F130 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_48DEC0(int this, char a2)
{
  int result; // eax

  result = *(_DWORD *)(this + 8);
  *(_BYTE *)(this + 4) = a2;
  if ( result )
  {
    if ( a2 == 1 )
      *(_DWORD *)(result + 4) |= 2u;
    else
      *(_DWORD *)(result + 4) &= ~2u;
  }
  return result;
}

//======================================================================
// sub_48DEF0
// FO: 0x0048D2F0 | RVA: 0x0048DEF0 | VA: 0x0088DEF0 | address: VERIFIED
// 1.1.0 FO: 0x0048E560 | RVA: 0x0048F160 | VA: 0x0088F160 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__thiscall sub_48DEF0(_DWORD *this, _DWORD *a2)
{
  _DWORD *result; // eax

  result = (_DWORD *)*(this + 2);
  if ( result )
  {
    result[0x25] = *a2;
    result[0x26] = a2[1];
    result[0x27] = a2[2];
  }
  return result;
}

//======================================================================
// field_set_2_48DF30
// FO: 0x0048D330 | RVA: 0x0048DF30 | VA: 0x0088DF30 | address: VERIFIED
// 1.1.0 FO: 0x0048E5A0 | RVA: 0x0048F1A0 | VA: 0x0088F1A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_set_2_48DF30(_DWORD *this, int a2)
{
  *(this + 2) = a2;
  return a2;
}

//======================================================================
// sub_48DF40
// FO: 0x0048D340 | RVA: 0x0048DF40 | VA: 0x0088DF40 | address: VERIFIED
// 1.1.0 FO: 0x0048E5B0 | RVA: 0x0048F1B0 | VA: 0x0088F1B0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_48DF40(_DWORD *this, _DWORD *a2)
{
  int result; // eax

  *(this + 3) = *a2;
  *(this + 4) = a2[1];
  result = a2[2];
  *(this + 5) = result;
  *this = 1;
  return result;
}

//======================================================================
// sub_48DF70
// FO: 0x0048D370 | RVA: 0x0048DF70 | VA: 0x0088DF70 | address: VERIFIED
// 1.1.0 FO: 0x0048E5E0 | RVA: 0x0048F1E0 | VA: 0x0088F1E0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_48DF70(_DWORD *this, int a2)
{
  int result; // eax

  result = a2;
  if ( a2 )
  {
    *(this + 2) = a2;
    *((_BYTE *)this + 4) = 1;
    *(_DWORD *)(a2 + 4) |= 2u;
    *this = 0;
  }
  return result;
}

//======================================================================
// R20d_moveGrabbedObj_maybe_48DFA0
// FO: 0x0048D3A0 | RVA: 0x0048DFA0 | VA: 0x0088DFA0 | address: VERIFIED
// 1.1.0 FO: 0x0048E610 | RVA: 0x0048F210 | VA: 0x0088F210 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __thiscall R20d_moveGrabbedObj_maybe_48DFA0(_BYTE *this)
{
  int v3; // eax
  _DWORD *v4; // eax

  if ( !*(this + 4) || !*(_DWORD *)this )
    return 0;
  if ( *(_DWORD *)this == 1 )
  {
    v3 = *((_DWORD *)this + 2);
    *((_DWORD *)this + 9) = 4;
    PSVECSubtract((const Vec *)this + 1, (const Vec *)(v3 + 0x94), (Vec *)this + 2);
    PSVECScale((const Vec *)this + 2, (Vec *)this + 2, 0.25);
    ++*(_DWORD *)this;
  }
  else if ( *(_DWORD *)this != 2 )
  {
    return 1;
  }
  PSVECAdd((const Vec *)(*((_DWORD *)this + 2) + 0x94), (const Vec *)this + 2, (Vec *)(*((_DWORD *)this + 2) + 0x94));
  if ( (int)--*((_DWORD *)this + 9) <= 0 )
  {
    v4 = (_DWORD *)*((_DWORD *)this + 2);
    v4[0x25] = *((_DWORD *)this + 3);
    v4[0x26] = *((_DWORD *)this + 4);
    v4[0x27] = *((_DWORD *)this + 5);
    *(_DWORD *)this = 0;
  }
  return 1;
}

//======================================================================
// sub_48E070
// FO: 0x0048D470 | RVA: 0x0048E070 | VA: 0x0088E070 | address: VERIFIED
// 1.1.0 FO: 0x0048E6E0 | RVA: 0x0048F2E0 | VA: 0x0088F2E0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_48E070(_DWORD *this, _DWORD *a2)
{
  int result; // eax

  *this = *a2;
  *(this + 1) = a2[1];
  result = a2[2];
  *(this + 2) = result;
  return result;
}

//======================================================================
// copy3Fields_48E090
// FO: 0x0048D490 | RVA: 0x0048E090 | VA: 0x0088E090 | address: VERIFIED
// 1.1.0 FO: 0x0048E700 | RVA: 0x0048F300 | VA: 0x0088F300 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy3Fields_48E090(_DWORD *this, _DWORD *a2)
{
  *a2 = *this;
  a2[1] = *(this + 1);
  a2[2] = *(this + 2);
  return a2;
}

//======================================================================
// field_set_0xC_48E0B0
// FO: 0x0048D4B0 | RVA: 0x0048E0B0 | VA: 0x0088E0B0 | address: VERIFIED
// 1.1.0 FO: 0x0048E720 | RVA: 0x0048F320 | VA: 0x0088F320 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __thiscall field_set_0xC_48E0B0(_BYTE *this, char a2)
{
  *(this + 0xC) = a2;
  return a2;
}

//======================================================================
// get_bool_this_0C_48F330
// FO: 0x0048D4C0 | RVA: 0x0048E0C0 | VA: 0x0088E0C0 | address: VERIFIED
// 1.1.0 FO: 0x0048E730 | RVA: 0x0048F330 | VA: 0x0088F330 | code: same
// called by: nobody found
//======================================================================
char __thiscall get_bool_this_0C_48F330(_BYTE *this)
{
  return *(this + 0xC);
}

//======================================================================
// sub_48E0D0
// FO: 0x0048D4D0 | RVA: 0x0048E0D0 | VA: 0x0088E0D0 | address: VERIFIED
// 1.1.0 FO: 0x0048E740 | RVA: 0x0048F340 | VA: 0x0088F340 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_48E0D0(_DWORD *this, _DWORD *a2)
{
  _DWORD *v2; // eax
  int result; // eax

  v2 = this + 0xC * *this + 4 * *(this + 1) + 0x5E;
  *a2 = *v2;
  a2[1] = v2[1];
  result = v2[2];
  a2[2] = result;
  return result;
}

//======================================================================
// c9puzzle_20e::a_88F380
// FO: 0x0048D510 | RVA: 0x0048E110 | VA: 0x0088E110 | address: VERIFIED
// 1.1.0 FO: 0x0048E780 | RVA: 0x0048F380 | VA: 0x0088F380 | code: same
// called by: c9puzzle_20e::a_88F940, r20d_checkPuzzle
//======================================================================
int __thiscall c9puzzle_20e::a_88F380(c9puzzle_20e *this)
{
  LO_KEY_BTN lo; // edx
  int v2; // eax
  int result; // eax

  lo = Key.btn_rep_30.lo;
  if ( (Key.btn_rep_30.lo & 0x4000000) != 0 )
  {
    ++this->field_0;
    lo = Key.btn_rep_30.lo;
  }
  if ( (lo & 0x8000000) != 0 )
  {
    --this->field_0;
    lo = Key.btn_rep_30.lo;
  }
  if ( (lo & 0x2000000) != 0 )
  {
    ++this->field_4;
    lo = Key.btn_rep_30.lo;
  }
  if ( (lo & 0x1000000) != 0 )
    --this->field_4;
  v2 = this->field_0;
  if ( this->field_0 >= 0 )
  {
    if ( v2 > 2 )
      v2 = 2;
  }
  else
  {
    v2 = 0;
  }
  this->field_0 = v2;
  result = this->field_4;
  if ( result >= 0 )
  {
    if ( result > 2 )
      result = 2;
    this->field_4 = result;
  }
  else
  {
    this->field_4 = 0;
    return 0;
  }
  return result;
}

//======================================================================
// c9puzzle_20e::a_88F430
// FO: 0x0048D5C0 | RVA: 0x0048E1C0 | VA: 0x0088E1C0 | address: VERIFIED
// 1.1.0 FO: 0x0048E830 | RVA: 0x0048F430 | VA: 0x0088F430 | code: same
// called by: c9puzzle_20e::a_88F940
//======================================================================
int __thiscall c9puzzle_20e::a_88F430(c9puzzle_20e *this)
{
  cObj *ObjPtr_C; // edx
  int result; // eax
  double v3; // st7
  float v4; // [esp+4h] [ebp-8h]

  ObjPtr_C = this->ObjPtr_C;
  if ( ObjPtr_C )
  {
    result = *((_DWORD *)&this->field_178.z + 0xC * this->field_0 + 4 * this->field_4);
    v3 = *(&this->field_178.y + 0xC * this->field_0 + 4 * this->field_4) + 10.0;
    ObjPtr_C->pos_94.x = *(&this->field_178.x + 0xC * this->field_0 + 4 * this->field_4);
    v4 = v3;
    ObjPtr_C->pos_94.y = v4;
    LODWORD(ObjPtr_C->pos_94.z) = result;
    this->ObjPtr_C->be_flag_4 |= 2u;
  }
  return result;
}

//======================================================================
// c9puzzle_20e::a_88F4B0
// FO: 0x0048D640 | RVA: 0x0048E240 | VA: 0x0088E240 | address: VERIFIED
// 1.1.0 FO: 0x0048E8B0 | RVA: 0x0048F4B0 | VA: 0x0088F4B0 | code: same
// called by: c9puzzle_20e::a_88F940, r20d_checkPuzzle
//======================================================================
char __thiscall c9puzzle_20e::a_88F4B0(c9puzzle_20e *this)
{
  uint8_t *unk_18; // esi
  int v2; // edi
  int v3; // eax
  int v4; // eax
  char result; // al
  int v6; // eax
  _DWORD *v7; // eax

  unk_18 = this->innerStruct_10[0].unk_18;
  v2 = 9;
  do
  {
    if ( unk_18[0xFFFFFFEC] && (v3 = *((_DWORD *)unk_18 + 0xFFFFFFFA)) != 0 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 != 1 )
        {
          result = 1;
          goto LABEL_12;
        }
      }
      else
      {
        v6 = *((_DWORD *)unk_18 + 0xFFFFFFFC);
        *((_DWORD *)unk_18 + 3) = 4;
        PSVECSubtract((const Vec *)unk_18 + 0xFFFFFFFF, (const Vec *)(v6 + 0x94), (Vec *)unk_18);
        PSVECScale((const Vec *)unk_18, (Vec *)unk_18, 0.25);
        ++*((_DWORD *)unk_18 + 0xFFFFFFFA);
      }
      PSVECAdd(
        (const Vec *)(*((_DWORD *)unk_18 + 0xFFFFFFFC) + 0x94),
        (const Vec *)unk_18,
        (Vec *)(*((_DWORD *)unk_18 + 0xFFFFFFFC) + 0x94));
      if ( (int)--*((_DWORD *)unk_18 + 3) <= 0 )
      {
        v7 = (_DWORD *)(*((_DWORD *)unk_18 + 0xFFFFFFFC) + 0x94);
        *v7 = *((_DWORD *)unk_18 + 0xFFFFFFFD);
        v7[1] = *((_DWORD *)unk_18 + 0xFFFFFFFE);
        v7[2] = *((_DWORD *)unk_18 + 0xFFFFFFFF);
        *((_DWORD *)unk_18 + 0xFFFFFFFA) = 0;
      }
      result = 1;
    }
    else
    {
      result = 0;
    }
LABEL_12:
    unk_18 += 0x28;
    --v2;
  }
  while ( v2 );
  return result;
}

//======================================================================
// c9puzzle_20e::a_88F590
// FO: 0x0048D720 | RVA: 0x0048E320 | VA: 0x0088E320 | address: VERIFIED
// 1.1.0 FO: 0x0048E990 | RVA: 0x0048F590 | VA: 0x0088F590 | code: same
// called by: c9puzzle_20e::a_88F940, r20d_checkPuzzle
//======================================================================
int __thiscall c9puzzle_20e::a_88F590(c9puzzle_20e *this)
{
  int result; // eax
  int v3; // edi
  uint8_t *v4; // eax
  int v5; // edi
  int v6; // edx
  int v7; // eax
  int v8; // ebx
  float v9; // edi
  float *v10; // eax
  c9puzzle_20e_innerStruct10 *v11; // ecx
  int v12; // edx
  int v13; // eax
  int v14; // ebx
  float v15; // edi
  float *v16; // eax
  c9puzzle_20e_innerStruct10 *v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ebx
  float v21; // edi
  float *v22; // ecx
  c9puzzle_20e_innerStruct10 *v23; // edx
  int v24; // edx
  int v25; // ecx
  int v26; // ebx
  float v27; // edi
  float *v28; // ecx
  c9puzzle_20e_innerStruct10 *v29; // edx
  int v30; // edx
  int v31; // [esp+4h] [ebp-4h]
  int v32; // [esp+4h] [ebp-4h]

  result = Key.btn_trg_20.lo & 0x80000000;
  if ( (Key.btn_trg_20.lo & 0x80000000) != 0 )
  {
    result = this->field_4;
    if ( *(&this->field_184 + 0x20 * this->field_0 + 0x10 * this->field_0 + 0x10 * result) != 0xFF )
    {
      v3 = 0;
      v4 = &this->field_184 + 0x10 * result;
      do
      {
        if ( *v4 == 0xFF )
        {
          SndCall(6u, 0, 0, 0, 0, 0);
          result = this->field_0;
          if ( v3 >= this->field_0 )
          {
            v32 = v3 - 1;
            if ( v3 - 1 >= result )
            {
              v12 = 3 * (v3 - 1);
              do
              {
                v13 = 0x10 * (v12 + this->field_4);
                v14 = *((char *)&this->field_184 + v13);
                v15 = *(float *)((char *)&this->field_1A8.x + v13);
                v16 = (float *)((char *)&this->field_0 + v13);
                this->innerStruct_10[v14].field_C.x = v15;
                v17 = &this->innerStruct_10[v14];
                v17->field_C.y = v16[0x6B];
                v17->field_C.z = v16[0x6C];
                v17->field_0 = 1;
                *(&this->field_1B4 + 0x10 * v12 + 0x10 * this->field_4) = v14;
                *(&this->field_184 + 0x10 * v12 + 0x10 * this->field_4) = 0xFF;
                result = v32 - 1;
                v12 -= 3;
                v32 = result;
              }
              while ( result >= this->field_0 );
            }
          }
          else
          {
            v31 = v3 + 1;
            if ( v3 + 1 <= result )
            {
              v6 = 3 * (v3 + 1);
              do
              {
                v7 = 0x10 * (v6 + this->field_4);
                v8 = *((char *)&this->field_184 + v7);
                v9 = *(float *)&this->innerStruct_10[7].unk_18[v7 + 8];
                v10 = (float *)((char *)&this->field_0 + v7);
                this->innerStruct_10[v8].field_C.x = v9;
                v11 = &this->innerStruct_10[v8];
                v11->field_C.y = v10[0x53];
                v11->field_C.z = v10[0x54];
                v11->field_0 = 1;
                this->unk_150[0x10 * v6 + 4 + 0x10 * this->field_4] = v8;
                *(&this->field_184 + 0x10 * v6 + 0x10 * this->field_4) = 0xFF;
                result = v31 + 1;
                v6 += 3;
                v31 = result;
              }
              while ( result <= this->field_0 );
            }
          }
          return result;
        }
        ++v3;
        v4 += 0x30;
      }
      while ( v3 < 3 );
      v5 = 0;
      result = (int)(&this->field_184 + 0x30 * this->field_0);
      while ( *(_BYTE *)result != 0xFF )
      {
        ++v5;
        result += 0x10;
        if ( v5 >= 3 )
          return result;
      }
      SndCall(6u, 0, 0, 0, 0, 0);
      v18 = this->field_4;
      if ( v5 >= v18 )
      {
        result = v5 - 1;
        if ( v5 - 1 >= v18 )
        {
          do
          {
            v25 = 0x10 * (result + 2 * this->field_0 + this->field_0);
            v26 = *((char *)&this->field_184 + v25);
            v27 = *(float *)((char *)&this->field_188.x + v25);
            v28 = (float *)((char *)&this->field_0 + v25);
            this->innerStruct_10[v26].field_C.x = v27;
            v29 = &this->innerStruct_10[v26];
            v29->field_C.y = v28[0x63];
            v29->field_C.z = v28[0x64];
            v29->field_0 = 1;
            *(&this->field_194 + 0x20 * this->field_0 + 0x10 * this->field_0 + 0x10 * result) = v26;
            v30 = 2 * (this->field_0 + result + 2 * this->field_0);
            --result;
            *(&this->field_184 + 8 * v30) = 0xFF;
          }
          while ( result >= this->field_4 );
        }
      }
      else
      {
        result = v5 + 1;
        if ( v5 + 1 <= v18 )
        {
          do
          {
            v19 = 0x10 * (result + 2 * this->field_0 + this->field_0);
            v20 = *((char *)&this->field_184 + v19);
            v21 = *(float *)&this->unk_15C[v19 + 0xC];
            v22 = (float *)((char *)&this->field_0 + v19);
            this->innerStruct_10[v20].field_C.x = v21;
            v23 = &this->innerStruct_10[v20];
            v23->field_C.y = v22[0x5B];
            v23->field_C.z = v22[0x5C];
            v23->field_0 = 1;
            this->unk_15C[0x20 * this->field_0 + 0x18 + 0x10 * this->field_0 + 0x10 * result] = v20;
            v24 = 2 * (this->field_0 + result + 2 * this->field_0);
            ++result;
            *(&this->field_184 + 8 * v24) = 0xFF;
          }
          while ( result <= this->field_4 );
        }
      }
    }
  }
  return result;
}

//======================================================================
// c9puzzle_20e::a_88F8E0
// FO: 0x0048DA70 | RVA: 0x0048E670 | VA: 0x0088E670 | address: VERIFIED
// 1.1.0 FO: 0x0048ECE0 | RVA: 0x0048F8E0 | VA: 0x0088F8E0 | code: same
// called by: c9puzzle_20e::a_88F940
//======================================================================
char __thiscall c9puzzle_20e::a_88F8E0(c9puzzle_20e *this)
{
  int v1; // edi
  uint8_t *v2; // edx
  int v3; // eax
  _BYTE *v4; // esi
  uint8_t *v5; // ecx

  v1 = 0;
  v2 = &this->field_184;
  while ( 2 )
  {
    v3 = 0;
    v4 = (char *)&unk_72D3F8 + v1;
    v5 = v2;
    do
    {
      if ( *v5 != *v4 )
        return 0;
      ++v3;
      v5 += 0x30;
      v4 += 3;
    }
    while ( v3 < 3 );
    ++v1;
    v2 += 0x10;
    if ( v1 < 3 )
      continue;
    break;
  }
  return 1;
}

//======================================================================
// c9puzzle_20e::a_88F940
// FO: 0x0048DAD0 | RVA: 0x0048E6D0 | VA: 0x0088E6D0 | address: VERIFIED
// 1.1.0 FO: 0x0048ED40 | RVA: 0x0048F940 | VA: 0x0088F940 | code: same
// called by: nobody found
//======================================================================
char __thiscall c9puzzle_20e::a_88F940(c9puzzle_20e *this)
{
  char result; // al

  result = c9puzzle_20e::sub_88F8E0(this);
  if ( result != 1 )
  {
    c9puzzle_20e::a_88F380(this);
    c9puzzle_20e::sub_88F430(this);
    if ( !c9puzzle_20e::sub_88F4B0(this) )
      c9puzzle_20e::sub_88F590(this);
    return 0;
  }
  return result;
}

//======================================================================
// sub_48E710
// FO: 0x0048DB10 | RVA: 0x0048E710 | VA: 0x0088E710 | address: VERIFIED
// 1.1.0 FO: 0x0048ED80 | RVA: 0x0048F980 | VA: 0x0088F980 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_48E710(_DWORD *this)
{
  int result; // eax

  uiActive = 0;
  result = *(this + 3);
  if ( result )
    *(_DWORD *)(result + 4) &= ~2u;
  return result;
}
// 806F39: using guessed type char uiActive;

//======================================================================
// sub_48ECB0
// FO: 0x0048E0B0 | RVA: 0x0048ECB0 | VA: 0x0088ECB0 | address: VERIFIED
// 1.1.0 FO: 0x0048F320 | RVA: 0x0048FF20 | VA: 0x0088FF20 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_48ECB0(_DWORD *this)
{
  _DWORD *v1; // eax
  int result; // eax

  v1 = this + 0xA * *(this + 2) + 4;
  *((_BYTE *)v1 + 4) = 1;
  result = v1[2];
  if ( result )
    *(_DWORD *)(result + 4) |= 2u;
  return result;
}

//======================================================================
// r20d_getSnakeObject
// FO: 0x00490350 | RVA: 0x00490F50 | VA: 0x00890F50 | address: VERIFIED
// 1.1.0 FO: 0x004915C0 | RVA: 0x004921C0 | VA: 0x008921C0 | code: same
// address taken by: r20d_getSalazarCrest_end
//======================================================================
bool r20d_getSnakeObject()
{
  cModel *v0; // eax
  char v2[12]; // [esp+0h] [ebp-3Ch] BYREF
  char v3[12]; // [esp+Ch] [ebp-30h] BYREF
  char v4[12]; // [esp+18h] [ebp-24h] BYREF
  cEmWrap v5; // [esp+24h] [ebp-18h] BYREF
  cEmWrap v6; // [esp+30h] [ebp-Ch] BYREF

  SceAtSetEnable(6u, 0);
  SceAtSetEnable(0x85u, 1);
  v0 = SceAtItemModelPtr(0x85u);
  if ( v0 )
    v0->setNoSuspend(v0, 1);
  SceEventStart(0);
  cLightMgr::onKind(&LightMgr, 0x7Fu);
  CameraControl::CutCall(&CamCtrl, 7);
  r20e_openBox_main(1, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  while ( !SceAtItemFlgCk_0(0x85u) )
    SceSleep(1u);
  SceExec(0x14u, r20e_moveCrestDoor, (void *)1, 0, SCE_PRIO_2, 0);
  cEmWrap::cEmWrap(&v6);
  cEmWrap::cEmWrap(&v5);
  cEmWrap::cEmWrap((cEmWrap *)v4);
  cEmWrap::cEmWrap((cEmWrap *)v3);
  cEmWrap::cEmWrap((cEmWrap *)v2);
  cEmWrap::setPtr(&v6, 0xBB, 3, 0);
  cEmWrap::setPtr(&v5, 0xBC, 3, 0);
  cEmWrap::destroy(&v6);
  cEmWrap::destroy(&v5);
  cEmWrap::setEm((cEmWrap *)v4, 0xC1u, 3, 0, 1, 1);
  cEmWrap::setEm((cEmWrap *)v3, 0xC2u, 3, 0, 1, 1);
  cEmWrap::setEm((cEmWrap *)v2, 0xB2u, 3, 0, 1, 1);
  r20e_startArmor();
  return cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
}

//======================================================================
// r20d_getSalazarCrest_end
// FO: 0x00490550 | RVA: 0x00491150 | VA: 0x00891150 | address: VERIFIED
// 1.1.0 FO: 0x004917C0 | RVA: 0x004923C0 | VA: 0x008923C0 | code: same
// called by: r20d_getSalazarCrest
//======================================================================
void __cdecl r20d_getSalazarCrest_end()
{
  uint32_t SndHandleId_2A0; // eax
  cObjScr *ObjPtr; // esi
  cObjScr *v2; // eax
  double v3; // st7
  cParts *childParts_F4; // edx
  cObjScr *v5; // eax

  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
  {
    EffectEspDelete(ESP_CORE_FLAG_NONE, g_R20e_work->espCoreKind_29C, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R20e_work->espCoreKind_29C, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R20e_work->espCoreKind_29C, 0);
    SndHandleId_2A0 = g_R20e_work->SndHandleId_2A0;
    if ( SndHandleId_2A0 )
      SndStop(SndHandleId_2A0, 0);
    ObjPtr = SmdGetObjPtr(0x23);
    v2 = SmdGetObjPtr(0x24);
    v3 = flt_827024;
    if ( ObjPtr )
    {
      childParts_F4 = ObjPtr->childParts_F4;
      ObjPtr->be_flag_4 |= 0x20u;
      childParts_F4->ang_A0.y = v3;
    }
    if ( v2 )
    {
      v2->be_flag_4 |= 0x20u;
      v2->childParts_F4->ang_A0.y = v3;
    }
    v5 = SmdGetObjPtr(0x16);
    if ( v5 )
      v5->pos_94.y = g_R20e_work->ObjSmd_0x16_posY_21C;
    SceAtSetEnable(5u, 1);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceAtSetEnable(6u, 1);
  SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r20d_getSnakeObject, 0, 1u);
}
// 827024: using guessed type float flt_827024;

//======================================================================
// r20d_getSalazarCrest
// FO: 0x004906C0 | RVA: 0x004912C0 | VA: 0x008912C0 | address: VERIFIED
// 1.1.0 FO: 0x00491930 | RVA: 0x00492530 | VA: 0x00892530 | code: same
// address taken by: R20eInit
//======================================================================
void r20d_getSalazarCrest()
{
  cModel *v0; // eax

  SceAtSetEnable(6u, 0);
  v0 = SceAtItemModelPtr(0x80u);
  if ( v0 )
    v0->setNoSuspend(v0, 1);
  SceEventStart(0);
  cLightMgr::onKind(&LightMgr, 0x7Fu);
  CameraControl::CutCall(&CamCtrl, 7);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceEventEnd(0);
  SceAtExecute(0x80u);
  while ( !SceAtItemFlgCk_0(0x80u) )
    SceSleep(1u);
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 7);
  g_R20e_work->SndHandleId_2A0 = 0;
  SceSetEventCancel(1, r20d_getSalazarCrest_end, 0, 0, 1);
  SceSleep(0xFu);
  r20d_moveArmorStatue(0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSleep(0xFu);
  CameraControl::CutCall(&CamCtrl, 0x1A);
  r20e_moveCrestDoor(0, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r20d_getSalazarCrest_end();
}

//======================================================================
// dynInit_flt_87CF14_plusPi_700580
// FO: 0x006FF980 | RVA: 0x00700580 | VA: 0x00B00580 | address: VERIFIED
// 1.1.0 FO: 0x00700CD0 | RVA: 0x007018D0 | VA: 0x00B018D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87CF14_plusPi_700580()
{
  flt_87CF14 = flt_826E6C + 3.141592741012573;
}
// 826E6C: using guessed type float flt_826E6C;
// 87CF14: using guessed type float flt_87CF14;

//======================================================================
// dynInit_v1_7005A0
// FO: 0x006FF9A0 | RVA: 0x007005A0 | VA: 0x00B005A0 | address: VERIFIED
// 1.1.0 FO: 0x00700CF0 | RVA: 0x007018F0 | VA: 0x00B018F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_v1_7005A0()
{
  double v0; // st7
  float v1; // [esp+0h] [ebp-4h]
  float v2; // [esp+0h] [ebp-4h]
  float v3; // [esp+0h] [ebp-4h]
  float v4; // [esp+0h] [ebp-4h]

  v1 = -90.0 * pi_div_180;
  flt_826E94 = v1;
  v2 = pi_div_180 * 90.0;
  flt_826EAC = v2;
  flt_826EDC = v2;
  flt_826EF4 = v2;
  flt_826EC4 = flt_826E94;
  flt_826F0C = flt_826E94;
  v3 = 0.0 * pi_div_180;
  flt_826F24 = v3;
  v0 = v3;
  v4 = pi_div_180 * 180.0;
  flt_826F3C = v4;
  flt_826F6C = v4;
  flt_826F54 = v0;
}
// 826E70: using guessed type float pi_div_180;
// 826E94: using guessed type float flt_826E94;
// 826EAC: using guessed type float flt_826EAC;
// 826EC4: using guessed type float flt_826EC4;
// 826EDC: using guessed type float flt_826EDC;
// 826EF4: using guessed type float flt_826EF4;
// 826F0C: using guessed type float flt_826F0C;
// 826F24: using guessed type float flt_826F24;
// 826F3C: using guessed type float flt_826F3C;
// 826F54: using guessed type float flt_826F54;
// 826F6C: using guessed type float flt_826F6C;

