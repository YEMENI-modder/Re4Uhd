// st3/r310.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 21 | FO 0x0041F6B0 .. 0x006FF1B0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_820440 = 1.5707964; // weak | EXE VA 0x00C1CBD8 (1.1.0: 0x00C20440) VERIFIED
R310_WORK_mb *g_R310_work; // EXE VA 0x00C78AEC (1.1.0: 0x00C7C36C) LIKELY
float flt_87C370; // weak | EXE VA 0x00C78AF0 (1.1.0: 0x00C7C370) VERIFIED

//======================================================================
// r310_checkEmSwitch
// FO: 0x0041F6B0 | RVA: 0x004202B0 | VA: 0x008202B0 | address: VERIFIED
// 1.1.0 FO: 0x004208D0 | RVA: 0x004214D0 | VA: 0x008214D0 | code: same
// address taken by: R310Init
//======================================================================
void __cdecl __noreturn r310_checkEmSwitch()
{
  cEm *v0; // [esp+0h] [ebp-10h] BYREF
  cEm *ppEm; // [esp+4h] [ebp-Ch] BYREF
  float v2; // [esp+8h] [ebp-8h]
  float v3; // [esp+Ch] [ebp-4h]

  getRoomEtcSwitch(1u, (cEmSwitch **)&ppEm, 1);
  getRoomEtcSwitch(4u, (cEmSwitch **)&v0, 1);
  v3 = 0.0;
  v2 = 0.0;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( ppEm )
      {
        if ( cEmSwitch::ckOpen((cEmSwitch *)ppEm) || !SceAtHitCheck(0xBu) )
        {
          v3 = 0.0;
        }
        else
        {
          v3 = pG->deltaTime_70 + v3;
          if ( v3 >= 450.0 )
            cEmSwitch::setOpen((cEmSwitch *)ppEm);
        }
      }
      if ( v0 )
        break;
LABEL_14:
      SceSleep(1u);
    }
    if ( cEmSwitch::ckOpen((cEmSwitch *)v0) || !SceAtHitCheck(0xAu) )
    {
      v2 = 0.0;
      goto LABEL_14;
    }
    v2 = pG->deltaTime_70 + v2;
    if ( v2 < 450.0 )
      goto LABEL_14;
    cEmSwitch::setOpen((cEmSwitch *)v0);
    SceSleep(1u);
  }
}

//======================================================================
// r310_execHide_main
// FO: 0x0041F7D0 | RVA: 0x004203D0 | VA: 0x008203D0 | address: VERIFIED
// 1.1.0 FO: 0x004209F0 | RVA: 0x004215F0 | VA: 0x008215F0 | code: same
// called by: r310_execHide0, r310_execHide1
//======================================================================
void __usercall r310_execHide_main(int a1@<edi>, int a2)
{
  cObjScr *ObjPtr; // esi
  double v3; // st7
  double i; // st7
  int v5; // [esp+0h] [ebp-14h]
  float j; // [esp+10h] [ebp-4h]
  float v7; // [esp+1Ch] [ebp+8h]

  ObjPtr = SmdGetObjPtr(v5);
  ObjPtr->be_flag_4 |= 0x20u;
  if ( a2 )
  {
    SndCall(6u, 0x13u, &pSUB->pos_94, 0, 0, 0);
    ObjPtr->childParts_F4->ang_A0.z = pG->deltaTime_70 * 0.2000000029802322 + ObjPtr->childParts_F4->ang_A0.z;
    for ( i = 0.0; ObjPtr->childParts_F4->ang_A0.z <= 0.0; i = 0.0 )
    {
      SceSleep(1u);
      ObjPtr->childParts_F4->ang_A0.z = pG->deltaTime_70 * 0.2000000029802322 + ObjPtr->childParts_F4->ang_A0.z;
    }
    ObjPtr->childParts_F4->ang_A0.z = i;
  }
  else
  {
    if ( a1 == 8 )
      v3 = -2.0948;
    else
      v3 = -1.745;
    v7 = v3;
    SndCall(6u, 0x14u, &pSUB->pos_94, 0, 0, 0);
    ObjPtr->childParts_F4->ang_A0.z = ObjPtr->childParts_F4->ang_A0.z - pG->deltaTime_70 * 0.0;
    for ( j = pG->deltaTime_70 * 0.1000000014901161 + 0.0;
          ObjPtr->childParts_F4->ang_A0.z >= (double)v7;
          j = j + pG->deltaTime_70 * 0.1000000014901161 )
    {
      SceSleep(1u);
      ObjPtr->childParts_F4->ang_A0.z = ObjPtr->childParts_F4->ang_A0.z - pG->deltaTime_70 * j;
    }
    ObjPtr->childParts_F4->ang_A0.z = v7;
  }
}
// 4215F8: variable 'v5' is possibly undefined

//======================================================================
// r310_execHide0
// FO: 0x0041FA00 | RVA: 0x00420600 | VA: 0x00820600 | address: VERIFIED
// 1.1.0 FO: 0x00420C20 | RVA: 0x00421820 | VA: 0x00821820 | code: same
// address taken by: R310Init
//======================================================================
void __cdecl r310_execHide0(int a1)
{
  r310_execHide_main(8, a1);
}

//======================================================================
// r310_execHide1
// FO: 0x0041FA20 | RVA: 0x00420620 | VA: 0x00820620 | address: VERIFIED
// 1.1.0 FO: 0x00420C40 | RVA: 0x00421840 | VA: 0x00821840 | code: same
// address taken by: R310Init
//======================================================================
void __cdecl r310_execHide1(int a1)
{
  r310_execHide_main(0xA, a1);
}

//======================================================================
// r310_onFlag
// FO: 0x0041FA40 | RVA: 0x00420640 | VA: 0x00820640 | address: VERIFIED
// 1.1.0 FO: 0x00420C60 | RVA: 0x00421860 | VA: 0x00821860 | code: same
// address taken by: R310Init
//======================================================================
ROOM_SAVE_DATA *r310_onFlag()
{
  ROOM_SAVE_DATA *result; // eax

  result = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  result->save_flg_4[0] |= 0x20000000u;
  return result;
}

//======================================================================
// r310_stopBoxSe
// FO: 0x0041FA70 | RVA: 0x00420670 | VA: 0x00820670 | address: VERIFIED
// 1.1.0 FO: 0x00420C90 | RVA: 0x00421890 | VA: 0x00821890 | code: same
// called by: nobody found
//======================================================================
void __usercall r310_stopBoxSe(Vec *a1@<eax>)
{
  if ( g_R310_work->SndHandleId_14 )
  {
    if ( a1 )
    {
      SndCall(6u, 1u, a1, 0, 0, 0);
      SceSleep(5u);
    }
    SndStop(g_R310_work->SndHandleId_14, 2);
    g_R310_work->SndHandleId_14 = 0;
  }
}

//======================================================================
// r310_pushBox2_ashley
// FO: 0x0041FAD0 | RVA: 0x004206D0 | VA: 0x008206D0 | address: VERIFIED
// 1.1.0 FO: 0x00420CF0 | RVA: 0x004218F0 | VA: 0x008218F0 | code: same
// address taken by: r310_pushBox2_leon
//======================================================================
void __cdecl r310_pushBox2_ashley()
{
  double i; // st7
  double z; // st7
  double v2; // st7
  double v3; // st7
  float *p_y; // esi
  Vec *p_ang_A0; // esi
  cSubChar *v6; // edi
  bool SubCharGetCondition_related_18; // zf
  float ry; // [esp+Ch] [ebp-40h]
  float v9; // [esp+1Ch] [ebp-30h]
  float v10; // [esp+20h] [ebp-2Ch]
  float v11; // [esp+20h] [ebp-2Ch]
  Vec b; // [esp+24h] [ebp-28h] BYREF
  Vec a; // [esp+30h] [ebp-1Ch] BYREF
  Vec x; // [esp+3Ch] [ebp-10h] BYREF

  if ( pSUB )
  {
    for ( i = 0.0; ; i = pG->deltaTime_70 + v10 )
    {
      v10 = i;
      if ( v10 >= 90.0 )
        break;
      if ( PSVECSquareDistance(&pSUB->pos_94, &pPL->pos_94) < 16000000.0 )
        goto LABEL_10;
      SceSleep(1u);
    }
    if ( !pSys->language_8 )
    {
      SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
      g_R310_work->pushBox_ashley_TaskPtr_C = 0;
    }
    SceExit();
LABEL_10:
    while ( (SubCharGetStatus() & 0x80u) != 0 )
      SceSleep(1u);
    x.x = pPL->pos_94.x;
    x.y = pPL->pos_94.y;
    z = pPL->pos_94.z;
    if ( SceAtHitCheck(7u) )
      v2 = z - 800.0;
    else
      v2 = z + 800.0;
    x.z = v2;
    v3 = PSVECSquareDistance(&pSUB->pos_94, &x);
    ry = 193.0;
    if ( v3 < 90000.0 )
    {
      SubCharMoveTo(x.x, x.y, x.z, ry, 0);
      SceSleep(1u);
    }
    else
    {
      SubCharMoveTo(x.x, x.y, x.z, ry, 0);
      while ( (SubCharGetStatus() & 0x800000) == 0 )
        SceSleep(1u);
    }
    while ( (SubCharGetStatus() & 1) == 0 )
    {
      if ( (SubCharGetStatus() & 2) != 0 )
        break;
      SceSleep(1u);
    }
    SubCharCtrl(SCC_AUX_MOT, 0);
    a.x = pSUB->pos_94.x + 500.0;
    a.y = pSUB->pos_94.y;
    a.z = pSUB->pos_94.z;
    PSVECSubtract(&a, &pSUB->pos_94, &b);
    PSVECScale(&b, &b, 0.083333336);
    cModel::motionSet(pSUB, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
    if ( MotionGetState(pSUB) == 4 )
    {
LABEL_27:
      pSUB->ang_A0.y = 1.5707964;
      cModel::setAng(pSUB, &pSUB->ang_A0);
      v9 = pSUB->pos_94.z;
      cModel::motionSet(pSUB, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]), 0, 0, (MOTION_FLAGS_mb)5u, 0);
      pG->Flags_ROOM_0_174[0] |= 0x40000000u;
      while ( (SubCharGetStatus() & 0x80u) == 0 )
      {
        if ( (SubCharGetStatus() & 0x2000000) != 0 )
          break;
        pSUB->pos_94.z = v9;
        cModel::setPos(pSUB, &pSUB->pos_94);
        SceSleep(1u);
      }
    }
    else
    {
      while ( (SubCharGetStatus() & 0x80u) == 0 && (SubCharGetStatus() & 0x2000000) == 0 )
      {
        PSVECAdd(&pSUB->pos_94, &b, &pSUB->pos_94);
        p_y = &pSUB->ang_A0.y;
        v11 = pG->deltaTime_70 * 0.1745329300562541;
        *p_y = Muku2(pSUB->ang_A0.y, 1.5707964, v11) + *p_y;
        p_ang_A0 = &pSUB->ang_A0;
        v6 = pSUB;
        cModel::setPos(pSUB, &pSUB->pos_94);
        cModel::setAng(v6, p_ang_A0);
        SceSleep(1u);
        if ( MotionGetState(pSUB) == 4 )
          goto LABEL_27;
      }
    }
    pG->Flags_ROOM_0_174[0] &= ~0x40000000u;
    SubCharGetCondition_related_18 = g_R310_work->SubCharGetCondition_related_18;
    g_R310_work->pushBox_ashley_TaskPtr_C = 0;
    if ( SubCharGetCondition_related_18 )
      SubCharCtrl(SCC_STAY, 0);
    else
      SubCharCtrl(SCC_CHASE, 0);
  }
  else
  {
    g_R310_work->pushBox_ashley_TaskPtr_C = 0;
  }
}

//======================================================================
// r310_pushBox2_leon
// FO: 0x00420010 | RVA: 0x00420C10 | VA: 0x00820C10 | address: VERIFIED
// 1.1.0 FO: 0x00421230 | RVA: 0x00421E30 | VA: 0x00821E30 | code: same
// address taken by: r310_pushBox2
//======================================================================
void __cdecl r310_pushBox2_leon()
{
  double v0; // st7
  float *p_y; // esi
  Vec *p_ang_A0; // esi
  cPlayer *v3; // edi
  R310_WORK_mb *v4; // ecx
  bool SubCharGetCondition_related_18; // zf
  float z; // [esp+20h] [ebp-24h]
  float v7; // [esp+24h] [ebp-20h]
  Vec b; // [esp+28h] [ebp-1Ch] BYREF
  Vec a; // [esp+34h] [ebp-10h] BYREF

  pPL->beginEvent(pPL, 0);
  pPL->atari_2B4.m_flag_1A |= 0x100u;
  PlSetHand(1u, 0);
  a.x = pPL->pos_94.x + 500.0;
  a.y = pPL->pos_94.y;
  a.z = pPL->pos_94.z;
  if ( SceAtHitCheck(7u) )
    v0 = -16400.0;
  else
    v0 = -17100.0;
  a.z = v0;
  PSVECSubtract(&a, &pPL->pos_94, &b);
  PSVECScale(&b, &b, 0.083333336);
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
  if ( MotionGetState(pPL) == 4 )
  {
LABEL_7:
    pPL->ang_A0.y = 1.5707964;
    cModel::setAng(pPL, &pPL->ang_A0);
    z = pPL->pos_94.z;
    g_R310_work->SubCharGetCondition_related_18 = 0;
    if ( (SubCharGetCondition() & 2) != 0 )
      g_R310_work->SubCharGetCondition_related_18 = 1;
    g_R310_work->pushBox_ashley_TaskPtr_C = SceExec(0x14u, r310_pushBox2_ashley, 0, 0, SCE_PRIO_2, 0);
    cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]), 0, 0, (MOTION_FLAGS_mb)5u, 0);
    pG->Flags_ROOM_0_174[0] |= 0x80000000;
    if ( (PlGetStatus() & 0x20000) != 0 )
    {
      while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0
           && g_R310_work->pushBox_ashley_TaskPtr_C )
      {
        if ( !KeyOnCheck_0(KEY_A) )
        {
          pG->Flags_ROOM_0_174[0] &= ~0x80000000;
          cModel::motionSet(
            pPL,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
            0,
            0,
            (MOTION_FLAGS_mb)1u,
            0);
          while ( MotionGetState(pPL) != 4 )
          {
            if ( (PlGetStatus() & 0x20000) == 0 )
              break;
            pPL->pos_94.z = z;
            cModel::setPos(pPL, &pPL->pos_94);
            SceSleep(1u);
          }
          break;
        }
        pPL->pos_94.z = z;
        cModel::setPos(pPL, &pPL->pos_94);
        SceSleep(1u);
        if ( (PlGetStatus() & 0x20000) == 0 )
          break;
      }
    }
  }
  else
  {
    while ( (PlGetStatus() & 0x20000) != 0 )
    {
      PSVECAdd(&pPL->pos_94, &b, &pPL->pos_94);
      p_y = &pPL->ang_A0.y;
      v7 = pG->deltaTime_70 * 0.1745329300562541;
      *p_y = Muku2(pPL->ang_A0.y, 1.5707964, v7) + *p_y;
      p_ang_A0 = &pPL->ang_A0;
      v3 = pPL;
      cModel::setPos(pPL, &pPL->pos_94);
      cModel::setAng(v3, p_ang_A0);
      SceSleep(1u);
      if ( MotionGetState(pPL) == 4 )
        goto LABEL_7;
    }
  }
  v4 = g_R310_work;
  if ( g_R310_work->pushBox_ashley_TaskPtr_C )
  {
    pG->Flags_ROOM_0_174[0] &= ~0x40000000u;
    SceKill(v4->pushBox_ashley_TaskPtr_C);
    SubCharGetCondition_related_18 = g_R310_work->SubCharGetCondition_related_18;
    g_R310_work->pushBox_ashley_TaskPtr_C = 0;
    if ( SubCharGetCondition_related_18 )
      SubCharCtrl(SCC_STAY, 0);
    else
      SubCharCtrl(SCC_CHASE, 0);
  }
  PlSetHand(0, 0);
  pPL->endEvent(pPL, 2);
  g_R310_work->pushBox_leon_TaskPtr_8 = 0;
}

//======================================================================
// r310_pushBox2
// FO: 0x00420500 | RVA: 0x00421100 | VA: 0x00821100 | address: VERIFIED
// 1.1.0 FO: 0x00421720 | RVA: 0x00422320 | VA: 0x00822320 | code: same
// address taken by: r310_initBoxPush
//======================================================================
void r310_pushBox2()
{
  SCE_TASK *v0; // eax
  R310_WORK_mb *v1; // ecx
  int v2; // eax
  uint32_t v3; // eax
  cObj *SmdObjPtr_4; // edx
  bool v5; // c0
  Vec *p_pos_94; // edx
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  SceAtSetEnable(6u, 0);
  v0 = SceExec(0x14u, r310_pushBox2_leon, 0, 0, SCE_PRIO_2, 0);
  v1 = g_R310_work;
  g_R310_work->pushBox_leon_TaskPtr_8 = v0;
  if ( v1->SndHandleId_14 )
  {
    SndStop(v1->SndHandleId_14, 2);
    v1 = g_R310_work;
    g_R310_work->SndHandleId_14 = 0;
  }
  if ( v1->pushBox_leon_TaskPtr_8 )
  {
    do
    {
      v2 = pG->Flags_ROOM_0_174[0];
      if ( v2 < 0 && (v2 & 0x40000000) != 0 )
      {
        v1->SmdObjPtr_4->pos_94.x = pG->deltaTime_70 * 10.0 + v1->SmdObjPtr_4->pos_94.x;
        if ( !v1->SndHandleId_14 )
        {
          v3 = SndCall(6u, 0x55u, &v1->SmdObjPtr_4->pos_94, 0, 0, 0);
          v1 = g_R310_work;
          g_R310_work->SndHandleId_14 = v3;
        }
        if ( v1->SmdObjPtr_4->pos_94.x > -13200.0 )
        {
          SceAtSetEnable(0xEu, 0);
          v1 = g_R310_work;
        }
        SmdObjPtr_4 = v1->SmdObjPtr_4;
        v5 = SmdObjPtr_4->pos_94.x > -12500.0;
        p_pos_94 = &SmdObjPtr_4->pos_94;
        if ( v5 )
        {
          if ( v1->SndHandleId_14 )
          {
            if ( p_pos_94 )
            {
              SndCall(6u, 1u, p_pos_94, 0, 0, 0);
              SceSleep(5u);
              v1 = g_R310_work;
            }
            SndStop(v1->SndHandleId_14, 2);
            g_R310_work->SndHandleId_14 = 0;
          }
          RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
          RoomSavePtr->save_flg_4[0] |= 0x20000000u;
          SceExit();
        }
      }
      else if ( v1->SndHandleId_14 )
      {
        if ( v1->SmdObjPtr_4 != (cObj *)0xFFFFFF6C )
        {
          SndCall(6u, 1u, &v1->SmdObjPtr_4->pos_94, 0, 0, 0);
          SceSleep(5u);
          v1 = g_R310_work;
        }
        SndStop(v1->SndHandleId_14, 2);
        g_R310_work->SndHandleId_14 = 0;
      }
      SceSleep(1u);
      v1 = g_R310_work;
    }
    while ( g_R310_work->pushBox_leon_TaskPtr_8 );
  }
  if ( v1->SndHandleId_14 )
  {
    if ( v1->SmdObjPtr_4 != (cObj *)0xFFFFFF6C )
    {
      SndCall(6u, 1u, &v1->SmdObjPtr_4->pos_94, 0, 0, 0);
      SceSleep(5u);
      v1 = g_R310_work;
    }
    SndStop(v1->SndHandleId_14, 2);
    g_R310_work->SndHandleId_14 = 0;
  }
  SceAtSetEnable(6u, 1);
}

//======================================================================
// r310_fallBox1
// FO: 0x00420790 | RVA: 0x00421390 | VA: 0x00821390 | address: VERIFIED
// 1.1.0 FO: 0x004219B0 | RVA: 0x004225B0 | VA: 0x008225B0 | code: same
// address taken by: r310_pushBox1
//======================================================================
void __cdecl r310_fallBox1()
{
  R310_WORK_mb *v0; // ecx
  cObj *SmdObjPtr_0; // edx
  double v2; // st7
  float y; // [esp+0h] [ebp-Ch]
  float v4; // [esp+4h] [ebp-8h]
  float v5; // [esp+8h] [ebp-4h]

  v0 = g_R310_work;
  for ( g_R310_work->SmdObjPtr_0->ang_A0.z = pG->deltaTime_70 * 0.03490658476948738 + g_R310_work->SmdObjPtr_0->ang_A0.z;
        v0->SmdObjPtr_0->ang_A0.z <= 0.7853981852531433;
        g_R310_work->SmdObjPtr_0->ang_A0.z = pG->deltaTime_70 * 0.03490658476948738 + g_R310_work->SmdObjPtr_0->ang_A0.z )
  {
    SceSleep(1u);
    v0 = g_R310_work;
  }
  y = v0->SmdObjPtr_0->pos_94.y;
  v5 = 0.034906585;
  v4 = 0.0;
  while ( 1 )
  {
    SmdObjPtr_0 = v0->SmdObjPtr_0;
    v5 = pG->deltaTime_70 * 0.009999999776482582 + v5;
    v2 = v0->SmdObjPtr_0->ang_A0.z >= 1.570796370506287 ? 1.5707964 : v5 * pG->deltaTime_70 + SmdObjPtr_0->ang_A0.z;
    SmdObjPtr_0->ang_A0.z = v2;
    v0->SmdObjPtr_0->pos_94.y = v0->SmdObjPtr_0->pos_94.y - pG->deltaTime_70 * v4;
    v4 = v4 + pG->deltaTime_70 * 13.0;
    if ( y - v0->SmdObjPtr_0->pos_94.y > 1000.0 )
      break;
    SceSleep(1u);
    v0 = g_R310_work;
  }
  SndStop(v0->SndHandleId_14, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
  SndCall(6u, 0, &g_R310_work->SmdObjPtr_0->pos_94, 0, 0, 0);
  SceAtSetEnable(0, 0);
  SceAtSetEnable(0xCu, 0);
  SceAtSetEnable(3u, 0);
}

//======================================================================
// r310_pushBox1_ashley
// FO: 0x004209B0 | RVA: 0x004215B0 | VA: 0x008215B0 | address: VERIFIED
// 1.1.0 FO: 0x00421BD0 | RVA: 0x004227D0 | VA: 0x008227D0 | code: same
// address taken by: r310_pushBox1_leon
//======================================================================
void __cdecl r310_pushBox1_ashley()
{
  double i; // st7
  double z; // st7
  double v2; // st7
  double v3; // st7
  float *p_y; // esi
  Vec *p_ang_A0; // esi
  cSubChar *v6; // edi
  bool SubCharGetCondition_related_18; // zf
  float ry; // [esp+Ch] [ebp-40h]
  float v9; // [esp+1Ch] [ebp-30h]
  float v10; // [esp+20h] [ebp-2Ch]
  float v11; // [esp+20h] [ebp-2Ch]
  Vec b; // [esp+24h] [ebp-28h] BYREF
  Vec a; // [esp+30h] [ebp-1Ch] BYREF
  Vec x; // [esp+3Ch] [ebp-10h] BYREF

  if ( pSUB )
  {
    for ( i = 0.0; ; i = pG->deltaTime_70 + v10 )
    {
      v10 = i;
      if ( v10 >= 90.0 )
        break;
      if ( PSVECSquareDistance(&pSUB->pos_94, &pPL->pos_94) < 16000000.0 )
        goto LABEL_10;
      SceSleep(1u);
    }
    if ( !pSys->language_8 )
    {
      SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
      g_R310_work->pushBox_ashley_TaskPtr_C = 0;
    }
    SceExit();
LABEL_10:
    while ( (SubCharGetStatus() & 0x80u) != 0 )
      SceSleep(1u);
    x.x = pPL->pos_94.x;
    x.y = pPL->pos_94.y;
    z = pPL->pos_94.z;
    if ( SceAtHitCheck(2u) )
      v2 = z + 800.0;
    else
      v2 = z - 800.0;
    x.z = v2;
    v3 = PSVECSquareDistance(&pSUB->pos_94, &x);
    ry = 193.0;
    if ( v3 < 90000.0 )
    {
      SubCharMoveTo(x.x, x.y, x.z, ry, 0);
      SceSleep(1u);
    }
    else
    {
      SubCharMoveTo(x.x, x.y, x.z, ry, 0);
      while ( (SubCharGetStatus() & 0x800000) == 0 )
        SceSleep(1u);
    }
    while ( (SubCharGetStatus() & 1) == 0 )
    {
      if ( (SubCharGetStatus() & 2) != 0 )
        break;
      SceSleep(1u);
    }
    SubCharCtrl(SCC_AUX_MOT, 0);
    a.x = pSUB->pos_94.x - 500.0;
    a.y = pSUB->pos_94.y;
    a.z = pSUB->pos_94.z;
    PSVECSubtract(&a, &pSUB->pos_94, &b);
    PSVECScale(&b, &b, 0.083333336);
    cModel::motionSet(pSUB, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
    if ( MotionGetState(pSUB) == 4 )
    {
LABEL_27:
      pSUB->ang_A0.y = -1.5707964;
      cModel::setAng(pSUB, &pSUB->ang_A0);
      v9 = pSUB->pos_94.z;
      cModel::motionSet(pSUB, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]), 0, 0, (MOTION_FLAGS_mb)5u, 0);
      pG->Flags_ROOM_0_174[0] |= 0x40000000u;
      while ( (SubCharGetStatus() & 0x80u) == 0 )
      {
        if ( (SubCharGetStatus() & 0x2000000) != 0 )
          break;
        pSUB->pos_94.z = v9;
        cModel::setPos(pSUB, &pSUB->pos_94);
        SceSleep(1u);
      }
    }
    else
    {
      while ( (SubCharGetStatus() & 0x80u) == 0 && (SubCharGetStatus() & 0x2000000) == 0 )
      {
        PSVECAdd(&pSUB->pos_94, &b, &pSUB->pos_94);
        p_y = &pSUB->ang_A0.y;
        v11 = pG->deltaTime_70 * 0.1745329300562541;
        *p_y = Muku2(pSUB->ang_A0.y, -1.5707964, v11) + *p_y;
        p_ang_A0 = &pSUB->ang_A0;
        v6 = pSUB;
        cModel::setPos(pSUB, &pSUB->pos_94);
        cModel::setAng(v6, p_ang_A0);
        SceSleep(1u);
        if ( MotionGetState(pSUB) == 4 )
          goto LABEL_27;
      }
    }
    pG->Flags_ROOM_0_174[0] &= ~0x40000000u;
    SubCharGetCondition_related_18 = g_R310_work->SubCharGetCondition_related_18;
    g_R310_work->pushBox_ashley_TaskPtr_C = 0;
    if ( SubCharGetCondition_related_18 )
      SubCharCtrl(SCC_STAY, 0);
    else
      SubCharCtrl(SCC_CHASE, 0);
  }
  else
  {
    g_R310_work->pushBox_ashley_TaskPtr_C = 0;
  }
}

//======================================================================
// r310_pushBox1_leon
// FO: 0x00420EF0 | RVA: 0x00421AF0 | VA: 0x00821AF0 | address: VERIFIED
// 1.1.0 FO: 0x00422110 | RVA: 0x00422D10 | VA: 0x00822D10 | code: same
// address taken by: r310_pushBox1
//======================================================================
void __cdecl r310_pushBox1_leon()
{
  double v0; // st7
  float *p_y; // esi
  Vec *p_ang_A0; // esi
  cPlayer *v3; // edi
  R310_WORK_mb *v4; // ecx
  bool SubCharGetCondition_related_18; // zf
  float z; // [esp+20h] [ebp-24h]
  float v7; // [esp+24h] [ebp-20h]
  Vec b; // [esp+28h] [ebp-1Ch] BYREF
  Vec a; // [esp+34h] [ebp-10h] BYREF

  pPL->beginEvent(pPL, 0);
  pPL->atari_2B4.m_flag_1A |= 0x100u;
  PlSetHand(1u, 0);
  a.x = pPL->pos_94.x - 500.0;
  a.y = pPL->pos_94.y;
  a.z = pPL->pos_94.z;
  if ( SceAtHitCheck(2u) )
    v0 = -26400.0;
  else
    v0 = -25600.0;
  a.z = v0;
  PSVECSubtract(&a, &pPL->pos_94, &b);
  PSVECScale(&b, &b, 0.083333336);
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
  if ( MotionGetState(pPL) == 4 )
  {
LABEL_7:
    pPL->ang_A0.y = -1.5707964;
    cModel::setAng(pPL, &pPL->ang_A0);
    z = pPL->pos_94.z;
    g_R310_work->SubCharGetCondition_related_18 = 0;
    if ( (SubCharGetCondition() & 2) != 0 )
      g_R310_work->SubCharGetCondition_related_18 = 1;
    g_R310_work->pushBox_ashley_TaskPtr_C = SceExec(0x14u, r310_pushBox1_ashley, 0, 0, SCE_PRIO_2, 0);
    cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]), 0, 0, (MOTION_FLAGS_mb)5u, 0);
    pG->Flags_ROOM_0_174[0] |= 0x80000000;
    if ( (PlGetStatus() & 0x20000) != 0 )
    {
      while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0
           && g_R310_work->pushBox_ashley_TaskPtr_C )
      {
        if ( (Key.btn_on_18.lo & 0x80000) == 0 )
        {
          pG->Flags_ROOM_0_174[0] &= ~0x80000000;
          cModel::motionSet(
            pPL,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
            0,
            0,
            (MOTION_FLAGS_mb)1u,
            0);
          while ( MotionGetState(pPL) != 4 )
          {
            if ( (PlGetStatus() & 0x20000) == 0 )
              break;
            pPL->pos_94.z = z;
            cModel::setPos(pPL, &pPL->pos_94);
            SceSleep(1u);
          }
          break;
        }
        pPL->pos_94.z = z;
        cModel::setPos(pPL, &pPL->pos_94);
        SceSleep(1u);
        if ( (PlGetStatus() & 0x20000) == 0 )
          break;
      }
    }
  }
  else
  {
    while ( (PlGetStatus() & 0x20000) != 0 )
    {
      PSVECAdd(&pPL->pos_94, &b, &pPL->pos_94);
      p_y = &pPL->ang_A0.y;
      v7 = pG->deltaTime_70 * 0.1745329300562541;
      *p_y = Muku2(pPL->ang_A0.y, -1.5707964, v7) + *p_y;
      p_ang_A0 = &pPL->ang_A0;
      v3 = pPL;
      cModel::setPos(pPL, &pPL->pos_94);
      cModel::setAng(v3, p_ang_A0);
      SceSleep(1u);
      if ( MotionGetState(pPL) == 4 )
        goto LABEL_7;
    }
  }
  v4 = g_R310_work;
  if ( g_R310_work->pushBox_ashley_TaskPtr_C )
  {
    pG->Flags_ROOM_0_174[0] &= ~0x40000000u;
    SceKill(v4->pushBox_ashley_TaskPtr_C);
    SubCharGetCondition_related_18 = g_R310_work->SubCharGetCondition_related_18;
    g_R310_work->pushBox_ashley_TaskPtr_C = 0;
    if ( SubCharGetCondition_related_18 )
      SubCharCtrl(SCC_STAY, 0);
    else
      SubCharCtrl(SCC_CHASE, 0);
  }
  PlSetHand(0, 0);
  pPL->endEvent(pPL, 2);
  g_R310_work->pushBox_leon_TaskPtr_8 = 0;
}

//======================================================================
// r310_pushBox1
// FO: 0x004213D0 | RVA: 0x00421FD0 | VA: 0x00821FD0 | address: VERIFIED
// 1.1.0 FO: 0x004225F0 | RVA: 0x004231F0 | VA: 0x008231F0 | code: same
// address taken by: r310_initBoxPush
//======================================================================
void r310_pushBox1()
{
  SCE_TASK *v0; // eax
  R310_WORK_mb *v1; // ecx
  int v2; // eax
  uint32_t *p_SndHandleId_14; // esi
  uint32_t v4; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  SceAtSetEnable(1u, 0);
  v0 = SceExec(0x14u, r310_pushBox1_leon, 0, 0, SCE_PRIO_2, 0);
  v1 = g_R310_work;
  g_R310_work->pushBox_leon_TaskPtr_8 = v0;
  if ( v1->SndHandleId_14 )
  {
    SndStop(v1->SndHandleId_14, 2);
    v1 = g_R310_work;
    g_R310_work->SndHandleId_14 = 0;
  }
  if ( v1->pushBox_leon_TaskPtr_8 )
  {
    do
    {
      v2 = pG->Flags_ROOM_0_174[0];
      if ( v2 < 0 && (v2 & 0x40000000) != 0 )
      {
        p_SndHandleId_14 = &v1->SndHandleId_14;
        v1->SmdObjPtr_0->pos_94.x = v1->SmdObjPtr_0->pos_94.x - pG->deltaTime_70 * 10.0;
        if ( !v1->SndHandleId_14 )
        {
          p_SndHandleId_14 = &v1->SndHandleId_14;
          v4 = SndCall(6u, 0x55u, &v1->SmdObjPtr_0->pos_94, 0, 0, 0);
          v1 = g_R310_work;
          *p_SndHandleId_14 = v4;
        }
        if ( v1->SmdObjPtr_0->pos_94.x < -23300.0 )
        {
          if ( *p_SndHandleId_14 )
          {
            if ( v1->SmdObjPtr_0 != (cObj *)0xFFFFFF6C )
            {
              SndCall(6u, 1u, &v1->SmdObjPtr_0->pos_94, 0, 0, 0);
              SceSleep(5u);
              v1 = g_R310_work;
            }
            SndStop(v1->SndHandleId_14, 2);
            g_R310_work->SndHandleId_14 = 0;
          }
          RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
          RoomSavePtr->save_flg_4[0] |= 0x40000000u;
          SceExec(0x14u, r310_fallBox1, 0, 0, SCE_PRIO_2, 0);
          SceSleep(0x1Eu);
          setEm(0x69u, 0xFFFFFFFF, 1, 1, 1);
          qmemcpy(&pG->Em_list_5410[0x69], &pG->Em_list_5410[0x7D], sizeof(pG->Em_list_5410[0x69]));
          EmListSetAlive(0x69u, 1);
          SceExit();
        }
      }
      else if ( v1->SndHandleId_14 )
      {
        if ( v1->SmdObjPtr_0 != (cObj *)0xFFFFFF6C )
        {
          SndCall(6u, 1u, &v1->SmdObjPtr_0->pos_94, 0, 0, 0);
          SceSleep(5u);
          v1 = g_R310_work;
        }
        SndStop(v1->SndHandleId_14, 2);
        g_R310_work->SndHandleId_14 = 0;
      }
      SceSleep(1u);
      v1 = g_R310_work;
    }
    while ( g_R310_work->pushBox_leon_TaskPtr_8 );
  }
  if ( v1->SndHandleId_14 )
  {
    if ( v1->SmdObjPtr_0 != (cObj *)0xFFFFFF6C )
    {
      SndCall(6u, 1u, &v1->SmdObjPtr_0->pos_94, 0, 0, 0);
      SceSleep(5u);
      v1 = g_R310_work;
    }
    SndStop(v1->SndHandleId_14, 2);
    g_R310_work->SndHandleId_14 = 0;
  }
  SceAtSetEnable(1u, 1);
}

//======================================================================
// r310_initBoxPush
// FO: 0x00421690 | RVA: 0x00422290 | VA: 0x00822290 | address: VERIFIED
// 1.1.0 FO: 0x004228B0 | RVA: 0x004234B0 | VA: 0x008234B0 | code: same
// called by: R310Init
//======================================================================
void r310_initBoxPush()
{
  cObjScr *ObjPtr; // eax
  cObj *SmdObjPtr_0; // esi
  cObjScr *v2; // eax
  Vec newAng; // [esp+0h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+Ch] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(3);
  g_R310_work->SmdObjPtr_0 = ObjPtr;
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
    {
      SceAtSetEnable(0, 0);
      SceAtSetEnable(0xCu, 0);
      SceAtSetEnable(3u, 0);
      newPos.x = -23300.0;
      newPos.y = -1008.0;
      newPos.z = -25845.0;
      newAng.x = 0.0;
      newAng.y = 0.0;
      newAng.z = 1.5707964;
      SmdObjPtr_0 = g_R310_work->SmdObjPtr_0;
      cModel::setPos(g_R310_work->SmdObjPtr_0, &newPos);
      cModel::setAng(SmdObjPtr_0, &newAng);
    }
    else
    {
      SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r310_pushBox1, 0, 1u);
      SceAtSetParent_0(1u, g_R310_work->SmdObjPtr_0, 0);
      SceAtSetParent_0(0, g_R310_work->SmdObjPtr_0, 0);
      SceAtSetParent_0(0xCu, g_R310_work->SmdObjPtr_0, 0);
      SceAtSetParent_0(2u, g_R310_work->SmdObjPtr_0, 0);
    }
  }
  v2 = SmdGetObjPtr(4);
  g_R310_work->SmdObjPtr_4 = v2;
  if ( v2 )
  {
    v2->be_flag_4 |= 0x20u;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
    {
      SceAtSetParent_0(5u, g_R310_work->SmdObjPtr_4, 0);
      SceAtSetParent_0(0xDu, g_R310_work->SmdObjPtr_4, 0);
      SceAtSetEnable(0xEu, 0);
      g_R310_work->SmdObjPtr_4->pos_94.x = -12500.0;
    }
    else
    {
      SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r310_pushBox2, 0, 1u);
      SceAtSetParent_0(6u, g_R310_work->SmdObjPtr_4, 0);
      SceAtSetParent_0(5u, g_R310_work->SmdObjPtr_4, 0);
      SceAtSetParent_0(0xDu, g_R310_work->SmdObjPtr_4, 0);
      SceAtSetParent_0(7u, g_R310_work->SmdObjPtr_4, 0);
    }
  }
}

//======================================================================
// r310_checkBgm
// FO: 0x00421940 | RVA: 0x00422540 | VA: 0x00822540 | address: VERIFIED
// 1.1.0 FO: 0x00422B60 | RVA: 0x00423760 | VA: 0x00823760 | code: same
// address taken by: R310Init
//======================================================================
void __cdecl __noreturn r310_checkBgm()
{
  while ( 1 )
  {
    while ( !SceCkFindPL(0) )
      SceSleep(1u);
    SndRoomStrStart(1u, 3u, 1);
    while ( SceCountEmAlive(0x36, 0xFFFFFFFF) )
      SceSleep(1u);
    SndRoomStrStop(3);
    SceSleep(0x5Au);
  }
}

//======================================================================
// r310_checkEmStandUp_end
// FO: 0x004219D0 | RVA: 0x004225D0 | VA: 0x008225D0 | address: VERIFIED
// 1.1.0 FO: 0x00422BF0 | RVA: 0x004237F0 | VA: 0x008237F0 | code: same
// called by: r310_checkEmStandUp
//======================================================================
void __cdecl r310_checkEmStandUp_end()
{
  GLOBAL_WK *v0; // eax
  char curEmListNumber_4FB3; // cl
  cEm *Ptr; // eax
  __int16 v3[6]; // [esp+8h] [ebp-Ch] BYREF

  SceEventEnd(0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  CameraControl::Comeback(&CamCtrl, 0);
  cEmWrap::cEmWrap((cEmWrap *)v3);
  cEmWrap::setEm((cEmWrap *)v3, 0x5Au, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setNoSuspend((cEmWrap *)v3, 0);
  if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
  {
    CameraControl::clearAttachCamera(&CamCtrl);
    cEmWrap::destroy((cEmWrap *)v3);
    v0 = pG;
    curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
    if ( curEmListNumber_4FB3 >= 0 )
    {
      pG->Em_flg_502C[curEmListNumber_4FB3][2] &= ~0x20u;
      v0 = pG;
    }
    qmemcpy(&v0->Em_list_5410[0x5A], &v0->Em_list_5410[0xBE], sizeof(v0->Em_list_5410[0x5A]));
    cEmWrap::setEm((cEmWrap *)v3, 0x5Au, 0xFFFFFFFF, 1, 1, 1);
    if ( cEmWrap::getPtr((cEmWrap *)v3) )
    {
      Ptr = cEmWrap::getPtr((cEmWrap *)v3);
      SceAtSetEmItem_1(Ptr, 0x85u);
    }
  }
  SndCall(6u, 2u, 0, 0, 0, 0);
  qmemcpy(&pG->Em_list_5410[0x5A], &pG->Em_list_5410[0x7C], sizeof(pG->Em_list_5410[0x5A]));
  EmListSetAlive(0x5Au, 1);
}

//======================================================================
// r310_checkEmStandUp
// FO: 0x00421B40 | RVA: 0x00422740 | VA: 0x00822740 | address: VERIFIED
// 1.1.0 FO: 0x00422D60 | RVA: 0x00423960 | VA: 0x00823960 | code: same
// address taken by: R310EventS00
//======================================================================
void __cdecl r310_checkEmStandUp()
{
  cEm *Ptr; // eax
  cEm *v1; // eax
  cEmWrap v2; // [esp+0h] [ebp-10h] BYREF
  cEm *ppEm; // [esp+Ch] [ebp-4h] BYREF

  cEmWrap::cEmWrap(&v2);
  cEmWrap::setEm(&v2, 0x5Au, 0xFFFFFFFF, 1, 1, 1);
  getRoomEtcSwitch(1u, (cEmSwitch **)&ppEm, 1);
  if ( ppEm )
  {
    while ( !cEmSwitch::ckOpen((cEmSwitch *)ppEm) )
      SceSleep(1u);
    SceSleep(0x1Eu);
    SceSetEventCancel(1, r310_checkEmStandUp_end, 0, 2, 1);
    SceEventStart(1);
    pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
    CameraControl::clearAttachCamera(&CamCtrl);
    cEmWrap::setPtr(&v2, 0x5A, 0xFFFFFFFF, 1);
    cEmWrap::setFlag(&v2, 1);
    cEmWrap::setNoSuspend(&v2, 1u);
    if ( cEmWrap::getPtr(&v2) )
    {
      Ptr = cEmWrap::getPtr(&v2);
      if ( !MotionGetState(Ptr) )
      {
        do
        {
          SceSleep(1u);
          v1 = cEmWrap::getPtr(&v2);
        }
        while ( !MotionGetState(v1) );
      }
    }
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    r310_checkEmStandUp_end();
  }
}

//======================================================================
// R310EventS00
// FO: 0x00421CA0 | RVA: 0x004228A0 | VA: 0x008228A0 | address: VERIFIED
// 1.1.0 FO: 0x00422EC0 | RVA: 0x00423AC0 | VA: 0x00823AC0 | code: same
// address taken by: R310Init
//======================================================================
void __cdecl R310EventS00()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint8_t EmIdFromList; // al
  Vec newPos; // [esp+0h] [ebp-10h] BYREF

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    EmIdFromList = GetEmIdFromList(0x5Au);
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r310s00.evd", EmIdFromList, 0);
    newPos.x = -6877.0;
    newPos.y = 0.0;
    newPos.z = -25923.0;
    cModel::setPos(pPL, &newPos);
    pPL->be_flag_4 |= 0x200000u;
    if ( pSUB )
      pSUB->be_flag_4 |= 0x200000u;
    SceExec(0x14u, r310_checkEmStandUp, 0, 0, SCE_PRIO_2, 0);
    SndBgmTblSet(0x310u, 1u);
  }
}

//======================================================================
// Evt_R310S00_Func
// FO: 0x00421DD0 | RVA: 0x004229D0 | VA: 0x008229D0 | address: VERIFIED
// 1.1.0 FO: 0x00422FF0 | RVA: 0x00423BF0 | VA: 0x00823BF0 | code: same
// address taken by: R310Init
//======================================================================
void __cdecl Evt_R310S00_Func(Event *pEvent)
{
  Event *v1; // esi

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 && !pEvent->NowCut_A0 )
  {
    pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0) )
    {
      pEvent = (Event *)0xFF000000;
      FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
      if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0100", 0, 0) )
        pEvent[2].ChangeNowCut_10C |= 0x40u;
    }
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0x32) )
    {
      pEvent = 0;
      FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0x28u, 0, 0x80000000);
    }
  }
}

//======================================================================
// R310Init
// FO: 0x00421EC0 | RVA: 0x00422AC0 | VA: 0x00822AC0 | address: VERIFIED
// 1.1.0 FO: 0x004230E0 | RVA: 0x00423CE0 | VA: 0x00823CE0 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R310Init()
{
  uint8_t EmIdFromList; // al
  cEm *v1; // [esp+4h] [ebp-Ch] BYREF
  cEm *ppEm; // [esp+8h] [ebp-8h] BYREF
  cEm *v3; // [esp+Ch] [ebp-4h] BYREF

  g_R310_work = (R310_WORK_mb *)mem_calloc(0x1Cu, 0, 0, 1, 0xDu);
  SubCharInit(1u, &pPL->pos_94, pPL->ang_A0.y);
  pG->Flags_STATUS_3_5028[0] |= STA_SUB_ASHLEY;
  EventMgr::SetFunc(&EvtMgr, "evt_r310s00_func", Evt_R310S00_Func);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    EmIdFromList = GetEmIdFromList(0x5Au);
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r310s00.evd", EmIdFromList, 0, EvtReadBlock, 0);
    SceExec(0x14u, R310EventS00, 0, 2u, SCE_PRIO_2, 0);
  }
  getRoomEtcSwitch(1u, (cEmSwitch **)&ppEm, 1);
  getRoomEtcSwitch(2u, (cEmSwitch **)&v3, 1);
  getRoomEtcBarred(0, (cEmBarred **)&v1, 1);
  if ( ppEm && v3 && v1 )
  {
    cEmSwitch::setBarred((cEmSwitch *)ppEm, (cEmBarred *)v1);
    cEmSwitch::setConnectSwitch((cEmSwitch *)ppEm, (cEmSwitch *)v3);
    cEmSwitch::setBarred((cEmSwitch *)v3, (cEmBarred *)v1);
    cEmSwitch::setConnectSwitch((cEmSwitch *)v3, (cEmSwitch *)ppEm);
    cEmSwitch::setClosed((cEmSwitch *)ppEm);
    cEmSwitch::setClosed((cEmSwitch *)v3);
    cEmBarred::setClosed((cEmBarred *)v1);
  }
  getRoomEtcSwitch(4u, (cEmSwitch **)&ppEm, 1);
  getRoomEtcSwitch(5u, (cEmSwitch **)&v3, 1);
  getRoomEtcBarred(3u, (cEmBarred **)&v1, 1);
  if ( ppEm && v3 && v1 )
  {
    cEmSwitch::setBarred((cEmSwitch *)ppEm, (cEmBarred *)v1);
    cEmSwitch::setConnectSwitch((cEmSwitch *)ppEm, (cEmSwitch *)v3);
    cEmSwitch::setBarred((cEmSwitch *)v3, (cEmBarred *)v1);
    cEmSwitch::setConnectSwitch((cEmSwitch *)v3, (cEmSwitch *)ppEm);
    cEmSwitch::setClosed((cEmSwitch *)ppEm);
    cEmSwitch::setClosed((cEmSwitch *)v3);
    cEmBarred::setClosed((cEmBarred *)v1);
  }
  SceExec(0x14u, r310_checkEmSwitch, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r310_checkBgm, 0, 0, SCE_PRIO_2, 0);
  r310_initBoxPush();
  SceAtSetDoorFunc(4u, r310_onFlag, 0);
  SceAtDataSet_hide(8u, r310_execHide0);
  SceAtDataSet_hide(9u, r310_execHide1);
}

//======================================================================
// dynInit_flt_87C370_plusPi_6FFDB0
// FO: 0x006FF1B0 | RVA: 0x006FFDB0 | VA: 0x00AFFDB0 | address: VERIFIED
// 1.1.0 FO: 0x00700500 | RVA: 0x00701100 | VA: 0x00B01100 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C370_plusPi_6FFDB0()
{
  flt_87C370 = flt_820440 + 3.141592741012573;
}
// 820440: using guessed type float flt_820440;
// 87C370: using guessed type float flt_87C370;

