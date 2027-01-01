// st5/r51c.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 10 | FO 0x003C64D0 .. 0x003C71F0

#include "bio4.h"

// ---- Globals used only by this file ----
int ExtraEmList[21] = { 3, 9, 1, 4, 10, 1, 5, 11, 2, 6, 12, 2, 7, 13, 2, 8, 14, 1, 9, 15, 1 }; // EXE VA 0x00C1B5D8 (1.1.0: 0x00C1EE40) VERIFIED
R51C_WORK_mb *g_R51c_work; // EXE VA 0x00C78684 (1.1.0: 0x00C7BF04) LIKELY

//======================================================================
// R51c_executeTrigger_3C70D0
// FO: 0x003C64D0 | RVA: 0x003C70D0 | VA: 0x007C70D0 | address: VERIFIED
// 1.1.0 FO: 0x003C75F0 | RVA: 0x003C81F0 | VA: 0x007C81F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R51cInit
//======================================================================
void R51c_executeTrigger_3C70D0()
{
  SceAtExecute(0x20u);
  SceSleep(0x53u);
  SceAtExecute(1u);
  SceExit();
}

//======================================================================
// R51cEventS10_mb
// FO: 0x003C6500 | RVA: 0x003C7100 | VA: 0x007C7100 | address: VERIFIED
// 1.1.0 FO: 0x003C7620 | RVA: 0x003C8220 | VA: 0x007C8220 | code: same
// called by: R51cEventS00_mb
//======================================================================
void R51cEventS10_mb()
{
  GLOBAL_WK *game;
  cEm *Ptr;
  char v2[12];

  cEmWrap::cEmWrap((cEmWrap *)v2);
  SceEventEnd(0);
  game = pG;
  if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
  {
    Ptr = cEmWrap::getPtr(&g_R51c_work->emWrap_18);
    ((void (__thiscall *)(cEm *))Ptr->__vftable[1].setNoSuspend)(Ptr);
    game = pG;
  }
  game->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  CameraControl::Comeback(&CamCtrl, 0);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r51cs10.evd", 0, 0);
  pG->Flags_STATUS_3_5028[0] &= ~STA_SCREEN_STOP_RESERVE;
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceAtExecute(0x1Eu);
  SceSleep(8u);
  cEmWrap::setEm((cEmWrap *)v2, 7u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::destroy(&g_R51c_work->emWrap_18);
  pG->Flags_STATUS_3_5028[0] |= STA_SCREEN_STOP_RESERVE;
  SceExit();
}

//======================================================================
// R51c_effects_3C7210
// FO: 0x003C6610 | RVA: 0x003C7210 | VA: 0x007C7210 | address: VERIFIED
// 1.1.0 FO: 0x003C7730 | RVA: 0x003C8330 | VA: 0x007C8330 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R51cEventS00_mb
//======================================================================
void R51c_effects_3C7210()
{
  SceSleep(0x190u);
  if ( !cEmWrap::isActive(&g_R51c_work->emWrap_C) )
    SceExit();
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SceSleep(0x12Cu);
  if ( !cEmWrap::isActive(&g_R51c_work->emWrap_C) )
    SceExit();
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SceSleep(0x12Cu);
  if ( !cEmWrap::isActive(&g_R51c_work->emWrap_C) )
    SceExit();
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SceExit();
}

//======================================================================
// R51c_playSound_3C7300
// FO: 0x003C6700 | RVA: 0x003C7300 | VA: 0x007C7300 | address: VERIFIED
// 1.1.0 FO: 0x003C7820 | RVA: 0x003C8420 | VA: 0x007C8420 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R51cEventS00_mb
//======================================================================
void R51c_playSound_3C7300()
{
  GLOBAL_WK *game;
  int v1;
  int64_t v2;
  Vec pos;

  pos.x = 0.0;
  game = pG;
  pos.y = 0.0;
  pos.z = 0.0;
  while ( 1 )
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
      SceExit();
    v1 = ExtraEmList[3 * (Rnd() % 7) + 1];
    pos.x = (double)game->Em_list_5410[v1].s_pos_C.x * 10.0;
    pos.y = (double)game->Em_list_5410[v1].s_pos_C.y * 10.0;
    pos.z = 10.0 * (double)game->Em_list_5410[v1].s_pos_C.z;
    RoomSeCall(8u, &pos, 0, 0, 0);
    v2 = (int64_t)(fRand0_1() * 60.0);
    SceSleep(v2 + 0x78);
  }
}

//======================================================================
// R51c_playSound_3C7430
// FO: 0x003C6830 | RVA: 0x003C7430 | VA: 0x007C7430 | address: VERIFIED
// 1.1.0 FO: 0x003C7950 | RVA: 0x003C8550 | VA: 0x007C8550 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R51cEventS00_mb
//======================================================================
void R51c_playSound_3C7430()
{
  uint32_t v0;
  int16_t v1;
  int v2;
  int64_t v3;
  Vec pos;

  pos.y = 10348.0;
  SceSleep(1u);
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
    SceExit();
  while ( 1 )
  {
    v0 = (int64_t)(fRand0_1() * 6.0);
    if ( v0 < 3 )
      break;
    if ( v0 <= 4 )
    {
      v1 = 1;
    }
    else
    {
      if ( v0 != 5 )
        break;
      v1 = 4;
    }
LABEL_9:
    pos.x = -12000.0 - fRand0_1() * 10000.0;
    pos.z = fRand0_1() * 9000.0 + 24000.0;
    RoomSeCall(v1 + 0x28, &pos, 0, 0, 0);
    v3 = (int64_t)(fRand0_1() * 60.0);
    if ( (uint32_t)v3 != 0xFFFFFFE2 )
    {
      v2 = v3 + 0x1E;
      do
      {
        if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
          SceExit();
        SceSleep(1u);
        --v2;
      }
      while ( v2 );
    }
  }
  v1 = 0;
  goto LABEL_9;
}

//======================================================================
// R51c_playSound_3C7590
// FO: 0x003C6990 | RVA: 0x003C7590 | VA: 0x007C7590 | address: VERIFIED
// 1.1.0 FO: 0x003C7AB0 | RVA: 0x003C86B0 | VA: 0x007C86B0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R51cEventS00_mb
//======================================================================
void R51c_playSound_3C7590()
{
  double v0;
  int v1;
  Vec pos;

  pos.y = 10348.0;
  SceSleep(1u);
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
    SceExit();
  while ( 1 )
  {
    do
    {
      pos.x = -12000.0 - fRand0_1() * 10000.0;
      pos.z = fRand0_1() * 9000.0 + 24000.0;
      RoomSeCall(0x2Du, &pos, 0, 0, 0);
      v0 = fRand0_1() * 60.0;
    }
    while ( 3 * (uint32_t)(int64_t)v0 == 0xFFFFFFA6 );
    v1 = 3 * (int64_t)v0 + 0x5A;
    do
    {
      if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
        SceExit();
      SceSleep(1u);
      --v1;
    }
    while ( v1 );
  }
}

//======================================================================
// r51cSeFunc00
// FO: 0x003C6AA0 | RVA: 0x003C76A0 | VA: 0x007C76A0 | address: VERIFIED
// 1.1.0 FO: 0x003C7BC0 | RVA: 0x003C87C0 | VA: 0x007C87C0 | code: same
// address taken by: R51cInit
//======================================================================
void r51cSeFunc00(Vec *pos)
{
  SndCall(6u, 5u, pos, 0, 0, 0);
}

//======================================================================
// r51cSeFunc01
// FO: 0x003C6AD0 | RVA: 0x003C76D0 | VA: 0x007C76D0 | address: VERIFIED
// 1.1.0 FO: 0x003C7BF0 | RVA: 0x003C87F0 | VA: 0x007C87F0 | code: same
// address taken by: R51cInit
//======================================================================
void r51cSeFunc01(Vec *pos)
{
  SndCall(6u, 6u, pos, 0, 0, 0);
}

//======================================================================
// R51cEventS00_mb
// FO: 0x003C6B00 | RVA: 0x003C7700 | VA: 0x007C7700 | address: VERIFIED
// 1.1.0 FO: 0x003C7C20 | RVA: 0x003C8820 | VA: 0x007C8820 | code: same
// address taken by: R51cInit
//======================================================================
void R51cEventS00_mb()
{
  uint32_t v0;
  uint32_t v1;
  uint32_t v2;
  R51C_WORK_mb *r51cWork;
  cEm *em;
  cEm *em2;
  bool flag;
  cEm *em3;
  R51C_WORK_mb *r51cWork2;
  cEm *em4;
  cEm *em5;
  R51C_WORK_mb *r51cWork3;
  cEm *Ptr;
  cEm *em6;
  int v14;

  v0 = 0;
  v14 = 0;
  SceSleep(1u);
  SndSeStopDoor();
  SndBlkStop(0);
  SndBlkStop(1u);
  pPL->pos_94.x = -13175.0;
  pPL->pos_94.y = 14685.0;
  pPL->pos_94.z = 29350.0;
  pPL->ang_A0.y = -1.8200001;
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r51cs00.evd", 0, 0);
  cEmWrap::setEm(&g_R51c_work->emWrap_0, 1u, 0xFFFFFFFF, 0, 1, 1);
  SndRoomStrStart(1u, 0, 1);
  pG->Flags_STOP_0_170 |= SPF_KEY;
  CameraControl::CutCall(&CamCtrl, 0x1A);
  while ( 1 )
  {
    while ( 1 )
    {
      v1 = g_R51c_work->field_78;
      if ( v1 )
        break;
      if ( !cEmWrap::isAlive(&g_R51c_work->emWrap_0) )
        goto LABEL_35;
      if ( !cEmWrap::isActive(&g_R51c_work->emWrap_0) )
      {
        r51cWork3 = g_R51c_work;
        ++g_R51c_work->field_78;
        cEmWrap::destroy(&r51cWork3->emWrap_0);
        pG->Flags_STOP_0_170 |= SPF_SCE_AT;
        pG->Flags_STOP_0_170 |= SPF_KEY;
        SceSleep(0x3Cu);
        cEmWrap::setEm(&g_R51c_work->emWrap_C, 2u, 0xFFFFFFFF, 0, 1, 1);
        CameraControl::CutCall(&CamCtrl, 0x1B);
        v0 = 0;
        SceSleep(0xFu);
        Ptr = cEmWrap::getPtr(&g_R51c_work->emWrap_C);
        RoomSeCall(0, &Ptr->pos_94, 0, 0, 0);
        while ( cEmWrap::getPtr(&g_R51c_work->emWrap_C)->r_no_1_FD == 0x2F )
        {
          if ( cEmWrap::getPtr(&g_R51c_work->emWrap_C)->r_no_3_FF )
            break;
          SceSleep(1u);
        }
        pG->Flags_STOP_0_170 &= ~SPF_SCE_AT;
        SceAtExecute(0x1Cu);
        pG->Flags_STOP_0_170 &= ~SPF_KEY;
        pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
        SceSleep(8u);
        pG->Flags_STATUS_3_5028[0] |= STA_SCREEN_STOP_RESERVE;
        goto LABEL_34;
      }
      if ( v0 == 0x78 )
      {
        em6 = cEmWrap::getPtr(&g_R51c_work->emWrap_0);
        em6->flag_3D0 |= 1u;
        pG->Flags_STOP_0_170 &= ~SPF_KEY;
        v0 = 0x79;
        SceSleep(1u);
      }
      else
      {
        if ( !v0 && CameraControl::IsMotionEnd(&CamCtrl) )
        {
          v0 = 0x78;
LABEL_34:
          CameraControl::Comeback(&CamCtrl, 0);
        }
LABEL_35:
        SceSleep(1u);
      }
    }
    v2 = v1 - 1;
    if ( v2 )
    {
      if ( v2 != 1 || !cEmWrap::isAlive(&g_R51c_work->emWrap_18) )
        goto LABEL_35;
      if ( !cEmWrap::getPtr(&g_R51c_work->emWrap_18)->hp_324 && !v14 )
      {
        SndRoomStrStop(1);
        r51cWork = g_R51c_work;
        pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
        cEmWrap::setNoSuspend(&r51cWork->emWrap_18, 1u);
        SceEventStart(0);
        em = cEmWrap::getPtr(&g_R51c_work->emWrap_18);
        em->setNoSuspend(em, 1);
        CameraControl::clearAttachCamera(&CamCtrl);
        em2 = cEmWrap::getPtr(&g_R51c_work->emWrap_18);
        em2->__vftable[1].move(em2);
        v14 = 1;
        SceSetEventCancel(1, R51cEventS10_mb, 0, 1, 1);
      }
      if ( cEmWrap::isActive(&g_R51c_work->emWrap_18) )
      {
        flag = v0 <= 0x96;
        if ( v0 != 0x96 )
          goto LABEL_21;
        em3 = cEmWrap::getPtr(&g_R51c_work->emWrap_18);
        em3->flag_3D0 |= 1u;
        v0 = 0x97;
        SceSleep(1u);
      }
      else
      {
        SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
        R51cEventS10_mb();
        SceExit();
        SceSleep(1u);
      }
    }
    else
    {
      if ( !cEmWrap::isAlive(&g_R51c_work->emWrap_C) )
        goto LABEL_35;
      if ( !cEmWrap::isActive(&g_R51c_work->emWrap_C) )
      {
        r51cWork2 = g_R51c_work;
        ++g_R51c_work->field_78;
        cEmWrap::destroy(&r51cWork2->emWrap_C);
        pG->Flags_STOP_0_170 |= SPF_KEY;
        pG->Flags_STOP_0_170 |= SPF_SCE_AT;
        SceSleep(0x3Cu);
        cEmWrap::setEm(&g_R51c_work->emWrap_18, 3u, 0xFFFFFFFF, 0, 1, 1);
        CameraControl::CutCall(&CamCtrl, 0x1C);
        v0 = 0;
        SceSleep(0xFu);
        em4 = cEmWrap::getPtr(&g_R51c_work->emWrap_18);
        RoomSeCall(0, &em4->pos_94, 0, 0, 0);
        while ( cEmWrap::getPtr(&g_R51c_work->emWrap_18)->r_no_1_FD == 0x2F )
        {
          if ( cEmWrap::getPtr(&g_R51c_work->emWrap_18)->r_no_3_FF )
            break;
          SceSleep(1u);
        }
        pG->Flags_ROOM_0_174[0] |= 0x80000000;
        pG->Flags_STOP_0_170 &= ~SPF_SCE_AT;
        SceAtExecute(0x1Du);
        pG->Flags_STOP_0_170 &= ~SPF_KEY;
        pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
        SceSleep(8u);
        pG->Flags_STATUS_3_5028[0] |= STA_SCREEN_STOP_RESERVE;
        goto LABEL_34;
      }
      flag = v0 <= 0x96;
      if ( v0 == 0x96 )
      {
        em5 = cEmWrap::getPtr(&g_R51c_work->emWrap_C);
        em5->flag_3D0 |= 1u;
        SceExec(0x14u, R51c_playSound_3C7300, 0, 0, SCE_PRIO_2, 0);
        SceExec(0x14u, R51c_playSound_3C7430, 0, 0, SCE_PRIO_2, 0);
        SceExec(0x14u, R51c_playSound_3C7590, 0, 0, SCE_PRIO_2, 0);
        SceExec(0x14u, R51c_effects_3C7210, 0, 0, SCE_PRIO_2, 0);
        v0 = 0x97;
        SceSleep(1u);
      }
      else
      {
LABEL_21:
        if ( !flag )
          goto LABEL_35;
        ++v0;
        SceSleep(1u);
      }
    }
  }
}

//======================================================================
// R51cInit
// FO: 0x003C71F0 | RVA: 0x003C7DF0 | VA: 0x007C7DF0 | address: VERIFIED
// 1.1.0 FO: 0x003C8310 | RVA: 0x003C8F10 | VA: 0x007C8F10 | code: same
// address taken by: prologSt5
//======================================================================
void R51cInit()
{
  uint32_t *pRoom;

  g_R51c_work = (R51C_WORK_mb *)mem_calloc(0x7Cu, 0, 0, 1, 0xDu);
  EmReadSearch(0x39u, 0, 0);
  EmReadSearch(0x18u, 0, 0);
  SceAtDataSet_exec(0x21u, SCE_LEVEL_ANY, 0, R51c_executeTrigger_3C70D0, 0, 1u);
  SceAtDataSet_exec(0x1Fu, SCE_LEVEL_ANY, 0, R51cEventS00_mb, 0, 1u);
  pRoom = pG->pRoom_40;
  WireSetMot(
    WireIdR51C_00,
    (uint32_t)pRoom + pRoom[0x23],
    (uint32_t)pRoom + pRoom[0x1F],
    (uint32_t)pRoom + pRoom[0x24],
    (uint32_t)pRoom + pRoom[0x20],
    (uint32_t)pRoom + pRoom[0x25],
    (uint32_t)pRoom + pRoom[0x21],
    (uint32_t)pRoom + pRoom[0x26],
    (uint32_t)pRoom + pRoom[0x22]);
  SceAtSetActColor(0x21u, ACTCOL_DOOR);
  EffSetRoomSeFunc(r51cSeFunc00, 0);
  EffSetRoomSeFunc(r51cSeFunc01, 1u);
}

