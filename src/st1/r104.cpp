// st1/r104.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 34 | FO 0x004C99A0 .. 0x006FFE70

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_827BE4 = 1.5707964; // weak | EXE VA 0x00C2437C (1.1.0: 0x00C27BE4) VERIFIED
float flt_827BE8 = 0.017453292; // weak | EXE VA 0x00C24380 (1.1.0: 0x00C27BE8) VERIFIED
R104_WORK_mb *g_R104_work; // EXE VA 0x00C798C0 (1.1.0: 0x00C7D140) LIKELY
float flt_87D144; // weak | EXE VA 0x00C798C4 (1.1.0: 0x00C7D144) VERIFIED

//======================================================================
// r104_checkBgmPlay
// FO: 0x004C99A0 | RVA: 0x004CA5A0 | VA: 0x008CA5A0 | address: VERIFIED
// 1.1.0 FO: 0x004CAC10 | RVA: 0x004CB810 | VA: 0x008CB810 | code: same
// address taken by: R104Init, r104_execEvent20
//======================================================================
void r104_checkBgmPlay()
{
  while ( SceCkFindPL(0) != 1 )
    SceSleep(1u);
  SndRoomStrStart(1u, 3u, 1);
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0
       || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0
       || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) == 0
       || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) == 0 )
    SceSleep(1u);
  while ( SceCountEmAlive(0x10, 0x20) )
    SceSleep(1u);
  SndRoomStrStop(3);
  g_R104_work->checkBgmPlayTask_118 = 0;
}

//======================================================================
// r104_execEmDash
// FO: 0x004C9AF0 | RVA: 0x004CA6F0 | VA: 0x008CA6F0 | address: VERIFIED
// 1.1.0 FO: 0x004CAD60 | RVA: 0x004CB960 | VA: 0x008CB960 | code: same
// address taken by: R104Init
//======================================================================
void r104_execEmDash()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000u;
  pG->Em_list_5410[0xF2].be_flag_0 |= 1u;
  pG->Em_list_5410[0xFC].be_flag_0 |= 1u;
  pG->Em_list_5410[0xFD].be_flag_0 |= 1u;
  setEm(0xF2u, 0xFFFFFFFF, 0, 1, 1);
  setEm(0xFCu, 0xFFFFFFFF, 0, 1, 1);
  setEm(0xFDu, 0xFFFFFFFF, 0, 1, 1);
  g_R104_work->em_alive_count_4 += 3;
}

//======================================================================
// r104_openBox_main
// FO: 0x004C9BA0 | RVA: 0x004CA7A0 | VA: 0x008CA7A0 | address: VERIFIED
// 1.1.0 FO: 0x004CAE10 | RVA: 0x004CBA10 | VA: 0x008CBA10 | code: same
// called by: r104_openBox
// call: void __usercall r104_openBox_main(uint32_t a1@<eax>, char a2)
//======================================================================
void r104_openBox_main(uint32_t a1, char a2)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  int v4;

  if ( a1 )
  {
    if ( a1 != 1 )
    {
      SceExit();
      return;
    }
    ObjPtr = SmdGetObjPtr(0x38);
  }
  else
  {
    ObjPtr = SmdGetObjPtr(0x36);
  }
  scrObj = ObjPtr;
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    if ( a2 == 1 )
    {
      ObjPtr->childParts_F4->ang_A0.z = 1.7;
    }
    else
    {
      SndCall(6u, 0x5Bu, 0, 0, 0, 0);
      v4 = 30;
      do
      {
        scrObj->childParts_F4->ang_A0.z = scrObj->childParts_F4->ang_A0.z + 0.05666666850447655;
        SceSleep(1u);
        --v4;
      }
      while ( v4 );
    }
  }
}

//======================================================================
// r104_openedBox
// FO: 0x004C9C50 | RVA: 0x004CA850 | VA: 0x008CA850 | address: VERIFIED
// 1.1.0 FO: 0x004CAEC0 | RVA: 0x004CBAC0 | VA: 0x008CBAC0 | code: same
// address taken by: R104Init
//======================================================================
void r104_openedBox(uint32_t a1)
{
  cObjScr *ObjPtr;

  if ( a1 )
  {
    if ( a1 != 1 )
    {
      SceExit();
      return;
    }
    ObjPtr = SmdGetObjPtr(0x38);
  }
  else
  {
    ObjPtr = SmdGetObjPtr(0x36);
  }
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    ObjPtr->childParts_F4->ang_A0.z = 1.7;
  }
}

//======================================================================
// r104_openBox
// FO: 0x004C9CB0 | RVA: 0x004CA8B0 | VA: 0x008CA8B0 | address: VERIFIED
// 1.1.0 FO: 0x004CAF20 | RVA: 0x004CBB20 | VA: 0x008CBB20 | code: same
// address taken by: R104Init
//======================================================================
void r104_openBox(uint32_t a1)
{
  r104_openBox_main(a1, 0);
}

//======================================================================
// r104_openShelf_main
// FO: 0x004C9CD0 | RVA: 0x004CA8D0 | VA: 0x008CA8D0 | address: VERIFIED
// 1.1.0 FO: 0x004CAF40 | RVA: 0x004CBB40 | VA: 0x008CBB40 | code: same
// called by: r104_openShelf, r104_openedShelf
// call: void __usercall r104_openShelf_main(int a1@<eax>, char a2)
//======================================================================
void r104_openShelf_main(int a1, char a2)
{
  int v2;
  cObjScr *ObjPtr;
  double v4;
  cObjScr *scrObj;
  int v6;
  float v7;
  float v8;

  if ( a1 )
  {
    v2 = a1 - 1;
    if ( v2 )
    {
      if ( v2 != 1 )
      {
        SceExit();
        return;
      }
      ObjPtr = SmdGetObjPtr(0x2B);
    }
    else
    {
      ObjPtr = SmdGetObjPtr(0x2A);
    }
    v4 = flt_827BE8 * -160.0;
  }
  else
  {
    ObjPtr = SmdGetObjPtr(0x29);
    v4 = flt_827BE8 * -120.0;
  }
  scrObj = ObjPtr;
  v7 = v4;
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    if ( a2 == 1 )
    {
      ObjPtr->childParts_F4->ang_A0.y = v7;
    }
    else
    {
      v8 = v7 / 30.0;
      SndCall(6u, 0x1Cu, 0, 0, 0, 0);
      v6 = 0x1E;
      do
      {
        scrObj->childParts_F4->ang_A0.y = scrObj->childParts_F4->ang_A0.y + v8;
        SceSleep(1u);
        --v6;
      }
      while ( v6 );
    }
  }
}

//======================================================================
// r104_openedShelf
// FO: 0x004C9DD0 | RVA: 0x004CA9D0 | VA: 0x008CA9D0 | address: VERIFIED
// 1.1.0 FO: 0x004CB040 | RVA: 0x004CBC40 | VA: 0x008CBC40 | code: same
// address taken by: R104Init
//======================================================================
void r104_openedShelf(int a1)
{
  r104_openShelf_main(a1, 1);
}

//======================================================================
// r104_openShelf
// FO: 0x004C9DF0 | RVA: 0x004CA9F0 | VA: 0x008CA9F0 | address: VERIFIED
// 1.1.0 FO: 0x004CB060 | RVA: 0x004CBC60 | VA: 0x008CBC60 | code: same
// address taken by: R104Init
//======================================================================
void r104_openShelf(int a1)
{
  r104_openShelf_main(a1, 0);
}

//======================================================================
// cPatrol104::getNextTarget
// FO: 0x004C9E10 | RVA: 0x004CAA10 | VA: 0x008CAA10 | address: VERIFIED
// 1.1.0 FO: 0x004CB080 | RVA: 0x004CBC80 | VA: 0x008CBC80 | code: same
// called by: cPatrol104::move
// call: __thiscall
//======================================================================
void cPatrol104::getNextTarget(cPatrol104 *this, Vec *target_pos)
{
  uint32_t v2;
  float v3;
  float *v4;

  if ( ++this->curTarget_14 >= this->numTargets_10 )
    this->curTarget_14 = 0;
  v2 = 3 * this->curTarget_14 + 6;
  v3 = *((float *)&this->IsAlive_mb_0 + v2);
  v4 = (float *)(&this->IsAlive_mb_0 + v2);
  target_pos->x = v3;
  target_pos->y = v4[1];
  target_pos->z = v4[2];
}

//======================================================================
// cPatrol104::init
// FO: 0x004C9E60 | RVA: 0x004CAA60 | VA: 0x008CAA60 | address: VERIFIED
// 1.1.0 FO: 0x004CB0D0 | RVA: 0x004CBCD0 | VA: 0x008CBCD0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPatrol104::init(cPatrol104 *this, EM_PATROL_DATA *data)
{
  cEmWrap::setPtr(&this->EmWrap_4, data->em_no_0, 0xFFFFFFFF, 0);
  if ( cEmWrap::isAlive(&this->EmWrap_4) )
  {
    this->IsAlive_mb_0 = 1;
    cEmWrap::getPos(&this->EmWrap_4, this->targets_10);
    this->targets_10[1] = data->pos_4;
    this->numTargets_10 = 2;
    this->curTarget_14 = 1;
    cEmWrap::setGoto(&this->EmWrap_4, &data->pos_4, 6);
  }
  else
  {
    this->IsAlive_mb_0 = 0;
  }
}

//======================================================================
// cPatrol104::move
// FO: 0x004C9F00 | RVA: 0x004CAB00 | VA: 0x008CAB00 | address: VERIFIED
// 1.1.0 FO: 0x004CB170 | RVA: 0x004CBD70 | VA: 0x008CBD70 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPatrol104::move(cPatrol104 *this)
{
  Vec target_pos;

  if ( this->IsAlive_mb_0 )
  {
    if ( !cEmWrap::isAlive(&this->EmWrap_4) || cEmWrap::ckFindPL(&this->EmWrap_4) == 1 )
    {
      this->IsAlive_mb_0 = 0;
    }
    else if ( !cEmWrap::ckGoto(&this->EmWrap_4) )
    {
      cPatrol104::getNextTarget(this, &target_pos);
      cEmWrap::setGoto(&this->EmWrap_4, &target_pos, 6);
    }
  }
}

//======================================================================
// newEmWrap_4CABA0
// FO: 0x004C9FA0 | RVA: 0x004CABA0 | VA: 0x008CABA0 | address: VERIFIED
// 1.1.0 FO: 0x004CB210 | RVA: 0x004CBE10 | VA: 0x008CBE10 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
char *newEmWrap_4CABA0(char *this)
{
  cEmWrap::cEmWrap((cEmWrap *)(this + 4));
  return this;
}

//======================================================================
// r104_execShowView_end
// FO: 0x004C9FD0 | RVA: 0x004CABD0 | VA: 0x008CABD0 | address: VERIFIED
// 1.1.0 FO: 0x004CB240 | RVA: 0x004CBE40 | VA: 0x008CBE40 | code: same
// address taken by: r104_execShowView
//======================================================================
void r104_execShowView_end()
{
  SndStrReq_0(g_R104_work->sndHandle_execShowView_10C, 4, 0x32, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  pG->Flags_STOP_0_170 &= ~SPF_PL;
  SceEventEnd(0);
}

//======================================================================
// r104_execShowView
// FO: 0x004CA020 | RVA: 0x004CAC20 | VA: 0x008CAC20 | address: VERIFIED
// 1.1.0 FO: 0x004CB290 | RVA: 0x004CBE90 | VA: 0x008CBE90 | code: same
// address taken by: R104Init
//======================================================================
void r104_execShowView()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000u;
  if ( SceCkFindPL(0) != 1 )
  {
    g_R104_work->sndHandle_execShowView_10C = SndStrReq(0, 0x15, 0x80000003, 0, 0, 0.0);
    SceSetEventCancel(1, r104_execShowView_end, 0, 0xFFFFFFFF, 1);
    SceEventStart(1);
    pG->Flags_STOP_0_170 |= SPF_PL;
    pG->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
    CameraControl::CutCall(&CamCtrl, 4);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SndStrReq_0(g_R104_work->sndHandle_execShowView_10C, 4, 0x32, 0);
    CameraControl::Comeback(&CamCtrl, 0);
    pG->Flags_STOP_0_170 &= ~SPF_PL;
    SceEventEnd(0);
  }
}

//======================================================================
// r104_checkDoor107KeyUse
// FO: 0x004CA160 | RVA: 0x004CAD60 | VA: 0x008CAD60 | address: VERIFIED
// 1.1.0 FO: 0x004CB3D0 | RVA: 0x004CBFD0 | VA: 0x008CBFD0 | code: same
// address taken by: R104Init
//======================================================================
void r104_checkDoor107KeyUse()
{
  while ( !cItemMgr::check(&ItemMgr, ITEM_CREST_FULL) )
    SceSleep(1u);
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 0xC);
  SceSleep(0x14u);
  SceAtSetEnable(0x97u, 1);
  SndCall(6u, 3u, 0, 0, 0, 0);
  SceMesSet(1u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  pG->Flags_KEY_LOCK_0_52EC[0] |= KYF_R104_TO_R107_DOOR;
  SceAtDataReset(0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r104_checkDoor107
// FO: 0x004CA250 | RVA: 0x004CAE50 | VA: 0x008CAE50 | address: VERIFIED
// 1.1.0 FO: 0x004CB4C0 | RVA: 0x004CC0C0 | VA: 0x008CC0C0 | code: same
// address taken by: R104Init
//======================================================================
void r104_checkDoor107()
{
  SceUpCut(0, 0xC, 2, UP_CUT_ATTR_CUT_FIX);
  if ( cItemMgr::num_0(&ItemMgr, ITEM_CREST_FULL)
    || cItemMgr::num_0(&ItemMgr, ITEM_CREST_RIGHT) == 1 && cItemMgr::num_0(&ItemMgr, ITEM_CREST_LEFT) == 1 )
  {
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  }
  else
  {
    CameraControl::Comeback(&CamCtrl, 0);
  }
}

//======================================================================
// EmReset::init
// FO: 0x004CA2E0 | RVA: 0x004CAEE0 | VA: 0x008CAEE0 | address: VERIFIED
// 1.1.0 FO: 0x004CB550 | RVA: 0x004CC150 | VA: 0x008CC150 | code: same
// called by: r104_checkEmReset
// call: __thiscall
//======================================================================
void EmReset::init(EmReset *this, EM_RESET_DATA *data)
{
  int em_flag_val;
  uint16_t curRoomId;
  uint32_t v5;
  int em_flag_val2;
  uint16_t curRoomId2;
  ROOM_SAVE_DATA *RoomSavePtr;
  uint16_t curRoomId3;

  this->em_no_0[0] = data->em_no_0[0];
  this->em_no_0[1] = data->em_no_0[1];
  this->em_no_0[2] = data->em_no_0[2];
  this->em_flag_val_C[0] = data->em_flag_val_C[0];
  this->em_flag_val_C[1] = data->em_flag_val_C[1];
  em_flag_val = data->em_flag_val_C[2];
  this->em_flag_val_C[2] = em_flag_val;
  this->is_reset_flag_val_18 = data->is_reset_flag_val_18;
  curRoomId = pG->curRoomId_4FAC;
  v5 = em_flag_val;
  if ( em_flag_val >= 0x20 )
  {
    OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
    MEMORY[0x11111111] = 0;
  }
  if ( ((0x80000000 >> (v5 & 0x1F)) & cRoomData::getRoomSavePtr(&RoomData, curRoomId)->save_flg_4[v5 >> 5]) == 0 )
  {
    em_flag_val2 = this->em_flag_val_C[1];
    curRoomId2 = pG->curRoomId_4FAC;
    if ( em_flag_val2 >= 0x20 )
    {
      OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
      MEMORY[0x11111111] = 0;
    }
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, curRoomId2);
    curRoomId3 = pG->curRoomId_4FAC;
    if ( ((0x80000000 >> (em_flag_val2 & 0x1F)) & RoomSavePtr->save_flg_4[(uint32_t)em_flag_val2 >> 5]) != 0 )
      RoomFlagUnset_mb(this->em_flag_val_C[1], curRoomId3);
    else
      RoomFlagUnset_mb(this->em_flag_val_C[0], curRoomId3);
  }
}

//======================================================================
// EmReset::set
// FO: 0x004CA430 | RVA: 0x004CB030 | VA: 0x008CB030 | address: VERIFIED
// 1.1.0 FO: 0x004CB6A0 | RVA: 0x004CC2A0 | VA: 0x008CC2A0 | code: same
// called by: r104_execEmReset
// call: __thiscall
//======================================================================
bool EmReset::set(EmReset *this)
{
  uint16_t curRoomId;
  int em_flag_val;
  cEmWrap *emWrap;
  DWORD *p_flagsRoom;
  int v6;
  int v7;
  int v8;
  R104_WORK_mb *r104Work;
  uint32_t roomFlagCheckRet;
  uint32_t roomFlagCheckRet2;
  WORD curRoomId2;
  WORD curRoomId3;

  curRoomId = pG->curRoomId_4FAC;
  em_flag_val = this->em_flag_val_C[2];
  if ( em_flag_val >= 0x20 )
  {
    OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
    MEMORY[0x11111111] = 0;
  }
  if ( ((0x80000000 >> (em_flag_val & 0x1F))
      & cRoomData::getRoomSavePtr(&RoomData, curRoomId)->save_flg_4[(uint32_t)em_flag_val >> 5]) != 0 )
    return 0;
  emWrap = this->emWrap_1C;
  if ( ((0x80000000 >> (this->is_reset_flag_val_18 & 0x1F)) & pG->Flags_ROOM_0_174[this->is_reset_flag_val_18 >> 5]) == 0 )
  {
    cEmWrap::setEm(emWrap, this->em_no_0[0], 0xFFFFFFFF, 0, 0, 1);
    cEmWrap::setEm(&this->emWrap_1C[1], this->em_no_0[1], 0xFFFFFFFF, 0, 0, 1);
    cEmWrap::setEm(&this->emWrap_1C[2], this->em_no_0[2], 0xFFFFFFFF, 0, 0, 1);
    p_flagsRoom = &pG->Flags_ROOM_0_174[this->is_reset_flag_val_18 >> 5];
    *p_flagsRoom |= 0x80000000 >> (this->is_reset_flag_val_18 & 0x1F);
    goto LABEL_10;
  }
  LOBYTE(v6) = cEmWrap::ckResetEnable(emWrap);
  if ( v6 != 1 )
    return 0;
  LOBYTE(v7) = cEmWrap::ckResetEnable(&this->emWrap_1C[1]);
  if ( v7 != 1 )
    return 0;
  LOBYTE(v8) = cEmWrap::ckResetEnable(&this->emWrap_1C[2]);
  if ( v8 != 1 )
    return 0;
  cEmWrap::setReset_0(this->emWrap_1C);
  cEmWrap::setReset_0(&this->emWrap_1C[1]);
  cEmWrap::setReset_0(&this->emWrap_1C[2]);
LABEL_10:
  r104Work = g_R104_work;
  g_R104_work->em_alive_count_4 += 3;
  ++r104Work->field_8;
  roomFlagCheckRet = RoomFlagCheck_mb(this->em_flag_val_C[0], pG->curRoomId_4FAC);
  curRoomId2 = pG->curRoomId_4FAC;
  if ( roomFlagCheckRet )
  {
    roomFlagCheckRet2 = RoomFlagCheck_mb(this->em_flag_val_C[1], curRoomId2);
    curRoomId3 = pG->curRoomId_4FAC;
    if ( roomFlagCheckRet2 )
    {
      RoomFlagSet_mb(this->em_flag_val_C[2], curRoomId3);
    }
    else
    {
      RoomFlagSet_mb(this->em_flag_val_C[1], curRoomId3);
      RoomFlagSet_mb(this->em_flag_val_C[2], pG->curRoomId_4FAC);
    }
    return 1;
  }
  else
  {
    RoomFlagSet_mb(this->em_flag_val_C[0], curRoomId2);
    return 1;
  }
}
// 4CC383: variable 'v6' is possibly undefined
// 4CC394: variable 'v7' is possibly undefined
// 4CC3A5: variable 'v8' is possibly undefined

//======================================================================
// r104_checkNowArea
// FO: 0x004CA670 | RVA: 0x004CB270 | VA: 0x008CB270 | address: VERIFIED
// 1.1.0 FO: 0x004CB8E0 | RVA: 0x004CC4E0 | VA: 0x008CC4E0 | code: same
// called by: nobody found
//======================================================================
int r104_checkNowArea()
{
  if ( SceAtHitCheck(4u) )
    return 0;
  if ( SceAtHitCheck(5u) )
    return 1;
  if ( SceAtHitCheck(6u) || SceAtHitCheck(7u) )
    return retn_2();
  return 4 * SceAtHitCheck(8u) - 1;
}

//======================================================================
// r104_execEmReset
// FO: 0x004CA6F0 | RVA: 0x004CB2F0 | VA: 0x008CB2F0 | address: VERIFIED
// 1.1.0 FO: 0x004CB960 | RVA: 0x004CC560 | VA: 0x008CC560 | code: same
// called by: r104_checkEmReset
// call: void __usercall r104_execEmReset(int a1@<eax>)
//======================================================================
void r104_execEmReset(int a1)
{
  switch ( a1 )
  {
    case 0:
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) == 0 )
        goto LABEL_17;
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
        goto LABEL_5;
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) != 0
         ? (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) == 0
         : !EmReset::set(&g_R104_work->emReset_C[2]) )
      {
        goto LABEL_5;
      }
      break;
    case 1:
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
      {
LABEL_5:
        EmReset::set(&g_R104_work->emReset_C[3]);
        return;
      }
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
      {
        if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) != 0 )
        {
          if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) != 0 )
            return;
        }
        else if ( EmReset::set(&g_R104_work->emReset_C[3]) )
        {
          return;
        }
      }
LABEL_17:
      EmReset::set(&g_R104_work->emReset_C[2]);
      break;
    case 2:
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
        goto LABEL_33;
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
        goto LABEL_27;
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
      {
        if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
          goto LABEL_27;
      }
      else if ( !EmReset::set(g_R104_work->emReset_C) )
      {
        goto LABEL_27;
      }
      break;
    case 3:
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
      {
LABEL_27:
        EmReset::set(&g_R104_work->emReset_C[1]);
        return;
      }
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
      {
        if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
        {
          if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
            return;
        }
        else if ( EmReset::set(&g_R104_work->emReset_C[1]) )
        {
          return;
        }
      }
LABEL_33:
      EmReset::set(g_R104_work->emReset_C);
      break;
    default:
      return;
  }
}

//======================================================================
// r104_checkEmReset
// FO: 0x004CAB30 | RVA: 0x004CB730 | VA: 0x008CB730 | address: VERIFIED
// 1.1.0 FO: 0x004CBDA0 | RVA: 0x004CC9A0 | VA: 0x008CC9A0 | code: same
// address taken by: R104Init, r104_execEvent00
//======================================================================
void r104_checkEmReset()
{
  uint32_t sceCountEmAliveRet;
  R104_WORK_mb *r104Work;
  int v2;
  EM_RESET_DATA *emReset;
  int v4;
  uint32_t sceCountEmAliveRet2;
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;
  ROOM_SAVE_DATA *roomSave2;
  int v9;

  SceSleep(1u);
  sceCountEmAliveRet = SceCountEmAlive(0x10, 0x20);
  r104Work = g_R104_work;
  g_R104_work->em_alive_count_4 = sceCountEmAliveRet;
  if ( sceCountEmAliveRet <= 0xA )
    r104Work->em_alive_count_4 = 0xA;
  v2 = 0;
  r104Work->field_8 = 0;
  emReset = em_reset_data;
  v4 = 4;
  while ( 1 )
  {
    EmReset::init(&r104Work->emReset_C[v2++], emReset++);
    if ( !--v4 )
      break;
    r104Work = g_R104_work;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      SceSleep(1u);
      sceCountEmAliveRet2 = SceCountEmAlive(0x10, 0x20);
      if ( SceAtHitCheck(3u) )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x4000000u;
        roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        roomSave->save_flg_4[0] |= 0x2000000u;
        roomSave2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        roomSave2->save_flg_4[0] |= 0x1000000u;
      }
      if ( !SceAtHitCheck(4u) )
        break;
      v9 = 0;
LABEL_17:
      if ( g_R104_work->em_alive_count_4 - sceCountEmAliveRet2 >= 3 * g_R104_work->field_8 + 3 )
        r104_execEmReset(v9);
    }
    if ( SceAtHitCheck(5u) )
    {
      v9 = 1;
      goto LABEL_17;
    }
    if ( SceAtHitCheck(6u) || SceAtHitCheck(7u) )
    {
      v9 = 2;
      goto LABEL_17;
    }
    if ( SceAtHitCheck(8u) )
    {
      v9 = 3;
      goto LABEL_17;
    }
  }
}

//======================================================================
// r104_execEvent20
// FO: 0x004CACF0 | RVA: 0x004CB8F0 | VA: 0x008CB8F0 | address: VERIFIED
// 1.1.0 FO: 0x004CBF60 | RVA: 0x004CCB60 | VA: 0x008CCB60 | code: same
// address taken by: R104Init
//======================================================================
SCE_TASK *r104_execEvent20()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cPlayer *player;
  SCE_TASK *result;
  Vec newPos;

  while ( !SceCheckEventStart() )
    SceSleep(1u);
  SndRoomStrStop(3);
  if ( g_R104_work->checkBgmPlayTask_118 )
    SceKill(g_R104_work->checkBgmPlayTask_118);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x200u;
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r104s20.evd", 0x13u, 0);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  setEm(0x5Eu, 0xFFFFFFFF, 0, 1, 1);
  newPos.x = -11843.0;
  newPos.y = 0.0;
  newPos.z = 12672.0;
  player = pPL;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = 0.5;
  newPos.z = 0.0;
  cModel::setAng(player, &newPos);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SubScreenOpen(SS_OPEN_SHOP, SS_ATTR_NULL);
  SceSleep(1u);
  result = SceExec(0x14u, r104_checkBgmPlay, 0, 0, SCE_PRIO_2, 0);
  g_R104_work->checkBgmPlayTask_118 = result;
  return result;
}

//======================================================================
// r104_execEvent10
// FO: 0x004CAEA0 | RVA: 0x004CBAA0 | VA: 0x008CBAA0 | address: VERIFIED
// 1.1.0 FO: 0x004CC110 | RVA: 0x004CCD10 | VA: 0x008CCD10 | code: same
// address taken by: R104Init
//======================================================================
bool r104_execEvent10()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  while ( !SceCheckEventStart() )
    SceSleep(1u);
  pG->Flags_SCENARIO_1_52D0[0] |= SCF_R104_MERCHANT_MARK;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x400u;
  return EventMgr::EvtReadExec(&EvtMgr, "event/evd/r104s10.evd", 0x13u, 0);
}

//======================================================================
// r104_succeedAction
// FO: 0x004CAF20 | RVA: 0x004CBB20 | VA: 0x008CBB20 | address: VERIFIED
// 1.1.0 FO: 0x004CC190 | RVA: 0x004CCD90 | VA: 0x008CCD90 | code: same
// address taken by: Evt_R104S00_Func
//======================================================================
void r104_succeedAction()
{
  pG->Flags_ROOM_0_174[0] |= 0x80000000;
}

//======================================================================
// pFunc
// FO: 0x004CAF40 | RVA: 0x004CBB40 | VA: 0x008CBB40 | address: VERIFIED
// 1.1.0 FO: 0x004CC1B0 | RVA: 0x004CCDB0 | VA: 0x008CCDB0 | code: same
// called by: EspApplyFunc_unused, EspgenApplyFunc, SceAtExecute, sceAtCheck_main
// address taken by: R104Init
//======================================================================
ROOM_SAVE_DATA *pFunc()
{
  ROOM_SAVE_DATA *result;

  SndBgmTblSet(0x104u, 1u);
  result = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  result->save_flg_4[0] |= 0x100u;
  return result;
}

//======================================================================
// Evt_R104S01_Func
// FO: 0x004CAF80 | RVA: 0x004CBB80 | VA: 0x008CBB80 | address: VERIFIED
// 1.1.0 FO: 0x004CC1F0 | RVA: 0x004CCDF0 | VA: 0x008CCDF0 | code: same
// address taken by: R104Init
//======================================================================
void Evt_R104S01_Func(Event *pEvent)
{
  Event *event;

  event = pEvent;
  if ( pEvent->FuncType_F0 == 1 && !pEvent->NowCut_A0 )
  {
    pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0) )
    {
      if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm4500", 0, 0) )
        pEvent->be_flag_4 |= 0x10u;
    }
  }
}

//======================================================================
// r104_initEmPatrol
// FO: 0x004CAFF0 | RVA: 0x004CBBF0 | VA: 0x008CBBF0 | address: VERIFIED
// 1.1.0 FO: 0x004CC260 | RVA: 0x004CCE60 | VA: 0x008CCE60 | code: same
// address taken by: R104Init, r104_execEvent00
//======================================================================
void r104_initEmPatrol()
{
  int v0;
  cEmWrap *emWrap;
  cEmWrap *emWrap2;
  Vec *p_pos;
  int v4;
  float y;
  float z;
  int16_t *p_m_set_no;
  int v8;
  Vec vec2;
  cEmWrap emWrap3[4];

  SceSleep(1u);
  v0 = 6;
  emWrap = emWrap3;
  do
  {
    cEmWrap::cEmWrap(emWrap);
    emWrap += 4;
    --v0;
  }
  while ( v0 >= 0 );
  emWrap2 = emWrap3;
  p_pos = &em_patrol_data.pos_4;
  v4 = 7;
  do
  {
    cEmWrap::setPtr(emWrap2, LODWORD(p_pos[-1].z), 0xFFFFFFFF, 0);
    if ( cEmWrap::isAlive(emWrap2) )
    {
      *(uint32_t *)&emWrap2[-1].m_err_check_8 = 1;
      cEmWrap::getPos(emWrap2, (Vec *)&emWrap2[1].m_err_check_8);
      y = p_pos->y;
      z = p_pos->z;
      *(float *)&emWrap2[2].m_err_check_8 = p_pos->x;
      *(float *)&emWrap2[3].m_pEm_0 = y;
      *(float *)&emWrap2[3].m_set_no_2 = z;
      emWrap2[1].m_pEm_0 = (cEm *)2;
      *(uint32_t *)&emWrap2[1].m_set_no_2 = 1;
      cEmWrap::setGoto(emWrap2, p_pos, 6);
    }
    else
    {
      *(uint32_t *)&emWrap2[-1].m_err_check_8 = 0;
    }
    p_pos = (Vec *)((char *)p_pos + 0x10);
    emWrap2 += 4;
    --v4;
  }
  while ( v4 );
  while ( 1 )
  {
    SceSleep(1u);
    p_m_set_no = &emWrap3[1].m_set_no_2;
    v8 = 7;
    do
    {
      if ( *((uint32_t *)p_m_set_no + 0xFFFFFFFB) )
      {
        if ( !cEmWrap::isAlive((cEmWrap *)(p_m_set_no + 0xFFFFFFF8))
          || cEmWrap::ckFindPL((cEmWrap *)(p_m_set_no + 0xFFFFFFF8)) == 1 )
        {
          *((uint32_t *)p_m_set_no + 0xFFFFFFFB) = 0;
        }
        else if ( !cEmWrap::ckGoto((cEmWrap *)(p_m_set_no + 0xFFFFFFF8)) )
        {
          if ( ++*(uint32_t *)p_m_set_no >= *((uint32_t *)p_m_set_no + 0xFFFFFFFF) )
            *(uint32_t *)p_m_set_no = 0;
          vec2 = *(Vec *)&p_m_set_no[6 * *(uint32_t *)p_m_set_no + 2];
          cEmWrap::setGoto((cEmWrap *)(p_m_set_no + 0xFFFFFFF8), &vec2, 6);
        }
      }
      p_m_set_no += 0x18;
      --v8;
    }
    while ( v8 );
  }
}

//======================================================================
// r104_execEvent00
// FO: 0x004CB1A0 | RVA: 0x004CBDA0 | VA: 0x008CBDA0 | address: VERIFIED
// 1.1.0 FO: 0x004CC410 | RVA: 0x004CD010 | VA: 0x008CD010 | code: same
// address taken by: R104Init
//======================================================================
void r104_execEvent00()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  bool flag;
  cEmDoor *emDoorPtr;
  cEmDoor *emDoorPtr2;
  cEmDoor *emDoorPtr3;
  cEmDoor *emDoorPtr4;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  if ( (Rnd() & 0x80u) == 0 )
    pG->Flags_ROOM_0_174[0] &= ~0x4000000u;
  else
    pG->Flags_ROOM_0_174[0] |= 0x4000000u;
  cDataCtrl::setAramSort(&DC, 0);
  flag = (pG->Flags_SYSTEM_0_54 & SYS_START_EVT_SKIP) != 0;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_START_EVT_SKIP) != 0 )
  {
    SceSleep(1u);
    SndRoomBgmStart(0, 0x28);
  }
  else
  {
    SceEventStart(0);
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r104s01.evd", 0, 0, EvtReadNoBlock, 0);
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r104s02.evd", 0, 0, EvtReadNoBlock, 0);
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r104s10.evd", 0, 0, EvtReadNoBlock, 0);
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r104s20.evd", 0, 0, EvtReadNoBlock, 0);
    emDoorPtr = g_R104_work->emDoorPtr_110[0];
    if ( emDoorPtr )
      cEmDoor::setOpenLock(emDoorPtr, 1u);
    emDoorPtr2 = g_R104_work->emDoorPtr_110[1];
    if ( emDoorPtr2 )
      cEmDoor::setOpenLock(emDoorPtr2, 0);
    EventMgr::DivEvent(&EvtMgr, 1);
    if ( EventMgr::EvtReadExec(&EvtMgr, "event/evd/r104s00.evd", 0, 0x20u) )
    {
      pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
      if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
      {
        pG->Flags_SYSTEM_0_54 &= ~SYS_START_EVT_SKIP;
        EventMgr::EvtReadExec(&EvtMgr, "event/evd/r104s02.evd", 0, 2u);
        while ( 1 )
          SceSleep(1u);
      }
      EventMgr::EvtReadExec(&EvtMgr, "event/evd/r104s01.evd", 0, 0x20u);
    }
    emDoorPtr3 = g_R104_work->emDoorPtr_110[0];
    if ( emDoorPtr3 )
      cEmDoor::setNormal(emDoorPtr3);
    emDoorPtr4 = g_R104_work->emDoorPtr_110[1];
    if ( emDoorPtr4 )
      cEmDoor::setNormal(emDoorPtr4);
    EventMgr::DivEvent(&EvtMgr, 0);
    SceEventEnd(0);
  }
  setEm(0xF0u, 0xFFFFFFFF, 0, 1, 1);
  setEm(0xF1u, 0xFFFFFFFF, 0, 1, 1);
  setEm(0xF3u, 0xFFFFFFFF, 0, 1, 1);
  setEm(0xF4u, 0xFFFFFFFF, 0, 1, 1);
  setEm(0xF5u, 0xFFFFFFFF, 0, 1, 1);
  setEm(0xF6u, 0xFFFFFFFF, 0, 1, 1);
  setEm(0xF7u, 0xFFFFFFFF, 0, 1, 1);
  setEm(0xF8u, 0xFFFFFFFF, 0, 1, 1);
  setEm(0xF9u, 0xFFFFFFFF, 0, 1, 1);
  setEm(0xFAu, 0xFFFFFFFF, 0, 1, 1);
  setEm(0xFBu, 0xFFFFFFFF, 0, 1, 1);
  setEm(0xFEu, 0xFFFFFFFF, 0, 1, 1);
  SceExec(0x14u, r104_initEmPatrol, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r104_checkEmReset, 0, 0, SCE_PRIO_2, 0);
  SndBgmTblSet(0x104u, 3u);
  if ( !flag )
    OpeSetOpenTerm(OpeMdtNo_OC104, 0, 0.0, 0.0, 0.0, 0.0);
  cDataCtrl::setAramSort(&DC, 1);
}

//======================================================================
// Evt_R104S00_Func
// FO: 0x004CB580 | RVA: 0x004CC180 | VA: 0x008CC180 | address: VERIFIED
// 1.1.0 FO: 0x004CC7F0 | RVA: 0x004CD3F0 | VA: 0x008CD3F0 | code: same
// address taken by: R104Init
//======================================================================
void Evt_R104S00_Func(Event *pEvent)
{
  Event *event;
  uint32_t FuncType;
  uint32_t v3;
  int NowCut;
  cLight *KindLight;
  int NowCut2;
  ActionButton::DISP_FLAG dispFlag2;
  ActionButton::DISP_FLAG dispFlagWii;

  event = pEvent;
  FuncType = pEvent->FuncType_F0;
  if ( FuncType )
  {
    v3 = FuncType - 1;
    if ( v3 )
    {
      if ( v3 == 2 && (pEvent->StatusFlag_44 & 0x4000) == 0 )
        EventMgr::EvtSndStrPlay(&EvtMgr, EvtMgr.NowExeEvtName_1C, 1, 0x86, EvtTsfTask, 0.0);
    }
    else
    {
      NowCut = pEvent->NowCut_A0;
      if ( NowCut >= 0 && (NowCut <= 1 || NowCut == 3) )
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm4200", 0, 0) )
          {
            KindLight = cLightMgr::getKindLight(&LightMgr, 1u);
            if ( KindLight )
            {
              cLight::setParent(KindLight, (cModel *)pEvent);
              cLight::setTrans(KindLight, 1);
            }
          }
        }
      }
      NowCut2 = event->NowCut_A0;
      if ( NowCut2 )
      {
        if ( NowCut2 == 0x1E )
        {
          pG->Flags_STOP_0_170 &= ~SPF_ACTBTN;
          if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
          {
            Event::CancelSet(event);
          }
          else
          {
            Event::ActBtnInit(event);
            if ( Flags_ROOM_CheckBit(5u) )
            {
              dispFlag2 = DISP_L_R;
              dispFlagWii = DISP_0x12;
            }
            else
            {
              dispFlag2 = DISP_A_B;
              dispFlagWii = DISP_A_B;
            }
            cActionButton::setWii(
              &ActBtn,
              ACT_GUARD,
              SCE_PRIO_5,
              r104_succeedAction,
              0,
              ACTCTR_EXACT_KEY|ACTCTR_ENFORCE_EXEC,
              dispFlag2,
              dispFlagWii,
              ACT_FUNC_NORMAL,
              0);
          }
        }
      }
      else
      {
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          pEvent = (Event *)0xFF000000;
          FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm4500", 0, 0) )
            pEvent->be_flag_4 |= 0x10u;
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm4600", 0, 0) )
            pEvent->be_flag_4 |= 0x10u;
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm3700", 0, 0) )
            pEvent[1].Name_18[7] = 1;
        }
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0x78) )
          FadeSet_0(2, 0x3Cu, 0);
      }
    }
  }
  else
  {
    pEvent->StatusFlag_44 |= 0x10000000u;
    event->EvtCancelCut_D0 = 0x1E;
  }
}

//======================================================================
// R104Init
// FO: 0x004CB820 | RVA: 0x004CC420 | VA: 0x008CC420 | address: VERIFIED
// 1.1.0 FO: 0x004CCA90 | RVA: 0x004CD690 | VA: 0x008CD690 | code: same
// address taken by: prologSt1
//======================================================================
void R104Init()
{
  R104_WORK_mb *r104Work;
  cEmDoor *emDoorPtr;
  cEmDoor *emDoorPtr2;
  ROOM_SAVE_DATA *RoomSavePtr;
  cModel *model;
  cModel_vtbl *v5;

  g_R104_work = (R104_WORK_mb *)mem_calloc(0x11Cu, 0, 0, 1, 0xDu);
  if ( getRoomEtcDoor(1u, g_R104_work->emDoorPtr_110, 1) )
  {
    if ( getRoomEtcDoor(2u, &g_R104_work->emDoorPtr_110[1], 1) )
      cEmDoor::setDoor(g_R104_work->emDoorPtr_110[0], g_R104_work->emDoorPtr_110[1]);
    r104Work = g_R104_work;
    emDoorPtr = g_R104_work->emDoorPtr_110[0];
    emDoorPtr->be_flag_4 |= 8u;
    *(uint16_t *)&emDoorPtr->AddAmb_r_139 = 0x2828;
    emDoorPtr->AddAmb_b_13B = 0x28;
    emDoorPtr2 = r104Work->emDoorPtr_110[1];
    emDoorPtr2->be_flag_4 |= 8u;
    *(uint16_t *)&emDoorPtr2->AddAmb_r_139 = 0x2828;
    emDoorPtr2->AddAmb_b_13B = 0x28;
  }
  EventMgr::SetFunc(&EvtMgr, "evt_r104s00_func", Evt_R104S00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r104s01_func", Evt_R104S01_Func);
  if ( DebugTrg(1u) )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    EmReadSearch(0x13u, 0, 0);
    SceExec(0x14u, r104_checkEmReset, 0, 0, SCE_PRIO_2, 0);
    SceExec(0x14u, r104_initEmPatrol, 0, 0, SCE_PRIO_2, 0);
  }
  else
  {
    SceExec(0x14u, r104_execEvent00, 0, 0, SCE_PRIO_2, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400) == 0 )
    SceAtDataSet_exec(0x11u, SCE_LEVEL_ANY, 0, r104_execEvent10, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200) == 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
      EventMgr::EvtReadAram(&EvtMgr, "event/evd/r104s20.evd", 0, 0, EvtReadNoBlock, 0);
    SceAtDataSet_exec(0x12u, SCE_LEVEL_ANY, 0, r104_execEvent20, 0, 1u);
  }
  SceAtSetEnable(0x97u, 1);
  model = SceAtItemModelPtr(0x97u);
  if ( model )
  {
    v5 = model->__vftable;
    model->LightInfo_164.EnableMask_50 = model->LightInfo_164.EnableMask_50 & 0xCF | 0x10;
    v5->setNoSuspend(model, 1);
  }
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R104_TO_R107_DOOR) == 0 )
  {
    SceAtSetEnable(0x97u, 0);
    SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r104_checkDoor107, 0, 1u);
    SceExec(0x14u, r104_checkDoor107KeyUse, 0, 0, SCE_PRIO_2, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000) == 0 )
    SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r104_execShowView, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000) == 0 )
    SceAtDataSet_exec(0xEu, SCE_LEVEL_ANY, 0, r104_execEmDash, 0, 1u);
  SceSetItemEvent(0xB, 0x84, 0x10u, 7, r104_openShelf, r104_openedShelf, 0, 0);
  SceSetItemEvent(0xC, 0x8E, 0x11u, 8, r104_openShelf, r104_openedShelf, (void *)1, 0);
  SceSetItemEvent(0xD, 0x89, 0x12u, 9, r104_openShelf, r104_openedShelf, (void *)2, 0);
  SceSetItemEvent(0xF, 0x8F, 0x13u, 0xA, r104_openBox, r104_openedBox, 0, 0);
  SceSetItemEvent(0x10, 0x90, 0x14u, 0xB, r104_openBox, r104_openedBox, (void *)1, 0);
  g_R104_work->checkBgmPlayTask_118 = SceExec(0x14u, r104_checkBgmPlay, 0, 0, SCE_PRIO_2, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100) == 0 )
    SceAtSetDoorFunc(0, pFunc, 0);
}

//======================================================================
// r104_openKiln_main
// FO: 0x004D0320 | RVA: 0x004D0F20 | VA: 0x008D0F20 | address: VERIFIED
// 1.1.0 FO: 0x004D1590 | RVA: 0x004D2190 | VA: 0x008D2190 | code: same
// called by: r104_openKiln, r104_openedKiln
// call: void __usercall r104_openKiln_main(int a1@<eax>, char a2)
//======================================================================
void r104_openKiln_main(int a1, char a2)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  double v4;
  cObjScr *scrObj2;
  int v6;
  float v7;
  float v8;

  if ( a1 )
  {
    if ( a1 != 1 )
    {
      SceExit();
      return;
    }
    ObjPtr = SmdGetObjPtr(0x41);
    scrObj = SmdGetObjPtr(0x42);
    v4 = 1.9;
  }
  else
  {
    ObjPtr = SmdGetObjPtr(0x3F);
    scrObj = SmdGetObjPtr(0x40);
    v4 = -1.9;
  }
  v7 = v4;
  scrObj2 = scrObj;
  if ( ObjPtr && scrObj )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    scrObj->be_flag_4 |= 0x20u;
    if ( a2 == 1 )
    {
      ObjPtr->childParts_F4->ang_A0.y = ObjPtr->childParts_F4->ang_A0.y - v7;
      scrObj->childParts_F4->ang_A0.y = v7 + scrObj->childParts_F4->ang_A0.y;
    }
    else
    {
      v8 = v7 / 30.0;
      SndCall(6u, 0x1Cu, 0, 0, 0, 0);
      v6 = 0x1E;
      do
      {
        ObjPtr->childParts_F4->ang_A0.y = ObjPtr->childParts_F4->ang_A0.y - v8;
        scrObj2->childParts_F4->ang_A0.y = v8 + scrObj2->childParts_F4->ang_A0.y;
        SceSleep(1u);
        --v6;
      }
      while ( v6 );
    }
  }
}

//======================================================================
// r104_openedKiln
// FO: 0x004D0470 | RVA: 0x004D1070 | VA: 0x008D1070 | address: VERIFIED
// 1.1.0 FO: 0x004D16E0 | RVA: 0x004D22E0 | VA: 0x008D22E0 | code: same
// address taken by: R107Init
//======================================================================
void r104_openedKiln(int a1)
{
  r104_openKiln_main(a1, 1);
}

//======================================================================
// r104_openKiln
// FO: 0x004D0490 | RVA: 0x004D1090 | VA: 0x008D1090 | address: VERIFIED
// 1.1.0 FO: 0x004D1700 | RVA: 0x004D2300 | VA: 0x008D2300 | code: same
// address taken by: R107Init
//======================================================================
void r104_openKiln(int a1)
{
  r104_openKiln_main(a1, 0);
}

//======================================================================
// dynInit_flt_87D144_plusPi_700A70
// FO: 0x006FFE70 | RVA: 0x00700A70 | VA: 0x00B00A70 | address: VERIFIED
// 1.1.0 FO: 0x007011C0 | RVA: 0x00701DC0 | VA: 0x00B01DC0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D144_plusPi_700A70()
{
  flt_87D144 = flt_827BE4 + 3.141592741012573;
}

