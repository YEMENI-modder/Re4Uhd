// st3/r307.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 14 | FO 0x00435E60 .. 0x006FF3D0

#include "bio4.h"

// ---- Globals used only by this file ----
int dword_72BD20[9] = { 1, 2, 0, 2, 2, 0, 1, 0, 3 }; // EXE VA 0x00B2A6E8 (1.1.0: 0x00B2BD20) VERIFIED
_UNKNOWN unk_72BDA8; // weak | EXE VA 0x00B2A770 (1.1.0: 0x00B2BDA8) VERIFIED
char byte_72BDAC[] = { '\x14' }; // weak | EXE VA 0x00B2A774 (1.1.0: 0x00B2BDAC) VERIFIED
char byte_72BDBC[16] = // EXE VA 0x00B2A784 (1.1.0: 0x00B2BDBC) VERIFIED
{
  '\f',
  '\x0F',
  '\x0E',
  '\r',
  '\b',
  '\v',
  '\n',
  '\t',
  '\x04',
  '\a',
  '\x06',
  '\x05',
  '\x10',
  '\x13',
  '\x12',
  '\x11'
}; // weak
char byte_72BDCC[56] = // EXE VA 0x00B2A794 (1.1.0: 0x00B2BDCC) VERIFIED
{
  '\"',
  '%',
  '$',
  '#',
  '\x1E',
  '!',
  ' ',
  '\x1F',
  '\x1A',
  '\x1D',
  '\x1C',
  '\x1B',
  '&',
  ')',
  '(',
  '\'',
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
_UNKNOWN unk_820698; // weak | EXE VA 0x00C1CE30 (1.1.0: 0x00C20698) VERIFIED
Vec pOfs = { -195.5, 1179.6, -2038.1 }; // EXE VA 0x00C1CE34 (1.1.0: 0x00C2069C) LIKELY
float flt_82072C = 1.5707964; // weak | EXE VA 0x00C1CEC4 (1.1.0: 0x00C2072C) VERIFIED
R307_WORK_mb *g_R307_work; // EXE VA 0x00C78C44 (1.1.0: 0x00C7C4C4) LIKELY
float flt_87C4C8; // weak | EXE VA 0x00C78C48 (1.1.0: 0x00C7C4C8) VERIFIED

//======================================================================
// r307_checkPiece
// FO: 0x00435E60 | RVA: 0x00436A60 | VA: 0x00836A60 | address: VERIFIED
// 1.1.0 FO: 0x00437080 | RVA: 0x00437C80 | VA: 0x00837C80 | code: same
// called by: r307_checkPuzzleTerminal
//======================================================================
bool __cdecl r307_checkPiece()
{
  R307_WORK_mb *v0; // ebx
  int v1; // edi
  unsigned __int8 *v2; // ecx
  unsigned int i; // eax
  int v4; // edx
  int v5; // esi
  Vec *v6; // edi
  unsigned int j; // esi
  int v9; // [esp+Ch] [ebp-Ch]
  int v10; // [esp+10h] [ebp-8h]
  int v11; // [esp+10h] [ebp-8h]
  char v12; // [esp+17h] [ebp-1h]

  v0 = g_R307_work;
  v1 = 0;
  v12 = 0;
  v9 = 0;
  v2 = (unsigned __int8 *)&unk_72BDA8;
  v10 = 2;
  do
  {
    for ( i = 0; i < *v2; ++i )
    {
      v4 = *((_DWORD *)v2 - 1);
      v5 = *(unsigned __int8 *)(v4 + 8 * i);
      if ( *(_DWORD *)(v4 + 8 * i + 4) != v0->field_58[v5] )
        break;
      v0->field_7C[v5] = 1;
    }
    if ( i == *v2 )
    {
      v12 = 1;
      v9 = v1;
    }
    ++v1;
    v2 += 0xC;
    --v10;
  }
  while ( v10 );
  v11 = 0;
  v6 = &pOfs;
  for ( j = 2; j < 0xB; ++j )
  {
    if ( v0->field_7C[v11] == 1 )
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, *((_BYTE *)&v0->SndId_0 + j * 4), 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, *((_BYTE *)&g_R307_work->SndId_0 + j * 4), 0);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, *((_BYTE *)&g_R307_work->SndId_0 + j * 4), 0);
      EffectEspDelete(ESP_CORE_FLAG_NONE, g_R307_work->espCoreKind_8[j + 7], 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R307_work->espCoreKind_8[j + 7], 0);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R307_work->espCoreKind_8[j + 7], 0);
      EstSet_0(
        0,
        0xFFFFFFFF,
        v6,
        0,
        1u,
        byte_72BDBC[4 * LODWORD(v6[0xFFFFFFFF].z) + g_R307_work->espCoreKind_2C[j + 9]],
        ESP_CORE_FLAG_NO_SUSPEND,
        *((_BYTE *)&g_R307_work->SndId_0 + j * 4),
        0,
        0);
      EstSet_0(0, 0xFFFFFFFF, v6, 0, 1u, 0x18u, ESP_CORE_FLAG_NO_SUSPEND, g_R307_work->espCoreKind_8[j + 7], 0, 0);
      v0 = g_R307_work;
    }
    ++v11;
    v6 = (Vec *)((char *)v6 + 0x10);
  }
  if ( v12 == 1 )
  {
    SndCall(6u, 5u, 0, 0, 0, 0);
    SceSleep(0xFu);
    EstSet_0(
      0,
      0xFFFFFFFF,
      0,
      0,
      1u,
      byte_72BDAC[0xC * v9],
      ESP_CORE_FLAG_NO_SUSPEND,
      g_R307_work->espCoreKind_54,
      0,
      0);
    return 1;
  }
  else
  {
    SndCall(6u, 4u, 0, 0, 0, 0);
    return 0;
  }
}

//======================================================================
// r307_turnPiece
// FO: 0x004360C0 | RVA: 0x00436CC0 | VA: 0x00836CC0 | address: VERIFIED
// 1.1.0 FO: 0x004372E0 | RVA: 0x00437EE0 | VA: 0x00837EE0 | code: same
// called by: r307_checkPuzzleTerminal
//======================================================================
void __cdecl r307_turnPiece(int a1)
{
  R307_WORK_mb *v1; // eax
  int v2; // edi
  unsigned int v3; // esi
  _DWORD *v4; // ebx
  int v5; // ebx
  Vec *v6; // edi
  unsigned int i; // esi
  float z; // ecx
  int v9; // ecx
  int v10; // ecx

  v1 = g_R307_work;
  v2 = 0;
  v3 = 0x2C;
  v4 = &unk_820698;
  do
  {
    if ( *v4 == a1 || v1->field_7C[v2] == 1 )
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, *((_BYTE *)v1 + v3 - 0x24), 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, *((_BYTE *)g_R307_work + v3 - 0x24), 0);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, *((_BYTE *)g_R307_work + v3 - 0x24), 0);
      EffectEspDelete(ESP_CORE_FLAG_NONE, *((_BYTE *)&g_R307_work->SndId_0 + v3), 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, *((_BYTE *)&g_R307_work->SndId_0 + v3), 0);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, *((_BYTE *)&g_R307_work->SndId_0 + v3), 0);
      v1 = g_R307_work;
    }
    v3 += 4;
    ++v2;
    v4 += 4;
  }
  while ( v3 < 0x50 );
  v5 = 0;
  v6 = &pOfs;
  for ( i = 0x58; i < 0x7C; i += 4 )
  {
    z = v6[0xFFFFFFFF].z;
    if ( LODWORD(z) == a1 )
    {
      v9 = *(uint32_t *)((char *)&v1->SndId_0 + i) + 1;
      if ( v9 >= 0 )
        v10 = v9 > 3 ? 0 : v9;
      else
        v10 = 3;
      *(uint32_t *)((char *)&v1->SndId_0 + i) = v10;
      EstSet_0(
        0,
        0xFFFFFFFF,
        v6,
        0,
        1u,
        byte_72BDCC[4 * a1 + v10],
        ESP_CORE_FLAG_NO_SUSPEND,
        *((_BYTE *)v1 + i - 0x50),
        0,
        0);
    }
    else
    {
      if ( v1->field_7C[v5] != 1 )
        goto LABEL_15;
      EstSet_0(
        0,
        0xFFFFFFFF,
        v6,
        0,
        1u,
        byte_72BDCC[4 * LODWORD(z) + *(uint32_t *)((char *)&v1->SndId_0 + i)],
        ESP_CORE_FLAG_NO_SUSPEND,
        *((_BYTE *)v1 + i - 0x50),
        0,
        0);
    }
    v1 = g_R307_work;
LABEL_15:
    v1->field_7C[v5++] = 0;
    v6 = (Vec *)((char *)v6 + 0x10);
  }
}

//======================================================================
// r307_delPiece
// FO: 0x00436270 | RVA: 0x00436E70 | VA: 0x00836E70 | address: VERIFIED
// 1.1.0 FO: 0x00437490 | RVA: 0x00438090 | VA: 0x00838090 | code: same
// called by: r307_checkPuzzleTerminal
//======================================================================
void __cdecl r307_delPiece()
{
  unsigned int i; // esi

  for ( i = 0x2C; i < 0x50; i += 4 )
  {
    EffectEspDelete(ESP_CORE_FLAG_NONE, *((_BYTE *)g_R307_work + i - 0x24), 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, *((_BYTE *)g_R307_work + i - 0x24), 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, *((_BYTE *)g_R307_work + i - 0x24), 0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, *((_BYTE *)&g_R307_work->SndId_0 + i), 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, *((_BYTE *)&g_R307_work->SndId_0 + i), 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, *((_BYTE *)&g_R307_work->SndId_0 + i), 0);
  }
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R307_work->espCoreKind_54, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R307_work->espCoreKind_54, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R307_work->espCoreKind_54, 0);
}

//======================================================================
// r307_initPiece
// FO: 0x00436390 | RVA: 0x00436F90 | VA: 0x00836F90 | address: VERIFIED
// 1.1.0 FO: 0x004375B0 | RVA: 0x004381B0 | VA: 0x008381B0 | code: same
// called by: r307_checkPuzzleTerminal
//======================================================================
void __cdecl r307_initPiece()
{
  Vec *v0; // edi
  unsigned int i; // esi
  uint8_t *v2; // [esp-8h] [ebp-10h]

  v2 = g_R307_work->field_7C;
  qmemcpy(g_R307_work->field_58, dword_72BD20, sizeof(g_R307_work->field_58));
  bzero(v2, 9u);
  bzero(g_R307_work->unk_85, 9u);
  v0 = &pOfs;
  for ( i = 0x58; i < 0x7C; i += 4 )
  {
    EstSet_0(
      0,
      0xFFFFFFFF,
      v0,
      0,
      1u,
      byte_72BDCC[4 * LODWORD(v0[0xFFFFFFFF].z) + *(uint32_t *)((char *)&g_R307_work->SndId_0 + i)],
      ESP_CORE_FLAG_NO_SUSPEND,
      *((_BYTE *)g_R307_work + i - 0x50),
      0,
      0);
    v0 = (Vec *)((char *)v0 + 0x10);
  }
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x17u, ESP_CORE_FLAG_NO_SUSPEND, g_R307_work->espCoreKind_54, 0, 0);
}

//======================================================================
// r307_checkPuzzleTerminal
// FO: 0x00436460 | RVA: 0x00437060 | VA: 0x00837060 | address: VERIFIED
// 1.1.0 FO: 0x00437680 | RVA: 0x00438280 | VA: 0x00838280 | code: same
// address taken by: r307_initPuzzle
//======================================================================
void __usercall r307_checkPuzzleTerminal(uint32_t a1@<ecx>)
{
  int8_t Selection; // al
  char v2; // bl
  int8_t v3; // al
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  int v5; // [esp-2h] [ebp-4h]

  LOWORD(v5) = a1;
  SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  Selection = SceMesGetSelection();
  if ( Selection < (int)0xFFFFFFFF || Selection > 0 && Selection != 2 )
  {
    r307_initPiece();
    SndCall(6u, 3u, 0, 0, 0, 0);
    SceEventStart(0);
    CameraControl::CutCall(&CamCtrl, 7);
    HIWORD(v5) = 0;
    v2 = 1;
    do
    {
      SceMesSet(
        1u,
        0x230u,
        1,
        0x64,
        0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
      cMesCtrl.m_Msg_8[0].m_cur_FA = v2 - 1;
      SceMesWait();
      v3 = SceMesGetSelection();
      switch ( v3 )
      {
        case 0xFF:
        case 5:
          goto LABEL_8;
        case 1:
        case 2:
        case 3:
        case 4:
          v2 = v3;
          r307_turnPiece(v3 - 1);
          if ( r307_checkPiece() )
          {
            BYTE2(v5) = 1;
LABEL_8:
            HIBYTE(v5) = 1;
          }
          break;
        default:
          break;
      }
      SceSleep(1u);
    }
    while ( !HIBYTE(v5) );
    if ( BYTE2(v5) == 1 )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x20000000u;
      pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_06;
      SceAtSetEnable(5u, 0);
      SceAtSetEnable(9u, 0);
      SceSleep(0xAu);
      SndCall(6u, 6u, 0, 0, 0, 0);
      SceSleep(0x32u);
      r307_delPiece();
      CameraControl::CutCall(&CamCtrl, 8);
      ((void (__thiscall *)(cPlayer *, _DWORD, int))pPL->setNoSuspend)(pPL, 0, v5);
      if ( g_R307_work->emBarredPtr_4 )
      {
        SceSleep(0xAu);
        EffectEspDelete(ESP_CORE_FLAG_NONE, g_R307_work->espCoreKind_50, 0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R307_work->espCoreKind_50, 0);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R307_work->espCoreKind_50, 0);
        EstSet_0(
          g_R307_work->emBarredPtr_4,
          0xFFFFFFFF,
          0,
          0,
          1u,
          2u,
          ESP_CORE_FLAG_NO_SUSPEND,
          g_R307_work->espCoreKind_50,
          0,
          0);
        SndCall(6u, 7u, 0, 0, 0, 0);
        SceSleep(0x1Eu);
        cEmBarred::setLockMode(g_R307_work->emBarredPtr_4, 0);
        SceSleep(0x1Eu);
      }
      CameraControl::Comeback(&CamCtrl, 0);
      SceEventEnd(0);
    }
    else
    {
      CameraControl::Comeback(&CamCtrl, 0);
      r307_delPiece();
      SceEventEnd(0);
    }
  }
}

//======================================================================
// r307_initPuzzle
// FO: 0x004367B0 | RVA: 0x004373B0 | VA: 0x008373B0 | address: VERIFIED
// 1.1.0 FO: 0x004379D0 | RVA: 0x004385D0 | VA: 0x008385D0 | code: same
// called by: R307Init
//======================================================================
void __cdecl r307_initPuzzle()
{
  uint32_t v0; // ecx
  R307_WORK_mb *v1; // eax
  cEmBarred *v2; // ecx
  unsigned int i; // esi
  cEmBarred *emBarredPtr_4; // eax

  v0 = EspPullCoreKind();
  v1 = g_R307_work;
  g_R307_work->espCoreKind_50 = v0;
  getRoomEtcBarred(0x32u, &v1->emBarredPtr_4, 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    SceAtSetEnable(9u, 0);
    emBarredPtr_4 = g_R307_work->emBarredPtr_4;
    if ( emBarredPtr_4 )
      EstSet_0(emBarredPtr_4, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, g_R307_work->espCoreKind_50, 0, 0);
  }
  else
  {
    SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, r307_checkPuzzleTerminal, 0, 1u);
    v2 = g_R307_work->emBarredPtr_4;
    if ( v2 )
    {
      cEmBarred::setLockMode(v2, 1u);
      EstSet_0(
        g_R307_work->emBarredPtr_4,
        0xFFFFFFFF,
        0,
        0,
        1u,
        1u,
        ESP_CORE_FLAG_NO_SUSPEND,
        g_R307_work->espCoreKind_50,
        0,
        0);
    }
    for ( i = 0x2C; i < 0x50; i += 4 )
    {
      *(_DWORD *)((char *)g_R307_work + i - 0x24) = EspPullCoreKind();
      *(uint32_t *)((char *)&g_R307_work->SndId_0 + i) = EspPullCoreKind();
    }
    g_R307_work->espCoreKind_54 = EspPullCoreKind();
  }
}

//======================================================================
// r307_checkBgm
// FO: 0x00436910 | RVA: 0x00437510 | VA: 0x00837510 | address: VERIFIED
// 1.1.0 FO: 0x00437B30 | RVA: 0x00438730 | VA: 0x00838730 | code: same
// address taken by: R307Init, r307_appearEm
//======================================================================
void __cdecl r307_checkBgm()
{
  SndRoomStrStart(1u, 3u, 1);
  SceSleep(0x1Eu);
  while ( SceCountEmAlive(0x36, 0xFFFFFFFF) )
    SceSleep(1u);
  SndRoomStrStop(3);
}

//======================================================================
// r307_execEmCut_end
// FO: 0x00436970 | RVA: 0x00437570 | VA: 0x00837570 | address: VERIFIED
// 1.1.0 FO: 0x00437B90 | RVA: 0x00438790 | VA: 0x00838790 | code: same
// address taken by: r307_execEmCut
//======================================================================
void __cdecl r307_execEmCut_end()
{
  cEmWrap v0; // [esp+0h] [ebp-Ch] BYREF

  CameraControl::Comeback(&CamCtrl, 0);
  SndStrReq_0(g_R307_work->SndId_0, 4, 0x3C, 0);
  cEmWrap::cEmWrap(&v0);
  cEmWrap::setPtr(&v0, 0x32, 0xFFFFFFFF, 1);
  cEmWrap::setNoSuspend(&v0, 0);
  SceEventEnd(0);
}

//======================================================================
// r307_execEmCut
// FO: 0x004369E0 | RVA: 0x004375E0 | VA: 0x008375E0 | address: VERIFIED
// 1.1.0 FO: 0x00437C00 | RVA: 0x00438800 | VA: 0x00838800 | code: same
// address taken by: R307Init
//======================================================================
void __cdecl r307_execEmCut()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEmWrap v1; // [esp+4h] [ebp-Ch] BYREF

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  SceSetEventCancel(1, r307_execEmCut_end, 0, 0xFFFFFFFF, 1);
  g_R307_work->SndId_0 = SndStrReq(0, 3, 0x80000003, 0, 0, 0.0);
  SceEventStart(1);
  EffectEventDelete();
  cEmWrap::cEmWrap(&v1);
  cEmWrap::setPtr(&v1, 0x32, 0xFFFFFFFF, 1);
  cEmWrap::setNoSuspend(&v1, 1u);
  CameraControl::CutCall(&CamCtrl, 4);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  CameraControl::Comeback(&CamCtrl, 0);
  SndStrReq_0(g_R307_work->SndId_0, 4, 0x3C, 0);
  cEmWrap::cEmWrap(&v1);
  cEmWrap::setPtr(&v1, 0x32, 0xFFFFFFFF, 1);
  cEmWrap::setNoSuspend(&v1, 0);
  SceEventEnd(0);
}

//======================================================================
// r307_appearEm
// FO: 0x00436B50 | RVA: 0x00437750 | VA: 0x00837750 | address: VERIFIED
// 1.1.0 FO: 0x00437D70 | RVA: 0x00438970 | VA: 0x00838970 | code: same
// address taken by: r307_setEmAppear
//======================================================================
void __cdecl r307_appearEm()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // eax
  cEmWrap v2; // [esp+0h] [ebp-1Ch] BYREF
  Vec pos; // [esp+Ch] [ebp-10h] BYREF

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  pG->Flags_SCENARIO_1_52D0[0] |= SCF_R307_REGENERATER_APPEAR;
  SceAtSetEnable(7u, 0);
  SceAtSetEnable(8u, 0);
  pos.x = -4168.0;
  pos.y = 0.0;
  pos.z = -3932.0;
  SndCall(6u, 0, &pos, 0, 0, 0);
  ObjPtr = SmdGetObjPtr(6);
  if ( ObjPtr )
    ObjPtr->be_flag_4 &= ~2u;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
  cEmWrap::cEmWrap(&v2);
  cEmWrap::setPtr(&v2, 0x32, 0xFFFFFFFF, 1);
  cEmWrap::setNoSuspend(&v2, 1u);
  cEmWrap::setFlag(&v2, 1);
  SceAtSetEnable(2u, 0);
  cEmWrap::setNoSuspend(&v2, 0);
  SceExec(0x14u, r307_checkBgm, 0, 0, SCE_PRIO_2, 0);
  qmemcpy(&pG->Em_list_5410[0x32], &pG->Em_list_5410[0x33], sizeof(pG->Em_list_5410[0x32]));
  EmListSetAlive(0x32u, 1);
}

//======================================================================
// r307_setEmAppear
// FO: 0x00436CD0 | RVA: 0x004378D0 | VA: 0x008378D0 | address: VERIFIED
// 1.1.0 FO: 0x00437EF0 | RVA: 0x00438AF0 | VA: 0x00838AF0 | code: same
// called by: r307_getItem
//======================================================================
void __cdecl r307_setEmAppear()
{
  cEm *Ptr; // eax
  cEmWrap v1; // [esp+0h] [ebp-Ch] BYREF

  SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r307_appearEm, 0, 1u);
  cEmWrap::cEmWrap(&v1);
  cEmWrap::setPtr(&v1, 0x32, 0xFFFFFFFF, 1);
  if ( cEmWrap::getPtr(&v1) )
  {
    Ptr = cEmWrap::getPtr(&v1);
    ((void (__thiscall *)(cEm *))Ptr->__vftable[1].cUnit_dtor)(Ptr);
  }
  SceSleep(0xFu);
}

//======================================================================
// r307_getItem
// FO: 0x00436D50 | RVA: 0x00437950 | VA: 0x00837950 | address: VERIFIED
// 1.1.0 FO: 0x00437F70 | RVA: 0x00438B70 | VA: 0x00838B70 | code: same
// address taken by: R307Init
//======================================================================
void __cdecl r307_getItem()
{
  cModel *v0; // eax

  SceAtSetEnable(4u, 0);
  SceEventStart(0);
  cLightMgr::onKind(&LightMgr, 0x7Fu);
  v0 = SceAtItemModelPtr(0x80u);
  if ( v0 )
    v0->setNoSuspend(v0, 1);
  CameraControl::CutCall(&CamCtrl, 6);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceAtExecute(0x80u);
  while ( !SceAtItemFlgCk_0(0x80u) )
    SceSleep(1u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  r307_setEmAppear();
}

//======================================================================
// R307Init
// FO: 0x00436E40 | RVA: 0x00437A40 | VA: 0x00837A40 | address: VERIFIED
// 1.1.0 FO: 0x00438060 | RVA: 0x00438C60 | VA: 0x00838C60 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R307Init()
{
  cEmWindow *v0; // ecx
  cObjScr *ObjPtr; // eax
  char curEmListNumber_4FB3; // al
  cEmWindow *ppEm; // [esp+0h] [ebp-4h] BYREF

  ppEm = v0;
  g_R307_work = (R307_WORK_mb *)mem_calloc(0x90u, 0, 0, 1, 0xDu);
  if ( getRoomEtcWindow(0xAu, &ppEm, 1) )
    cEmWindow::SetEnableFence(ppEm, 0, TargetAll);
  if ( getRoomEtcWindow(0xBu, &ppEm, 1) )
    cEmWindow::SetEnableFence(ppEm, 0, TargetAll);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r307_execEmCut, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    SceAtSetEnable(2u, 0);
    ObjPtr = SmdGetObjPtr(6);
    if ( ObjPtr )
      ObjPtr->be_flag_4 &= ~2u;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
    curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
    if ( curEmListNumber_4FB3 < 0 || (pG->Em_flg_502C[curEmListNumber_4FB3][1] & 0x2000) == 0 )
      SceExec(0x14u, r307_checkBgm, 0, 0, SCE_PRIO_2, 0);
    SceAtSetEnable(7u, 0);
    SceAtSetEnable(8u, 0);
    r307_initPuzzle();
  }
  else
  {
    SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r307_getItem, 0, 1u);
    r307_initPuzzle();
  }
}
// 438C63: variable 'v0' is possibly undefined

//======================================================================
// dynInit_flt_87C4C8_plusPi_6FFFD0
// FO: 0x006FF3D0 | RVA: 0x006FFFD0 | VA: 0x00AFFFD0 | address: VERIFIED
// 1.1.0 FO: 0x00700720 | RVA: 0x00701320 | VA: 0x00B01320 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C4C8_plusPi_6FFFD0()
{
  flt_87C4C8 = flt_82072C + 3.141592741012573;
}
// 82072C: using guessed type float flt_82072C;
// 87C4C8: using guessed type float flt_87C4C8;

