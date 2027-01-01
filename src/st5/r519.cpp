// st5/r519.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x003C5120 .. 0x003C5390

#include "bio4.h"

// ---- Globals used only by this file ----
TEXBLEND_TBL stru_87BEB4; // idb | EXE VA 0x00C78634 (1.1.0: 0x00C7BEB4) VERIFIED
char byte_87BEB8; // weak | EXE VA 0x00C78638 (1.1.0: 0x00C7BEB8) VERIFIED
char byte_87BEB9; // weak | EXE VA 0x00C78639 (1.1.0: 0x00C7BEB9) VERIFIED
R519_WORK_mb *g_R519_work; // EXE VA 0x00C7865C (1.1.0: 0x00C7BEDC) LIKELY

//======================================================================
// r519_setTexRender
// FO: 0x003C5120 | RVA: 0x003C5D20 | VA: 0x007C5D20 | address: VERIFIED
// 1.1.0 FO: 0x003C6240 | RVA: 0x003C6E40 | VA: 0x007C6E40 | code: same
// called by: R519Init
//======================================================================
int r519_setTexRender()
{
  R519_WORK_mb *v0; // eax
  cObjScr *ObjPtr; // esi
  int result; // eax

  if ( GetTexRenderMgr(&g_R519_work->TexRenderMgr_0) )
  {
    v0 = g_R519_work;
    *(_WORD *)&stru_87BEB4.num_0 = 1;
    byte_87BEB8 = 0xF7;
    byte_87BEB9 = g_R519_work->TexRenderMgr_0->m_Tex_no_28;
    g_R519_work->TexRenderMgr_0->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(v0->TexRenderMgr_0->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(0);
  cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_87BEB4);
  cModelInfo::setBlendRatio(ObjPtr->pModelInfo_15C, 0xFFu);
  cModelInfo::setBlendType(ObjPtr->pModelInfo_15C, TEXANM_BLND_ALPHA);
  ObjPtr->pModelInfo_15C->color_8C.a = 0xF0;
  return result;
}
// 87BEB8: using guessed type char byte_87BEB8;
// 87BEB9: using guessed type char byte_87BEB9;

//======================================================================
// R519_break_heri_set
// FO: 0x003C5210 | RVA: 0x003C5E10 | VA: 0x007C5E10 | address: VERIFIED
// 1.1.0 FO: 0x003C6330 | RVA: 0x003C6F30 | VA: 0x007C6F30 | code: same
// called by: R519Init
//======================================================================
void R519_break_heri_set()
{
  cObj *v0; // esi
  cModel_vtbl *v1; // eax
  void (__thiscall *setNoSuspend)(cModel *__hidden, BOOL); // edx
  Vec pos; // [esp+4h] [ebp-1Ch] BYREF
  Vec ang; // [esp+10h] [ebp-10h] BYREF

  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  v0 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &pos,
         &ang,
         0x10u,
         1);
  v0->LightInfo_164.EnableMask_50 |= 2u;
  cModel::motionSet(v0, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
  v1 = v0->__vftable;
  v0->Motion_1D8.Seq_speed_C0 = 0.0;
  setNoSuspend = v1->setNoSuspend;
  v0->be_flag_4 |= 0x1000u;
  setNoSuspend(v0, 1);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  EspGenSetMoveLoop(0xC8u);
}

//======================================================================
// R519_spawnEnemies_3C5F10
// FO: 0x003C5310 | RVA: 0x003C5F10 | VA: 0x007C5F10 | address: VERIFIED
// 1.1.0 FO: 0x003C6430 | RVA: 0x003C7030 | VA: 0x007C7030 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R519Init
//======================================================================
void R519_spawnEnemies_3C5F10()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  setEm(0x79u, 0xFFFFFFFF, 1, 1, 1);
  SceSleep(1u);
  setEm(0x7Au, 0xFFFFFFFF, 1, 1, 1);
  SceSleep(1u);
  setEm(0x7Bu, 0xFFFFFFFF, 1, 1, 1);
  SceExit();
}

//======================================================================
// R519Init
// FO: 0x003C5390 | RVA: 0x003C5F90 | VA: 0x007C5F90 | address: VERIFIED
// 1.1.0 FO: 0x003C64B0 | RVA: 0x003C70B0 | VA: 0x007C70B0 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R519Init()
{
  pG->Flags_DEBUG_1_64 |= DBG_WARN_LEVEL_LOW;
  g_R519_work = (R519_WORK_mb *)mem_calloc(4u, 0, 0, 1, 0xDu);
  r519_setTexRender();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
    SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, R519_spawnEnemies_3C5F10, 0, 1u);
  EmReadSearch(0x1Fu, 0, 0);
  SceAtSetEnable(2u, 0);
  SmdSetTrans(0xF, 0);
  R519_break_heri_set();
}

