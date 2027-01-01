// st3/r303.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 12 | FO 0x004330E0 .. 0x006FF350

#include "bio4.h"

// ---- Globals used only by this file ----
Vec stru_8205D8 = { -15576.0, 156.0, 12168.0 }; // EXE VA 0x00C1CD70 (1.1.0: 0x00C205D8) VERIFIED
Vec stru_8205E4 = { -0.064400002, 0.1753, 1.57095 }; // EXE VA 0x00C1CD7C (1.1.0: 0x00C205E4) VERIFIED
float flt_8205F4 = 1.5707964; // weak | EXE VA 0x00C1CD8C (1.1.0: 0x00C205F4) VERIFIED
TEXBLEND_TBL stru_87C46C; // idb | EXE VA 0x00C78BEC (1.1.0: 0x00C7C46C) VERIFIED
char byte_87C470; // weak | EXE VA 0x00C78BF0 (1.1.0: 0x00C7C470) VERIFIED
char byte_87C471; // weak | EXE VA 0x00C78BF1 (1.1.0: 0x00C7C471) VERIFIED
R303_WORK_mb *g_R303_work; // EXE VA 0x00C78C14 (1.1.0: 0x00C7C494) LIKELY
float flt_87C498; // weak | EXE VA 0x00C78C18 (1.1.0: 0x00C7C498) VERIFIED

//======================================================================
// r303_TanaMove
// FO: 0x004330E0 | RVA: 0x00433CE0 | VA: 0x00833CE0 | address: VERIFIED
// 1.1.0 FO: 0x00434300 | RVA: 0x00434F00 | VA: 0x00834F00 | code: same
// called by: r303_openTana
//======================================================================
void __cdecl r303_TanaMove(char a1)
{
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // esi
  double v3; // st7
  float v4; // [esp+Ch] [ebp+8h]
  float v5; // [esp+Ch] [ebp+8h]

  ObjPtr = SmdGetObjPtr(0x17);
  v2 = ObjPtr;
  ObjPtr->be_flag_4 |= 0x20u;
  if ( a1 == 1 )
  {
    ObjPtr->ang_A0.y = 2.8299999;
  }
  else
  {
    SndCall(6u, 0x1Cu, &ObjPtr->pos_94, 0, 0, 0);
    v4 = pG->deltaTime_70 * 0.09000000357627869 + v2->ang_A0.y;
    v2->ang_A0.y = v4;
    v3 = 2.8299999;
    if ( v4 <= 2.8299999 )
    {
      do
      {
        SceSleep(1u);
        v5 = pG->deltaTime_70 * 0.09000000357627869 + v2->ang_A0.y;
        v2->ang_A0.y = v5;
        v3 = 2.8299999;
      }
      while ( v5 <= 2.8299999 );
    }
    v2->ang_A0.y = v3;
  }
}

//======================================================================
// r303_openTana
// FO: 0x004331D0 | RVA: 0x00433DD0 | VA: 0x00833DD0 | address: VERIFIED
// 1.1.0 FO: 0x004343F0 | RVA: 0x00434FF0 | VA: 0x00834FF0 | code: same
// address taken by: R303Init
//======================================================================
void r303_openTana()
{
  r303_TanaMove(0);
}

//======================================================================
// r303_openedTana
// FO: 0x004331E0 | RVA: 0x00433DE0 | VA: 0x00833DE0 | address: VERIFIED
// 1.1.0 FO: 0x00434400 | RVA: 0x00435000 | VA: 0x00835000 | code: same
// address taken by: R303Init
//======================================================================
cObjScr *r303_openedTana()
{
  cObjScr *result; // eax

  result = SmdGetObjPtr(0x17);
  result->be_flag_4 |= 0x20u;
  result->ang_A0.y = 2.8299999;
  return result;
}

//======================================================================
// r303_DuraluminCaseOpen
// FO: 0x00433210 | RVA: 0x00433E10 | VA: 0x00833E10 | address: VERIFIED
// 1.1.0 FO: 0x00434430 | RVA: 0x00435030 | VA: 0x00835030 | code: same
// address taken by: R303Init
//======================================================================
void __cdecl r303_DuraluminCaseOpen(int smdId0)
{
  OpenBoxMain(OpenBoxPartsUpXP, 0, 0x18, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r303_DuraluminCaseOpened
// FO: 0x00433240 | RVA: 0x00433E40 | VA: 0x00833E40 | address: VERIFIED
// 1.1.0 FO: 0x00434460 | RVA: 0x00435060 | VA: 0x00835060 | code: same
// address taken by: R303Init
//======================================================================
void __cdecl r303_DuraluminCaseOpened(int smdId0)
{
  OpenBoxMain(OpenBoxPartsUpXP, 1, 0xFFFFFFFF, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r303_DustBoxOpen
// FO: 0x00433270 | RVA: 0x00433E70 | VA: 0x00833E70 | address: VERIFIED
// 1.1.0 FO: 0x00434490 | RVA: 0x00435090 | VA: 0x00835090 | code: same
// address taken by: R303Init
//======================================================================
void __cdecl r303_DustBoxOpen(int smdId0)
{
  OpenBoxMain(OpenBoxPartsUpXM, 0, 4, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r303_DustBoxOpened
// FO: 0x004332A0 | RVA: 0x00433EA0 | VA: 0x00833EA0 | address: VERIFIED
// 1.1.0 FO: 0x004344C0 | RVA: 0x004350C0 | VA: 0x008350C0 | code: same
// address taken by: R303Init
//======================================================================
void __cdecl r303_DustBoxOpened(int smdId0)
{
  OpenBoxMain(OpenBoxPartsUpXM, 1, 0xFFFFFFFF, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r303_oneshot_bgm
// FO: 0x004332E0 | RVA: 0x00433EE0 | VA: 0x00833EE0 | address: VERIFIED
// 1.1.0 FO: 0x00434500 | RVA: 0x00435100 | VA: 0x00835100 | code: same
// GameCube name: oneshot_bgm
// address taken by: R303Init
//======================================================================
int r303_oneshot_bgm()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  return SndStrReq(0, 0x34, 0x80000003, 0, 0, 0.0);
}

//======================================================================
// r303_door_down
// FO: 0x00433330 | RVA: 0x00433F30 | VA: 0x00833F30 | address: VERIFIED
// 1.1.0 FO: 0x00434550 | RVA: 0x00435150 | VA: 0x00835150 | code: same
// GameCube name: door_down
// address taken by: R303Init
//======================================================================
void __noreturn r303_door_down()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEm *v1; // esi
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // eax
  cObjScr *v4; // eax
  float v5; // [esp+4h] [ebp-24h]
  float v6; // [esp+8h] [ebp-20h]
  Vec newPos; // [esp+Ch] [ebp-1Ch] BYREF
  Vec newAng; // [esp+18h] [ebp-10h] BYREF

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SmdGetObjPtr(0xB)->type_101 = 0;
  v1 = setEm(0x24u, 0xFFFFFFFF, 1, 1, 1);
  v1->flag_3D0 |= 1u;
  EstSet_0(v1, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NONE, 0, v1, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  v5 = 0.0099999998;
  v6 = 0.0;
  ObjPtr = SmdGetObjPtr(0xB);
  SndCall(6u, 2u, &ObjPtr->pos_94, 0, 0, 0);
  while ( 1 )
  {
    if ( v6 <= 60.0 )
      v6 = v6 + pG->deltaTime_70;
    else
      v1->hp_324 = 0;
    newPos = SmdGetObjPtr(0xB)->pos_94;
    newAng = SmdGetObjPtr(0xB)->ang_A0;
    newPos.x = newPos.x + (stru_8205D8.x - newPos.x) * 0.4000000059604645 * pG->deltaTime_70;
    newPos.y = newPos.y + (stru_8205D8.y - newPos.y) * 0.4000000059604645 * pG->deltaTime_70;
    newPos.z = 0.4000000059604645 * (stru_8205D8.z - newPos.z) * pG->deltaTime_70 + newPos.z;
    newAng.x = newAng.x + (stru_8205E4.x - newAng.x) * 0.05000000074505806 * pG->deltaTime_70;
    newAng.y = 0.05000000074505806 * (stru_8205E4.y - newAng.y) * pG->deltaTime_70 + newAng.y;
    newAng.z = pG->deltaTime_70 * v5 + newAng.z;
    if ( stru_8205E4.z < (double)newAng.z )
      newAng.z = stru_8205E4.z;
    v5 = v5 + pG->deltaTime_70 * 0.02999999932944775;
    v3 = SmdGetObjPtr(0xB);
    cModel::setPos(v3, &newPos);
    v4 = SmdGetObjPtr(0xB);
    cModel::setAng(v4, &newAng);
    SceSleep(1u);
  }
}
// 435150: using guessed type void __noreturn r303_door_down();

//======================================================================
// r303_setTexRender
// FO: 0x00433600 | RVA: 0x00434200 | VA: 0x00834200 | address: VERIFIED
// 1.1.0 FO: 0x00434820 | RVA: 0x00435420 | VA: 0x00835420 | code: same
// GameCube name: setTexRender
// called by: R303Init
//======================================================================
void r303_setTexRender()
{
  R303_WORK_mb *v0; // eax
  cObjScr *ObjPtr; // esi
  cObjScr *v2; // esi

  if ( GetTexRenderMgr(&g_R303_work->texRenderMgr_0) )
  {
    v0 = g_R303_work;
    *(_WORD *)&stru_87C46C.num_0 = 1;
    byte_87C470 = 0xF7;
    byte_87C471 = g_R303_work->texRenderMgr_0->m_Tex_no_28;
    g_R303_work->texRenderMgr_0->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(v0->texRenderMgr_0->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "SetTexrender() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(0xC);
  cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_87C46C);
  cModelInfo::setBlendRatio(ObjPtr->pModelInfo_15C, 0xFFu);
  cModelInfo::setBlendType(ObjPtr->pModelInfo_15C, TEXANM_BLND_ALPHA_TEX);
  v2 = SmdGetObjPtr(0x10);
  cModelInfo::setTexBlendTbl(v2->pModelInfo_15C, &stru_87C46C);
  cModelInfo::setBlendRatio(v2->pModelInfo_15C, 0xFFu);
  cModelInfo::setBlendType(v2->pModelInfo_15C, TEXANM_BLND_ALPHA_TEX);
}
// 87C470: using guessed type char byte_87C470;
// 87C471: using guessed type char byte_87C471;

//======================================================================
// R303Init
// FO: 0x00433730 | RVA: 0x00434330 | VA: 0x00834330 | address: VERIFIED
// 1.1.0 FO: 0x00434950 | RVA: 0x00435550 | VA: 0x00835550 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R303Init()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax

  g_R303_work = (R303_WORK_mb *)mem_calloc(4u, 0, 0, 1, 0xDu);
  r303_setTexRender();
  Espgen42SetNoWater(1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    ObjPtr = SmdGetObjPtr(0xB);
    cModel::setPos(ObjPtr, &stru_8205D8);
    v1 = SmdGetObjPtr(0xB);
    cModel::setAng(v1, &stru_8205E4);
  }
  else
  {
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r303_door_down, 0, 1u);
  }
  SceSetItemEvent(5, 0x80, 2u, 1, r303_openTana, r303_openedTana, 0, 0);
  SceSetItemEvent(7, 0x81, 4u, 3, r303_DuraluminCaseOpen, r303_DuraluminCaseOpened, (void *)0x19, 0);
  SceSetItemEvent(8, 0x83, 5u, 2, r303_DustBoxOpen, r303_DustBoxOpened, (void *)0x1B, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
    SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r303_oneshot_bgm, 0, 1u);
  pG->Flags_SCENARIO_2_52D4[0] |= SCF_R303_IN;
}
// 435150: using guessed type void __noreturn r303_door_down();

//======================================================================
// dynInit_flt_87C498_plusPi_6FFF50
// FO: 0x006FF350 | RVA: 0x006FFF50 | VA: 0x00AFFF50 | address: VERIFIED
// 1.1.0 FO: 0x007006A0 | RVA: 0x007012A0 | VA: 0x00B012A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C498_plusPi_6FFF50()
{
  flt_87C498 = flt_8205F4 + 3.141592741012573;
}
// 8205F4: using guessed type float flt_8205F4;
// 87C498: using guessed type float flt_87C498;

