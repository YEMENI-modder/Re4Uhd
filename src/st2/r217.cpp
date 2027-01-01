// st2/r217.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 12 | FO 0x0046F1A0 .. 0x006FF800

#include "bio4.h"

// ---- Globals used only by this file ----
char byte_8267B0[76] = // EXE VA 0x00C22F48 (1.1.0: 0x00C267B0) LIKELY
{
  '(',
  ')',
  '*',
  '+',
  ',',
  '-',
  '.',
  '/',
  '0',
  '1',
  '2',
  '3',
  '4',
  '5',
  '6',
  '7',
  '8',
  '9',
  ':',
  ';',
  '<',
  '=',
  '>',
  '?',
  '@',
  'A',
  'B',
  'C',
  'D',
  'E',
  'F',
  'G',
  'H',
  'I',
  'J',
  'K',
  'L',
  'M',
  'N',
  'O',
  'P',
  'Q',
  'R',
  'S',
  'T',
  'U',
  'V',
  'W',
  'X',
  'Y',
  'Z',
  '[',
  '\\',
  ']',
  '^',
  '_',
  '`',
  'a',
  'b',
  'c',
  'd',
  'e',
  'f',
  'g',
  'h',
  'i',
  'j',
  'k',
  'l',
  'm',
  'n',
  'o',
  'p',
  'q',
  'r',
  's'
}; // weak
int dword_8267FC[] = { 219 }; // weak | EXE VA 0x00C22F94 (1.1.0: 0x00C267FC) VERIFIED
float flt_826828 = 1.5707964; // weak | EXE VA 0x00C22FC0 (1.1.0: 0x00C26828) VERIFIED
float flt_82682C = 0.017453292; // weak | EXE VA 0x00C22FC4 (1.1.0: 0x00C2682C) VERIFIED
float flt_826864 = 0.0080000004; // weak | EXE VA 0x00C22FFC (1.1.0: 0x00C26864) VERIFIED
Vec stru_826868[] = { { -5730.0, 8021.1001, 4087.2 } }; // EXE VA 0x00C23000 (1.1.0: 0x00C26868) VERIFIED
Vec stru_826874[3] = // EXE VA 0x00C2300C (1.1.0: 0x00C26874) VERIFIED
{
  { -5593.7002, 8021.0, -6484.2002 },
  { 6125.0, 8021.1001, -6583.2002 },
  { 5026.0, 8021.1001, 6853.2002 }
};
Vec stru_8268A4[4] = // EXE VA 0x00C2303C (1.1.0: 0x00C268A4) VERIFIED
{
  { 5593.7002, 13062.0, -6484.2002 },
  { -2430.0, 8021.1001, 4087.2 },
  { -6125.0, 8021.1001, -6583.2002 },
  { 5026.0, 8021.1001, -6853.2002 }
};
float flt_8268E0 = -70.0; // weak | EXE VA 0x00C23078 (1.1.0: 0x00C268E0) VERIFIED
float flt_8268E4 = 70.0; // weak | EXE VA 0x00C2307C (1.1.0: 0x00C268E4) VERIFIED
float flt_8268E8 = 140.0; // weak | EXE VA 0x00C23080 (1.1.0: 0x00C268E8) VERIFIED
float flt_8268EC = 480.0; // weak | EXE VA 0x00C23084 (1.1.0: 0x00C268EC) VERIFIED
R217_WORK_mb *g_R217_work; // EXE VA 0x00C790C4 (1.1.0: 0x00C7C944) LIKELY
uint32_t dword_87C948; // idb | EXE VA 0x00C790C8 (1.1.0: 0x00C7C948) VERIFIED
float flt_87C94C; // weak | EXE VA 0x00C790CC (1.1.0: 0x00C7C94C) VERIFIED
Vec stru_87C958; // idb | EXE VA 0x00C790D8 (1.1.0: 0x00C7C958) VERIFIED
float flt_87CDA0; // weak | EXE VA 0x00C79520 (1.1.0: 0x00C7CDA0) VERIFIED

//======================================================================
// r217_2nd_set
// FO: 0x0046F1A0 | RVA: 0x0046FDA0 | VA: 0x0086FDA0 | address: VERIFIED
// 1.1.0 FO: 0x00470410 | RVA: 0x00471010 | VA: 0x00871010 | code: same
// address taken by: R217Main
//======================================================================
void r217_2nd_set()
{
  int v0;
  uint32_t i;
  int v2;
  uint32_t j;
  double v4;
  GLOBAL_WK *game;
  uint32_t k;
  uint32_t m;
  uint32_t n;
  float v9;
  Vec vec2;
  Vec vec3;

  SndCall(6u, 6u, 0, 0, 0, 0);
  SceSleep(0x1Eu);
  SndCall(6u, 7u, 0, 0, 0, 0);
  SceEventStart(1);
  v0 = 3;
  for ( i = 3; i < 8; ++i )
  {
    cEmWrap::setEm(&g_R217_work->emWrap_0[v0], dword_8267FC[i], 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setFlag(&g_R217_work->emWrap_0[v0], 1);
    cEmWrap::setNoSuspend(&g_R217_work->emWrap_0[v0++], 1u);
  }
  v2 = 8;
  for ( j = 8; j < 0xA; ++j )
  {
    cEmWrap::setEm(&g_R217_work->emWrap_0[v2], dword_8267FC[j], 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setNoSuspend(&g_R217_work->emWrap_0[v2++], 1u);
  }
  cEmWrap::setGoto(g_R217_work->emWrap_24, &pPL->pos_94, 8);
  vec2.x = -5674.0;
  vec2.y = 0.0;
  vec2.z = -8930.0;
  CameraControl::CutCall(&CamCtrl, 4);
  SceSleep(0x1Eu);
  cEmWrap::setGoto(&g_R217_work->emWrap_24[4], &vec2, 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 9);
  v4 = 0.0;
  game = pG;
  v9 = 0.0;
  while ( v9 < 20.0 )
  {
    vec3.x = v4;
    vec3.y = 2.99;
    vec3.z = v4;
    cEmWrap::setAng(g_R217_work->emWrap_60, &vec3);
    SceSleep(1u);
    game = pG;
    v9 = pG->deltaTime_70 + v9;
    v4 = 0.0;
  }
  game->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
  for ( k = 8; k < 0xA; ++k )
    cEmWrap::setFlag(&g_R217_work->emWrap_0[k], 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
  {
    vec3.x = 0.0;
    vec3.y = 2.99;
    vec3.z = 0.0;
    cEmWrap::setAng(g_R217_work->emWrap_60, &vec3);
    SceSleep(1u);
  }
  for ( m = 3; m < 8; ++m )
    cEmWrap::setNoSuspend(&g_R217_work->emWrap_0[m], 0);
  for ( n = 8; n < 0xA; ++n )
    cEmWrap::setNoSuspend(&g_R217_work->emWrap_0[n], 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  cDmgInfo::clear(&pPL->m_DmgInfo_328);
}

//======================================================================
// r217_1st_set
// FO: 0x0046F510 | RVA: 0x00470110 | VA: 0x00870110 | address: VERIFIED
// 1.1.0 FO: 0x00470780 | RVA: 0x00471380 | VA: 0x00871380 | code: same
// address taken by: r217_Puzzle_exit
//======================================================================
char r217_1st_set()
{
  int v0;
  uint32_t i;
  char result;

  v0 = 0;
  for ( i = 0; i < 3; ++i )
    result = cEmWrap::setEm(&g_R217_work->emWrap_0[v0++], dword_8267FC[i], 0xFFFFFFFF, 0, 1, 1);
  return result;
}

//======================================================================
// r217_close_door
// FO: 0x0046F570 | RVA: 0x00470170 | VA: 0x00870170 | address: VERIFIED
// 1.1.0 FO: 0x004707E0 | RVA: 0x004713E0 | VA: 0x008713E0 | code: same
// address taken by: R217Init
//======================================================================
void r217_close_door()
{
  SceMesSet(2u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
}

//======================================================================
// r217_open_door
// FO: 0x0046F5B0 | RVA: 0x004701B0 | VA: 0x008701B0 | address: VERIFIED
// 1.1.0 FO: 0x00470820 | RVA: 0x00471420 | VA: 0x00871420 | code: same
// called by: r217_Puzzle
//======================================================================
void r217_open_door()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  float powRet;
  float v5;

  CameraControl::CutCall(&CamCtrl, 0xA);
  v5 = 0.0;
  ObjPtr = SmdGetObjPtr(0x26);
  dword_87C948 = SndCall(6u, 8u, &ObjPtr->pos_94, 0, 0, 0);
  scrObj = SmdGetObjPtr(0x26);
  scrObj->be_flag_4 |= 0x20u;
  while ( SmdGetObjPtr(0x26)->pos_94.y < 6790.0 )
  {
    powRet = pow(0.1000000014901161, pG->deltaTime_70);
    v5 = powRet * (50.0 - v5) + v5;
    scrObj2 = SmdGetObjPtr(0x26);
    scrObj2->pos_94.y = pG->deltaTime_70 * v5 + scrObj2->pos_94.y;
    SceSleep(1u);
  }
  SndStop(dword_87C948, 0);
  scrObj3 = SmdGetObjPtr(0x26);
  SndCall(6u, 9u, &scrObj3->pos_94, 0, 0, 0);
  SceSleep(0xFu);
  SceAtDataReset(1u);
}

//======================================================================
// r217_KakuzaiMove
// FO: 0x0046F710 | RVA: 0x00470310 | VA: 0x00870310 | address: VERIFIED
// 1.1.0 FO: 0x00470980 | RVA: 0x00471580 | VA: 0x00871580 | code: same
// GameCube name: KakuzaiMove
// name: LIKELY (was noxref_471580; GameCube st2/r217.cpp)
// called by: nobody found
//======================================================================
cObjScr *r217_KakuzaiMove(float a1)
{
  uint32_t i;
  cObjScr *ObjPtr;
  cObjScr *result;

  for ( i = 0x83; i < 0x88; ++i )
  {
    ObjPtr = SmdGetObjPtr(i);
    ObjPtr->be_flag_4 |= 0x20u;
    result = SmdGetObjPtr(i);
    result->pos_94.y = result->pos_94.y + a1;
  }
  return result;
}

//======================================================================
// r217_Puzzle_exit
// FO: 0x0046F760 | RVA: 0x00470360 | VA: 0x00870360 | address: VERIFIED
// 1.1.0 FO: 0x004709D0 | RVA: 0x004715D0 | VA: 0x008715D0 | code: same
// called by: r217_Puzzle
// call: __stdcall
//======================================================================
void r217_Puzzle_exit()
{
  cObjScr *ObjPtr;
  int v1;
  uint32_t i;
  cObjScr *scrObj;
  cObjScr *scrObj2;

  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R217_PUZZLE_CLEAR) != 0 )
  {
    pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST2_09;
    ObjPtr = SmdGetObjPtr(0x26);
    ObjPtr->be_flag_4 |= 0x20u;
    SmdGetObjPtr(0x26)->pos_94.y = 6790.0;
    SceAtDataReset(1u);
    SndSePauseAll_0(0);
    SeAtSetOnOff(0, 1u);
    SeAtSetOnOff(1u, 1u);
    v1 = 0;
    for ( i = 0xA8; i < 0x438; i += 0xC )
    {
      scrObj = SmdGetObjPtr((uint8_t)byte_8267B0[v1]);
      PSVECScale((const Vec *)((char *)g_R217_work + i), (Vec *)&scrObj->m_StartZ_32C, 1.0);
      scrObj2 = SmdGetObjPtr((uint8_t)byte_8267B0[v1]);
      scrObj2->be_flag_4 |= 0x20u;
      ++v1;
    }
    SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r217_1st_set, 0, 1u);
    SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, r217_3rd_set_nullsub, 0, 1u);
    SceAtSetEnable(5u, 0);
    cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
    SceSleep(0x5Au);
    SndCall(6u, 6u, 0, 0, 0, 0);
    SceSleep(0x1Eu);
    SndCall(6u, 7u, 0, 0, 0, 0);
  }
}

//======================================================================
// r217_hikkakari_move
// FO: 0x0046F900 | RVA: 0x00470500 | VA: 0x00870500 | address: VERIFIED
// 1.1.0 FO: 0x00470B70 | RVA: 0x00471770 | VA: 0x00871770 | code: same
// address taken by: r217_Puzzle
//======================================================================
void r217_hikkakari_move()
{
  uint32_t i;
  cObjScr *ObjPtr;
  uint32_t j;
  cObjScr *scrObj;
  uint32_t k;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  uint32_t m;
  cObjScr *scrObj4;
  cObjScr *scrObj5;
  uint32_t n;
  cObjScr *scrObj6;
  uint32_t ii;
  cObjScr *scrObj7;
  uint32_t jj;
  cObjScr *scrObj8;
  uint32_t kk;
  cObjScr *scrObj9;
  cObjScr *scrObj10;
  uint32_t mm;
  cObjScr *scrObj11;
  cObjScr *scrObj12;
  uint32_t nn;
  cObjScr *scrObj13;
  uint32_t i1;
  cObjScr *scrObj14;

  for ( i = 0; i < 0x4C; ++i )
  {
    ObjPtr = SmdGetObjPtr((uint8_t)byte_8267B0[i]);
    PSVECScale((const Vec *)&ObjPtr->m_StartZ_32C, (Vec *)&ObjPtr->m_StartZ_32C, -0.5);
  }
  for ( j = 0; j < 0x4C; ++j )
  {
    scrObj = SmdGetObjPtr((uint8_t)byte_8267B0[j]);
    scrObj->be_flag_4 |= 0x20u;
  }
  for ( k = 0x83; k < 0x88; ++k )
  {
    scrObj2 = SmdGetObjPtr(k);
    scrObj2->be_flag_4 |= 0x20u;
    scrObj3 = SmdGetObjPtr(k);
    scrObj3->pos_94.y = scrObj3->pos_94.y - 7.0;
  }
  SceSleep(1u);
  for ( m = 0x83; m < 0x88; ++m )
  {
    scrObj4 = SmdGetObjPtr(m);
    scrObj4->be_flag_4 |= 0x20u;
    scrObj5 = SmdGetObjPtr(m);
    scrObj5->pos_94.y = scrObj5->pos_94.y - 3.0;
  }
  SceSleep(1u);
  for ( n = 0; n < 0x4C; ++n )
  {
    scrObj6 = SmdGetObjPtr((uint8_t)byte_8267B0[n]);
    scrObj6->be_flag_4 &= ~0x20u;
  }
  SceSleep(1u);
  for ( ii = 0; ii < 0x4C; ++ii )
  {
    scrObj7 = SmdGetObjPtr((uint8_t)byte_8267B0[ii]);
    scrObj7->be_flag_4 |= 0x20u;
  }
  for ( jj = 0; jj < 0x4C; ++jj )
  {
    scrObj8 = SmdGetObjPtr((uint8_t)byte_8267B0[jj]);
    PSVECScale((const Vec *)&scrObj8->m_StartZ_32C, (Vec *)&scrObj8->m_StartZ_32C, -1.0);
  }
  for ( kk = 0x83; kk < 0x88; ++kk )
  {
    scrObj9 = SmdGetObjPtr(kk);
    scrObj9->be_flag_4 |= 0x20u;
    scrObj10 = SmdGetObjPtr(kk);
    scrObj10->pos_94.y = scrObj10->pos_94.y + 3.0;
  }
  SceSleep(1u);
  for ( mm = 0x83; mm < 0x88; ++mm )
  {
    scrObj11 = SmdGetObjPtr(mm);
    scrObj11->be_flag_4 |= 0x20u;
    scrObj12 = SmdGetObjPtr(mm);
    scrObj12->pos_94.y = scrObj12->pos_94.y + 7.0;
  }
  SceSleep(1u);
  for ( nn = 0; nn < 0x4C; ++nn )
  {
    scrObj13 = SmdGetObjPtr((uint8_t)byte_8267B0[nn]);
    PSVECScale((const Vec *)&scrObj13->m_StartZ_32C, (Vec *)&scrObj13->m_StartZ_32C, 2.0);
  }
  for ( i1 = 0; i1 < 0x4C; ++i1 )
  {
    scrObj14 = SmdGetObjPtr((uint8_t)byte_8267B0[i1]);
    scrObj14->be_flag_4 &= ~0x20u;
  }
  SceSleep(0x3Cu);
}

//======================================================================
// R217SwitchExec
// FO: 0x0046FBD0 | RVA: 0x004707D0 | VA: 0x008707D0 | address: VERIFIED
// 1.1.0 FO: 0x00470E40 | RVA: 0x00471A40 | VA: 0x00871A40 | code: same
// called by: r217_Puzzle
// call: __fastcall
//======================================================================
int R217SwitchExec(int scrObj, float *a2, float a3, float a4)
{
  double v4;
  int v5;
  double v6;
  double v7;
  int v8;
  int v9;
  double v10;
  float *v11;

  v4 = a3;
  v5 = *(uint32_t *)(scrObj + 0xF4);
  v6 = *(float *)(v5 + 0xA0);
  if ( a4 >= (double)a3 )
  {
    v7 = v6 - *a2;
    v8 = 0;
  }
  else
  {
    v7 = v6 + *a2;
    v8 = 1;
  }
  *(float *)(v5 + 0xA0) = v7;
  if ( *a2 < 0.0 )
    return 0;
  v9 = *(uint32_t *)(scrObj + 0xF4);
  v10 = *(float *)(v9 + 0xA0);
  v11 = (float *)(v9 + 0xA0);
  if ( v8 )
  {
    if ( v10 >= v4 )
    {
LABEL_7:
      *a2 = pG->deltaTime_70 * -flt_826864;
      *v11 = a3;
      return 1;
    }
  }
  else if ( v10 <= v4 )
  {
    goto LABEL_7;
  }
  *a2 = pG->deltaTime_70 * (flt_826864 * 1.850000023841858) + *a2;
  return 0;
}

//======================================================================
// R217Main
// FO: 0x0046FCA0 | RVA: 0x004708A0 | VA: 0x008708A0 | address: VERIFIED
// 1.1.0 FO: 0x00470F10 | RVA: 0x00471B10 | VA: 0x00871B10 | code: same
// address taken by: prologSt2
//======================================================================
void R217Main()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  int v1;
  int v2;
  uint16_t curRoomId;
  ROOM_SAVE_DATA *roomSave;
  int v5;
  ROOM_SAVE_DATA *roomSave2;
  double v7;
  float *v8;
  float v9;
  cObjScr *ObjPtr;
  ROOM_SAVE_DATA *roomSave3;
  R217_WORK_mb *r217Work;
  int v13;
  cEm *Ptr;
  R217_WORK_mb *r217Work2;
  int v16;
  R217_WORK_mb *r217Work3;
  uint32_t v19;
  cEm *em;
  R217_WORK_mb *r217Work4;
  int v22;
  Vec *vec2;
  Vec *vec3;
  uint16_t room_no;
  int v26;
  int v27;
  double y;
  double pos_y;
  double pos_y2;
  uint32_t v31;
  Vec pAng;

  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R217_PUZZLE_CLEAR) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0
    && (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    SceExec(0x14u, r217_2nd_set, 0, 0, SCE_PRIO_2, 0);
  }
  v1 = 2;
  v27 = 0;
  v2 = 0x78;
  v26 = 5;
  do
  {
    curRoomId = pG->curRoomId_4FAC;
    if ( v1 >= 0x20 )
    {
      OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
      MEMORY[0x11111111] = 0;
    }
    roomSave = cRoomData::getRoomSavePtr(&RoomData, curRoomId);
    v5 = (uint32_t)v1 >> 5;
    v31 = 0x80000000 >> (v1 & 0x1F);
    if ( (v31 & roomSave->save_flg_4[v5]) != 0 )
    {
      ++v27;
    }
    else if ( cEmHit::ckStatus(*(cEmHit **)((char *)&g_R217_work->emWrap_0[0].m_pEm_0 + v2)) == 1 || DebugTrg(1u) )
    {
      room_no = pG->curRoomId_4FAC;
      if ( v1 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x11);
        MEMORY[0x11111111] = 0;
      }
      roomSave2 = cRoomData::getRoomSavePtr(&RoomData, room_no);
      v7 = flt_82682C * 90.0;
      roomSave2->save_flg_4[v5] |= v31;
      v8 = *(float **)((char *)&g_R217_work->emWrap_0[0].m_pEm_0 + v2);
      pAng.x = v8[0x28];
      pAng.y = v8[0x29];
      v9 = v8[0x2A];
      pAng.y = v7 + pAng.y;
      pAng.z = v9;
      SndCall(6u, 4u, &(*(cEm **)((char *)&g_R217_work->emWrap_0[0].m_pEm_0 + v2))->pos_94, 0, 0, 0);
      EstSet_0(
        0,
        0xFFFFFFFF,
        &(*(cEm **)((char *)&g_R217_work->emWrap_0[0].m_pEm_0 + v2))->pos_94,
        &pAng,
        1u,
        0,
        ESP_CORE_FLAG_NONE,
        0,
        0,
        0);
      ObjPtr = SmdGetObjPtr(v1 + 0x81);
      ObjPtr->be_flag_4 &= ~2u;
    }
    v2 += 4;
    ++v1;
    --v26;
  }
  while ( v26 );
  if ( v27 == 5 )
  {
    roomSave3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    roomSave3->save_flg_4[0] |= 0x800000u;
  }
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R217_PUZZLE_CLEAR) != 0 )
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 && cEmWrap::ckFindPL(g_R217_work->emWrap_0) )
      cEmWrap::setFlag(g_R217_work->emWrap_0, 1);
    r217Work = g_R217_work;
    --g_R217_work->field_A4;
    if ( (int)r217Work->field_A4 <= 0 )
    {
      r217Work->field_A4 = 0x168;
      cEmWrap::setFlag(r217Work->emWrap_0, 1);
      cEmWrap::setFlag(&g_R217_work->emWrap_0[1], 1);
      cEmWrap::setFlag(&g_R217_work->emWrap_0[2], 1);
      r217Work = g_R217_work;
    }
    v13 = 0;
    Ptr = cEmWrap::getPtr(r217Work->emWrap_0);
    if ( Ptr && (Ptr->m_DmgInfo_328.m_Flag_4 || Ptr->m_DmgInfo_328.m_Timer_5) && g_R217_work->field_8C )
      v13 = 1;
    if ( (cEmWrap::ckBowgunFire(g_R217_work->emWrap_0) == 1 || v13)
      && (y = pPL->pos_94.y,
          *((float *)&y + 1) = y - cEmWrap::getPosY(g_R217_work->emWrap_0),
          *((float *)&y + 1) = fabs(*((float *)&y + 1)),
          *((float *)&y + 1) < 1000.0) )
    {
      r217Work2 = g_R217_work;
      ++g_R217_work->field_8C;
      if ( r217Work2->field_8C > 1 )
      {
        vec2 = &stru_8268A4[r217Work2->field_98];
        r217Work2->field_8C = 0;
        cEmWrap::setGoto(r217Work2->emWrap_0, vec2, 1);
        r217Work2 = g_R217_work;
        v16 = g_R217_work->field_98;
        if ( v16 >= 3 )
          g_R217_work->field_98 = 1;
        else
          g_R217_work->field_98 = v16 + 1;
      }
    }
    else
    {
      r217Work2 = g_R217_work;
    }
    pos_y = pPL->pos_94.y;
    *((float *)&pos_y + 1) = pos_y - cEmWrap::getPosY(&r217Work2->emWrap_0[1]);
    *((float *)&pos_y + 1) = fabs(*((float *)&pos_y + 1));
    r217Work3 = g_R217_work;
    if ( *((float *)&pos_y + 1) >= 1000.0 )
      goto LABEL_44;
    if ( (--g_R217_work->field_90 & 0x80000000) == 0 )
      goto LABEL_44;
    v19 = r217Work3->field_9C;
    if ( v19 )
    {
      if ( v19 != 1 )
      {
LABEL_44:
        em = cEmWrap::getPtr(&r217Work3->emWrap_0[2]);
        if ( em && (em->m_DmgInfo_328.m_Flag_4 || em->m_DmgInfo_328.m_Timer_5) && g_R217_work->field_94 )
          v13 = 1;
        if ( cEmWrap::ckBowgunFire(&g_R217_work->emWrap_0[1]) == 1 || v13 )
        {
          pos_y2 = pPL->pos_94.y;
          *((float *)&pos_y2 + 1) = pos_y2 - cEmWrap::getPosY(&g_R217_work->emWrap_0[2]);
          *((float *)&pos_y2 + 1) = fabs(*((float *)&pos_y2 + 1));
          if ( *((float *)&pos_y2 + 1) < 1000.0 )
          {
            r217Work4 = g_R217_work;
            ++g_R217_work->field_94;
            if ( r217Work4->field_94 > 2 )
            {
              vec3 = &stru_826868[r217Work4->field_A0];
              r217Work4->field_94 = 0;
              cEmWrap::setGoto(&r217Work4->emWrap_0[2], vec3, 0xC);
              v22 = g_R217_work->field_A0;
              if ( v22 >= 3 )
                g_R217_work->field_A0 = 1;
              else
                g_R217_work->field_A0 = v22 + 1;
            }
          }
        }
        goto LABEL_56;
      }
      r217Work3->field_9C = 0;
      cEmWrap::setGoto(&r217Work3->emWrap_0[1], stru_826874, 0xC);
    }
    else
    {
      r217Work3->field_9C = 1;
      cEmWrap::setGoto(&r217Work3->emWrap_0[1], stru_826868, 0xC);
    }
    r217Work3 = g_R217_work;
    g_R217_work->field_90 = 0xF0;
    goto LABEL_44;
  }
LABEL_56:
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0
    && SceCountEmAlive(0x10, 0x20) < 5
    && (pG->Flags_ROOM_0_174[0] & 0x2000000) == 0 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x2000000u;
    pAng.x = -5674.0;
    pAng.y = 0.0;
    pAng.z = -8930.0;
    cEmWrap::setGoto(g_R217_work->emWrap_60, &pAng, 1);
    cEmWrap::setGoto(&g_R217_work->emWrap_60[1], &pPL->pos_94, 1);
  }
}

//======================================================================
// r217_Puzzle
// FO: 0x004703A0 | RVA: 0x00470FA0 | VA: 0x00870FA0 | address: VERIFIED
// 1.1.0 FO: 0x00471610 | RVA: 0x00472210 | VA: 0x00872210 | code: same
// address taken by: R217Init
//======================================================================
void r217_Puzzle()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  int v3;
  Vec *dst;
  int v5;
  cObjScr *scrObj3;
  cObjScr *scrObj4;
  double i;
  int v9;
  const Vec *src2;
  int v11;
  cObjScr *scrObj5;
  cObjScr *scrObj6;
  GXColor s_col;
  GXColor e_col;

  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 3);
  *(float *)&s_col = 0.0;
  ObjPtr = SmdGetObjPtr(0x88);
  ObjPtr->be_flag_4 |= 0x20u;
  SndCall(6u, 5u, 0, 0, 0, 0);
  scrObj = SmdGetObjPtr(0x88);
  if ( !R217SwitchExec((int)scrObj, (float *)&s_col, 1.6, 0.0) )
  {
    do
    {
      SceSleep(1u);
      scrObj2 = SmdGetObjPtr(0x88);
    }
    while ( !R217SwitchExec((int)scrObj2, (float *)&s_col, 1.6, 0.0) );
  }
  SceSleep(0x1Eu);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
  {
    pG->Flags_SCENARIO_1_52D0[0] |= SCF_R217_PUZZLE_CLEAR;
    SceSetEventCancel(1, r217_Puzzle_exit, 0, 0xFFFFFFFF, 1);
    CameraControl::CutCall(&CamCtrl, 7);
    SceSleep(5u);
    v3 = 0;
    dst = &stru_87C958;
    v5 = 0x4C;
    do
    {
      scrObj3 = SmdGetObjPtr((uint8_t)byte_8267B0[v3]);
      PSVECScale((const Vec *)&scrObj3->m_StartZ_32C, dst, -1.0);
      scrObj4 = SmdGetObjPtr((uint8_t)byte_8267B0[v3]);
      scrObj4->be_flag_4 |= 0x20u;
      ++v3;
      ++dst;
      --v5;
    }
    while ( v5 );
    for ( i = 0.0; ; i = pG->deltaTime_70 + *(float *)&s_col )
    {
      *(float *)&s_col = i;
      if ( *(float *)&s_col >= 11.0 )
        break;
      v9 = 0;
      src2 = &stru_87C958;
      v11 = 0x4C;
      *(float *)&e_col = *(float *)&s_col * 0.1000000014901161;
      do
      {
        scrObj5 = SmdGetObjPtr((uint8_t)byte_8267B0[v9]);
        PSVECScale(src2, (Vec *)&scrObj5->m_StartZ_32C, *(float *)&e_col);
        scrObj6 = SmdGetObjPtr((uint8_t)byte_8267B0[v9]);
        scrObj6->be_flag_4 |= 0x20u;
        ++v9;
        ++src2;
        --v11;
      }
      while ( v11 );
      SceSleep(1u);
    }
    SeAtSetOnOff(0, 1u);
    SeAtSetOnOff(1u, 1u);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    CameraControl::CutCall(&CamCtrl, 8);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceAtSetEnable(5u, 0);
    SndSePauseAll_0(1);
    CameraControl::CutCall(&CamCtrl, 0xA);
    systemVISetBlack(1);
    cSofdec::Initialize(&Sofdec, "movie/r214_ev_jp.sfd", 0);
    SceSleep(1u);
    *(float *)&e_col = 0.0;
    *(float *)&s_col = -1.7014118e38;
    FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0xAu, 0, 0x80000000);
    SeAtSndCall(0);
    SeAtSndCall(1u);
    r217_open_door();
  }
  else
  {
    CameraControl::CutCall(&CamCtrl, 6);
    SndCall(6u, 3u, 0, 0, 0, 0);
    SceExec(0x14u, r217_hikkakari_move, 0, 0, SCE_PRIO_2, 0);
    SceSleep(9u);
    SceExec(0x14u, r217_hikkakari_move, 0, 0, SCE_PRIO_2, 0);
    SceSleep(4u);
    SceExec(0x14u, r217_hikkakari_move, 0, 0, SCE_PRIO_2, 0);
    SceSleep(5u);
    SceExec(0x14u, r217_hikkakari_move, 0, 0, SCE_PRIO_2, 0);
    SceSleep(6u);
    SceExec(0x14u, r217_hikkakari_move, 0, 0, SCE_PRIO_2, 0);
    SceSleep(3u);
    SceExec(0x14u, r217_hikkakari_move, 0, 0, SCE_PRIO_2, 0);
    SceSleep(9u);
    SceExec(0x14u, r217_hikkakari_move, 0, 0, SCE_PRIO_2, 0);
    SceSleep(4u);
    SceExec(0x14u, r217_hikkakari_move, 0, 0, SCE_PRIO_2, 0);
    SceSleep(6u);
    SceExec(0x14u, r217_hikkakari_move, 0, 0, SCE_PRIO_2, 0);
    SceSleep(5u);
    SceExec(0x14u, r217_hikkakari_move, 0, 0, SCE_PRIO_2, 0);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    SmdGetObjPtr(0x88)->childParts_F4->ang_A0.x = 0.0;
  }
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r217_Puzzle_exit();
}

//======================================================================
// R217Init
// FO: 0x004709A0 | RVA: 0x004715A0 | VA: 0x008715A0 | address: VERIFIED
// 1.1.0 FO: 0x00471C10 | RVA: 0x00472810 | VA: 0x00872810 | code: same
// address taken by: prologSt2
//======================================================================
void R217Init()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;
  int idx2;
  uint16_t curRoomId;
  uint32_t *pCore;
  cObjScr *scrObj;
  cEmHit *emHit;
  cObjScr *ObjPtr;
  int v8;
  uint32_t i;
  cObjScr *scrObj2;
  uint32_t k;
  cObjScr *scrObj3;
  cObjScr *scrObj4;
  int v14;
  uint32_t j;
  cObjScr *scrObj5;
  float extent;
  Vec *p_ang;
  int v19;
  int v20;

  g_R217_work = (R217_WORK_mb *)mem_calloc(0x438u, 0, 0, 1, 0xDu);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  roomSave->save_flg_4[0] |= 0x10000000u;
  idx2 = 0x83;
  v20 = 0x78;
  v19 = 5;
  do
  {
    curRoomId = pG->curRoomId_4FAC;
    if ( idx2 - 0x81 >= 0x20 )
    {
      OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
      MEMORY[0x11111111] = 0;
    }
    if ( ((0x80000000 >> ((idx2 + 0x7F) & 0x1F))
        & cRoomData::getRoomSavePtr(&RoomData, curRoomId)->save_flg_4[(uint32_t)(idx2 - 0x81) >> 5]) != 0 )
    {
      ObjPtr = SmdGetObjPtr(idx2);
      ObjPtr->be_flag_4 &= ~2u;
    }
    else
    {
      pCore = pG->pCore_48;
      p_ang = &SmdGetObjPtr(idx2)->ang_A0;
      scrObj = SmdGetObjPtr(idx2);
      emHit = SetEmHit((uint32_t)pCore + pCore[8], (uint32_t)pCore + pCore[9], &scrObj->pos_94, p_ang, 0);
      extent = flt_8268EC;
      *(cEm **)((char *)&g_R217_work->emWrap_0[0].m_pEm_0 + v20) = emHit;
      YarareInitCube(emHit, 0.0, flt_8268E0, flt_87CDA0, flt_8268E4, flt_8268E8, extent, 0, 1u);
    }
    v20 += 4;
    ++idx2;
    --v19;
  }
  while ( v19 );
  v8 = 0;
  for ( i = 0xA8; i < 0x438; i += 0xC )
  {
    scrObj2 = SmdGetObjPtr((uint8_t)byte_8267B0[v8]);
    PSVECScale((const Vec *)&scrObj2->m_StartZ_32C, (Vec *)((char *)g_R217_work + i), 1.0);
    ++v8;
  }
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R217_PUZZLE_CLEAR) != 0 )
  {
    scrObj4 = SmdGetObjPtr(0x88);
    scrObj4->be_flag_4 |= 0x20u;
    SmdGetObjPtr(0x88)->childParts_F4->ang_A0.x = 1.6;
    SceAtSetEnable(5u, 0);
    SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, r217_3rd_set_nullsub, 0, 1u);
    v14 = 0;
    for ( j = 0; j < 3; ++j )
      cEmWrap::setEm(&g_R217_work->emWrap_0[v14++], dword_8267FC[j], 0xFFFFFFFF, 0, 1, 1);
  }
  else
  {
    for ( k = 0; k < 0x4C; ++k )
    {
      scrObj3 = SmdGetObjPtr((uint8_t)byte_8267B0[k]);
      scrObj3->be_flag_4 &= ~0x20u;
    }
    SeAtSetOnOff(0, 0);
    SeAtSetOnOff(1u, 0);
    SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, r217_Puzzle, 0, 1u);
    EmReadSearch(0x11u, 0, 0);
  }
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R217_PUZZLE_CLEAR) != 0 )
  {
    scrObj5 = SmdGetObjPtr(0x26);
    scrObj5->be_flag_4 |= 0x20u;
    SmdGetObjPtr(0x26)->pos_94.y = 6790.0;
  }
  else
  {
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r217_close_door, 0, 1u);
  }
}

//======================================================================
// dynInit_flt_87C94C_plusPi_700400
// FO: 0x006FF800 | RVA: 0x00700400 | VA: 0x00B00400 | address: VERIFIED
// 1.1.0 FO: 0x00700B50 | RVA: 0x00701750 | VA: 0x00B01750 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C94C_plusPi_700400()
{
  flt_87C94C = flt_826828 + 3.141592741012573;
}

