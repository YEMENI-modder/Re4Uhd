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
//======================================================================
void __usercall r320_emset(uint32_t a1@<eax>, int a2@<ecx>)
{
  char curEmListNumber_4FB3; // cl
  uint32_t *v4; // edx
  int v5; // esi

  pG->Em_list_5410[a1].be_flag_0 &= ~2u;
  curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
  if ( curEmListNumber_4FB3 >= 0 )
  {
    v4 = &pG->Em_flg_502C[curEmListNumber_4FB3][a1 >> 5];
    *v4 &= ~(0x80000000 >> (a1 & 0x1F));
  }
  v5 = a2;
  cEmWrap::setEm(&g_R320_work->emWrap_C[v5], a1, 0xFFFFFFFF, 1, 1, 1);
  if ( cEmWrap::isActive(&g_R320_work->emWrap_C[v5]) )
    cEmWrap::setFindPL(&g_R320_work->emWrap_C[v5]);
}

//======================================================================
// setMisileUseNum
// FO: 0x003E5CB0 | RVA: 0x003E68B0 | VA: 0x007E68B0 | address: VERIFIED
// 1.1.0 FO: 0x003E6E50 | RVA: 0x003E7A50 | VA: 0x007E7A50 | code: same
// called by: R320Init, attack_heri0, attack_heri1, attack_heri2, attack_heri3, attack_heri4, r320_addMisileUseNum
//======================================================================
ROOM_SAVE_DATA *__cdecl setMisileUseNum(char a1)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v2; // eax
  ROOM_SAVE_DATA *result; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (a1 & 1) != 0 )
    RoomSavePtr->save_flg_4[0] |= 0x1000u;
  else
    RoomSavePtr->save_flg_4[0] &= ~0x1000u;
  v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (a1 & 2) != 0 )
    v2->save_flg_4[0] |= 0x800u;
  else
    v2->save_flg_4[0] &= ~0x800u;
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
  int v0; // esi
  bool v1; // zf
  int result; // eax

  v0 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000) != 0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800) != 0 )
    v0 += 2;
  v1 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400) == 0;
  result = v0 + 4;
  if ( v1 )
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
  ROOM_SAVE_DATA *result; // eax
  char MisileUseNum; // al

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
void __cdecl r320_em_all_destroy_task()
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
//======================================================================
int __usercall getHeriTimeWait@<eax>(int a1@<eax>)
{
  uint8_t dynamicDifficultyLevel_4F98; // cl
  int result; // eax

  dynamicDifficultyLevel_4F98 = pG->dynamicDifficultyLevel_4F98;
  result = dword_81F648[a1];
  if ( dynamicDifficultyLevel_4F98 <= 2u )
    result = (__int64)((double)(unsigned int)result * 0.4000000059604645);
  if ( dynamicDifficultyLevel_4F98 == 3 )
    result = (__int64)((double)(unsigned int)result * 0.5);
  if ( dynamicDifficultyLevel_4F98 == 4 )
    result = (__int64)((double)(unsigned int)result * 0.6000000238418579);
  if ( dynamicDifficultyLevel_4F98 == 5 )
    result = (__int64)((double)(unsigned int)result * 0.699999988079071);
  if ( dynamicDifficultyLevel_4F98 == 6 )
    result = (__int64)(double)(unsigned int)result;
  if ( dynamicDifficultyLevel_4F98 == 7 )
    result = (__int64)((double)(unsigned int)result * 1.700000047683716);
  if ( dynamicDifficultyLevel_4F98 == 8 )
    result = (__int64)((double)(unsigned int)result * 2.799999952316284);
  if ( dynamicDifficultyLevel_4F98 == 9 )
    result = (__int64)((double)(unsigned int)result * 4.5);
  if ( dynamicDifficultyLevel_4F98 == 0xA )
    return (__int64)((double)(unsigned int)result * 5.5);
  return result;
}
// 81F648: using guessed type int dword_81F648[11];

//======================================================================
// SetHeriTargetEm
// FO: 0x003E6240 | RVA: 0x003E6E40 | VA: 0x007E6E40 | address: VERIFIED
// 1.1.0 FO: 0x003E73E0 | RVA: 0x003E7FE0 | VA: 0x007E7FE0 | code: same
// called by: R320Main
//======================================================================
void SetHeriTargetEm()
{
  uint32_t v0; // eax
  char v1; // bl
  cEm *Ptr; // edi
  cEm_vtbl *v3; // esi
  cEm *v4; // eax
  uint32_t v5; // ebx
  uint32_t v6; // esi
  unsigned int i; // edi
  float l_pl_378; // [esp+Ch] [ebp-4h]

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
        v4 = cEmWrap::getPtr(&g_R320_work->emWrap_C[g_R320_work->field_33C]);
        ((void (__thiscall *)(cEm *, Vec *))v3[1].matUpdate)(Ptr, &v4->pos_94);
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
    l_pl_378 = 0.0;
    for ( i = 0; i < 0x39; ++i )
    {
      if ( v6 != 0x20
        && v6 != 0x1B
        && v6 != 0x25
        && v6
        && v6 != 0x12
        && v6 != 0x1A
        && cEmWrap::isActive(&g_R320_work->emWrap_C[i])
        && l_pl_378 < (double)cEmWrap::getPtr(&g_R320_work->emWrap_C[i])->l_pl_378 )
      {
        l_pl_378 = cEmWrap::getPtr(&g_R320_work->emWrap_C[i])->l_pl_378;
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
//======================================================================
int __usercall r320_setChange@<eax>(int a1@<eax>, int a2@<ecx>, uint32_t a3@<edi>, int a4)
{
  int v5; // esi
  int v6; // eax
  char curEmListNumber_4FB3; // al
  uint32_t *v8; // eax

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
  if ( (pG->Em_list_5410[a3].be_flag_0 & 2) != 0 || cEmWrap::isActive(&g_R320_work->emWrap_C[a2]) )
    return 0;
  curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
  if ( curEmListNumber_4FB3 >= 0 )
  {
    v8 = &pG->Em_flg_502C[curEmListNumber_4FB3][a3 >> 5];
    *v8 &= ~(0x80000000 >> (a3 & 0x1F));
  }
  cEmWrap::setEm(&g_R320_work->emWrap_C[a4], a3, 7, 0, 1, 1);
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
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEm *Ptr; // eax
  uint32_t *pRoom_40; // edx
  R320_WORK_mb *v3; // ecx
  R320_WORK_mb *v4; // eax
  cParts *result; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x800000u;
  r320_emset(0x5Au, 1);
  r320_emset(0x53u, 0);
  Ptr = cEmWrap::getPtr(g_R320_work->emWrap_C);
  if ( Ptr )
  {
    Ptr->flag_3D0 |= 1u;
    pRoom_40 = pG->pRoom_40;
    ((void (__thiscall *)(cEm *, cObjGatling *, uint32_t, uint32_t, uint32_t, uint32_t))Ptr->__vftable[2].setNoItem)(
      Ptr,
      g_R320_work->ObjGatling_2B8[0],
      (int)pRoom_40 + pRoom_40[0x24],
      (int)pRoom_40 + pRoom_40[0x25],
      (int)pRoom_40 + pRoom_40[0x26],
      (int)pRoom_40 + pRoom_40[0x27]);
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
  v3 = g_R320_work;
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  cEmWrap::setNoSuspend(v3->emWrap_C, 0);
  cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[1], 0);
  v4 = g_R320_work;
  g_R320_work->ObjGatling_2B8[0]->ang_A0.y = -0.91606998;
  result = v4->ObjGatling_2B8[0]->childParts_F4;
  result->nextParts_F4->nextParts_F4->ang_A0.x = 0.35561001;
  return result;
}

//======================================================================
// r320_appear_b_exit
// FO: 0x003E6740 | RVA: 0x003E7340 | VA: 0x007E7340 | address: VERIFIED
// 1.1.0 FO: 0x003E78E0 | RVA: 0x003E84E0 | VA: 0x007E84E0 | code: same
// called by: r320_appear_b
//======================================================================
void __cdecl r320_appear_b_exit()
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
void __cdecl r320_appear_c_exit()
{
  R320_WORK_mb *v0; // ecx

  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  v0 = g_R320_work;
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  cEmWrap::setNoSuspend(&v0->emWrap_C[9], 0);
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
void __cdecl r320_appear_f_exit()
{
  R320_WORK_mb *v0; // ecx

  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  v0 = g_R320_work;
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  cEmWrap::setNoSuspend(&v0->emWrap_C[0x1A], 0);
}

//======================================================================
// r320_reva_common_move
// FO: 0x003E6890 | RVA: 0x003E7490 | VA: 0x007E7490 | address: VERIFIED
// 1.1.0 FO: 0x003E7A30 | RVA: 0x003E8630 | VA: 0x007E8630 | code: same
// GameCube name: reva_common_move
// called by: r320_reva_b_down, r320_reva_c_down, r320_switch1_move, r320_switch2_move, r320_switch3_move
//======================================================================
void __usercall r320_reva_common_move(int a1@<eax>, float a2, float a3)
{
  int v4; // esi
  double v5; // st7
  double v6; // st6
  float *p_deltaTime_70; // ecx
  int v8; // edx
  double v9; // st5
  double v10; // st5
  float v11; // [esp+4h] [ebp-8h]
  float v12; // [esp+8h] [ebp-4h]

  v12 = 0.0;
  *(_DWORD *)(a1 + 4) |= 0x20u;
  SndCall(6u, 0xFu, (Vec *)(a1 + 0x94), 0, 0, 0);
  v4 = *(_DWORD *)(a1 + 0xF4);
  v11 = flt_81F674;
  v5 = a3;
  v6 = (float)0.0;
  while ( 1 )
  {
    p_deltaTime_70 = &pG->deltaTime_70;
    if ( a2 >= v5 )
    {
      v8 = 0;
      v9 = *(float *)(v4 + 0xA8) - v6 * *p_deltaTime_70;
    }
    else
    {
      v8 = 1;
      v9 = v6 * *p_deltaTime_70 + *(float *)(v4 + 0xA8);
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
    v12 = v6 + v11 * 1.850000023841858 * *p_deltaTime_70;
    goto LABEL_11;
  }
LABEL_8:
  *(float *)(v4 + 0xA8) = v5;
}
// 81F674: using guessed type float flt_81F674;

//======================================================================
// r320_reva_b_down
// FO: 0x003E69B0 | RVA: 0x003E75B0 | VA: 0x007E75B0 | address: VERIFIED
// 1.1.0 FO: 0x003E7B50 | RVA: 0x003E8750 | VA: 0x007E8750 | code: same
// address taken by: r320_gate2_close
//======================================================================
void __cdecl r320_reva_b_down()
{
  cObjScr *ObjPtr; // eax

  ObjPtr = SmdGetObjPtr(0x2F);
  r320_reva_common_move((int)ObjPtr, -1.24, -0.58999997);
}

//======================================================================
// r320_reva_c_down
// FO: 0x003E69F0 | RVA: 0x003E75F0 | VA: 0x007E75F0 | address: VERIFIED
// 1.1.0 FO: 0x003E7B90 | RVA: 0x003E8790 | VA: 0x007E8790 | code: same
// address taken by: r320_gate2_close
//======================================================================
void __cdecl r320_reva_c_down()
{
  cObjScr *ObjPtr; // eax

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
  cObjGatling *result; // eax
  cObjGatling *v1; // eax
  cObjGatling *v2; // eax
  float v3; // [esp+Ch] [ebp-20h]
  float v4; // [esp+Ch] [ebp-20h]
  float v5; // [esp+Ch] [ebp-20h]
  Vec pos; // [esp+10h] [ebp-1Ch] BYREF
  Vec ang; // [esp+1Ch] [ebp-10h] BYREF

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
      v1 = SetObjGatling(
             (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
             (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
             &pos,
             &ang);
      g_R320_work->ObjGatling_2B8[2] = v1;
      if ( v1 )
      {
        cObjGatling::setBreakMode(v1, 1u);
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
      v2 = SetObjGatling(
             (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
             (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
             &pos,
             &ang);
      g_R320_work->ObjGatling_2B8[3] = v2;
      if ( v2 )
      {
        cObjGatling::setBreakMode(v2, 1u);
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
  cPlayer *v0; // esi
  cEm *Ptr; // eax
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

  v0 = pPL;
  Ptr = cEmWrap::getPtr(&g_R320_work->emWrap_0);
  if ( Ptr )
    ((void (__thiscall *)(cEm *, void *))Ptr->__vftable[1].matUpdate)(Ptr, &unk_81F584);
  cPlayer::beginAction(v0);
  pPL->atari_2B4.m_flag_1A &= ~0x100u;
  pPL->atari_2B4.m_flag_1A &= ~0x200u;
  cAtariInfo::setPriority(&pPL->atari_2B4, PRI_LV1);
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
  setRightHand = v0->setRightHand;
  v0->be_flag_4 &= ~0x10u;
  setRightHand(v0, 1);
  cPlWep::setTrans(v0->Wep_7D8, 0, 0);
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
      PlWepHitCheck2(0, &pPL->pos_94, &pPL->pos_94, 0x13u, 2u, 1500.0);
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
  v0->setRightHand(v0, 1);
  cPlWep::setTrans(v0->Wep_7D8, 1, 0);
  cPlayer::endAction(v0, 5u);
  cDmgInfo::clear(&pPL->m_DmgInfo_328);
  pPL->atari_2B4.m_flag_1A |= 0x100u;
  pPL->atari_2B4.m_flag_1A |= 0x200u;
  cAtariInfo::setPriority(&pPL->atari_2B4, PRI_NORMAL);
  v6 = g_R320_work;
  v0->be_flag_4 |= 0x10u;
  return ((int (__thiscall *)(cObj *, int))v6->SmdObjPtr_330->setNoSuspend)(v6->SmdObjPtr_330, 1);
}

//======================================================================
// r320_gate1_open
// FO: 0x003E71E0 | RVA: 0x003E7DE0 | VA: 0x007E7DE0 | address: VERIFIED
// 1.1.0 FO: 0x003E8380 | RVA: 0x003E8F80 | VA: 0x007E8F80 | code: same
// GameCube name: gate1_open
// called by: r320_switch1_move
//======================================================================
void __cdecl r320_gate1_open(char a1)
{
  cObjScr *ObjPtr; // esi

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
  cObjScr *ObjPtr; // esi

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
  cObjScr *ObjPtr; // esi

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
  R320_WORK_mb *v0; // eax
  cObjScr *ObjPtr; // esi
  R320_WORK_mb *result; // eax

  pG->Flags_ROOM_0_174[1] |= 0x10000000u;
  pG->Flags_KEY_LOCK_3_52F8[0] &= ~KYF_ST3_18;
  v0 = g_R320_work;
  if ( g_R320_work->ObjGatling_2B8[2] )
    g_R320_work->ObjGatling_2B8[2]->be_flag_4 &= ~0x20u;
  if ( v0->ObjGatling_2B8[3] )
    v0->ObjGatling_2B8[3]->be_flag_4 &= ~0x20u;
  if ( v0->ObjGatling_2B8[4] )
    v0->ObjGatling_2B8[4]->be_flag_4 &= ~0x20u;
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
    *(_DWORD *)&result->emWrap_0.m_set_no_2 |= 0x20u;
  }
  return result;
}

//======================================================================
// destroy_0
// FO: 0x003E7870 | RVA: 0x003E8470 | VA: 0x007E8470 | address: VERIFIED
// 1.1.0 FO: 0x003E8A10 | RVA: 0x003E9610 | VA: 0x007E9610 | code: same
// address taken by: attack_heri0
//======================================================================
void __cdecl destroy_0()
{
  cEm *Ptr; // esi
  GLOBAL_WK *v1; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R320_WORK_mb *v3; // ecx
  R320_WORK_mb *v4; // edx
  R320_WORK_mb *v5; // ecx
  cEm *v6; // eax
  Vec pOfs; // [esp+8h] [ebp-1Ch] BYREF
  Vec pAng; // [esp+14h] [ebp-10h] BYREF

  Ptr = cEmWrap::getPtr(&g_R320_work->emWrap_0);
  if ( Ptr )
  {
    while ( !((int (__thiscall *)(cEm *))Ptr->__vftable[1].move)(Ptr) )
      SceSleep(1u);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_0, 1u);
    pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
    SceEventStart(1);
    CameraControl::CutCall(&CamCtrl, 8);
    v1 = pG;
    if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
    {
      do
      {
        SceSleep(1u);
        v1 = pG;
      }
      while ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 );
    }
    v1->Flags_ROOM_0_174[0] &= ~0x80000000;
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v3 = g_R320_work;
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    cSatMgr::destroy(&EatMgr, v3->Eat_314[6]);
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
    v4 = g_R320_work;
    pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
    cObjGatling::setBreak(v4->ObjGatling_2B8[0]);
    cEmWrap::destroy(g_R320_work->emWrap_C);
    v5 = g_R320_work;
    *(float *)&g_R320_work->unk_2D0[0x2C] = 150.0;
    *(float *)&v5->unk_2D0[0x2C] = 1.0 - pG->deltaTime_70 + 150.0;
    v6 = cEmWrap::getPtr(&v5->emWrap_0);
    if ( v6 )
    {
      if ( pG->dynamicDifficultyLevel_4F98 <= 8u )
        ((void (__thiscall *)(cEm *))v6->__vftable[1].setItem)(v6);
    }
  }
}
// 81F5EC: using guessed type float flt_81F5EC;

//======================================================================
// destroy_2
// FO: 0x003E7B40 | RVA: 0x003E8740 | VA: 0x007E8740 | address: VERIFIED
// 1.1.0 FO: 0x003E8CE0 | RVA: 0x003E98E0 | VA: 0x007E98E0 | code: same
// address taken by: attack_heri2
//======================================================================
void __cdecl destroy_2()
{
  GLOBAL_WK *v0; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R320_WORK_mb *v2; // ecx
  AREA_HIT_DATA *p_HitData_4; // edi
  SCE_AT_DATA *v4; // eax
  SCE_AT_DATA *i; // esi
  R320_WORK_mb *v6; // eax
  Vec newPos; // [esp+Ch] [ebp-28h] BYREF
  Vec pAng; // [esp+18h] [ebp-1Ch] BYREF
  Vec pOfs; // [esp+24h] [ebp-10h] BYREF

  v0 = pG;
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
  {
    do
    {
      SceSleep(1u);
      v0 = pG;
    }
    while ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 );
  }
  v0->Flags_ROOM_0_174[0] &= ~0x80000000;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v2 = g_R320_work;
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  cSatMgr::destroy(&EatMgr, v2->Eat_314[5]);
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
  p_HitData_4 = &SceAtPtr(0x2Fu)->HitData_4;
  if ( AreaHitCheck(p_HitData_4, &pPL->pos_94) && (PlGetStatus() & 0x40000) == 0 )
  {
    newPos.x = 58557.0;
    newPos.y = 11819.0;
    newPos.z = 13270.0;
    cModel::setPos(pPL, &newPos);
    CameraControl::Comeback(&CamCtrl, 0);
  }
  v4 = sceAtSetOtStart();
  for ( i = sceAtGetOtAddr(v4); i; i = sceAtGetOtAddr(i) )
  {
    if ( i->id_35 == SCE_TYPE_ITEM && AreaHitCheck(p_HitData_4, (const Vec *)&i->EventParameters_5C) )
      SceAtSetEnable(i->no_36, 0);
  }
  cEmWrap::setNoSuspend(&g_R320_work->emWrap_0, 0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  v6 = g_R320_work;
  *(float *)&g_R320_work->unk_2D0[0x2C] = 150.0;
  *(float *)&v6->unk_2D0[0x2C] = 1.0 - pG->deltaTime_70 + 150.0;
}
// 81F5EC: using guessed type float flt_81F5EC;

//======================================================================
// destroy_3
// FO: 0x003E7EC0 | RVA: 0x003E8AC0 | VA: 0x007E8AC0 | address: VERIFIED
// 1.1.0 FO: 0x003E9060 | RVA: 0x003E9C60 | VA: 0x007E9C60 | code: same
// address taken by: attack_heri3
//======================================================================
void __cdecl destroy_3()
{
  GLOBAL_WK *i; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R320_WORK_mb *v2; // ecx
  R320_WORK_mb *v3; // eax
  cEm *ppEm; // [esp+4h] [ebp-20h] BYREF
  Vec pOfs; // [esp+8h] [ebp-1Ch] BYREF
  Vec pAng; // [esp+14h] [ebp-10h] BYREF

  for ( i = pG; (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0; i = pG )
    SceSleep(1u);
  i->Flags_ROOM_0_174[0] &= ~0x80000000;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v2 = g_R320_work;
  RoomSavePtr->save_flg_4[0] |= 0x8000000u;
  cSatMgr::destroy(&EatMgr, v2->Eat_314[0]);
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
  v3 = g_R320_work;
  *(float *)&g_R320_work->unk_2D0[0x2C] = 150.0;
  *(float *)&v3->unk_2D0[0x2C] = 1.0 - pG->deltaTime_70 + 150.0;
}
// 81F5EC: using guessed type float flt_81F5EC;

//======================================================================
// r320_destroy_4
// FO: 0x003E81A0 | RVA: 0x003E8DA0 | VA: 0x007E8DA0 | address: VERIFIED
// 1.1.0 FO: 0x003E9340 | RVA: 0x003E9F40 | VA: 0x007E9F40 | code: same
// GameCube name: destroy_4
// address taken by: attack_heri4
//======================================================================
void r320_destroy_4()
{
  GLOBAL_WK *i; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R320_WORK_mb *v2; // ecx
  R320_WORK_mb *v3; // ecx
  R320_WORK_mb *v4; // eax
  SCE_AT_DATA *v5; // eax
  Vec newPos; // [esp+4h] [ebp-28h] BYREF
  Vec pAng; // [esp+10h] [ebp-1Ch] BYREF
  Vec pOfs; // [esp+1Ch] [ebp-10h] BYREF

  pG->Flags_ROOM_0_174[0] |= 0x10000000u;
  for ( i = pG; (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0; i = pG )
    SceSleep(1u);
  i->Flags_ROOM_0_174[0] &= ~0x80000000;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v2 = g_R320_work;
  RoomSavePtr->save_flg_4[0] |= 0x4000000u;
  cSatMgr::destroy(&EatMgr, v2->Eat_314[1]);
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
  v3 = g_R320_work;
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  cSatMgr::destroy(&SatMgr, v3->Sat_304[2]);
  SceAtSetEnable(0x28u, 1);
  v4 = g_R320_work;
  *(float *)&g_R320_work->unk_2D0[0x2C] = 150.0;
  *(float *)&v4->unk_2D0[0x2C] = 1.0 - pG->deltaTime_70 + 150.0;
  v5 = SceAtPtr(0x34u);
  if ( AreaHitCheck(&v5->HitData_4, &pPL->pos_94) )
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
// 81F5EC: using guessed type float flt_81F5EC;

//======================================================================
// destroy_5
// FO: 0x003E84B0 | RVA: 0x003E90B0 | VA: 0x007E90B0 | address: VERIFIED
// 1.1.0 FO: 0x003E9650 | RVA: 0x003EA250 | VA: 0x007EA250 | code: same
// address taken by: attack_heri4
//======================================================================
R320_WORK_mb *destroy_5()
{
  GLOBAL_WK *i; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R320_WORK_mb *v2; // ecx
  SCE_AT_DATA *v3; // eax
  R320_WORK_mb *result; // eax
  Vec newPos; // [esp+4h] [ebp-28h] BYREF
  Vec pAng; // [esp+10h] [ebp-1Ch] BYREF
  Vec pOfs; // [esp+1Ch] [ebp-10h] BYREF

  pG->Flags_ROOM_0_174[0] |= 0x8000000u;
  for ( i = pG; (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0; i = pG )
    SceSleep(1u);
  i->Flags_ROOM_0_174[0] &= ~0x80000000;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v2 = g_R320_work;
  RoomSavePtr->save_flg_4[0] |= 0x2000000u;
  cSatMgr::destroy(&EatMgr, v2->Eat_314[3]);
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
  v3 = SceAtPtr(0x35u);
  if ( AreaHitCheck(&v3->HitData_4, &pPL->pos_94) )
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
// 81F5EC: using guessed type float flt_81F5EC;

//======================================================================
// destroy_6
// FO: 0x003E8750 | RVA: 0x003E9350 | VA: 0x007E9350 | address: VERIFIED
// 1.1.0 FO: 0x003E98F0 | RVA: 0x003EA4F0 | VA: 0x007EA4F0 | code: same
// address taken by: attack_heri4
//======================================================================
void __cdecl destroy_6()
{
  GLOBAL_WK *i; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R320_WORK_mb *v2; // ecx
  R320_WORK_mb *v3; // eax
  Vec pAng; // [esp+4h] [ebp-1Ch] BYREF
  Vec pOfs; // [esp+10h] [ebp-10h] BYREF

  pG->Flags_ROOM_0_174[0] |= 0x4000000u;
  for ( i = pG; (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0; i = pG )
    SceSleep(1u);
  i->Flags_ROOM_0_174[0] &= ~0x80000000;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v2 = g_R320_work;
  RoomSavePtr->save_flg_4[0] |= 0x1000000u;
  cSatMgr::destroy(&EatMgr, v2->Eat_314[2]);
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
  v3 = g_R320_work;
  *(float *)&g_R320_work->unk_2D0[0x2C] = 150.0;
  *(float *)&v3->unk_2D0[0x2C] = 1.0 - pG->deltaTime_70 + 150.0;
}
// 81F5EC: using guessed type float flt_81F5EC;

//======================================================================
// Evt_R320S00_Func
// FO: 0x003E8960 | RVA: 0x003E9560 | VA: 0x007E9560 | address: VERIFIED
// 1.1.0 FO: 0x003E9B00 | RVA: 0x003EA700 | VA: 0x007EA700 | code: same
// address taken by: R320Init
//======================================================================
void __cdecl Evt_R320S00_Func(Event *pEvent)
{
  uint32_t FuncType_F0; // eax
  cObjScr *ObjPtr; // edi
  cSmdWork *WorkPtr; // edi
  cObjScr *v4; // eax
  cModel *v5; // esi
  uint32_t pAddr; // [esp+4h] [ebp-24h] BYREF
  float NowFrame_98; // [esp+8h] [ebp-20h] BYREF
  Vec newPos; // [esp+Ch] [ebp-1Ch] BYREF
  Vec newAng; // [esp+18h] [ebp-10h] BYREF

  newPos.x = 0.0;
  FuncType_F0 = pEvent->FuncType_F0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  newAng.x = 0.0;
  newAng.y = 0.0;
  newAng.z = 0.0;
  switch ( FuncType_F0 )
  {
    case 0u:
      SmdSetTrans(0x25, 1);
      SmdSetTrans(0x27, 1);
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
      break;
    case 1u:
      if ( !pEvent->NowCut_A0 )
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 1) )
        {
          EventMgr::EvtReadAram(&EvtMgr, "event/evd/r320s01.evd", 0, 0, EvtReadNoBlock, 0);
          Flags_ROOM_SetBit(0x30u);
        }
        if ( !pEvent->NowCut_A0 )
        {
          NowFrame_98 = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
          {
            SmdSetTrans(0x27, 0);
            if ( Event::GetMod(pEvent, &pAddr, "evm7900", 0, 0) )
              *(_BYTE *)(pAddr + 0x1B4) = 1;
            if ( Event::GetMod(pEvent, &pAddr, "evm8000", 0, 0) )
              *(_BYTE *)(pAddr + 0x1B4) = 1;
            if ( Event::GetMod(pEvent, &pAddr, "evma000", 0, 0) )
              *(_BYTE *)(pAddr + 0x1B4) = 1;
            if ( Event::GetMod(pEvent, &pAddr, "evm3200", 0, 0) )
              *(_BYTE *)(pAddr + 0x1B4) = 0x40;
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
            NowFrame_98 = pEvent->NowFrame_98;
            if ( FixedFrame::operator==(&NowFrame_98, 0) )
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
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0x78) )
          j_j_FadeSet(2, pEvent->MaxFrame_9C - 0x78, 0);
      }
      break;
    case 2u:
      WorkPtr = SmdGetWorkPtr(0x22);
      v4 = SmdGetObjPtr(0x22);
      v5 = v4;
      if ( v4 && WorkPtr )
      {
        cModel::setPos(v4, &WorkPtr->Pos_0);
        cModel::setAng(v5, &WorkPtr->Ang_C);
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
    case 3u:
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
void __cdecl Evt_R320S01_Func(Event *pEvent)
{
  uint32_t FuncType_F0; // eax
  uint32_t v2; // eax
  cSmdWork *WorkPtr; // edi
  cObjScr *ObjPtr; // eax
  cModel *v5; // esi
  cObjScr *v6; // edi
  int NowCut_A0; // eax
  int v8; // eax
  float NowFrame_98; // [esp+4h] [ebp-24h] BYREF
  cObj18 *pMod; // [esp+8h] [ebp-20h] BYREF
  Vec newAng; // [esp+Ch] [ebp-1Ch] BYREF
  Vec newPos; // [esp+18h] [ebp-10h] BYREF

  newPos.x = 0.0;
  FuncType_F0 = pEvent->FuncType_F0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  newAng.x = 0.0;
  newAng.y = 0.0;
  newAng.z = 0.0;
  if ( FuncType_F0 )
  {
    v2 = FuncType_F0 - 1;
    if ( v2 )
    {
      if ( v2 == 1 )
      {
        WorkPtr = SmdGetWorkPtr(0x22);
        ObjPtr = SmdGetObjPtr(0x22);
        v5 = ObjPtr;
        if ( ObjPtr )
        {
          if ( WorkPtr )
          {
            cModel::setPos(ObjPtr, &WorkPtr->Pos_0);
            cModel::setAng(v5, &WorkPtr->Ang_C);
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
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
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
          v6 = SmdGetObjPtr(0x22);
          if ( v6 )
          {
            SmdSetTrans(0x22, 1);
            Event::SetMod(pEvent, "scr0000", (uint32_t)v6, 5u, 0, 2u, 0);
            cModel::setPos(v6, &newPos);
            cModel::setAng(v6, &newAng);
            v6->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, v6);
          }
          FadeSet_0(2, 0x1Eu, 0);
        }
      }
      NowCut_A0 = pEvent->NowCut_A0;
      if ( NowCut_A0 >= 5 && (NowCut_A0 <= 8 || NowCut_A0 == 0xF) )
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
          SmdSetTrans(0x28, 0);
      }
      else
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
          SmdSetTrans(0x28, 1);
      }
      if ( pEvent->NowCut_A0 == 0xF )
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
          SmdSetTrans(0x34, 0);
      }
      else
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
          SmdSetTrans(0x34, 1);
      }
      v8 = pEvent->NowCut_A0;
      if ( v8 )
      {
        if ( v8 == 0xF )
        {
          NowFrame_98 = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
          {
            SmdSetTrans(1, 0);
            SmdSetTrans(2, 0);
            SmdSetTrans(0x25, 1);
          }
          NowFrame_98 = pEvent->NowFrame_98;
          if ( NowFrame_98 < 6.0 )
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
          NowFrame_98 = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0x1E) )
            SmdSetTrans(0x25, 0);
        }
        else
        {
          NowFrame_98 = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
          {
            SmdSetTrans(1, 1);
            SmdSetTrans(2, 1);
          }
        }
      }
      else
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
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
//======================================================================
void __usercall r320_deleteFarEm(unsigned int a1@<eax>)
{
  uint32_t v2; // eax
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edi
  unsigned int i; // esi
  double v7; // [esp+4h] [ebp-18h]
  double v8; // [esp+4h] [ebp-18h]
  double v9; // [esp+Ch] [ebp-10h]
  double v10; // [esp+Ch] [ebp-10h]
  double v11; // [esp+Ch] [ebp-10h]
  float v12; // [esp+10h] [ebp-Ch]
  int v13; // [esp+14h] [ebp-8h]
  float v14; // [esp+18h] [ebp-4h]

  v2 = SceCountEmAlive(0x10, 0x20);
  g_R320_work->field_334 = v2;
  if ( v2 > a1 )
  {
    v3 = v2 - a1;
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
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // eax
  cObjScr *v3; // eax
  double v4; // st7
  cObjScr *v5; // eax
  ROOM_SAVE_DATA *v6; // eax
  float v8; // [esp+0h] [ebp-4h]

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
  v2 = SmdGetObjPtr(0x36);
  SndCall(6u, 0x1Bu, &v2->pos_94, 0, 0, 0);
  v3 = SmdGetObjPtr(0x36);
  v4 = 0.0;
  v3->be_flag_4 |= 0x20u;
  while ( 1 )
  {
    v8 = v4;
    if ( v8 >= 30.0 )
      break;
    v5 = SmdGetObjPtr(0x36);
    v5->childParts_F4->pos_94.x = v5->childParts_F4->pos_94.x - pG->deltaTime_70 * 38.0;
    SceSleep(1u);
    v4 = pG->deltaTime_70 + v8;
  }
  SceSleep(0xFu);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  v6 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v6->save_flg_4[0] |= 0x2000u;
  return cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
}

//======================================================================
// r320_door_opened
// FO: 0x003E99A0 | RVA: 0x003EA5A0 | VA: 0x007EA5A0 | address: VERIFIED
// 1.1.0 FO: 0x003EAB40 | RVA: 0x003EB740 | VA: 0x007EB740 | code: same
// GameCube name: door_opened
// address taken by: R320Init
//======================================================================
void __cdecl r320_door_opened()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax

  SceSleep(1u);
  SceAtSetEnable(0x2Cu, 0);
  ObjPtr = SmdGetObjPtr(0x36);
  ObjPtr->be_flag_4 |= 0x20u;
  v1 = SmdGetObjPtr(0x36);
  v1->childParts_F4->pos_94.x = v1->childParts_F4->pos_94.x - 1140.0;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x14u, ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
}

//======================================================================
// r320_StrCheck
// FO: 0x003E9A10 | RVA: 0x003EA610 | VA: 0x007EA610 | address: VERIFIED
// 1.1.0 FO: 0x003EABB0 | RVA: 0x003EB7B0 | VA: 0x007EB7B0 | code: same
// address taken by: R320Init, r320_heri_event
//======================================================================
void __cdecl __noreturn r320_StrCheck()
{
  char i; // bl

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
void __cdecl r320_tower_explode()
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
  R320_WORK_mb *v0; // eax
  R320_WORK_mb *result; // eax

  v0 = g_R320_work;
  if ( g_R320_work->ObjGatling_2B8[2] )
    g_R320_work->ObjGatling_2B8[2]->be_flag_4 &= ~0x20u;
  if ( v0->ObjGatling_2B8[3] )
    v0->ObjGatling_2B8[3]->be_flag_4 &= ~0x20u;
  if ( v0->ObjGatling_2B8[4] )
    v0->ObjGatling_2B8[4]->be_flag_4 &= ~0x20u;
  SceUpCut(1, 0x1F, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
  result = g_R320_work;
  if ( g_R320_work->ObjGatling_2B8[2] )
    g_R320_work->ObjGatling_2B8[2]->be_flag_4 |= 0x20u;
  if ( result->ObjGatling_2B8[3] )
    result->ObjGatling_2B8[3]->be_flag_4 |= 0x20u;
  if ( result->ObjGatling_2B8[4] )
  {
    result = (R320_WORK_mb *)result->ObjGatling_2B8[4];
    *(_DWORD *)&result->emWrap_0.m_set_no_2 |= 0x20u;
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
  ROOM_SAVE_DATA *RoomSavePtr; // eax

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
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v1; // eax
  ROOM_SAVE_DATA *v2; // eax
  ROOM_SAVE_DATA *v3; // eax
  R320_WORK_mb *v4; // ecx
  Vec newPos; // [esp+0h] [ebp-10h] BYREF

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
  v1 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v1->save_flg_4[0] &= ~0x1000u;
  v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v2->save_flg_4[0] &= ~0x800u;
  v3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v4 = g_R320_work;
  v3->save_flg_4[0] &= ~0x400u;
  cObjGatling::setBreak(v4->ObjGatling_2B8[5]);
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
  ROOM_SAVE_DATA *RoomSavePtr; // eax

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
// 81F518: using guessed type Vec stru_81F518;
// 81F524: using guessed type Vec stru_81F524;
// 81F530: using guessed type Vec stru_81F530;
// 81F554: using guessed type Vec stru_81F554;

//======================================================================
// r320_appear_c
// FO: 0x003EA100 | RVA: 0x003EAD00 | VA: 0x007EAD00 | address: VERIFIED
// 1.1.0 FO: 0x003EB2A0 | RVA: 0x003EBEA0 | VA: 0x007EBEA0 | code: same
// address taken by: R320Init
//======================================================================
void r320_appear_c()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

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
//======================================================================
char __thiscall r320_appear_d(cEmDoor *this)
{
  cParts *childParts_F4; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  unsigned int i; // esi
  int v4; // eax
  cEm *Ptr; // eax
  uint32_t *pRoom_40; // edx
  R320_WORK_mb *v7; // eax
  cParts *nextParts_F4; // edx
  R320_WORK_mb *v9; // eax
  cEm *ppEm; // [esp+0h] [ebp-4h] BYREF

  ppEm = this;
  LOBYTE(childParts_F4) = SceCheckEventStart();
  if ( (_BYTE)childParts_F4 )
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
      pRoom_40 = pG->pRoom_40;
      ((void (__thiscall *)(cEm *, cObjGatling *, uint32_t, uint32_t, uint32_t, uint32_t))Ptr->__vftable[2].setNoItem)(
        Ptr,
        g_R320_work->ObjGatling_2B8[1],
        (int)pRoom_40 + pRoom_40[0x24],
        (int)pRoom_40 + pRoom_40[0x25],
        (int)pRoom_40 + pRoom_40[0x26],
        (int)pRoom_40 + pRoom_40[0x27]);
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
    v7 = g_R320_work;
    g_R320_work->ObjGatling_2B8[1]->ang_A0.y = -1.68495;
    nextParts_F4 = v7->ObjGatling_2B8[1]->childParts_F4->nextParts_F4->nextParts_F4;
    LOBYTE(ppEm) = 0xF;
    nextParts_F4->ang_A0.x = 1.08596;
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
    v9 = g_R320_work;
    g_R320_work->ObjGatling_2B8[1]->ang_A0.y = -1.68495;
    childParts_F4 = v9->ObjGatling_2B8[1]->childParts_F4;
    childParts_F4->nextParts_F4->nextParts_F4->ang_A0.x = 1.08596;
  }
  return (char)childParts_F4;
}
// 3EC0C4: variable 'v4' is possibly undefined
// 81F4F4: using guessed type Vec stru_81F4F4;
// 81F500: using guessed type Vec stru_81F500;
// 81F50C: using guessed type Vec stru_81F50C;

//======================================================================
// r320_appear_e
// FO: 0x003EA730 | RVA: 0x003EB330 | VA: 0x007EB330 | address: VERIFIED
// 1.1.0 FO: 0x003EB8D0 | RVA: 0x003EC4D0 | VA: 0x007EC4D0 | code: same
// address taken by: R320Init
//======================================================================
void r320_appear_e()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEm *ppEm; // [esp+0h] [ebp-14h] BYREF
  Vec pPos; // [esp+4h] [ebp-10h] BYREF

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
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R320_WORK_mb *v1; // ecx
  cEm *Ptr; // eax
  SCE_AT_DATA *v3; // edi
  unsigned int i; // esi
  cEm *v5; // eax
  unsigned int j; // esi
  int v7; // eax
  unsigned int k; // esi
  R320_WORK_mb *v9; // ecx

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v1 = g_R320_work;
  RoomSavePtr->save_flg_4[0] |= 0x40000u;
  Ptr = cEmWrap::getPtr(&v1->emWrap_0);
  if ( Ptr )
    ((void (__thiscall *)(cEm *, void *))Ptr->__vftable[1].matUpdate)(Ptr, &unk_81F590);
  v3 = SceAtPtr(0x13u);
  for ( i = 0; i < 0x39; ++i )
  {
    if ( cEmWrap::isAlive(&g_R320_work->emWrap_C[i]) )
    {
      v5 = cEmWrap::getPtr(&g_R320_work->emWrap_C[i]);
      if ( AreaHitCheck(&v3->HitData_4, &v5->pos_94) )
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
  v9 = g_R320_work;
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  cEmWrap::setNoSuspend(&v9->emWrap_C[0x1A], 0);
}
// 3EC663: variable 'v7' is possibly undefined
// 81F5D8: using guessed type Vec stru_81F5D8;

//======================================================================
// r320_appear_g
// FO: 0x003EAAD0 | RVA: 0x003EB6D0 | VA: 0x007EB6D0 | address: VERIFIED
// 1.1.0 FO: 0x003EBC70 | RVA: 0x003EC870 | VA: 0x007EC870 | code: same
// address taken by: R320Init
//======================================================================
void r320_appear_g()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  int v1; // edi
  unsigned int i; // esi
  cEm *Ptr; // eax
  cObjGatling *v4; // ecx
  cEm *v5; // eax
  cObjGatling *v6; // ecx
  cEm *v7; // eax
  cObjGatling *v8; // ecx
  cObjGatling *v9; // ecx
  cObjGatling *v10; // ecx
  cObjGatling *v11; // ecx
  R320_WORK_mb *v12; // eax
  cObjGatling *v13; // ecx
  cObjGatling *v14; // ecx
  cObjGatling *v15; // ecx
  R320_WORK_mb *v16; // eax
  cObjGatling *v17; // ecx
  cObjGatling *v18; // ecx
  cObjGatling *v19; // ecx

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
      v4 = g_R320_work->ObjGatling_2B8[2];
      if ( v4 )
        ((void (__thiscall *)(cEm *, cObjGatling *, char *, char *, char *, char *))Ptr->__vftable[2].setNoItem)(
          Ptr,
          v4,
          (char *)pG->pRoom_40 + pG->pRoom_40[0x24],
          (char *)pG->pRoom_40 + pG->pRoom_40[0x25],
          (char *)pG->pRoom_40 + pG->pRoom_40[0x26],
          (char *)pG->pRoom_40 + pG->pRoom_40[0x27]);
      cObjGatling::setBreakMode(g_R320_work->ObjGatling_2B8[2], 0);
    }
    r320_emset(0x2Fu, 0x1B);
    v5 = cEmWrap::getPtr(&g_R320_work->emWrap_C[0x1B]);
    if ( v5 )
    {
      v5->flag_3D0 |= 1u;
      v6 = g_R320_work->ObjGatling_2B8[3];
      if ( v6 )
        ((void (__thiscall *)(cEm *, cObjGatling *, char *, char *, char *, char *))v5->__vftable[2].setNoItem)(
          v5,
          v6,
          (char *)pG->pRoom_40 + pG->pRoom_40[0x24],
          (char *)pG->pRoom_40 + pG->pRoom_40[0x25],
          (char *)pG->pRoom_40 + pG->pRoom_40[0x26],
          (char *)pG->pRoom_40 + pG->pRoom_40[0x27]);
      cObjGatling::setBreakMode(g_R320_work->ObjGatling_2B8[3], 0);
    }
    r320_emset(0x2Eu, 0x20);
    v7 = cEmWrap::getPtr(&g_R320_work->emWrap_C[0x20]);
    if ( v7 )
    {
      v7->flag_3D0 |= 1u;
      v8 = g_R320_work->ObjGatling_2B8[4];
      if ( v8 )
        ((void (__thiscall *)(cEm *, cObjGatling *, char *, char *, char *, char *))v7->__vftable[2].setNoItem)(
          v7,
          v8,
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
    v9 = g_R320_work->ObjGatling_2B8[2];
    if ( v9 )
      cObjGatling::setFire(v9);
    v10 = g_R320_work->ObjGatling_2B8[3];
    if ( v10 )
      cObjGatling::setFire(v10);
    v11 = g_R320_work->ObjGatling_2B8[4];
    if ( v11 )
      cObjGatling::setFire(v11);
    *(float *)&g_R320_work->unk_2D0[0x28] = -75.0;
    SceSleep(0x4Bu);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
    pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
    v12 = g_R320_work;
    v13 = g_R320_work->ObjGatling_2B8[2];
    if ( v13 )
      v13->ang_A0.y = 0.015699999;
    v14 = v12->ObjGatling_2B8[3];
    if ( v14 )
      v14->ang_A0.y = 1.2666;
    v15 = v12->ObjGatling_2B8[4];
    if ( v15 )
      v15->ang_A0.y = 0.7414;
    cEmWrap::setNoSuspend(&v12->emWrap_C[0x20], 0);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0x1B], 0);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0x25], 0);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0x1C], 0);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0x1D], 0);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0x21], 0);
    cEmWrap::setNoSuspend(&g_R320_work->emWrap_C[0x22], 0);
    SceSleep(0xFu);
    v16 = g_R320_work;
    v17 = g_R320_work->ObjGatling_2B8[2];
    if ( v17 )
    {
      cObjGatling::stopFire(v17);
      v16 = g_R320_work;
    }
    v18 = v16->ObjGatling_2B8[3];
    if ( v18 )
    {
      cObjGatling::stopFire(v18);
      v16 = g_R320_work;
    }
    v19 = v16->ObjGatling_2B8[4];
    if ( v19 )
    {
      cObjGatling::stopFire(v19);
      v16 = g_R320_work;
    }
    *(float *)&v16->unk_2D0[0x28] = 0.0;
    cEmWrap::setGoto(&v16->emWrap_C[0x22], &pPL->pos_94, 0xC);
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
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // eax
  ROOM_SAVE_DATA *v2; // eax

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
  v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v2->save_flg_4[0] |= 0x2000u;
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
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // eax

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
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // eax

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
void __cdecl attack_heri0()
{
  cEm *Ptr; // eax
  char MisileUseNum; // al

  Ptr = cEmWrap::getPtr(&g_R320_work->emWrap_0);
  if ( Ptr )
    ((void (__thiscall *)(cEm *, _DWORD, _DWORD))Ptr->__vftable[1].beginEvent)(Ptr, 0, 12000.0);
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
void __cdecl attack_heri2()
{
  cEm *Ptr; // eax
  char MisileUseNum; // al

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    Ptr = cEmWrap::getPtr(&g_R320_work->emWrap_0);
    if ( Ptr )
      ((void (__thiscall *)(cEm *, int, _DWORD))Ptr->__vftable[1].beginEvent)(Ptr, 2, 24000.0);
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
void __cdecl attack_heri3()
{
  cEm *Ptr; // eax
  char MisileUseNum; // al

  Ptr = cEmWrap::getPtr(&g_R320_work->emWrap_0);
  if ( Ptr )
    ((void (__thiscall *)(cEm *, int, _DWORD))Ptr->__vftable[1].beginEvent)(Ptr, 3, 24000.0);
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
void __cdecl attack_heri4()
{
  cEm *Ptr; // esi
  double v1; // st7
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
          ((void (__thiscall *)(cEm *, int, _DWORD))Ptr->__vftable[1].beginEvent)(Ptr, 6, 5000.0);
          SceExec(0x14u, destroy_6, 0, 0, SCE_PRIO_2, 0);
        }
        else
        {
          ((void (__thiscall *)(cEm *, int, _DWORD))Ptr->__vftable[1].beginEvent)(Ptr, 5, 12000.0);
          SceExec(0x14u, destroy_5, 0, 0, SCE_PRIO_2, 0);
        }
      }
      else
      {
        ((void (__thiscall *)(cEm *, int, _DWORD))Ptr->__vftable[1].beginEvent)(Ptr, 4, 3000.0);
        SceExec(0x14u, r320_destroy_4, 0, 0, SCE_PRIO_2, 0);
      }
    }
    else
    {
      v1 = fRand0_1();
      v4 = 3000.0;
      beginEvent = Ptr->__vftable[1].beginEvent;
      if ( v1 <= 0.5 )
      {
        ((void (__thiscall *)(cEm *, int, _DWORD))beginEvent)(Ptr, 5, LODWORD(v4));
        SceExec(0x14u, destroy_5, 0, 0, SCE_PRIO_2, 0);
      }
      else
      {
        ((void (__thiscall *)(cEm *, int, _DWORD))beginEvent)(Ptr, 4, LODWORD(v4));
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
void __cdecl destroy_1()
{
  GLOBAL_WK *i; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R320_WORK_mb *v2; // ecx
  R320_WORK_mb *v3; // eax
  Vec v4; // [esp+4h] [ebp-34h] BYREF
  Vec pAng; // [esp+10h] [ebp-28h] BYREF
  Vec v6; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec pOfs; // [esp+28h] [ebp-10h] BYREF

  for ( i = pG; (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0; i = pG )
    SceSleep(1u);
  i->Flags_ROOM_0_174[0] &= ~0x80000000;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v2 = g_R320_work;
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  cSatMgr::destroy(&EatMgr, v2->Eat_314[4]);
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
  v4.x = 70717.0;
  v4.y = 12400.0;
  v4.z = 27019.0;
  v6.x = 0.0;
  v6.y = flt_81F5EC * -110.0;
  v6.z = 0.0;
  EstSet_0(0, 0xFFFFFFFF, &v4, &v6, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SmdSetTrans(0x15, 0);
  SceSleep(0x1Eu);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  cEmWrap::setNoSuspend(&g_R320_work->emWrap_0, 0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  v3 = g_R320_work;
  *(float *)&g_R320_work->unk_2D0[0x2C] = 150.0;
  *(float *)&v3->unk_2D0[0x2C] = 1.0 - pG->deltaTime_70 + 150.0;
  SceAtDataSet_exec(0x30u, SCE_LEVEL_ANY, 0, r320_appear_b, 0, 1u);
}
// 81F5EC: using guessed type float flt_81F5EC;

//======================================================================
// R320Init
// FO: 0x003EBB50 | RVA: 0x003EC750 | VA: 0x007EC750 | address: VERIFIED
// 1.1.0 FO: 0x003ECCF0 | RVA: 0x003ED8F0 | VA: 0x007ED8F0 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R320Init()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  GLOBAL_WK *v1; // eax
  char curEmListNumber_4FB3; // cl
  cObjGatling *v3; // eax
  cEm *Ptr; // eax
  uint32_t *pRoom_40; // ecx
  cObjGatling *v6; // eax
  cEm *v7; // eax
  uint32_t *v8; // ecx
  cObjGatling *v9; // eax
  cEm *v10; // eax
  char MisileUseNum; // al
  char v12; // al
  char v13; // al
  char v14; // al
  cObjScr *ObjPtr; // eax
  cObjScr *v16; // eax
  cObjScr *v17; // eax
  cObjScr *v18; // eax
  cObjScr *v19; // eax
  cEm *v20; // eax
  cObj *v21; // eax
  R320_WORK_mb *v22; // eax
  uint32_t i; // esi
  cObjGatling *v24; // ecx
  cObjGatling *v25; // ecx
  cObjGatling *v26; // ecx
  cEmWindow *v27; // [esp+28h] [ebp-48h] BYREF
  cEm *ppEm; // [esp+2Ch] [ebp-44h] BYREF
  Vec ang; // [esp+30h] [ebp-40h] BYREF
  Vec v30; // [esp+3Ch] [ebp-34h] BYREF
  Vec pPos; // [esp+48h] [ebp-28h] BYREF
  Vec pAng; // [esp+54h] [ebp-1Ch] BYREF
  Vec pos; // [esp+60h] [ebp-10h] BYREF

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
  if ( getRoomEtcWindow(0x1Eu, &v27, 1) )
  {
    cEmWindow::SetBreakModel(v27);
    v27->be_flag_4 &= ~2u;
  }
  ShadowMngReAlloc(0x100);
  EventMgr::SetFunc(&EvtMgr, "evt_r320s00_func", Evt_R320S00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r320s01_func", Evt_R320S01_Func);
  v1 = pG;
  if ( (pG->Flags_SCENARIO_2_52D4[0] & SCF_R321_HERI_DOWN) != 0 )
  {
    curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
    if ( curEmListNumber_4FB3 >= 0 )
    {
      pG->Em_flg_502C[curEmListNumber_4FB3][3] |= 0x8000000u;
      v1 = pG;
    }
  }
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  g_R320_work->Sat_304[0] = cSatMgr::create(
                              &SatMgr,
                              (cSatFile *)((char *)v1->pRoom_40 + v1->pRoom_40[5]),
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
    v3 = SetObjGatling(
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
           (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
           &pos,
           &pAng);
    g_R320_work->ObjGatling_2B8[0] = v3;
    if ( v3 )
    {
      cObjGatling::setBreakMode(v3, 1u);
      cObjGatling::setEat(g_R320_work->ObjGatling_2B8[0], (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]), 1u);
      g_R320_work->ObjGatling_2B8[0]->setNoSuspend(g_R320_work->ObjGatling_2B8[0], 1);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
      {
        cEmWrap::setEm(g_R320_work->emWrap_C, 0x53u, 0xFFFFFFFF, 1, 1, 1);
        Ptr = cEmWrap::getPtr(g_R320_work->emWrap_C);
        if ( Ptr )
        {
          Ptr->flag_3D0 |= 1u;
          pRoom_40 = pG->pRoom_40;
          ((void (__thiscall *)(cEm *, cObjGatling *, uint32_t, uint32_t, uint32_t, uint32_t))Ptr->__vftable[2].setNoItem)(
            Ptr,
            g_R320_work->ObjGatling_2B8[0],
            (int)pRoom_40 + pRoom_40[0x24],
            (int)pRoom_40 + pRoom_40[0x25],
            (int)pRoom_40 + pRoom_40[0x26],
            (int)pRoom_40 + pRoom_40[0x27]);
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
    v6 = SetObjGatling(
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
           (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
           &pos,
           &pAng);
    g_R320_work->ObjGatling_2B8[1] = v6;
    if ( v6 )
    {
      cObjGatling::setBreakMode(v6, 1u);
      cObjGatling::setEat(g_R320_work->ObjGatling_2B8[1], (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]), 1u);
      g_R320_work->ObjGatling_2B8[1]->setNoSuspend(g_R320_work->ObjGatling_2B8[1], 1);
      cObjGatling::setMaxRot(g_R320_work->ObjGatling_2B8[1], 1.9634955);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) != 0 )
      {
        cEmWrap::setEm(&g_R320_work->emWrap_C[0x12], 0x4Au, 0xFFFFFFFF, 1, 1, 1);
        v7 = cEmWrap::getPtr(&g_R320_work->emWrap_C[0x12]);
        if ( v7 )
        {
          v7->flag_3D0 |= 1u;
          v8 = pG->pRoom_40;
          ((void (__thiscall *)(cEm *, cObjGatling *, uint32_t, uint32_t, uint32_t, uint32_t))v7->__vftable[2].setNoItem)(
            v7,
            g_R320_work->ObjGatling_2B8[1],
            (int)v8 + v8[0x24],
            (int)v8 + v8[0x25],
            (int)v8 + v8[0x26],
            (int)v8 + v8[0x27]);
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
      v10 = cEmWrap::getPtr(&g_R320_work->emWrap_0);
      if ( v10 )
      {
        if ( pG->dynamicDifficultyLevel_4F98 <= 8u )
          ((void (__thiscall *)(cEm *))v10->__vftable[1].setItem)(v10);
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
      v12 = getMisileUseNum();
      setMisileUseNum(v12 + 1);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0
      && getMisileUseNum() != 7 )
    {
      v13 = getMisileUseNum();
      setMisileUseNum(v13 + 1);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0
      && getMisileUseNum() != 7 )
    {
      v14 = getMisileUseNum();
      setMisileUseNum(v14 + 1);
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
    v9 = SetObjGatling(
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
           (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
           &pos,
           &pAng);
    g_R320_work->ObjGatling_2B8[5] = v9;
    cObjGatling::setBreakMode(v9, 1u);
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
  v16 = SmdGetObjPtr(0x2F);
  v16->be_flag_4 |= 0x20u;
  v17 = SmdGetObjPtr(0x30);
  v17->be_flag_4 |= 0x20u;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000) != 0 )
  {
    SmdGetObjPtr(0x2E)->childParts_F4->ang_A0.z = -1.24;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_19;
    r320_scr_set();
    v18 = SmdGetObjPtr(0x2A);
    v18->be_flag_4 |= 0x20u;
    v18->pos_94.y = 10961.0;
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
  v19 = SmdGetObjPtr(0x2B);
  v19->be_flag_4 |= 0x20u;
  v19->pos_94.y = 10961.0;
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
      v20 = cEmWrap::getPtr(&g_R320_work->emWrap_0);
      if ( v20 )
      {
        if ( pG->dynamicDifficultyLevel_4F98 <= 8u )
          ((void (__thiscall *)(cEm *))v20->__vftable[1].setItem)(v20);
      }
    }
    SceAtDataSet_exec(0x2Bu, SCE_LEVEL_ANY, 0, r320_em_lastset, 0, 1u);
    r320_scr_set();
  }
  v30.x = 0.0;
  v30.y = 0.0;
  v30.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  v21 = SetObjSmd(
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x29],
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2A],
          &v30,
          &ang,
          0x10u,
          1);
  g_R320_work->SmdObjPtr_330 = v21;
  cModel::motionSet(v21, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
  v22 = g_R320_work;
  g_R320_work->SmdObjPtr_330->Motion_1D8.Seq_speed_C0 = 0.0;
  v22->SmdObjPtr_330->be_flag_4 |= 0x1000u;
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
    v24 = g_R320_work->ObjGatling_2B8[2];
    if ( v24 )
      cObjGatling::setBreak(v24);
    v25 = g_R320_work->ObjGatling_2B8[3];
    if ( v25 )
      cObjGatling::setBreak(v25);
    v26 = g_R320_work->ObjGatling_2B8[4];
    if ( v26 )
      cObjGatling::setBreak(v26);
  }
}

//======================================================================
// attack_heri1
// FO: 0x003ED460 | RVA: 0x003EE060 | VA: 0x007EE060 | address: VERIFIED
// 1.1.0 FO: 0x003EE600 | RVA: 0x003EF200 | VA: 0x007EF200 | code: same
// address taken by: R320Main
//======================================================================
void __cdecl attack_heri1()
{
  cEm *Ptr; // eax
  char MisileUseNum; // al

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    Ptr = cEmWrap::getPtr(&g_R320_work->emWrap_0);
    if ( Ptr )
      ((void (__thiscall *)(cEm *, int, _DWORD))Ptr->__vftable[1].beginEvent)(Ptr, 1, 24000.0);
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
void __cdecl R320Main()
{
  cEm *Ptr; // ecx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R320_WORK_mb *v2; // ecx
  float *v3; // esi
  cEm *v4; // esi
  int MisileUseNum; // eax
  int HeriTimeWait; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // esi
  bool v16; // zf
  R320_WORK_mb *v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  R320_WORK_mb *v20; // eax
  R320_WORK_mb *v21; // eax
  R320_WORK_mb *v22; // eax
  R320_WORK_mb *v23; // eax
  cEmWrap *p_emWrap_0; // eax
  bool v25; // cf
  int v26; // eax
  int v27; // eax
  SCE_AT_DATA *v28; // eax
  int v29; // eax
  R320_WORK_mb *v30; // ecx
  cObjGatling *v31; // ecx
  cObjGatling *v32; // ecx
  cObjGatling *v33; // ecx
  R320_WORK_mb *v34; // ecx
  cObjGatling *v35; // ecx
  cObjGatling *v36; // ecx
  cObjGatling *v37; // ecx
  cObjGatling *v38; // ecx
  cObjGatling *v39; // ecx
  cObjGatling *v40; // ecx
  cObjGatling *v41; // ecx
  cObjGatling *v42; // ecx
  uint32_t v43; // eax
  R320_WORK_mb *v44; // ecx
  cObjGatling *v45; // eax
  Vec v46; // [esp+8h] [ebp-10h] BYREF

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
      v2 = g_R320_work;
      v3 = &g_R320_work->field_338;
      g_R320_work->field_338 = pG->deltaTime_70 + g_R320_work->field_338;
      if ( *v3 >= 300.0 && v2->field_334 )
      {
        if ( FixedFrame::operator>(v3, 0xE10) )
          *v3 = 0.0;
        SetHeriTargetEm();
      }
      else
      {
        v4 = cEmWrap::getPtr(&v2->emWrap_0);
        if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0 )
          ((void (__thiscall *)(cEm *, void *))v4->__vftable[1].matUpdate)(v4, &unk_81F560);
        if ( (pG->Flags_ROOM_0_174[2] & 0x40000000) != 0 )
          ((void (__thiscall *)(cEm *, void *))v4->__vftable[1].matUpdate)(v4, &unk_81F560);
        if ( (pG->Flags_ROOM_0_174[2] & 0x20000000) != 0 )
          ((void (__thiscall *)(cEm *, void *))v4->__vftable[1].matUpdate)(v4, &unk_81F56C);
        if ( (pG->Flags_ROOM_0_174[2] & 0x8000000) != 0 )
          ((void (__thiscall *)(cEm *, void *))v4->__vftable[1].matUpdate)(v4, &unk_81F578);
        if ( (pG->Flags_ROOM_0_174[2] & 0x4000000) != 0 )
        {
          if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
          {
            if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
            {
              if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
                ((void (__thiscall *)(cEm *, void *))v4->__vftable[1].matUpdate)(v4, &unk_81F5B4);
            }
            else
            {
              ((void (__thiscall *)(cEm *, void *))v4->__vftable[1].matUpdate)(v4, &unk_81F5A8);
            }
          }
          else
          {
            ((void (__thiscall *)(cEm *, void *))v4->__vftable[1].matUpdate)(v4, &unk_81F59C);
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
            v7 = getMisileUseNum();
            v8 = getHeriTimeWait(v7);
            if ( FixedFrame::operator>((float *)&g_R320_work->unk_2D0[0x30], v8) )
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
            v9 = getMisileUseNum();
            v10 = getHeriTimeWait(v9);
            if ( FixedFrame::operator>((float *)&g_R320_work->unk_2D0[0x30], v10) )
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
            v11 = getMisileUseNum();
            v12 = getHeriTimeWait(v11);
            if ( FixedFrame::operator>((float *)&g_R320_work->unk_2D0[0x30], v12) )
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
        v13 = getMisileUseNum();
        v14 = getHeriTimeWait(v13);
        if ( FixedFrame::operator>((float *)&g_R320_work->unk_2D0[0x30], v14) )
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
    if ( *(_DWORD *)&g_R320_work->unk_2D0[8] < 4u )
    {
      if ( r320_setChange(0x54, 6, 0x54u, 6) )
      {
        cEmWrap::setGoto(&g_R320_work->emWrap_C[6], &stru_81F518, 0xC);
        ++*(_DWORD *)&g_R320_work->unk_2D0[8];
      }
      if ( r320_setChange(0x55, 7, 0x55u, 7) )
      {
        cEmWrap::setGoto(&g_R320_work->emWrap_C[7], &stru_81F518, 0xC);
        ++*(_DWORD *)&g_R320_work->unk_2D0[8];
      }
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0
        && !*(_DWORD *)&g_R320_work->unk_2D0[8]
        && r320_setChange(0x49, 8, 0x49u, 8) )
      {
        cEmWrap::setGoto(&g_R320_work->emWrap_C[8], &stru_81F554, 0xC);
        ++*(_DWORD *)&g_R320_work->unk_2D0[8];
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
      if ( *(_DWORD *)&g_R320_work->unk_2D0[0xC] < 8u )
      {
        v15 = *(_DWORD *)&g_R320_work->unk_2D0[0xC];
        if ( r320_setChange(0x4B, 9, 0x4Bu, 9) )
          ++*(_DWORD *)&g_R320_work->unk_2D0[0xC];
        v16 = r320_setChange(0x4F, 0xA, 0x4Fu, 0xA) == 0;
        v17 = g_R320_work;
        if ( !v16 )
          ++*(_DWORD *)&g_R320_work->unk_2D0[0xC];
        if ( *(_DWORD *)&v17->unk_2D0[0xC] == 1 )
        {
          *(_DWORD *)&v17->unk_2D0[0xC] = 2;
          r320_emset(0x5Bu, 0xB);
          v17 = g_R320_work;
        }
        v18 = *(_DWORD *)&v17->unk_2D0[0xC];
        if ( v15 != v18 && v18 > 4 )
        {
          *(float *)&v17->unk_2D0[0x24] = 120.0;
          *(float *)&v17->unk_2D0[0x24] = 1.0 - pG->deltaTime_70 + 120.0;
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
      v19 = *(_DWORD *)&g_R320_work->unk_2D0[0x10];
      if ( v19 )
      {
        if ( v19 < 4 )
        {
          if ( r320_setChange(0x47, 0xF, 0x47u, 0xF) )
          {
            v20 = g_R320_work;
            ++*(_DWORD *)&g_R320_work->unk_2D0[0x10];
            cEmWrap::setGoto(&v20->emWrap_C[0xF], &stru_81F5C0, 0xC);
          }
          if ( r320_setChange(0x48, 0x10, 0x48u, 0x10) )
          {
            v21 = g_R320_work;
            ++*(_DWORD *)&g_R320_work->unk_2D0[0x10];
            cEmWrap::setGoto(&v21->emWrap_C[0x10], &stru_81F5C0, 0xC);
          }
        }
      }
      else
      {
        *(_DWORD *)&g_R320_work->unk_2D0[0x10] = 1;
        r320_emset(0x46u, 0xE);
        cEmWrap::setGoto(&g_R320_work->emWrap_C[0xE], &stru_81F5CC, 0xC);
        cEmWrap::setGoto(&g_R320_work->emWrap_C[0xF], &stru_81F5C0, 0xC);
        r320_emset(0x48u, 0x10);
        cEmWrap::setGoto(&g_R320_work->emWrap_C[0x10], &stru_81F5C0, 0xC);
        *(_DWORD *)&g_R320_work->unk_2D0[0x10] += 2;
      }
    }
    else if ( *(_DWORD *)&g_R320_work->unk_2D0[0x10] < 4u )
    {
      if ( r320_setChange(0x4F, 0xA, 0x60u, 0x37) )
      {
        v22 = g_R320_work;
        ++*(_DWORD *)&g_R320_work->unk_2D0[0x10];
        cEmWrap::setGoto(&v22->emWrap_C[0x37], &pPL->pos_94, 0xC);
      }
      if ( r320_setChange(0x60, 0x37, 0x60u, 0x37) )
      {
        v23 = g_R320_work;
        ++*(_DWORD *)&g_R320_work->unk_2D0[0x10];
        cEmWrap::setGoto(&v23->emWrap_C[0x37], &pPL->pos_94, 0xC);
      }
    }
  }
  cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000) == 0 )
  {
    p_emWrap_0 = &g_R320_work->emWrap_0;
    v25 = *(_DWORD *)&g_R320_work->unk_2D0[0x18] < 6u;
    v46.x = 53523.0;
    v46.y = 12868.0;
    v46.z = 7344.0;
    if ( v25 )
    {
      if ( (pG->Flags_ROOM_0_174[2] & 0x8000000) != 0 )
      {
        LOBYTE(v26) = cEmWrap::ckResetEnable(&g_R320_work->emWrap_C[0x2D]);
        if ( v26 && (r320_setChange(0x42, 0x2D, 0x4Du, 0x11) || r320_setChange(0x4D, 0x11, 0x4Du, 0x11)) )
        {
          cEmWrap::setGoto(&g_R320_work->emWrap_C[0x11], &v46, 0xC);
          p_emWrap_0 = &g_R320_work->emWrap_0;
          ++*(_DWORD *)&g_R320_work->unk_2D0[0x18];
        }
        else
        {
          p_emWrap_0 = &g_R320_work->emWrap_0;
        }
      }
      if ( !p_emWrap_0[0x3E].m_pEm_0 )
      {
        LOBYTE(v27) = cEmWrap::ckResetEnable(p_emWrap_0 + 0x39);
        if ( v27 )
        {
          if ( r320_setChange(0x61, 0x38, 0x55u, 7) || r320_setChange(0x55, 7, 0x55u, 7) )
          {
            cEmWrap::setGoto(&g_R320_work->emWrap_C[7], &v46, 0xC);
            ++*(_DWORD *)&g_R320_work->unk_2D0[0x18];
          }
        }
      }
      v28 = SceAtPtr(0xEu);
      if ( !AreaHitCheck(&v28->HitData_4, &pPL->pos_94) )
      {
        LOBYTE(v29) = cEmWrap::ckResetEnable(&g_R320_work->emWrap_C[0x2C]);
        if ( v29 )
        {
          if ( r320_setChange(0x41, 0x2C, 0x5Cu, 0x18) || r320_setChange(0x5C, 0x18, 0x5Cu, 0x18) )
          {
            cEmWrap::setGoto(&g_R320_work->emWrap_C[0x18], &v46, 0xC);
            ++*(_DWORD *)&g_R320_work->unk_2D0[0x18];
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
    v30 = g_R320_work;
    *(float *)&g_R320_work->unk_2D0[0x28] = *(float *)&g_R320_work->unk_2D0[0x28] - pG->deltaTime_70;
    if ( *(float *)&v30->unk_2D0[0x28] < 0.0 )
    {
      v31 = v30->ObjGatling_2B8[2];
      if ( v31 )
        cObjGatling::stopFire(v31);
      v32 = g_R320_work->ObjGatling_2B8[3];
      if ( v32 )
        cObjGatling::stopFire(v32);
      v33 = g_R320_work->ObjGatling_2B8[4];
      if ( v33 )
        cObjGatling::stopFire(v33);
    }
    v34 = g_R320_work;
    if ( *(float *)&g_R320_work->unk_2D0[0x28] < -75.0 )
    {
      *(float *)&g_R320_work->unk_2D0[0x28] = 120.0;
      *(float *)&v34->unk_2D0[0x28] = 1.0 - pG->deltaTime_70 + 120.0;
      v35 = v34->ObjGatling_2B8[2];
      if ( v35 )
        cObjGatling::setFire(v35);
      v36 = g_R320_work->ObjGatling_2B8[3];
      if ( v36 )
        cObjGatling::setFire(v36);
      v37 = g_R320_work->ObjGatling_2B8[4];
      if ( v37 )
        cObjGatling::setFire(v37);
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x2000000) != 0 && cEmWrap::isActive(&g_R320_work->emWrap_C[0x1B])
      || (pG->Flags_ROOM_0_174[2] & 0x1000000) != 0 && cEmWrap::isActive(&g_R320_work->emWrap_C[0x1B]) )
    {
      v38 = g_R320_work->ObjGatling_2B8[4];
      if ( v38 )
        cObjGatling::stopFire(v38);
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x1000000) != 0 && cEmWrap::isActive(&g_R320_work->emWrap_C[0x1B]) )
    {
      v39 = g_R320_work->ObjGatling_2B8[2];
      if ( v39 )
        cObjGatling::stopFire(v39);
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x800000) != 0 && cEmWrap::isActive(&g_R320_work->emWrap_C[0x1B]) )
    {
      v40 = g_R320_work->ObjGatling_2B8[4];
      if ( v40 )
        cObjGatling::stopFire(v40);
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x400000) != 0 && cEmWrap::isActive(&g_R320_work->emWrap_C[0x25]) )
    {
      v41 = g_R320_work->ObjGatling_2B8[3];
      if ( v41 )
        cObjGatling::stopFire(v41);
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x200000) != 0 )
    {
      v42 = g_R320_work->ObjGatling_2B8[2];
      if ( v42 )
        cObjGatling::stopFire(v42);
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
  v43 = SceCountEmAlive(0x10, 0x20);
  v44 = g_R320_work;
  g_R320_work->field_334 = v43;
  v45 = v44->ObjGatling_2B8[4];
  if ( v45 )
  {
    if ( (v45->be_flag_4 & 2) == 0 )
      SceAtSetEnable(0x36u, 0);
  }
}
// 3EFE6D: variable 'v26' is possibly undefined
// 3EFEDA: variable 'v27' is possibly undefined
// 3EFF5E: variable 'v29' is possibly undefined
// 81F518: using guessed type Vec stru_81F518;
// 81F524: using guessed type Vec stru_81F524;
// 81F554: using guessed type Vec stru_81F554;
// 81F5C0: using guessed type Vec stru_81F5C0;
// 81F5CC: using guessed type Vec stru_81F5CC;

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
// 81F5E8: using guessed type float flt_81F5E8;
// 87C128: using guessed type float flt_87C128;

