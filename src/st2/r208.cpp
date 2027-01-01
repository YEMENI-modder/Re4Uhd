// st2/r208.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 42 | FO 0x0049E870 .. 0x006FFB90

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_72D740 = { 1u, 1u, 44u, 1u, 47u, 1u, 46u, 1u, 45u, 1u, 32u, 1u, 32u, 1u, 43u, 1u, 47u }; // EXE VA 0x00B2C1C8 (1.1.0: 0x00B2D740) WEAK
AtEffInfo stru_72D788 = { 1u, 1u, 18u, 1u, 21u, 1u, 20u, 1u, 19u, 1u, 16u, 1u, 16u, 1u, 17u, 1u, 21u }; // EXE VA 0x00B2C210 (1.1.0: 0x00B2D788) WEAK
Vec stru_8272C8 = { 0.0, 7000.0, -40900.0 }; // idb | EXE VA 0x00C23A60 (1.1.0: 0x00C272C8) VERIFIED
float flt_8272D8 = 1.5707964; // weak | EXE VA 0x00C23A70 (1.1.0: 0x00C272D8) VERIFIED
float flt_8272DC = 0.017453292; // weak | EXE VA 0x00C23A74 (1.1.0: 0x00C272DC) VERIFIED
Vec stru_8272F8 = { -10278.0, 0.0, -44181.0 }; // weak | EXE VA 0x00C23A90 (1.1.0: 0x00C272F8) VERIFIED
Vec stru_827308 = { 10278.0, 0.0, -44181.0 }; // weak | EXE VA 0x00C23AA0 (1.1.0: 0x00C27308) VERIFIED
Vec stru_827318 = { -1023.0, 4000.0, -7747.0 }; // weak | EXE VA 0x00C23AB0 (1.1.0: 0x00C27318) VERIFIED
Vec stru_827328 = { 1023.0, 4000.0, -7747.0 }; // weak | EXE VA 0x00C23AC0 (1.1.0: 0x00C27328) VERIFIED
Vec stru_827338 = { -10278.0, 4000.0, -27181.0 }; // weak | EXE VA 0x00C23AD0 (1.1.0: 0x00C27338) VERIFIED
Vec stru_827348 = { 10278.0, 4000.0, -27181.0 }; // weak | EXE VA 0x00C23AE0 (1.1.0: 0x00C27348) VERIFIED
Vec stru_827358 = { -10278.0, 4000.0, -10088.0 }; // weak | EXE VA 0x00C23AF0 (1.1.0: 0x00C27358) VERIFIED
Vec stru_827368 = { 10278.0, 4000.0, -10008.0 }; // weak | EXE VA 0x00C23B00 (1.1.0: 0x00C27368) VERIFIED
Vec stru_827378 = { 10278.0, 4000.0, -29000.0 }; // weak | EXE VA 0x00C23B10 (1.1.0: 0x00C27378) VERIFIED
Vec stru_827388 = { -10278.0, 4000.0, -29000.0 }; // weak | EXE VA 0x00C23B20 (1.1.0: 0x00C27388) VERIFIED
int dword_827398[19] = { 66, 65, 66, 64, 66, 65, 66, 64, 64, 64, 64, 64, 66, 64, 66, 64, 0, 0, 0 }; // weak | EXE VA 0x00C23B30 (1.1.0: 0x00C27398) VERIFIED
int dword_8273E4 = 1350; // weak | EXE VA 0x00C23B7C (1.1.0: 0x00C273E4) VERIFIED
int dword_8273E8 = 1050; // weak | EXE VA 0x00C23B80 (1.1.0: 0x00C273E8) VERIFIED
int dword_8273EC = 750; // idb | EXE VA 0x00C23B84 (1.1.0: 0x00C273EC) VERIFIED
char byte_8273F0[388] = // EXE VA 0x00C23B88 (1.1.0: 0x00C273F0) VERIFIED
{
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  'z',
  'E',
  '\0',
  '\x90',
  '\x8D',
  '\xC5',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  'z',
  'E',
  '\0',
  '(',
  '\x9B',
  '\xC6',
  '\0',
  'l',
  '(',
  'F',
  '\0',
  '\0',
  'z',
  'E',
  '\0',
  '8',
  '\xF4',
  '\xC6',
  '\0',
  'l',
  '(',
  '\xC6',
  '\0',
  '\0',
  'z',
  'E',
  '\0',
  '`',
  '\x02',
  '\xC6',
  '\0',
  'l',
  '(',
  'F',
  '\0',
  '\0',
  'z',
  'E',
  '\0',
  '`',
  '\x02',
  '\xC6',
  '\0',
  'l',
  '(',
  'F',
  '\0',
  '\0',
  'z',
  'E',
  '\0',
  '8',
  '\xF4',
  '\xC6',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  'z',
  'E',
  '\0',
  '\x90',
  '\x8D',
  '\xC5',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  'z',
  'E',
  '\0',
  '(',
  '\x9B',
  '\xC6',
  '\0',
  'l',
  '(',
  '\xC6',
  '\0',
  '\0',
  'z',
  'E',
  '\0',
  '8',
  '\xF4',
  '\xC6',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  'z',
  'E',
  '\0',
  '\x90',
  '\x8D',
  '\xC5',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  'z',
  'E',
  '\0',
  '(',
  '\x9B',
  '\xC6',
  '\0',
  'l',
  '(',
  'F',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  'L',
  'D',
  '\xC7',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  'z',
  'E',
  '\0',
  '\x90',
  '\x8D',
  '\xC5',
  '\0',
  'l',
  '(',
  '\xC6',
  '\0',
  '\0',
  'z',
  'E',
  '\0',
  '8',
  '\xDB',
  '\xC6',
  '\0',
  'l',
  '(',
  'F',
  '\0',
  '\0',
  'z',
  'E',
  '\0',
  '8',
  '\xDB',
  '\xC6',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  'z',
  'E',
  '\0',
  '\x90',
  '\x8D',
  '\xC5',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  'z',
  'E',
  '\0',
  '(',
  '\x9B',
  '\xC6',
  '\0',
  'l',
  '(',
  '\xC6',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  'L',
  'D',
  '\xC7',
  '\0',
  'l',
  '(',
  'F',
  '\0',
  '\0',
  'z',
  'E',
  '\0',
  '8',
  '\xF4',
  '\xC6',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  'z',
  'E',
  '\0',
  '(',
  '\x9B',
  '\xC6',
  '\0',
  'h',
  '\xE4',
  '\xC5',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  'L',
  'D',
  '\xC7',
  '\0',
  'l',
  '(',
  '\xC6',
  '\0',
  '\0',
  'z',
  'E',
  '\0',
  '8',
  '\xF4',
  '\xC6',
  '\0',
  'l',
  '(',
  'F',
  '\0',
  '\0',
  'z',
  'E',
  '\0',
  '8',
  '\xF4',
  '\xC6',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  'z',
  'E',
  '\0',
  '(',
  '\x9B',
  '\xC6',
  '\0',
  'l',
  '(',
  '\xC6',
  '\0',
  '\0',
  'z',
  'E',
  '\0',
  '8',
  '\xF4',
  '\xC6',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  'z',
  'E',
  '\0',
  '(',
  '\x9B',
  '\xC6',
  '\0',
  ' ',
  '\xE4',
  'E',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  'L',
  'D',
  '\xC7',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0'
}; // weak
R208_WORK_mb *g_R208_work; // EXE VA 0x00C7971C (1.1.0: 0x00C7CF9C) VERIFIED
Vec stru_87CFA0; // idb | EXE VA 0x00C79720 (1.1.0: 0x00C7CFA0) VERIFIED
float flt_87CFAC; // weak | EXE VA 0x00C7972C (1.1.0: 0x00C7CFAC) VERIFIED
TEXBLEND_TBL stru_87CFB4; // idb | EXE VA 0x00C79734 (1.1.0: 0x00C7CFB4) VERIFIED
char byte_87CFB8; // weak | EXE VA 0x00C79738 (1.1.0: 0x00C7CFB8) VERIFIED
char byte_87CFB9; // weak | EXE VA 0x00C79739 (1.1.0: 0x00C7CFB9) VERIFIED

//======================================================================
// r208_setResetNum
// FO: 0x0049E870 | RVA: 0x0049F470 | VA: 0x0089F470 | address: VERIFIED
// 1.1.0 FO: 0x0049FAE0 | RVA: 0x004A06E0 | VA: 0x008A06E0 | code: same
// called by: R208Main, r208_incResetNum
//======================================================================
void __cdecl r208_setResetNum(char a1)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v2; // eax
  ROOM_SAVE_DATA *v3; // eax
  ROOM_SAVE_DATA *v4; // eax
  ROOM_SAVE_DATA *v5; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (a1 & 1) != 0 )
    RoomSavePtr->save_flg_4[0] |= 0x10000u;
  else
    RoomSavePtr->save_flg_4[0] &= ~0x10000u;
  v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (a1 & 2) != 0 )
    v2->save_flg_4[0] |= 0x8000u;
  else
    v2->save_flg_4[0] &= ~0x8000u;
  v3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (a1 & 4) != 0 )
    v3->save_flg_4[0] |= 0x4000u;
  else
    v3->save_flg_4[0] &= ~0x4000u;
  v4 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (a1 & 8) != 0 )
    v4->save_flg_4[0] |= 0x2000u;
  else
    v4->save_flg_4[0] &= ~0x2000u;
  v5 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (a1 & 0x10) != 0 )
    v5->save_flg_4[0] |= 0x1000u;
  else
    v5->save_flg_4[0] &= ~0x1000u;
}

//======================================================================
// r208_getResetNum
// FO: 0x0049EA20 | RVA: 0x0049F620 | VA: 0x0089F620 | address: VERIFIED
// 1.1.0 FO: 0x0049FC90 | RVA: 0x004A0890 | VA: 0x008A0890 | code: same
// called by: R208Main, r208_incResetNum
//======================================================================
int r208_getResetNum()
{
  int v0; // esi
  bool v1; // zf
  int result; // eax

  v0 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000) != 0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000) != 0 )
    v0 += 2;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000) != 0 )
    v0 += 4;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000) != 0 )
    v0 += 8;
  v1 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000) == 0;
  result = v0 + 0x10;
  if ( v1 )
    return v0;
  return result;
}

//======================================================================
// r208_incResetNum
// FO: 0x0049EB10 | RVA: 0x0049F710 | VA: 0x0089F710 | address: VERIFIED
// 1.1.0 FO: 0x0049FD80 | RVA: 0x004A0980 | VA: 0x008A0980 | code: same
// called by: nobody found
//======================================================================
void __cdecl r208_incResetNum()
{
  char ResetNum; // al

  if ( r208_getResetNum() != 0x1F )
  {
    ResetNum = r208_getResetNum();
    r208_setResetNum(ResetNum + 1);
  }
}

//======================================================================
// r208_em_all_destroy_task
// FO: 0x0049EB30 | RVA: 0x0049F730 | VA: 0x0089F730 | address: VERIFIED
// 1.1.0 FO: 0x0049FDA0 | RVA: 0x004A09A0 | VA: 0x008A09A0 | code: same
// GameCube name: em_all_destroy_task
// address taken by: R208Init
//======================================================================
void __cdecl r208_em_all_destroy_task()
{
  SceSleep(1u);
  SceDestroyEm(0x10, 0x20);
}

//======================================================================
// R208_moveObject_49F750
// FO: 0x0049EB50 | RVA: 0x0049F750 | VA: 0x0089F750 | address: VERIFIED
// 1.1.0 FO: 0x0049FDC0 | RVA: 0x004A09C0 | VA: 0x008A09C0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R208Init
//======================================================================
void __cdecl __noreturn R208_moveObject_49F750()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax
  cObjScr *v2; // eax

  while ( 1 )
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x4000000) == 0 && (SubCharGetStatus() & 0x1000000) == 0 )
    {
      ObjPtr = SmdGetObjPtr(0x4E);
      ObjPtr->Motion_1D8.Mot_attr_40 |= 8u;
      v1 = SmdGetObjPtr(0x50);
      v1->Motion_1D8.Mot_attr_40 |= 8u;
      v2 = SmdGetObjPtr(0x52);
      v2->Motion_1D8.Mot_attr_40 |= 8u;
      if ( pSUB )
        cAtariInfo::setPriority(&pSUB->atari_2B4, PRI_NORMAL);
    }
    SceSleep(1u);
  }
}

//======================================================================
// r208_funcAshley2
// FO: 0x0049EBE0 | RVA: 0x0049F7E0 | VA: 0x0089F7E0 | address: VERIFIED
// 1.1.0 FO: 0x0049FE50 | RVA: 0x004A0A50 | VA: 0x008A0A50 | code: same
// GameCube name: funcAshley2
// address taken by: R208Main
//======================================================================
void __cdecl r208_funcAshley2(cSubChar *a1)
{
  R208_WORK_mb *v2; // edx
  double v3; // st7
  R208_WORK_mb *v4; // ecx
  float v5; // [esp+1Ch] [ebp+8h]
  float v6; // [esp+1Ch] [ebp+8h]
  float v7; // [esp+1Ch] [ebp+8h]

  if ( !a1->r_no_2_FE )
  {
    cDmgInfo::set(&pSUB->m_DmgInfo_328, 0, 0x80u);
    pSUB->atari_2B4.m_flag_1A &= 0xFCFFu;
    cModel::motionSet(a1, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x43]), 0x19u, 0, (MOTION_FLAGS_mb)1u, 0);
    v2 = g_R208_work;
    a1->r_no_2_FE = 1;
    v2->deltaTimeRelated_2C0 = 0.0;
  }
  v5 = pG->deltaTime_70 * 0.09817477315664291;
  v3 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, v5);
  v4 = g_R208_work;
  a1->ang_A0.y = v3 + a1->ang_A0.y;
  v4->deltaTimeRelated_2C0 = pG->deltaTime_70 + v4->deltaTimeRelated_2C0;
  v6 = pG->deltaTime_70 + 15.0;
  if ( v6 > (double)v4->deltaTimeRelated_2C0 )
  {
    v7 = 15.0 - pG->deltaTime_70;
    if ( v7 < (double)v4->deltaTimeRelated_2C0 )
      SndCall(8u, 1u, &a1->pos_94, a1->id_100, 0, 0);
  }
  if ( cModel::motionMove(a1) )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0;
    cDmgInfo::clear(&pSUB->m_DmgInfo_328);
    pSUB->atari_2B4.m_flag_1A |= 0x300u;
    SubCharCtrl(SCC_CHASE, 0);
  }
}

//======================================================================
// r208_funcAshley3
// FO: 0x0049EDC0 | RVA: 0x0049F9C0 | VA: 0x0089F9C0 | address: VERIFIED
// 1.1.0 FO: 0x004A0030 | RVA: 0x004A0C30 | VA: 0x008A0C30 | code: same
// GameCube name: funcAshley3
// address taken by: r208_asl_yubisasi
//======================================================================
void __cdecl r208_funcAshley3(cSubChar *a1)
{
  R208_WORK_mb *v1; // edx
  double v2; // st7
  R208_WORK_mb *v3; // eax
  float v4; // [esp+10h] [ebp-14h]
  Vec a2; // [esp+14h] [ebp-10h] BYREF

  a2.x = 15468.0;
  a2.y = 10000.0;
  a2.z = -52881.0;
  if ( !a1->r_no_2_FE )
  {
    SubCharSetHand(3u);
    pSUB->atari_2B4.m_flag_1A &= 0xFCFFu;
    cModel::motionSet(a1, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x44]), 0, 0, (MOTION_FLAGS_mb)1u, 0);
    v1 = g_R208_work;
    a1->r_no_2_FE = 1;
    v1->deltaTimeRelated_2C0 = 0.0;
  }
  v4 = pG->deltaTime_70 * 0.09817477315664291;
  v2 = Muku(&a1->pos_94, &a2, a1->ang_A0.y, v4);
  v3 = g_R208_work;
  a1->ang_A0.y = v2 + a1->ang_A0.y;
  v3->deltaTimeRelated_2C0 = pG->deltaTime_70 + v3->deltaTimeRelated_2C0;
  if ( cModel::motionMove(a1) )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0;
    pSUB->atari_2B4.m_flag_1A |= 0x300u;
    SubCharSetHand(0);
    SubCharCtrl(SCC_CHASE, 0);
  }
}

//======================================================================
// r208_setTexRender
// FO: 0x0049EF30 | RVA: 0x0049FB30 | VA: 0x0089FB30 | address: VERIFIED
// 1.1.0 FO: 0x004A01A0 | RVA: 0x004A0DA0 | VA: 0x008A0DA0 | code: same
// GameCube name: setTexRender
// called by: R208Init
//======================================================================
void r208_setTexRender()
{
  R208_WORK_mb *v0; // eax
  cObjScr *ObjPtr; // esi

  if ( GetTexRenderMgr(&g_R208_work->texRenderMgr_0) )
  {
    v0 = g_R208_work;
    *(_WORD *)&stru_87CFB4.num_0 = 1;
    byte_87CFB8 = 0xF7;
    byte_87CFB9 = g_R208_work->texRenderMgr_0->m_Tex_no_28;
    g_R208_work->texRenderMgr_0->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(v0->texRenderMgr_0->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "SetTexRender() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(0x14);
  cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_87CFB4);
  cModelInfo::setBlendRatio(ObjPtr->pModelInfo_15C, 0xFFu);
  ObjPtr->pModelInfo_15C->color_8C.a = 0xF0;
  *(_WORD *)&ObjPtr->Shader_type_136 = 0x2002;
  ObjPtr->Refract_ratio_138 = 0x80;
}
// 87CFB8: using guessed type char byte_87CFB8;
// 87CFB9: using guessed type char byte_87CFB9;

//======================================================================
// r208_setEmGo
// FO: 0x0049F020 | RVA: 0x0049FC20 | VA: 0x0089FC20 | address: VERIFIED
// 1.1.0 FO: 0x004A0290 | RVA: 0x004A0E90 | VA: 0x008A0E90 | code: same
// GameCube name: setEmGo
// address taken by: R208Init
//======================================================================
void __cdecl r208_setEmGo()
{
  char v0; // bl
  cEmWrap *p_emWrap_64; // ecx
  cEmWrap *p_emWrap_70; // ecx
  cEmWrap *p_emWrap_28; // ecx
  cEmWrap *p_emWrap_10; // ecx
  char v5; // [esp+5h] [ebp-3h]
  char v6; // [esp+6h] [ebp-2h]
  char v7; // [esp+7h] [ebp-1h]

  SceSleep(0x1Eu);
  cEmWrap::setFindPL(&g_R208_work->emWrap_34);
  cEmWrap::setFindPL(&g_R208_work->emWrap_40);
  SceSleep(0x1Eu);
  cEmWrap::setGoto(&g_R208_work->emWrap_1C, &pPL->pos_94, 8);
  SceSleep(0x2Du);
  cEmWrap::setFindPL(&g_R208_work->emWrap_64);
  cEmWrap::setFindPL(&g_R208_work->emWrap_70);
  cEmWrap::setFindPL(&g_R208_work->emWrap_28);
  cEmWrap::setFindPL(&g_R208_work->emWrap_10);
  cEmWrap::setGoto(&g_R208_work->emWrap_64, &stru_827368, 0xC);
  cEmWrap::setGoto(&g_R208_work->emWrap_70, &stru_827358, 0xC);
  cEmWrap::setGoto(&g_R208_work->emWrap_28, &stru_827348, 0xC);
  cEmWrap::setGoto(&g_R208_work->emWrap_10, &stru_827338, 0xC);
  v7 = 0;
  v6 = 0;
  v5 = 0;
  v0 = 0;
  while ( 1 )
  {
    if ( cEmWrap::isAlive(&g_R208_work->emWrap_64) && !cEmWrap::ckGoto(&g_R208_work->emWrap_64) )
    {
      p_emWrap_64 = &g_R208_work->emWrap_64;
      if ( v7 )
      {
        cEmWrap::setFindPL(p_emWrap_64);
      }
      else
      {
        v7 = 1;
        cEmWrap::setGoto(p_emWrap_64, &stru_827328, 0xC);
      }
    }
    if ( cEmWrap::isAlive(&g_R208_work->emWrap_70) && !cEmWrap::ckGoto(&g_R208_work->emWrap_70) )
    {
      p_emWrap_70 = &g_R208_work->emWrap_70;
      if ( v6 )
      {
        cEmWrap::setFindPL(p_emWrap_70);
      }
      else
      {
        v6 = 1;
        cEmWrap::setGoto(p_emWrap_70, &stru_827318, 0xC);
      }
    }
    if ( cEmWrap::isAlive(&g_R208_work->emWrap_28) && !cEmWrap::ckGoto(&g_R208_work->emWrap_28) )
    {
      p_emWrap_28 = &g_R208_work->emWrap_28;
      if ( v5 )
      {
        cEmWrap::setFindPL(p_emWrap_28);
      }
      else
      {
        v5 = 1;
        cEmWrap::setGoto(p_emWrap_28, &stru_827308, 0xC);
      }
    }
    if ( cEmWrap::isAlive(&g_R208_work->emWrap_10) && !cEmWrap::ckGoto(&g_R208_work->emWrap_10) )
    {
      p_emWrap_10 = &g_R208_work->emWrap_10;
      if ( v0 )
      {
        cEmWrap::setFindPL(p_emWrap_10);
      }
      else
      {
        v0 = 1;
        cEmWrap::setGoto(p_emWrap_10, &stru_8272F8, 0xC);
      }
    }
    if ( !cEmWrap::isActive(&g_R208_work->emWrap_64)
      && !cEmWrap::isActive(&g_R208_work->emWrap_70)
      && !cEmWrap::isActive(&g_R208_work->emWrap_28)
      && !cEmWrap::isActive(&g_R208_work->emWrap_10) )
    {
      break;
    }
    SceSleep(1u);
  }
  SceSleep(1u);
}
// 8272F8: using guessed type Vec stru_8272F8;
// 827308: using guessed type Vec stru_827308;
// 827318: using guessed type Vec stru_827318;
// 827328: using guessed type Vec stru_827328;
// 827338: using guessed type Vec stru_827338;
// 827348: using guessed type Vec stru_827348;
// 827358: using guessed type Vec stru_827358;
// 827368: using guessed type Vec stru_827368;

//======================================================================
// r208_emGroupeB1_reset
// FO: 0x0049F350 | RVA: 0x0049FF50 | VA: 0x0089FF50 | address: VERIFIED
// 1.1.0 FO: 0x004A05C0 | RVA: 0x004A11C0 | VA: 0x008A11C0 | code: same
// called by: r208_atari_exec_A
//======================================================================
ROOM_SAVE_DATA *r208_emGroupeB1_reset()
{
  ROOM_SAVE_DATA *result; // eax

  result = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (result->save_flg_4[0] & 0x20000000) == 0 )
  {
    result = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    result->save_flg_4[0] |= 0x20000000u;
  }
  return result;
}

//======================================================================
// r208_emGroupeB2_reset
// FO: 0x0049F3A0 | RVA: 0x0049FFA0 | VA: 0x0089FFA0 | address: VERIFIED
// 1.1.0 FO: 0x004A0610 | RVA: 0x004A1210 | VA: 0x008A1210 | code: same
// called by: r208_atari_exec_B
//======================================================================
ROOM_SAVE_DATA *r208_emGroupeB2_reset()
{
  ROOM_SAVE_DATA *result; // eax

  result = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (result->save_flg_4[0] & 0x20000000) == 0 )
  {
    result = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    result->save_flg_4[0] |= 0x20000000u;
  }
  return result;
}

//======================================================================
// r208_emGroupeC_reset
// FO: 0x0049F3F0 | RVA: 0x0049FFF0 | VA: 0x0089FFF0 | address: VERIFIED
// 1.1.0 FO: 0x004A0660 | RVA: 0x004A1260 | VA: 0x008A1260 | code: same
// GameCube name: emGroupeC_reset
// called by: r208_brige1_down
//======================================================================
void __cdecl r208_emGroupeC_reset()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R208_WORK_mb *v1; // ecx

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v1 = g_R208_work;
    RoomSavePtr->save_flg_4[0] |= 0x10000000u;
    cEmWrap::setEm(&v1->emWrap_118, 0xAAu, 2, 0, 1, 1);
    cEmWrap::setEm(&g_R208_work->emWrap_124, 0xABu, 2, 0, 1, 1);
    cEmWrap::setEm(&g_R208_work->emWrap_130, 0xACu, 2, 0, 1, 1);
    cEmWrap::setEm(&g_R208_work->emWrap_13C, 0xADu, 2, 0, 1, 1);
    cEmWrap::setEm(&g_R208_work->emWrap_148, 0xAEu, 2, 0, 1, 1);
  }
}

//======================================================================
// r208_emGroupeD_reset
// FO: 0x0049F500 | RVA: 0x004A0100 | VA: 0x008A0100 | address: VERIFIED
// 1.1.0 FO: 0x004A0770 | RVA: 0x004A1370 | VA: 0x008A1370 | code: same
// GameCube name: emGroupeD_reset
// called by: r208_atari_exec_D
//======================================================================
void __cdecl r208_emGroupeD_reset()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  double i; // st7
  double j; // st7
  R208_WORK_mb *v3; // ecx
  cEm *v4; // [esp+0h] [ebp-Ch] BYREF
  cEm *ppEm; // [esp+4h] [ebp-8h] BYREF
  float v6; // [esp+8h] [ebp-4h]

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x8000000u;
    if ( pG->gameDifficulty_847C > DIFFICULTY_EASY )
    {
      cEmWrap::setEm(&g_R208_work->emWrap_160, 0x23u, 2, 0, 1, 1);
      cEmWrap::setEm(&g_R208_work->emWrap_178, 0x25u, 2, 0, 1, 1);
    }
    cEmWrap::setEm(&g_R208_work->emWrap_16C, 0x24u, 2, 0, 1, 1);
    cEmWrap::setEm(&g_R208_work->emWrap_184, 0x26u, 2, 0, 1, 1);
    cEmWrap::setNoSuspend(&g_R208_work->emWrap_160, 1u);
    cEmWrap::setNoSuspend(&g_R208_work->emWrap_16C, 1u);
    cEmWrap::setNoSuspend(&g_R208_work->emWrap_178, 1u);
    cEmWrap::setNoSuspend(&g_R208_work->emWrap_184, 1u);
    SceEventStart(1);
    pG->Flags_ROOM_0_174[0] |= 0x800000u;
    CameraControl::CutCall(&CamCtrl, 0xA);
    SceSleep(1u);
    cEmWrap::setGoto(&g_R208_work->emWrap_10, &stru_827388, 0xC);
    cEmWrap::setGoto(&g_R208_work->emWrap_28, &stru_827378, 0xC);
    cEmWrap::setGoto(&g_R208_work->emWrap_1C, &stru_827388, 0xC);
    cEmWrap::setGoto(&g_R208_work->emWrap_34, &stru_827378, 0xC);
    if ( getRoomEtcBarred(0xEu, (cEmBarred **)&ppEm, 1) && getRoomEtcBarred(0xFu, (cEmBarred **)&v4, 1) )
    {
      cEmBarred::setOpen((cEmBarred *)ppEm, 0);
      cEmBarred::setOpen((cEmBarred *)v4, 0);
    }
    for ( i = 0.0; ; i = pG->deltaTime_70 + v6 )
    {
      v6 = i;
      if ( v6 >= 65.0 )
        break;
      if ( getRoomEtcBarred(0xEu, (cEmBarred **)&ppEm, 1) && getRoomEtcBarred(0xFu, (cEmBarred **)&v4, 1) )
      {
        cEmBarred::setOpen((cEmBarred *)ppEm, 0);
        cEmBarred::setOpen((cEmBarred *)v4, 0);
      }
      SceSleep(1u);
    }
    CameraControl::CutCall(&CamCtrl, 0xB);
    for ( j = 0.0; ; j = pG->deltaTime_70 + v6 )
    {
      v6 = j;
      if ( v6 >= 45.0 )
        break;
      if ( getRoomEtcBarred(0xEu, (cEmBarred **)&ppEm, 1) && getRoomEtcBarred(0xFu, (cEmBarred **)&v4, 1) )
      {
        cEmBarred::setOpen((cEmBarred *)ppEm, 0);
        cEmBarred::setOpen((cEmBarred *)v4, 0);
      }
      SceSleep(1u);
    }
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    {
      SceSleep(1u);
      if ( getRoomEtcBarred(0xEu, (cEmBarred **)&ppEm, 1) && getRoomEtcBarred(0xFu, (cEmBarred **)&v4, 1) )
      {
        cEmBarred::setOpen((cEmBarred *)ppEm, 0);
        cEmBarred::setOpen((cEmBarred *)v4, 0);
      }
    }
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
    v3 = g_R208_work;
    pG->Flags_ROOM_0_174[0] &= ~0x800000u;
    cEmWrap::setNoSuspend(&v3->emWrap_160, 0);
    cEmWrap::setNoSuspend(&g_R208_work->emWrap_16C, 0);
    cEmWrap::setNoSuspend(&g_R208_work->emWrap_178, 0);
    cEmWrap::setNoSuspend(&g_R208_work->emWrap_184, 0);
  }
}
// 827378: using guessed type Vec stru_827378;
// 827388: using guessed type Vec stru_827388;

//======================================================================
// r208_brige1_down
// FO: 0x0049F970 | RVA: 0x004A0570 | VA: 0x008A0570 | address: VERIFIED
// 1.1.0 FO: 0x004A0BE0 | RVA: 0x004A17E0 | VA: 0x008A17E0 | code: same
// GameCube name: brige1_down
// address taken by: r208_funcAshley, r208_operateCrank
//======================================================================
void __cdecl r208_brige1_down()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // eax
  ROOM_SAVE_DATA *v3; // eax
  cObjScr *v4; // eax
  int v5; // esi
  cObjScr *v6; // eax
  cObjScr *v7; // eax
  cObjScr *v8; // eax
  float i; // [esp+4h] [ebp-20h]
  Vec v10; // [esp+8h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+14h] [ebp-10h] BYREF

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x8000000u;
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 6);
  SndCall(6u, 1u, 0, 0, 0, 0);
  ObjPtr = SmdGetObjPtr(0x4E);
  ObjPtr->Motion_1D8.Mot_attr_40 |= 8u;
  v2 = SmdGetObjPtr(0x4E);
  v2->setNoSuspend(v2, 1);
  v3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v3->save_flg_4[0] |= 0x2000000u;
  pG->Flags_ROOM_0_174[0] |= 0x10000000u;
  v4 = SmdGetObjPtr(0x21);
  cSat::setCoord(g_R208_work->satPtr_2B0, &stru_8272C8, &v4->ang_A0);
  newPos.x = 0.0;
  v10.x = pPL->pos_94.x;
  newPos.y = -4000.0;
  v10.y = pPL->pos_94.y;
  newPos.z = -500.0;
  v10.z = pPL->pos_94.z;
  cModel::setPos(pPL, &newPos);
  v5 = 0;
  if ( pG->dynamicDifficultyLevel_4F98 > 6u )
  {
    v5 = 1;
    r208_emGroupeC_reset();
    cEmWrap::setNoSuspend(&g_R208_work->emWrap_118, 1u);
    cEmWrap::setNoSuspend(&g_R208_work->emWrap_124, 1u);
    cEmWrap::setNoSuspend(&g_R208_work->emWrap_130, 1u);
    cEmWrap::setNoSuspend(&g_R208_work->emWrap_13C, 1u);
    cEmWrap::setNoSuspend(&g_R208_work->emWrap_148, 1u);
  }
  v6 = SmdGetObjPtr(0x21);
  v6->be_flag_4 |= 0x20u;
  for ( i = 0.021; SmdGetObjPtr(0x21)->ang_A0.x < 2.0943952; v7->ang_A0.x = pG->deltaTime_70 * i + v7->ang_A0.x )
  {
    SceSleep(1u);
    i = pG->deltaTime_70 * 0.0008999999845400453 + i;
    if ( i > 0.064999998 )
      i = 0.064999998;
    v7 = SmdGetObjPtr(0x21);
  }
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SmdGetObjPtr(0x21)->ang_A0.x = 2.0943952;
  v8 = SmdGetObjPtr(0x21);
  cSat::setCoord(g_R208_work->satPtr_2B0, &stru_8272C8, &v8->ang_A0);
  SceAtSetEnable(3u, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  cModel::setPos(pPL, &v10);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  if ( v5 )
  {
    cEmWrap::setNoSuspend(&g_R208_work->emWrap_118, 0);
    cEmWrap::setNoSuspend(&g_R208_work->emWrap_124, 0);
    cEmWrap::setNoSuspend(&g_R208_work->emWrap_130, 0);
    cEmWrap::setNoSuspend(&g_R208_work->emWrap_13C, 0);
    cEmWrap::setNoSuspend(&g_R208_work->emWrap_148, 0);
  }
}

//======================================================================
// r208_operateCrank
// FO: 0x0049FD80 | RVA: 0x004A0980 | VA: 0x008A0980 | address: VERIFIED
// 1.1.0 FO: 0x004A0FF0 | RVA: 0x004A1BF0 | VA: 0x008A1BF0 | code: same
// address taken by: r208_checkCrank
//======================================================================
void __usercall r208_operateCrank(int a1@<edi>, int a2@<esi>)
{
  int v2; // ebx
  cObjScr *ObjPtr; // eax
  cObj *SmdObj_0x4E_190; // ecx
  Vec *p_ang_A0; // esi
  cPlayer *v6; // edi
  double v7; // st7
  int v8; // esi
  uint32_t *pRoom_40; // eax
  uint32_t v10; // edx
  uint32_t v11; // esi
  uint32_t **p_pRoom_40; // ecx
  uint32_t *v13; // ebx
  int v14; // eax
  uint16_t *v15; // edx
  uint16_t *v16; // esi
  double v17; // st6
  cObjScr *v18; // eax
  cObjScr *v19; // eax
  cObjScr *v20; // eax
  unsigned int v21; // eax
  GLOBAL_WK *v22; // ecx
  double v23; // st7
  int v24; // [esp+1Ch] [ebp-2Ch]
  float v25; // [esp+20h] [ebp-28h]
  float v26; // [esp+24h] [ebp-24h]
  int v27; // [esp+28h] [ebp-20h]
  float v28; // [esp+28h] [ebp-20h]
  float v29; // [esp+28h] [ebp-20h]
  float v30; // [esp+2Ch] [ebp-1Ch]
  float v31; // [esp+2Ch] [ebp-1Ch]
  float v32; // [esp+30h] [ebp-18h]
  float v33; // [esp+34h] [ebp-14h]
  float v34; // [esp+34h] [ebp-14h]
  Vec newPos; // [esp+38h] [ebp-10h] BYREF

  pG->Flags_ROOM_0_174[0] |= 0x4000000u;
  v32 = 0.0;
  v25 = 0.0;
  v26 = 0.0;
  v2 = 0;
  ObjPtr = SmdGetObjPtr(0x4E);
  ObjPtr->be_flag_4 |= 0x20u;
  g_R208_work->SmdObj_0x4E_190 = SmdGetObjPtr(0x4E);
  ((void (__thiscall *)(cPlayer *, _DWORD, int, int))pPL->beginEvent)(pPL, 0, a1, a2);
  PlSetHand(1u, 0);
  g_R208_work->SmdObj_0x4E_190->beginEvent(g_R208_work->SmdObj_0x4E_190, 0);
  cModel::motionSet(
    pPL,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
    3u,
    0,
    (MOTION_FLAGS_mb)5u,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]));
  cModel::motionSet(
    g_R208_work->SmdObj_0x4E_190,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]),
    3u,
    0,
    (MOTION_FLAGS_mb)5u,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]));
  CameraControl::CutCall(&CamCtrl, 9);
  newPos.x = 500.0;
  SmdObj_0x4E_190 = g_R208_work->SmdObj_0x4E_190;
  newPos.y = 4000.0;
  newPos.z = -29300.0;
  newPos.y = pPL->pos_94.y;
  pPL->ang_A0.y = SmdObj_0x4E_190->ang_A0.y - flt_8272DC * 90.0;
  p_ang_A0 = &pPL->ang_A0;
  v6 = pPL;
  cModel::setPos(pPL, &newPos);
  cModel::setAng(v6, p_ang_A0);
  while ( 1 )
  {
    if ( MotionCheckCrossFrame(&pPL->Motion_1D8, 0.0)
      || MotionCheckCrossFrame(&pPL->Motion_1D8, 50.0)
      || MotionCheckCrossFrame(&pPL->Motion_1D8, 100.0) )
    {
      SndCall(6u, 0x35u, &pPL->pos_94, 0, 0, 0);
    }
    if ( (PlGetStatus() & 0x20000) == 0 || KeyTrgCheck(KEY_CANCEL) )
      break;
    v25 = pG->deltaTime_70 + v25;
    if ( v25 <= 8.0 )
    {
      v7 = 0.0;
    }
    else
    {
      v25 = 1.0 - pG->deltaTime_70 + 8.0;
      v32 = v32 - pG->deltaTime_70 * 5.0;
      v7 = 0.0;
      if ( v32 < 0.0 )
        v32 = 0.0;
    }
    v8 = (int)(v32 / 20.0);
    v24 = v8;
    if ( v8 > 7 )
    {
      v24 = 7;
      v8 = 7;
    }
    if ( v8 != v2 )
    {
      v27 = v8;
      switch ( v8 )
      {
        case 1:
          pRoom_40 = pG->pRoom_40;
          v10 = pRoom_40[0x21];
          v11 = pRoom_40[0x2C];
          p_pRoom_40 = &pG->pRoom_40;
          break;
        case 2:
          pRoom_40 = pG->pRoom_40;
          v10 = pRoom_40[0x22];
          v11 = pRoom_40[0x2D];
          p_pRoom_40 = &pG->pRoom_40;
          break;
        case 3:
          pRoom_40 = pG->pRoom_40;
          v10 = pRoom_40[0x23];
          v11 = pRoom_40[0x2E];
          p_pRoom_40 = &pG->pRoom_40;
          break;
        case 4:
          pRoom_40 = pG->pRoom_40;
          v10 = pRoom_40[0x24];
          v11 = pRoom_40[0x2F];
          p_pRoom_40 = &pG->pRoom_40;
          break;
        case 5:
          pRoom_40 = pG->pRoom_40;
          v10 = pRoom_40[0x25];
          v11 = pRoom_40[0x30];
          p_pRoom_40 = &pG->pRoom_40;
          break;
        case 6:
          pRoom_40 = pG->pRoom_40;
          v10 = pRoom_40[0x26];
          v11 = pRoom_40[0x31];
          p_pRoom_40 = &pG->pRoom_40;
          break;
        case 7:
          pRoom_40 = pG->pRoom_40;
          v10 = pRoom_40[0x27];
          v11 = pRoom_40[0x32];
          p_pRoom_40 = &pG->pRoom_40;
          break;
        default:
          pRoom_40 = pG->pRoom_40;
          v10 = pRoom_40[0x20];
          v11 = pRoom_40[0x2B];
          p_pRoom_40 = &pG->pRoom_40;
          break;
      }
      v13 = pRoom_40;
      v14 = *(unsigned __int16 *)((char *)pRoom_40 + v10);
      v15 = (uint16_t *)((char *)v13 + v10);
      v16 = (uint16_t *)((char *)v13 + v11);
      v30 = (float)v14;
      v33 = pPL->Motion_1D8.Seq_frame_B8 / (double)pPL->Motion_1D8.Seq_frame_num_BC;
      v17 = v30;
      v31 = v33 * v30;
      v34 = v31 + pG->deltaTime_70;
      if ( v34 >= v17 )
        v34 = v7;
      cModel::motionSet(
        pPL,
        (uint16_t *)((char *)*p_pRoom_40 + (*p_pRoom_40)[0x1F]),
        3u,
        (int)v34,
        (MOTION_FLAGS_mb)5u,
        v15);
      cModel::motionSet(
        g_R208_work->SmdObj_0x4E_190,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]),
        3u,
        (int)v34,
        (MOTION_FLAGS_mb)5u,
        v16);
      v2 = v27;
      v8 = v24;
    }
    v18 = SmdGetObjPtr(0x21);
    v18->be_flag_4 |= 0x20u;
    g_R208_work->crank_deltaTimeRelated_2C4 = pG->deltaTime_70 + g_R208_work->crank_deltaTimeRelated_2C4;
    if ( SmdGetObjPtr(0x21)->ang_A0.x >= 1.0 )
    {
      SceExec(0x14u, r208_brige1_down, 0, 0, SCE_PRIO_2, 0);
      SceSleep(1u);
      break;
    }
    v19 = SmdGetObjPtr(0x21);
    v19->ang_A0.x = (double)(v8 + 1) * 0.0006799999973736703 * pG->deltaTime_70 + v19->ang_A0.x;
    v20 = SmdGetObjPtr(0x21);
    cSat::setCoord(g_R208_work->satPtr_2B0, &stru_8272C8, &v20->ang_A0);
    v21 = KeyTrgCheck(KEY_A);
    v22 = pG;
    if ( v21 )
    {
      v28 = pG->deltaTime_70 + 0.0;
      if ( v28 > (double)v26 )
      {
        v29 = 0.0 - pG->deltaTime_70;
        if ( v29 < (double)v26 )
        {
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0x11u, 1u);
          v22 = pG;
          v26 = 1.0 - pG->deltaTime_70 + 15.0;
        }
      }
      v32 = v25 + v32;
      v23 = 0.0;
      v25 = 0.0;
      if ( v32 > 159.0 )
        v32 = 1.0 - v22->deltaTime_70 + 159.0;
    }
    else
    {
      v23 = 0.0;
    }
    v26 = v26 - v22->deltaTime_70;
    if ( v23 > v26 )
      v26 = v23;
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
  }
  SubScreenWait(2);
  cModel::motionPause(g_R208_work->SmdObj_0x4E_190);
  PlSetHand(0, 0);
  pPL->endEvent(pPL, 0);
  g_R208_work->SmdObj_0x4E_190->endEvent(g_R208_work->SmdObj_0x4E_190, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
    SceAtSetEnable(2u, 1);
  CameraControl::Comeback(&CamCtrl, 0);
  pG->Flags_ROOM_0_174[0] &= ~0x4000000u;
}
// 4A1BF0: could not find valid save-restore pair for edi
// 4A1BF0: could not find valid save-restore pair for esi
// 8272DC: using guessed type float flt_8272DC;

//======================================================================
// R208_setEm
// FO: 0x004A05A0 | RVA: 0x004A11A0 | VA: 0x008A11A0 | address: VERIFIED
// 1.1.0 FO: 0x004A1810 | RVA: 0x004A2410 | VA: 0x008A2410 | code: same
// called by: nobody found
//======================================================================
cEm *__cdecl R208_setEm(uint32_t a1)
{
  if ( SceCountEmAlive(0x10, 0x20) <= 0xB )
    return setEm(a1, 2, 1, 1, 1);
  else
    return 0;
}

//======================================================================
// R208_EmSetEvent
// FO: 0x004A05E0 | RVA: 0x004A11E0 | VA: 0x008A11E0 | address: VERIFIED
// 1.1.0 FO: 0x004A1850 | RVA: 0x004A2450 | VA: 0x008A2450 | code: same
// called by: R208Main
//======================================================================
cEm *__cdecl R208_EmSetEvent(EM_LIST *pData)
{
  if ( pG->curEmListNumber_4FB3 == 2 )
    return EmSetEvent(pData);
  else
    return 0;
}

//======================================================================
// r208_getUnderEmNum
// FO: 0x004A0610 | RVA: 0x004A1210 | VA: 0x008A1210 | address: VERIFIED
// 1.1.0 FO: 0x004A1880 | RVA: 0x004A2480 | VA: 0x008A2480 | code: same
// GameCube name: getUnderEmNum
// called by: nobody found
//======================================================================
int __cdecl r208_getUnderEmNum()
{
  R208_WORK_mb *v0; // eax
  int v1; // ebx
  uint32_t v2; // esi
  int v3; // edi

  v0 = g_R208_work;
  v1 = 0;
  v2 = 0;
  if ( g_R208_work->underEmCount_2AC )
  {
    v3 = 0x1BC;
    do
    {
      if ( cEmWrap::isActive((cEmWrap *)((char *)v0 + v3)) )// g_R208_work->underEm_1BC
        ++v1;
      v0 = g_R208_work;
      ++v2;
      v3 += 0xC;
    }
    while ( v2 < g_R208_work->underEmCount_2AC );
  }
  return v1;
}

//======================================================================
// r208_addUnderEmCnt
// FO: 0x004A0670 | RVA: 0x004A1270 | VA: 0x008A1270 | address: VERIFIED
// 1.1.0 FO: 0x004A18E0 | RVA: 0x004A24E0 | VA: 0x008A24E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl r208_addUnderEmCnt()
{
  ++g_R208_work->underEmCount_2AC;
}

//======================================================================
// r208_under_set_task
// FO: 0x004A0680 | RVA: 0x004A1280 | VA: 0x008A1280 | address: VERIFIED
// 1.1.0 FO: 0x004A18F0 | RVA: 0x004A24F0 | VA: 0x008A24F0 | code: same
// GameCube name: under_set_task
// address taken by: r208_snipe
//======================================================================
void __cdecl r208_under_set_task()
{
  uint32_t v0; // ebx
  R208_WORK_mb *v1; // ecx
  uint32_t underEmCount_2AC; // edx
  GLOBAL_WK *v3; // edi
  uint8_t dynamicDifficultyLevel_4F98; // al
  uint32_t v5; // esi
  int v6; // edi
  uint8_t v7; // al
  int v8; // eax
  EM_LIST *v9; // eax
  cEm *v10; // eax
  int v11; // esi
  unsigned int v12; // [esp+4h] [ebp-18h]
  unsigned int v13; // [esp+8h] [ebp-14h]
  Vec v14; // [esp+Ch] [ebp-10h] BYREF

  v14.x = 0.0;
  v14.y = 7000.0;
  v0 = 0;
  v14.z = -54093.0;
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0
       || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
  {
    v1 = g_R208_work;
    underEmCount_2AC = g_R208_work->underEmCount_2AC;
    if ( v0 < underEmCount_2AC )
    {
      v3 = pG;
      dynamicDifficultyLevel_4F98 = pG->dynamicDifficultyLevel_4F98;
      v13 = 1;
      if ( dynamicDifficultyLevel_4F98 < 8u )
      {
        if ( dynamicDifficultyLevel_4F98 < 6u )
        {
          if ( dynamicDifficultyLevel_4F98 < 4u )
          {
            if ( dynamicDifficultyLevel_4F98 >= 2u )
              v13 = 2;
          }
          else
          {
            v13 = 3;
          }
        }
        else
        {
          v13 = 4;
        }
      }
      else
      {
        v13 = 4;
      }
      v5 = 0;
      v12 = 0;
      if ( underEmCount_2AC )
      {
        v6 = 0x1BC;
        do
        {
          if ( cEmWrap::isActive((cEmWrap *)((char *)v1 + v6)) )// g_R208_work->underEm_1BC
            ++v12;
          v1 = g_R208_work;
          ++v5;
          v6 += 0xC;
        }
        while ( v5 < g_R208_work->underEmCount_2AC );
        v3 = pG;
      }
      if ( v12 < v13 )
      {
        if ( v3->gameDifficulty_847C <= DIFFICULTY_EASY
          || v0 != 3 && v0 != 5 && v0 != 7 && v0 != 9 && v0 != 0xB && v0 != 0xD )
        {
          v7 = v3->dynamicDifficultyLevel_4F98;
          if ( (v7 >= 7u || v0 != 3 && v0 != 7) && (v7 >= 4u || v0 != 3 && v0 != 5 && v0 != 7) )
          {
            v8 = dword_827398[v0];
            if ( v8 != 0xFFFFFFFF )
            {
              v9 = &v3->Em_list_5410[v8];
              if ( v3->curEmListNumber_4FB3 == 2 )
              {
                v10 = EmSetEvent(v9);
                if ( v10 )
                {
                  v11 = 4 * (3 * v0 + 0x6F);
                  cEmWrap::setPtr_0((cEmWrap *)((char *)g_R208_work + v11), v10, 0);
                  if ( v0 )
                    cEmWrap::setGoto((cEmWrap *)((char *)g_R208_work + v11), &pPL->pos_94, 0xC);
                  else
                    cEmWrap::setGoto(g_R208_work->underEm_1BC, &v14, 0xC);
                }
                v3 = pG;
              }
            }
          }
        }
        ++v0;
        if ( v3->dynamicDifficultyLevel_4F98 < 7u )
          SceSleep(0x2Du);
      }
    }
    SceSleep(1u);
  }
}
// 827398: using guessed type int dword_827398[19];

//======================================================================
// r208_CarryOnShoulder
// FO: 0x004A0950 | RVA: 0x004A1550 | VA: 0x008A1550 | address: VERIFIED
// 1.1.0 FO: 0x004A1BC0 | RVA: 0x004A27C0 | VA: 0x008A27C0 | code: same
// called by: r208_snipe
//======================================================================
void __usercall r208_CarryOnShoulder(int a1@<edi>)
{
  cPlayer *v1; // esi
  Vec *p_ang_A0; // esi
  cSubChar *v3; // edi
  int MaxFrame; // eax
  GLOBAL_WK *v5; // ecx
  double v6; // st7
  Vec *v7; // esi
  cSubChar *v8; // edi
  float v10; // [esp+4h] [ebp-A4h]
  float v11; // [esp+8h] [ebp-A0h]
  float v12; // [esp+Ch] [ebp-9Ch]
  float v13; // [esp+Ch] [ebp-9Ch]
  float v14; // [esp+10h] [ebp-98h]
  float v15; // [esp+10h] [ebp-98h]
  float v16; // [esp+10h] [ebp-98h]
  float v17; // [esp+10h] [ebp-98h]
  float v18; // [esp+10h] [ebp-98h]
  float v19; // [esp+10h] [ebp-98h]
  float v20; // [esp+10h] [ebp-98h]
  float v21; // [esp+10h] [ebp-98h]
  float v22; // [esp+10h] [ebp-98h]
  float v23; // [esp+10h] [ebp-98h]
  float v24; // [esp+10h] [ebp-98h]
  float v25; // [esp+10h] [ebp-98h]
  float v26; // [esp+10h] [ebp-98h]
  float v27; // [esp+10h] [ebp-98h]
  float v28; // [esp+10h] [ebp-98h]
  float v29; // [esp+10h] [ebp-98h]
  float v30; // [esp+10h] [ebp-98h]
  float v31; // [esp+10h] [ebp-98h]
  Vec newPos; // [esp+14h] [ebp-94h] BYREF
  Vec dst; // [esp+20h] [ebp-88h] BYREF
  Vec v34; // [esp+2Ch] [ebp-7Ch] BYREF
  Vec src; // [esp+38h] [ebp-70h] BYREF
  Vec newAng; // [esp+44h] [ebp-64h] BYREF
  Vec v37; // [esp+50h] [ebp-58h] BYREF
  Vec v38; // [esp+5Ch] [ebp-4Ch] BYREF
  Vec vec; // [esp+68h] [ebp-40h] BYREF
  float m[3][4]; // [esp+74h] [ebp-34h] BYREF

  if ( pSUB )
  {
    SndStrReq(1, 0x31, 0x80000003, 0, 0, 0.0);
    SceEventStart(0);
    SubCharCtrl(SCC_AUX_MOT, 0);
    pPL->setNoSuspend(pPL, 1);
    pSUB->setNoSuspend(pSUB, 1);
    if ( pPL->pos_94.x <= 0.0 )
    {
      vec.x = -8842.0;
      vec.y = 7000.0;
      vec.z = -60554.0;
      v12 = flt_8272DC * -90.0;
      v38.x = -10148.0;
      v38.y = 10000.0;
      v38.z = -61054.0;
      pG->Flags_ROOM_0_174[0] &= ~0x80000000;
    }
    else
    {
      vec.x = 8842.0;
      vec.y = 7000.0;
      vec.z = -60554.0;
      v12 = flt_8272DC * 90.0;
      v38.x = 10148.0;
      v38.y = 10000.0;
      v38.z = -61054.0;
      pG->Flags_ROOM_0_174[0] |= 0x80000000;
    }
    src.x = 0.0;
    src.y = 0.0;
    src.z = -532.5;
    v34.x = 100.49;
    v34.y = 0.0;
    v34.z = -474.38;
    v37.x = 0.0;
    v37.z = 0.0;
    v37.y = -v12;
    low_RotMatrix(m, &v37);
    TransMatrix(m, &vec);
    PSMTXMultVec(m, &src, &dst);
    v1 = pPL;
    cModel::setPos(pPL, &dst);
    newAng.x = 0.0;
    newAng.y = v12;
    newAng.z = 0.0;
    cModel::setAng(v1, &newAng);
    low_RotMatrix(m, &pPL->ang_A0);
    TransMatrix(m, &dst);
    PSMTXMultVec(m, &v34, &newPos);
    p_ang_A0 = &pPL->ang_A0;
    v3 = pSUB;
    cModel::setPos(pSUB, &newPos);
    cModel::setAng(v3, p_ang_A0);
    cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x34]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
    cModel::motionSet(pSUB, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x35]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
    pSUB->be_flag_4 |= 0x200000u;
    MaxFrame = (int)MotionGetMaxFrame(&pSUB->Motion_1D8);
    v5 = pG;
    v13 = 0.0;
    v11 = 0.0;
    v10 = (float)(MaxFrame - 0x46);
    while ( v10 > (double)v11 )
    {
      if ( v5->subCostume_4FCB == 2 )
      {
        v14 = v5->deltaTime_70 + 21.0;
        if ( v14 <= (double)v13 )
        {
          v6 = v13;
        }
        else
        {
          v6 = v13;
          v15 = 21.0 - v5->deltaTime_70;
          if ( v15 < (double)v13 )
          {
            SndCall(8u, 0x4Bu, &pSUB->pos_94, pSUB->id_100, 0, 0);
            v5 = pG;
            v6 = v13;
          }
        }
        v16 = v5->deltaTime_70 + 42.0;
        if ( v16 > v6 )
        {
          v17 = 42.0 - v5->deltaTime_70;
          if ( v17 < v6 )
          {
            SndCall(8u, 0x43u, &pSUB->pos_94, pSUB->id_100, 0, 0);
            v5 = pG;
            v6 = v13;
          }
        }
        v18 = v5->deltaTime_70 + 62.0;
        if ( v18 > v6 )
        {
          v19 = 62.0 - v5->deltaTime_70;
          if ( v19 < v6 )
          {
            SndCall(8u, 0x43u, &pSUB->pos_94, pSUB->id_100, 0, 0);
            v5 = pG;
            v6 = v13;
          }
        }
        v20 = v5->deltaTime_70 + 162.0;
        if ( v20 > v6 )
        {
          v21 = 162.0 - v5->deltaTime_70;
          if ( v21 < v6 )
          {
            SndCall(8u, 0x4Bu, &pSUB->pos_94, pSUB->id_100, 0, 0);
            v5 = pG;
            v6 = v13;
          }
        }
        v22 = v5->deltaTime_70 + 191.0;
        if ( v22 > v6 )
        {
          v23 = 191.0 - v5->deltaTime_70;
          if ( v23 < v6 )
          {
            SndCall(8u, 0x4Bu, &pSUB->pos_94, pSUB->id_100, 0, 0);
            v5 = pG;
            v6 = v13;
          }
        }
        v24 = v5->deltaTime_70 + 224.0;
        if ( v24 > v6 )
        {
          v25 = 224.0 - v5->deltaTime_70;
          if ( v25 < v6 )
          {
            SndCall(8u, 0x4Bu, &pSUB->pos_94, pSUB->id_100, 0, 0);
            v5 = pG;
            v6 = v13;
          }
        }
        v26 = v5->deltaTime_70 + 242.0;
        if ( v26 > v6 )
        {
          v27 = 242.0 - v5->deltaTime_70;
          if ( v27 < v6 )
          {
            SndCall(8u, 0x43u, &pSUB->pos_94, pSUB->id_100, 0, 0);
            v5 = pG;
            v6 = v13;
          }
        }
        v28 = v5->deltaTime_70 + 259.0;
        if ( v28 > v6 )
        {
          v29 = 259.0 - v5->deltaTime_70;
          if ( v29 < v6 )
          {
            SndCall(8u, 0x43u, &pSUB->pos_94, pSUB->id_100, 0, 0);
            v5 = pG;
            v6 = v13;
          }
        }
        v30 = v5->deltaTime_70 + 274.0;
        if ( v30 <= v6 || (v31 = 274.0 - v5->deltaTime_70, v31 >= v6) )
        {
          v13 = v6 + v5->deltaTime_70;
        }
        else
        {
          SndCall(8u, 0x43u, &pSUB->pos_94, pSUB->id_100, 0, 0);
          v13 = v13 + pG->deltaTime_70;
        }
      }
      SceSleep(1u);
      v5 = pG;
      v11 = pG->deltaTime_70 + v11;
    }
    SndCall(6u, 5u, 0, 0, 0, 0);
    SceMesSet(
      1u,
      0xA0u,
      1,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    SceSleep(0x19u);
    CameraControl::Comeback(&CamCtrl, 0);
    ((void (__thiscall *)(cPlayer *, _DWORD, int))pPL->setNoSuspend)(pPL, 0, a1);
    pSUB->setNoSuspend(pSUB, 0);
    v7 = &pPL->ang_A0;
    v8 = pSUB;
    cModel::setPos(pSUB, &v38);
    cModel::setAng(v8, v7);
    SubCharCtrl(SCC_CHASE, 0);
    SceEventEnd(0);
    SubCharIgnorePants(0xF0);
  }
}
// 4A27C0: could not find valid save-restore pair for edi
// 8272DC: using guessed type float flt_8272DC;

//======================================================================
// r208_StrCheck
// FO: 0x004A1310 | RVA: 0x004A1F10 | VA: 0x008A1F10 | address: VERIFIED
// 1.1.0 FO: 0x004A2580 | RVA: 0x004A3180 | VA: 0x008A3180 | code: same
// called by: R208Main
//======================================================================
void __cdecl r208_StrCheck()
{
  R208_WORK_mb *v0; // eax
  R208_WORK_mb *v1; // eax

  if ( SceCkFindPL(0) == 1 || (pG->Flags_ROOM_0_174[0] & 0x10000000) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000) != 0 )
    {
      v0 = g_R208_work;
      if ( !g_R208_work->field_2BC && g_R208_work->field_2B4 == 1 )
      {
        SndRoomStrStop(3);
        SndBgmTblSet(0x208u, 1u);
        v0 = g_R208_work;
        g_R208_work->field_2B4 = 0;
      }
      if ( !v0->field_2B4 )
      {
        SndRoomStrStart(1u, 0, 1);
        v1 = g_R208_work;
        g_R208_work->field_2BC = 1;
        v1->field_2B4 = 1;
      }
    }
    else if ( !g_R208_work->field_2B4 )
    {
      SndRoomStrStart(1u, 0, 1);
      g_R208_work->field_2B4 = 1;
    }
  }
  else if ( g_R208_work->field_2B4 == 1 )
  {
    SndRoomStrStop(3);
    g_R208_work->field_2B4 = 0;
  }
}

//======================================================================
// r208_footingB_up_exit
// FO: 0x004A1440 | RVA: 0x004A2040 | VA: 0x008A2040 | address: VERIFIED
// 1.1.0 FO: 0x004A26B0 | RVA: 0x004A32B0 | VA: 0x008A32B0 | code: same
// GameCube name: footingA_up_exit
// called by: r208_footingB_up
//======================================================================
void __cdecl r208_footingB_up_exit()
{
  SmdGetObjPtr(0x57)->pos_94.y = 5400.0;
  SndStop(g_R208_work->SndHandleId_footingB_2CC, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &stru_87CFA0, &stru_87CFA0, 1u);
  cSatMgr::create(&EatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &stru_87CFA0, &stru_87CFA0, 5u);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
}

//======================================================================
// r208_footingB_up
// FO: 0x004A1520 | RVA: 0x004A2120 | VA: 0x008A2120 | address: VERIFIED
// 1.1.0 FO: 0x004A2790 | RVA: 0x004A3390 | VA: 0x008A3390 | code: same
// GameCube name: footingA_up
// address taken by: r208_funcAshley
//======================================================================
void __cdecl r208_footingB_up()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // eax
  float v2; // [esp+0h] [ebp-Ch]
  float v3; // [esp+0h] [ebp-Ch]
  float v4; // [esp+4h] [ebp-8h]
  float v5; // [esp+8h] [ebp-4h]

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x200000u;
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0xE);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  v5 = 0.0;
  SceSetEventCancel(1, r208_footingB_up_exit, 0, 0xFFFFFFFF, 1);
  v4 = 2900.0;
  do
  {
    SmdGetObjPtr(0x57)->pos_94.y = v4;
    v4 = v4 + pG->deltaTime_70 * 41.66666793823242;
    SceSleep(1u);
    v5 = pG->deltaTime_70 + v5;
    v2 = pG->deltaTime_70 + 32.0;
    if ( v2 > (double)v5 )
    {
      v3 = 32.0 - pG->deltaTime_70;
      if ( v3 < (double)v5 )
      {
        ObjPtr = SmdGetObjPtr(0x57);
        g_R208_work->SndHandleId_footingB_2CC = SndCall(6u, 3u, &ObjPtr->pos_94, 0, 0, 0);
      }
    }
  }
  while ( v4 < 5400.0 );
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSleep(0x1Eu);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r208_footingB_up_exit();
}

//======================================================================
// r208_footingA_up_exit
// FO: 0x004A1700 | RVA: 0x004A2300 | VA: 0x008A2300 | address: VERIFIED
// 1.1.0 FO: 0x004A2970 | RVA: 0x004A3570 | VA: 0x008A3570 | code: same
// GameCube name: footingB_up_exit
// called by: r208_footingA_up
//======================================================================
void __cdecl r208_footingA_up_exit()
{
  SmdGetObjPtr(0x58)->pos_94.y = 5400.0;
  SndStop(g_R208_work->SndHandleId_footingA_2D0, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &stru_87CFA0, &stru_87CFA0, 2u);
  cSatMgr::create(&EatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &stru_87CFA0, &stru_87CFA0, 4u);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
}

//======================================================================
// r208_footingA_up
// FO: 0x004A17E0 | RVA: 0x004A23E0 | VA: 0x008A23E0 | address: VERIFIED
// 1.1.0 FO: 0x004A2A50 | RVA: 0x004A3650 | VA: 0x008A3650 | code: same
// GameCube name: footingB_up
// address taken by: r208_funcAshley
//======================================================================
void __cdecl r208_footingA_up()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // eax
  float v2; // [esp+0h] [ebp-Ch]
  float v3; // [esp+0h] [ebp-Ch]
  float v4; // [esp+4h] [ebp-8h]
  float v5; // [esp+8h] [ebp-4h]

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x100000u;
  SceEventStart(1);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  CameraControl::CutCall(&CamCtrl, 0xE);
  SmdGetObjPtr(0x58)->pos_94.y = 2900.0;
  v5 = 0.0;
  SceSetEventCancel(1, r208_footingA_up_exit, 0, 0xFFFFFFFF, 1);
  v4 = 2900.0;
  do
  {
    SmdGetObjPtr(0x58)->pos_94.y = v4;
    v4 = v4 + pG->deltaTime_70 * 41.66666793823242;
    SceSleep(1u);
    v5 = v5 + pG->deltaTime_70;
    v2 = pG->deltaTime_70 + 32.0;
    if ( v2 > (double)v5 )
    {
      v3 = 32.0 - pG->deltaTime_70;
      if ( v3 < (double)v5 )
      {
        ObjPtr = SmdGetObjPtr(0x58);
        g_R208_work->SndHandleId_footingA_2D0 = SndCall(6u, 3u, &ObjPtr->pos_94, 0, 0, 0);
      }
    }
  }
  while ( v4 < 5400.0 );
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSleep(0x1Eu);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r208_footingA_up_exit();
}

//======================================================================
// r208_continue
// FO: 0x004A19E0 | RVA: 0x004A25E0 | VA: 0x008A25E0 | address: VERIFIED
// 1.1.0 FO: 0x004A2C50 | RVA: 0x004A3850 | VA: 0x008A3850 | code: same
// called by: nobody found
//======================================================================
bool r208_continue()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000u;
  return cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
}

//======================================================================
// getMostFarEm
// FO: 0x004A1A20 | RVA: 0x004A2620 | VA: 0x008A2620 | address: VERIFIED
// 1.1.0 FO: 0x004A2C90 | RVA: 0x004A3890 | VA: 0x008A3890 | code: same
// called by: R208Main
//======================================================================
cEm *__cdecl getMostFarEm(float a1)
{
  uint32_t v1; // edi
  unsigned int v2; // ebx
  cEm *v3; // esi
  float v5; // [esp+8h] [ebp-20h]
  float v6; // [esp+Ch] [ebp-1Ch]
  cEm *v7; // [esp+10h] [ebp-18h]
  Vec v; // [esp+18h] [ebp-10h] BYREF

  v6 = 0.0;
  v1 = 0;
  v2 = 0;
  v7 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  do
  {
    v3 = (cEm *)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C);
    if ( LOBYTE(v3[1].flags_3E8) != 8
      && v3->id_100 >= 0x10u
      && v3->id_100 <= 0x20u
      && SceCheckEmAlive((cEm *)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C)) )
    {
      PSVECSubtract(&pPL->pos_94, &v3->pos_94, &v);
      v5 = PSVECMag(&v);
      if ( a1 > (double)v5 && v6 < (double)v5 )
      {
        v6 = v5;
        v7 = v3;
        ++v2;
      }
    }
    ++v1;
  }
  while ( v1 < EmMgr.m_nArray_8 );
  if ( v2 >= 2 )
    return v7;
  else
    return 0;
}
// 4A38EC: conditional instruction was optimized away because %var_14.4==20

//======================================================================
// r208_funcAshley
// FO: 0x004A1B70 | RVA: 0x004A2770 | VA: 0x008A2770 | address: VERIFIED
// 1.1.0 FO: 0x004A2DE0 | RVA: 0x004A39E0 | VA: 0x008A39E0 | code: same
// address taken by: r208_SubUnderCrankExec, r208_snipe
//======================================================================
void __cdecl r208_funcAshley(cSubChar *a1)
{
  int v1; // eax
  cObj **p_SmdObj_0x4E_190; // edi
  cObjScr *ObjPtr; // eax
  cObj *SmdObj_0x4E_190; // eax
  int v5; // eax
  int v6; // edx
  double deltaTime_70; // st7
  cObjScr *v8; // eax
  cObjScr *v9; // eax
  bool v10; // sf
  R208_WORK_mb *v11; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  double v13; // st7
  float x; // [esp+4h] [ebp-34h]
  float y; // [esp+8h] [ebp-30h]
  float z; // [esp+Ch] [ebp-2Ch]
  float ry; // [esp+10h] [ebp-28h]
  int frame; // [esp+14h] [ebp-24h]
  Vec src; // [esp+28h] [ebp-10h] BYREF

  g_R208_work->SmdObj_0x4E_190 = 0;
  if ( pSUB )
  {
    cAtariInfo::setPriority(&pSUB->atari_2B4, PRI_LV3);
    v1 = pG->Flags_ROOM_0_174[0];
    if ( (v1 & 0x8000000) != 0 )
    {
      frame = 0x4E;
    }
    else if ( v1 >= 0 )
    {
      frame = 0x52;
    }
    else
    {
      frame = 0x50;
    }
    p_SmdObj_0x4E_190 = &g_R208_work->SmdObj_0x4E_190;
    ObjPtr = SmdGetObjPtr(frame);
    *p_SmdObj_0x4E_190 = ObjPtr;
    ObjPtr->be_flag_4 |= 0x20u;
    if ( a1->r_no_2_FE )
    {
      if ( a1->r_no_2_FE != 1 )
        return;
    }
    else
    {
      cModel::motionSet(
        a1,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x36]),
        3u,
        0,
        (MOTION_FLAGS_mb)5u,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x37]));
      cModel::motionSet(
        g_R208_work->SmdObj_0x4E_190,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]),
        3u,
        0,
        (MOTION_FLAGS_mb)5u,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]));
      g_R208_work->SmdObj_0x4E_190->setNoSuspend(g_R208_work->SmdObj_0x4E_190, 0);
      src.x = 427.81;
      src.y = 0.0;
      SmdObj_0x4E_190 = g_R208_work->SmdObj_0x4E_190;
      src.z = 563.41998;
      PSMTXMultVec(SmdObj_0x4E_190->mat_C, &src, &src);
      src.y = a1->pos_94.y;
      a1->ang_A0.y = g_R208_work->SmdObj_0x4E_190->ang_A0.y - flt_8272DC * 90.0;
      cModel::setPos(a1, &src);
      cModel::setAng(a1, &a1->ang_A0);
      a1->r_no_2_FE = 1;
    }
    cModel::motionMove(a1);
    if ( MotionCheckCrossFrame(&a1->Motion_1D8, 0.0)
      || MotionCheckCrossFrame(&a1->Motion_1D8, 50.0)
      || MotionCheckCrossFrame(&a1->Motion_1D8, 100.0) )
    {
      SndCall(6u, 0x35u, &a1->pos_94, 0, 0, 0);
    }
    v5 = pG->Flags_ROOM_0_174[0];
    v6 = dword_8273E8;
    if ( (v5 & 0x60000000) != 0 )
      v6 = dword_8273E4;
    deltaTime_70 = pG->deltaTime_70;
    if ( (v5 & 0x8000000) != 0 )
    {
      g_R208_work->crank_deltaTimeRelated_2C4 = deltaTime_70 + g_R208_work->crank_deltaTimeRelated_2C4;
      v8 = SmdGetObjPtr(0x21);
      v8->be_flag_4 |= 0x20u;
      if ( SmdGetObjPtr(0x21)->ang_A0.x >= 1.0 )
      {
        SceExec(0x14u, r208_brige1_down, 0, 0, SCE_PRIO_2, 0);
        pG->Flags_ROOM_0_174[0] &= ~0x8000000u;
        *(_DWORD *)&a1->r_no_0_FC = 0;
        SubCharCtrl(SCC_CHASE, 0);
      }
      else
      {
        v9 = SmdGetObjPtr(0x21);
        v9->ang_A0.x = v9->ang_A0.x + 0.00139999995008111;
      }
      return;
    }
    v10 = v5 < 0;
    v11 = g_R208_work;
    if ( v10 )
    {
      g_R208_work->deltaTimeRelated_1AC = deltaTime_70 + g_R208_work->deltaTimeRelated_1AC;
      if ( (double)v6 < v11->deltaTimeRelated_1AC )
      {
        pG->Flags_ROOM_0_174[0] |= 0x40000000u;
        SceExec(0x14u, r208_footingB_up, 0, 0, SCE_PRIO_2, 0);
        Flags_ROOM_UnsetBit(0);
        *(_DWORD *)&a1->r_no_0_FC = 0;
        SubCharCtrl(SCC_CHASE, 0);
        if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
        {
          RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
          ry = 193.0;
          z = -60554.0;
          y = 10000.0;
          v13 = 10603.0;
LABEL_28:
          RoomSavePtr->save_flg_4[0] |= 0x400000u;
          x = v13;
          SubCharMoveTo(x, y, z, ry, 0);
          Flags_ROOM_SetBit(0xAu);
        }
      }
    }
    else
    {
      g_R208_work->deltaTimeRelated_1B0 = deltaTime_70 + g_R208_work->deltaTimeRelated_1B0;
      if ( (double)v6 < v11->deltaTimeRelated_1B0 )
      {
        pG->Flags_ROOM_0_174[0] |= 0x20000000u;
        SceExec(0x14u, r208_footingA_up, 0, 0, SCE_PRIO_2, 0);
        pG->Flags_ROOM_0_174[0] |= 0x80000000;
        *(_DWORD *)&a1->r_no_0_FC = 0;
        SubCharCtrl(SCC_CHASE, 0);
        if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
        {
          RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
          ry = 193.0;
          z = -60554.0;
          y = 10000.0;
          v13 = -10603.0;
          goto LABEL_28;
        }
      }
    }
  }
}
// 8272DC: using guessed type float flt_8272DC;
// 8273E4: using guessed type int dword_8273E4;
// 8273E8: using guessed type int dword_8273E8;

//======================================================================
// r208_asl_yubisasi
// FO: 0x004A20E0 | RVA: 0x004A2CE0 | VA: 0x008A2CE0 | address: VERIFIED
// 1.1.0 FO: 0x004A3350 | RVA: 0x004A3F50 | VA: 0x008A3F50 | code: same
// address taken by: R208Init
//======================================================================
// bad sp value at call has been detected, the output may be wrong!
void __cdecl r208_asl_yubisasi()
{
  cPlayer *v0; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v2; // eax
  Vec newPos; // [esp+4h] [ebp-10h] BYREF

  v0 = pPL;
  while ( !cPlayer::checkEvent(v0) || !CheckDoorJumpWithAshley() )
    SceSleep(1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x20000u;
    SceEventStart(1);
    pG->Flags_STOP_0_170 |= SPF_KEY;
    pPL->setNoSuspend(pPL, 1);
    pSUB->setNoSuspend(pSUB, 1);
    cModel::setPos(pPL, COERCE_VEC_(7000.0));
    newPos.z = 0.0;
    cModel::setAng(pPL, &newPos);
    newPos.z = -51764.0;
    cModel::setPos(pSUB, COERCE_VEC_(7000.0));
    newPos.x = 0.0;
    newPos.z = 0.0;
    cModel::setAng(pSUB, COERCE_VEC_(1.4400001));
    pPL->be_flag_4 |= 0x200000u;
    if ( pSUB )
      pSUB->be_flag_4 |= 0x200000u;
    SetSubAux(r208_funcAshley3, 0);
    CameraControl::CutCall(&CamCtrl, 0xF);
    SceSleep(0xFu);
    SndCall(6u, 4u, 0, 0, 0, 0);
    SceMesSet(
      2u,
      0xA0u,
      1,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    CameraControl::CutCall(&CamCtrl, 0x10);
    SceSleep(0xFu);
    SceMesSet(
      3u,
      0xA0u,
      1,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    while ( (SubCharGetStatus() & 0x1000000) != 0 )
      SceSleep(1u);
    CameraControl::Comeback(&CamCtrl, 0);
    pG->Flags_STOP_0_170 &= ~SPF_KEY;
    SceEventEnd(0);
    pPL->setNoSuspend(pPL, 0);
    pSUB->setNoSuspend(pSUB, 0);
    v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v2->save_flg_4[0] |= 0x80000u;
    cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
  }
}
// 4A4043: bad sp value at call

//======================================================================
// r208_atari_exec_A
// FO: 0x004A2490 | RVA: 0x004A3090 | VA: 0x008A3090 | address: VERIFIED
// 1.1.0 FO: 0x004A3700 | RVA: 0x004A4300 | VA: 0x008A4300 | code: same
// address taken by: R208Init
//======================================================================
void __cdecl r208_atari_exec_A()
{
  if ( SceCountEmAlive(0x10, 0x20) <= 3 && (pG->Flags_ROOM_0_174[2] & 0x10000000) != 0 )
    r208_emGroupeB1_reset();
}

//======================================================================
// r208_atari_exec_B
// FO: 0x004A24D0 | RVA: 0x004A30D0 | VA: 0x008A30D0 | address: VERIFIED
// 1.1.0 FO: 0x004A3740 | RVA: 0x004A4340 | VA: 0x008A4340 | code: same
// address taken by: R208Init
//======================================================================
void __cdecl r208_atari_exec_B()
{
  if ( SceCountEmAlive(0x10, 0x20) <= 5 && (pG->Flags_ROOM_0_174[2] & 0x20000000) != 0 )
    r208_emGroupeB2_reset();
}

//======================================================================
// r208_atari_exec_D
// FO: 0x004A2510 | RVA: 0x004A3110 | VA: 0x008A3110 | address: VERIFIED
// 1.1.0 FO: 0x004A3780 | RVA: 0x004A4380 | VA: 0x008A4380 | code: same
// address taken by: R208Init
//======================================================================
void __cdecl r208_atari_exec_D()
{
  if ( SceCountEmAlive(0x10, 0x20) <= 5 )
    r208_emGroupeD_reset();
}

//======================================================================
// r208_emGroupeA_reset
// FO: 0x004A2530 | RVA: 0x004A3130 | VA: 0x008A3130 | address: VERIFIED
// 1.1.0 FO: 0x004A37A0 | RVA: 0x004A43A0 | VA: 0x008A43A0 | code: same
// called by: r208_crank_set_exit
//======================================================================
void __cdecl r208_emGroupeA_reset()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint32_t v1; // esi

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    if ( pG->curEmListNumber_4FB3 == 2 )
    {
      EmSetEvent(&pG->Em_list_5410[0x20]);
      if ( pG->curEmListNumber_4FB3 == 2 )
        EmSetEvent(&pG->Em_list_5410[0x22]);
    }
    v1 = SceCountEmAlive(0x10, 0x20);
    if ( v1 < 9 )
      cEmWrap::setEm(&g_R208_work->emWrap_94, 0xDu, 2, 0, 1, 1);
    if ( v1 < 8 )
      cEmWrap::setEm(&g_R208_work->emWrap_AC, 0xFu, 2, 0, 1, 1);
    if ( v1 < 7 )
      cEmWrap::setEm(&g_R208_work->emWrap_A0, 0xEu, 2, 0, 1, 1);
    if ( v1 < 6 )
      cEmWrap::setEm(&g_R208_work->emWrap_B8, 0x10u, 2, 0, 1, 1);
    if ( v1 < 5 )
      cEmWrap::setEm(&g_R208_work->emWrap_C4, 0x11u, 2, 0, 1, 1);
  }
}

//======================================================================
// r208_crank_set_exit
// FO: 0x004A26B0 | RVA: 0x004A32B0 | VA: 0x008A32B0 | address: VERIFIED
// 1.1.0 FO: 0x004A3920 | RVA: 0x004A4520 | VA: 0x008A4520 | code: same
// called by: r208_crank_set
//======================================================================
void __cdecl r208_crank_set_exit()
{
  SmdGetObjPtr(0x4E)->pos_94.y = 4984.0;
  SmdGetObjPtr(0x4F)->pos_94.y = 4000.0;
  SndStop(g_R208_work->SndHandleId_crank_2C8, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  r208_emGroupeA_reset();
}

//======================================================================
// r208_snipe
// FO: 0x004A2720 | RVA: 0x004A3320 | VA: 0x008A3320 | address: VERIFIED
// 1.1.0 FO: 0x004A3990 | RVA: 0x004A4590 | VA: 0x008A4590 | code: same
// address taken by: R208Init
//======================================================================
void __usercall r208_snipe(int a1@<edi>)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  float x; // eax
  float v3; // edx
  float v4; // edx
  GLOBAL_WK *v5; // ecx
  DWORD v6; // eax
  R208_WORK_mb *v7; // edx
  GLOBAL_WK *v8; // ecx
  cEm *v9; // eax
  double deltaTimeRelated_1AC; // st7
  bool v11; // c0
  bool v12; // c3
  double v13; // st7
  double v14; // st6
  bool v15; // c0
  bool v16; // c3
  double v17; // st6
  double v18; // st5
  bool v19; // c0
  bool v20; // c3
  double v21; // st5
  double v22; // st4
  bool v23; // c0
  bool v24; // c3
  double v25; // st4
  GLOBAL_WK *v26; // ecx
  cEm *v27; // eax
  double v28; // st7
  double v29; // st6
  float v30; // [esp+38h] [ebp-20h]
  float v31; // [esp+38h] [ebp-20h]
  float v32; // [esp+38h] [ebp-20h]
  float v33; // [esp+38h] [ebp-20h]
  float v34; // [esp+38h] [ebp-20h]
  float v35; // [esp+38h] [ebp-20h]
  float v36; // [esp+38h] [ebp-20h]
  float v37; // [esp+38h] [ebp-20h]
  float v38; // [esp+38h] [ebp-20h]
  float v39; // [esp+38h] [ebp-20h]
  float v40; // [esp+38h] [ebp-20h]
  float v41; // [esp+38h] [ebp-20h]
  float v42; // [esp+38h] [ebp-20h]
  float v43; // [esp+38h] [ebp-20h]
  float v44; // [esp+38h] [ebp-20h]
  float v45; // [esp+38h] [ebp-20h]
  float v46; // [esp+38h] [ebp-20h]
  float v47; // [esp+38h] [ebp-20h]
  float v48; // [esp+38h] [ebp-20h]
  float v49; // [esp+38h] [ebp-20h]
  Vec v; // [esp+3Ch] [ebp-1Ch] BYREF
  Vec b; // [esp+48h] [ebp-10h] BYREF

  SceAtSetEnable(0xEu, 0);
  SceAtSetEnable(0x16u, 0);
  r208_CarryOnShoulder(a1);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000u;
  SceExec(0x14u, r208_under_set_task, 0, 0, SCE_PRIO_2, 0);
  if ( pG->gameDifficulty_847C > DIFFICULTY_EASY )
  {
    if ( SceCountEmAlive(0x10, 0x20) <= 0xB )
      setEm(0x16u, 2, 1, 1, 1);
    if ( SceCountEmAlive(0x10, 0x20) <= 0xB )
      setEm(0x19u, 2, 1, 1, 1);
  }
  if ( SceCountEmAlive(0x10, 0x20) <= 0xB )
    setEm(0x17u, 2, 1, 1, 1);
  if ( SceCountEmAlive(0x10, 0x20) <= 0xB )
    setEm(0x18u, 2, 1, 1, 1);
  ++g_R208_work->underEmCount_2AC;
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
    x = -15838.0;
  else
    x = 15838.0;
  b.y = 10007.0;
  b.z = -51919.0;
  b.x = x;
  SubCharMoveTo(x, 10007.0, -51919.0, 193.0, 0);
  SceSleep(1u);
  while ( 1 )
  {
    v3 = (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 ? -15838.0 : 15838.0;
    b.y = 10007.0;
    b.z = -51919.0;
    b.x = v3;
    PSVECSubtract(&pSUB->pos_94, &b, &v);
    if ( PSVECMag(&v) >= 500.0 )
    {
      if ( (SubCharGetStatus() & 1) != 0 )
      {
        if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
          v4 = -15838.0;
        else
          v4 = 15838.0;
        b.y = 10007.0;
        b.z = -51919.0;
        b.x = v4;
        SubCharMoveTo(v4, 10007.0, -51919.0, 193.0, 0);
      }
    }
    else if ( (SubCharGetStatus() & 1) != 0 )
    {
      SetSubAux(r208_funcAshley, 0);
    }
    v5 = pG;
    v6 = pG->Flags_ROOM_0_174[0];
    if ( (v6 & 0x20000000) != 0 && (v6 & 0x40000000) != 0 )
      break;
    v7 = g_R208_work;
    v30 = pG->deltaTime_70 + 1.0;
    if ( v30 > (double)g_R208_work->deltaTimeRelated_1AC )
    {
      v31 = 1.0 - pG->deltaTime_70;
      if ( v31 < (double)g_R208_work->deltaTimeRelated_1AC )
      {
        g_R208_work->deltaTimeRelated_1AC = g_R208_work->deltaTimeRelated_1AC + pG->deltaTime_70;
        v8 = pG;
        if ( pG->curEmListNumber_4FB3 == 2 )
        {
          v9 = EmSetEvent(&pG->Em_list_5410[0x19]);
          v8 = pG;
          v7 = g_R208_work;
        }
        else
        {
          v9 = 0;
        }
        if ( (v8->Flags_ROOM_0_174[0] & 0x20000000) != 0 && v9 )
        {
          ((void (__thiscall *)(cEm *, Vec *, int))v9->__vftable[1].setNoItem)(v9, &pSUB->pos_94, 0xC);
          v7 = g_R208_work;
        }
        ++v7->underEmCount_2AC;
        v5 = pG;
        if ( pG->dynamicDifficultyLevel_4F98 >= 7u )
        {
          ++v7->underEmCount_2AC;
          v5 = pG;
        }
      }
    }
    deltaTimeRelated_1AC = v7->deltaTimeRelated_1AC;
    v32 = v5->deltaTime_70 + 300.0;
    v11 = v32 < deltaTimeRelated_1AC;
    v12 = v32 == deltaTimeRelated_1AC;
    v13 = 300.0;
    if ( !v11 && !v12 )
    {
      v33 = 300.0 - v5->deltaTime_70;
      if ( v33 < (double)v7->deltaTimeRelated_1AC )
      {
        v7->deltaTimeRelated_1AC = v7->deltaTimeRelated_1AC + v5->deltaTime_70;
        ++v7->underEmCount_2AC;
        v5 = pG;
      }
    }
    v14 = v7->deltaTimeRelated_1AC;
    v34 = v5->deltaTime_70 + 600.0;
    v15 = v34 < v14;
    v16 = v34 == v14;
    v17 = 600.0;
    if ( !v15 && !v16 )
    {
      v35 = 600.0 - v5->deltaTime_70;
      if ( v35 < (double)v7->deltaTimeRelated_1AC )
      {
        v7->deltaTimeRelated_1AC = v7->deltaTimeRelated_1AC + v5->deltaTime_70;
        if ( pG->curEmListNumber_4FB3 == 2 )
        {
          EmSetEvent(&pG->Em_list_5410[0xB0]);
          v7 = g_R208_work;
        }
        ++v7->underEmCount_2AC;
        v13 = 300.0;
        v5 = pG;
        v17 = 600.0;
      }
    }
    v18 = v7->deltaTimeRelated_1AC;
    v36 = v5->deltaTime_70 + 750.0;
    v19 = v36 < v18;
    v20 = v36 == v18;
    v21 = 750.0;
    if ( !v19 && !v20 )
    {
      v37 = 750.0 - v5->deltaTime_70;
      if ( v37 < (double)v7->deltaTimeRelated_1AC )
      {
        v7->deltaTimeRelated_1AC = v7->deltaTimeRelated_1AC + v5->deltaTime_70;
        v5 = pG;
        if ( pG->dynamicDifficultyLevel_4F98 >= 7u )
        {
          ++v7->underEmCount_2AC;
          v5 = pG;
        }
      }
    }
    v22 = v7->deltaTimeRelated_1AC;
    v38 = v5->deltaTime_70 + 1020.0;
    v23 = v38 < v22;
    v24 = v38 == v22;
    v25 = 1020.0;
    if ( !v23 && !v24 )
    {
      v39 = 1020.0 - v5->deltaTime_70;
      if ( v39 < (double)v7->deltaTimeRelated_1AC )
      {
        v7->deltaTimeRelated_1AC = v7->deltaTimeRelated_1AC + v5->deltaTime_70;
        ++v7->underEmCount_2AC;
        v5 = pG;
      }
    }
    v40 = v5->deltaTime_70 + 1.0;
    if ( v40 > (double)v7->deltaTimeRelated_1B0 )
    {
      v41 = 1.0 - v5->deltaTime_70;
      if ( v41 < (double)v7->deltaTimeRelated_1B0 )
      {
        v7->deltaTimeRelated_1B0 = v7->deltaTimeRelated_1B0 + v5->deltaTime_70;
        v26 = pG;
        if ( pG->curEmListNumber_4FB3 == 2 )
        {
          v27 = EmSetEvent(&pG->Em_list_5410[0xB]);
          v26 = pG;
          v7 = g_R208_work;
        }
        else
        {
          v27 = 0;
        }
        if ( (v26->Flags_ROOM_0_174[0] & 0x40000000) != 0 && v27 )
        {
          ((void (__thiscall *)(cEm *, Vec *, int))v27->__vftable[1].setNoItem)(v27, &pSUB->pos_94, 0xC);
          v26 = pG;
          v7 = g_R208_work;
        }
        if ( v26->dynamicDifficultyLevel_4F98 >= 7u )
          ++v7->underEmCount_2AC;
        v13 = 300.0;
        ++v7->underEmCount_2AC;
        v17 = 600.0;
        v5 = pG;
        v21 = 750.0;
        v25 = 1020.0;
      }
    }
    v42 = v5->deltaTime_70 + v13;
    if ( v42 <= (double)v7->deltaTimeRelated_1B0 )
    {
      v28 = v25;
    }
    else
    {
      v43 = v13 - v5->deltaTime_70;
      v28 = v25;
      if ( v43 < (double)v7->deltaTimeRelated_1B0 )
      {
        v7->deltaTimeRelated_1B0 = v7->deltaTimeRelated_1B0 + v5->deltaTime_70;
        ++v7->underEmCount_2AC;
        v5 = pG;
      }
    }
    v44 = v5->deltaTime_70 + v17;
    if ( v44 <= (double)v7->deltaTimeRelated_1B0 )
    {
      v29 = v21;
    }
    else
    {
      v45 = v17 - v5->deltaTime_70;
      v29 = v21;
      if ( v45 < (double)v7->deltaTimeRelated_1B0 )
      {
        v7->deltaTimeRelated_1B0 = v5->deltaTime_70 + v7->deltaTimeRelated_1B0;
        if ( pG->curEmListNumber_4FB3 == 2 )
        {
          EmSetEvent(&pG->Em_list_5410[0x1A]);
          v7 = g_R208_work;
        }
        ++v7->underEmCount_2AC;
        v5 = pG;
        v29 = 750.0;
        v28 = 1020.0;
      }
    }
    v46 = v5->deltaTime_70 + v29;
    if ( v46 > (double)v7->deltaTimeRelated_1B0 )
    {
      v47 = v29 - v5->deltaTime_70;
      if ( v47 < (double)v7->deltaTimeRelated_1B0 )
      {
        v7->deltaTimeRelated_1B0 = v7->deltaTimeRelated_1B0 + v5->deltaTime_70;
        v5 = pG;
        if ( pG->dynamicDifficultyLevel_4F98 >= 7u )
        {
          ++v7->underEmCount_2AC;
          v5 = pG;
        }
      }
    }
    v48 = v5->deltaTime_70 + v28;
    if ( v48 <= (double)v7->deltaTimeRelated_1B0
      || (v49 = v28 - v5->deltaTime_70, v49 >= (double)v7->deltaTimeRelated_1B0) )
    {
      SceSleep(1u);
    }
    else
    {
      v7->deltaTimeRelated_1B0 = v7->deltaTimeRelated_1B0 + v5->deltaTime_70;
      ++v7->underEmCount_2AC;
      SceSleep(1u);
    }
  }
  SceAtSetEnable(0x1Du, 0);
  SceAtSetEnable(0x1Eu, 0);
}

//======================================================================
// r208_SubUnderCrankExec
// FO: 0x004A3110 | RVA: 0x004A3D10 | VA: 0x008A3D10 | address: VERIFIED
// 1.1.0 FO: 0x004A4380 | RVA: 0x004A4F80 | VA: 0x008A4F80 | code: same
// address taken by: r208_checkCrank
//======================================================================
void __cdecl r208_SubUnderCrankExec()
{
  int v0; // esi
  float v1; // [esp+18h] [ebp-20h]
  Vec v; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec b; // [esp+28h] [ebp-10h] BYREF

  v0 = 0;
  if ( !pSUB )
    goto LABEL_13;
  b.x = 447.0;
  b.y = 4000.0;
  b.z = -29225.0;
  pG->Flags_ROOM_0_174[0] |= 0x8000000u;
  while ( 1 )
  {
    PSVECSubtract(&pSUB->pos_94, &b, &v);
    v1 = PSVECMag(&v);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
      break;
    if ( v1 >= 500.0 )
    {
      if ( (SubCharGetStatus() & 0x1000000) == 0 )
      {
        if ( v0 )
        {
          SubCharCtrl(SCC_CHASE, 0);
          break;
        }
        SubCharMoveTo(b.x, b.y, b.z, 193.0, 0);
      }
LABEL_10:
      SceSleep(1u);
    }
    else
    {
      if ( (SubCharGetStatus() & 1) == 0 )
        goto LABEL_10;
      v0 = 1;
      SetSubAux(r208_funcAshley, 0);
      SceSleep(1u);
    }
  }
  pG->Flags_ROOM_0_174[0] &= ~0x8000000u;
LABEL_13:
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
    SceAtSetEnable(2u, 1);
}

//======================================================================
// r208_checkCrank
// FO: 0x004A32F0 | RVA: 0x004A3EF0 | VA: 0x008A3EF0 | address: VERIFIED
// 1.1.0 FO: 0x004A4560 | RVA: 0x004A5160 | VA: 0x008A5160 | code: same
// address taken by: R208Init, r208_crank_set
//======================================================================
void r208_checkCrank()
{
  int8_t Selection; // al

  SceAtSetEnable(2u, 0);
  if ( CheckDoorJumpWithAshley()
    && (SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D),
        Selection = SceMesGetSelection(),
        Selection != 1) )
  {
    if ( Selection == 2 )
      SceExec(0x14u, r208_SubUnderCrankExec, 0, 0, SCE_PRIO_2, 0);
    else
      SceAtSetEnable(2u, 1);
  }
  else
  {
    SceExec(0x14u, r208_operateCrank, 0, 4u, SCE_PRIO_2, 0);
  }
}

//======================================================================
// R208Init
// FO: 0x004A33A0 | RVA: 0x004A3FA0 | VA: 0x008A3FA0 | address: VERIFIED
// 1.1.0 FO: 0x004A4610 | RVA: 0x004A5210 | VA: 0x008A5210 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R208Init()
{
  R208_WORK_mb *v0; // eax
  double deltaTime_70; // st7
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // eax
  cObjScr *v4; // eax
  cObjScr *v5; // eax
  cEm *v6; // [esp+0h] [ebp-8h] BYREF
  cEm *ppEm; // [esp+4h] [ebp-4h] BYREF

  v0 = (R208_WORK_mb *)mem_calloc(0x2D4u, 0, 0, 1, 0xDu);
  v0->deltaTimeRelated_1A4 = 900.0;
  deltaTime_70 = pG->deltaTime_70;
  g_R208_work = v0;
  v0->deltaTimeRelated_1A4 = 1.0 - deltaTime_70 + 900.0;
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_ROOM0, &stru_72D740);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_ROOM1, &stru_72D788);
  cEmWrap::setEm(&g_R208_work->emWrap_10, 2u, 2, 0, 1, 1);
  cEmWrap::setEm(&g_R208_work->emWrap_1C, 3u, 2, 0, 1, 1);
  cEmWrap::setEm(&g_R208_work->emWrap_28, 4u, 2, 0, 1, 1);
  cEmWrap::setEm(&g_R208_work->emWrap_34, 5u, 2, 0, 1, 1);
  cEmWrap::setEm(&g_R208_work->emWrap_40, 6u, 2, 0, 1, 1);
  if ( pG->gameDifficulty_847C > DIFFICULTY_EASY )
  {
    cEmWrap::setEm(&g_R208_work->emWrap_4C, 7u, 2, 0, 1, 1);
    cEmWrap::setEm(&g_R208_work->emWrap_58, 8u, 2, 0, 1, 1);
  }
  cEmWrap::setEm(&g_R208_work->emWrap_64, 1u, 2, 0, 1, 1);
  cEmWrap::setEm(&g_R208_work->emWrap_70, 0x11u, 2, 0, 1, 1);
  if ( pG->dynamicDifficultyLevel_4F98 >= 7u )
  {
    cEmWrap::setEm(&g_R208_work->emWrap_7C, 0x3Cu, 2, 0, 1, 1);
    cEmWrap::setEm(&g_R208_work->emWrap_88, 0x3Du, 2, 0, 1, 1);
  }
  SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r208_atari_exec_A, 0, 1u);
  SceAtDataSet_exec(7u, SCE_LEVEL_ANY, 0, r208_atari_exec_A, 0, 1u);
  SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, r208_atari_exec_B, 0, 1u);
  SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, r208_atari_exec_B, 0, 1u);
  SceAtDataSet_exec(0x15u, SCE_LEVEL_ANY, 0, r208_atari_exec_D, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000) == 0 )
    SceAtDataSet_exec(0x10u, SCE_LEVEL_ANY, 0, r208_asl_yubisasi, 0, 1u);
  r208_setTexRender();
  g_R208_work->satPtr_2B0 = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &stru_8272C8,
                              &stru_87CFA0,
                              3u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    SmdSetTrans(0x4E, 1);
    SmdSetTrans(0x4F, 1);
    SceAtSetEnable(0xDu, 1);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
    {
      ObjPtr = SmdGetObjPtr(0x21);
      ObjPtr->be_flag_4 |= 0x20u;
      SmdGetObjPtr(0x21)->ang_A0.x = 2.0943952;
      v3 = SmdGetObjPtr(0x21);
      cSat::setCoord(g_R208_work->satPtr_2B0, &stru_8272C8, &v3->ang_A0);
      SceAtSetEnable(3u, 0);
    }
    else
    {
      SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r208_checkCrank, 0, 1u);
    }
  }
  else
  {
    SmdSetTrans(0x4E, 0);
    SmdSetTrans(0x4F, 0);
    SceAtSetEnable(0xDu, 0);
    SceExec(0x14u, r208_setEmGo, 0, 0, SCE_PRIO_2, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) != 0 )
  {
    SceAtSetEnable(0x1Du, 0);
    SceAtSetEnable(0x1Eu, 0);
  }
  else
  {
    SceAtDataSet_exec(0xEu, SCE_LEVEL_ANY, 0, r208_snipe, 0, 1u);
    SceAtDataSet_exec(0x16u, SCE_LEVEL_ANY, 0, r208_snipe, 0, 1u);
    pG->Flags_ROOM_0_174[0] |= 0x10000000u;
  }
  v4 = SmdGetObjPtr(0x57);
  v4->be_flag_4 |= 0x20u;
  v5 = SmdGetObjPtr(0x58);
  v5->be_flag_4 |= 0x20u;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
  {
    cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &stru_87CFA0, &stru_87CFA0, 1u);
    cSatMgr::create(&EatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &stru_87CFA0, &stru_87CFA0, 5u);
  }
  else
  {
    SmdGetObjPtr(0x57)->pos_94.y = 2900.0;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) != 0 )
  {
    cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &stru_87CFA0, &stru_87CFA0, 2u);
    cSatMgr::create(&EatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &stru_87CFA0, &stru_87CFA0, 4u);
  }
  else
  {
    SmdGetObjPtr(0x58)->pos_94.y = 2900.0;
  }
  if ( getRoomEtcBarred(0xEu, (cEmBarred **)&ppEm, 1) && getRoomEtcBarred(0xFu, (cEmBarred **)&v6, 1) )
  {
    cEmBarred::setClosed((cEmBarred *)ppEm);
    cEmBarred::setClosed((cEmBarred *)v6);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) != 0
    && (pG->Flags_SYSTEM_0_54 & SYS_CONTINUE) != 0 )
  {
    cEmWrap::setEm(&g_R208_work->emWrap_118, 0xAAu, 2, 0, 1, 1);
    cEmWrap::setEm(&g_R208_work->emWrap_124, 0xABu, 2, 0, 1, 1);
    cEmWrap::setEm(&g_R208_work->emWrap_130, 0xACu, 2, 0, 1, 1);
    cEmWrap::setEm(&g_R208_work->emWrap_13C, 0xADu, 2, 0, 1, 1);
    cEmWrap::setEm(&g_R208_work->emWrap_148, 0xAEu, 2, 0, 1, 1);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) != 0 )
    SceExec(0x14u, r208_em_all_destroy_task, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, R208_moveObject_49F750, 0, 4u, SCE_PRIO_2, 0);
}

//======================================================================
// r208_crank_set
// FO: 0x004A3B90 | RVA: 0x004A4790 | VA: 0x008A4790 | address: VERIFIED
// 1.1.0 FO: 0x004A4E00 | RVA: 0x004A5A00 | VA: 0x008A5A00 | code: same
// address taken by: R208Main
//======================================================================
void __cdecl r208_crank_set()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax
  cObjScr *v2; // eax
  double v3; // st7
  float v4; // [esp+0h] [ebp-8h]
  float v5; // [esp+4h] [ebp-4h]

  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 8);
  SmdSetTrans(0x4E, 1);
  SmdSetTrans(0x4F, 1);
  ObjPtr = SmdGetObjPtr(0x4E);
  ObjPtr->be_flag_4 |= 0x20u;
  v1 = SmdGetObjPtr(0x4F);
  v1->be_flag_4 |= 0x20u;
  SceAtSetEnable(0xDu, 1);
  SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r208_checkCrank, 0, 1u);
  SceSetEventCancel(1, r208_crank_set_exit, 0, 0xFFFFFFFF, 1);
  v2 = SmdGetObjPtr(0x4E);
  v5 = 2751.0;
  v3 = (float)2751.0;
  g_R208_work->SndHandleId_crank_2C8 = SndCall(6u, 0, &v2->pos_94, 0, 0, 0);
  do
  {
    v4 = v3 + 984.0;
    SmdGetObjPtr(0x4E)->pos_94.y = v4;
    SmdGetObjPtr(0x4F)->pos_94.y = v5;
    v5 = v5 + pG->deltaTime_70 * 20.8166675567627;
    SceSleep(1u);
    v3 = v5;
  }
  while ( v5 < 4000.0 );
  SceSleep(0xFu);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r208_crank_set_exit();
}

//======================================================================
// R208Main
// FO: 0x004A3D40 | RVA: 0x004A4940 | VA: 0x008A4940 | address: VERIFIED
// 1.1.0 FO: 0x004A4FB0 | RVA: 0x004A5BB0 | VA: 0x008A5BB0 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R208Main()
{
  int v0; // edi
  DWORD v1; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint32_t v3; // edi
  bool v4; // zf
  R208_WORK_mb *v5; // eax
  double v6; // st7
  int v7; // eax
  int v8; // esi
  char ResetNum; // al
  R208_WORK_mb *v10; // esi
  cEm *MostFarEm; // ecx
  int v12; // eax
  unsigned int v13; // edi
  int v14; // eax
  R208_WORK_mb *v15; // edx
  GLOBAL_WK *v16; // eax
  ROOM_SAVE_DATA *v17; // eax
  ROOM_SAVE_DATA *v18; // eax
  GLOBAL_WK *v19; // ecx
  ROOM_SAVE_DATA *v20; // eax
  cObjScr *v21; // eax
  cObjScr *ObjPtr; // eax
  GLOBAL_WK *v23; // eax
  cObjScr *v24; // eax
  cObjScr *v25; // eax
  cObjScr *v26; // eax
  cObjScr *v27; // eax
  cObjScr *v28; // eax
  R208_WORK_mb *v29; // ecx
  cSat *v30; // eax
  cSat *v31; // eax
  cObjScr *v32; // eax
  int v33; // [esp+4h] [ebp-20h]
  cEm *ppEm; // [esp+Ch] [ebp-18h] BYREF
  cEm *v35; // [esp+10h] [ebp-14h] BYREF
  Vec pos; // [esp+14h] [ebp-10h] BYREF

  r208_StrCheck();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
  {
    if ( (v1 = pG->Flags_ROOM_0_174[0], (v1 & 0x2000000) != 0) && (v1 & 0x1000000) != 0 || DebugTrg(0) )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x4000000u;
      SceExec(0x14u, r208_crank_set, 0, 0, SCE_PRIO_2, 0);
    }
  }
  if ( (pG->Flags_ROOM_0_174[0] & 0x800000) == 0
    && getRoomEtcBarred(0xEu, (cEmBarred **)&ppEm, 1)
    && getRoomEtcBarred(0xFu, (cEmBarred **)&v35, 1) )
  {
    if ( (pG->Flags_ROOM_0_174[2] & 0x8000000) != 0 )
    {
      if ( cEmBarred::ckStatus((cEmBarred *)ppEm) == 2 )
        cEmBarred::setOpen((cEmBarred *)ppEm, 0);
    }
    else if ( cEmBarred::ckStatus((cEmBarred *)ppEm) == 1 )
    {
      cEmBarred::setClose((cEmBarred *)ppEm, 0);
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x4000000) != 0 )
    {
      if ( cEmBarred::ckStatus((cEmBarred *)v35) == 2 )
        cEmBarred::setOpen((cEmBarred *)v35, 0);
    }
    else if ( cEmBarred::ckStatus((cEmBarred *)v35) == 1 )
    {
      cEmBarred::setClose((cEmBarred *)v35, 0);
    }
  }
  v33 = v0;
  v3 = SceCountEmAlive(0x10, 0x20);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
  {
    if ( g_R208_work->deltaTimeRelated_198 > 0.0 )
    {
      g_R208_work->deltaTimeRelated_198 = g_R208_work->deltaTimeRelated_198 - pG->deltaTime_70;
    }
    else if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0
           && (unsigned int)r208_getResetNum() < 2
           || pG->gameDifficulty_847C > DIFFICULTY_EASY
           && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0
           && (unsigned int)r208_getResetNum() < 6 )
    {
      v4 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0;
      v5 = g_R208_work;
      if ( v4 )
      {
        g_R208_work->deltaTimeRelated_198 = 320.0;
        v6 = 1.0 - pG->deltaTime_70 + 320.0;
      }
      else
      {
        g_R208_work->deltaTimeRelated_198 = 590.0;
        v6 = 1.0 - pG->deltaTime_70 + 590.0;
      }
      v5->deltaTimeRelated_198 = v6;
      if ( v3 < 6 )
      {
        if ( pPL->pos_94.z >= -30000.0 )
        {
          if ( r208_getResetNum() )
          {
            if ( r208_getResetNum() == 5 )
            {
              v7 = 0x50;
            }
            else if ( g_R208_work->field_1A0 )
            {
              g_R208_work->field_1A0 = 0;
              v7 = 0x14;
            }
            else
            {
              g_R208_work->field_1A0 = 1;
              v7 = 0x28;
            }
          }
          else
          {
            v7 = 0x50;
          }
        }
        else if ( r208_getResetNum() )
        {
          if ( r208_getResetNum() == 3 )
          {
            v7 = 0x50;
          }
          else if ( r208_getResetNum() == 5 )
          {
            v7 = 0x51;
          }
          else if ( g_R208_work->field_19C )
          {
            g_R208_work->field_19C = 0;
            v7 = 0x40;
          }
          else
          {
            g_R208_work->field_19C = 1;
            v7 = 0x41;
          }
        }
        else
        {
          v7 = 0x51;
        }
        v8 = v7;
        R208_EmSetEvent(&pG->Em_list_5410[v7]);
        pG->Em_list_5410[v8].be_flag_0 |= 2u;
        if ( r208_getResetNum() != 0x1F )
        {
          ResetNum = r208_getResetNum();
          r208_setResetNum(ResetNum + 1);
        }
      }
    }
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 || v3 <= 5 )
    goto LABEL_75;
  v10 = g_R208_work;
  if ( g_R208_work->deltaTimeRelated_1A4 > 0.0 )
  {
    v13 = 0;
    g_R208_work->deltaTimeRelated_1A4 = g_R208_work->deltaTimeRelated_1A4 - pG->deltaTime_70;
    goto LABEL_77;
  }
  MostFarEm = getMostFarEm(10000.0);
  if ( !MostFarEm )
  {
LABEL_75:
    v10 = g_R208_work;
    v13 = 0;
    goto LABEL_77;
  }
  if ( pPL->pos_94.z <= -38000.0 )
  {
    if ( pPL->pos_94.x <= 5000.0 )
    {
      v12 = 8;
      if ( pPL->pos_94.x >= -5000.0 )
        v12 = 7;
    }
    else
    {
      v12 = 6;
    }
  }
  else if ( pPL->pos_94.z <= -12000.0 )
  {
    if ( pPL->pos_94.x <= 5000.0 )
    {
      if ( pPL->pos_94.x >= -5000.0 )
        v12 = 4;
      else
        v12 = 5;
    }
    else
    {
      v12 = 3;
    }
  }
  else if ( pPL->pos_94.x <= 5000.0 )
  {
    if ( pPL->pos_94.x >= -5000.0 )
      v12 = 1;
    else
      v12 = 2;
  }
  else
  {
    v12 = 0;
  }
  ((void (__thiscall *)(cEm *, char *, int, int))MostFarEm->__vftable[1].setNoItem)(
    MostFarEm,
    &byte_8273F0[0x24 * v12 + 0xC * g_R208_work->field_1A8],
    0xC,
    v33);
  v10 = g_R208_work;
  ++g_R208_work->field_1A8;
  if ( v10->field_1A8 >= 3 )
    v10->field_1A8 = 0;
  FixedFrame::operator=(&v10->deltaTimeRelated_1A4, dword_8273EC);
  v13 = 0;
  while ( 1 )
  {
LABEL_77:
    if ( cEmWrap::isAlive((cEmWrap *)((char *)&v10->emWrap_10 + v13)) )
    {
      LOBYTE(v14) = cEmWrap::ckResetEnable((cEmWrap *)((char *)&g_R208_work->emWrap_10 + v13));
      if ( v14 )
        cEmWrap::destroy((cEmWrap *)((char *)&g_R208_work->emWrap_10 + v13));
    }
    v13 += 0xC;
    if ( v13 >= 0x180 )
      break;
    v10 = g_R208_work;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000) == 0
    && pSUB
    && pSUB->pos_94.z < -58000.0
    && pSUB->pos_94.x > 5000.0
    && pSUB->pos_94.y > 1000.0
    && CheckAshleyActive() )
  {
    SceAtSetEnable(0xEu, 1);
  }
  else
  {
    SceAtSetEnable(0xEu, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000) == 0
    && pSUB
    && pSUB->pos_94.z < -58000.0
    && pSUB->pos_94.x < -5000.0
    && pSUB->pos_94.y > 1000.0
    && CheckAshleyActive() )
  {
    SceAtSetEnable(0x16u, 1);
  }
  else
  {
    SceAtSetEnable(0x16u, 0);
  }
  if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0
    || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    v15 = g_R208_work;
    g_R208_work->deltaTimeRelated_1B4 = g_R208_work->deltaTimeRelated_1B4 + 15.0;
  }
  else
  {
    v15 = g_R208_work;
  }
  v16 = pG;
  if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) == 0 )
  {
    v17 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v15 = g_R208_work;
    if ( (v17->save_flg_4[0] & 0x4000000) == 0 )
      g_R208_work->deltaTimeRelated_1B4 = g_R208_work->deltaTimeRelated_1B4 - 15.0;
    v16 = pG;
  }
  if ( (v16->Flags_ROOM_0_174[2] & 0x40000000) != 0
    || (v18 = cRoomData::getRoomSavePtr(&RoomData, v16->curRoomId_4FAC),
        v15 = g_R208_work,
        (v18->save_flg_4[0] & 0x4000000) != 0) )
  {
    v15->deltaTimeRelated_1B8 = v15->deltaTimeRelated_1B8 + 15.0;
  }
  v19 = pG;
  if ( (pG->Flags_ROOM_0_174[2] & 0x40000000) == 0 )
  {
    v20 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v15 = g_R208_work;
    if ( (v20->save_flg_4[0] & 0x4000000) == 0 )
      g_R208_work->deltaTimeRelated_1B8 = g_R208_work->deltaTimeRelated_1B8 - 15.0;
    v19 = pG;
  }
  if ( v15->deltaTimeRelated_1B4 < 0.0 )
  {
    v15->deltaTimeRelated_1B4 = 0.0;
    v19 = pG;
  }
  if ( v15->deltaTimeRelated_1B8 < 0.0 )
  {
    v15->deltaTimeRelated_1B8 = 0.0;
    v19 = pG;
  }
  if ( v15->deltaTimeRelated_1B4 <= 150.0 )
  {
    if ( (v19->Flags_ROOM_0_174[0] & 0x2000000) != 0 )
    {
      ObjPtr = SmdGetObjPtr(0x5A);
      SndCall(6u, 9u, &ObjPtr->pos_94, 0, 0, 0);
      v19 = pG;
      v15 = g_R208_work;
    }
    v19->Flags_ROOM_0_174[0] &= ~0x2000000u;
  }
  else
  {
    if ( (v19->Flags_ROOM_0_174[0] & 0x2000000) == 0 )
    {
      v21 = SmdGetObjPtr(0x5A);
      SndCall(6u, 8u, &v21->pos_94, 0, 0, 0);
      v19 = pG;
      v15 = g_R208_work;
    }
    v19->Flags_ROOM_0_174[0] |= 0x2000000u;
    v15->deltaTimeRelated_1B4 = 150.0;
  }
  v23 = pG;
  if ( v15->deltaTimeRelated_1B8 <= 150.0 )
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x1000000) != 0 )
    {
      v25 = SmdGetObjPtr(0x59);
      SndCall(6u, 9u, &v25->pos_94, 0, 0, 0);
      v23 = pG;
    }
    v23->Flags_ROOM_0_174[0] &= ~0x1000000u;
  }
  else
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x1000000) == 0 )
    {
      v24 = SmdGetObjPtr(0x59);
      SndCall(6u, 8u, &v24->pos_94, 0, 0, 0);
      v23 = pG;
      v15 = g_R208_work;
    }
    v23->Flags_ROOM_0_174[0] |= 0x1000000u;
    v15->deltaTimeRelated_1B8 = 150.0;
  }
  v26 = SmdGetObjPtr(0x59);
  v26->be_flag_4 |= 0x20u;
  v27 = SmdGetObjPtr(0x5A);
  v27->be_flag_4 |= 0x20u;
  *(float *)&v35 = -g_R208_work->deltaTimeRelated_1B4;
  v28 = SmdGetObjPtr(0x5A);
  v29 = g_R208_work;
  v28->pos_94.y = *(float *)&v35;
  *(float *)&v35 = -v29->deltaTimeRelated_1B8;
  SmdGetObjPtr(0x59)->pos_94.y = *(float *)&v35;
  v30 = *(cSat **)SceAtPtr(0x1Bu)->EventParameters_5C.buffer;
  pos.x = -5700.79;
  pos.y = 124.796;
  pos.z = -67214.703;
  pos.y = 124.7959976196289 - g_R208_work->deltaTimeRelated_1B8;
  cSat::setCoord(v30, &pos, &vecZero);
  v31 = *(cSat **)SceAtPtr(0x1Cu)->EventParameters_5C.buffer;
  pos.x = 3425.79;
  pos.y = 124.796;
  pos.z = -67283.703;
  pos.y = 124.7959976196289 - g_R208_work->deltaTimeRelated_1B4;
  cSat::setCoord(v31, &pos, &vecZero);
  if ( (pG->Flags_ROOM_0_174[0] & 0x200000) != 0 && (SubCharGetStatus() & 0x800000) != 0 )
  {
    if ( pSUB )
      cDmgInfo::set(&pSUB->m_DmgInfo_328, 0, 0x80u);
    SetSubAux(r208_funcAshley2, 0);
    pG->Flags_ROOM_0_174[0] &= ~0x200000u;
  }
  if ( g_R208_work->crank_deltaTimeRelated_2C4 >= 60.0 )
  {
    g_R208_work->crank_deltaTimeRelated_2C4 = 0.0;
    v32 = SmdGetObjPtr(0x21);
    SndCall(6u, 2u, &v32->pos_94, 0, 0, 0);
  }
}
// 4A5BB0: could not find valid save-restore pair for edi
// 4A5CFD: variable 'v0' is possibly undefined
// 4A6135: variable 'v14' is possibly undefined

//======================================================================
// dynInit_flt_87CFAC_plusPi_700790
// FO: 0x006FFB90 | RVA: 0x00700790 | VA: 0x00B00790 | address: VERIFIED
// 1.1.0 FO: 0x00700EE0 | RVA: 0x00701AE0 | VA: 0x00B01AE0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87CFAC_plusPi_700790()
{
  flt_87CFAC = flt_8272D8 + 3.141592741012573;
}
// 8272D8: using guessed type float flt_8272D8;
// 87CFAC: using guessed type float flt_87CFAC;

