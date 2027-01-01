// st2/r207.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 22 | FO 0x0049C3F0 .. 0x006FFB70

#include "bio4.h"

// ---- Globals used only by this file ----
Vec stru_827240[5] = // EXE VA 0x00C239D8 (1.1.0: 0x00C27240) VERIFIED
{
  { -7120.0, 4149.0, -1240.0 },
  { -8910.0, 4149.0, -11320.0 },
  { 342.0, 4149.0, -935.0 },
  { 1110.0, 4149.0, -11430.0 },
  { -5230.0, 4149.0, -12065.0 }
};
Vec stru_82727C = { 890.0, 2050.0, -8194.0 }; // idb | EXE VA 0x00C23A14 (1.1.0: 0x00C2727C) LIKELY
Vec stru_827288 = { -10600.0, 5200.0, -10950.0 }; // idb | EXE VA 0x00C23A18 (1.1.0: 0x00C27280) WEAK
float flt_827298 = 1.5707964; // weak | EXE VA 0x00C23A30 (1.1.0: 0x00C27298) VERIFIED
R207_WORK_mb *g_R207_work; // EXE VA 0x00C796F4 (1.1.0: 0x00C7CF74) LIKELY
float flt_87CF78; // weak | EXE VA 0x00C796F8 (1.1.0: 0x00C7CF78) VERIFIED
Vec stru_87CF7C; // idb | EXE VA 0x00C796FC (1.1.0: 0x00C7CF7C) VERIFIED
Vec stru_87CF88; // idb | EXE VA 0x00C79708 (1.1.0: 0x00C7CF88) VERIFIED

//======================================================================
// r207_openTerm
// FO: 0x0049C3F0 | RVA: 0x0049CFF0 | VA: 0x0089CFF0 | address: VERIFIED
// 1.1.0 FO: 0x0049D660 | RVA: 0x0049E260 | VA: 0x0089E260 | code: same
// address taken by: R207Init
//======================================================================
void __cdecl r207_openTerm()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x200000u;
  OpeSetOpenTerm(OpeMdtNo_OC201, 0, 0.0, 0.0, 0.0, 0.0);
  cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
}

//======================================================================
// r207_CkDist
// FO: 0x0049C460 | RVA: 0x0049D060 | VA: 0x0089D060 | address: VERIFIED
// 1.1.0 FO: 0x0049D6D0 | RVA: 0x0049E2D0 | VA: 0x0089E2D0 | code: same
// called by: r207_EmMoveCk
//======================================================================
unsigned int r207_CkDist()
{
  unsigned int v0; // ebx
  unsigned int v1; // edi
  unsigned int i; // esi
  float v4; // [esp+8h] [ebp-18h]
  float v5; // [esp+Ch] [ebp-14h]
  Vec a; // [esp+10h] [ebp-10h] BYREF

  v5 = 0.0;
  v0 = 0xFFFFFFFF;
  v1 = 0;
  for ( i = 0; i < 0xA; ++i )
  {
    if ( v1 != 2
      && cEmWrap::isActive(&g_R207_work->innerStruct_0[i].emWrap_8)
      && !g_R207_work->innerStruct_0[i].field_0 )
    {
      cEmWrap::getPos(&g_R207_work->innerStruct_0[i].emWrap_8, &a);
      v4 = PSVECSquareDistance(&a, &pPL->pos_94);
      if ( v4 > (double)v5 )
      {
        v5 = v4;
        v0 = v1;
      }
    }
    ++v1;
  }
  return v0;
}

//======================================================================
// r207_CountEmAlive
// FO: 0x0049C530 | RVA: 0x0049D130 | VA: 0x0089D130 | address: VERIFIED
// 1.1.0 FO: 0x0049D7A0 | RVA: 0x0049E3A0 | VA: 0x0089E3A0 | code: same
// called by: r207_EmMoveCk
//======================================================================
uint32_t __cdecl r207_CountEmAlive()
{
  uint32_t v0; // ebx
  int v1; // edi
  unsigned int i; // esi

  v0 = 0;
  v1 = 0;
  for ( i = 0; i < 0xA; ++i )
  {
    if ( v1 != 2 && cEmWrap::isActive(&g_R207_work->innerStruct_0[i].emWrap_8) )
      ++v0;
    ++v1;
  }
  return v0;
}

//======================================================================
// r207_ToPos
// FO: 0x0049C580 | RVA: 0x0049D180 | VA: 0x0089D180 | address: VERIFIED
// 1.1.0 FO: 0x0049D7F0 | RVA: 0x0049E3F0 | VA: 0x0089E3F0 | code: same
// called by: r207_GotoPos
//======================================================================
int __usercall r207_ToPos@<eax>(int a1@<eax>, int a2@<ecx>)
{
  cEmWrap *v2; // esi
  int result; // eax

  v2 = (cEmWrap *)(a2 + 8);
  if ( a1 == 5 )
    cEmWrap::setGoto(v2, &pPL->pos_94, 0xD);
  else
    cEmWrap::setGoto(v2, &stru_827240[a1], 0xD);
  for ( result = cEmWrap::ckGoto(v2); result == 0xD; result = cEmWrap::ckGoto(v2) )
    SceSleep(1u);
  return result;
}

//======================================================================
// r207_EnemySetEndProc
// FO: 0x0049C5F0 | RVA: 0x0049D1F0 | VA: 0x0089D1F0 | address: VERIFIED
// 1.1.0 FO: 0x0049D860 | RVA: 0x0049E460 | VA: 0x0089E460 | code: same
// called by: r207_EnemySet
//======================================================================
void __cdecl r207_EnemySetEndProc()
{
  cSubChar *subCharBk_100; // eax
  char v1; // bl
  unsigned int v2; // esi
  int v3; // edi
  uint8_t v4; // al
  unsigned int v5; // [esp+0h] [ebp-24h]
  char v6; // [esp+7h] [ebp-1Dh]
  Vec pos; // [esp+8h] [ebp-1Ch] BYREF
  Vec v8; // [esp+14h] [ebp-10h] BYREF

  pos.x = 800.0;
  v6 = 1;
  pos.y = 1200.0;
  pos.z = 700.0;
  v8.x = -1834.0;
  v8.y = 4149.0;
  v8.z = -11795.0;
  if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
  {
    cEmWrap::setGoto(&g_R207_work->innerStruct_0[3].emWrap_8, &v8, 0xD);
    cEmWrap::setGoto(&g_R207_work->innerStruct_0[4].emWrap_8, &v8, 0xD);
    cEmWrap::setFindPL(&g_R207_work->innerStruct_0[3].emWrap_8);
    cEmWrap::setFindPL(&g_R207_work->innerStruct_0[4].emWrap_8);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  cEmWrap::setNoSuspend(&g_R207_work->innerStruct_0[2].emWrap_8, 0);
  cEmWrap::setNoSuspend(&g_R207_work->innerStruct_0[3].emWrap_8, 0);
  cEmWrap::setNoSuspend(&g_R207_work->innerStruct_0[4].emWrap_8, 0);
  subCharBk_100 = g_R207_work->subCharBk_100;
  if ( subCharBk_100 )
  {
    pSUB = g_R207_work->subCharBk_100;
    subCharBk_100->atari_2B4.m_flag_1A |= 0x200u;
  }
  SceEventEnd(0);
  v1 = 0;
  while ( cEmWrap::isActive(&g_R207_work->innerStruct_0[2].emWrap_8) )
  {
    v2 = 0;
    v5 = 0;
    v3 = 0;
    do
    {
      if ( v3 != 2 && cEmWrap::isActive(&g_R207_work->innerStruct_0[v2].emWrap_8) )
        ++v5;
      ++v2;
      ++v3;
    }
    while ( v2 < 0xA );
    if ( v5 > 2 || pPL->pos_94.y < 4100.0 )
      goto LABEL_19;
    v4 = Rnd();
    SceSleep(0x1E * (v4 % 3 + 5));
    RoomSeCall(1u, &pos, 0, 0, 0);
    SceSleep(0x32u);
    RoomSeCall(2u, &pos, 0, 0, 0);
    if ( !v1 )
    {
      cEmWrap::setEm(&g_R207_work->innerStruct_0[5].emWrap_8, 0xD6u, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setEm(&g_R207_work->innerStruct_0[6].emWrap_8, 0xD7u, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setGoto(&g_R207_work->innerStruct_0[5].emWrap_8, &v8, 0xD);
      cEmWrap::setGoto(&g_R207_work->innerStruct_0[6].emWrap_8, &v8, 0xD);
      cEmWrap::setFindPL(&g_R207_work->innerStruct_0[5].emWrap_8);
      cEmWrap::setFindPL(&g_R207_work->innerStruct_0[6].emWrap_8);
      goto LABEL_18;
    }
    if ( v1 == 1 )
    {
      cEmWrap::setEm(&g_R207_work->innerStruct_0[0].emWrap_8, 0xD0u, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setEm(&g_R207_work->innerStruct_0[1].emWrap_8, 0xD1u, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setGoto(&g_R207_work->innerStruct_0[0].emWrap_8, &v8, 0xD);
      cEmWrap::setGoto(&g_R207_work->innerStruct_0[1].emWrap_8, &v8, 0xD);
      cEmWrap::setFindPL(&g_R207_work->innerStruct_0[0].emWrap_8);
      cEmWrap::setFindPL(&g_R207_work->innerStruct_0[1].emWrap_8);
      v6 = 0;
LABEL_18:
      ++v1;
    }
LABEL_19:
    SceSleep(1u);
    if ( !v6 )
      return;
  }
}

//======================================================================
// r207_GetSword
// FO: 0x0049C9B0 | RVA: 0x0049D5B0 | VA: 0x0089D5B0 | address: VERIFIED
// 1.1.0 FO: 0x0049DC20 | RVA: 0x0049E820 | VA: 0x0089E820 | code: same
// address taken by: R207Init
//======================================================================
void __cdecl r207_GetSword(int a1)
{
  uint32_t v1; // esi
  uint32_t v2; // edi
  ROOM_SAVE_DATA *v3; // eax
  ROOM_SAVE_DATA *v4; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v6; // eax

  v1 = 0;
  v2 = 0;
  if ( a1 == 2 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
    {
      v1 = 0x80;
      v2 = 3;
      goto LABEL_12;
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
    {
      v2 = 4;
      goto LABEL_11;
    }
  }
  else
  {
    if ( a1 != 3 )
      goto LABEL_12;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
    {
      v1 = 0x80;
      v2 = 5;
      goto LABEL_12;
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
    {
      v2 = 6;
LABEL_11:
      v1 = 0x87;
    }
  }
LABEL_12:
  SceMesSet(v2, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  if ( SceMesGetSelection() == 2 )
    SceExit();
  SceAtExecute(v1);
  while ( !SceAtItemFlgCk_0(v1) )
    SceSleep(1u);
  if ( a1 == 2 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] &= ~0x8000000u;
    }
    else if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
    {
      v6 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v6->save_flg_4[0] &= ~0x2000000u;
    }
    SceAtSetEnable(0xDu, 0);
    SceAtSetEnable(0xFu, 1);
    SceAtSetEnable(9u, 1);
    SceAtSetEnable(0xAu, 1);
  }
  else if ( a1 == 3 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
    {
      v3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v3->save_flg_4[0] &= ~0x4000000u;
    }
    else if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
    {
      v4 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v4->save_flg_4[0] &= ~0x1000000u;
    }
    SceAtSetEnable(0xEu, 0);
    SceAtSetEnable(2u, 1);
    SceAtSetEnable(0xBu, 1);
    SceAtSetEnable(0xCu, 1);
  }
}

//======================================================================
// r207_CheckSwordYard
// FO: 0x0049CCE0 | RVA: 0x0049D8E0 | VA: 0x0089D8E0 | address: VERIFIED
// 1.1.0 FO: 0x0049DF50 | RVA: 0x0049EB50 | VA: 0x0089EB50 | code: same
// address taken by: R207Init
//======================================================================
void __cdecl r207_CheckSwordYard(int a1)
{
  int v1; // ecx

  v1 = 7;
  if ( a1 == 3 )
    v1 = 8;
  if ( !pSys->language_8 )
    SceUpCut(v1, 0xFFFFFFFF, 0xFFFFFFFF, UP_CUT_ATTR_CUT_FIX);
  if ( cItemMgr::num_0(&ItemMgr, 0x80u) || cItemMgr::num_0(&ItemMgr, 0xC4u) )
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  else
    CameraControl::Comeback(&CamCtrl, 0);
}

//======================================================================
// r207_WallMoveEndProc
// FO: 0x0049CD80 | RVA: 0x0049D980 | VA: 0x0089D980 | address: VERIFIED
// 1.1.0 FO: 0x0049DFF0 | RVA: 0x0049EBF0 | VA: 0x0089EBF0 | code: same
// called by: r207_WallMove
//======================================================================
void __cdecl r207_WallMoveEndProc()
{
  cObjScr *ObjPtr; // eax

  SmdGetObjPtr(0x18)->pos_94.z = -9500.0;
  ObjPtr = SmdGetObjPtr(0x18);
  ObjPtr->matUpdate(ObjPtr);
  SceAtSetEnable(1u, 1);
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_18;
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r207_ItemModelSet
// FO: 0x0049CDF0 | RVA: 0x0049D9F0 | VA: 0x0089D9F0 | address: VERIFIED
// 1.1.0 FO: 0x0049E060 | RVA: 0x0049EC60 | VA: 0x0089EC60 | code: same
// called by: r207_SetSword
//======================================================================
void __usercall r207_ItemModelSet(int a1@<eax>, int a2@<ecx>)
{
  uint32_t v2; // esi
  int v3; // eax
  float z; // edx

  v2 = 0;
  v3 = a1 - 2;
  *(_BYTE *)(a2 + 0x12F) = 0;
  if ( !v3 )
  {
    *(Vec *)(a2 + 0x94) = stru_82727C;
    *(float *)(a2 + 0xA0) = stru_87CF7C.x;
    *(float *)(a2 + 0xA4) = stru_87CF7C.y;
    z = stru_87CF7C.z;
    v2 = 0xD;
    goto LABEL_5;
  }
  if ( v3 == 1 )
  {
    *(Vec *)(a2 + 0x94) = stru_827288;
    *(float *)(a2 + 0xA0) = stru_87CF88.x;
    *(float *)(a2 + 0xA4) = stru_87CF88.y;
    z = stru_87CF88.z;
    v2 = 0xE;
LABEL_5:
    *(float *)(a2 + 0xA8) = z;
  }
  (*(void (__thiscall **)(int))(*(_DWORD *)a2 + 0xC))(a2);
  SceAtSetEnable(v2, 1);
}

//======================================================================
// r207_ShelfOpen
// FO: 0x0049CEE0 | RVA: 0x0049DAE0 | VA: 0x0089DAE0 | address: VERIFIED
// 1.1.0 FO: 0x0049E150 | RVA: 0x0049ED50 | VA: 0x0089ED50 | code: same
// address taken by: R207Init
//======================================================================
void __cdecl r207_ShelfOpen(int a1)
{
  if ( a1 )
  {
    if ( a1 == 1 )
      OpenBoxMain(OpenBoxLR, 0, 0x1A, 4, 5, 0xFFFFFFFF);
  }
  else
  {
    OpenBoxMain(OpenBoxLR, 0, 0x1A, 7, 8, 0xFFFFFFFF);
  }
}

//======================================================================
// r207_ShelfOpened
// FO: 0x0049CF30 | RVA: 0x0049DB30 | VA: 0x0089DB30 | address: VERIFIED
// 1.1.0 FO: 0x0049E1A0 | RVA: 0x0049EDA0 | VA: 0x0089EDA0 | code: same
// address taken by: R207Init
//======================================================================
void __cdecl r207_ShelfOpened(int a1)
{
  if ( a1 )
  {
    if ( a1 == 1 )
      OpenBoxMain(OpenBoxLR, 1, 0x1A, 4, 5, 0xFFFFFFFF);
  }
  else
  {
    OpenBoxMain(OpenBoxLR, 1, 0x1A, 7, 8, 0xFFFFFFFF);
  }
}

//======================================================================
// r207_StrCheck
// FO: 0x0049CF80 | RVA: 0x0049DB80 | VA: 0x0089DB80 | address: VERIFIED
// 1.1.0 FO: 0x0049E1F0 | RVA: 0x0049EDF0 | VA: 0x0089EDF0 | code: same
// address taken by: R207Init
//======================================================================
void __cdecl __noreturn r207_StrCheck()
{
  while ( 1 )
  {
    while ( SceCkFindPL(0) != 1 )
      SceSleep(1u);
    SndRoomStrStart(1u, 0, 1);
    while ( SceCountEmAlive(0x11, 0xFFFFFFFF) )
      SceSleep(1u);
    SndRoomStrStop(2);
  }
}

//======================================================================
// r207_GotoPos
// FO: 0x0049D000 | RVA: 0x0049DC00 | VA: 0x0089DC00 | address: VERIFIED
// 1.1.0 FO: 0x0049E270 | RVA: 0x0049EE70 | VA: 0x0089EE70 | code: same
// address taken by: r207_EmMoveCk
//======================================================================
void __cdecl r207_GotoPos(char *a1)
{
  int v1; // eax
  int v2; // eax

  v1 = *((_DWORD *)a1 + 1);
  *a1 = 1;
  switch ( v1 )
  {
    case 0:
      v2 = 2;
      goto LABEL_3;
    case 1:
      r207_ToPos(2, (int)a1);
      r207_ToPos(3, (int)a1);
      *a1 = 0;
      return;
    case 2:
      r207_ToPos(3, (int)a1);
      r207_ToPos(2, (int)a1);
      *a1 = 0;
      return;
    case 3:
      r207_ToPos(3, (int)a1);
      r207_ToPos(1, (int)a1);
      *a1 = 0;
      return;
    case 4:
      v2 = 1;
LABEL_3:
      r207_ToPos(v2, (int)a1);
      goto LABEL_4;
    case 5:
      r207_ToPos(1, (int)a1);
      goto LABEL_10;
    case 6:
      r207_ToPos(0, (int)a1);
      goto LABEL_12;
    case 7:
      r207_ToPos(0, (int)a1);
      goto LABEL_14;
    case 8:
LABEL_14:
      r207_ToPos(1, (int)a1);
      goto LABEL_15;
    case 9:
LABEL_4:
      r207_ToPos(0, (int)a1);
      *a1 = 0;
      return;
    case 0xA:
      r207_ToPos(1, (int)a1);
      *a1 = 0;
      return;
    case 0xB:
LABEL_12:
      r207_ToPos(2, (int)a1);
      *a1 = 0;
      return;
    case 0xC:
LABEL_10:
      r207_ToPos(3, (int)a1);
      *a1 = 0;
      return;
    case 0xD:
LABEL_15:
      r207_ToPos(4, (int)a1);
      *a1 = 0;
      return;
    case 0xE:
      cEmWrap::setGoto((cEmWrap *)(a1 + 8), &pPL->pos_94, 0xD);
      while ( cEmWrap::ckGoto((cEmWrap *)(a1 + 8)) == 0xD )
        SceSleep(1u);
      goto LABEL_19;
    default:
LABEL_19:
      *a1 = 0;
      return;
  }
}

//======================================================================
// r207_EnemySet
// FO: 0x0049D1F0 | RVA: 0x0049DDF0 | VA: 0x0089DDF0 | address: VERIFIED
// 1.1.0 FO: 0x0049E460 | RVA: 0x0049F060 | VA: 0x0089F060 | code: same
// address taken by: R207Init
//======================================================================
void __cdecl r207_EnemySet()
{
  unsigned int v0; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R207_WORK_mb *v2; // eax
  Vec pos; // [esp+4h] [ebp-1Ch] BYREF
  Vec v4; // [esp+10h] [ebp-10h] BYREF

  pos.x = 800.0;
  v0 = 0;
  pos.y = 1200.0;
  pos.z = 700.0;
  v4.x = -1834.0;
  v4.y = 4149.0;
  v4.z = -11795.0;
  do
  {
    if ( pPL->pos_94.y > 4100.0 )
      ++v0;
    else
      v0 = 0;
    SceSleep(1u);
  }
  while ( v0 <= 0x12C );
  while ( PlGetStatus() == 0x80 || PlGetStatus() == 0x1000 )
    SceSleep(1u);
  RoomSeCall(2u, &pos, 0, 0, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x100000u;
  SceEventStart(1);
  v2 = g_R207_work;
  if ( pSUB )
  {
    pSUB->atari_2B4.m_flag_1A &= ~0x200u;
    v2->subCharBk_100 = pSUB;
    pSUB = 0;
  }
  cEmWrap::setEm(&v2->innerStruct_0[2].emWrap_8, 0xD3u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R207_work->innerStruct_0[3].emWrap_8, 0xD4u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R207_work->innerStruct_0[4].emWrap_8, 0xD5u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setNoSuspend(&g_R207_work->innerStruct_0[2].emWrap_8, 1u);
  cEmWrap::setNoSuspend(&g_R207_work->innerStruct_0[3].emWrap_8, 1u);
  cEmWrap::setNoSuspend(&g_R207_work->innerStruct_0[4].emWrap_8, 1u);
  SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 7);
  SceSetEventCancel(1, r207_EnemySetEndProc, 0, 1, 1);
  cEmWrap::setGoto(&g_R207_work->innerStruct_0[2].emWrap_8, &v4, 8);
  SceSleep(0x1Eu);
  cEmWrap::setGoto(&g_R207_work->innerStruct_0[3].emWrap_8, &v4, 0xD);
  cEmWrap::setGoto(&g_R207_work->innerStruct_0[4].emWrap_8, &v4, 0xD);
  cEmWrap::setFindPL(&g_R207_work->innerStruct_0[3].emWrap_8);
  cEmWrap::setFindPL(&g_R207_work->innerStruct_0[4].emWrap_8);
  while ( cEmWrap::ckGoto(&g_R207_work->innerStruct_0[2].emWrap_8) == 8 )
    SceSleep(1u);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r207_EnemySetEndProc();
}

//======================================================================
// r207_WallMove
// FO: 0x0049D540 | RVA: 0x0049E140 | VA: 0x0089E140 | address: VERIFIED
// 1.1.0 FO: 0x0049E7B0 | RVA: 0x0049F3B0 | VA: 0x0089F3B0 | code: same
// address taken by: r207_SetSword
//======================================================================
void __cdecl r207_WallMove()
{
  cEm *ObjPtr; // esi
  cObj00 *v1; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  void (__thiscall *matUpdate)(cCoord *__hidden); // edx
  uint32_t pBin_addr; // [esp+4h] [ebp-8h] BYREF
  uint32_t pTpl_addr; // [esp+8h] [ebp-4h] BYREF

  ObjPtr = (cEm *)SmdGetObjPtr(0x18);
  SceEventStart(1);
  SceAtSetEnable(0x80u, 0);
  SceAtSetEnable(0x87u, 0);
  SceAtSetEnable(0xDu, 0);
  SceAtSetEnable(0xEu, 0);
  g_R207_work->obj00Ptr_F0 = 0;
  if ( ItemGetBinTplAddr(0xC4u, &pBin_addr, &pTpl_addr) )
  {
    v1 = SetObj00((cModelData *)pBin_addr, pTpl_addr, &g_R207_work->field_F4, &stru_87CF88);
    g_R207_work->obj00Ptr_F0 = v1;
    OyaSetObj00(v1, ObjPtr, 0);
    g_R207_work->obj00Ptr_F0->setNoSuspend(g_R207_work->obj00Ptr_F0, 1);
    SceSleep(1u);
  }
  g_R207_work->obj00Ptr_EC = 0;
  if ( ItemGetBinTplAddr(0x80u, &pBin_addr, &pTpl_addr) )
  {
    g_R207_work->obj00Ptr_EC = SetObj00((cModelData *)pBin_addr, pTpl_addr, &stru_82727C, &stru_87CF7C);
    SceSleep(1u);
  }
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  CameraControl::CutCall(&CamCtrl, 3);
  SceSetEventCancel(1, r207_WallMoveEndProc, 0, 0xFFFFFFFF, 1);
  RoomSeCall(0, &ObjPtr->pos_94, 0, 0, ObjPtr);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  while ( ObjPtr->pos_94.z < -9500.0 )
  {
    matUpdate = ObjPtr->matUpdate;
    ObjPtr->pos_94.z = pG->deltaTime_70 * 30.0 + ObjPtr->pos_94.z;
    matUpdate(ObjPtr);
    SceSleep(1u);
  }
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r207_WallMoveEndProc();
}

//======================================================================
// r207_EmMoveCk
// FO: 0x0049D7E0 | RVA: 0x0049E3E0 | VA: 0x0089E3E0 | address: VERIFIED
// 1.1.0 FO: 0x0049EA50 | RVA: 0x0049F650 | VA: 0x0089F650 | code: same
// called by: R207Main
//======================================================================
void __cdecl r207_EmMoveCk()
{
  uint32_t countDown_E8; // eax
  unsigned int v1; // eax
  R207_WORK_innerStruct0 *v2; // esi
  int v3; // eax
  unsigned int v4; // eax
  int v5; // eax
  unsigned int v6; // eax
  int v7; // eax
  unsigned int v8; // eax
  int v9; // eax

  countDown_E8 = g_R207_work->countDown_E8;
  if ( countDown_E8 )
  {
    g_R207_work->countDown_E8 = countDown_E8 - 1;
    return;
  }
  if ( r207_CountEmAlive() > 1 )
  {
    if ( (g_R207_work->flags_C8[0].flags_4 & 1) != 0 )
    {
      v1 = r207_CkDist();
      if ( v1 == 0xFFFFFFFF )
        return;
      v2 = &g_R207_work->innerStruct_0[v1];
      v3 = 1 << (v1 + 4);
      if ( (g_R207_work->flags_C8[1].flags_0 & (unsigned __int16)v3) != 0 )
      {
        v2->field_4 = 1;
LABEL_38:
        SceExec(0x14u, r207_GotoPos, v2, 0, SCE_PRIO_2, 0);
        g_R207_work->countDown_E8 = 0x96;
        return;
      }
      if ( (g_R207_work->flags_C8[3].flags_0 & (unsigned __int16)v3) != 0 )
      {
        v2->field_4 = 0;
        goto LABEL_38;
      }
      if ( (g_R207_work->flags_C8[2].flags_0 & (unsigned __int16)v3) != 0 )
      {
        v2->field_4 = (Rnd() & 1) != 0 ? 9 : 0xC;
        goto LABEL_38;
      }
LABEL_37:
      v2->field_4 = 0xE;
      goto LABEL_38;
    }
    if ( (g_R207_work->flags_C8[1].flags_4 & 1) != 0 )
    {
      v4 = r207_CkDist();
      if ( v4 == 0xFFFFFFFF )
        return;
      v2 = &g_R207_work->innerStruct_0[v4];
      v5 = 1 << (v4 + 4);
      if ( (g_R207_work->flags_C8[0].flags_0 & (unsigned __int16)v5) != 0 )
      {
        v2->field_4 = 2;
      }
      else if ( (g_R207_work->flags_C8[2].flags_0 & (unsigned __int16)v5) != 0 )
      {
        v2->field_4 = 3;
      }
      else if ( (g_R207_work->flags_C8[3].flags_0 & (unsigned __int16)v5) != 0 )
      {
        v2->field_4 = Rnd() & 1 | 0xA;
      }
      else
      {
        v2->field_4 = 0xE;
      }
      goto LABEL_38;
    }
    if ( (g_R207_work->flags_C8[2].flags_4 & 1) != 0 )
    {
      v6 = r207_CkDist();
      if ( v6 == 0xFFFFFFFF )
        return;
      v2 = &g_R207_work->innerStruct_0[v6];
      v7 = 1 << (v6 + 4);
      if ( (g_R207_work->flags_C8[1].flags_0 & (unsigned __int16)v7) != 0 )
      {
        v2->field_4 = 5;
        goto LABEL_38;
      }
      if ( (g_R207_work->flags_C8[3].flags_0 & (unsigned __int16)v7) != 0 )
      {
        v2->field_4 = 4;
        goto LABEL_38;
      }
      if ( (g_R207_work->flags_C8[0].flags_0 & (unsigned __int16)v7) != 0 )
      {
        v2->field_4 = (Rnd() & 1) != 0 ? 0xC : 9;
        goto LABEL_38;
      }
      goto LABEL_37;
    }
    if ( (g_R207_work->flags_C8[3].flags_4 & 1) != 0 )
    {
      v8 = r207_CkDist();
      if ( v8 != 0xFFFFFFFF )
      {
        v2 = &g_R207_work->innerStruct_0[v8];
        v9 = 1 << (v8 + 4);
        if ( (g_R207_work->flags_C8[0].flags_0 & (unsigned __int16)v9) != 0 )
        {
          v2->field_4 = 6;
          goto LABEL_38;
        }
        if ( (g_R207_work->flags_C8[2].flags_0 & (unsigned __int16)v9) != 0 )
        {
          v2->field_4 = 7;
          goto LABEL_38;
        }
        if ( (g_R207_work->flags_C8[1].flags_0 & (unsigned __int16)v9) != 0 )
        {
          v2->field_4 = (Rnd() & 1) != 0 ? 0xB : 8;
          goto LABEL_38;
        }
        goto LABEL_37;
      }
    }
  }
}

//======================================================================
// r207_SetSword
// FO: 0x0049DB00 | RVA: 0x0049E700 | VA: 0x0089E700 | address: VERIFIED
// 1.1.0 FO: 0x0049ED70 | RVA: 0x0049F970 | VA: 0x0089F970 | code: same
// called by: r207_CheckUseSword
//======================================================================
ROOM_SAVE_DATA *__cdecl r207_SetSword(int enabled, int a2)
{
  uint32_t v2; // esi
  uint32_t v3; // edi
  ROOM_SAVE_DATA *v4; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cModel *v6; // eax
  ROOM_SAVE_DATA *result; // eax
  cObjScr *ObjPtr; // [esp+Ch] [ebp-4h]

  ObjPtr = SmdGetObjPtr(0x18);
  v2 = 0;
  v3 = 0;
  if ( a2 == 2 )
  {
    SceAtSetEnable(0xFu, 0);
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    if ( enabled )
    {
      RoomSavePtr->save_flg_4[0] |= 0x2000000u;
      pG->Flags_ITEM_SET_0_528C[0] &= ~ITF_R207_SILVER_SWORD;
      v2 = 0x87;
      v3 = 2;
    }
    else
    {
      RoomSavePtr->save_flg_4[0] |= 0x8000000u;
      pG->Flags_ITEM_SET_0_528C[0] &= ~ITF_R207_GOLDEN_SWORD;
      v2 = 0x80;
      v3 = 1;
    }
    SceAtSetEnable(9u, 0);
    SceAtSetEnable(0xAu, 0);
  }
  else if ( a2 == 3 )
  {
    SceAtSetEnable(2u, 0);
    v4 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    if ( enabled )
    {
      v4->save_flg_4[0] |= 0x1000000u;
      pG->Flags_ITEM_SET_0_528C[0] &= ~ITF_R207_SILVER_SWORD;
      v2 = 0x87;
      v3 = 2;
    }
    else
    {
      v4->save_flg_4[0] |= 0x4000000u;
      pG->Flags_ITEM_SET_0_528C[0] &= ~ITF_R207_GOLDEN_SWORD;
      v2 = 0x80;
      v3 = 1;
    }
    SceAtSetEnable(0xBu, 0);
    SceAtSetEnable(0xCu, 0);
  }
  while ( (Fade[0].be_flg_18 & 1) != 0 )
    SceSleep(1u);
  SceAtSetEnable(v2, 1);
  v6 = SceAtItemModelPtr(v2);
  r207_ItemModelSet(a2, (int)v6);
  RoomSeCall(3u, &ObjPtr->pos_94, 0, 0, 0);
  if ( !pSys->language_8 )
    SceMesSet(v3, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  result = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (result->save_flg_4[0] & 0x8000000) != 0 )
  {
    result = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    if ( (result->save_flg_4[0] & 0x1000000) != 0 )
      return (ROOM_SAVE_DATA *)SceExec(0x14u, r207_WallMove, 0, 0, SCE_PRIO_2, 0);
  }
  return result;
}

//======================================================================
// R207Main
// FO: 0x0049DDD0 | RVA: 0x0049E9D0 | VA: 0x0089E9D0 | address: VERIFIED
// 1.1.0 FO: 0x0049F040 | RVA: 0x0049FC40 | VA: 0x0089FC40 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R207Main()
{
  R207_WORK_mb *v0; // eax
  unsigned int i; // esi
  bool v2; // zf
  int v3; // ebx
  unsigned int j; // edi
  cEm *Ptr; // eax
  __int16 v6; // di
  __int16 v7; // cx
  uint32_t at_no; // [esp+Ch] [ebp-1Ch]
  uint32_t *v9; // [esp+10h] [ebp-18h]
  _DWORD v10[4]; // [esp+14h] [ebp-14h] BYREF

  v9 = v10;
  v0 = g_R207_work;
  v10[0] = 5;
  v10[1] = 6;
  v10[2] = 8;
  v10[3] = 7;
  for ( i = 0xC8; i < 0xE8; i += 8 )
  {
    *(_WORD *)(&v0->innerStruct_0[0].field_0 + i) = 0;
    at_no = *v9;
    v2 = !SceAtCheckHitModel(*v9, pPL);
    v0 = g_R207_work;
    if ( !v2 )
      *(_WORD *)(&g_R207_work->innerStruct_0[0].field_0 + i) |= 1u;
    v3 = 0;
    for ( j = 0; j < 0xA; ++j )
    {
      if ( v3 != 2 )
      {
        if ( cEmWrap::isActive(&v0->innerStruct_0[j].emWrap_8)
          && (Ptr = cEmWrap::getPtr(&g_R207_work->innerStruct_0[j].emWrap_8), SceAtCheckHitModel(at_no, Ptr)) )
        {
          v0 = g_R207_work;
          *(_WORD *)(&g_R207_work->innerStruct_0[0].field_0 + i) |= 1 << (v3 + 4);
        }
        else
        {
          v0 = g_R207_work;
        }
      }
      ++v3;
    }
    v6 = *(_WORD *)&v0->innerStruct_0[0].unk_1[i + 1];
    v7 = *(_WORD *)(&v0->innerStruct_0[0].field_0 + i);
    ++v9;
    *(_WORD *)&v0->innerStruct_0[0].unk_1[i + 3] = v7 & (v7 ^ v6);
    *(_WORD *)&v0->innerStruct_0[0].unk_1[i + 5] = v6 & (v7 ^ v6);
    *(_WORD *)&v0->innerStruct_0[0].unk_1[i + 1] = v7;
  }
  r207_EmMoveCk();
  if ( (Joy[2].trg_18 & 0x10) != 0 )
    SceAtSetEnable(0x80u, 1);
}

//======================================================================
// r207_CheckUseSword
// FO: 0x0049DF50 | RVA: 0x0049EB50 | VA: 0x0089EB50 | address: VERIFIED
// 1.1.0 FO: 0x0049F1C0 | RVA: 0x0049FDC0 | VA: 0x0089FDC0 | code: same
// address taken by: R207Init
//======================================================================
void __cdecl r207_CheckUseSword()
{
  int v0; // esi
  int v1; // edi
  char v2; // bl

  v0 = 2;
  v1 = 0;
  do
  {
    v2 = 0;
    if ( cItemMgr::check(&ItemMgr, 0x80u) )
    {
      v2 = 1;
      v1 = 0;
      v0 = 3 - SceAtHitCheck(9u);
    }
    if ( cItemMgr::check(&ItemMgr, 0xC4u) )
    {
      v1 = 1;
      v0 = 3 - SceAtHitCheck(0xAu);
    }
    else if ( !v2 )
    {
      goto LABEL_8;
    }
    r207_SetSword(v1, v0);
LABEL_8:
    SceSleep(1u);
  }
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 );
}

//======================================================================
// R207Init
// FO: 0x0049E030 | RVA: 0x0049EC30 | VA: 0x0089EC30 | address: VERIFIED
// 1.1.0 FO: 0x0049F2A0 | RVA: 0x0049FEA0 | VA: 0x0089FEA0 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R207Init()
{
  cObjScr *ObjPtr; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v2; // eax
  ROOM_SAVE_DATA *v3; // eax
  cObjScr *v4; // eax
  cModel *v5; // esi
  cModel_vtbl *v6; // eax
  cModel_vtbl *v7; // edx
  cModel *v8; // esi
  cModel_vtbl *v9; // edx
  void (__thiscall *matUpdate)(cCoord *__hidden); // eax
  cModel_vtbl *v11; // edx
  void (__thiscall *v12)(cCoord *__hidden); // eax
  uint32_t pBin_addr; // [esp+8h] [ebp-8h] BYREF
  uint32_t pTpl_addr; // [esp+Ch] [ebp-4h] BYREF

  ObjPtr = SmdGetObjPtr(0x18);
  g_R207_work = (R207_WORK_mb *)mem_calloc(0x104u, 0, 0, 1, 0xDu);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v2->save_flg_4[0] |= 0x4000000u;
    v3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v3->save_flg_4[0] |= 0x2000000u;
  }
  PSVECSubtract(&stru_827288, &ObjPtr->pos_94, &g_R207_work->field_F4);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    SmdGetObjPtr(0x18)->pos_94.z = -9500.0;
    v4 = SmdGetObjPtr(0x18);
    v4->matUpdate(v4);
    SceAtSetEnable(0x80u, 0);
    SceAtSetEnable(0x87u, 0);
    g_R207_work->obj00Ptr_EC = 0;
    if ( ItemGetBinTplAddr(0x80u, &pBin_addr, &pTpl_addr) )
    {
      g_R207_work->obj00Ptr_EC = SetObj00((cModelData *)pBin_addr, pTpl_addr, &stru_82727C, &stru_87CF7C);
      SceSleep(1u);
    }
  }
  else
  {
    SceExec(0x14u, r207_CheckUseSword, 0, 0, SCE_PRIO_2, 0);
    SceAtDataSet_exec(0xFu, SCE_LEVEL_ANY, 0, r207_CheckSwordYard, (void *)2, 1u);
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r207_CheckSwordYard, (void *)3, 1u);
    SceAtSetEnable(0xFu, 0);
    SceAtSetEnable(2u, 0);
    SceAtDataSet_exec(0xDu, SCE_LEVEL_ANY, 0, r207_GetSword, (void *)2, 1u);
    SceAtDataSet_exec(0xEu, SCE_LEVEL_ANY, 0, r207_GetSword, (void *)3, 1u);
    SceAtSetEnable(0xDu, 0);
    SceAtSetEnable(0xEu, 0);
    if ( !cItemMgr::num_0(&ItemMgr, 0x80u) )
    {
      pG->Flags_ITEM_SET_0_528C[0] &= ~ITF_R207_GOLDEN_SWORD;
      SceAtSetEnable(0x80u, 1);
      v5 = SceAtItemModelPtr(0x80u);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
      {
        v5->ot_type_12F = 0;
        v5->pos_94 = stru_82727C;
        v5->ang_A0.x = stru_87CF7C.x;
        v6 = v5->__vftable;
        v5->ang_A0.y = stru_87CF7C.y;
        v5->ang_A0.z = stru_87CF7C.z;
        v6->matUpdate(v5);
        SceAtSetEnable(0xDu, 1);
      }
      else if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
      {
        v5->ot_type_12F = 0;
        v5->pos_94 = stru_827288;
        v5->ang_A0.x = stru_87CF88.x;
        v5->ang_A0.y = stru_87CF88.y;
        v7 = v5->__vftable;
        v5->ang_A0.z = stru_87CF88.z;
        v7->matUpdate(v5);
        SceAtSetEnable(0xEu, 1);
      }
    }
    if ( !cItemMgr::num_0(&ItemMgr, 0xC4u) )
    {
      pG->Flags_ITEM_SET_0_528C[0] &= ~ITF_R207_SILVER_SWORD;
      SceAtSetEnable(0x87u, 1);
      v8 = SceAtItemModelPtr(0x87u);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
      {
        v8->ot_type_12F = 0;
        v8->pos_94 = stru_82727C;
        v8->ang_A0.x = stru_87CF7C.x;
        v9 = v8->__vftable;
        v8->ang_A0.y = stru_87CF7C.y;
        matUpdate = v9->matUpdate;
        v8->ang_A0.z = stru_87CF7C.z;
        matUpdate(v8);
        SceAtSetEnable(0xDu, 1);
      }
      else if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
      {
        v8->ot_type_12F = 0;
        v8->pos_94 = stru_827288;
        v8->ang_A0.x = stru_87CF88.x;
        v11 = v8->__vftable;
        v8->ang_A0.y = stru_87CF88.y;
        v12 = v11->matUpdate;
        v8->ang_A0.z = stru_87CF88.z;
        v12(v8);
        SceAtSetEnable(0xEu, 1);
      }
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0
      || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
    {
      SceAtSetEnable(0xFu, 0);
      SceAtSetEnable(0xAu, 0);
      SceAtSetEnable(9u, 0);
    }
    else
    {
      SceAtSetEnable(0xFu, 1);
      SceAtSetEnable(0xAu, 1);
      SceAtSetEnable(9u, 1);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0
      || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
    {
      SceAtSetEnable(2u, 0);
      SceAtSetEnable(0xCu, 0);
      SceAtSetEnable(0xBu, 0);
    }
    else
    {
      SceAtSetEnable(2u, 1);
      SceAtSetEnable(0xCu, 1);
      SceAtSetEnable(0xBu, 1);
    }
    SceAtSetEnable(1u, 0);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
      SceExec(0x14u, r207_EnemySet, 0, 0, SCE_PRIO_2, 0);
  }
  cEmWrap::setEm(&g_R207_work->innerStruct_0[7].emWrap_8, 0xD8u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R207_work->innerStruct_0[8].emWrap_8, 0xD9u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R207_work->innerStruct_0[9].emWrap_8, 0xDAu, 0xFFFFFFFF, 0, 1, 1);
  SceSetItemEvent(3, 0x83, 2u, 5, r207_ShelfOpen, r207_ShelfOpened, 0, 0);
  SceSetItemEvent(4, 0x84, 3u, 6, r207_ShelfOpen, r207_ShelfOpened, (void *)1, 0);
  SceExec(0x14u, r207_StrCheck, 0, 0, SCE_PRIO_2, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
    SceExec(0x14u, r207_openTerm, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// dynInit_flt_87CF78_plusPi_700750
// FO: 0x006FFB50 | RVA: 0x00700750 | VA: 0x00B00750 | address: VERIFIED
// 1.1.0 FO: 0x00700EA0 | RVA: 0x00701AA0 | VA: 0x00B01AA0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87CF78_plusPi_700750()
{
  flt_87CF78 = flt_827298 + 3.141592741012573;
}
// 827298: using guessed type float flt_827298;
// 87CF78: using guessed type float flt_87CF78;

//======================================================================
// dynInit_global_700770
// FO: 0x006FFB70 | RVA: 0x00700770 | VA: 0x00B00770 | address: VERIFIED
// 1.1.0 FO: 0x00700EC0 | RVA: 0x00701AC0 | VA: 0x00B01AC0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_global_700770()
{
  stru_87CF88.y = -flt_827298;
}
// 827298: using guessed type float flt_827298;

