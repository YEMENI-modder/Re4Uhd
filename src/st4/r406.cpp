// st4/r406.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 13 | FO 0x003DFB60 .. 0x006FED40

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_72A380 = { 1u, 1u, 44u, 1u, 47u, 1u, 46u, 1u, 45u, 1u, 32u, 1u, 32u, 1u, 43u, 1u, 47u }; // EXE VA 0x00B28CC8 (1.1.0: 0x00B2A380) WEAK
float flt_81F300 = 1.5707964; // weak | EXE VA 0x00C1BA98 (1.1.0: 0x00C1F300) VERIFIED
TEXBLEND_TBL stru_87C080; // idb | EXE VA 0x00C78800 (1.1.0: 0x00C7C080) VERIFIED
char byte_87C084; // weak | EXE VA 0x00C78804 (1.1.0: 0x00C7C084) VERIFIED
char byte_87C085; // weak | EXE VA 0x00C78805 (1.1.0: 0x00C7C085) VERIFIED
R406_WORK_mb *g_R406_work; // EXE VA 0x00C78828 (1.1.0: 0x00C7C0A8) LIKELY
float flt_87C0AC; // weak | EXE VA 0x00C7882C (1.1.0: 0x00C7C0AC) VERIFIED

//======================================================================
// r406_openShelf_main
// FO: 0x003DFB60 | RVA: 0x003E0760 | VA: 0x007E0760 | address: VERIFIED
// 1.1.0 FO: 0x003E0D00 | RVA: 0x003E1900 | VA: 0x007E1900 | code: same
// called by: nobody found
//======================================================================
void __usercall r406_openShelf_main(bool a1@<al>, int a2)
{
  if ( !a2 )
    OpenBoxMain(OpenBoxPartsUpZP, a1, 0x5B, 0x2E, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r406_openShelf
// FO: 0x003DFB90 | RVA: 0x003E0790 | VA: 0x007E0790 | address: VERIFIED
// 1.1.0 FO: 0x003E0D30 | RVA: 0x003E1930 | VA: 0x007E1930 | code: same
// address taken by: R406Init
//======================================================================
void __cdecl r406_openShelf(int a1)
{
  if ( !a1 )
    OpenBoxMain(OpenBoxPartsUpZP, 0, 0x5B, 0x2E, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r406_openedShelf
// FO: 0x003DFBC0 | RVA: 0x003E07C0 | VA: 0x007E07C0 | address: VERIFIED
// 1.1.0 FO: 0x003E0D60 | RVA: 0x003E1960 | VA: 0x007E1960 | code: same
// address taken by: R406Init
//======================================================================
void __cdecl r406_openedShelf(int a1)
{
  if ( !a1 )
    OpenBoxMain(OpenBoxPartsUpZP, 1, 0x5B, 0x2E, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r406_checkRockWall
// FO: 0x003DFBF0 | RVA: 0x003E07F0 | VA: 0x007E07F0 | address: VERIFIED
// 1.1.0 FO: 0x003E0D90 | RVA: 0x003E1990 | VA: 0x007E1990 | code: same
// address taken by: R406Init
//======================================================================
void __cdecl __noreturn r406_checkRockWall()
{
  cEmHit *v0; // esi
  uint32_t v1; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // eax
  cEm *ppEm; // [esp+20h] [ebp-20h] BYREF
  Vec argC; // [esp+24h] [ebp-1Ch] BYREF
  Vec pPos; // [esp+30h] [ebp-10h] BYREF

  pPos.x = 9293.0;
  pPos.y = -6600.0;
  pPos.z = 8202.0;
  if ( getRoomEtcDram(0x12u, (cEmBarrel **)&ppEm, 1) )
    pPos = ppEm->pos_94;
  argC.x = 0.0;
  argC.y = 0.0;
  argC.z = 0.0;
  v0 = SetEmHit((uint32_t)pG->pCore_48 + pG->pCore_48[8], (uint32_t)pG->pCore_48 + pG->pCore_48[9], &pPos, &argC, 1u);
  YarareInit(v0, 0.0, 0.0, 0.0, 100.0, 100.0, 0, 0x41u);
  SceSleep(1u);
  while ( 1 )
  {
    if ( cEmHit::ckStatus(v0) == 1 )
    {
      v1 = cEmHit::ckDmgWeapon(v0);
      if ( v1 == 0xD || v1 - 0x12 <= 1 )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x10000000u;
        SceAtSetEnable(5u, 0);
        cEmMgr::destroy(&EmMgr, v0);
        ObjPtr = SmdGetObjPtr(0x2D);
        if ( ObjPtr )
          ObjPtr->be_flag_4 &= ~2u;
        SndCall(6u, 2u, &ObjPtr->pos_94, 0, 0, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
        SceExit();
      }
    }
    SceSleep(1u);
  }
}

//======================================================================
// r406_setFindPL1
// FO: 0x003DFDD0 | RVA: 0x003E09D0 | VA: 0x007E09D0 | address: VERIFIED
// 1.1.0 FO: 0x003E0F70 | RVA: 0x003E1B70 | VA: 0x007E1B70 | code: same
// address taken by: R406Init
//======================================================================
void r406_setFindPL1()
{
  cEmWrap v0; // [esp+0h] [ebp-Ch] BYREF

  cEmWrap::cEmWrap(&v0);
  cEmWrap::setPtr(&v0, 0x35, 0xFFFFFFFF, 0);
  cEmWrap::setFindPL(&v0);
}

//======================================================================
// r406_setFindPL2
// FO: 0x003DFE10 | RVA: 0x003E0A10 | VA: 0x007E0A10 | address: VERIFIED
// 1.1.0 FO: 0x003E0FB0 | RVA: 0x003E1BB0 | VA: 0x007E1BB0 | code: same
// address taken by: R406Init
//======================================================================
void r406_setFindPL2()
{
  cEmWrap v0; // [esp+0h] [ebp-Ch] BYREF

  cEmWrap::cEmWrap(&v0);
  cEmWrap::setPtr(&v0, 0x34, 0xFFFFFFFF, 0);
  cEmWrap::setFindPL(&v0);
  cEmWrap::setFlag(&v0, 1);
}

//======================================================================
// r406_checkEmSet1
// FO: 0x003DFE50 | RVA: 0x003E0A50 | VA: 0x007E0A50 | address: VERIFIED
// 1.1.0 FO: 0x003E0FF0 | RVA: 0x003E1BF0 | VA: 0x007E1BF0 | code: same
// address taken by: R406Init
//======================================================================
void __cdecl r406_checkEmSet1()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  char curEmListNumber_4FB3; // al
  unsigned int v2; // esi

  while ( !SceAtItemFlgCk_0(0x82u) )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
  v2 = 0;
  if ( curEmListNumber_4FB3 >= 0 )
  {
    v2 = (pG->Em_flg_502C[curEmListNumber_4FB3][1] & 0x800000) != 0;
    if ( (pG->Em_flg_502C[curEmListNumber_4FB3][1] & 0x400000) != 0 )
      ++v2;
    if ( (pG->Em_flg_502C[curEmListNumber_4FB3][1] & 0x200000) != 0 )
      ++v2;
  }
  if ( v2 >= 2 )
  {
    setEm(0x3Au, 0xFFFFFFFF, 0, 1, 1);
    setEm(0x3Bu, 0xFFFFFFFF, 0, 1, 1);
  }
}
// 3E1C83: conditional instruction was optimized away because al.1>=0

//======================================================================
// r406_checkEmSet2
// FO: 0x003DFF60 | RVA: 0x003E0B60 | VA: 0x007E0B60 | address: VERIFIED
// 1.1.0 FO: 0x003E1100 | RVA: 0x003E1D00 | VA: 0x007E1D00 | code: same
// address taken by: R406Init
//======================================================================
void r406_checkEmSet2()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  char curEmListNumber_4FB3; // al
  unsigned int v2; // esi
  __int16 v3[6]; // [esp+4h] [ebp-1Ch] BYREF
  Vec ret_pos; // [esp+10h] [ebp-10h] BYREF

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
  v2 = 0;
  if ( curEmListNumber_4FB3 >= 0 )
  {
    v2 = (pG->Em_flg_502C[curEmListNumber_4FB3][1] & 0x800000) != 0;
    if ( (pG->Em_flg_502C[curEmListNumber_4FB3][1] & 0x400000) != 0 )
      ++v2;
    if ( (pG->Em_flg_502C[curEmListNumber_4FB3][1] & 0x200000) != 0 )
      ++v2;
    if ( (pG->Em_flg_502C[curEmListNumber_4FB3][1] & 0x100000) != 0 )
      ++v2;
    if ( (pG->Em_flg_502C[curEmListNumber_4FB3][1] & 0x80000) != 0 )
      ++v2;
    if ( (pG->Em_flg_502C[curEmListNumber_4FB3][1] & 0x40000) != 0 )
      ++v2;
  }
  cEmWrap::cEmWrap((cEmWrap *)v3);
  if ( v2 >= 2 )
  {
    cEmWrap::setEm((cEmWrap *)v3, 0x2Eu, 0xFFFFFFFF, 0, 1, 1);
    SceAtGetCenterPos(&ret_pos, 4u);
    cEmWrap::setGoto((cEmWrap *)v3, &ret_pos, 1);
    while ( cEmWrap::ckGoto((cEmWrap *)v3) )
      SceSleep(1u);
    cEmWrap::setFindPL((cEmWrap *)v3);
  }
}
// 3E1D7E: conditional instruction was optimized away because al.1>=0
// 3E1D98: conditional instruction was optimized away because al.1>=0
// 3E1DB2: conditional instruction was optimized away because al.1>=0
// 3E1DCC: conditional instruction was optimized away because al.1>=0

//======================================================================
// r406_checkEmSet3
// FO: 0x003E0120 | RVA: 0x003E0D20 | VA: 0x007E0D20 | address: VERIFIED
// 1.1.0 FO: 0x003E12C0 | RVA: 0x003E1EC0 | VA: 0x007E1EC0 | code: same
// address taken by: R406Init
//======================================================================
char r406_checkEmSet3()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  unsigned int v1; // esi

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  LOBYTE(RoomSavePtr) = pG->curEmListNumber_4FB3;
  v1 = 0;
  if ( (char)RoomSavePtr >= 0 )
  {
    v1 = (pG->Em_flg_502C[(char)RoomSavePtr][1] & 0x10000) != 0;
    if ( (pG->Em_flg_502C[(char)RoomSavePtr][1] & 0x8000) != 0 )
      ++v1;
    if ( (pG->Em_flg_502C[(char)RoomSavePtr][1] & 0x4000) != 0 )
      ++v1;
    if ( (pG->Em_flg_502C[(char)RoomSavePtr][1] & 0x2000) != 0 )
      ++v1;
    if ( (pG->Em_flg_502C[(char)RoomSavePtr][1] & 0x1000) != 0 )
      ++v1;
    if ( (pG->Em_flg_502C[(char)RoomSavePtr][1] & 0x800) != 0 )
      ++v1;
    RoomSavePtr = (ROOM_SAVE_DATA *)(0x20 * (char)RoomSavePtr);
    if ( (*(uint32_t *)((_BYTE *)&pG->Em_flg_502C[0][1] + (_DWORD)RoomSavePtr) & 0x400) != 0 )
      ++v1;
  }
  if ( v1 >= 3 )
  {
    setEm(0x37u, 0xFFFFFFFF, 0, 1, 1);
    setEm(0x38u, 0xFFFFFFFF, 0, 1, 1);
    LOBYTE(RoomSavePtr) = (unsigned __int8)setEm(0x39u, 0xFFFFFFFF, 0, 1, 1);
  }
  return (char)RoomSavePtr;
}
// 3E1F32: conditional instruction was optimized away because al.1>=0
// 3E1F4C: conditional instruction was optimized away because al.1>=0
// 3E1F66: conditional instruction was optimized away because al.1>=0
// 3E1F80: conditional instruction was optimized away because al.1>=0
// 3E1F9A: conditional instruction was optimized away because al.1>=0

//======================================================================
// r406_checkEmSet4
// FO: 0x003E02A0 | RVA: 0x003E0EA0 | VA: 0x007E0EA0 | address: VERIFIED
// 1.1.0 FO: 0x003E1440 | RVA: 0x003E2040 | VA: 0x007E2040 | code: same
// address taken by: R406Init
//======================================================================
void __cdecl r406_checkEmSet4()
{
  unsigned int v0; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  __int16 v2[6]; // [esp+0h] [ebp-1Ch] BYREF
  Vec ret_pos; // [esp+Ch] [ebp-10h] BYREF

  cEmWrap::cEmWrap((cEmWrap *)v2);
  while ( 1 )
  {
    if ( SceAtHitCheck(8u) )
    {
      v0 = EmListFlagIsSet_mb(0x28u, 0xFFFFFFFF) != 0;
      if ( EmListFlagIsSet_mb(0x29u, 0xFFFFFFFF) )
        ++v0;
      if ( EmListFlagIsSet_mb(0x2Au, 0xFFFFFFFF) )
        ++v0;
      if ( v0 >= 2 )
        break;
    }
    SceSleep(1u);
  }
  cEmWrap::setEm((cEmWrap *)v2, 0x36u, 0xFFFFFFFF, 0, 1, 1);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x4000000u;
  SceAtGetCenterPos(&ret_pos, 9u);
  cEmWrap::setGoto((cEmWrap *)v2, &ret_pos, 0xB);
  while ( cEmWrap::ckGoto((cEmWrap *)v2) )
    SceSleep(1u);
  cEmWrap::setFindPL((cEmWrap *)v2);
}

//======================================================================
// r406_setTexRender
// FO: 0x003E03E0 | RVA: 0x003E0FE0 | VA: 0x007E0FE0 | address: VERIFIED
// 1.1.0 FO: 0x003E1580 | RVA: 0x003E2180 | VA: 0x007E2180 | code: same
// GameCube name: setTexRender
// called by: R406Init
//======================================================================
void r406_setTexRender()
{
  R406_WORK_mb *v0; // eax
  cObjScr *ObjPtr; // esi

  if ( GetTexRenderMgr(&g_R406_work->TexRenderMgr_0) )
  {
    v0 = g_R406_work;
    *(_WORD *)&stru_87C080.num_0 = 1;
    byte_87C084 = 0xF7;
    byte_87C085 = g_R406_work->TexRenderMgr_0->m_Tex_no_28;
    g_R406_work->TexRenderMgr_0->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, (ESP_CORE_FLG)(v0->TexRenderMgr_0->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "SetTexRender() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(0x15);
  cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_87C080);
  cModelInfo::setBlendRatio(ObjPtr->pModelInfo_15C, 0xFFu);
}
// 87C084: using guessed type char byte_87C084;
// 87C085: using guessed type char byte_87C085;

//======================================================================
// R406Init
// FO: 0x003E04B0 | RVA: 0x003E10B0 | VA: 0x007E10B0 | address: VERIFIED
// 1.1.0 FO: 0x003E1650 | RVA: 0x003E2250 | VA: 0x007E2250 | code: same
// address taken by: prologSt4
//======================================================================
void __cdecl R406Init()
{
  uint32_t *pRoom_40; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // eax
  Vec a3; // [esp+8h] [ebp-10h] BYREF

  g_R406_work = (R406_WORK_mb *)mem_calloc(0xFCu, 0, 0, 1, 0xDu);
  r406_setTexRender();
  pRoom_40 = pG->pRoom_40;
  if ( pG->curPlType_4FC8 == PlayerType_Ada )
    PlRegistMotion(
      (uint32_t)pRoom_40 + pRoom_40[0x25],
      (uint32_t)pRoom_40 + pRoom_40[0x26],
      (uint32_t)pRoom_40 + pRoom_40[0x2B],
      (uint32_t)pRoom_40 + pRoom_40[0x2C],
      (uint32_t)pRoom_40 + pRoom_40[0x2D],
      (uint32_t)pRoom_40 + pRoom_40[0x2E],
      0,
      0,
      (uint32_t)pRoom_40 + pRoom_40[0x27],
      (uint32_t)pRoom_40 + pRoom_40[0x28],
      (uint32_t)pRoom_40 + pRoom_40[0x29],
      (uint32_t)pRoom_40 + pRoom_40[0x2A]);
  else
    PlRegistMotion(
      (uint32_t)pRoom_40 + pRoom_40[0x1F],
      (uint32_t)pRoom_40 + pRoom_40[0x20],
      0,
      0,
      0,
      0,
      0,
      0,
      (uint32_t)pRoom_40 + pRoom_40[0x21],
      (uint32_t)pRoom_40 + pRoom_40[0x22],
      (uint32_t)pRoom_40 + pRoom_40[0x23],
      (uint32_t)pRoom_40 + pRoom_40[0x24]);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_WATER, &stru_72A380);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
    SceExec(0x14u, r406_checkEmSet1, 0, 0, SCE_PRIO_2, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r406_checkEmSet2, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r406_checkEmSet3, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
    SceAtDataSet_exec(0xBu, SCE_LEVEL_ANY, 0, r406_setFindPL1, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
    SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r406_setFindPL2, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
    SceExec(0x14u, r406_checkEmSet4, 0, 0, SCE_PRIO_2, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    SceAtSetEnable(5u, 0);
    ObjPtr = SmdGetObjPtr(0x2D);
    if ( ObjPtr )
      ObjPtr->be_flag_4 &= ~2u;
  }
  else
  {
    SceExec(0x14u, r406_checkRockWall, 0, 0, SCE_PRIO_2, 0);
  }
  v2 = SmdGetObjPtr(0x3C);
  if ( v2 )
  {
    a3.x = 0.0;
    a3.y = 3270.0;
    a3.z = 0.0;
    cSceObj::initMove1_pos(&g_R406_work->SceObj_4, v2, 0x5A, &a3, 20.0, 0.0);
    cSceObj::setEndPos(&g_R406_work->SceObj_4);
    SceSetItemEvent(6, 0x82, 4u, 5, r406_openShelf, r406_openedShelf, 0, 0);
  }
}

//======================================================================
// dynInit_flt_87C0AC_plusPi_6FF940
// FO: 0x006FED40 | RVA: 0x006FF940 | VA: 0x00AFF940 | address: VERIFIED
// 1.1.0 FO: 0x00700090 | RVA: 0x00700C90 | VA: 0x00B00C90 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C0AC_plusPi_6FF940()
{
  flt_87C0AC = flt_81F300 + 3.141592741012573;
}
// 81F300: using guessed type float flt_81F300;
// 87C0AC: using guessed type float flt_87C0AC;

