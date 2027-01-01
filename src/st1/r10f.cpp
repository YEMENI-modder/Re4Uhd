// st1/r10f.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 14 | FO 0x004AA4C0 .. 0x006FFC10

#include "bio4.h"

// ---- Globals used only by this file ----
_UNKNOWN loc_4EED99; // weak
float flt_827650 = 1.5707964; // weak | EXE VA 0x00C23DE8 (1.1.0: 0x00C27650) VERIFIED
float flt_827654 = 0.017453292; // weak | EXE VA 0x00C23DEC (1.1.0: 0x00C27654) VERIFIED
R10F_WORK_mb *g_R10f_work; // EXE VA 0x00C79788 (1.1.0: 0x00C7D008) LIKELY
float flt_87D00C; // weak | EXE VA 0x00C7978C (1.1.0: 0x00C7D00C) VERIFIED

//======================================================================
// r10f_GondolaGetOff
// FO: 0x004AA4C0 | RVA: 0x004AB0C0 | VA: 0x008AB0C0 | address: VERIFIED
// 1.1.0 FO: 0x004AB730 | RVA: 0x004AC330 | VA: 0x008AC330 | code: same
// called by: r10f_GondolaGetOn
// address taken by: R10fInit
//======================================================================
ROOM_SAVE_DATA *__cdecl r10f_GondolaGetOff(int a1)
{
  uint32_t *pRoom_40; // eax
  uint32_t v2; // edx
  uint32_t v3; // esi
  uint32_t *v4; // ecx
  uint32_t v5; // edi
  uint32_t v6; // eax
  cPlayer *v7; // edi
  cSubChar *v8; // edi
  cObj00 *v9; // edi
  int v10; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *result; // eax
  ROOM_SAVE_DATA *v13; // eax
  int i; // esi
  float s_col; // [esp+14h] [ebp-74h]
  float s_cola; // [esp+14h] [ebp-74h]
  Vec pos; // [esp+18h] [ebp-70h] BYREF
  Vec ang; // [esp+24h] [ebp-64h] BYREF
  Vec newAng; // [esp+30h] [ebp-58h] BYREF
  Vec newPos; // [esp+3Ch] [ebp-4Ch] BYREF
  float v21; // [esp+48h] [ebp-40h]
  float v22; // [esp+4Ch] [ebp-3Ch]
  float v23; // [esp+50h] [ebp-38h]
  Vec v24; // [esp+54h] [ebp-34h] BYREF
  float v25; // [esp+60h] [ebp-28h]
  float v26; // [esp+64h] [ebp-24h]
  float v27; // [esp+68h] [ebp-20h]
  char *v28; // [esp+6Ch] [ebp-1Ch]
  char *v29; // [esp+70h] [ebp-18h]
  uint32_t *motion[4]; // [esp+74h] [ebp-14h]

  pRoom_40 = pG->pRoom_40;
  v2 = pRoom_40[0x2A];
  v3 = pRoom_40[0x2B];
  v4 = pRoom_40;
  v5 = pRoom_40[0x29];
  v6 = pRoom_40[0x2C];
  newPos.x = 24039.85;
  newPos.y = 10254.28;
  newPos.z = -35429.5;
  v21 = 24182.15;
  v22 = -18215.59;
  v28 = (char *)v4 + v2;
  v29 = (char *)v4 + v3;
  v23 = -150270.25;
  motion[0] = (uint32_t *)((char *)v4 + v5);
  motion[1] = (uint32_t *)((char *)v4 + v2);
  v24.x = 24323.65;
  motion[2] = (uint32_t *)((char *)v4 + v3);
  motion[3] = (uint32_t *)((char *)v4 + v6);
  v24.y = 10254.28;
  v24.z = -34651.578;
  v25 = 24465.949;
  v26 = -18215.59;
  v27 = -149492.94;
  SceAtSetEnable(9u, 0);
  SceEventStart(0);
  SndStrReq(1, 0xE2, 0x80000003, 0, 0, 0.0);
  pPL->setNoSuspend(pPL, 1);
  s_col = -flt_827650;
  v7 = pPL;
  cModel::setPos(pPL, &newPos + a1);
  newAng.x = 0.0;
  newAng.y = s_col;
  newAng.z = 0.0;
  cModel::setAng(v7, &newAng);
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]), 3u, 0, (MOTION_FLAGS_mb)0x201u, 0);
  if ( pSUB )
  {
    SubCharCtrl(SCC_AUX_MOT, 0);
    pSUB->setNoSuspend(pSUB, 1);
    s_cola = -flt_827650;
    v8 = pSUB;
    cModel::setPos(pSUB, &v24 + a1);
    newAng.x = 0.0;
    newAng.y = s_cola;
    newAng.z = 0.0;
    cModel::setAng(v8, &newAng);
    cModel::motionSet(pSUB, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]), 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  }
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  v9 = SetObj00(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x24],
         &pos,
         &ang);
  v9->setNoSuspend(v9, 1);
  MotSetObj00(v9, motion[3 * a1], 1u, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
    FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 0xAu, 0, 0x80000000);
  v10 = 0;
  while ( (MotionGetState(pPL) & 4) == 0 )
  {
    if ( pG->subCostume_4FCB == 2 )
    {
      if ( pSUB && (v10 == 0x19 || v10 == 0x27 || v10 == 0x36) )
        SndCall(8u, 0x43u, &pSUB->pos_94, pSUB->id_100, 0, 0);
      ++v10;
    }
    SceSleep(1u);
  }
  v9->setNoSuspend(v9, 0);
  cObjMgr::destroy(&ObjMgr, v9);
  pPL->setNoSuspend(pPL, 0);
  if ( pSUB )
    pSUB->setNoSuspend(pSUB, 0);
  if ( !a1 )
  {
    newAng.x = 0.0;
    newAng.y = -0.34999999;
    newAng.z = 0.0;
    cModel::setAng(pPL, &newAng);
  }
  SceEventEnd(0);
  SubCharCtrl(SCC_CHASE, 0);
  cObjGondola::setGetOffPL(g_R10f_work->gondolaPtr_0[g_R10f_work->field_28]);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
  }
  result = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (result->save_flg_4[0] & 0x4000000) == 0 )
  {
    v13 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v13->save_flg_4[0] |= 0x4000000u;
    cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
    for ( i = 0x30; i < 0xB4; i += 0xC )
      result = (ROOM_SAVE_DATA *)cEmWrap::destroy((cEmWrap *)((char *)g_R10f_work + i));
  }
  return result;
}
// 827650: using guessed type float flt_827650;

//======================================================================
// r10f_GondolaEmSet
// FO: 0x004AAA20 | RVA: 0x004AB620 | VA: 0x008AB620 | address: VERIFIED
// 1.1.0 FO: 0x004ABC90 | RVA: 0x004AC890 | VA: 0x008AC890 | code: same
// address taken by: r10f_GondolaGetOn
//======================================================================
void __cdecl r10f_GondolaEmSet(int a1)
{
  int v1; // esi
  int *v2; // edi
  unsigned int i; // ebx
  int v4; // esi
  cEm *Ptr; // eax
  int v6; // esi
  char v7[12]; // [esp+Ch] [ebp-64h] BYREF
  int v8; // [esp+18h] [ebp-58h]
  int *v9; // [esp+1Ch] [ebp-54h]
  int v10; // [esp+20h] [ebp-50h]
  int v11; // [esp+24h] [ebp-4Ch] BYREF
  __int16 v12; // [esp+28h] [ebp-48h]
  __int16 v13; // [esp+2Ah] [ebp-46h]
  __int16 v14; // [esp+2Ch] [ebp-44h]
  __int16 v15; // [esp+2Eh] [ebp-42h]
  int v16; // [esp+30h] [ebp-40h]
  int v17; // [esp+34h] [ebp-3Ch]
  int v18; // [esp+38h] [ebp-38h]
  int v19; // [esp+3Ch] [ebp-34h]
  int v20; // [esp+40h] [ebp-30h]
  __int16 v21; // [esp+44h] [ebp-2Ch]
  __int16 v22; // [esp+46h] [ebp-2Ah]
  int v23; // [esp+48h] [ebp-28h]
  __int16 v24; // [esp+4Ch] [ebp-24h]
  __int16 v25; // [esp+4Eh] [ebp-22h]
  __int16 v26; // [esp+50h] [ebp-20h]
  __int16 v27; // [esp+52h] [ebp-1Eh]
  int v28; // [esp+54h] [ebp-1Ch]
  int v29; // [esp+58h] [ebp-18h]
  int v30; // [esp+5Ch] [ebp-14h]
  char *v31; // [esp+60h] [ebp-10h]
  __int16 v32; // [esp+64h] [ebp-Ch]
  __int16 v33; // [esp+66h] [ebp-Ah]
  __int16 v34; // [esp+68h] [ebp-8h]
  __int16 v35; // [esp+6Ah] [ebp-6h]

  cEmWrap::cEmWrap((cEmWrap *)v7);
  v12 = 0xFFFF;
  v14 = 0xFFFF;
  v15 = 0xFFFF;
  v22 = 0xFFFF;
  v24 = 0xFFFF;
  v13 = 0xFFFF;
  v21 = 0xFFFF;
  v27 = 0xFFFF;
  v25 = 0xFFFF;
  v26 = 0xFFFF;
  v32 = 0xFFFF;
  v11 = 0x360000;
  v16 = 0x370001;
  v17 = 0x380002;
  v18 = 0x390003;
  v19 = 0x3A0004;
  v20 = 0x3B0005;
  v23 = 0x4B0006;
  v28 = 0x4C0007;
  v29 = 0x4D0008;
  v30 = 0x4E0009;
  v31 = (char *)&loc_4EED99 + 1;
  v33 = 0xFFFF;
  v34 = 0xFFFF;
  v35 = 0xFFFF;
  if ( a1 >= 3 )
    v1 = a1 - 3;
  else
    v1 = a1 + 7;
  v10 = v1;
  v9 = &v11;
  v8 = 6;
  while ( 1 )
  {
    while ( g_R10f_work->gondolaPtr_0[v1]->Motion_1D8.Seq_frame_B8 <= 2000.0 )
      SceSleep(1u);
    v2 = v9;
    for ( i = 0; i < 3; ++i )
    {
      if ( *(_WORD *)v2 == 0xFFFF )
        break;
      v4 = 4 * (3 * *(__int16 *)v2 + 0xC);
      if ( cEmWrap::setEm((cEmWrap *)((char *)g_R10f_work + v4), *((__int16 *)v2 + 1), 0xFFFFFFFF, 0, 1, 0) == 1 )
      {
        Ptr = cEmWrap::getPtr((cEmWrap *)((char *)g_R10f_work + v4));
        cObjGondola::setRideEm(g_R10f_work->gondolaPtr_0[v10], Ptr);
      }
      v1 = v10;
      ++v2;
    }
    v6 = v1 - 1;
    v10 = v6 >= 0 ? (v6 > 9 ? 0 : v6) : 9;
    v9 += 3;
    if ( !--v8 )
      break;
    v1 = v10;
  }
}

//======================================================================
// r10f_setFalseEye
// FO: 0x004AAC60 | RVA: 0x004AB860 | VA: 0x008AB860 | address: VERIFIED
// 1.1.0 FO: 0x004ABED0 | RVA: 0x004ACAD0 | VA: 0x008ACAD0 | code: same
// called by: r10f_DoorOpen
//======================================================================
cObj *r10f_setFalseEye()
{
  cObj *v0; // esi
  Vec pos0; // [esp+0h] [ebp-1Ch] BYREF
  Vec ang0; // [esp+Ch] [ebp-10h] BYREF

  pos0.x = -139.3;
  pos0.y = -43.009998;
  pos0.z = 32.75;
  ang0.x = -20.01199913024902 * flt_827654;
  ang0.y = -141.7346954345703 * flt_827654;
  ang0.z = flt_827654 * 94.41059875488281;
  v0 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &vecZero,
         &vecZero,
         0x10u,
         1);
  v0->be_flag_4 |= 0x20u;
  cModel::setParent_0(v0, pPL, 0xAu, &pos0, &ang0);
  return v0;
}
// 827654: using guessed type float flt_827654;

//======================================================================
// r10f_DoorOpenCamera
// FO: 0x004AAD40 | RVA: 0x004AB940 | VA: 0x008AB940 | address: VERIFIED
// 1.1.0 FO: 0x004ABFB0 | RVA: 0x004ACBB0 | VA: 0x008ACBB0 | code: same
// address taken by: r10f_DoorOpen
//======================================================================
void __cdecl __noreturn r10f_DoorOpenCamera()
{
  CameraControl::CutCall(&CamCtrl, 7);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 8);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 9);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  while ( 1 )
    SceSleep(1u);
}

//======================================================================
// r10f_DoorClose
// FO: 0x004AAE20 | RVA: 0x004ABA20 | VA: 0x008ABA20 | address: VERIFIED
// 1.1.0 FO: 0x004AC090 | RVA: 0x004ACC90 | VA: 0x008ACC90 | code: same
// address taken by: R10fInit
//======================================================================
void __cdecl r10f_DoorClose(uint32_t num)
{
  SndCall(6u, 7u, 0, 0, 0, 0);
  if ( !num && cItemMgr::num_0(&ItemMgr, 0x3Du) )
  {
    SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
    SceExit();
  }
  if ( num )
  {
    if ( num == 0x11D )
    {
      SceMesSet(1u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    }
    else if ( num == 0x11E )
    {
      SceMesSet(2u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    }
  }
  else
  {
    SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  }
}

//======================================================================
// r10f_LockerOpen
// FO: 0x004AAF60 | RVA: 0x004ABB60 | VA: 0x008ABB60 | address: VERIFIED
// 1.1.0 FO: 0x004AC1D0 | RVA: 0x004ACDD0 | VA: 0x008ACDD0 | code: same
// address taken by: R10fInit
//======================================================================
void __cdecl r10f_LockerOpen(int smdId1)
{
  OpenBoxMain(OpenBoxLR, 0, 0x1C, 0xFFFFFFFF, smdId1, 0xFFFFFFFF);
}

//======================================================================
// r10f_LockerOpened
// FO: 0x004AAF90 | RVA: 0x004ABB90 | VA: 0x008ABB90 | address: VERIFIED
// 1.1.0 FO: 0x004AC200 | RVA: 0x004ACE00 | VA: 0x008ACE00 | code: same
// address taken by: R10fInit
//======================================================================
void __cdecl r10f_LockerOpened(int smdId1)
{
  OpenBoxMain(OpenBoxLR, 1, 0x1C, 0xFFFFFFFF, smdId1, 0xFFFFFFFF);
}

//======================================================================
// r10f_TreasureBoxOpen
// FO: 0x004AAFC0 | RVA: 0x004ABBC0 | VA: 0x008ABBC0 | address: VERIFIED
// 1.1.0 FO: 0x004AC230 | RVA: 0x004ACE30 | VA: 0x008ACE30 | code: same
// address taken by: R10fInit
//======================================================================
void __cdecl r10f_TreasureBoxOpen(int smdId0)
{
  OpenBoxMain(OpenBoxUpXP, 0, 0x5B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r10f_TreasureBoxOpened
// FO: 0x004AAFF0 | RVA: 0x004ABBF0 | VA: 0x008ABBF0 | address: VERIFIED
// 1.1.0 FO: 0x004AC260 | RVA: 0x004ACE60 | VA: 0x008ACE60 | code: same
// address taken by: R10fInit
//======================================================================
void __cdecl r10f_TreasureBoxOpened(int smdId0)
{
  OpenBoxMain(OpenBoxUpXP, 1, 0x5B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r10f_GondolaGetOn
// FO: 0x004AB020 | RVA: 0x004ABC20 | VA: 0x008ABC20 | address: VERIFIED
// 1.1.0 FO: 0x004AC290 | RVA: 0x004ACE90 | VA: 0x008ACE90 | code: changed
// address taken by: R10fInit
//======================================================================
void __cdecl r10f_GondolaGetOn(int a1)
{
  uint32_t *pRoom_40; // eax
  uint32_t v2; // edx
  uint32_t v3; // esi
  uint32_t *v4; // ecx
  uint32_t v5; // edi
  uint32_t v6; // eax
  cPlayer *v7; // edi
  cSubChar *v8; // edi
  cObj00 *v9; // ebx
  GLOBAL_WK *v10; // edx
  cSubChar *v11; // ecx
  double v12; // st6
  double v13; // st7
  unsigned int v14; // esi
  R10F_WORK_mb *v15; // edi
  cObjGondola *v16; // ecx
  unsigned __int64 v17; // rax
  char *v18; // edx
  double v19; // st6
  int8_t v20; // si
  R10F_WORK_mb *v21; // eax
  unsigned int i; // esi
  R10F_WORK_mb *v23; // eax
  cObjGondola *v24; // ecx
  cObjGondola *v25; // ecx
  int v26; // [esp-4h] [ebp-94h]
  cObj00 *v27; // [esp+10h] [ebp-80h]
  float e_col; // [esp+18h] [ebp-78h]
  float s_col; // [esp+1Ch] [ebp-74h]
  float s_cola; // [esp+1Ch] [ebp-74h]
  float s_colb; // [esp+1Ch] [ebp-74h]
  float s_colc; // [esp+1Ch] [ebp-74h]
  float s_cold; // [esp+1Ch] [ebp-74h]
  float s_cole; // [esp+1Ch] [ebp-74h]
  float s_colf; // [esp+1Ch] [ebp-74h]
  float s_colg; // [esp+1Ch] [ebp-74h]
  Vec pos; // [esp+20h] [ebp-70h] BYREF
  Vec newAng; // [esp+2Ch] [ebp-64h] BYREF
  Vec ang; // [esp+38h] [ebp-58h] BYREF
  Vec v40; // [esp+44h] [ebp-4Ch] BYREF
  float v41; // [esp+50h] [ebp-40h]
  float v42; // [esp+54h] [ebp-3Ch]
  float v43; // [esp+58h] [ebp-38h]
  char *v44; // [esp+5Ch] [ebp-34h]
  char *v45; // [esp+60h] [ebp-30h]
  uint32_t *motion[4]; // [esp+64h] [ebp-2Ch]
  Vec newPos; // [esp+74h] [ebp-1Ch] BYREF
  float v48; // [esp+80h] [ebp-10h]
  float v49; // [esp+84h] [ebp-Ch]
  float v50; // [esp+88h] [ebp-8h]

  pRoom_40 = pG->pRoom_40;
  v2 = pRoom_40[0x27];
  v3 = pRoom_40[0x28];
  v4 = pRoom_40;
  v5 = pRoom_40[0x29];
  v6 = pRoom_40[0x2C];
  newPos.x = 22905.391;
  newPos.y = 10254.28;
  newPos.z = -36713.238;
  v48 = 22905.391;
  v49 = -18215.59;
  v44 = (char *)v4 + v2;
  v45 = (char *)v4 + v3;
  v50 = -151632.31;
  motion[0] = (uint32_t *)((char *)v4 + v5);
  motion[1] = (uint32_t *)((char *)v4 + v2);
  v40.x = 22633.779;
  motion[2] = (uint32_t *)((char *)v4 + v3);
  motion[3] = (uint32_t *)((char *)v4 + v6);
  v40.y = 10254.28;
  v40.z = -36313.699;
  v41 = 22633.779;
  v42 = -18215.59;
  v43 = -151232.8;
  if ( pSUB && !CheckAshleyActive() )
  {
    MessageControl::MesSet(
      &cMesCtrl,
      0x76u,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
      1u,
      0,
      0,
      5);
    SceExit();
  }
  SceEventStart(0);
  SndStrReq(1, 0xE1, 0x80000003, 0, 0, 0.0);
  pPL->setNoSuspend(pPL, 1);
  s_col = flt_827650;
  v7 = pPL;
  cModel::setPos(pPL, &newPos + a1);
  newAng.x = 0.0;
  newAng.y = s_col;
  newAng.z = 0.0;
  cModel::setAng(v7, &newAng);
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]), 3u, 0, (MOTION_FLAGS_mb)0x201u, 0);
  if ( pSUB )
  {
    SubCharCtrl(SCC_AUX_MOT, 0);
    pSUB->setNoSuspend(pSUB, 1);
    s_cola = flt_827650;
    v8 = pSUB;
    cModel::setPos(pSUB, &v40 + a1);
    newAng.x = 0.0;
    newAng.y = s_cola;
    newAng.z = 0.0;
    cModel::setAng(v8, &newAng);
    cModel::motionSet(pSUB, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x28]), 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  }
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  v9 = SetObj00(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x24],
         &pos,
         &ang);
  v27 = v9;
  v9->setNoSuspend(v9, 1);
  MotSetObj00(v9, motion[3 * a1], 1u, 0);
  e_col = 0.0;
  while ( (MotionGetState(pPL) & 4) == 0 )
  {
    v10 = pG;
    if ( pG->subCostume_4FCB == 2 )
    {
      v11 = pSUB;
      v12 = e_col;
      if ( pSUB )
      {
        s_colb = pG->deltaTime_70 + 25.0;
        if ( s_colb <= v12 )
        {
          v13 = e_col;
        }
        else
        {
          v13 = e_col;
          s_colc = 25.0 - pG->deltaTime_70;
          if ( s_colc < (double)e_col )
          {
            SndCall(8u, 0x43u, &pSUB->pos_94, pSUB->id_100, 0, 0);
            v10 = pG;
            v11 = pSUB;
            v13 = e_col;
          }
        }
        s_cold = v10->deltaTime_70 + 39.0;
        if ( s_cold > v13 )
        {
          s_cole = 39.0 - v10->deltaTime_70;
          if ( s_cole < v13 )
          {
            SndCall(8u, 0x43u, &v11->pos_94, v11->id_100, 0, 0);
            v10 = pG;
            v11 = pSUB;
            v13 = e_col;
          }
        }
        s_colf = v10->deltaTime_70 + 54.0;
        if ( s_colf <= v13 || (s_colg = 54.0 - v10->deltaTime_70, s_colg >= v13) )
        {
          e_col = v13 + v10->deltaTime_70;
        }
        else
        {
          SndCall(8u, 0x43u, &v11->pos_94, v11->id_100, 0, 0);
          e_col = e_col + pG->deltaTime_70;
        }
      }
      else
      {
        e_col = v12 + pG->deltaTime_70;
      }
    }
    SceSleep(1u);
  }
  v14 = 0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    v23 = g_R10f_work;
    do
    {
      v24 = v23->gondolaPtr_0[v14];
      if ( v24 )
      {
        cObjGondola::setMoveMotion(v24, (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x26], 0x1C2 * v14);
        v23 = g_R10f_work;
      }
      ++v14;
    }
    while ( v14 < 0xA );
    v25 = v23->gondolaPtr_0[0];
    v23->field_28 = 0;
    cObjGondola::setRidePL(v25);
    SceExec(0x14u, r10f_GondolaEmSet, 0, 0, SCE_PRIO_2, 0);
  }
  else
  {
    v15 = g_R10f_work;
    do
    {
      v16 = v15->gondolaPtr_0[v14];
      if ( v16 )
      {
        v17 = 0x1C2 * v14;
        if ( a1 )
          LODWORD(v17) = v17 + 0x190;
        else
          LODWORD(v17) = v17 + 0x96;
        v26 = v17 % 0x1194;
        if ( v14 )
        {
          v18 = (char *)pG->pRoom_40 + pG->pRoom_40[0x26];
        }
        else
        {
          v18 = (char *)pG->pRoom_40 + pG->pRoom_40[0x25];
          v16 = v15->gondolaPtr_0[0];
        }
        cObjGondola::setMoveMotion(v16, (uint32_t)v18, v26);
        g_R10f_work->gondolaPtr_0[v14]->setNoSuspend(g_R10f_work->gondolaPtr_0[v14], 1);
        v15 = g_R10f_work;
        v9 = v27;
      }
      ++v14;
    }
    while ( v14 < 0xA );
    if ( a1 )
    {
      v15->field_28 = 4;
      ang.x = 0.0;
      v20 = 5;
      v19 = -flt_827650;
    }
    else
    {
      v15->field_28 = 1;
      ang.x = 0.0;
      v19 = flt_827650;
      v20 = 6;
    }
    ang.y = v19;
    ang.z = 0.0;
    cObjGondola::setRidePL(v15->gondolaPtr_0[v15->field_28]);
    cModel::setAng(pPL, &ang);
    if ( pSUB )
      cModel::setAng(pSUB, &ang);
    CameraControl::CutCall(&CamCtrl, v20);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 0xAu, 0, 0);
    while ( (Fade[0].be_flg_18 & 1) != 0 )
      SceSleep(1u);
    v21 = g_R10f_work;
    for ( i = 0; i < 0xA; ++i )
    {
      if ( v21->gondolaPtr_0[i] )
      {
        v21->gondolaPtr_0[i]->setNoSuspend(v21->gondolaPtr_0[i], 0);
        v21 = g_R10f_work;
      }
    }
    CameraControl::Comeback(&CamCtrl, 0);
  }
  v9->setNoSuspend(v9, 0);
  cObjMgr::destroy(&ObjMgr, v9);
  pPL->setNoSuspend(pPL, 0);
  if ( pSUB )
    pSUB->setNoSuspend(pSUB, 0);
  SceEventEnd(0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
    r10f_GondolaGetOff(a1 == 0);
  SubCharCtrl(SCC_CHASE, 0);
}
// 827650: using guessed type float flt_827650;

//======================================================================
// r10f_DoorOpen
// FO: 0x004AB890 | RVA: 0x004AC490 | VA: 0x008AC490 | address: VERIFIED
// 1.1.0 FO: 0x004ACB00 | RVA: 0x004AD700 | VA: 0x008AD700 | code: same
// called by: r10f_checkFalseEyeUse
//======================================================================
void r10f_DoorOpen()
{
  cObj *v0; // eax
  cPlayer *v1; // esi
  cObj *v2; // ebx
  uint8_t v3; // di
  float taska; // [esp+18h] [ebp-74h]
  SCE_TASK *task; // [esp+18h] [ebp-74h]
  Vec dst; // [esp+1Ch] [ebp-70h] BYREF
  Vec v7; // [esp+28h] [ebp-64h] BYREF
  Vec vec; // [esp+34h] [ebp-58h] BYREF
  Vec newAng; // [esp+40h] [ebp-4Ch] BYREF
  Vec src; // [esp+4Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+58h] [ebp-34h] BYREF

  SceEventStart(0);
  v0 = r10f_setFalseEye();
  v1 = pPL;
  v2 = v0;
  pPL->setNoSuspend(pPL, 1);
  cPlWep::setTrans(v1->Wep_7D8, 0, 0);
  v1->setRightHand(v1, (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22]);
  cModel::motionSet(v1, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]), 5u, 0, (MOTION_FLAGS_mb)1u, 0);
  v3 = EspPullCoreKind();
  EstSet_0(v2, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, v3, 0, 0);
  vec.x = 13293.0;
  vec.y = 4000.0;
  vec.z = 14581.0;
  src.x = 45.540001;
  src.y = 0.0;
  src.z = -984.69;
  taska = flt_827654 * 90.0;
  v7.x = 0.0;
  v7.y = taska;
  v7.z = 0.0;
  low_RotMatrix(m, &v7);
  TransMatrix(m, &vec);
  PSMTXMultVec(m, &src, &dst);
  cModel::setPos(v1, &dst);
  newAng.x = 0.0;
  newAng.y = taska;
  newAng.z = 0.0;
  cModel::setAng(v1, &newAng);
  SndStrReq(1, 0xE3, 0x80000003, 0, 0, 0.0);
  task = SceExec(0x14u, r10f_DoorOpenCamera, 0, 0, SCE_PRIO_2, 0);
  SceSleep(0x1Eu);
  while ( MotionGetState(v1) != 4 )
    SceSleep(1u);
  SndCall(6u, 8u, 0, 0, 0, 0);
  SceSleep(0x1Eu);
  SceKill(task);
  CameraControl::Comeback(&CamCtrl, 0);
  EffectEspDelete(ESP_CORE_FLAG_NONE, v3, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, v3, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, v3, 0);
  cPlWep::setTrans(v1->Wep_7D8, 1, 0);
  v1->setRightHand(v1, 1);
  v1->setNoSuspend(v1, 0);
  v2->be_flag_4 &= ~2u;
  SceEventEnd(0);
  pG->Flags_KEY_LOCK_0_52EC[0] |= KYF_R10F_TO_R200_DOOR;
  SceAtDataReset(2u);
}
// 827654: using guessed type float flt_827654;

//======================================================================
// r10f_checkFalseEyeUse
// FO: 0x004ABB70 | RVA: 0x004AC770 | VA: 0x008AC770 | address: VERIFIED
// 1.1.0 FO: 0x004ACDE0 | RVA: 0x004AD9E0 | VA: 0x008AD9E0 | code: same
// address taken by: R10fInit
//======================================================================
void __cdecl r10f_checkFalseEyeUse()
{
  while ( !cItemMgr::check(&ItemMgr, 0x3Du) )
    SceSleep(1u);
  r10f_DoorOpen();
}

//======================================================================
// R10fInit
// FO: 0x004ABBB0 | RVA: 0x004AC7B0 | VA: 0x008AC7B0 | address: VERIFIED
// 1.1.0 FO: 0x004ACE20 | RVA: 0x004ADA20 | VA: 0x008ADA20 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R10fInit()
{
  MOTION_INFO *v0; // edi
  unsigned int i; // esi
  cObjGondola *v2; // eax
  cEm *v3; // eax
  cEm *v4; // eax
  cEmWindow *ppEm; // [esp+0h] [ebp-20h] BYREF
  Vec v6; // [esp+4h] [ebp-1Ch] BYREF
  Vec v7; // [esp+10h] [ebp-10h] BYREF

  g_R10f_work = (R10F_WORK_mb *)mem_calloc(0xB4u, 0, 0, 1, 0xDu);
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R10F_TO_R200_DOOR) == 0 )
  {
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r10f_DoorClose, 0, 1u);
    SceExec(0x14u, r10f_checkFalseEyeUse, 0, 0, SCE_PRIO_2, 0);
  }
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R11D_TO_R10F_DOOR) == 0 )
    SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r10f_DoorClose, (void *)0x11D, 1u);
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R11E_TO_R10F_DOOR) == 0 )
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r10f_DoorClose, (void *)0x11E, 1u);
  v6.x = 0.0;
  v6.y = -1000.0;
  v6.z = 0.0;
  v7.x = 0.0;
  v7.y = 0.0;
  v7.z = 0.0;
  v0 = (MOTION_INFO *)mem_calloc(0x820u, 0, 0, 1, 0xDu);
  for ( i = 0; i < 0xA; ++i )
  {
    v2 = SetGondola(
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x24],
           &v6,
           &v7);
    g_R10f_work->gondolaPtr_0[i] = v2;
    if ( v2 )
    {
      cObjGondola::setMoveMotion(v2, (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x26], 0x1C2 * i);
      if ( v0 )
        cObjGondola::setSubMotion(
          g_R10f_work->gondolaPtr_0[i],
          v0++,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x30]),
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x31]));
    }
  }
  SceAtDataSet_exec(7u, SCE_LEVEL_ANY, 0, r10f_GondolaGetOn, 0, 1u);
  SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, r10f_GondolaGetOn, (void *)1, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, r10f_GondolaGetOff, (void *)1, 1u);
    v3 = EmSetFromList2(0x32u, 1u);
    if ( v3 )
      ((void (__thiscall *)(cEm *, char *, char *, char *, char *))v3->__vftable[2].move)(
        v3,
        (char *)pG->pRoom_40 + pG->pRoom_40[0x2D],
        (char *)pG->pRoom_40 + pG->pRoom_40[0x2E],
        (char *)pG->pRoom_40 + pG->pRoom_40[0x2F],
        (char *)pG->pRoom_40 + pG->pRoom_40[0x32]);
    v4 = EmSetFromList2(0x35u, 1u);
    if ( v4 )
      ((void (__thiscall *)(cEm *, char *, char *, char *, char *))v4->__vftable[2].move)(
        v4,
        (char *)pG->pRoom_40 + pG->pRoom_40[0x2D],
        (char *)pG->pRoom_40 + pG->pRoom_40[0x2E],
        (char *)pG->pRoom_40 + pG->pRoom_40[0x2F],
        (char *)pG->pRoom_40 + pG->pRoom_40[0x32]);
  }
  if ( getRoomEtcWindow(0xCu, &ppEm, 1) )
    cEmWindow::SetBreakModel(ppEm);
  SceSetItemEvent(0xA, 0x81, 1u, 0xD, r10f_LockerOpen, r10f_LockerOpened, (void *)0x35, 0);
  SceSetItemEvent(0xB, 0x8E, 2u, 0xF, r10f_LockerOpen, r10f_LockerOpened, (void *)0x36, 0);
  SceSetItemEvent(0xC, 0x8D, 3u, 0xE, r10f_LockerOpen, r10f_LockerOpened, (void *)0x38, 0);
  SceSetItemEvent(0xE, 0x87, 4u, 0x10, r10f_TreasureBoxOpen, r10f_TreasureBoxOpened, (void *)0x5E, 0);
}

//======================================================================
// dynInit_flt_87D00C_plusPi_700810
// FO: 0x006FFC10 | RVA: 0x00700810 | VA: 0x00B00810 | address: VERIFIED
// 1.1.0 FO: 0x00700F60 | RVA: 0x00701B60 | VA: 0x00B01B60 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D00C_plusPi_700810()
{
  flt_87D00C = flt_827650 + 3.141592741012573;
}
// 827650: using guessed type float flt_827650;
// 87D00C: using guessed type float flt_87D00C;

