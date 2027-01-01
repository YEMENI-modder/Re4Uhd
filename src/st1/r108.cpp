// st1/r108.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 15 | FO 0x004D0790 .. 0x006FFF10

#include "bio4.h"

// ---- Globals used only by this file ----
char byte_827CB4[] = { '\0' }; // weak | EXE VA 0x00C2444C (1.1.0: 0x00C27CB4) VERIFIED
char byte_827CB5[] = { '\t' }; // weak | EXE VA 0x00C2444D (1.1.0: 0x00C27CB5) VERIFIED
char byte_827CB6[] = { '\x01' }; // weak | EXE VA 0x00C2444E (1.1.0: 0x00C27CB6) VERIFIED
char byte_827CB7[] = { '\0' }; // weak | EXE VA 0x00C2444F (1.1.0: 0x00C27CB7) VERIFIED
char byte_827CB8 = '\x01'; // weak | EXE VA 0x00C24450 (1.1.0: 0x00C27CB8) VERIFIED
char byte_827CBC = '\x02'; // weak | EXE VA 0x00C24454 (1.1.0: 0x00C27CBC) VERIFIED
char byte_827CC0 = '\x03'; // weak | EXE VA 0x00C24458 (1.1.0: 0x00C27CC0) VERIFIED
char byte_827CC4 = '\x04'; // weak | EXE VA 0x00C2445C (1.1.0: 0x00C27CC4) VERIFIED
char byte_827CC8 = '\x05'; // weak | EXE VA 0x00C24460 (1.1.0: 0x00C27CC8) VERIFIED
char byte_827CCC = '\x06'; // weak | EXE VA 0x00C24464 (1.1.0: 0x00C27CCC) VERIFIED
float flt_827CD4 = 1.5707964; // weak | EXE VA 0x00C2446C (1.1.0: 0x00C27CD4) VERIFIED
float flt_827CD8 = 0.017453292; // weak | EXE VA 0x00C24470 (1.1.0: 0x00C27CD8) VERIFIED
int dword_87D174; // weak | EXE VA 0x00C798F4 (1.1.0: 0x00C7D174) VERIFIED
int dword_87D178; // weak | EXE VA 0x00C798F8 (1.1.0: 0x00C7D178) VERIFIED
R108_WORK_mb *g_R108_work; // EXE VA 0x00C798FC (1.1.0: 0x00C7D17C) LIKELY
int dword_87D180; // weak | EXE VA 0x00C79900 (1.1.0: 0x00C7D180) VERIFIED
char byte_87D184; // weak | EXE VA 0x00C79904 (1.1.0: 0x00C7D184) VERIFIED
char byte_87D185; // weak | EXE VA 0x00C79905 (1.1.0: 0x00C7D185) VERIFIED
float flt_87D188; // weak | EXE VA 0x00C79908 (1.1.0: 0x00C7D188) VERIFIED

//======================================================================
// r108_execShowView_end
// FO: 0x004D0790 | RVA: 0x004D1390 | VA: 0x008D1390 | address: VERIFIED
// 1.1.0 FO: 0x004D1A00 | RVA: 0x004D2600 | VA: 0x008D2600 | code: same
// address taken by: r108_execShowView
//======================================================================
void __cdecl r108_execShowView_end()
{
  CameraControl::Comeback(&CamCtrl, 0);
  SndStrReq_0(g_R108_work->bgm_SndHandleId_4, 4, 0x3C, 0);
  SceEventEnd(0);
}

//======================================================================
// r108_execShowView
// FO: 0x004D07D0 | RVA: 0x004D13D0 | VA: 0x008D13D0 | address: VERIFIED
// 1.1.0 FO: 0x004D1A40 | RVA: 0x004D2640 | VA: 0x008D2640 | code: same
// address taken by: R108Init
//======================================================================
void r108_execShowView()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  g_R108_work->bgm_SndHandleId_4 = SndStrReq(0, 0x33, 0x80000003, 0, 0, 0.0);
  SceSetEventCancel(1, r108_execShowView_end, 0, 0xFFFFFFFF, 1);
  SceEventStart(1);
  EffectEventDelete();
  CameraControl::CutCall(&CamCtrl, 0xB);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  CameraControl::Comeback(&CamCtrl, 0);
  SndStrReq_0(g_R108_work->bgm_SndHandleId_4, 4, 0x3C, 0);
  SceEventEnd(0);
}

//======================================================================
// r108_operator
// FO: 0x004D08E0 | RVA: 0x004D14E0 | VA: 0x008D14E0 | address: VERIFIED
// 1.1.0 FO: 0x004D1B50 | RVA: 0x004D2750 | VA: 0x008D2750 | code: same
// address taken by: R108Init
//======================================================================
void __stdcall r108_operator()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R108_OPERATOR) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    OpeSetOpenTerm(OpeMdtNo_OC106, 0, 0.0, 0.0, 0.0, 0.0);
  }
}

//======================================================================
// r108_checkEmReset
// FO: 0x004D0940 | RVA: 0x004D1540 | VA: 0x008D1540 | address: VERIFIED
// 1.1.0 FO: 0x004D1BB0 | RVA: 0x004D27B0 | VA: 0x008D27B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl r108_checkEmReset()
{
  int v0; // esi
  unsigned int v1; // ebx
  uint32_t v2; // edi
  uint32_t v3; // edi
  uint32_t no[6]; // [esp+0h] [ebp-30h]
  uint32_t v5[5]; // [esp+18h] [ebp-18h]

  no[0] = 1;
  no[1] = 2;
  no[2] = 0x2D;
  no[3] = 0x33;
  no[4] = 0x35;
  no[5] = 0x3B;
  v5[0] = 0x47;
  v5[1] = 0x4B;
  v5[2] = 0x4D;
  v5[3] = 0x67;
  v5[4] = 0x6A;
  if ( SceCountEmAlive(0x10, 0x20) <= 7 )
  {
    v0 = 0;
    v1 = 0;
    if ( pPL->pos_94.x <= 13500.0 )
    {
      do
      {
        v3 = v5[v1];
        if ( !EmListIsAlive(v3) )
        {
          setEm(v3, 0xFFFFFFFF, 0, 1, 1);
          if ( (unsigned int)++v0 >= 3 )
            break;
        }
        ++v1;
      }
      while ( v1 < 5 );
    }
    else
    {
      do
      {
        v2 = no[v1];
        if ( !EmListIsAlive(v2) )
        {
          setEm(v2, 0xFFFFFFFF, 0, 1, 1);
          if ( (unsigned int)++v0 >= 3 )
            break;
        }
        ++v1;
      }
      while ( v1 < 6 );
    }
  }
}

//======================================================================
// r108_initChurchBell
// FO: 0x004D0AA0 | RVA: 0x004D16A0 | VA: 0x008D16A0 | address: VERIFIED
// 1.1.0 FO: 0x004D1D10 | RVA: 0x004D2910 | VA: 0x008D2910 | code: same
// address taken by: R108Init
//======================================================================
void __cdecl __noreturn r108_initChurchBell()
{
  cEmHit *v0; // esi
  int v1; // esi
  unsigned int v2; // ebx
  uint32_t v3; // edi
  uint32_t v4; // edi
  cEmHit *v5; // [esp+2Ch] [ebp-4Ch]
  Vec argC; // [esp+30h] [ebp-48h] BYREF
  Vec pPos; // [esp+3Ch] [ebp-3Ch] BYREF
  uint32_t no[6]; // [esp+48h] [ebp-30h]
  uint32_t v9[5]; // [esp+60h] [ebp-18h]

  pPos.x = 36794.0;
  pPos.y = 24251.0;
  pPos.z = -23146.0;
  argC.x = 0.0;
  argC.y = -1.1920075;
  argC.z = 0.0;
  v0 = SetEmHit((uint32_t)pG->pCore_48 + pG->pCore_48[8], (uint32_t)pG->pCore_48 + pG->pCore_48[9], &pPos, &argC, 1u);
  v5 = v0;
  YarareInitCube(v0, 0.0, 0.0, 500.0, 1000.0, 3000.0, 1000.0, 0, 1u);
  while ( 1 )
  {
    if ( cEmHit::ckStatus(v0) != 1 )
      goto LABEL_16;
    switch ( v0->m_DmgInfo_328.m_Wep_6 )
    {
      case 0xDu:
      case 0xFu:
      case 0x12u:
      case 0x13u:
        SndCall(6u, 0xDu, &pPos, 0, 0, 0);
        break;
      default:
        SndCall(6u, 0xCu, &pPos, 0, 0, 0);
        break;
    }
    no[0] = 1;
    no[1] = 2;
    no[2] = 0x2D;
    no[3] = 0x33;
    no[4] = 0x35;
    no[5] = 0x3B;
    v9[0] = 0x47;
    v9[1] = 0x4B;
    v9[2] = 0x4D;
    v9[3] = 0x67;
    v9[4] = 0x6A;
    if ( SceCountEmAlive(0x10, 0x20) > 7 )
      goto LABEL_16;
    v1 = 0;
    v2 = 0;
    if ( pPL->pos_94.x <= 13500.0 )
    {
      do
      {
        v4 = v9[v2];
        if ( !EmListIsAlive(v4) )
        {
          setEm(v4, 0xFFFFFFFF, 0, 1, 1);
          if ( (unsigned int)++v1 >= 3 )
            break;
        }
        ++v2;
      }
      while ( v2 < 5 );
LABEL_15:
      v0 = v5;
LABEL_16:
      SceSleep(1u);
    }
    else
    {
      do
      {
        v3 = no[v2];
        if ( !EmListIsAlive(v3) )
        {
          setEm(v3, 0xFFFFFFFF, 0, 1, 1);
          if ( (unsigned int)++v1 >= 3 )
            goto LABEL_15;
        }
        ++v2;
      }
      while ( v2 < 6 );
      v0 = v5;
      SceSleep(1u);
    }
  }
}

//======================================================================
// r108_checkDoor
// FO: 0x004D0D40 | RVA: 0x004D1940 | VA: 0x008D1940 | address: VERIFIED
// 1.1.0 FO: 0x004D1FB0 | RVA: 0x004D2BB0 | VA: 0x008D2BB0 | code: same
// address taken by: R108Init
//======================================================================
void __stdcall r108_checkDoor()
{
  SndCall(6u, 7u, 0, 0, 0, 0);
  SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R108_OPERATOR) == 0 )
  {
    pG->Flags_SCENARIO_1_52D0[0] |= SCF_R108_OPERATOR;
    OpeSetOpenTerm(OpeMdtNo_OC107, 0, 22600.0, 11775.0, -26200.0, 1.6);
  }
}

//======================================================================
// r108_checkBgm
// FO: 0x004D0DF0 | RVA: 0x004D19F0 | VA: 0x008D19F0 | address: VERIFIED
// 1.1.0 FO: 0x004D2060 | RVA: 0x004D2C60 | VA: 0x008D2C60 | code: same
// address taken by: R108Init
//======================================================================
void __cdecl __noreturn r108_checkBgm()
{
  SceSleep(1u);
  if ( pG->prevRoomId_4FB0 == 0x109 )
  {
    g_R108_work->bgm_playing_0 = 1;
    SndRoomBgmStart(0, 1);
    SndRoomBgmStart(1u, 0);
  }
  else
  {
    g_R108_work->bgm_playing_0 = 0;
    SndRoomBgmStart(0, 0);
    SndRoomBgmStart(1u, 1);
  }
  while ( 1 )
  {
    while ( 1 )
    {
      SceSleep(1u);
      if ( !SceAtHitCheck(5u) )
        break;
      if ( !g_R108_work->bgm_playing_0 )
      {
        g_R108_work->bgm_playing_0 = 1;
        SndRoomBgmVolReset(1u, 0x7D0);
        SndRoomBgmVolSet(0, 1, 0x7D0);
      }
    }
    if ( g_R108_work->bgm_playing_0 == 1 )
    {
      g_R108_work->bgm_playing_0 = 0;
      SndRoomBgmVolReset(0, 0x7D0);
      SndRoomBgmVolSet(1u, 1, 0x7D0);
    }
  }
}

//======================================================================
// r108_getItem
// FO: 0x004D0EE0 | RVA: 0x004D1AE0 | VA: 0x008D1AE0 | address: VERIFIED
// 1.1.0 FO: 0x004D2150 | RVA: 0x004D2D50 | VA: 0x008D2D50 | code: same
// address taken by: r108_execPuzzle, r108_initPuzzle
//======================================================================
void r108_getItem()
{
  SceAtExecute(0x82u);
  SceAtSetEnable(0xAu, 0);
}

//======================================================================
// r108_switchSymbol
// FO: 0x004D0F00 | RVA: 0x004D1B00 | VA: 0x008D1B00 | address: VERIFIED
// 1.1.0 FO: 0x004D2170 | RVA: 0x004D2D70 | VA: 0x008D2D70 | code: same
// called by: r108_execPuzzle
//======================================================================
void __usercall r108_switchSymbol(int a1@<eax>)
{
  int v1; // esi
  unsigned int v2; // ecx
  unsigned int v3; // eax
  float v4; // [esp+10h] [ebp-10h]
  float v5; // [esp+10h] [ebp-10h]
  float v6; // [esp+10h] [ebp-10h]
  float v7; // [esp+14h] [ebp-Ch]
  float v8; // [esp+18h] [ebp-8h]
  float i; // [esp+1Ch] [ebp-4h]

  i = 360.0 * flt_827CD8 / 7.0 * (double)(unsigned __int8)byte_87D184;
  v8 = flt_827CD8 * 6.0;
  if ( a1 > 0 )
  {
    v1 = a1;
    do
    {
      SndCall(6u, 3u, 0, 0, 0, 0);
      v7 = flt_827CD8 * 360.0 / 7.0 * (double)(unsigned __int8)++byte_87D184;
      v4 = LIMIT_ANGLE(i) * -1.0;
      *(float *)(*(_DWORD *)(dword_87D178 + 0xF4) + 0xA4) = v4;
      for ( i = pG->deltaTime_70 * v8 + i; i < (double)v7; i = pG->deltaTime_70 * v8 + i )
      {
        SceSleep(1u);
        v5 = LIMIT_ANGLE(i) * -1.0;
        *(float *)(*(_DWORD *)(dword_87D178 + 0xF4) + 0xA4) = v5;
      }
      v6 = LIMIT_ANGLE(v7) * -1.0;
      *(float *)(*(_DWORD *)(dword_87D178 + 0xF4) + 0xA4) = v6;
      SceSleep(2u);
      --v1;
    }
    while ( v1 );
  }
  v2 = (unsigned __int8)byte_827CB4[4 * ((unsigned __int8)byte_87D184 % 7u)];
  v3 = 4 * ((unsigned __int8)byte_87D184 % 7u);
  byte_87D184 = (unsigned __int8)byte_87D184 % 7u;
  pG->Flags_ROOM_0_174[v2 >> 5] ^= 0x80000000 >> (v2 & 0x1F);
  if ( ((0x80000000 >> (byte_827CB4[v3] & 0x1F)) & pG->Flags_ROOM_0_174[(unsigned __int8)byte_827CB4[v3] >> 5]) != 0 )
  {
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, byte_827CB5[v3], ESP_CORE_FLAG_NO_SUSPEND, byte_827CB7[v3], 0, 0);
  }
  else
  {
    EffectEspDelete(ESP_CORE_FLAG_NONE, byte_827CB7[v3], 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, byte_827CB7[4 * (unsigned __int8)byte_87D184], 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, byte_827CB7[4 * (unsigned __int8)byte_87D184], 0);
  }
  SceSleep(0xFu);
}
// 827CD8: using guessed type float flt_827CD8;
// 87D178: using guessed type int dword_87D178;
// 87D184: using guessed type char byte_87D184;

//======================================================================
// r108_openCover
// FO: 0x004D11E0 | RVA: 0x004D1DE0 | VA: 0x008D1DE0 | address: VERIFIED
// 1.1.0 FO: 0x004D2450 | RVA: 0x004D3050 | VA: 0x008D3050 | code: same
// called by: r108_execPuzzle
//======================================================================
void r108_openCover()
{
  int v0; // ecx
  int v1; // edx
  double v2; // st7
  double v3; // st5
  double i; // st6
  float v5; // [esp+0h] [ebp-Ch]
  float v6; // [esp+4h] [ebp-8h]
  float v7; // [esp+8h] [ebp-4h]

  v6 = *(float *)(dword_87D180 + 0x94);
  v5 = *(float *)(dword_87D174 + 0x94);
  SceSleep(0xFu);
  SndCall(6u, 4u, 0, 0, 0, 0);
  v0 = dword_87D180;
  v1 = dword_87D174;
  v7 = 10.0 + 0.0;
  v2 = v6;
  *(float *)(dword_87D180 + 0x94) = v6 + v7;
  v3 = v5;
  *(float *)(v1 + 0x94) = v5 - v7;
  for ( i = 220.0; v7 < 220.0; i = 220.0 )
  {
    SceSleep(1u);
    v0 = dword_87D180;
    v1 = dword_87D174;
    v7 = v7 + 10.0;
    v2 = v6;
    *(float *)(dword_87D180 + 0x94) = v6 + v7;
    v3 = v5;
    *(float *)(v1 + 0x94) = v5 - v7;
  }
  *(float *)(v0 + 0x94) = v2 + i;
  *(float *)(v1 + 0x94) = v3 - i;
  SceSleep(0xFu);
}
// 87D174: using guessed type int dword_87D174;
// 87D180: using guessed type int dword_87D180;

//======================================================================
// r108_execPuzzle
// FO: 0x004D1330 | RVA: 0x004D1F30 | VA: 0x008D1F30 | address: VERIFIED
// 1.1.0 FO: 0x004D25A0 | RVA: 0x004D31A0 | VA: 0x008D31A0 | code: same
// address taken by: r108_initPuzzle
//======================================================================
void r108_execPuzzle()
{
  DWORD *v0; // eax
  DWORD *v1; // eax
  DWORD *v2; // eax
  DWORD *v3; // eax
  DWORD *v4; // eax
  DWORD *v5; // eax
  DWORD *v6; // eax
  int8_t Selection; // si
  unsigned int v8; // edx
  unsigned int i; // esi
  char v10; // [esp+7h] [ebp-1h]

  SceEventStart(0);
  cLightMgr::endEvent(&LightMgr);
  v0 = &pG->Flags_ROOM_0_174[(unsigned __int8)byte_827CB4[0] >> 5];
  byte_87D184 = 0;
  v10 = 0;
  *v0 &= ~(0x80000000 >> (byte_827CB4[0] & 0x1F));
  v1 = &pG->Flags_ROOM_0_174[(unsigned __int8)byte_827CB8 >> 5];
  *v1 &= ~(0x80000000 >> (byte_827CB8 & 0x1F));
  v2 = &pG->Flags_ROOM_0_174[(unsigned __int8)byte_827CBC >> 5];
  *v2 &= ~(0x80000000 >> (byte_827CBC & 0x1F));
  v3 = &pG->Flags_ROOM_0_174[(unsigned __int8)byte_827CC0 >> 5];
  *v3 &= ~(0x80000000 >> (byte_827CC0 & 0x1F));
  v4 = &pG->Flags_ROOM_0_174[(unsigned __int8)byte_827CC4 >> 5];
  *v4 &= ~(0x80000000 >> (byte_827CC4 & 0x1F));
  v5 = &pG->Flags_ROOM_0_174[(unsigned __int8)byte_827CC8 >> 5];
  *v5 &= ~(0x80000000 >> (byte_827CC8 & 0x1F));
  v6 = &pG->Flags_ROOM_0_174[(unsigned __int8)byte_827CCC >> 5];
  *v6 &= ~(0x80000000 >> (byte_827CCC & 0x1F));
  CameraControl::CutCall(&CamCtrl, 5);
  SceSleep(1u);
  SceMesSet(
    (unsigned __int8)byte_87D185,
    0x30u,
    1,
    0x64,
    0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  SceMesWait();
  Selection = 1;
  do
  {
    SceMesSet(
      (unsigned __int8)byte_87D185 + 1,
      0x2B0u,
      Selection,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    SceMesWait();
    Selection = SceMesGetSelection();
    switch ( Selection )
    {
      case 0xFF:
      case 3:
        v10 = 1;
        break;
      case 1:
        r108_switchSymbol(3);
        break;
      case 2:
        r108_switchSymbol(4);
        break;
      default:
        break;
    }
    v8 = 0;
    while ( ((pG->Flags_ROOM_0_174[(unsigned __int8)byte_827CB4[v8] >> 5] & (0x80000000 >> (byte_827CB4[v8] & 0x1F))) == 0) == (byte_827CB6[v8] == 0) )
    {
      v8 += 4;
      if ( v8 >= 0x1C )
      {
        r108_openCover();
        pG->Flags_SCENARIO_0_52CC[0] |= SCF_R108_PUZZLE_CLEAR;
        SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r108_getItem, 0, 1u);
        SceAtPtr(0xAu)->act_type_4A = ACT_PICK_UP;
        goto LABEL_10;
      }
    }
    SceSleep(1u);
  }
  while ( !v10 );
LABEL_10:
  *(float *)(*(_DWORD *)(dword_87D178 + 0xF4) + 0xA4) = 0.0;
  byte_87D184 = 0;
  for ( i = 0; i < 0x1C; i += 4 )
  {
    EffectEspDelete(ESP_CORE_FLAG_NONE, byte_827CB7[i], 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, byte_827CB7[i], 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, byte_827CB7[i], 0);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}
// 827CB8: using guessed type char byte_827CB8;
// 827CBC: using guessed type char byte_827CBC;
// 827CC0: using guessed type char byte_827CC0;
// 827CC4: using guessed type char byte_827CC4;
// 827CC8: using guessed type char byte_827CC8;
// 827CCC: using guessed type char byte_827CCC;
// 87D178: using guessed type int dword_87D178;
// 87D184: using guessed type char byte_87D184;
// 87D185: using guessed type char byte_87D185;

//======================================================================
// r108_initPuzzle
// FO: 0x004D1710 | RVA: 0x004D2310 | VA: 0x008D2310 | address: VERIFIED
// 1.1.0 FO: 0x004D2980 | RVA: 0x004D3580 | VA: 0x008D3580 | code: same
// called by: R108Init, R118Init
//======================================================================
void __cdecl r108_initPuzzle(int idx, int a2, int a3, char a4)
{
  unsigned int i; // esi
  cObjScr *ObjPtr; // eax
  cObjScr *v6; // eax
  cModel *v7; // eax

  for ( i = 0; i < 0x1C; i += 4 )
    byte_827CB7[i] = EspPullCoreKind();
  ObjPtr = SmdGetObjPtr(idx);
  ObjPtr->be_flag_4 |= 0x20u;
  dword_87D178 = (int)ObjPtr;
  dword_87D180 = (int)SmdGetObjPtr(a2);
  v6 = SmdGetObjPtr(a3);
  *(_DWORD *)(dword_87D180 + 4) |= 0x20u;
  v6->be_flag_4 |= 0x20u;
  dword_87D174 = (int)v6;
  byte_87D185 = a4;
  SceAtSetEnable(0x82u, 1);
  v7 = SceAtItemModelPtr(0x82u);
  if ( v7 )
    v7->setNoSuspend(v7, 1);
  if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R108_PUZZLE_CLEAR) != 0 )
  {
    *(float *)(dword_87D180 + 0x94) = *(float *)(dword_87D180 + 0x94) + 220.0;
    *(float *)(dword_87D174 + 0x94) = *(float *)(dword_87D174 + 0x94) - 220.0;
    if ( (pG->Flags_ITEM_SET_0_528C[0] & ITF_R108_ITEM) == 0 )
    {
      SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r108_getItem, 0, 1u);
      SceAtPtr(0xAu)->act_type_4A = ACT_PICK_UP;
    }
  }
  else
  {
    SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r108_execPuzzle, 0, 1u);
  }
}
// 87D174: using guessed type int dword_87D174;
// 87D178: using guessed type int dword_87D178;
// 87D180: using guessed type int dword_87D180;
// 87D185: using guessed type char byte_87D185;

//======================================================================
// r108_str_check
// FO: 0x004D1870 | RVA: 0x004D2470 | VA: 0x008D2470 | address: VERIFIED
// 1.1.0 FO: 0x004D2AE0 | RVA: 0x004D36E0 | VA: 0x008D36E0 | code: same
// address taken by: R108Init
//======================================================================
void __cdecl __noreturn r108_str_check()
{
  uint32_t v0; // edi
  char v1; // bl
  __int16 *v2; // esi
  char v3; // al
  char i; // [esp+Fh] [ebp-1h]

  for ( i = 0; ; i = 1 )
  {
    while ( 1 )
    {
      v0 = 0;
      v1 = 0;
      if ( EmMgr.m_nArray_8 )
      {
        do
        {
          v2 = (__int16 *)((char *)EmMgr.m_Array_4 + v0 * EmMgr.m_blockSize_C);
          v3 = *((_BYTE *)v2 + 0x100);
          if ( (unsigned __int8)v3 >= 0x10u
            && (unsigned __int8)v3 <= 0x20u
            && cEm::checkStatus((cEm *)((char *)EmMgr.m_Array_4 + v0 * EmMgr.m_blockSize_C), EM_STATUS_ACTIVE)
            && v2[0x192] > 0
            && (*((_DWORD *)v2 + 1) & 0x201) == 1
            && (*(int (__thiscall **)(__int16 *))(*(_DWORD *)v2 + 0x2C))(v2)
            && *((float *)v2 + 0xDE) < 900000000.0 )
          {
            v1 = 1;
          }
          ++v0;
        }
        while ( v0 < EmMgr.m_nArray_8 );
        if ( v1 == 1 )
          break;
      }
      if ( i == 1 )
      {
        SndRoomStrStop(3);
        i = 0;
      }
LABEL_17:
      SceSleep(1u);
    }
    if ( i )
      goto LABEL_17;
    SndRoomStrStart(1u, 0, 1);
    SceSleep(1u);
  }
}

//======================================================================
// R108Init
// FO: 0x004D1980 | RVA: 0x004D2580 | VA: 0x008D2580 | address: VERIFIED
// 1.1.0 FO: 0x004D2BF0 | RVA: 0x004D37F0 | VA: 0x008D37F0 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R108Init()
{
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCISSOR_ON;
  g_R108_work = (R108_WORK_mb *)mem_calloc(8u, 0, 0, 1, 0xDu);
  SceExec(0x14u, r108_str_check, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r108_checkBgm, 0, 0, SCE_PRIO_2, 0);
  r108_initPuzzle(0x31, 0x32, 0x33, 2);
  SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r108_checkDoor, 0, 1u);
  SceExec(0x14u, r108_initChurchBell, 0, 0, SCE_PRIO_2, 0);
  EmReadSearch(0x17u, 0, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
    SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r108_operator, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
    SceAtDataSet_exec(0x12u, SCE_LEVEL_ANY, 0, r108_execShowView, 0, 1u);
  SceAtSetActColor(4u, ACTCOL_DOOR);
}

//======================================================================
// dynInit_flt_87D188_plusPi_700B10
// FO: 0x006FFF10 | RVA: 0x00700B10 | VA: 0x00B00B10 | address: VERIFIED
// 1.1.0 FO: 0x00701260 | RVA: 0x00701E60 | VA: 0x00B01E60 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D188_plusPi_700B10()
{
  flt_87D188 = flt_827CD4 + 3.141592741012573;
}
// 827CD4: using guessed type float flt_827CD4;
// 87D188: using guessed type float flt_87D188;

