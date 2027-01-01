// st3/r320.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 58 | FO 0x003E5BF0 .. 0x006FEE80

#include "bio4.h"

// ---- Globals used only by this file ----
Vec pPos2 = { 59454.0, 10647.0, 27863.0 }; // idb | EXE VA 0x00C1BC38 (1.1.0: 0x00C1F4A0) LIKELY
Vec stru_81F4AC = { 71899.0, 9544.0, 27199.0 }; // idb | EXE VA 0x00C1BC44 (1.1.0: 0x00C1F4AC) VERIFIED
Vec stru_81F4B8 = { 71899.0, 13144.0, 27199.0 }; // idb | EXE VA 0x00C1BC50 (1.1.0: 0x00C1F4B8) VERIFIED
Vec stru_81F4C4 = { 59496.0, 14097.0, 15085.0 }; // idb | EXE VA 0x00C1BC5C (1.1.0: 0x00C1F4C4) VERIFIED
Vec stru_81F4D0 = { 60655.0, 10967.0, 19014.0 }; // idb | EXE VA 0x00C1BC68 (1.1.0: 0x00C1F4D0) VERIFIED
Vec stru_81F4DC = { 76652.0, 16337.0, 6189.0 }; // idb | EXE VA 0x00C1BC74 (1.1.0: 0x00C1F4DC) VERIFIED
Vec stru_81F4E8 = { 82147.0, 16337.0, 3039.0 }; // idb | EXE VA 0x00C1BC80 (1.1.0: 0x00C1F4E8) VERIFIED
Vec stru_81F4F4 = { 74888.0, 15449.0, 4126.0 }; // weak | EXE VA 0x00C1BC8C (1.1.0: 0x00C1F4F4) VERIFIED
Vec stru_81F500 = { 76237.0, 15449.0, 7774.0 }; // weak | EXE VA 0x00C1BC98 (1.1.0: 0x00C1F500) VERIFIED
Vec stru_81F50C = { 67666.0, 4075.0, 13656.0 }; // weak | EXE VA 0x00C1BCA4 (1.1.0: 0x00C1F50C) VERIFIED
Vec stru_81F518 = { 62429.0, 11831.0, 15698.0 }; // weak | EXE VA 0x00C1BCB0 (1.1.0: 0x00C1F518) VERIFIED
Vec stru_81F524 = { 61720.0, 11831.0, 14882.0 }; // weak | EXE VA 0x00C1BCBC (1.1.0: 0x00C1F524) VERIFIED
Vec stru_81F530 = { 60862.0, 11831.0, 13790.0 }; // weak | EXE VA 0x00C1BCC8 (1.1.0: 0x00C1F530) VERIFIED
Vec stru_81F53C = { 62122.0, 8854.0, 16711.0 }; // EXE VA 0x00C1BCD4 (1.1.0: 0x00C1F53C) VERIFIED
Vec stru_81F554 = { 68045.0, 12555.0, 25822.0 }; // weak | EXE VA 0x00C1BCEC (1.1.0: 0x00C1F554) VERIFIED
_UNKNOWN unk_81F560; // weak | EXE VA 0x00C1BCF8 (1.1.0: 0x00C1F560) VERIFIED
_UNKNOWN unk_81F56C; // weak | EXE VA 0x00C1BD04 (1.1.0: 0x00C1F56C) VERIFIED
_UNKNOWN unk_81F578; // weak | EXE VA 0x00C1BD10 (1.1.0: 0x00C1F578) VERIFIED
_UNKNOWN unk_81F584; // weak | EXE VA 0x00C1BD1C (1.1.0: 0x00C1F584) VERIFIED
_UNKNOWN unk_81F590; // weak | EXE VA 0x00C1BD28 (1.1.0: 0x00C1F590) VERIFIED
_UNKNOWN unk_81F59C; // weak | EXE VA 0x00C1BD34 (1.1.0: 0x00C1F59C) VERIFIED
_UNKNOWN unk_81F5A8; // weak | EXE VA 0x00C1BD40 (1.1.0: 0x00C1F5A8) VERIFIED
_UNKNOWN unk_81F5B4; // weak | EXE VA 0x00C1BD4C (1.1.0: 0x00C1F5B4) VERIFIED
Vec stru_81F5C0 = { 53767.0, 8594.0, 33514.0 }; // weak | EXE VA 0x00C1BD58 (1.1.0: 0x00C1F5C0) VERIFIED
Vec stru_81F5CC = { 61582.0, 8857.0, 26520.0 }; // weak | EXE VA 0x00C1BD64 (1.1.0: 0x00C1F5CC) VERIFIED
Vec stru_81F5D8 = { 55600.0, 6852.0, -3181.0 }; // weak | EXE VA 0x00C1BD70 (1.1.0: 0x00C1F5D8) VERIFIED
float flt_81F5E8 = 1.5707964; // weak | EXE VA 0x00C1BD80 (1.1.0: 0x00C1F5E8) VERIFIED
float flt_81F5EC = 0.017453292; // weak | EXE VA 0x00C1BD84 (1.1.0: 0x00C1F5EC) VERIFIED
int dword_81F648[11] = { 360, 1050, 1350, 1800, 2400, 2700, 3150, 3150, 2700, 0, 0 }; // weak | EXE VA 0x00C1BDE0 (1.1.0: 0x00C1F648) VERIFIED
float flt_81F674 = 0.0080000004; // weak | EXE VA 0x00C1BE0C (1.1.0: 0x00C1F674) VERIFIED
R320_WORK_mb *g_R320_work; // EXE VA 0x00C788A4 (1.1.0: 0x00C7C124) VERIFIED
float flt_87C128; // weak | EXE VA 0x00C788A8 (1.1.0: 0x00C7C128) VERIFIED

//======================================================================
// r320_emset
// FO: 0x003E5BF0 | RVA: 0x003E67F0 | VA: 0x007E67F0 | address: VERIFIED
// 1.1.0 FO: 0x003E6D90 | RVA: 0x003E7990 | VA: 0x007E7990 | code: same
// GameCube name: emset
// called by: R320Main, r320_appear_a, r320_appear_b, r320_appear_c, r320_appear_d, r320_appear_e, r320_appear_f, r320_appear_g (+2 more)
// call: void __usercall r320_emset(uint32_t a1@<eax>, int a2@<ecx>)
//======================================================================
void r320_emset(uint32_t no2, int a2)
{
  char curEmListNumber;
  uint32_t *v4;
  int v5;

  pG->Em_list_5410[no2].be_flag_0 &= ~2u;
  curEmListNumber = pG->curEmListNumber_4FB3;
  if ( curEmListNumber >= 0 )
  {
    v4 = &pG->Em_flg_502C[curEmListNumber][no2 >> 5];
    *v4 &= ~(0x80000000 >> (no2 & 0x1F));
  }
  v5 = a2;
  cEmWrap::setEm(&g_R320_work->emWrap_C[v5], no2, 0xFFFFFFFF, 1, 1, 1);
  if ( cEmWrap::isActive(&g_R320_work->emWrap_C[v5]) )
    cEmWrap::setFindPL(&g_R320_work->emWrap_C[v5]);
}

//======================================================================
// setMisileUseNum
// FO: 0x003E5CB0 | RVA: 0x003E68B0 | VA: 0x007E68B0 | address: VERIFIED
// 1.1.0 FO: 0x003E6E50 | RVA: 0x003E7A50 | VA: 0x007E7A50 | code: same
// called by: R320Init, attack_heri0, attack_heri1, attack_heri2, attack_heri3, attack_heri4, r320_addMisileUseNum
//======================================================================
ROOM_SAVE_DATA *setMisileUseNum(char a1)
{
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;
  ROOM_SAVE_DATA *result;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (a1 & 1) != 0 )
    RoomSavePtr->save_flg_4[0] |= 0x1000u;
  else
    RoomSavePtr->save_flg_4[0] &= ~0x1000u;
  roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (a1 & 2) != 0 )
    roomSave->save_flg_4[0] |= 0x800u;
  else
    roomSave->save_flg_4[0] &= ~0x800u;
  result = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (a1 & 4) != 0 )
    result->save_flg_4[0] |= 0x400u;
  else
    result->save_flg_4[0] &= ~0x400u;
  return result;
}

//======================================================================
// getMisileUseNum
// FO: 0x003E5DC0 | RVA: 0x003E69C0 | VA: 0x007E69C0 | address: VERIFIED
// 1.1.0 FO: 0x003E6F60 | RVA: 0x003E7B60 | VA: 0x007E7B60 | code: same
// called by: R320Init, R320Main, attack_heri0, attack_heri1, attack_heri2, attack_heri3, attack_heri4, r320_addMisileUseNum
//======================================================================
int getMisileUseNum()
{
  int v0;
  bool flag;
  int result;

  v0 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000) != 0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800) != 0 )
    v0 += 2;
  flag = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400) == 0;
  result = v0 + 4;
  if ( flag )
    return v0;
  return result;
}

//======================================================================
// r320_addMisileUseNum
// FO: 0x003E5E60 | RVA: 0x003E6A60 | VA: 0x007E6A60 | address: VERIFIED
// 1.1.0 FO: 0x003E7000 | RVA: 0x003E7C00 | VA: 0x007E7C00 | code: same
// GameCube name: addMisileUseNum
// name: LIKELY (was noxref_3E7C00; GameCube st3/r320.cpp)
// called by: nobody found
//======================================================================
ROOM_SAVE_DATA *r320_addMisileUseNum()
{
  ROOM_SAVE_DATA *result;
  char MisileUseNum;

  result = (ROOM_SAVE_DATA *)getMisileUseNum();
  if ( result != (ROOM_SAVE_DATA *)7 )
  {
    MisileUseNum = getMisileUseNum();
    return setMisileUseNum(MisileUseNum + 1);
  }
  return result;
}

//======================================================================
// r320_em_all_destroy_task
// FO: 0x003E5E80 | RVA: 0x003E6A80 | VA: 0x007E6A80 | address: VERIFIED
// 1.1.0 FO: 0x003E7020 | RVA: 0x003E7C20 | VA: 0x007E7C20 | code: same
// GameCube name: em_all_destroy_task
// address taken by: R320Init
//======================================================================
void r320_em_all_destroy_task()
{
  SceSleep(1u);
  SceDestroyEm(0x10, 0x20);
}

//======================================================================
// r320_scr_delete
// FO: 0x003E5EA0 | RVA: 0x003E6AA0 | VA: 0x007E6AA0 | address: VERIFIED
// 1.1.0 FO: 0x003E7040 | RVA: 0x003E7C40 | VA: 0x007E7C40 | code: same
// GameCube name: scr_delete
// name: LIKELY (was noxref_3E7C40; GameCube code match)
// called by: nobody found
//======================================================================
void r320_scr_delete()
{
  SmdSetTrans(0x16, 0);
  SmdSetTrans(0x17, 0);
  SmdSetTrans(0x18, 0);
  SmdSetTrans(0x12, 0);
  SmdSetTrans(0x32, 0);
  SmdSetTrans(0x33, 0);
}

//======================================================================
// r320_scr_set
// FO: 0x003E5EF0 | RVA: 0x003E6AF0 | VA: 0x007E6AF0 | address: VERIFIED
// 1.1.0 FO: 0x003E7090 | RVA: 0x003E7C90 | VA: 0x007E7C90 | code: same
// GameCube name: scr_set
// called by: R320Init, r320_appear_e, r320_appear_f, r320_appear_g, r320_gate1_open
//======================================================================
void r320_scr_set()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
    SmdSetTrans(0x16, 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
    SmdSetTrans(0x17, 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
    SmdSetTrans(0x18, 1);
  SmdSetTrans(0x12, 1);
  SmdSetTrans(0x32, 1);
  SmdSetTrans(0x33, 1);
}

//======================================================================
// getHeriTimeWait
// FO: 0x003E5FC0 | RVA: 0x003E6BC0 | VA: 0x007E6BC0 | address: VERIFIED
// 1.1.0 FO: 0x003E7160 | RVA: 0x003E7D60 | VA: 0x007E7D60 | code: same
// called by: R320Main
// call: int __usercall getHeriTimeWait@<eax>(int a1@<eax>)
//======================================================================
int getHeriTimeWait(int a1)
{
  uint8_t dynamicDifficultyLevel;
  int result;

  dynamicDifficultyLevel = pG->dynamicDifficultyLevel_4F98;
  result = dword_81F648[a1];
  if ( dynamicDifficultyLevel <= 2u )
    result = (int64_t)((double)(uint32_t)result * 0.4000000059604645);
  if ( dynamicDifficultyLevel == 3 )
    result = (int64_t)((double)(uint32_t)result * 0.5);
  if ( dynamicDifficultyLevel == 4 )
    result = (int64_t)((double)(uint32_t)result * 0.6000000238418579);
  if ( dynamicDifficultyLevel == 5 )
    result = (int64_t)((double)(uint32_t)result * 0.699999988079071);
  if ( dynamicDifficultyLevel == 6 )
    result = (int64_t)(double)(uint32_t)result;
  if ( dynamicDifficultyLevel == 7 )
    result = (int64_t)((double)(uint32_t)result * 1.700000047683716);
  if ( dynamicDifficultyLevel == 8 )
    result = (int64_t)((double)(uint32_t)result * 2.799999952316284);
  if ( dynamicDifficultyLevel == 9 )
    result = (int64_t)((double)(uint32_t)result * 4.5);
  if ( dynamicDifficultyLevel == 0xA )
    return (int64_t)((double)(uint32_t)result * 5.5);
  return result;
}

//======================================================================
// SetHeriTargetEm
// FO: 0x003E6240 | RVA: 0x003E6E40 | VA: 0x007E6E40 | address: VERIFIED
// 1.1.0 FO: 0x003E73E0 | RVA: 0x003E7FE0 | VA: 0x007E7FE0 | code: same
// called by: R320Main
//======================================================================
void SetHeriTargetEm()
{
  uint32_t v0;
  char v1;
  cEm *Ptr;
  cEm_vtbl *v3;
  cEm *em;
  uint32_t v5;
  uint32_t v6;
  uint32_t i;
  float l_pl;

  v0 = g_R320_work->field_33C;
  v1 = 0;
  if ( v0 != 0xFFFFFFFF )
  {
    if ( cEmWrap::isActive(&g_R320_work->emWrap_C[v0]) )
    {
      Ptr = cEmWrap::getPtr(&g_R320_work->emWrap_0);
      if ( Ptr && pG->dynamicDifficultyLevel_4F98 < 7u )
      {
        v3 = Ptr->__vftable;
        em = cEmWrap::getPtr(&g_R320_work->emWrap_C[g_R320_work->field_33C]);
        ((void (__thiscall *)(cEm *, Vec *))v3[1].matUpdate)(Ptr, &em->pos_94);
      }
    }
    else
    {
      v1 = 1;
    }
  }
  if ( (int)g_R320_work->field_338 % 0x8C == 1 || v1 )
  {
    v5 = 0xFFFFFFFF;
    v6 = 0;
    l_pl = 0.0;
    for ( i = 0; i < 0x39; ++i )
    {
      if ( v6 != 0x20
        && v6 != 0x1B
        && v6 != 0x25
        && v6
        && v6 != 0x12
        && v6 != 0x1A
        && cEmWrap::isActive(&g_R320_work->emWrap_C[i])
        && l_pl < (double)cEmWrap::getPtr(&g_R320_work->emWrap_C[i])->l_pl_378 )
      {
        l_pl = cEmWrap::getPtr(&g_R320_work->emWrap_C[i])->l_pl_378;
        v5 = v6;
      }
      ++v6;
    }
    if ( v5 != 0xFFFFFFFF )
      g_R320_work->field_33C = v5;
  }
}

//======================================================================
// r320_setChange
// FO: 0x003E63D0 | RVA: 0x003E6FD0 | VA: 0x007E6FD0 | address: VERIFIED
// 1.1.0 FO: 0x003E7570 | RVA: 0x003E8170 | VA: 0x007E8170 | code: same
// GameCube name: setChange
// called by: R320Main
// call: int __usercall r320_setChange@<eax>(int a1@<eax>, int a2@<ecx>, uint32_t a3@<edi>, int a4)
//======================================================================
int r320_setChange(int a1, int a2, uint32_t no2, int a4)
{
  int v5;
  int v6;
  char curEmListNumber;
  uint32_t *v8;

  if ( g_R320_work->field_334 > 9 )
    return 0;
  if ( (pG->Em_list_5410[a1].be_flag_0 & 2) == 0 )
    return 0;
  if ( a2 == a4 )
  {
    v5 = a2;
    if ( cEmWrap::isAlive(&g_R320_work->emWrap_C[a2]) )
    {
      LOBYTE(v6) = cEmWrap::ckResetEnable(&g_R320_work->emWrap_C[v5]);
      if ( v6 )
      {
        cEmWrap::setReset_0(&g_R320_work->emWrap_C[v5]);
        cEmWrap::setFindPL(&g_R320_work->emWrap_C[v5]);
        return 1;
      }
    }
    return 0;
  }
  if ( (pG->Em_list_5410[no2].be_flag_0 & 2) != 0 || cEmWrap::isActive(&g_R320_work->emWrap_C[a2]) )
    return 0;
  curEmListNumber = pG->curEmListNumber_4FB3;
  if ( curEmListNumber >= 0 )
  {
    v8 = &pG->Em_flg_502C[curEmListNumber][no2 >> 5];
    *v8 &= ~(0x80000000 >> (no2 & 0x1F));
  }
  cEmWrap::setEm(&g_R320_work->emWrap_C[a4], no2, 7, 0, 1, 1);
  cEmWrap::setFindPL(&g_R320_work->emWrap_C[a4]);
  return 1;
}
// 3E81CF: variable 'v6' is possibly undefined

//======================================================================
// r320_appear_a
// FO: 0x003E6540 | RVA: 0x003E7140 | VA: 0x007E7140 | address: VERIFIED
// 1.1.0 FO: 0x003E76E0 | RVA: 0x003E82E0 | VA: 0x007E82E0 | code: same
// GameCube name: appear_a
// address taken by: R320Init
//======================================================================
cParts *r320_appear_a()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cEm *Ptr;
  uint32_t *pRoom;
  R320_WORK_mb *r320Work;
  R320_WORK_mb *r320Work2;
  cParts *result;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x800000u;
  r320_emset(0x5Au, 1);
  r320_emset(0x53u, 0);
  Ptr = cEmWrap::getPtr(g_R320_work->emWrap_C);
  if ( Ptr )
  {
    Ptr->flag_3D0 |= 1u;
    pRoom = pG->pRoom_40;
    ((void (__thiscall *)(cEm *, cObjGatling *, uint32_t, uint32_t, uint32_t, uint32_t))Ptr->__vftable[2].setNoItem)(
      Ptr,
      g_R320_work->ObjGatling_2B8[0],
      (int)pRoom + pRoom[0x24],
      (int)pRoom + pRoom[0x25],
      (int)pRoom + pRoom[0x26],
      (int)pRoom + pRoom[0x27]);
    cObjGatling::setBreakMode(g_R320_work->ObjGatling_2B8[0], 0);
  }
  cEmWrap::setNoSuspend(g_R320_work->emWrap_C, 1u);
  cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[1], 1u);
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0xC);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  r320Work = g_R320_work;
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  cEmWrap::setNoSuspend(r320Work->emWrap_C, 0);
  cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[1], 0);
  r320Work2 = g_R320_work;
  g_R320_work->ObjGatling_2B8[0]->ang_A0.y = -0.91606998;
  result = r320Work2->ObjGatling_2B8[0]->childParts_F4;
  result->nextParts_F4->nextParts_F4->ang_A0.x = 0.35561001;
  return result;
}

//======================================================================
// r320_appear_b_exit
// FO: 0x003E6740 | RVA: 0x003E7340 | VA: 0x007E7340 | address: VERIFIED
// 1.1.0 FO: 0x003E78E0 | RVA: 0x003E84E0 | VA: 0x007E84E0 | code: same
// called by: r320_appear_b
//======================================================================
void r320_appear_b_exit()
{
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[2], 0);
  cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[3], 0);
  cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[5], 0);
  cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[4], 0);
}

//======================================================================
// r320_appear_c_exit
// FO: 0x003E67B0 | RVA: 0x003E73B0 | VA: 0x007E73B0 | address: VERIFIED
// 1.1.0 FO: 0x003E7950 | RVA: 0x003E8550 | VA: 0x007E8550 | code: same
// GameCube name: appear_c_exit
// called by: r320_appear_c
//======================================================================
void r320_appear_c_exit()
{
  R320_WORK_mb *r320Work;

  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  r320Work = g_R320_work;
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  cEmWrap::setNoSuspend(&r320Work->emWrap_C[9], 0);
  cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0xA], 0);
  cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0xC], 0);
  cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0xD], 0);
}

//======================================================================
// r320_appear_f_exit
// FO: 0x003E6840 | RVA: 0x003E7440 | VA: 0x007E7440 | address: VERIFIED
// 1.1.0 FO: 0x003E79E0 | RVA: 0x003E85E0 | VA: 0x007E85E0 | code: same
// GameCube name: appear_f_exit
// address taken by: r320_appear_f
//======================================================================
void r320_appear_f_exit()
{
  R320_WORK_mb *r320Work;

  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  r320Work = g_R320_work;
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  cEmWrap::setNoSuspend(&r320Work->emWrap_C[0x1A], 0);
}

//======================================================================
// r320_reva_common_move
// FO: 0x003E6890 | RVA: 0x003E7490 | VA: 0x007E7490 | address: VERIFIED
// 1.1.0 FO: 0x003E7A30 | RVA: 0x003E8630 | VA: 0x007E8630 | code: same
// GameCube name: reva_common_move
// called by: r320_reva_b_down, r320_reva_c_down, r320_switch1_move, r320_switch2_move, r320_switch3_move
// call: void __usercall r320_reva_common_move(int a1@<eax>, float a2, float a3)
//======================================================================
void r320_reva_common_move(int scrObj, float a2, float a3)
{
  int v4;
  double v5;
  double v6;
  float *p_deltaTime;
  int v8;
  double v9;
  double v10;
  float v11;
  float v12;

  v12 = 0.0;
  ((cObjScr *)scrObj)->be_flag_4 |= 0x20u;
  SndCall(6u, 0xFu, (Vec *)(scrObj + 0x94), 0, 0, 0);
  v4 = *(uint32_t *)(scrObj + 0xF4);
  v11 = flt_81F674;
  v5 = a3;
  v6 = 0.0f;
  while ( 1 )
  {
    p_deltaTime = &pG->deltaTime_70;
    if ( a2 >= v5 )
    {
      v8 = 0;
      v9 = *(float *)(v4 + 0xA8) - v6 * *p_deltaTime;
    }
    else
    {
      v8 = 1;
      v9 = v6 * *p_deltaTime + *(float *)(v4 + 0xA8);
    }
    *(float *)(v4 + 0xA8) = v9;
    if ( v6 >= 0.0 )
      break;
LABEL_11:
    SceSleep(1u);
    v6 = v12;
    v5 = a3;
  }
  v10 = *(float *)(v4 + 0xA8);
  if ( v8 )
  {
    if ( v10 >= v5 )
      goto LABEL_8;
    goto LABEL_10;
  }
  if ( v10 > v5 )
  {
LABEL_10:
    v12 = v6 + v11 * 1.850000023841858 * *p_deltaTime;
    goto LABEL_11;
  }
LABEL_8:
  *(float *)(v4 + 0xA8) = v5;
}

//======================================================================
// r320_reva_b_down
// FO: 0x003E69B0 | RVA: 0x003E75B0 | VA: 0x007E75B0 | address: VERIFIED
// 1.1.0 FO: 0x003E7B50 | RVA: 0x003E8750 | VA: 0x007E8750 | code: same
// address taken by: r320_gate2_close
//======================================================================
void r320_reva_b_down()
{
  cObjScr *ObjPtr;

  ObjPtr = SmdGetObjPtr(0x2F);
  r320_reva_common_move((int)ObjPtr, -1.24, -0.58999997);
}

//======================================================================
// r320_reva_c_down
// FO: 0x003E69F0 | RVA: 0x003E75F0 | VA: 0x007E75F0 | address: VERIFIED
// 1.1.0 FO: 0x003E7B90 | RVA: 0x003E8790 | VA: 0x007E8790 | code: same
// address taken by: r320_gate2_close
//======================================================================
void r320_reva_c_down()
{
  cObjScr *ObjPtr;

  ObjPtr = SmdGetObjPtr(0x30);
  r320_reva_common_move((int)ObjPtr, -1.24, -0.58999997);
}

//======================================================================
// r320_Gatling2_set
// FO: 0x003E6A30 | RVA: 0x003E7630 | VA: 0x007E7630 | address: VERIFIED
// 1.1.0 FO: 0x003E7BD0 | RVA: 0x003E87D0 | VA: 0x007E87D0 | code: same
// GameCube name: Gatling2_set
// called by: R320Init, r320_appear_f, r320_appear_g
//======================================================================
cObjGatling *r320_Gatling2_set()
{
  cObjGatling *result;
  cObjGatling *objGatling;
  cObjGatling *objGatling2;
  float v3;
  float v4;
  float v5;
  Vec pos;
  Vec ang;

  result = (cObjGatling *)g_R320_work;
  if ( !g_R320_work->ObjGatling_2B8[2] )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
    {
      pos.x = 42195.0;
      pos.y = 9557.0;
      pos.z = -10542.0;
      v3 = 0.01745329300562541 * 0.0;
      ang.x = v3;
      ang.y = 0.20999999;
      ang.z = v3;
      objGatling = SetObjGatling(
             (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
             (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
             &pos,
             &ang);
      g_R320_work->ObjGatling_2B8[2] = objGatling;
      if ( objGatling )
      {
        cObjGatling::setBreakMode(objGatling, 1u);
        cObjGatling::setEat(
          g_R320_work->ObjGatling_2B8[2],
          (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
          1u);
        g_R320_work->ObjGatling_2B8[2]->setNoSuspend(g_R320_work->ObjGatling_2B8[2], 1);
        cObjGatling::setMaxRot(g_R320_work->ObjGatling_2B8[2], 1.5707964);
      }
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
    {
      pos.x = 36452.0;
      pos.y = 10493.0;
      pos.z = 70.0;
      v4 = 0.01745329300562541 * 0.0;
      ang.x = v4;
      ang.y = 1.72;
      ang.z = v4;
      objGatling2 = SetObjGatling(
             (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
             (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
             &pos,
             &ang);
      g_R320_work->ObjGatling_2B8[3] = objGatling2;
      if ( objGatling2 )
      {
        cObjGatling::setBreakMode(objGatling2, 1u);
        cObjGatling::setEat(
          g_R320_work->ObjGatling_2B8[3],
          (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
          1u);
        g_R320_work->ObjGatling_2B8[3]->setNoSuspend(g_R320_work->ObjGatling_2B8[3], 1);
        cObjGatling::setMaxRot(g_R320_work->ObjGatling_2B8[3], 1.5707964);
      }
    }
    result = (cObjGatling *)cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    if ( (result->be_flag_4 & 0x1000000) == 0 )
    {
      pos.x = 30977.0;
      pos.y = 6697.0;
      pos.z = -10530.0;
      v5 = 0.01745329300562541 * 0.0;
      ang.x = v5;
      ang.y = 1.15;
      ang.z = v5;
      result = SetObjGatling(
                 (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
                 (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
                 &pos,
                 &ang);
      g_R320_work->ObjGatling_2B8[4] = result;
      if ( result )
      {
        cObjGatling::setBreakMode(result, 1u);
        cObjGatling::setEat(
          g_R320_work->ObjGatling_2B8[4],
          (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
          1u);
        return ((cObjGatling *(__thiscall *)(cObjGatling *, int))g_R320_work->ObjGatling_2B8[4]->setNoSuspend)(
                 g_R320_work->ObjGatling_2B8[4],
                 1);
      }
    }
  }
  return result;
}

//======================================================================
// r320_slide_move
// FO: 0x003E6DF0 | RVA: 0x003E79F0 | VA: 0x007E79F0 | address: VERIFIED
// 1.1.0 FO: 0x003E7F90 | RVA: 0x003E8B90 | VA: 0x007E8B90 | code: same
// GameCube name: slide_move
// address taken by: R320Init
//======================================================================
int r320_slide_move()
{
  cPlayer *player;
  cEm *Ptr;
  void (__thiscall *setRightHand)(cPlayer *__hidden, uint32_t); // edx
  int MaxFrame; // edi
  double v4; // st7
  double v5; // st7
  R320_WORK_mb *v6; // eax
  float v8; // [esp+18h] [ebp-1Ch]
  float v9; // [esp+1Ch] [ebp-18h]
  float v10; // [esp+20h] [ebp-14h]
  float v11; // [esp+20h] [ebp-14h]
  Vec newPos; // [esp+24h] [ebp-10h] BYREF

  player = pPL;
  Ptr = cEmWrap::getPtr(&g_R320_work->emWrap_0);
  if ( Ptr )
    ((void (__thiscall *)(cEm *, void *))Ptr->__vftable[1].matUpdate)(Ptr, &unk_81F584);
  cPlayer::beginAction(player);
  pPL->atari_2B4.m_flag_1A &= ~0x100u;
  pPL->atari_2B4.m_flag_1A &= ~0x200u;
  cAtariInfo::setPriority(&pPL->atari_2B4, PRI_LV1);
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
  setRightHand = player->setRightHand;
  player->be_flag_4 &= ~0x10u;
  setRightHand(player, 1);
  cPlWep::setTrans(player->Wep_7D8, 0, 0);
  PlSetHand(1u, 0);
  newPos.x = 58200.0;
  newPos.y = 16588.34;
  newPos.z = -11855.78;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  cModel::setAng(pPL, &newPos);
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x28]), 0, 0, (MOTION_FLAGS_mb)0x201u, 0);
  g_R320_work->SmdObjPtr_330->setNoSuspend(g_R320_work->SmdObjPtr_330, 0);
  cModel::motionSet(
    g_R320_work->SmdObjPtr_330,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]),
    0xAu,
    0,
    (MOTION_FLAGS_mb)1u,
    0);
  g_R320_work->SmdObjPtr_330->Motion_1D8.Seq_speed_C0 = 1.0;
  SndCall(6u, 0x18u, 0, 0, 0, 0);
  MaxFrame = (int)MotionGetMaxFrame(&pPL->Motion_1D8);
  v9 = 0.0;
  while ( 1 )
  {
    v4 = v9;
    v8 = (float)MaxFrame;
    if ( v8 <= (double)v9 )
      break;
    if ( v4 > 60.0 && (double)(MaxFrame - 0x1E) > v4 )
      PlWepHitCheck2(0, &pPL->pos_94, &pPL->pos_94, WEP_HAND_GRENADE, 2u, 1500.0);
    SceSleep(1u);
    v5 = v9;
    v10 = pG->deltaTime_70 + 80.0;
    if ( v10 <= (double)v9 || (v11 = 80.0 - pG->deltaTime_70, v11 >= v5) )
    {
      v9 = v5 + pG->deltaTime_70;
    }
    else
    {
      SndCall(6u, 0x19u, 0, 0, 0, 0);
      v9 = v9 + pG->deltaTime_70;
    }
  }
  PlSetHand(0, 0);
  player->setRightHand(player, 1);
  cPlWep::setTrans(player->Wep_7D8, 1, 0);
  cPlayer::endAction(player, 5u);
  cDmgInfo::clear(&pPL->m_DmgInfo_328);
  pPL->atari_2B4.m_flag_1A |= 0x100u;
  pPL->atari_2B4.m_flag_1A |= 0x200u;
  cAtariInfo::setPriority(&pPL->atari_2B4, PRI_NORMAL);
  v6 = g_R320_work;
  player->be_flag_4 |= 0x10u;
  return ((int (__thiscall *)(cObj *, int))v6->SmdObjPtr_330->setNoSuspend)(v6->SmdObjPtr_330, 1);
}

//======================================================================
// r320_gate1_open
// FO: 0x003E71E0 | RVA: 0x003E7DE0 | VA: 0x007E7DE0 | address: VERIFIED
// 1.1.0 FO: 0x003E8380 | RVA: 0x003E8F80 | VA: 0x007E8F80 | code: same
// GameCube name: gate1_open
// called by: r320_switch1_move
//======================================================================
void r320_gate1_open(char a1)
{
  cObjScr *ObjPtr;

  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_19;
  r320_scr_set();
  ObjPtr = SmdGetObjPtr(0x2A);
  ObjPtr->be_flag_4 |= 0x20u;
  if ( !a1 )
  {
    SceEventStart(1);
    CameraControl::CutCall(&CamCtrl, 0x15);
    SndCall(6u, 0x10u, &ObjPtr->pos_94, 0, 0, 0);
    while ( ObjPtr->pos_94.y < 10961.0 )
    {
      ObjPtr->pos_94.y = pG->deltaTime_70 * 100.0 + ObjPtr->pos_94.y;
      SceSleep(1u);
    }
    SndCall(6u, 0x11u, &ObjPtr->pos_94, 0, 0, 0);
    SceSleep(0xFu);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
  }
  ObjPtr->pos_94.y = 10961.0;
  SceAtSetEnable(0x1Fu, 0);
  SceAtSetEnable(0x27u, 0);
}

//======================================================================
// r320_gate1_close
// FO: 0x003E7330 | RVA: 0x003E7F30 | VA: 0x007E7F30 | address: VERIFIED
// 1.1.0 FO: 0x003E84D0 | RVA: 0x003E90D0 | VA: 0x007E90D0 | code: same
// GameCube name: gate1_close
// called by: r320_appear_g
//======================================================================
void r320_gate1_close()
{
  cObjScr *ObjPtr;

  pG->Flags_KEY_LOCK_3_52F8[0] &= ~KYF_ST3_19;
  SceEventStart(0);
  pPL->setNoSuspend(pPL, 1);
  CameraControl::CutCall(&CamCtrl, 0x17);
  ObjPtr = SmdGetObjPtr(0x2A);
  ObjPtr->be_flag_4 |= 0x20u;
  SndCall(6u, 0x12u, &ObjPtr->pos_94, 0, 0, 0);
  while ( ObjPtr->pos_94.y > 8124.0 )
  {
    ObjPtr->pos_94.y = ObjPtr->pos_94.y - pG->deltaTime_70 * 100.0;
    SceSleep(1u);
  }
  SndCall(6u, 0x13u, &ObjPtr->pos_94, 0, 0, 0);
  SceSleep(0xFu);
  SceAtSetEnable(0x1Fu, 1);
  pPL->setNoSuspend(pPL, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r320_gate2_open
// FO: 0x003E7470 | RVA: 0x003E8070 | VA: 0x007E8070 | address: VERIFIED
// 1.1.0 FO: 0x003E8610 | RVA: 0x003E9210 | VA: 0x007E9210 | code: same
// GameCube name: gate2_open
// called by: r320_switch2_move, r320_switch3_move
//======================================================================
void r320_gate2_open()
{
  cObjScr *ObjPtr;

  pG->Flags_ROOM_0_174[1] |= 0x8000000u;
  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_18;
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x16);
  ObjPtr = SmdGetObjPtr(0x2B);
  ObjPtr->be_flag_4 |= 0x20u;
  SndCall(6u, 0x10u, &ObjPtr->pos_94, 0, 0, 0);
  while ( ObjPtr->pos_94.y < 10961.0 )
  {
    ObjPtr->pos_94.y = pG->deltaTime_70 * 100.0 + ObjPtr->pos_94.y;
    SceSleep(1u);
  }
  SndCall(6u, 0x11u, &ObjPtr->pos_94, 0, 0, 0);
  SceSleep(0xFu);
  SceAtSetEnable(0x20u, 0);
  SceAtSetEnable(0x31u, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r320_gate2_close
// FO: 0x003E75A0 | RVA: 0x003E81A0 | VA: 0x007E81A0 | address: VERIFIED
// 1.1.0 FO: 0x003E8740 | RVA: 0x003E9340 | VA: 0x007E9340 | code: same
// GameCube name: gate2_close
// address taken by: R320Init
//======================================================================
R320_WORK_mb *r320_gate2_close()
{
  R320_WORK_mb *r320Work;
  cObjScr *ObjPtr;
  R320_WORK_mb *result;

  pG->Flags_ROOM_0_174[1] |= 0x10000000u;
  pG->Flags_KEY_LOCK_3_52F8[0] &= ~KYF_ST3_18;
  r320Work = g_R320_work;
  if ( g_R320_work->ObjGatling_2B8[2] )
    g_R320_work->ObjGatling_2B8[2]->be_flag_4 &= ~0x20u;
  if ( r320Work->ObjGatling_2B8[3] )
    r320Work->ObjGatling_2B8[3]->be_flag_4 &= ~0x20u;
  if ( r320Work->ObjGatling_2B8[4] )
    r320Work->ObjGatling_2B8[4]->be_flag_4 &= ~0x20u;
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x1F);
  SceExec(0x14u, r320_reva_b_down, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r320_reva_c_down, 0, 0, SCE_PRIO_2, 0);
  SceSleep(0xFu);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  SndCall(6u, 0x14u, 0, 0, 0, 0);
  ObjPtr = SmdGetObjPtr(0x2B);
  ObjPtr->be_flag_4 |= 0x20u;
  SndCall(6u, 0x10u, &ObjPtr->pos_94, 0, 0, 0);
  while ( ObjPtr->pos_94.y > 8184.0 )
  {
    ObjPtr->pos_94.y = ObjPtr->pos_94.y - pG->deltaTime_70 * 100.0;
    SceSleep(1u);
  }
  ObjPtr->pos_94.y = 8184.0;
  SndCall(6u, 0x11u, &ObjPtr->pos_94, 0, 0, 0);
  SceSleep(0xFu);
  SceAtSetEnable(0x20u, 1);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  result = g_R320_work;
  if ( g_R320_work->ObjGatling_2B8[2] )
    g_R320_work->ObjGatling_2B8[2]->be_flag_4 |= 0x20u;
  if ( result->ObjGatling_2B8[3] )
    result->ObjGatling_2B8[3]->be_flag_4 |= 0x20u;
  if ( result->ObjGatling_2B8[4] )
  {
    result = (R320_WORK_mb *)result->ObjGatling_2B8[4];
    *(uint32_t *)&result->emWrap_0.m_set_no_2 |= 0x20u;
  }
  return result;
}

//======================================================================
// destroy_0
// FO: 0x003E7870 | RVA: 0x003E8470 | VA: 0x007E8470 | address: VERIFIED
// 1.1.0 FO: 0x003E8A10 | RVA: 0x003E9610 | VA: 0x007E9610 | code: same
// address taken by: attack_heri0
//======================================================================
void destroy_0()
{
  cEm *Ptr;
  GLOBAL_WK *game;
  ROOM_SAVE_DATA *RoomSavePtr;
  R320_WORK_mb *r320Work;
  R320_WORK_mb *r320Work2;
  R320_WORK_mb *r320Work3;
  cEm *em;
  Vec pOfs;
  Vec pAng;

  Ptr = cEmWrap::getPtr(&g_R320_work->emWrap_0);
  if ( Ptr )
  {
    while ( !((int (__thiscall *)(cEm *))Ptr->__vftable[1].move)(Ptr) )
      SceSleep(1u);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_0, 1u);
    pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
    SceEventStart(1);
    CameraControl::CutCall(&CamCtrl, 8);
    game = pG;
    if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
    {
      do
      {
        SceSleep(1u);
        game = pG;
      }
      while ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 );
    }
    game->Flags_ROOM_0_174[0] &= ~0x80000000;
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    r320Work = g_R320_work;
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    cSatMgr::destroy(&EatMgr, r320Work->Eat_314[6]);
    PlWepHitCheck2(0, &pPos2, &pPos2, 0x12u, 3u, 7000.0);
    pOfs.x = 59934.0;
    pOfs.y = 11941.0;
    pOfs.z = 27319.0;
    pAng.x = 0.0;
    pAng.y = flt_81F5EC * -26.0;
    pAng.z = 0.0;
    EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    SmdSetTrans(0x1F, 0);
    SceSleep(0x1Eu);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_0, 0);
    r320Work2 = g_R320_work;
    pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
    cObjGatling::setBreak(r320Work2->ObjGatling_2B8[0]);
    cEmWrap::destroy(g_R320_work->emWrap_C);
    r320Work3 = g_R320_work;
    *(float *)&g_R320_work->unk_2D0[0x2C] = 150.0;
    *(float *)&r320Work3->unk_2D0[0x2C] = 1.0 - pG->deltaTime_70 + 150.0;
    em = cEmWrap::getPtr(&r320Work3->emWrap_0);
    if ( em )
    {
      if ( pG->dynamicDifficultyLevel_4F98 <= 8u )
        ((void (__thiscall *)(cEm *))em->__vftable[1].setItem)(em);
    }
  }
}

//======================================================================
// destroy_2
// FO: 0x003E7B40 | RVA: 0x003E8740 | VA: 0x007E8740 | address: VERIFIED
// 1.1.0 FO: 0x003E8CE0 | RVA: 0x003E98E0 | VA: 0x007E98E0 | code: same
// address taken by: attack_heri2
//======================================================================
void destroy_2()
{
  GLOBAL_WK *game;
  ROOM_SAVE_DATA *RoomSavePtr;
  R320_WORK_mb *r320Work;
  AREA_HIT_DATA *p_HitData;
  SCE_AT_DATA *atData;
  SCE_AT_DATA *i;
  R320_WORK_mb *r320Work2;
  Vec newPos;
  Vec pAng;
  Vec pOfs;

  game = pG;
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
  {
    do
    {
      SceSleep(1u);
      game = pG;
    }
    while ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 );
  }
  game->Flags_ROOM_0_174[0] &= ~0x80000000;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  r320Work = g_R320_work;
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  cSatMgr::destroy(&EatMgr, r320Work->Eat_314[5]);
  PlWepHitCheck2(0, &stru_81F4C4, &stru_81F4C4, 0x12u, 3u, 7000.0);
  PlWepHitCheck2(0, &stru_81F4D0, &stru_81F4D0, 0x12u, 3u, 7000.0);
  SceSleep(0xFu);
  cEmWrap::setNoSuspend(&g_R320_work->emWrap_0, 1u);
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 9);
  pOfs.x = 59514.0;
  pOfs.y = 11200.0;
  pOfs.z = 16319.0;
  pAng.x = 0.0;
  pAng.y = flt_81F5EC * 0.0;
  pAng.z = 0.0;
  EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SmdSetTrans(0x21, 0);
  SceSleep(0x1Eu);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  cSatMgr::destroy(&SatMgr, g_R320_work->Sat_304[0]);
  SceAtSetEnable(0x12u, 0);
  SceAtSetEnable(0x26u, 1);
  p_HitData = &SceAtPtr(0x2Fu)->HitData_4;
  if ( AreaHitCheck(p_HitData, &pPL->pos_94) && (PlGetStatus() & 0x40000) == 0 )
  {
    newPos.x = 58557.0;
    newPos.y = 11819.0;
    newPos.z = 13270.0;
    cModel::setPos(pPL, &newPos);
    CameraControl::Comeback(&CamCtrl, 0);
  }
  atData = sceAtSetOtStart();
  for ( i = sceAtGetOtAddr(atData); i; i = sceAtGetOtAddr(i) )
  {
    if ( i->id_35 == SCE_TYPE_ITEM && AreaHitCheck(p_HitData, (const Vec *)&i->EventParameters_5C) )
      SceAtSetEnable(i->no_36, 0);
  }
  cEmWrap::setNoSuspend(&g_R320_work->emWrap_0, 0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  r320Work2 = g_R320_work;
  *(float *)&g_R320_work->unk_2D0[0x2C] = 150.0;
  *(float *)&r320Work2->unk_2D0[0x2C] = 1.0 - pG->deltaTime_70 + 150.0;
}

//======================================================================
// destroy_3
// FO: 0x003E7EC0 | RVA: 0x003E8AC0 | VA: 0x007E8AC0 | address: VERIFIED
// 1.1.0 FO: 0x003E9060 | RVA: 0x003E9C60 | VA: 0x007E9C60 | code: same
// address taken by: attack_heri3
//======================================================================
void destroy_3()
{
  GLOBAL_WK *i;
  ROOM_SAVE_DATA *RoomSavePtr;
  R320_WORK_mb *r320Work;
  R320_WORK_mb *r320Work2;
  cEm *ppEm;
  Vec pOfs;
  Vec pAng;

  for ( i = pG; (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0; i = pG )
    SceSleep(1u);
  i->Flags_ROOM_0_174[0] &= ~0x80000000;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  r320Work = g_R320_work;
  RoomSavePtr->save_flg_4[0] |= 0x8000000u;
  cSatMgr::destroy(&EatMgr, r320Work->Eat_314[0]);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  PlWepHitCheck2(0, &stru_81F4DC, &stru_81F4DC, 0x12u, 3u, 7000.0);
  PlWepHitCheck2(0, &stru_81F4E8, &stru_81F4E8, 0x12u, 3u, 7000.0);
  SceSleep(0xFu);
  getRoomEtcDoor(2u, (cEmDoor **)&ppEm, 1);
  if ( ppEm )
    cEmDoor::setBreak((cEmDoor *)ppEm, &pPL->pos_94);
  cEmWrap::setNoSuspend(&g_R320_work->emWrap_0, 1u);
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0xB);
  pOfs.x = 79324.0;
  pOfs.y = 15600.0;
  pOfs.z = 4458.0;
  pAng.x = 0.0;
  pAng.y = flt_81F5EC * 20.0;
  pAng.z = 0.0;
  EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 1u, 5u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SmdSetTrans(9, 0);
  SmdSetTrans(0x10, 0);
  SceSleep(0x1Eu);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  cEmWrap::setNoSuspend(&g_R320_work->emWrap_0, 0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  r320Work2 = g_R320_work;
  *(float *)&g_R320_work->unk_2D0[0x2C] = 150.0;
  *(float *)&r320Work2->unk_2D0[0x2C] = 1.0 - pG->deltaTime_70 + 150.0;
}

//======================================================================
// r320_destroy_4
// FO: 0x003E81A0 | RVA: 0x003E8DA0 | VA: 0x007E8DA0 | address: VERIFIED
// 1.1.0 FO: 0x003E9340 | RVA: 0x003E9F40 | VA: 0x007E9F40 | code: same
// GameCube name: destroy_4
// address taken by: attack_heri4
//======================================================================
void r320_destroy_4()
{
  GLOBAL_WK *i;
  ROOM_SAVE_DATA *RoomSavePtr;
  R320_WORK_mb *r320Work;
  R320_WORK_mb *r320Work2;
  R320_WORK_mb *r320Work3;
  SCE_AT_DATA *atData;
  Vec newPos;
  Vec pAng;
  Vec pOfs;

  pG->Flags_ROOM_0_174[0] |= 0x10000000u;
  for ( i = pG; (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0; i = pG )
    SceSleep(1u);
  i->Flags_ROOM_0_174[0] &= ~0x80000000;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  r320Work = g_R320_work;
  RoomSavePtr->save_flg_4[0] |= 0x4000000u;
  cSatMgr::destroy(&EatMgr, r320Work->Eat_314[1]);
  SceSleep(0xFu);
  cEmWrap::setNoSuspend(&g_R320_work->emWrap_0, 1u);
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x1A);
  pOfs.x = 42666.0;
  pOfs.y = 9445.0;
  pOfs.z = -14165.0;
  pAng.x = 0.0;
  pAng.y = flt_81F5EC * -24.0;
  pAng.z = 0.0;
  EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  PlWepHitCheck2(0, &pOfs, &pOfs, 0x12u, 3u, 7000.0);
  SmdSetTrans(0x16, 0);
  SceSleep(0x1Eu);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  cEmWrap::setNoSuspend(&g_R320_work->emWrap_0, 0);
  r320Work2 = g_R320_work;
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  cSatMgr::destroy(&SatMgr, r320Work2->Sat_304[2]);
  SceAtSetEnable(0x28u, 1);
  r320Work3 = g_R320_work;
  *(float *)&g_R320_work->unk_2D0[0x2C] = 150.0;
  *(float *)&r320Work3->unk_2D0[0x2C] = 1.0 - pG->deltaTime_70 + 150.0;
  atData = SceAtPtr(0x34u);
  if ( AreaHitCheck(&atData->HitData_4, &pPL->pos_94) )
  {
    newPos.x = 45469.0;
    newPos.y = 9538.0;
    newPos.z = -12354.0;
    cModel::setPos(pPL, &newPos);
    CameraControl::Comeback(&CamCtrl, 0);
  }
  if ( (pG->Flags_ROOM_0_174[2] & 0x800000) != 0 )
    r320_emset(0x5Bu, 0xB);
}

//======================================================================
// destroy_5
// FO: 0x003E84B0 | RVA: 0x003E90B0 | VA: 0x007E90B0 | address: VERIFIED
// 1.1.0 FO: 0x003E9650 | RVA: 0x003EA250 | VA: 0x007EA250 | code: same
// address taken by: attack_heri4
//======================================================================
R320_WORK_mb *destroy_5()
{
  GLOBAL_WK *i;
  ROOM_SAVE_DATA *RoomSavePtr;
  R320_WORK_mb *r320Work;
  SCE_AT_DATA *atData;
  R320_WORK_mb *result;
  Vec newPos;
  Vec pAng;
  Vec pOfs;

  pG->Flags_ROOM_0_174[0] |= 0x8000000u;
  for ( i = pG; (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0; i = pG )
    SceSleep(1u);
  i->Flags_ROOM_0_174[0] &= ~0x80000000;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  r320Work = g_R320_work;
  RoomSavePtr->save_flg_4[0] |= 0x2000000u;
  cSatMgr::destroy(&EatMgr, r320Work->Eat_314[3]);
  SceSleep(0xFu);
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x18);
  pOfs.x = 31723.0;
  pOfs.y = 10563.0;
  pOfs.z = 2719.0;
  pAng.x = 0.0;
  pAng.y = flt_81F5EC * -241.6999969482422;
  pAng.z = 0.0;
  EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  PlWepHitCheck2(0, &pOfs, &pOfs, 0x12u, 3u, 7000.0);
  SmdSetTrans(0x17, 0);
  SceSleep(0x1Eu);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  cSatMgr::destroy(&SatMgr, g_R320_work->Sat_304[3]);
  SceAtSetEnable(0x29u, 1);
  atData = SceAtPtr(0x35u);
  if ( AreaHitCheck(&atData->HitData_4, &pPL->pos_94) )
  {
    newPos.x = 34660.0;
    newPos.y = 10469.0;
    newPos.z = 5587.0;
    cModel::setPos(pPL, &newPos);
    CameraControl::Comeback(&CamCtrl, 0);
  }
  result = g_R320_work;
  *(float *)&g_R320_work->unk_2D0[0x2C] = 150.0;
  *(float *)&result->unk_2D0[0x2C] = 1.0 - pG->deltaTime_70 + 150.0;
  return result;
}

//======================================================================
// destroy_6
// FO: 0x003E8750 | RVA: 0x003E9350 | VA: 0x007E9350 | address: VERIFIED
// 1.1.0 FO: 0x003E98F0 | RVA: 0x003EA4F0 | VA: 0x007EA4F0 | code: same
// address taken by: attack_heri4
//======================================================================
void destroy_6()
{
  GLOBAL_WK *i;
  ROOM_SAVE_DATA *RoomSavePtr;
  R320_WORK_mb *r320Work;
  R320_WORK_mb *r320Work2;
  Vec pAng;
  Vec pOfs;

  pG->Flags_ROOM_0_174[0] |= 0x4000000u;
  for ( i = pG; (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0; i = pG )
    SceSleep(1u);
  i->Flags_ROOM_0_174[0] &= ~0x80000000;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  r320Work = g_R320_work;
  RoomSavePtr->save_flg_4[0] |= 0x1000000u;
  cSatMgr::destroy(&EatMgr, r320Work->Eat_314[2]);
  SceSleep(0xFu);
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x19);
  pOfs.x = 25412.0;
  pOfs.y = 13235.0;
  pOfs.z = -14502.0;
  pAng.x = 0.0;
  pAng.y = flt_81F5EC * 0.0;
  pAng.z = 0.0;
  EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  PlWepHitCheck2(0, &pOfs, &pOfs, 0x12u, 3u, 7000.0);
  SmdSetTrans(0x18, 0);
  SceSleep(0x1Eu);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  r320Work2 = g_R320_work;
  *(float *)&g_R320_work->unk_2D0[0x2C] = 150.0;
  *(float *)&r320Work2->unk_2D0[0x2C] = 1.0 - pG->deltaTime_70 + 150.0;
}

//======================================================================
// Evt_R320S00_Func
// FO: 0x003E8960 | RVA: 0x003E9560 | VA: 0x007E9560 | address: VERIFIED
// 1.1.0 FO: 0x003E9B00 | RVA: 0x003EA700 | VA: 0x007EA700 | code: same
// address taken by: R320Init
//======================================================================
void Evt_R320S00_Func(Event *pEvent)
{
  uint32_t FuncType;
  cObjScr *ObjPtr;
  cSmdWork *WorkPtr;
  cObjScr *scrObj;
  cModel *model;
  uint32_t pAddr;
  float NowFrame;
  Vec newPos;
  Vec newAng;

  newPos.x = 0.0;
  FuncType = pEvent->FuncType_F0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  newAng.x = 0.0;
  newAng.y = 0.0;
  newAng.z = 0.0;
  switch ( FuncType )
  {
    case 0:
      SmdSetTrans(0x25, 1);
      SmdSetTrans(0x27, 1);
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
      break;
    case 1:
      if ( !pEvent->NowCut_A0 )
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 1) )
        {
          EventMgr::EvtReadAram(&EvtMgr, "event/evd/r320s01.evd", 0, 0, EvtReadNoBlock, 0);
          Flags_ROOM_SetBit(0x30u);
        }
        if ( !pEvent->NowCut_A0 )
        {
          NowFrame = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame, 0) )
          {
            SmdSetTrans(0x27, 0);
            if ( Event::GetMod(pEvent, &pAddr, "evm7900", 0, 0) )
              *(uint8_t *)(pAddr + 0x1B4) = 1;
            if ( Event::GetMod(pEvent, &pAddr, "evm8000", 0, 0) )
              *(uint8_t *)(pAddr + 0x1B4) = 1;
            if ( Event::GetMod(pEvent, &pAddr, "evma000", 0, 0) )
              *(uint8_t *)(pAddr + 0x1B4) = 1;
            if ( Event::GetMod(pEvent, &pAddr, "evm3200", 0, 0) )
              *(uint8_t *)(pAddr + 0x1B4) = 0x40;
            ObjPtr = SmdGetObjPtr(0x22);
            if ( ObjPtr )
            {
              SmdSetTrans(0x22, 1);
              Event::SetMod(pEvent, "scr0000", (uint32_t)ObjPtr, 5u, 0, 2u, 0);
              cModel::setPos(ObjPtr, &newPos);
              cModel::setAng(ObjPtr, &newAng);
              ObjPtr->be_flag_4 |= 0x20u;
              Event::EspSetModelPtr(pEvent, ObjPtr);
            }
            SmdSetTrans(0x28, 0);
          }
          if ( !pEvent->NowCut_A0 )
          {
            NowFrame = pEvent->NowFrame_98;
            if ( FixedFrame::operator==(&NowFrame, 0) )
            {
              SmdSetTrans(3, 0);
              SmdSetTrans(0x15, 0);
              SmdSetTrans(0x16, 0);
              SmdSetTrans(0x24, 0);
              SmdSetTrans(8, 0);
              SmdSetTrans(0xA, 0);
              SmdSetTrans(0x12, 0);
              SmdSetTrans(0x17, 0);
              SmdSetTrans(0x18, 0);
            }
          }
        }
      }
      if ( pEvent->NowCut_A0 == 7 )
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0x78) )
          j_j_FadeSet(2, pEvent->MaxFrame_9C - 0x78, 0);
      }
      break;
    case 2:
      WorkPtr = SmdGetWorkPtr(0x22);
      scrObj = SmdGetObjPtr(0x22);
      model = scrObj;
      if ( scrObj && WorkPtr )
      {
        cModel::setPos(scrObj, &WorkPtr->Pos_0);
        cModel::setAng(model, &WorkPtr->Ang_C);
      }
      SmdSetTrans(0x22, 0);
      SmdSetTrans(0x28, 1);
      SmdSetTrans(1, 1);
      SmdSetTrans(2, 1);
      SmdSetTrans(3, 1);
      SmdSetTrans(0x15, 1);
      SmdSetTrans(0x16, 1);
      SmdSetTrans(0x24, 1);
      SmdSetTrans(8, 1);
      SmdSetTrans(0xA, 1);
      SmdSetTrans(0x12, 1);
      SmdSetTrans(0x17, 1);
      SmdSetTrans(0x18, 1);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
      break;
    case 3:
      pG->Flags_ROOM_0_174[0] |= 0x20000000u;
      if ( (pG->Flags_ROOM_0_174[1] & 0x8000) != 0 )
        EventMgr::EvtFree(&EvtMgr, "event/evd/r320s01.evd");
      break;
    default:
      return;
  }
}

//======================================================================
// Evt_R320S01_Func
// FO: 0x003E8E40 | RVA: 0x003E9A40 | VA: 0x007E9A40 | address: VERIFIED
// 1.1.0 FO: 0x003E9FE0 | RVA: 0x003EABE0 | VA: 0x007EABE0 | code: same
// address taken by: R320Init
//======================================================================
void Evt_R320S01_Func(Event *pEvent)
{
  uint32_t FuncType;
  uint32_t v2;
  cSmdWork *WorkPtr;
  cObjScr *ObjPtr;
  cModel *model;
  cObjScr *scrObj;
  int NowCut;
  int NowCut2;
  float NowFrame;
  cObj18 *pMod;
  Vec newAng;
  Vec newPos;

  newPos.x = 0.0;
  FuncType = pEvent->FuncType_F0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  newAng.x = 0.0;
  newAng.y = 0.0;
  newAng.z = 0.0;
  if ( FuncType )
  {
    v2 = FuncType - 1;
    if ( v2 )
    {
      if ( v2 == 1 )
      {
        WorkPtr = SmdGetWorkPtr(0x22);
        ObjPtr = SmdGetObjPtr(0x22);
        model = ObjPtr;
        if ( ObjPtr )
        {
          if ( WorkPtr )
          {
            cModel::setPos(ObjPtr, &WorkPtr->Pos_0);
            cModel::setAng(model, &WorkPtr->Ang_C);
          }
        }
        SmdSetTrans(0x22, 0);
        SmdSetTrans(0x28, 1);
        SmdSetTrans(1, 1);
        SmdSetTrans(2, 1);
        SmdSetTrans(3, 1);
        SmdSetTrans(0x15, 1);
        SmdSetTrans(0x16, 1);
        SmdSetTrans(0x24, 1);
        SmdSetTrans(8, 1);
        SmdSetTrans(9, 1);
        SmdSetTrans(0xA, 1);
        SmdSetTrans(0x12, 1);
        SmdSetTrans(0x17, 1);
        SmdSetTrans(0x18, 1);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
      }
    }
    else
    {
      if ( !pEvent->NowCut_A0 )
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
        {
          SmdSetTrans(0x27, 0);
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evm7900", 0, 0) )
            pMod->LightInfo_164.EnableMask_50 = 1;
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evm8000", 0, 0) )
            pMod->LightInfo_164.EnableMask_50 = 1;
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evma000", 0, 0) )
            pMod->LightInfo_164.EnableMask_50 = 1;
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evm3200", 0, 0) )
            pMod->LightInfo_164.EnableMask_50 = 0x40;
          scrObj = SmdGetObjPtr(0x22);
          if ( scrObj )
          {
            SmdSetTrans(0x22, 1);
            Event::SetMod(pEvent, "scr0000", (uint32_t)scrObj, 5u, 0, 2u, 0);
            cModel::setPos(scrObj, &newPos);
            cModel::setAng(scrObj, &newAng);
            scrObj->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, scrObj);
          }
          FadeSet_0(2, 0x1Eu, 0);
        }
      }
      NowCut = pEvent->NowCut_A0;
      if ( NowCut >= 5 && (NowCut <= 8 || NowCut == 0xF) )
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
          SmdSetTrans(0x28, 0);
      }
      else
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
          SmdSetTrans(0x28, 1);
      }
      if ( pEvent->NowCut_A0 == 0xF )
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
          SmdSetTrans(0x34, 0);
      }
      else
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
          SmdSetTrans(0x34, 1);
      }
      NowCut2 = pEvent->NowCut_A0;
      if ( NowCut2 )
      {
        if ( NowCut2 == 0xF )
        {
          NowFrame = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame, 0) )
          {
            SmdSetTrans(1, 0);
            SmdSetTrans(2, 0);
            SmdSetTrans(0x25, 1);
          }
          NowFrame = pEvent->NowFrame_98;
          if ( NowFrame < 6.0 )
          {
            if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evm7900", 0, 0) )
            {
              Obj18CmfOn(pMod, EvtCmfTransNoCtr);
              pMod->be_flag_4 |= 2u;
            }
            if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evm8000", 0, 0) )
            {
              Obj18CmfOn(pMod, EvtCmfTransNoCtr);
              pMod->be_flag_4 |= 2u;
            }
            if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evma000", 0, 0) )
            {
              Obj18CmfOn(pMod, EvtCmfTransNoCtr);
              pMod->be_flag_4 |= 2u;
            }
          }
          else
          {
            if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evm7900", 0, 0) )
            {
              Obj18CmfOn(pMod, EvtCmfTransNoCtr);
              pMod->be_flag_4 &= ~2u;
            }
            if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evm8000", 0, 0) )
            {
              Obj18CmfOn(pMod, EvtCmfTransNoCtr);
              pMod->be_flag_4 &= ~2u;
            }
            if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evma000", 0, 0) )
            {
              Obj18CmfOn(pMod, EvtCmfTransNoCtr);
              pMod->be_flag_4 &= ~2u;
            }
          }
          NowFrame = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame, 0x1E) )
            SmdSetTrans(0x25, 0);
        }
        else
        {
          NowFrame = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame, 0) )
          {
            SmdSetTrans(1, 1);
            SmdSetTrans(2, 1);
          }
        }
      }
      else
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
        {
          SmdSetTrans(3, 0);
          SmdSetTrans(0x15, 0);
          SmdSetTrans(0x16, 0);
          SmdSetTrans(0x24, 0);
          SmdSetTrans(8, 0);
          SmdSetTrans(9, 0);
          SmdSetTrans(0xA, 0);
          SmdSetTrans(0x12, 0);
          SmdSetTrans(0x17, 0);
          SmdSetTrans(0x18, 0);
        }
      }
    }
  }
  else
  {
    SmdSetTrans(0x25, 1);
    SmdSetTrans(0x27, 1);
    EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
  }
}

//======================================================================
// r320_deleteFarEm
// FO: 0x003E9520 | RVA: 0x003EA120 | VA: 0x007EA120 | address: VERIFIED
// 1.1.0 FO: 0x003EA6C0 | RVA: 0x003EB2C0 | VA: 0x007EB2C0 | code: same
// GameCube name: deleteFarEm
// called by: r320_appear_b, r320_appear_c, r320_appear_d, r320_appear_e, r320_appear_f
// call: void __usercall r320_deleteFarEm(uint32_t a1@<eax>)
//======================================================================
void r320_deleteFarEm(uint32_t a1)
{
  uint32_t sceCountEmAliveRet;
  int v3;
  uint32_t v4;
  uint32_t v5;
  uint32_t i;
  double v7;
  double v8;
  double v9;
  double v10;
  double v11;
  float v12;
  int v13;
  float v14;

  sceCountEmAliveRet = SceCountEmAlive(0x10, 0x20);
  g_R320_work->field_334 = sceCountEmAliveRet;
  if ( sceCountEmAliveRet > a1 )
  {
    v3 = sceCountEmAliveRet - a1;
    if ( v3 > 0 )
    {
      v13 = v3;
      do
      {
        v4 = 0xFFFFFFFF;
        v5 = 0;
        v14 = 0.0;
        for ( i = 0; i < 0x39; ++i )
        {
          if ( v5 != 0x20 && v5 != 0x1B && v5 != 0x25 )
          {
            if ( v5 )
            {
              if ( v5 != 0x12 && v5 != 0x1A && cEmWrap::isActive(&g_R320_work->emWrap_C[i]) )
              {
                v9 = cEmWrap::getPtr(&g_R320_work->emWrap_C[i])->pos_94.y - pPL->pos_94.y;
                v7 = (cEmWrap::getPtr(&g_R320_work->emWrap_C[i])->pos_94.y - pPL->pos_94.y) * v9;
                v10 = cEmWrap::getPtr(&g_R320_work->emWrap_C[i])->pos_94.x - pPL->pos_94.x;
                v11 = (cEmWrap::getPtr(&g_R320_work->emWrap_C[i])->pos_94.x - pPL->pos_94.x) * v10 + v7;
                v8 = cEmWrap::getPtr(&g_R320_work->emWrap_C[i])->pos_94.z - pPL->pos_94.z;
                v12 = (cEmWrap::getPtr(&g_R320_work->emWrap_C[i])->pos_94.z - pPL->pos_94.z) * v8 + v11;
                if ( v12 > 3000.0 && v14 < (double)v12 )
                {
                  v14 = v12;
                  v4 = v5;
                }
              }
            }
          }
          ++v5;
        }
        if ( v4 != 0xFFFFFFFF )
          cEmWrap::destroy(&g_R320_work->emWrap_C[v4]);
        --v13;
      }
      while ( v13 );
    }
  }
}

//======================================================================
// r320_em_lastset
// FO: 0x003E9770 | RVA: 0x003EA370 | VA: 0x007EA370 | address: VERIFIED
// 1.1.0 FO: 0x003EA910 | RVA: 0x003EB510 | VA: 0x007EB510 | code: same
// GameCube name: em_lastset
// address taken by: R320Init, r320_switch1_move
//======================================================================
void r320_em_lastset()
{
  r320_emset(0x2Du, 0x35);
  r320_emset(0x36u, 0x33);
}

//======================================================================
// r320_door_open
// FO: 0x003E9790 | RVA: 0x003EA390 | VA: 0x007EA390 | address: VERIFIED
// 1.1.0 FO: 0x003EA930 | RVA: 0x003EB530 | VA: 0x007EB530 | code: same
// GameCube name: door_open
// address taken by: R320Init
//======================================================================
bool r320_door_open()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  double v4;
  cObjScr *scrObj3;
  ROOM_SAVE_DATA *roomSave;
  float v8;

  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_20;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x200u;
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x14u, ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
  SndCall(6u, 0x14u, 0, 0, 0, 0);
  SceAtSetEnable(0x2Cu, 0);
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x25);
  SceSleep(0xFu);
  ObjPtr = SmdGetObjPtr(0x36);
  SndCall(6u, 0x1Au, &ObjPtr->pos_94, 0, 0, 0);
  scrObj = SmdGetObjPtr(0x36);
  SndCall(6u, 0x1Bu, &scrObj->pos_94, 0, 0, 0);
  scrObj2 = SmdGetObjPtr(0x36);
  v4 = 0.0;
  scrObj2->be_flag_4 |= 0x20u;
  while ( 1 )
  {
    v8 = v4;
    if ( v8 >= 30.0 )
      break;
    scrObj3 = SmdGetObjPtr(0x36);
    scrObj3->childParts_F4->pos_94.x = scrObj3->childParts_F4->pos_94.x - pG->deltaTime_70 * 38.0;
    SceSleep(1u);
    v4 = pG->deltaTime_70 + v8;
  }
  SceSleep(0xFu);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  roomSave->save_flg_4[0] |= 0x2000u;
  return cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
}

//======================================================================
// r320_door_opened
// FO: 0x003E99A0 | RVA: 0x003EA5A0 | VA: 0x007EA5A0 | address: VERIFIED
// 1.1.0 FO: 0x003EAB40 | RVA: 0x003EB740 | VA: 0x007EB740 | code: same
// GameCube name: door_opened
// address taken by: R320Init
//======================================================================
void r320_door_opened()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;

  SceSleep(1u);
  SceAtSetEnable(0x2Cu, 0);
  ObjPtr = SmdGetObjPtr(0x36);
  ObjPtr->be_flag_4 |= 0x20u;
  scrObj = SmdGetObjPtr(0x36);
  scrObj->childParts_F4->pos_94.x = scrObj->childParts_F4->pos_94.x - 1140.0;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x14u, ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
}

//======================================================================
// r320_StrCheck
// FO: 0x003E9A10 | RVA: 0x003EA610 | VA: 0x007EA610 | address: VERIFIED
// 1.1.0 FO: 0x003EABB0 | RVA: 0x003EB7B0 | VA: 0x007EB7B0 | code: same
// address taken by: R320Init, r320_heri_event
//======================================================================
void r320_StrCheck()
{
  char i;

  for ( i = 0; ; i = 0 )
  {
    while ( SceCkFindPL(0) == 1
         || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000) == 0 )
    {
      if ( !i )
      {
        SndRoomStrStart(1u, 0, 1);
        i = 1;
      }
LABEL_8:
      SceSleep(1u);
    }
    if ( i != 1 )
      goto LABEL_8;
    SndRoomStrStop(3);
    SceSleep(1u);
  }
}

//======================================================================
// r320_tower_explode
// FO: 0x003E9AA0 | RVA: 0x003EA6A0 | VA: 0x007EA6A0 | address: VERIFIED
// 1.1.0 FO: 0x003EAC40 | RVA: 0x003EB840 | VA: 0x007EB840 | code: same
// GameCube name: tower_explode
// address taken by: R320Init
//======================================================================
void r320_tower_explode()
{
  SceSleep(3u);
  SndStrReq(1, 0xEE, 0x80000003, 0, 0, 0.0);
}

//======================================================================
// r320_last_mes
// FO: 0x003E9AD0 | RVA: 0x003EA6D0 | VA: 0x007EA6D0 | address: VERIFIED
// 1.1.0 FO: 0x003EAC70 | RVA: 0x003EB870 | VA: 0x007EB870 | code: same
// GameCube name: last_mes
// address taken by: R320Init
//======================================================================
R320_WORK_mb *r320_last_mes()
{
  R320_WORK_mb *r320Work;
  R320_WORK_mb *result;

  r320Work = g_R320_work;
  if ( g_R320_work->ObjGatling_2B8[2] )
    g_R320_work->ObjGatling_2B8[2]->be_flag_4 &= ~0x20u;
  if ( r320Work->ObjGatling_2B8[3] )
    r320Work->ObjGatling_2B8[3]->be_flag_4 &= ~0x20u;
  if ( r320Work->ObjGatling_2B8[4] )
    r320Work->ObjGatling_2B8[4]->be_flag_4 &= ~0x20u;
  SceUpCut(1, 0x1F, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
  result = g_R320_work;
  if ( g_R320_work->ObjGatling_2B8[2] )
    g_R320_work->ObjGatling_2B8[2]->be_flag_4 |= 0x20u;
  if ( result->ObjGatling_2B8[3] )
    result->ObjGatling_2B8[3]->be_flag_4 |= 0x20u;
  if ( result->ObjGatling_2B8[4] )
  {
    result = (R320_WORK_mb *)result->ObjGatling_2B8[4];
    *(uint32_t *)&result->emWrap_0.m_set_no_2 |= 0x20u;
  }
  return result;
}

//======================================================================
// r320_musen_exec
// FO: 0x003E9B90 | RVA: 0x003EA790 | VA: 0x007EA790 | address: VERIFIED
// 1.1.0 FO: 0x003EAD30 | RVA: 0x003EB930 | VA: 0x007EB930 | code: same
// GameCube name: musen_exec
// address taken by: R320Init
//======================================================================
void r320_musen_exec()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80u;
  OpeSetOpenTerm(OpeMdtNo_OC303, 0, 0.0, 0.0, 0.0, 0.0);
}

//======================================================================
// r320_heri_event
// FO: 0x003E9BE0 | RVA: 0x003EA7E0 | VA: 0x007EA7E0 | address: VERIFIED
// 1.1.0 FO: 0x003EAD80 | RVA: 0x003EB980 | VA: 0x007EB980 | code: same
// address taken by: R320Init
//======================================================================
SCE_TASK *r320_heri_event()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;
  ROOM_SAVE_DATA *roomSave2;
  ROOM_SAVE_DATA *roomSave3;
  R320_WORK_mb *r320Work;
  Vec newPos;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r320s00.evd", 0, 0);
  if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
    SndRoomStrStart(1u, 0, 1);
  else
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r320s01.evd", 0, 0);
  newPos.x = 27120.0;
  newPos.y = 7699.0;
  newPos.z = 45134.0;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = 2.46;
  newPos.z = 0.0;
  cModel::setAng(pPL, &newPos);
  CameraControl::Comeback(&CamCtrl, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xFu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  EmReadSearch(0x1Du, 0, 0);
  SmdSetTrans(0x25, 0);
  SmdSetTrans(0x27, 0);
  roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  roomSave->save_flg_4[0] &= ~0x1000u;
  roomSave2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  roomSave2->save_flg_4[0] &= ~0x800u;
  roomSave3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  r320Work = g_R320_work;
  roomSave3->save_flg_4[0] &= ~0x400u;
  cObjGatling::setBreak(r320Work->ObjGatling_2B8[5]);
  if ( (pG->Flags_SCENARIO_2_52D4[0] & SCF_R321_HERI_DOWN) == 0 )
    cEmWrap::setEm(&g_R320_work->emWrap_0, 0x64u, 0xFFFFFFFF, 1, 1, 1);
  SmdSetTrans(0x16, 0);
  SmdSetTrans(0x17, 0);
  SmdSetTrans(0x18, 0);
  SmdSetTrans(0x12, 0);
  SmdSetTrans(0x32, 0);
  SmdSetTrans(0x33, 0);
  return SceExec(0x14u, r320_StrCheck, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r320_appear_b
// FO: 0x003E9E60 | RVA: 0x003EAA60 | VA: 0x007EAA60 | address: VERIFIED
// 1.1.0 FO: 0x003EB000 | RVA: 0x003EBC00 | VA: 0x007EBC00 | code: same
// address taken by: R320Init, destroy_1
//======================================================================
void r320_appear_b()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x400000u;
    r320_deleteFarEm(5u);
    r320_emset(0x4Eu, 2);
    r320_emset(0x50u, 3);
    r320_emset(0x58u, 4);
    r320_emset(0x59u, 5);
    r320_emset(0x4Bu, 9);
    cEmWrap::setEm(&g_R320_work->emWrap_C[0xA], 0x4Fu, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setGoto(&g_R320_work->emWrap_C[2], &stru_81F518, 0xC);
    cEmWrap::setGoto(&g_R320_work->emWrap_C[3], &stru_81F524, 0xC);
    cEmWrap::setGoto(&g_R320_work->emWrap_C[5], &stru_81F530, 0xC);
    cEmWrap::setGoto(&g_R320_work->emWrap_C[4], &stru_81F53C, 0xC);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    {
      r320_emset(0x49u, 8);
      cEmWrap::setGoto(&g_R320_work->emWrap_C[8], &stru_81F554, 0xC);
    }
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[2], 1u);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[3], 1u);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[5], 1u);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[4], 1u);
    SceEventStart(1);
    CameraControl::CutCall(&CamCtrl, 0xD);
    SceSetEventCancel(1, r320_appear_b_exit, 0, 0xFFFFFFFF, 1);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    r320_appear_b_exit();
  }
}

//======================================================================
// r320_appear_c
// FO: 0x003EA100 | RVA: 0x003EAD00 | VA: 0x007EAD00 | address: VERIFIED
// 1.1.0 FO: 0x003EB2A0 | RVA: 0x003EBEA0 | VA: 0x007EBEA0 | code: same
// address taken by: R320Init
//======================================================================
void r320_appear_c()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x200000u;
    r320_deleteFarEm(3u);
    cEmWrap::setEm(&g_R320_work->emWrap_C[0xA], 0x4Fu, 0xFFFFFFFF, 1, 1, 1);
    r320_emset(0x4Cu, 0xC);
    r320_emset(0x52u, 0xD);
    r320_emset(0x4Du, 0x11);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[9], 1u);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0xA], 1u);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0xC], 1u);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0xD], 1u);
    pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
    SceEventStart(1);
    CameraControl::CutCall(&CamCtrl, 0xE);
    SceSetEventCancel(1, r320_appear_c_exit, 0, 0xFFFFFFFF, 1);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    r320_appear_c_exit();
  }
}

//======================================================================
// r320_appear_d
// FO: 0x003EA2B0 | RVA: 0x003EAEB0 | VA: 0x007EAEB0 | address: VERIFIED
// 1.1.0 FO: 0x003EB450 | RVA: 0x003EC050 | VA: 0x007EC050 | code: same
// address taken by: R320Init
// call: __thiscall
//======================================================================
char r320_appear_d(cEmDoor *this)
{
  cParts *childParts;
  ROOM_SAVE_DATA *RoomSavePtr;
  uint32_t i;
  int v4;
  cEm *Ptr;
  uint32_t *pRoom;
  R320_WORK_mb *r320Work;
  cParts *nextParts;
  R320_WORK_mb *r320Work2;
  cEm *ppEm;

  ppEm = this;
  LOBYTE(childParts) = SceCheckEventStart();
  if ( (uint8_t)childParts )
  {
    SceAtSetEnable(0xBu, 0);
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x100000u;
    r320_deleteFarEm(3u);
    for ( i = 0; i < 0x39; ++i )
    {
      if ( cEmWrap::isAlive(&g_R320_work->emWrap_C[i]) )
      {
        LOBYTE(v4) = cEmWrap::ckResetEnable(&g_R320_work->emWrap_C[i]);
        if ( v4 )
          cEmWrap::destroy(&g_R320_work->emWrap_C[i]);
      }
    }
    r320_emset(0x4Du, 0x11);
    r320_emset(0x4Au, 0x12);
    Ptr = cEmWrap::getPtr(&g_R320_work->emWrap_C[0x12]);
    if ( Ptr )
    {
      Ptr->flag_3D0 |= 1u;
      pRoom = pG->pRoom_40;
      ((void (__thiscall *)(cEm *, cObjGatling *, uint32_t, uint32_t, uint32_t, uint32_t))Ptr->__vftable[2].setNoItem)(
        Ptr,
        g_R320_work->ObjGatling_2B8[1],
        (int)pRoom + pRoom[0x24],
        (int)pRoom + pRoom[0x25],
        (int)pRoom + pRoom[0x26],
        (int)pRoom + pRoom[0x27]);
      cObjGatling::setBreakMode(g_R320_work->ObjGatling_2B8[1], 0);
    }
    r320_emset(0x51u, 0x13);
    r320_emset(0x56u, 0x14);
    r320_emset(0x57u, 0x15);
    r320_emset(0x5Du, 0x16);
    r320_emset(0x5Cu, 0x18);
    r320_emset(0x5Eu, 0x19);
    cEmWrap::setGoto(&g_R320_work->emWrap_C[0x14], &stru_81F4F4, 0xC);
    cEmWrap::setGoto(&g_R320_work->emWrap_C[0x16], &stru_81F500, 0xC);
    cEmWrap::setGoto(&g_R320_work->emWrap_C[0x11], &stru_81F50C, 6);
    getRoomEtcDoor(0x18u, (cEmDoor **)&ppEm, 1);
    if ( ppEm )
      cEmDoor::setBreak((cEmDoor *)ppEm, &pPL->pos_94);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0x12], 1u);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0x14], 1u);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0x15], 1u);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0x16], 1u);
    pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
    SceEventStart(1);
    ((void (__thiscall *)(cPlayer *, int, cEm *))pPL->setNoSuspend)(pPL, 1, ppEm);
    r320Work = g_R320_work;
    g_R320_work->ObjGatling_2B8[1]->ang_A0.y = -1.68495;
    nextParts = r320Work->ObjGatling_2B8[1]->childParts_F4->nextParts_F4->nextParts_F4;
    LOBYTE(ppEm) = 0xF;
    nextParts->ang_A0.x = 1.08596;
    CameraControl::CutCall(&CamCtrl, (int8_t)ppEm);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
    pPL->setNoSuspend(pPL, 0);
    pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
    cDmgInfo::clear(&pPL->m_DmgInfo_328);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0x12], 0);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0x14], 0);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0x15], 0);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0x16], 0);
    r320Work2 = g_R320_work;
    g_R320_work->ObjGatling_2B8[1]->ang_A0.y = -1.68495;
    childParts = r320Work2->ObjGatling_2B8[1]->childParts_F4;
    childParts->nextParts_F4->nextParts_F4->ang_A0.x = 1.08596;
  }
  return (char)childParts;
}
// 3EC0C4: variable 'v4' is possibly undefined

//======================================================================
// r320_appear_e
// FO: 0x003EA730 | RVA: 0x003EB330 | VA: 0x007EB330 | address: VERIFIED
// 1.1.0 FO: 0x003EB8D0 | RVA: 0x003EC4D0 | VA: 0x007EC4D0 | code: same
// address taken by: R320Init
//======================================================================
void r320_appear_e()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cEm *ppEm;
  Vec pPos;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000u;
  r320_deleteFarEm(8u);
  r320_scr_set();
  pPos.x = 72593.0;
  pPos.y = 9390.0;
  pPos.z = 7073.0;
  getRoomEtcDoor(2u, (cEmDoor **)&ppEm, 1);
  if ( ppEm )
    cEmDoor::setBreak((cEmDoor *)ppEm, &pPos);
  r320_emset(0x28u, 0x17);
}

//======================================================================
// r320_appear_f
// FO: 0x003EA7F0 | RVA: 0x003EB3F0 | VA: 0x007EB3F0 | address: VERIFIED
// 1.1.0 FO: 0x003EB990 | RVA: 0x003EC590 | VA: 0x007EC590 | code: same
// address taken by: R320Init
//======================================================================
void r320_appear_f()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  R320_WORK_mb *r320Work;
  cEm *Ptr;
  SCE_AT_DATA *atData;
  uint32_t i;
  cEm *em;
  uint32_t j;
  int v7;
  uint32_t k;
  R320_WORK_mb *r320Work2;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  r320Work = g_R320_work;
  RoomSavePtr->save_flg_4[0] |= 0x40000u;
  Ptr = cEmWrap::getPtr(&r320Work->emWrap_0);
  if ( Ptr )
    ((void (__thiscall *)(cEm *, void *))Ptr->__vftable[1].matUpdate)(Ptr, &unk_81F590);
  atData = SceAtPtr(0x13u);
  for ( i = 0; i < 0x39; ++i )
  {
    if ( cEmWrap::isAlive(&g_R320_work->emWrap_C[i]) )
    {
      em = cEmWrap::getPtr(&g_R320_work->emWrap_C[i]);
      if ( AreaHitCheck(&atData->HitData_4, &em->pos_94) )
        cEmWrap::destroy(&g_R320_work->emWrap_C[i]);
    }
  }
  r320_deleteFarEm(3u);
  for ( j = 0; j < 0x39; ++j )
  {
    if ( cEmWrap::isAlive(&g_R320_work->emWrap_C[j]) )
    {
      LOBYTE(v7) = cEmWrap::ckResetEnable(&g_R320_work->emWrap_C[j]);
      if ( v7 )
        cEmWrap::destroy(&g_R320_work->emWrap_C[j]);
    }
  }
  for ( k = 0; k < 0x39; ++k )
  {
    if ( cEmWrap::isActive(&g_R320_work->emWrap_C[k]) )
      cEmWrap::setGoto(&g_R320_work->emWrap_C[k], &stru_81F5D8, 0xC);
  }
  r320_scr_set();
  r320_Gatling2_set();
  r320_emset(0x29u, 0x1A);
  r320_emset(0x61u, 0x38);
  r320_emset(0x40u, 0x2B);
  r320_emset(0x41u, 0x2C);
  r320_emset(0x42u, 0x2D);
  cEmWrap::setGoto(&g_R320_work->emWrap_C[0x2B], &stru_81F5D8, 0xC);
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  SceEventStart(1);
  cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0x1A], 1u);
  SceSetEventCancel(1, r320_appear_f_exit, 0, 0xFFFFFFFF, 1);
  CameraControl::CutCall(&CamCtrl, 0x1D);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  r320Work2 = g_R320_work;
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  cEmWrap::setNoSuspend(&r320Work2->emWrap_C[0x1A], 0);
}
// 3EC663: variable 'v7' is possibly undefined

//======================================================================
// r320_appear_g
// FO: 0x003EAAD0 | RVA: 0x003EB6D0 | VA: 0x007EB6D0 | address: VERIFIED
// 1.1.0 FO: 0x003EBC70 | RVA: 0x003EC870 | VA: 0x007EC870 | code: same
// address taken by: R320Init
//======================================================================
void r320_appear_g()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  int v1;
  uint32_t i;
  cEm *Ptr;
  cObjGatling *ObjGatling;
  cEm *em;
  cObjGatling *ObjGatling2;
  cEm *em2;
  cObjGatling *ObjGatling3;
  cObjGatling *ObjGatling4;
  cObjGatling *ObjGatling5;
  cObjGatling *ObjGatling6;
  R320_WORK_mb *r320Work;
  cObjGatling *ObjGatling7;
  cObjGatling *ObjGatling8;
  cObjGatling *ObjGatling9;
  R320_WORK_mb *r320Work2;
  cObjGatling *ObjGatling10;
  cObjGatling *ObjGatling11;
  cObjGatling *ObjGatling12;

  if ( SceCheckEventStart() )
  {
    SceAtSetEnable(0x14u, 0);
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x20000u;
    v1 = 0;
    for ( i = 0; i < 0x39; ++i )
    {
      if ( v1 != 0x35 && v1 != 0x33 && cEmWrap::isAlive(&g_R320_work->emWrap_C[i]) )
        cEmWrap::destroy(&g_R320_work->emWrap_C[i]);
      ++v1;
    }
    r320_scr_set();
    r320_Gatling2_set();
    r320_gate1_close();
    r320_emset(0x30u, 0x25);
    Ptr = cEmWrap::getPtr(&g_R320_work->emWrap_C[0x25]);
    if ( Ptr )
    {
      Ptr->flag_3D0 |= 1u;
      ObjGatling = g_R320_work->ObjGatling_2B8[2];
      if ( ObjGatling )
        ((void (__thiscall *)(cEm *, cObjGatling *, char *, char *, char *, char *))Ptr->__vftable[2].setNoItem)(
          Ptr,
          ObjGatling,
          (char *)pG->pRoom_40 + pG->pRoom_40[0x24],
          (char *)pG->pRoom_40 + pG->pRoom_40[0x25],
          (char *)pG->pRoom_40 + pG->pRoom_40[0x26],
          (char *)pG->pRoom_40 + pG->pRoom_40[0x27]);
      cObjGatling::setBreakMode(g_R320_work->ObjGatling_2B8[2], 0);
    }
    r320_emset(0x2Fu, 0x1B);
    em = cEmWrap::getPtr(&g_R320_work->emWrap_C[0x1B]);
    if ( em )
    {
      em->flag_3D0 |= 1u;
      ObjGatling2 = g_R320_work->ObjGatling_2B8[3];
      if ( ObjGatling2 )
        ((void (__thiscall *)(cEm *, cObjGatling *, char *, char *, char *, char *))em->__vftable[2].setNoItem)(
          em,
          ObjGatling2,
          (char *)pG->pRoom_40 + pG->pRoom_40[0x24],
          (char *)pG->pRoom_40 + pG->pRoom_40[0x25],
          (char *)pG->pRoom_40 + pG->pRoom_40[0x26],
          (char *)pG->pRoom_40 + pG->pRoom_40[0x27]);
      cObjGatling::setBreakMode(g_R320_work->ObjGatling_2B8[3], 0);
    }
    r320_emset(0x2Eu, 0x20);
    em2 = cEmWrap::getPtr(&g_R320_work->emWrap_C[0x20]);
    if ( em2 )
    {
      em2->flag_3D0 |= 1u;
      ObjGatling3 = g_R320_work->ObjGatling_2B8[4];
      if ( ObjGatling3 )
        ((void (__thiscall *)(cEm *, cObjGatling *, char *, char *, char *, char *))em2->__vftable[2].setNoItem)(
          em2,
          ObjGatling3,
          (char *)pG->pRoom_40 + pG->pRoom_40[0x24],
          (char *)pG->pRoom_40 + pG->pRoom_40[0x25],
          (char *)pG->pRoom_40 + pG->pRoom_40[0x26],
          (char *)pG->pRoom_40 + pG->pRoom_40[0x27]);
      cObjGatling::setBreakMode(g_R320_work->ObjGatling_2B8[4], 0);
    }
    r320_emset(0x38u, 0x1C);
    r320_emset(0x39u, 0x1D);
    r320_emset(0x2Au, 0x21);
    r320_emset(0x2Bu, 0x22);
    r320_emset(0x3Cu, 0x1F);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0x20], 1u);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0x1B], 1u);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0x25], 1u);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0x1C], 1u);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0x1D], 1u);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0x21], 1u);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0x22], 1u);
    SceEventStart(1);
    pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
    CameraControl::CutCall(&CamCtrl, 0x1B);
    SceSleep(0xFu);
    ObjGatling4 = g_R320_work->ObjGatling_2B8[2];
    if ( ObjGatling4 )
      cObjGatling::setFire(ObjGatling4);
    ObjGatling5 = g_R320_work->ObjGatling_2B8[3];
    if ( ObjGatling5 )
      cObjGatling::setFire(ObjGatling5);
    ObjGatling6 = g_R320_work->ObjGatling_2B8[4];
    if ( ObjGatling6 )
      cObjGatling::setFire(ObjGatling6);
    *(float *)&g_R320_work->unk_2D0[0x28] = -75.0;
    SceSleep(0x4Bu);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
    pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
    r320Work = g_R320_work;
    ObjGatling7 = g_R320_work->ObjGatling_2B8[2];
    if ( ObjGatling7 )
      ObjGatling7->ang_A0.y = 0.015699999;
    ObjGatling8 = r320Work->ObjGatling_2B8[3];
    if ( ObjGatling8 )
      ObjGatling8->ang_A0.y = 1.2666;
    ObjGatling9 = r320Work->ObjGatling_2B8[4];
    if ( ObjGatling9 )
      ObjGatling9->ang_A0.y = 0.7414;
    cEmWrap::setNoSuspend(&r320Work->emWrap_C[0x20], 0);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0x1B], 0);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0x25], 0);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0x1C], 0);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0x1D], 0);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0x21], 0);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0x22], 0);
    SceSleep(0xFu);
    r320Work2 = g_R320_work;
    ObjGatling10 = g_R320_work->ObjGatling_2B8[2];
    if ( ObjGatling10 )
    {
      cObjGatling::stopFire(ObjGatling10);
      r320Work2 = g_R320_work;
    }
    ObjGatling11 = r320Work2->ObjGatling_2B8[3];
    if ( ObjGatling11 )
    {
      cObjGatling::stopFire(ObjGatling11);
      r320Work2 = g_R320_work;
    }
    ObjGatling12 = r320Work2->ObjGatling_2B8[4];
    if ( ObjGatling12 )
    {
      cObjGatling::stopFire(ObjGatling12);
      r320Work2 = g_R320_work;
    }
    *(float *)&r320Work2->unk_2D0[0x28] = 0.0;
    cEmWrap::setGoto(&r320Work2->emWrap_C[0x22], &pPL->pos_94, 0xC);
  }
}

//======================================================================
// r320_switch1_move
// FO: 0x003EB0F0 | RVA: 0x003EBCF0 | VA: 0x007EBCF0 | address: VERIFIED
// 1.1.0 FO: 0x003EC290 | RVA: 0x003ECE90 | VA: 0x007ECE90 | code: same
// address taken by: R320Init
//======================================================================
void r320_switch1_move()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *ObjPtr;
  ROOM_SAVE_DATA *roomSave;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000u;
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x12);
  ObjPtr = SmdGetObjPtr(0x2E);
  r320_reva_common_move((int)ObjPtr, -0.58999997, -1.24);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  SndCall(6u, 0x14u, 0, 0, 0, 0);
  SceSleep(0xFu);
  r320_gate1_open(0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  roomSave->save_flg_4[0] |= 0x2000u;
  cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
  SceAtDataSet_exec(0x2Bu, SCE_LEVEL_ANY, 0, r320_em_lastset, 0, 1u);
}

//======================================================================
// r320_switch2_move
// FO: 0x003EB250 | RVA: 0x003EBE50 | VA: 0x007EBE50 | address: VERIFIED
// 1.1.0 FO: 0x003EC3F0 | RVA: 0x003ECFF0 | VA: 0x007ECFF0 | code: same
// address taken by: R320Init
//======================================================================
void r320_switch2_move()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *ObjPtr;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x8000u;
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x13);
  ObjPtr = SmdGetObjPtr(0x2F);
  r320_reva_common_move((int)ObjPtr, -0.58999997, -1.24);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  SndCall(6u, 0x14u, 0, 0, 0, 0);
  SceSleep(0xFu);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000) != 0 )
    r320_gate2_open();
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r320_switch3_move
// FO: 0x003EB380 | RVA: 0x003EBF80 | VA: 0x007EBF80 | address: VERIFIED
// 1.1.0 FO: 0x003EC520 | RVA: 0x003ED120 | VA: 0x007ED120 | code: same
// address taken by: R320Init
//======================================================================
void r320_switch3_move()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *ObjPtr;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x4000u;
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x14);
  ObjPtr = SmdGetObjPtr(0x30);
  r320_reva_common_move((int)ObjPtr, -0.58999997, -1.24);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xCu, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  SndCall(6u, 0x14u, 0, 0, 0, 0);
  SceSleep(0xFu);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000) != 0 )
    r320_gate2_open();
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// attack_heri0
// FO: 0x003EB4B0 | RVA: 0x003EC0B0 | VA: 0x007EC0B0 | address: VERIFIED
// 1.1.0 FO: 0x003EC650 | RVA: 0x003ED250 | VA: 0x007ED250 | code: same
// called by: attack_heri1, attack_heri2
// address taken by: R320Main
//======================================================================
void attack_heri0()
{
  cEm *Ptr;
  char MisileUseNum;

  Ptr = cEmWrap::getPtr(&g_R320_work->emWrap_0);
  if ( Ptr )
    ((void (__thiscall *)(cEm *, uint32_t, uint32_t))Ptr->__vftable[1].beginEvent)(Ptr, 0, 12000.0);
  SceExec(0x14u, destroy_0, 0, 0, SCE_PRIO_2, 0);
  if ( getMisileUseNum() != 7 )
  {
    MisileUseNum = getMisileUseNum();
    setMisileUseNum(MisileUseNum + 1);
  }
}

//======================================================================
// attack_heri2
// FO: 0x003EB520 | RVA: 0x003EC120 | VA: 0x007EC120 | address: VERIFIED
// 1.1.0 FO: 0x003EC6C0 | RVA: 0x003ED2C0 | VA: 0x007ED2C0 | code: same
// address taken by: R320Main
//======================================================================
void attack_heri2()
{
  cEm *Ptr;
  char MisileUseNum;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    Ptr = cEmWrap::getPtr(&g_R320_work->emWrap_0);
    if ( Ptr )
      ((void (__thiscall *)(cEm *, int, uint32_t))Ptr->__vftable[1].beginEvent)(Ptr, 2, 24000.0);
    SceExec(0x14u, destroy_2, 0, 0, SCE_PRIO_2, 0);
    if ( getMisileUseNum() != 7 )
    {
      MisileUseNum = getMisileUseNum();
      setMisileUseNum(MisileUseNum + 1);
    }
  }
  else
  {
    attack_heri0();
  }
}

//======================================================================
// attack_heri3
// FO: 0x003EB5C0 | RVA: 0x003EC1C0 | VA: 0x007EC1C0 | address: VERIFIED
// 1.1.0 FO: 0x003EC760 | RVA: 0x003ED360 | VA: 0x007ED360 | code: same
// address taken by: R320Main
//======================================================================
void attack_heri3()
{
  cEm *Ptr;
  char MisileUseNum;

  Ptr = cEmWrap::getPtr(&g_R320_work->emWrap_0);
  if ( Ptr )
    ((void (__thiscall *)(cEm *, int, uint32_t))Ptr->__vftable[1].beginEvent)(Ptr, 3, 24000.0);
  SceExec(0x14u, destroy_3, 0, 0, SCE_PRIO_2, 0);
  if ( getMisileUseNum() != 7 )
  {
    MisileUseNum = getMisileUseNum();
    setMisileUseNum(MisileUseNum + 1);
  }
}

//======================================================================
// attack_heri4
// FO: 0x003EB630 | RVA: 0x003EC230 | VA: 0x007EC230 | address: VERIFIED
// 1.1.0 FO: 0x003EC7D0 | RVA: 0x003ED3D0 | VA: 0x007ED3D0 | code: same
// address taken by: R320Main
//======================================================================
void attack_heri4()
{
  cEm *Ptr;
  double fRand0Ret;
  void (__thiscall *beginEvent)(cUnit *__hidden, uint32_t); // eax
  char MisileUseNum; // al
  float v4; // [esp+0h] [ebp-8h]

  Ptr = cEmWrap::getPtr(&g_R320_work->emWrap_0);
  if ( Ptr )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0
      || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
    {
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
      {
        if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
        {
          if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
            return;
          ((void (__thiscall *)(cEm *, int, uint32_t))Ptr->__vftable[1].beginEvent)(Ptr, 6, 5000.0);
          SceExec(0x14u, destroy_6, 0, 0, SCE_PRIO_2, 0);
        }
        else
        {
          ((void (__thiscall *)(cEm *, int, uint32_t))Ptr->__vftable[1].beginEvent)(Ptr, 5, 12000.0);
          SceExec(0x14u, destroy_5, 0, 0, SCE_PRIO_2, 0);
        }
      }
      else
      {
        ((void (__thiscall *)(cEm *, int, uint32_t))Ptr->__vftable[1].beginEvent)(Ptr, 4, 3000.0);
        SceExec(0x14u, r320_destroy_4, 0, 0, SCE_PRIO_2, 0);
      }
    }
    else
    {
      fRand0Ret = fRand0_1();
      v4 = 3000.0;
      beginEvent = Ptr->__vftable[1].beginEvent;
      if ( fRand0Ret <= 0.5 )
      {
        ((void (__thiscall *)(cEm *, int, uint32_t))beginEvent)(Ptr, 5, LODWORD(v4));
        SceExec(0x14u, destroy_5, 0, 0, SCE_PRIO_2, 0);
      }
      else
      {
        ((void (__thiscall *)(cEm *, int, uint32_t))beginEvent)(Ptr, 4, LODWORD(v4));
        SceExec(0x14u, r320_destroy_4, 0, 0, SCE_PRIO_2, 0);
      }
    }
    if ( getMisileUseNum() != 7 )
    {
      MisileUseNum = getMisileUseNum();
      setMisileUseNum(MisileUseNum + 1);
    }
  }
}

//======================================================================
// destroy_1
// FO: 0x003EB840 | RVA: 0x003EC440 | VA: 0x007EC440 | address: VERIFIED
// 1.1.0 FO: 0x003EC9E0 | RVA: 0x003ED5E0 | VA: 0x007ED5E0 | code: same
// address taken by: attack_heri1
//======================================================================
void destroy_1()
{
  GLOBAL_WK *i;
  ROOM_SAVE_DATA *RoomSavePtr;
  R320_WORK_mb *r320Work;
  R320_WORK_mb *r320Work2;
  Vec vec2;
  Vec pAng;
  Vec vec3;
  Vec pOfs;

  for ( i = pG; (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0; i = pG )
    SceSleep(1u);
  i->Flags_ROOM_0_174[0] &= ~0x80000000;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  r320Work = g_R320_work;
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  cSatMgr::destroy(&EatMgr, r320Work->Eat_314[4]);
  cSatMgr::destroy(&SatMgr, g_R320_work->Sat_304[1]);
  PlWepHitCheck2(0, &stru_81F4AC, &stru_81F4AC, 0x12u, 3u, 7000.0);
  PlWepHitCheck2(0, &stru_81F4B8, &stru_81F4B8, 0x12u, 3u, 7000.0);
  SceSleep(0xFu);
  cEmWrap::setNoSuspend(&g_R320_work->emWrap_0, 1u);
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0xA);
  pOfs.x = 70721.0;
  pOfs.y = 12357.0;
  pOfs.z = 27023.0;
  pAng.x = 0.0;
  pAng.y = flt_81F5EC * 250.0;
  pAng.z = 0.0;
  EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  vec2.x = 70717.0;
  vec2.y = 12400.0;
  vec2.z = 27019.0;
  vec3.x = 0.0;
  vec3.y = flt_81F5EC * -110.0;
  vec3.z = 0.0;
  EstSet_0(0, 0xFFFFFFFF, &vec2, &vec3, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SmdSetTrans(0x15, 0);
  SceSleep(0x1Eu);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  cEmWrap::setNoSuspend(&g_R320_work->emWrap_0, 0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  r320Work2 = g_R320_work;
  *(float *)&g_R320_work->unk_2D0[0x2C] = 150.0;
  *(float *)&r320Work2->unk_2D0[0x2C] = 1.0 - pG->deltaTime_70 + 150.0;
  SceAtDataSet_exec(0x30u, SCE_LEVEL_ANY, 0, r320_appear_b, 0, 1u);
}

//======================================================================
// R320Init
// FO: 0x003EBB50 | RVA: 0x003EC750 | VA: 0x007EC750 | address: VERIFIED
// 1.1.0 FO: 0x003ECCF0 | RVA: 0x003ED8F0 | VA: 0x007ED8F0 | code: same
// address taken by: prologSt3
//======================================================================
void R320Init()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  GLOBAL_WK *game;
  char curEmListNumber;
  cObjGatling *objGatling;
  cEm *Ptr;
  uint32_t *pRoom;
  cObjGatling *objGatling2;
  cEm *em;
  uint32_t *pRoom2;
  cObjGatling *objGatling3;
  cEm *em2;
  char MisileUseNum;
  char misileUseNum;
  char misileUseNum2;
  char misileUseNum3;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  cObjScr *scrObj4;
  cEm *em3;
  cObj *obj;
  R320_WORK_mb *r320Work;
  uint32_t i;
  cObjGatling *ObjGatling;
  cObjGatling *ObjGatling2;
  cObjGatling *ObjGatling3;
  cEmWindow *emWindow;
  cEm *ppEm;
  Vec ang;
  Vec vec2;
  Vec pPos;
  Vec pAng;
  Vec pos;

  g_R320_work = (R320_WORK_mb *)mem_calloc(0x344u, 0, 0, 1, 0xDu);
  g_R320_work->field_33C = 0xFFFFFFFF;
  ShadowMngReAlloc(0x100);
  SceAtSetEnable(0x94u, 0);
  SceAtSetEnable(0x95u, 0);
  SceAtSetEnable(0x96u, 0);
  pG->Flags_DEBUG_1_64 |= DBG_WARN_LEVEL_LOW;
  if ( (pG->Flags_SCENARIO_2_52D4[0] & SCF_R31C_TOWER_EXPLODE) == 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x100u;
    pG->Flags_SCENARIO_2_52D4[0] |= SCF_R31C_TOWER_EXPLODE;
    SceExec(0x14u, r320_tower_explode, 0, 0, SCE_PRIO_2, 0);
  }
  if ( getRoomEtcWindow(0x1Eu, &emWindow, 1) )
  {
    cEmWindow::SetBreakModel(emWindow);
    emWindow->be_flag_4 &= ~2u;
  }
  ShadowMngReAlloc(0x100);
  EventMgr::SetFunc(&EvtMgr, "evt_r320s00_func", Evt_R320S00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r320s01_func", Evt_R320S01_Func);
  game = pG;
  if ( (pG->Flags_SCENARIO_2_52D4[0] & SCF_R321_HERI_DOWN) != 0 )
  {
    curEmListNumber = pG->curEmListNumber_4FB3;
    if ( curEmListNumber >= 0 )
    {
      pG->Em_flg_502C[curEmListNumber][3] |= 0x8000000u;
      game = pG;
    }
  }
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  g_R320_work->Sat_304[0] = cSatMgr::create(
                              &SatMgr,
                              (cSatFile *)((char *)game->pRoom_40 + game->pRoom_40[5]),
                              0,
                              &pPos,
                              &pPos,
                              1u);
  pos.x = 70135.0;
  pos.y = 12213.0;
  pos.z = 27432.0;
  pAng.x = 0.0;
  pAng.y = 4.3228316;
  pAng.z = 0.0;
  g_R320_work->Sat_304[1] = cSatMgr::create(
                              &SatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &pos,
                              &pAng,
                              2u);
  pos.x = 43415.0;
  pos.y = 9404.0;
  pos.z = -14004.0;
  pAng.x = 0.0;
  pAng.y = -0.21746804;
  pAng.z = 0.0;
  g_R320_work->Sat_304[2] = cSatMgr::create(
                              &SatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &pos,
                              &pAng,
                              2u);
  pos.x = 33202.0;
  pos.y = 10325.0;
  pos.z = 1747.0;
  pAng.x = 0.0;
  pAng.y = 2.2174408;
  pAng.z = 0.0;
  g_R320_work->Sat_304[3] = cSatMgr::create(
                              &SatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &pos,
                              &pAng,
                              2u);
  g_R320_work->Eat_314[0] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &pPos,
                              &pPos,
                              3u);
  g_R320_work->Eat_314[4] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &pPos,
                              &pPos,
                              5u);
  g_R320_work->Eat_314[5] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &pPos,
                              &pPos,
                              6u);
  g_R320_work->Eat_314[6] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &pPos,
                              &pPos,
                              7u);
  pos.x = 43072.0;
  pos.y = 8728.0;
  pos.z = -12694.0;
  pAng.x = 0.0;
  pAng.y = -3.3182199;
  pAng.z = 0.0;
  g_R320_work->Eat_314[1] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &pos,
                              &pAng,
                              4u);
  pos.x = 27594.0;
  pos.y = 12609.0;
  pos.z = -13892.0;
  pAng.x = 0.0;
  pAng.y = 4.1667991;
  pAng.z = 0.0;
  g_R320_work->Eat_314[2] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &pos,
                              &pAng,
                              4u);
  pos.x = 34259.0;
  pos.y = 9660.0;
  pos.z = 820.0;
  pAng.x = 0.0;
  pAng.y = -0.8840093;
  pAng.z = 0.0;
  g_R320_work->Eat_314[3] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &pos,
                              &pAng,
                              4u);
  getRoomEtcDoor(2u, (cEmDoor **)&ppEm, 1);
  if ( *(float *)&ppEm != 0.0 )
    cEmDoor::setLock(
      (cEmDoor *)ppEm,
      (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
      (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21],
      0,
      1u);
  getRoomEtcDoor(0x18u, (cEmDoor **)&ppEm, 1);
  if ( *(float *)&ppEm != 0.0 )
    cEmDoor::setLock(
      (cEmDoor *)ppEm,
      (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
      (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21],
      0,
      1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    pos.x = 60203.0;
    pos.y = 13064.0;
    pos.z = 27307.0;
    *(float *)&ppEm = 0.01745329300562541 * 0.0;
    pAng.x = *(float *)&ppEm;
    pAng.y = -0.75999999;
    pAng.z = *(float *)&ppEm;
    objGatling = SetObjGatling(
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
           (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
           &pos,
           &pAng);
    g_R320_work->ObjGatling_2B8[0] = objGatling;
    if ( objGatling )
    {
      cObjGatling::setBreakMode(objGatling, 1u);
      cObjGatling::setEat(g_R320_work->ObjGatling_2B8[0], (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]), 1u);
      g_R320_work->ObjGatling_2B8[0]->setNoSuspend(g_R320_work->ObjGatling_2B8[0], 1);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
      {
        cEmWrap::setEm(g_R320_work->emWrap_C, 0x53u, 0xFFFFFFFF, 1, 1, 1);
        Ptr = cEmWrap::getPtr(g_R320_work->emWrap_C);
        if ( Ptr )
        {
          Ptr->flag_3D0 |= 1u;
          pRoom = pG->pRoom_40;
          ((void (__thiscall *)(cEm *, cObjGatling *, uint32_t, uint32_t, uint32_t, uint32_t))Ptr->__vftable[2].setNoItem)(
            Ptr,
            g_R320_work->ObjGatling_2B8[0],
            (int)pRoom + pRoom[0x24],
            (int)pRoom + pRoom[0x25],
            (int)pRoom + pRoom[0x26],
            (int)pRoom + pRoom[0x27]);
          cObjGatling::setBreakMode(g_R320_work->ObjGatling_2B8[0], 0);
        }
      }
    }
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
  {
    pos.x = 75037.0;
    pos.y = 15296.0;
    pos.z = 6038.0;
    *(float *)&ppEm = 0.01745329300562541 * 0.0;
    pAng.x = *(float *)&ppEm;
    pAng.y = -1.28;
    pAng.z = *(float *)&ppEm;
    objGatling2 = SetObjGatling(
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
           (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
           &pos,
           &pAng);
    g_R320_work->ObjGatling_2B8[1] = objGatling2;
    if ( objGatling2 )
    {
      cObjGatling::setBreakMode(objGatling2, 1u);
      cObjGatling::setEat(g_R320_work->ObjGatling_2B8[1], (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]), 1u);
      g_R320_work->ObjGatling_2B8[1]->setNoSuspend(g_R320_work->ObjGatling_2B8[1], 1);
      cObjGatling::setMaxRot(g_R320_work->ObjGatling_2B8[1], 1.9634955);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) != 0 )
      {
        cEmWrap::setEm(&g_R320_work->emWrap_C[0x12], 0x4Au, 0xFFFFFFFF, 1, 1, 1);
        em = cEmWrap::getPtr(&g_R320_work->emWrap_C[0x12]);
        if ( em )
        {
          em->flag_3D0 |= 1u;
          pRoom2 = pG->pRoom_40;
          ((void (__thiscall *)(cEm *, cObjGatling *, uint32_t, uint32_t, uint32_t, uint32_t))em->__vftable[2].setNoItem)(
            em,
            g_R320_work->ObjGatling_2B8[1],
            (int)pRoom2 + pRoom2[0x24],
            (int)pRoom2 + pRoom2[0x25],
            (int)pRoom2 + pRoom2[0x26],
            (int)pRoom2 + pRoom2[0x27]);
          cObjGatling::setBreakMode(g_R320_work->ObjGatling_2B8[1], 0);
        }
      }
    }
  }
  if ( SLOBYTE(cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0]) >= 0 )
    SceAtDataSet_exec(0x33u, SCE_LEVEL_ANY, 0, r320_musen_exec, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    EmReadSearch(0x1Du, 0, 0);
    SceExec(0x14u, r320_StrCheck, 0, 0, SCE_PRIO_2, 0);
    if ( (pG->Flags_SCENARIO_2_52D4[0] & SCF_R321_HERI_DOWN) == 0 )
    {
      cEmWrap::setEm(&g_R320_work->emWrap_0, 0x64u, 0xFFFFFFFF, 1, 1, 1);
      em2 = cEmWrap::getPtr(&g_R320_work->emWrap_0);
      if ( em2 )
      {
        if ( pG->dynamicDifficultyLevel_4F98 <= 8u )
          ((void (__thiscall *)(cEm *))em2->__vftable[1].setItem)(em2);
      }
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0
      && getMisileUseNum() != 7 )
    {
      MisileUseNum = getMisileUseNum();
      setMisileUseNum(MisileUseNum + 1);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0
      && getMisileUseNum() != 7 )
    {
      misileUseNum = getMisileUseNum();
      setMisileUseNum(misileUseNum + 1);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0
      && getMisileUseNum() != 7 )
    {
      misileUseNum2 = getMisileUseNum();
      setMisileUseNum(misileUseNum2 + 1);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0
      && getMisileUseNum() != 7 )
    {
      misileUseNum3 = getMisileUseNum();
      setMisileUseNum(misileUseNum3 + 1);
    }
    SmdSetTrans(0x25, 0);
    SmdSetTrans(0x27, 0);
    SmdSetTrans(0x16, 0);
    SmdSetTrans(0x17, 0);
    SmdSetTrans(0x18, 0);
    SmdSetTrans(0x12, 0);
    SmdSetTrans(0x32, 0);
    SmdSetTrans(0x33, 0);
  }
  else
  {
    SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, r320_heri_event, 0, 1u);
    pos.x = 41700.0;
    pos.y = 13500.0;
    pos.z = 27200.0;
    *(float *)&ppEm = 0.01745329300562541 * 0.0;
    pAng.x = *(float *)&ppEm;
    pAng.y = 5.7246799;
    pAng.z = *(float *)&ppEm;
    objGatling3 = SetObjGatling(
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
           (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
           &pos,
           &pAng);
    g_R320_work->ObjGatling_2B8[5] = objGatling3;
    cObjGatling::setBreakMode(objGatling3, 1u);
    g_R320_work->ObjGatling_2B8[5]->setNoSuspend(g_R320_work->ObjGatling_2B8[5], 1);
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r320s00.evd", 0, 0, EvtReadNoBlock, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) == 0 )
    SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, r320_appear_a, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) == 0 )
    SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, r320_appear_b, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
    SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r320_appear_c, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
    SceAtDataSet_exec(0xBu, SCE_LEVEL_ANY, 0, r320_appear_d, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) == 0 )
    SceAtDataSet_exec(0xEu, SCE_LEVEL_ANY, 0, r320_appear_e, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000) == 0 )
    SceAtDataSet_exec(0xFu, SCE_LEVEL_ANY, 0, r320_appear_f, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000) == 0 )
    SceAtDataSet_exec(0x14u, SCE_LEVEL_ANY, 0, r320_appear_g, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    cSatMgr::destroy(&EatMgr, g_R320_work->Eat_314[6]);
    SmdSetTrans(0x1F, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    cSatMgr::destroy(&EatMgr, g_R320_work->Eat_314[4]);
    cSatMgr::destroy(&SatMgr, g_R320_work->Sat_304[1]);
    SmdSetTrans(0x15, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    cSatMgr::destroy(&EatMgr, g_R320_work->Eat_314[5]);
    cSatMgr::destroy(&SatMgr, g_R320_work->Sat_304[0]);
    SceAtSetEnable(0x12u, 0);
    SceAtSetEnable(0x26u, 1);
    SmdSetTrans(0x21, 0);
  }
  else
  {
    SceAtSetEnable(0x12u, 1);
    SceAtSetEnable(0x26u, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
  {
    cSatMgr::destroy(&EatMgr, g_R320_work->Eat_314[0]);
    SmdSetTrans(9, 0);
    SmdSetTrans(0x10, 0);
  }
  else
  {
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 6u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    cSatMgr::destroy(&EatMgr, g_R320_work->Eat_314[1]);
    cSatMgr::destroy(&SatMgr, g_R320_work->Sat_304[2]);
    SmdSetTrans(0x16, 0);
    SceAtSetEnable(0x28u, 1);
  }
  else
  {
    SceAtSetEnable(0x28u, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
  {
    cSatMgr::destroy(&EatMgr, g_R320_work->Eat_314[3]);
    cSatMgr::destroy(&SatMgr, g_R320_work->Sat_304[3]);
    SmdSetTrans(0x17, 0);
    SceAtSetEnable(0x29u, 1);
  }
  else
  {
    SceAtSetEnable(0x29u, 0);
  }
  ObjPtr = SmdGetObjPtr(0x2E);
  ObjPtr->be_flag_4 |= 0x20u;
  scrObj = SmdGetObjPtr(0x2F);
  scrObj->be_flag_4 |= 0x20u;
  scrObj2 = SmdGetObjPtr(0x30);
  scrObj2->be_flag_4 |= 0x20u;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000) != 0 )
  {
    SmdGetObjPtr(0x2E)->childParts_F4->ang_A0.z = -1.24;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_19;
    r320_scr_set();
    scrObj3 = SmdGetObjPtr(0x2A);
    scrObj3->be_flag_4 |= 0x20u;
    scrObj3->pos_94.y = 10961.0;
    SceAtSetEnable(0x1Fu, 0);
    SceAtSetEnable(0x27u, 0);
  }
  else
  {
    SceAtDataSet_exec(0x1Bu, SCE_LEVEL_ANY, 0, r320_switch1_move, 0, 1u);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 7u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000) == 0 )
    SceAtDataSet_exec(0x1Cu, SCE_LEVEL_ANY, 0, r320_switch2_move, 0, 1u);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000) == 0 )
    SceAtDataSet_exec(0x1Du, SCE_LEVEL_ANY, 0, r320_switch3_move, 0, 1u);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xCu, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  scrObj4 = SmdGetObjPtr(0x2B);
  scrObj4->be_flag_4 |= 0x20u;
  scrObj4->pos_94.y = 10961.0;
  SceAtSetEnable(0x20u, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000) == 0
    || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000) == 0 )
  {
    SceAtDataSet_exec(0x2Eu, SCE_LEVEL_ANY, 0, r320_gate2_close, 0, 1u);
  }
  SceAtDataSet_exec(0x1Eu, SCE_LEVEL_ANY, 0, r320_slide_move, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200) != 0 )
  {
    SceExec(0x14u, r320_door_opened, 0, 0, SCE_PRIO_2, 0);
  }
  else
  {
    SceAtDataSet_exec(0x2Du, SCE_LEVEL_ANY, 0, r320_door_open, 0, 1u);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x13u, ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
  }
  SmdSetTrans(0x16, 0);
  SmdSetTrans(0x17, 0);
  SmdSetTrans(0x18, 0);
  SmdSetTrans(0x12, 0);
  SmdSetTrans(0x32, 0);
  SmdSetTrans(0x33, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000) != 0 )
    r320_Gatling2_set();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000) != 0
    && (pG->Flags_SYSTEM_0_54 & SYS_CONTINUE) != 0 )
  {
    SceExec(0x14u, r320_em_all_destroy_task, 0, 0, SCE_PRIO_2, 0);
    if ( (pG->Flags_SCENARIO_2_52D4[0] & SCF_R321_HERI_DOWN) == 0 )
    {
      cEmWrap::setEm(&g_R320_work->emWrap_0, 0x64u, 0xFFFFFFFF, 1, 1, 1);
      em3 = cEmWrap::getPtr(&g_R320_work->emWrap_0);
      if ( em3 )
      {
        if ( pG->dynamicDifficultyLevel_4F98 <= 8u )
          ((void (__thiscall *)(cEm *))em3->__vftable[1].setItem)(em3);
      }
    }
    SceAtDataSet_exec(0x2Bu, SCE_LEVEL_ANY, 0, r320_em_lastset, 0, 1u);
    r320_scr_set();
  }
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  obj = SetObjSmd(
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x29],
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2A],
          &vec2,
          &ang,
          0x10u,
          1);
  g_R320_work->SmdObjPtr_330 = obj;
  cModel::motionSet(obj, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
  r320Work = g_R320_work;
  g_R320_work->SmdObjPtr_330->Motion_1D8.Seq_speed_C0 = 0.0;
  r320Work->SmdObjPtr_330->be_flag_4 |= 0x1000u;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
  SmdSetTrans(0x22, 0);
  for ( i = 0; i < 0x40; ++i )
  {
    if ( getRoomEtcDram(i, (cEmBarrel **)&ppEm, 0) )
      ppEm->atari_2B4.m_flag_1A &= ~0x200u;
  }
  SceAtDataSet_exec(0x31u, SCE_LEVEL_ANY, 0, r320_last_mes, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000) != 0 )
  {
    r320_scr_set();
    SceAtSetEnable(0x31u, 0);
    SceAtSetEnable(0x36u, 0);
    ObjGatling = g_R320_work->ObjGatling_2B8[2];
    if ( ObjGatling )
      cObjGatling::setBreak(ObjGatling);
    ObjGatling2 = g_R320_work->ObjGatling_2B8[3];
    if ( ObjGatling2 )
      cObjGatling::setBreak(ObjGatling2);
    ObjGatling3 = g_R320_work->ObjGatling_2B8[4];
    if ( ObjGatling3 )
      cObjGatling::setBreak(ObjGatling3);
  }
}

//======================================================================
// attack_heri1
// FO: 0x003ED460 | RVA: 0x003EE060 | VA: 0x007EE060 | address: VERIFIED
// 1.1.0 FO: 0x003EE600 | RVA: 0x003EF200 | VA: 0x007EF200 | code: same
// address taken by: R320Main
//======================================================================
void attack_heri1()
{
  cEm *Ptr;
  char MisileUseNum;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    Ptr = cEmWrap::getPtr(&g_R320_work->emWrap_0);
    if ( Ptr )
      ((void (__thiscall *)(cEm *, int, uint32_t))Ptr->__vftable[1].beginEvent)(Ptr, 1, 24000.0);
    pG->Flags_ROOM_0_174[0] |= 0x40000000u;
    SceExec(0x14u, destroy_1, 0, 0, SCE_PRIO_2, 0);
    if ( getMisileUseNum() != 7 )
    {
      MisileUseNum = getMisileUseNum();
      setMisileUseNum(MisileUseNum + 1);
    }
  }
  else
  {
    attack_heri0();
  }
}

//======================================================================
// R320Main
// FO: 0x003ED510 | RVA: 0x003EE110 | VA: 0x007EE110 | address: VERIFIED
// 1.1.0 FO: 0x003EE6B0 | RVA: 0x003EF2B0 | VA: 0x007EF2B0 | code: same
// address taken by: prologSt3
//======================================================================
void R320Main()
{
  cEm *Ptr;
  ROOM_SAVE_DATA *RoomSavePtr;
  R320_WORK_mb *r320Work;
  float *v3;
  cEm *em;
  int MisileUseNum;
  int HeriTimeWait;
  int misileUseNum;
  int heriTimeWait;
  int misileUseNum2;
  int heriTimeWait2;
  int misileUseNum3;
  int heriTimeWait3;
  int misileUseNum4;
  int heriTimeWait4;
  int v15;
  bool flag;
  R320_WORK_mb *r320Work2;
  uint32_t v18;
  uint32_t v19;
  R320_WORK_mb *r320Work3;
  R320_WORK_mb *r320Work4;
  R320_WORK_mb *r320Work5;
  R320_WORK_mb *r320Work6;
  cEmWrap *p_emWrap;
  bool flag2;
  int v26;
  int v27;
  SCE_AT_DATA *atData;
  int v29;
  R320_WORK_mb *r320Work7;
  cObjGatling *ObjGatling;
  cObjGatling *ObjGatling2;
  cObjGatling *ObjGatling3;
  R320_WORK_mb *r320Work8;
  cObjGatling *ObjGatling4;
  cObjGatling *ObjGatling5;
  cObjGatling *ObjGatling6;
  cObjGatling *ObjGatling7;
  cObjGatling *ObjGatling8;
  cObjGatling *ObjGatling9;
  cObjGatling *ObjGatling10;
  cObjGatling *ObjGatling11;
  uint32_t sceCountEmAliveRet;
  R320_WORK_mb *r320Work9;
  cObjGatling *ObjGatling12;
  Vec vec2;

  Ptr = cEmWrap::getPtr(&g_R320_work->emWrap_0);
  if ( Ptr )
  {
    if ( *(float *)&g_R320_work->unk_2D0[0x2C] > 0.0 )
      *(float *)&g_R320_work->unk_2D0[0x2C] = *(float *)&g_R320_work->unk_2D0[0x2C] - pG->deltaTime_70;
    if ( ((int (__thiscall *)(cEm *))Ptr->__vftable[1].cUnit_dtor)(Ptr) && *(float *)&g_R320_work->unk_2D0[0x2C] <= 0.0 )
    {
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0
        && !cEmWrap::isActive(g_R320_work->emWrap_C) )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x40000000u;
      }
      r320Work = g_R320_work;
      v3 = &g_R320_work->field_338;
      g_R320_work->field_338 = pG->deltaTime_70 + g_R320_work->field_338;
      if ( *v3 >= 300.0 && r320Work->field_334 )
      {
        if ( FixedFrame::operator>(v3, 0xE10) )
          *v3 = 0.0;
        SetHeriTargetEm();
      }
      else
      {
        em = cEmWrap::getPtr(&r320Work->emWrap_0);
        if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0 )
          ((void (__thiscall *)(cEm *, void *))em->__vftable[1].matUpdate)(em, &unk_81F560);
        if ( (pG->Flags_ROOM_0_174[2] & 0x40000000) != 0 )
          ((void (__thiscall *)(cEm *, void *))em->__vftable[1].matUpdate)(em, &unk_81F560);
        if ( (pG->Flags_ROOM_0_174[2] & 0x20000000) != 0 )
          ((void (__thiscall *)(cEm *, void *))em->__vftable[1].matUpdate)(em, &unk_81F56C);
        if ( (pG->Flags_ROOM_0_174[2] & 0x8000000) != 0 )
          ((void (__thiscall *)(cEm *, void *))em->__vftable[1].matUpdate)(em, &unk_81F578);
        if ( (pG->Flags_ROOM_0_174[2] & 0x4000000) != 0 )
        {
          if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
          {
            if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
            {
              if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
                ((void (__thiscall *)(cEm *, void *))em->__vftable[1].matUpdate)(em, &unk_81F5B4);
            }
            else
            {
              ((void (__thiscall *)(cEm *, void *))em->__vftable[1].matUpdate)(em, &unk_81F5A8);
            }
          }
          else
          {
            ((void (__thiscall *)(cEm *, void *))em->__vftable[1].matUpdate)(em, &unk_81F59C);
          }
        }
      }
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
      {
        if ( Flags_ROOM_CheckBit(0x40u) )
        {
          if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0
            && cEmWrap::isActive(g_R320_work->emWrap_C) )
          {
            *(float *)&g_R320_work->unk_2D0[0x30] = pG->deltaTime_70 + *(float *)&g_R320_work->unk_2D0[0x30];
            MisileUseNum = getMisileUseNum();
            HeriTimeWait = getHeriTimeWait(MisileUseNum);
            if ( FixedFrame::operator>((float *)&g_R320_work->unk_2D0[0x30], HeriTimeWait) )
            {
              SceExec(0x14u, attack_heri0, 0, 0, SCE_PRIO_2, 0);
              *(float *)&g_R320_work->unk_2D0[0x30] = 0.0;
            }
          }
        }
      }
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
      {
        if ( Flags_ROOM_CheckBit(0x41u) )
        {
          if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
          {
            *(float *)&g_R320_work->unk_2D0[0x30] = pG->deltaTime_70 + *(float *)&g_R320_work->unk_2D0[0x30];
            misileUseNum = getMisileUseNum();
            heriTimeWait = getHeriTimeWait(misileUseNum);
            if ( FixedFrame::operator>((float *)&g_R320_work->unk_2D0[0x30], heriTimeWait) )
            {
              SceExec(0x14u, attack_heri1, 0, 0, SCE_PRIO_2, 0);
              *(float *)&g_R320_work->unk_2D0[0x30] = 0.0;
            }
          }
        }
      }
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
      {
        if ( Flags_ROOM_CheckBit(0x42u) )
        {
          if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) != 0 )
          {
            *(float *)&g_R320_work->unk_2D0[0x30] = pG->deltaTime_70 + *(float *)&g_R320_work->unk_2D0[0x30];
            misileUseNum2 = getMisileUseNum();
            heriTimeWait2 = getHeriTimeWait(misileUseNum2);
            if ( FixedFrame::operator>((float *)&g_R320_work->unk_2D0[0x30], heriTimeWait2) )
            {
              SceExec(0x14u, attack_heri2, 0, 0, SCE_PRIO_2, 0);
              *(float *)&g_R320_work->unk_2D0[0x30] = 0.0;
            }
          }
        }
      }
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
      {
        if ( Flags_ROOM_CheckBit(0x44u) )
        {
          if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) != 0 )
          {
            *(float *)&g_R320_work->unk_2D0[0x30] = pG->deltaTime_70 + *(float *)&g_R320_work->unk_2D0[0x30];
            misileUseNum3 = getMisileUseNum();
            heriTimeWait3 = getHeriTimeWait(misileUseNum3);
            if ( FixedFrame::operator>((float *)&g_R320_work->unk_2D0[0x30], heriTimeWait3) )
            {
              SceExec(0x14u, attack_heri3, 0, 0, SCE_PRIO_2, 0);
              *(float *)&g_R320_work->unk_2D0[0x30] = 0.0;
            }
          }
        }
      }
      if ( (pG->Flags_ROOM_0_174[2] & 0x4000000) != 0
        && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0
        && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000) != 0 )
      {
        *(float *)&g_R320_work->unk_2D0[0x30] = pG->deltaTime_70 + *(float *)&g_R320_work->unk_2D0[0x30];
        misileUseNum4 = getMisileUseNum();
        heriTimeWait4 = getHeriTimeWait(misileUseNum4);
        if ( FixedFrame::operator>((float *)&g_R320_work->unk_2D0[0x30], heriTimeWait4) )
        {
          SceExec(0x14u, attack_heri4, 0, 0, SCE_PRIO_2, 0);
          *(float *)&g_R320_work->unk_2D0[0x30] = 0.0;
        }
      }
    }
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
    cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
  {
    if ( r320_setChange(0x58, 4, 0x54u, 6) )
      cEmWrap::setGoto(&g_R320_work->emWrap_C[6], &stru_81F518, 0xC);
    if ( r320_setChange(0x59, 5, 0x55u, 7) )
      cEmWrap::setGoto(&g_R320_work->emWrap_C[7], &stru_81F524, 0xC);
    if ( *(uint32_t *)&g_R320_work->unk_2D0[8] < 4u )
    {
      if ( r320_setChange(0x54, 6, 0x54u, 6) )
      {
        cEmWrap::setGoto(&g_R320_work->emWrap_C[6], &stru_81F518, 0xC);
        ++*(uint32_t *)&g_R320_work->unk_2D0[8];
      }
      if ( r320_setChange(0x55, 7, 0x55u, 7) )
      {
        cEmWrap::setGoto(&g_R320_work->emWrap_C[7], &stru_81F518, 0xC);
        ++*(uint32_t *)&g_R320_work->unk_2D0[8];
      }
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0
        && !*(uint32_t *)&g_R320_work->unk_2D0[8]
        && r320_setChange(0x49, 8, 0x49u, 8) )
      {
        cEmWrap::setGoto(&g_R320_work->emWrap_C[8], &stru_81F554, 0xC);
        ++*(uint32_t *)&g_R320_work->unk_2D0[8];
      }
    }
  }
  if ( ((cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) != 0
     || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0)
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0
    && (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
  {
    if ( *(float *)&g_R320_work->unk_2D0[0x24] <= 0.0 )
    {
      if ( *(uint32_t *)&g_R320_work->unk_2D0[0xC] < 8u )
      {
        v15 = *(uint32_t *)&g_R320_work->unk_2D0[0xC];
        if ( r320_setChange(0x4B, 9, 0x4Bu, 9) )
          ++*(uint32_t *)&g_R320_work->unk_2D0[0xC];
        flag = r320_setChange(0x4F, 0xA, 0x4Fu, 0xA) == 0;
        r320Work2 = g_R320_work;
        if ( !flag )
          ++*(uint32_t *)&g_R320_work->unk_2D0[0xC];
        if ( *(uint32_t *)&r320Work2->unk_2D0[0xC] == 1 )
        {
          *(uint32_t *)&r320Work2->unk_2D0[0xC] = 2;
          r320_emset(0x5Bu, 0xB);
          r320Work2 = g_R320_work;
        }
        v18 = *(uint32_t *)&r320Work2->unk_2D0[0xC];
        if ( v15 != v18 && v18 > 4 )
        {
          *(float *)&r320Work2->unk_2D0[0x24] = 120.0;
          *(float *)&r320Work2->unk_2D0[0x24] = 1.0 - pG->deltaTime_70 + 120.0;
        }
      }
    }
    else
    {
      *(float *)&g_R320_work->unk_2D0[0x24] = *(float *)&g_R320_work->unk_2D0[0x24] - pG->deltaTime_70;
    }
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
  {
    if ( (pG->Flags_ROOM_0_174[2] & 0x10000000) != 0 )
    {
      v19 = *(uint32_t *)&g_R320_work->unk_2D0[0x10];
      if ( v19 )
      {
        if ( v19 < 4 )
        {
          if ( r320_setChange(0x47, 0xF, 0x47u, 0xF) )
          {
            r320Work3 = g_R320_work;
            ++*(uint32_t *)&g_R320_work->unk_2D0[0x10];
            cEmWrap::setGoto(&r320Work3->emWrap_C[0xF], &stru_81F5C0, 0xC);
          }
          if ( r320_setChange(0x48, 0x10, 0x48u, 0x10) )
          {
            r320Work4 = g_R320_work;
            ++*(uint32_t *)&g_R320_work->unk_2D0[0x10];
            cEmWrap::setGoto(&r320Work4->emWrap_C[0x10], &stru_81F5C0, 0xC);
          }
        }
      }
      else
      {
        *(uint32_t *)&g_R320_work->unk_2D0[0x10] = 1;
        r320_emset(0x46u, 0xE);
        cEmWrap::setGoto(&g_R320_work->emWrap_C[0xE], &stru_81F5CC, 0xC);
        cEmWrap::setGoto(&g_R320_work->emWrap_C[0xF], &stru_81F5C0, 0xC);
        r320_emset(0x48u, 0x10);
        cEmWrap::setGoto(&g_R320_work->emWrap_C[0x10], &stru_81F5C0, 0xC);
        *(uint32_t *)&g_R320_work->unk_2D0[0x10] += 2;
      }
    }
    else if ( *(uint32_t *)&g_R320_work->unk_2D0[0x10] < 4u )
    {
      if ( r320_setChange(0x4F, 0xA, 0x60u, 0x37) )
      {
        r320Work5 = g_R320_work;
        ++*(uint32_t *)&g_R320_work->unk_2D0[0x10];
        cEmWrap::setGoto(&r320Work5->emWrap_C[0x37], &pPL->pos_94, 0xC);
      }
      if ( r320_setChange(0x60, 0x37, 0x60u, 0x37) )
      {
        r320Work6 = g_R320_work;
        ++*(uint32_t *)&g_R320_work->unk_2D0[0x10];
        cEmWrap::setGoto(&r320Work6->emWrap_C[0x37], &pPL->pos_94, 0xC);
      }
    }
  }
  cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000) == 0 )
  {
    p_emWrap = &g_R320_work->emWrap_0;
    flag2 = *(uint32_t *)&g_R320_work->unk_2D0[0x18] < 6u;
    vec2.x = 53523.0;
    vec2.y = 12868.0;
    vec2.z = 7344.0;
    if ( flag2 )
    {
      if ( (pG->Flags_ROOM_0_174[2] & 0x8000000) != 0 )
      {
        LOBYTE(v26) = cEmWrap::ckResetEnable(&g_R320_work->emWrap_C[0x2D]);
        if ( v26 && (r320_setChange(0x42, 0x2D, 0x4Du, 0x11) || r320_setChange(0x4D, 0x11, 0x4Du, 0x11)) )
        {
          cEmWrap::setGoto(&g_R320_work->emWrap_C[0x11], &vec2, 0xC);
          p_emWrap = &g_R320_work->emWrap_0;
          ++*(uint32_t *)&g_R320_work->unk_2D0[0x18];
        }
        else
        {
          p_emWrap = &g_R320_work->emWrap_0;
        }
      }
      if ( !p_emWrap[0x3E].m_pEm_0 )
      {
        LOBYTE(v27) = cEmWrap::ckResetEnable(p_emWrap + 0x39);
        if ( v27 )
        {
          if ( r320_setChange(0x61, 0x38, 0x55u, 7) || r320_setChange(0x55, 7, 0x55u, 7) )
          {
            cEmWrap::setGoto(&g_R320_work->emWrap_C[7], &vec2, 0xC);
            ++*(uint32_t *)&g_R320_work->unk_2D0[0x18];
          }
        }
      }
      atData = SceAtPtr(0xEu);
      if ( !AreaHitCheck(&atData->HitData_4, &pPL->pos_94) )
      {
        LOBYTE(v29) = cEmWrap::ckResetEnable(&g_R320_work->emWrap_C[0x2C]);
        if ( v29 )
        {
          if ( r320_setChange(0x41, 0x2C, 0x5Cu, 0x18) || r320_setChange(0x5C, 0x18, 0x5Cu, 0x18) )
          {
            cEmWrap::setGoto(&g_R320_work->emWrap_C[0x18], &vec2, 0xC);
            ++*(uint32_t *)&g_R320_work->unk_2D0[0x18];
          }
        }
      }
    }
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000) != 0 )
  {
    if ( r320_setChange(0x39, 0x1D, 0x44u, 0x28) )
      cEmWrap::setGoto(&g_R320_work->emWrap_C[0x28], &pPL->pos_94, 6);
    if ( r320_setChange(0x44, 0x28, 0x3Eu, 0x27) )
      cEmWrap::setGoto(&g_R320_work->emWrap_C[0x27], &pPL->pos_94, 0xC);
    if ( r320_setChange(0x2B, 0x22, 0x33u, 0x30) )
      cEmWrap::setGoto(&g_R320_work->emWrap_C[0x30], &pPL->pos_94, 6);
    if ( r320_setChange(0x33, 0x30, 0x37u, 0x24) )
      cEmWrap::setGoto(&g_R320_work->emWrap_C[0x24], &pPL->pos_94, 6);
    if ( r320_setChange(0x2F, 0x1B, 0x45u, 0x29) )
      cEmWrap::setGoto(&g_R320_work->emWrap_C[0x29], &pPL->pos_94, 0xC);
    if ( r320_setChange(0x45, 0x29, 0x3Du, 0x26) )
      cEmWrap::setGoto(&g_R320_work->emWrap_C[0x26], &pPL->pos_94, 6);
    if ( r320_setChange(0x2E, 0x20, 0x31u, 0x2E) )
      cEmWrap::setGoto(&g_R320_work->emWrap_C[0x2E], &pPL->pos_94, 6);
    if ( r320_setChange(0x31, 0x2E, 0x35u, 0x32) )
      cEmWrap::setGoto(&g_R320_work->emWrap_C[0x32], &pPL->pos_94, 0xC);
    if ( r320_setChange(0x2D, 0x35, 0x34u, 0x31) )
      cEmWrap::setGoto(&g_R320_work->emWrap_C[0x31], &pPL->pos_94, 0xC);
    if ( r320_setChange(0x36, 0x33, 0x32u, 0x2F) )
      cEmWrap::setGoto(&g_R320_work->emWrap_C[0x2F], &pPL->pos_94, 0xC);
    r320Work7 = g_R320_work;
    *(float *)&g_R320_work->unk_2D0[0x28] = *(float *)&g_R320_work->unk_2D0[0x28] - pG->deltaTime_70;
    if ( *(float *)&r320Work7->unk_2D0[0x28] < 0.0 )
    {
      ObjGatling = r320Work7->ObjGatling_2B8[2];
      if ( ObjGatling )
        cObjGatling::stopFire(ObjGatling);
      ObjGatling2 = g_R320_work->ObjGatling_2B8[3];
      if ( ObjGatling2 )
        cObjGatling::stopFire(ObjGatling2);
      ObjGatling3 = g_R320_work->ObjGatling_2B8[4];
      if ( ObjGatling3 )
        cObjGatling::stopFire(ObjGatling3);
    }
    r320Work8 = g_R320_work;
    if ( *(float *)&g_R320_work->unk_2D0[0x28] < -75.0 )
    {
      *(float *)&g_R320_work->unk_2D0[0x28] = 120.0;
      *(float *)&r320Work8->unk_2D0[0x28] = 1.0 - pG->deltaTime_70 + 120.0;
      ObjGatling4 = r320Work8->ObjGatling_2B8[2];
      if ( ObjGatling4 )
        cObjGatling::setFire(ObjGatling4);
      ObjGatling5 = g_R320_work->ObjGatling_2B8[3];
      if ( ObjGatling5 )
        cObjGatling::setFire(ObjGatling5);
      ObjGatling6 = g_R320_work->ObjGatling_2B8[4];
      if ( ObjGatling6 )
        cObjGatling::setFire(ObjGatling6);
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x2000000) != 0 && cEmWrap::isActive(&g_R320_work->emWrap_C[0x1B])
      || (pG->Flags_ROOM_0_174[2] & 0x1000000) != 0 && cEmWrap::isActive(&g_R320_work->emWrap_C[0x1B]) )
    {
      ObjGatling7 = g_R320_work->ObjGatling_2B8[4];
      if ( ObjGatling7 )
        cObjGatling::stopFire(ObjGatling7);
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x1000000) != 0 && cEmWrap::isActive(&g_R320_work->emWrap_C[0x1B]) )
    {
      ObjGatling8 = g_R320_work->ObjGatling_2B8[2];
      if ( ObjGatling8 )
        cObjGatling::stopFire(ObjGatling8);
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x800000) != 0 && cEmWrap::isActive(&g_R320_work->emWrap_C[0x1B]) )
    {
      ObjGatling9 = g_R320_work->ObjGatling_2B8[4];
      if ( ObjGatling9 )
        cObjGatling::stopFire(ObjGatling9);
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x400000) != 0 && cEmWrap::isActive(&g_R320_work->emWrap_C[0x25]) )
    {
      ObjGatling10 = g_R320_work->ObjGatling_2B8[3];
      if ( ObjGatling10 )
        cObjGatling::stopFire(ObjGatling10);
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x200000) != 0 )
    {
      ObjGatling11 = g_R320_work->ObjGatling_2B8[2];
      if ( ObjGatling11 )
        cObjGatling::stopFire(ObjGatling11);
    }
    if ( (pG->Flags_ROOM_0_174[0] & 0x10000000) == 0
      && cEmWrap::isAlive(&g_R320_work->emWrap_C[0x25])
      && !cEmWrap::isActive(&g_R320_work->emWrap_C[0x25]) )
    {
      SceAtSetEnable(0x95u, 1);
    }
    if ( (pG->Flags_ROOM_0_174[0] & 0x8000000) == 0
      && cEmWrap::isAlive(&g_R320_work->emWrap_C[0x1B])
      && !cEmWrap::isActive(&g_R320_work->emWrap_C[0x1B]) )
    {
      SceAtSetEnable(0x94u, 1);
    }
    if ( (pG->Flags_ROOM_0_174[0] & 0x4000000) == 0
      && cEmWrap::isAlive(&g_R320_work->emWrap_C[0x20])
      && !cEmWrap::isActive(&g_R320_work->emWrap_C[0x20]) )
    {
      SceAtSetEnable(0x96u, 1);
    }
  }
  sceCountEmAliveRet = SceCountEmAlive(0x10, 0x20);
  r320Work9 = g_R320_work;
  g_R320_work->field_334 = sceCountEmAliveRet;
  ObjGatling12 = r320Work9->ObjGatling_2B8[4];
  if ( ObjGatling12 )
  {
    if ( (ObjGatling12->be_flag_4 & 2) == 0 )
      SceAtSetEnable(0x36u, 0);
  }
}
// 3EFE6D: variable 'v26' is possibly undefined
// 3EFEDA: variable 'v27' is possibly undefined
// 3EFF5E: variable 'v29' is possibly undefined

//======================================================================
// dynInit_flt_87C128_plusPi_6FFA80
// FO: 0x006FEE80 | RVA: 0x006FFA80 | VA: 0x00AFFA80 | address: VERIFIED
// 1.1.0 FO: 0x007001D0 | RVA: 0x00700DD0 | VA: 0x00B00DD0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C128_plusPi_6FFA80()
{
  flt_87C128 = flt_81F5E8 + 3.141592741012573;
}

