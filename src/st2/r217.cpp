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
void __cdecl r217_2nd_set()
{
  int v0; // esi
  unsigned int i; // edi
  int v2; // edi
  unsigned int j; // esi
  double v4; // st7
  GLOBAL_WK *v5; // ecx
  unsigned int k; // esi
  unsigned int m; // esi
  unsigned int n; // esi
  float v9; // [esp+8h] [ebp-20h]
  Vec v10; // [esp+Ch] [ebp-1Ch] BYREF
  Vec v11; // [esp+18h] [ebp-10h] BYREF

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
  v10.x = -5674.0;
  v10.y = 0.0;
  v10.z = -8930.0;
  CameraControl::CutCall(&CamCtrl, 4);
  SceSleep(0x1Eu);
  cEmWrap::setGoto(&g_R217_work->emWrap_24[4], &v10, 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 9);
  v4 = 0.0;
  v5 = pG;
  v9 = 0.0;
  while ( v9 < 20.0 )
  {
    v11.x = v4;
    v11.y = 2.99;
    v11.z = v4;
    cEmWrap::setAng(g_R217_work->emWrap_60, &v11);
    SceSleep(1u);
    v5 = pG;
    v9 = pG->deltaTime_70 + v9;
    v4 = 0.0;
  }
  v5->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
  for ( k = 8; k < 0xA; ++k )
    cEmWrap::setFlag(&g_R217_work->emWrap_0[k], 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
  {
    v11.x = 0.0;
    v11.y = 2.99;
    v11.z = 0.0;
    cEmWrap::setAng(g_R217_work->emWrap_60, &v11);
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
// 8267FC: using guessed type int dword_8267FC[];

//======================================================================
// r217_1st_set
// FO: 0x0046F510 | RVA: 0x00470110 | VA: 0x00870110 | address: VERIFIED
// 1.1.0 FO: 0x00470780 | RVA: 0x00471380 | VA: 0x00871380 | code: same
// address taken by: r217_Puzzle_exit
//======================================================================
char r217_1st_set()
{
  int v0; // edi
  unsigned int i; // esi
  char result; // al

  v0 = 0;
  for ( i = 0; i < 3; ++i )
    result = cEmWrap::setEm(&g_R217_work->emWrap_0[v0++], dword_8267FC[i], 0xFFFFFFFF, 0, 1, 1);
  return result;
}
// 8267FC: using guessed type int dword_8267FC[];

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
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax
  cObjScr *v2; // eax
  cObjScr *v3; // eax
  float v4; // [esp+0h] [ebp-8h]
  float v5; // [esp+4h] [ebp-4h]

  CameraControl::CutCall(&CamCtrl, 0xA);
  v5 = 0.0;
  ObjPtr = SmdGetObjPtr(0x26);
  dword_87C948 = SndCall(6u, 8u, &ObjPtr->pos_94, 0, 0, 0);
  v1 = SmdGetObjPtr(0x26);
  v1->be_flag_4 |= 0x20u;
  while ( SmdGetObjPtr(0x26)->pos_94.y < 6790.0 )
  {
    v4 = pow(0.1000000014901161, pG->deltaTime_70);
    v5 = v4 * (50.0 - v5) + v5;
    v2 = SmdGetObjPtr(0x26);
    v2->pos_94.y = pG->deltaTime_70 * v5 + v2->pos_94.y;
    SceSleep(1u);
  }
  SndStop(dword_87C948, 0);
  v3 = SmdGetObjPtr(0x26);
  SndCall(6u, 9u, &v3->pos_94, 0, 0, 0);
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
cObjScr *__cdecl r217_KakuzaiMove(float a1)
{
  unsigned int i; // esi
  cObjScr *ObjPtr; // eax
  cObjScr *result; // eax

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
//======================================================================
void __stdcall r217_Puzzle_exit()
{
  cObjScr *ObjPtr; // eax
  int v1; // esi
  unsigned int i; // edi
  cObjScr *v3; // eax
  cObjScr *v4; // eax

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
      v3 = SmdGetObjPtr((unsigned __int8)byte_8267B0[v1]);
      PSVECScale((const Vec *)((char *)g_R217_work + i), (Vec *)&v3->m_StartZ_32C, 1.0);
      v4 = SmdGetObjPtr((unsigned __int8)byte_8267B0[v1]);
      v4->be_flag_4 |= 0x20u;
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
// 4713D0: using guessed type int r217_3rd_set_nullsub();

//======================================================================
// r217_hikkakari_move
// FO: 0x0046F900 | RVA: 0x00470500 | VA: 0x00870500 | address: VERIFIED
// 1.1.0 FO: 0x00470B70 | RVA: 0x00471770 | VA: 0x00871770 | code: same
// address taken by: r217_Puzzle
//======================================================================
void __cdecl r217_hikkakari_move()
{
  unsigned int i; // esi
  cObjScr *ObjPtr; // eax
  unsigned int j; // esi
  cObjScr *v3; // eax
  unsigned int k; // esi
  cObjScr *v5; // eax
  cObjScr *v6; // eax
  unsigned int m; // esi
  cObjScr *v8; // eax
  cObjScr *v9; // eax
  unsigned int n; // esi
  cObjScr *v11; // eax
  unsigned int ii; // esi
  cObjScr *v13; // eax
  unsigned int jj; // esi
  cObjScr *v15; // eax
  unsigned int kk; // esi
  cObjScr *v17; // eax
  cObjScr *v18; // eax
  unsigned int mm; // esi
  cObjScr *v20; // eax
  cObjScr *v21; // eax
  unsigned int nn; // esi
  cObjScr *v23; // eax
  unsigned int i1; // esi
  cObjScr *v25; // eax

  for ( i = 0; i < 0x4C; ++i )
  {
    ObjPtr = SmdGetObjPtr((unsigned __int8)byte_8267B0[i]);
    PSVECScale((const Vec *)&ObjPtr->m_StartZ_32C, (Vec *)&ObjPtr->m_StartZ_32C, -0.5);
  }
  for ( j = 0; j < 0x4C; ++j )
  {
    v3 = SmdGetObjPtr((unsigned __int8)byte_8267B0[j]);
    v3->be_flag_4 |= 0x20u;
  }
  for ( k = 0x83; k < 0x88; ++k )
  {
    v5 = SmdGetObjPtr(k);
    v5->be_flag_4 |= 0x20u;
    v6 = SmdGetObjPtr(k);
    v6->pos_94.y = v6->pos_94.y - 7.0;
  }
  SceSleep(1u);
  for ( m = 0x83; m < 0x88; ++m )
  {
    v8 = SmdGetObjPtr(m);
    v8->be_flag_4 |= 0x20u;
    v9 = SmdGetObjPtr(m);
    v9->pos_94.y = v9->pos_94.y - 3.0;
  }
  SceSleep(1u);
  for ( n = 0; n < 0x4C; ++n )
  {
    v11 = SmdGetObjPtr((unsigned __int8)byte_8267B0[n]);
    v11->be_flag_4 &= ~0x20u;
  }
  SceSleep(1u);
  for ( ii = 0; ii < 0x4C; ++ii )
  {
    v13 = SmdGetObjPtr((unsigned __int8)byte_8267B0[ii]);
    v13->be_flag_4 |= 0x20u;
  }
  for ( jj = 0; jj < 0x4C; ++jj )
  {
    v15 = SmdGetObjPtr((unsigned __int8)byte_8267B0[jj]);
    PSVECScale((const Vec *)&v15->m_StartZ_32C, (Vec *)&v15->m_StartZ_32C, -1.0);
  }
  for ( kk = 0x83; kk < 0x88; ++kk )
  {
    v17 = SmdGetObjPtr(kk);
    v17->be_flag_4 |= 0x20u;
    v18 = SmdGetObjPtr(kk);
    v18->pos_94.y = v18->pos_94.y + 3.0;
  }
  SceSleep(1u);
  for ( mm = 0x83; mm < 0x88; ++mm )
  {
    v20 = SmdGetObjPtr(mm);
    v20->be_flag_4 |= 0x20u;
    v21 = SmdGetObjPtr(mm);
    v21->pos_94.y = v21->pos_94.y + 7.0;
  }
  SceSleep(1u);
  for ( nn = 0; nn < 0x4C; ++nn )
  {
    v23 = SmdGetObjPtr((unsigned __int8)byte_8267B0[nn]);
    PSVECScale((const Vec *)&v23->m_StartZ_32C, (Vec *)&v23->m_StartZ_32C, 2.0);
  }
  for ( i1 = 0; i1 < 0x4C; ++i1 )
  {
    v25 = SmdGetObjPtr((unsigned __int8)byte_8267B0[i1]);
    v25->be_flag_4 &= ~0x20u;
  }
  SceSleep(0x3Cu);
}

//======================================================================
// R217SwitchExec
// FO: 0x0046FBD0 | RVA: 0x004707D0 | VA: 0x008707D0 | address: VERIFIED
// 1.1.0 FO: 0x00470E40 | RVA: 0x00471A40 | VA: 0x00871A40 | code: same
// called by: r217_Puzzle
//======================================================================
int __fastcall R217SwitchExec(int a1, float *a2, float a3, float a4)
{
  double v4; // st7
  int v5; // eax
  double v6; // st6
  double v7; // st6
  int v8; // esi
  int v9; // ecx
  double v10; // st6
  float *v11; // ecx

  v4 = a3;
  v5 = *(_DWORD *)(a1 + 0xF4);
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
  v9 = *(_DWORD *)(a1 + 0xF4);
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
// 826864: using guessed type float flt_826864;

//======================================================================
// R217Main
// FO: 0x0046FCA0 | RVA: 0x004708A0 | VA: 0x008708A0 | address: VERIFIED
// 1.1.0 FO: 0x00470F10 | RVA: 0x00471B10 | VA: 0x00871B10 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R217Main()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  int v1; // ebx
  int v2; // edi
  uint16_t curRoomId_4FAC; // si
  ROOM_SAVE_DATA *v4; // eax
  int v5; // esi
  ROOM_SAVE_DATA *v6; // eax
  double v7; // st7
  float *v8; // eax
  float v9; // eax
  cObjScr *ObjPtr; // eax
  ROOM_SAVE_DATA *v11; // eax
  R217_WORK_mb *v12; // ecx
  int v13; // edi
  cEm *Ptr; // eax
  R217_WORK_mb *v15; // ecx
  signed int v16; // eax
  R217_WORK_mb *v17; // eax
  uint32_t v19; // ecx
  cEm *v20; // eax
  R217_WORK_mb *v21; // eax
  signed int v22; // eax
  Vec *v23; // [esp-14h] [ebp-38h]
  Vec *v24; // [esp-14h] [ebp-38h]
  uint16_t room_no; // [esp+0h] [ebp-24h]
  int v26; // [esp+4h] [ebp-20h]
  int v27; // [esp+8h] [ebp-1Ch]
  double y; // [esp+Ch] [ebp-18h]
  double v29; // [esp+Ch] [ebp-18h]
  double v30; // [esp+Ch] [ebp-18h]
  unsigned int v31; // [esp+10h] [ebp-14h]
  Vec pAng; // [esp+14h] [ebp-10h] BYREF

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
    curRoomId_4FAC = pG->curRoomId_4FAC;
    if ( v1 >= 0x20 )
    {
      OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
      MEMORY[0x11111111] = 0;
    }
    v4 = cRoomData::getRoomSavePtr(&RoomData, curRoomId_4FAC);
    v5 = (unsigned int)v1 >> 5;
    v31 = 0x80000000 >> (v1 & 0x1F);
    if ( (v31 & v4->save_flg_4[v5]) != 0 )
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
      v6 = cRoomData::getRoomSavePtr(&RoomData, room_no);
      v7 = flt_82682C * 90.0;
      v6->save_flg_4[v5] |= v31;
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
    v11 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v11->save_flg_4[0] |= 0x800000u;
  }
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R217_PUZZLE_CLEAR) != 0 )
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 && cEmWrap::ckFindPL(g_R217_work->emWrap_0) )
      cEmWrap::setFlag(g_R217_work->emWrap_0, 1);
    v12 = g_R217_work;
    --g_R217_work->field_A4;
    if ( (int)v12->field_A4 <= 0 )
    {
      v12->field_A4 = 0x168;
      cEmWrap::setFlag(v12->emWrap_0, 1);
      cEmWrap::setFlag(&g_R217_work->emWrap_0[1], 1);
      cEmWrap::setFlag(&g_R217_work->emWrap_0[2], 1);
      v12 = g_R217_work;
    }
    v13 = 0;
    Ptr = cEmWrap::getPtr(v12->emWrap_0);
    if ( Ptr && (Ptr->m_DmgInfo_328.m_Flag_4 || Ptr->m_DmgInfo_328.m_Timer_5) && g_R217_work->field_8C )
      v13 = 1;
    if ( (cEmWrap::ckBowgunFire(g_R217_work->emWrap_0) == 1 || v13)
      && (y = pPL->pos_94.y,
          *((float *)&y + 1) = y - cEmWrap::getPosY(g_R217_work->emWrap_0),
          *((float *)&y + 1) = fabs(*((float *)&y + 1)),
          *((float *)&y + 1) < 1000.0) )
    {
      v15 = g_R217_work;
      ++g_R217_work->field_8C;
      if ( v15->field_8C > 1 )
      {
        v23 = &stru_8268A4[v15->field_98];
        v15->field_8C = 0;
        cEmWrap::setGoto(v15->emWrap_0, v23, 1);
        v15 = g_R217_work;
        v16 = g_R217_work->field_98;
        if ( v16 >= 3 )
          g_R217_work->field_98 = 1;
        else
          g_R217_work->field_98 = v16 + 1;
      }
    }
    else
    {
      v15 = g_R217_work;
    }
    v29 = pPL->pos_94.y;
    *((float *)&v29 + 1) = v29 - cEmWrap::getPosY(&v15->emWrap_0[1]);
    *((float *)&v29 + 1) = fabs(*((float *)&v29 + 1));
    v17 = g_R217_work;
    if ( *((float *)&v29 + 1) >= 1000.0 )
      goto LABEL_44;
    if ( (--g_R217_work->field_90 & 0x80000000) == 0 )
      goto LABEL_44;
    v19 = v17->field_9C;
    if ( v19 )
    {
      if ( v19 != 1 )
      {
LABEL_44:
        v20 = cEmWrap::getPtr(&v17->emWrap_0[2]);
        if ( v20 && (v20->m_DmgInfo_328.m_Flag_4 || v20->m_DmgInfo_328.m_Timer_5) && g_R217_work->field_94 )
          v13 = 1;
        if ( cEmWrap::ckBowgunFire(&g_R217_work->emWrap_0[1]) == 1 || v13 )
        {
          v30 = pPL->pos_94.y;
          *((float *)&v30 + 1) = v30 - cEmWrap::getPosY(&g_R217_work->emWrap_0[2]);
          *((float *)&v30 + 1) = fabs(*((float *)&v30 + 1));
          if ( *((float *)&v30 + 1) < 1000.0 )
          {
            v21 = g_R217_work;
            ++g_R217_work->field_94;
            if ( v21->field_94 > 2 )
            {
              v24 = &stru_826868[v21->field_A0];
              v21->field_94 = 0;
              cEmWrap::setGoto(&v21->emWrap_0[2], v24, 0xC);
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
      v17->field_9C = 0;
      cEmWrap::setGoto(&v17->emWrap_0[1], stru_826874, 0xC);
    }
    else
    {
      v17->field_9C = 1;
      cEmWrap::setGoto(&v17->emWrap_0[1], stru_826868, 0xC);
    }
    v17 = g_R217_work;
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
// 82682C: using guessed type float flt_82682C;

//======================================================================
// r217_Puzzle
// FO: 0x004703A0 | RVA: 0x00470FA0 | VA: 0x00870FA0 | address: VERIFIED
// 1.1.0 FO: 0x00471610 | RVA: 0x00472210 | VA: 0x00872210 | code: same
// address taken by: R217Init
//======================================================================
void r217_Puzzle()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax
  cObjScr *v2; // eax
  int v3; // esi
  Vec *v4; // edi
  int v5; // ebx
  cObjScr *v6; // eax
  cObjScr *v7; // eax
  double i; // st7
  int v9; // esi
  const Vec *v10; // edi
  int v11; // ebx
  cObjScr *v12; // eax
  cObjScr *v13; // eax
  GXColor s_col; // [esp+10h] [ebp-8h] BYREF
  GXColor e_col; // [esp+14h] [ebp-4h]

  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 3);
  *(float *)&s_col = 0.0;
  ObjPtr = SmdGetObjPtr(0x88);
  ObjPtr->be_flag_4 |= 0x20u;
  SndCall(6u, 5u, 0, 0, 0, 0);
  v1 = SmdGetObjPtr(0x88);
  if ( !R217SwitchExec((int)v1, (float *)&s_col, 1.6, 0.0) )
  {
    do
    {
      SceSleep(1u);
      v2 = SmdGetObjPtr(0x88);
    }
    while ( !R217SwitchExec((int)v2, (float *)&s_col, 1.6, 0.0) );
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
    v4 = &stru_87C958;
    v5 = 0x4C;
    do
    {
      v6 = SmdGetObjPtr((unsigned __int8)byte_8267B0[v3]);
      PSVECScale((const Vec *)&v6->m_StartZ_32C, v4, -1.0);
      v7 = SmdGetObjPtr((unsigned __int8)byte_8267B0[v3]);
      v7->be_flag_4 |= 0x20u;
      ++v3;
      ++v4;
      --v5;
    }
    while ( v5 );
    for ( i = 0.0; ; i = pG->deltaTime_70 + *(float *)&s_col )
    {
      *(float *)&s_col = i;
      if ( *(float *)&s_col >= 11.0 )
        break;
      v9 = 0;
      v10 = &stru_87C958;
      v11 = 0x4C;
      *(float *)&e_col = *(float *)&s_col * 0.1000000014901161;
      do
      {
        v12 = SmdGetObjPtr((unsigned __int8)byte_8267B0[v9]);
        PSVECScale(v10, (Vec *)&v12->m_StartZ_32C, *(float *)&e_col);
        v13 = SmdGetObjPtr((unsigned __int8)byte_8267B0[v9]);
        v13->be_flag_4 |= 0x20u;
        ++v9;
        ++v10;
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
void __cdecl R217Init()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v1; // eax
  int v2; // esi
  uint16_t curRoomId_4FAC; // di
  uint32_t *pCore_48; // edi
  cObjScr *v5; // eax
  cEmHit *v6; // eax
  cObjScr *ObjPtr; // eax
  int v8; // edi
  unsigned int i; // esi
  cObjScr *v10; // eax
  unsigned int k; // esi
  cObjScr *v12; // eax
  cObjScr *v13; // eax
  int v14; // edi
  unsigned int j; // esi
  cObjScr *v16; // eax
  float extent; // [esp+14h] [ebp-20h]
  Vec *p_ang_A0; // [esp+18h] [ebp-1Ch]
  int v19; // [esp+2Ch] [ebp-8h]
  int v20; // [esp+30h] [ebp-4h]

  g_R217_work = (R217_WORK_mb *)mem_calloc(0x438u, 0, 0, 1, 0xDu);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  v1 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v1->save_flg_4[0] |= 0x10000000u;
  v2 = 0x83;
  v20 = 0x78;
  v19 = 5;
  do
  {
    curRoomId_4FAC = pG->curRoomId_4FAC;
    if ( v2 - 0x81 >= 0x20 )
    {
      OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
      MEMORY[0x11111111] = 0;
    }
    if ( ((0x80000000 >> ((v2 + 0x7F) & 0x1F))
        & cRoomData::getRoomSavePtr(&RoomData, curRoomId_4FAC)->save_flg_4[(unsigned int)(v2 - 0x81) >> 5]) != 0 )
    {
      ObjPtr = SmdGetObjPtr(v2);
      ObjPtr->be_flag_4 &= ~2u;
    }
    else
    {
      pCore_48 = pG->pCore_48;
      p_ang_A0 = &SmdGetObjPtr(v2)->ang_A0;
      v5 = SmdGetObjPtr(v2);
      v6 = SetEmHit((uint32_t)pCore_48 + pCore_48[8], (uint32_t)pCore_48 + pCore_48[9], &v5->pos_94, p_ang_A0, 0);
      extent = flt_8268EC;
      *(cEm **)((char *)&g_R217_work->emWrap_0[0].m_pEm_0 + v20) = v6;
      YarareInitCube(v6, 0.0, flt_8268E0, flt_87CDA0, flt_8268E4, flt_8268E8, extent, 0, 1u);
    }
    v20 += 4;
    ++v2;
    --v19;
  }
  while ( v19 );
  v8 = 0;
  for ( i = 0xA8; i < 0x438; i += 0xC )
  {
    v10 = SmdGetObjPtr((unsigned __int8)byte_8267B0[v8]);
    PSVECScale((const Vec *)&v10->m_StartZ_32C, (Vec *)((char *)g_R217_work + i), 1.0);
    ++v8;
  }
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R217_PUZZLE_CLEAR) != 0 )
  {
    v13 = SmdGetObjPtr(0x88);
    v13->be_flag_4 |= 0x20u;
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
      v12 = SmdGetObjPtr((unsigned __int8)byte_8267B0[k]);
      v12->be_flag_4 &= ~0x20u;
    }
    SeAtSetOnOff(0, 0);
    SeAtSetOnOff(1u, 0);
    SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, r217_Puzzle, 0, 1u);
    EmReadSearch(0x11u, 0, 0);
  }
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R217_PUZZLE_CLEAR) != 0 )
  {
    v16 = SmdGetObjPtr(0x26);
    v16->be_flag_4 |= 0x20u;
    SmdGetObjPtr(0x26)->pos_94.y = 6790.0;
  }
  else
  {
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r217_close_door, 0, 1u);
  }
}
// 4713D0: using guessed type int r217_3rd_set_nullsub();
// 8267FC: using guessed type int dword_8267FC[];
// 8268E0: using guessed type float flt_8268E0;
// 8268E4: using guessed type float flt_8268E4;
// 8268E8: using guessed type float flt_8268E8;
// 8268EC: using guessed type float flt_8268EC;
// 87CDA0: using guessed type float flt_87CDA0;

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
// 826828: using guessed type float flt_826828;
// 87C94C: using guessed type float flt_87C94C;

