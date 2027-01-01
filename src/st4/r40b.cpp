// st4/r40b.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x003E0E30 .. 0x006FED80

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81F348 = 1.5707964; // weak | EXE VA 0x00C1BAE0 (1.1.0: 0x00C1F348) VERIFIED
int g_R40b_work; // weak | EXE VA 0x00C78840 (1.1.0: 0x00C7C0C0) VERIFIED
float flt_87C0C4; // weak | EXE VA 0x00C78844 (1.1.0: 0x00C7C0C4) VERIFIED

//======================================================================
// r40b_getItem
// FO: 0x003E0E30 | RVA: 0x003E1A30 | VA: 0x007E1A30 | address: VERIFIED
// 1.1.0 FO: 0x003E1FD0 | RVA: 0x003E2BD0 | VA: 0x007E2BD0 | code: same
// address taken by: R40bInit
//======================================================================
void r40b_getItem()
{
  cModel *v0; // eax

  SceEventStart(0);
  cLightMgr::onKind(&LightMgr, 0x7Fu);
  v0 = SceAtItemModelPtr(0x81u);
  if ( v0 )
    v0->setNoSuspend(v0, 1);
  CameraControl::CutCall(&CamCtrl, 6);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceAtExecute(0x81u);
  SceSleep(1u);
  if ( SceAtItemFlgCk_0(0x81u) )
    SceAtSetEnable(1u, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r40b_checkEmSet1
// FO: 0x003E0F10 | RVA: 0x003E1B10 | VA: 0x007E1B10 | address: VERIFIED
// 1.1.0 FO: 0x003E20B0 | RVA: 0x003E2CB0 | VA: 0x007E2CB0 | code: same
// address taken by: R40bInit
//======================================================================
void __thiscall r40b_checkEmSet1(cEm *this)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEm *ppEm; // [esp+0h] [ebp-4h] BYREF

  ppEm = this;
  getRoomEtcBarred(0x32u, (cEmBarred **)&ppEm, 1);
  while ( !SceAtHitCheck(2u) )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  setEm(0x7Au, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x7Bu, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x7Cu, 0xFFFFFFFF, 1, 1, 1);
}

//======================================================================
// R40bInit
// FO: 0x003E0FC0 | RVA: 0x003E1BC0 | VA: 0x007E1BC0 | address: VERIFIED
// 1.1.0 FO: 0x003E2160 | RVA: 0x003E2D60 | VA: 0x007E2D60 | code: same
// address taken by: prologSt4
//======================================================================
void __cdecl R40bInit()
{
  cEmWindow *v0; // ecx
  cObjScr *ObjPtr; // eax
  cModel *v2; // eax
  cEmWindow *ppEm; // [esp+0h] [ebp-4h] BYREF

  ppEm = v0;
  g_R40b_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  if ( getRoomEtcWindow(0xAu, &ppEm, 1) )
    cEmWindow::SetEnableFence(ppEm, 0, TargetAll);
  if ( getRoomEtcWindow(0xBu, &ppEm, 1) )
    cEmWindow::SetEnableFence(ppEm, 0, TargetAll);
  ObjPtr = SmdGetObjPtr(6);
  if ( ObjPtr )
    ObjPtr->be_flag_4 &= ~2u;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
    SceExec(0x14u, r40b_checkEmSet1, 0, 0, SCE_PRIO_2, 0);
  if ( (pG->Flags_ITEM_SET_0_528C[0] & ITF_R40B_SAMPLE00) == 0 )
  {
    SceAtSetEnable(0x81u, 1);
    v2 = SceAtItemModelPtr(0x81u);
    if ( v2 )
      v2->setNoSuspend(v2, 1);
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r40b_getItem, 0, 1u);
  }
}
// 3E2D63: variable 'v0' is possibly undefined
// 87C0C0: using guessed type int g_R40b_work;

//======================================================================
// cSceObj::cSceObj
// FO: 0x003E10F0 | RVA: 0x003E1CF0 | VA: 0x007E1CF0 | address: VERIFIED
// 1.1.0 FO: 0x003E2290 | RVA: 0x003E2E90 | VA: 0x007E2E90 | code: same
// called by: R308OpenBoxMain, R40cOpenBoxMain, r21d_moveGrave, r220_moveElevator, r221_moveElevator, r221_operateElevator, r225_moveGrave, r241_moveElevator_mb (+3 more)
//======================================================================
cSceObj *__thiscall cSceObj::cSceObj(cSceObj *this)
{
  this->deltaTimeRelated_18 = 0.0;
  this->float1C = 0.0;
  *(_WORD *)&this->field_0 = 0;
  this->float20 = 0.0;
  this->r_no_2 = 0;
  this->float24 = 0.0;
  this->mainModel_4 = 0;
  this->float28 = 0.0;
  this->vec2C.x = 0.0;
  this->vec2C.y = 0.0;
  this->vec2C.z = 0.0;
  this->vec38.x = 0.0;
  this->vec38.y = 0.0;
  this->vec38.z = 0.0;
  this->field_44.x = 0.0;
  this->field_44.y = 0.0;
  this->field_44.z = 0.0;
  this->field_50.x = 0.0;
  this->field_50.y = 0.0;
  this->field_50.z = 0.0;
  this->field_5C.x = 0.0;
  this->field_5C.y = 0.0;
  this->field_5C.z = 0.0;
  this->field_68.x = 0.0;
  this->field_68.y = 0.0;
  this->field_68.z = 0.0;
  this->vec8C.x = 0.0;
  this->vec8C.y = 0.0;
  this->vec8C.z = 0.0;
  this->vec74.x = 0.0;
  this->vec74.y = 0.0;
  this->vec74.z = 0.0;
  this->vec98.x = 0.0;
  this->vec98.y = 0.0;
  this->vec98.z = 0.0;
  this->vec80.x = 0.0;
  this->vec80.y = 0.0;
  this->vec80.z = 0.0;
  this->floatA4.x = 0.0;
  this->floatA4.y = 0.0;
  this->floatA4.z = 0.0;
  this->floatB0.x = 0.0;
  this->floatB0.y = 0.0;
  this->floatB0.z = 0.0;
  this->vecBC.x = 0.0;
  this->vecBC.y = 0.0;
  this->vecBC.z = 0.0;
  this->floatC8.x = 0.0;
  this->floatC8.y = 0.0;
  this->floatC8.z = 0.0;
  this->field_D4 = 0.0;
  this->field_D8 = 0.0;
  this->field_DC = 0.0;
  this->field_E0 = 0.0;
  this->models_8[0] = 0;
  this->models_8[1] = 0;
  this->models_8[2] = 0;
  this->models_8[3] = 0;
  return this;
}

//======================================================================
// dynInit_flt_87C0C4_plusPi_6FF980
// FO: 0x006FED80 | RVA: 0x006FF980 | VA: 0x00AFF980 | address: VERIFIED
// 1.1.0 FO: 0x007000D0 | RVA: 0x00700CD0 | VA: 0x00B00CD0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C0C4_plusPi_6FF980()
{
  flt_87C0C4 = flt_81F348 + 3.141592741012573;
}
// 81F348: using guessed type float flt_81F348;
// 87C0C4: using guessed type float flt_87C0C4;

