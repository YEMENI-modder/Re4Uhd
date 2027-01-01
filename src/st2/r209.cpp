// st2/r209.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 63 | FO 0x0047BDD0 .. 0x006FF900

#include "bio4.h"

// ---- Globals used only by this file ----
Vec stru_826B28[] = { { -37320.0, 1950.0, 24415.0 } }; // weak | EXE VA 0x00C232C0 (1.1.0: 0x00C26B28) VERIFIED
Vec stru_826B34 = { -19660.0, 6000.0, 27190.0 }; // weak | EXE VA 0x00C232CC (1.1.0: 0x00C26B34) VERIFIED
Vec stru_826B40[2] = { { -30740.0, 1000.0, 16330.0 }, { -31650.0, 2000.0, 21450.0 } }; // EXE VA 0x00C232D8 (1.1.0: 0x00C26B40) VERIFIED
Vec stru_826B58 = { -24040.0, 6000.0, 22300.0 }; // weak | EXE VA 0x00C232F0 (1.1.0: 0x00C26B58) VERIFIED
Vec stru_826B64 = { -42270.0, 4000.0, 10027.0 }; // weak | EXE VA 0x00C232FC (1.1.0: 0x00C26B64) VERIFIED
Vec stru_826B70 = { -41522.0, 4000.0, 7581.0 }; // weak | EXE VA 0x00C23308 (1.1.0: 0x00C26B70) VERIFIED
Vec stru_826B7C = { -18070.0, 6000.0, 8900.0 }; // weak | EXE VA 0x00C23314 (1.1.0: 0x00C26B7C) VERIFIED
int dword_826B88[8] = { 7, 8, 9, 10, 11, 12, 13, 14 }; // EXE VA 0x00C23320 (1.1.0: 0x00C26B88) VERIFIED
Vec stru_826BA8[4] = // EXE VA 0x00C23340 (1.1.0: 0x00C26BA8) VERIFIED
{
  { -58048.0, 7216.0, 14032.0 },
  { -58390.0, 7216.0, 628.0 },
  { -74392.0, 7216.0, 266.0 },
  { -74265.0, 7216.0, 14347.0 }
};
Vec stru_826BD8 = { -74403.0, 7216.0, 13395.0 }; // EXE VA 0x00C23370 (1.1.0: 0x00C26BD8) VERIFIED
Vec stru_826BE4[2] = { { -74170.0, 7216.0, 14660.0 }, { -75500.0, 7216.0, 7950.0 } }; // EXE VA 0x00C2337C (1.1.0: 0x00C26BE4) VERIFIED
Vec stru_826BFC = { -74507.0, 7216.0, 0.0 }; // EXE VA 0x00C23394 (1.1.0: 0x00C26BFC) VERIFIED
Vec stru_826C08[3] = // EXE VA 0x00C233A0 (1.1.0: 0x00C26C08) VERIFIED
{
  { -73985.0, 7216.0, 1270.0 },
  { -66500.0, 7216.0, 0.0 },
  { -58477.0, 7216.0, 1045.0 }
};
Vec stru_826C2C[2] = { { -58380.0, 7216.0, 115.0 }, { -60500.0, 7216.0, 7600.0 } }; // EXE VA 0x00C233C4 (1.1.0: 0x00C26C2C) VERIFIED
Vec stru_826C44 = { -57865.0, 7216.0, 14221.0 }; // EXE VA 0x00C233DC (1.1.0: 0x00C26C44) VERIFIED
Vec stru_826C50[2] = { { -58422.0, 7216.0, 13990.0 }, { -66500.0, 7216.0, 15500.0 } }; // EXE VA 0x00C233E8 (1.1.0: 0x00C26C50) VERIFIED
Vec stru_826C68 = { -75480.0, 7216.0, 7465.0 }; // EXE VA 0x00C23400 (1.1.0: 0x00C26C68) VERIFIED
Vec stru_826C74 = { -66790.0, 7216.0, 15670.0 }; // EXE VA 0x00C2340C (1.1.0: 0x00C26C74) VERIFIED
Vec stru_826C80 = { -57280.0, 7216.0, 7780.0 }; // EXE VA 0x00C23418 (1.1.0: 0x00C26C80) VERIFIED
Vec stru_826C8C = { -66350.0, 7216.0, -343.0 }; // EXE VA 0x00C23424 (1.1.0: 0x00C26C8C) VERIFIED
float flt_826C9C = 1.5707964; // weak | EXE VA 0x00C23434 (1.1.0: 0x00C26C9C) VERIFIED
void (__thiscall *funcs_883710[3])(cR209Door *this) = { &cR209Door::wait, &cR209Door::open, &cR209Door::close }; // weak | EXE VA 0x00C2349C (1.1.0: 0x00C26D04) VERIFIED
Vec stru_87CE78; // idb | EXE VA 0x00C795F8 (1.1.0: 0x00C7CE78) VERIFIED
float flt_87CE84; // weak | EXE VA 0x00C79604 (1.1.0: 0x00C7CE84) VERIFIED

//======================================================================
// R209_CheckFlag
// FO: 0x0047BDD0 | RVA: 0x0047C9D0 | VA: 0x0087C9D0 | address: VERIFIED
// 1.1.0 FO: 0x0047D040 | RVA: 0x0047DC40 | VA: 0x0087DC40 | code: same
// called by: r209_BowgunActionSet1, r209_BowgunActionSet2, r209_BowgunActionSet3, r209_BowgunActionSet4, r209_BowgunCtrl
//======================================================================
uint32_t __cdecl R209_CheckFlag(int indexX, int indexY)
{
  return g_R209_work->flags_480[(unsigned int)(indexY + 8 * indexX + 8) >> 5]
       & (0x80000000 >> ((indexY + 8 * indexX + 8) & 0x1F));
}

//======================================================================
// r209_InPlaceCheck
// FO: 0x0047BE10 | RVA: 0x0047CA10 | VA: 0x0087CA10 | address: VERIFIED
// 1.1.0 FO: 0x0047D080 | RVA: 0x0047DC80 | VA: 0x0087DC80 | code: same
// called by: nobody found
//======================================================================
BOOL __usercall r209_InPlaceCheck@<eax>(cModel *a1@<esi>)
{
  cModel *v2; // [esp+0h] [ebp-4h]

  return !SceAtCheckHitModel(5u, v2) && !SceAtCheckHitModel(6u, a1) && !SceAtCheckHitModel(7u, a1);
}
// 47DC83: variable 'v2' is possibly undefined

//======================================================================
// r209_GanadoSnipeCheck
// FO: 0x0047BE60 | RVA: 0x0047CA60 | VA: 0x0087CA60 | address: VERIFIED
// 1.1.0 FO: 0x0047D0D0 | RVA: 0x0047DCD0 | VA: 0x0087DCD0 | code: same
// called by: nobody found
//======================================================================
bool __usercall r209_GanadoSnipeCheck@<al>(cEmWrap *a1@<esi>)
{
  return cEmWrap::isActive(a1) && pPL->Wep_7D8->m_pWep_34->m_SightEm_368 == cEmWrap::getPtr(a1);
}

//======================================================================
// r209_LeaderMoveToPoint
// FO: 0x0047BEA0 | RVA: 0x0047CAA0 | VA: 0x0087CAA0 | address: VERIFIED
// 1.1.0 FO: 0x0047D110 | RVA: 0x0047DD10 | VA: 0x0087DD10 | code: same
// called by: nobody found
//======================================================================
void __usercall r209_LeaderMoveToPoint(uint32_t a1@<eax>, int a2@<edx>)
{
  R209_WORK_mb *v2; // ecx

  v2 = g_R209_work;
  g_R209_work->leaderIndex_C = a1;
  cEmWrap::setGoto(&v2->emWrap_0, &stru_826B28[a1], a2);
}
// 826B28: using guessed type Vec stru_826B28[];

//======================================================================
// r209_ToPoint1F
// FO: 0x0047BED0 | RVA: 0x0047CAD0 | VA: 0x0087CAD0 | address: VERIFIED
// 1.1.0 FO: 0x0047D140 | RVA: 0x0047DD40 | VA: 0x0087DD40 | code: same
// address taken by: r209_DoorOpen2F
//======================================================================
void __cdecl r209_ToPoint1F()
{
  R209_WORK_mb *v0; // ecx
  R209_WORK_mb *v1; // ecx
  R209_WORK_mb *v2; // ecx

  v0 = g_R209_work;
  g_R209_work->leaderIndex_C = 1;
  cEmWrap::setGoto(&v0->emWrap_0, &stru_826B34, 1);
  while ( cEmWrap::ckGoto(&g_R209_work->emWrap_0) == 1 )
    SceSleep(1u);
  v1 = g_R209_work;
  g_R209_work->leaderIndex_C = 0;
  cEmWrap::setGoto(&v1->emWrap_0, stru_826B28, 1);
  while ( cEmWrap::ckGoto(&g_R209_work->emWrap_0) == 1 )
    SceSleep(1u);
  v2 = g_R209_work;
  g_R209_work->leaderIndex_C = 2;
  cEmWrap::setGoto(&v2->emWrap_0, stru_826B40, 1);
}
// 826B28: using guessed type Vec stru_826B28[];
// 826B34: using guessed type Vec stru_826B34;

//======================================================================
// r209_ToPoint2FOut
// FO: 0x0047BFA0 | RVA: 0x0047CBA0 | VA: 0x0087CBA0 | address: VERIFIED
// 1.1.0 FO: 0x0047D210 | RVA: 0x0047DE10 | VA: 0x0087DE10 | code: same
// address taken by: r209_DoorOpen1F
//======================================================================
void r209_ToPoint2FOut()
{
  R209_WORK_mb *v0; // ecx

  v0 = g_R209_work;
  g_R209_work->leaderIndex_C = 4;
  cEmWrap::setGoto(&v0->emWrap_0, &stru_826B58, 1);
}
// 826B58: using guessed type Vec stru_826B58;

//======================================================================
// r209_DoorOpen1F
// FO: 0x0047BFC0 | RVA: 0x0047CBC0 | VA: 0x0087CBC0 | address: VERIFIED
// 1.1.0 FO: 0x0047D230 | RVA: 0x0047DE30 | VA: 0x0087DE30 | code: same
// address taken by: r209_LeaderEscapeToDEndProc
//======================================================================
void __cdecl r209_DoorOpen1F(int a1)
{
  R209_WORK_mb *v1; // ecx
  cEm *Ptr; // eax
  R209_WORK_mb *v3; // esi
  R209_WORK_mb *i; // ecx
  R209_WORK_mb *j; // ecx
  cEm *v6; // eax
  Vec v7; // [esp+0h] [ebp-10h] BYREF

  if ( !cEmWrap::isActive(&g_R209_work->emWrap_0) )
    SceExit();
  if ( cEmWrap::getPtr(&g_R209_work->emWrap_0)->hp_324 <= 0 )
    SceExit();
  if ( (g_R209_work->emDoorPtr_430->flag_3D0 & 0x20000000) != 0 )
    SceExit();
  if ( (g_R209_work->emDoorPtr_430->flag_3D0 & 0x10000000) != 0 )
    SceExit();
  SceAtSetEnable(0x19u, 0);
  SceAtSetEnable(0x1Au, 0);
  v1 = g_R209_work;
  if ( a1 == 0x1A )
  {
    if ( cEmWrap::isActive(&g_R209_work->emWrap_0) )
    {
      if ( g_R209_work->field_43C )
      {
        cEmWrap::setPos(&g_R209_work->emWrap_0, &stru_826B34);
        SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r209_ToPoint2FOut, 0, 1u);
      }
      else
      {
        Ptr = cEmWrap::getPtr(&g_R209_work->emWrap_0);
        if ( !SceAtCheckHitModel(5u, Ptr) )
        {
          v3 = g_R209_work;
          cEmWrap::setPos(&g_R209_work->emWrap_0, stru_826B28);
          v7.x = 0.0;
          v7.y = 2.3199999;
          v7.z = 0.0;
          cEmWrap::setAng(&v3->emWrap_0, &v7);
        }
        for ( i = g_R209_work; (g_R209_work->emDoorPtr_430->flag_3D0 & 0x10000000) == 0; i = g_R209_work )
          SceSleep(1u);
        i->leaderIndex_C = 4;
        cEmWrap::setGoto(&i->emWrap_0, &stru_826B58, 1);
      }
      cEmWrap::setEm(&g_R209_work->emWrap_30[0].emWrap_0, 0x79u, 3, 0, 0, 0);
    }
    for ( j = g_R209_work; (g_R209_work->emDoorPtr_430->flag_3D0 & 0x10000000) != 0; j = g_R209_work )
      SceSleep(1u);
    goto LABEL_31;
  }
  if ( g_R209_work->field_444 == 2 )
  {
    if ( g_R209_work->field_43C == 1 )
    {
LABEL_24:
      pG->Flags_ROOM_0_174[0] |= 0x200000u;
      SceAtSetEnable(0x19u, 0);
      SceAtSetEnable(0x1Au, 0);
      SceAtSetEnable(0x1Cu, 0);
      SceAtSetEnable(0x1Du, 0);
      SceExit();
      goto LABEL_29;
    }
    SceAtSetEnable(0x19u, 0);
    SceAtSetEnable(0x1Au, 0);
    SceAtSetEnable(0x1Cu, 0);
    SceAtSetEnable(0x1Du, 0);
    v6 = cEmWrap::getPtr(&g_R209_work->emWrap_0);
    cEmWrap::setGoto(&g_R209_work->emWrap_0, &v6->pos_94, 1);
    cEmWrap::getPtr(&g_R209_work->emWrap_0)->characterNum_3D8 = 0;
    SceExit();
  }
  else
  {
    if ( g_R209_work->field_43C == 1 && g_R209_work->field_438 >= 0x96 )
      goto LABEL_24;
    g_R209_work->leaderIndex_C = 1;
    cEmWrap::setGoto(&v1->emWrap_0, &stru_826B34, 1);
  }
LABEL_29:
  for ( j = g_R209_work; (g_R209_work->emDoorPtr_430->flag_3D0 & 0x10000000) != 0; j = g_R209_work )
    SceSleep(1u);
LABEL_31:
  if ( j->field_440 )
  {
    j->leaderIndex_C = 1;
    cEmWrap::setGoto(&j->emWrap_0, &stru_826B34, 1);
  }
  else
  {
    j->field_444 = 1;
  }
  SceAtSetEnable(0x19u, 1);
  SceAtSetEnable(0x1Au, 1);
}
// 826B28: using guessed type Vec stru_826B28[];
// 826B34: using guessed type Vec stru_826B34;
// 826B58: using guessed type Vec stru_826B58;

//======================================================================
// r209_DoorOpen2F
// FO: 0x0047C3A0 | RVA: 0x0047CFA0 | VA: 0x0087CFA0 | address: VERIFIED
// 1.1.0 FO: 0x0047D610 | RVA: 0x0047E210 | VA: 0x0087E210 | code: same
// address taken by: r209_LeaderEscapeToDEndProc
//======================================================================
void __cdecl r209_DoorOpen2F(int a1)
{
  R209_WORK_mb *v1; // ecx
  cEm *v2; // eax
  R209_WORK_mb *v3; // esi
  R209_WORK_mb *i; // ecx
  cEm *v5; // eax
  bool v6; // al
  int j; // esi
  SCE_TASK *v8; // eax
  cEm *Ptr; // eax
  Vec v10; // [esp+0h] [ebp-10h] BYREF

  if ( !cEmWrap::isActive(&g_R209_work->emWrap_0) )
    SceExit();
  if ( cEmWrap::getPtr(&g_R209_work->emWrap_0)->hp_324 <= 0 )
    SceExit();
  if ( (g_R209_work->emDoorPtr_434->flag_3D0 & 0x20000000) != 0 )
    SceExit();
  if ( (g_R209_work->emDoorPtr_434->flag_3D0 & 0x10000000) != 0 )
    SceExit();
  SceAtSetEnable(0x1Cu, 0);
  SceAtSetEnable(0x1Du, 0);
  v1 = g_R209_work;
  if ( a1 != 0x1D )
  {
    if ( g_R209_work->field_444 == 1 )
    {
      if ( g_R209_work->field_43C != 1 )
      {
        SceAtSetEnable(0x19u, 0);
        SceAtSetEnable(0x1Au, 0);
        SceAtSetEnable(0x1Cu, 0);
        SceAtSetEnable(0x1Du, 0);
        Ptr = cEmWrap::getPtr(&g_R209_work->emWrap_0);
        cEmWrap::setGoto(&g_R209_work->emWrap_0, &Ptr->pos_94, 1);
        cEmWrap::getPtr(&g_R209_work->emWrap_0)->characterNum_3D8 = 0;
        SceExit();
        goto LABEL_40;
      }
    }
    else if ( g_R209_work->field_43C != 1 || g_R209_work->field_438 < 0x96 )
    {
      if ( g_R209_work->task_RotateDoor_73C[0] )
      {
        SceKill(g_R209_work->task_RotateDoor_73C[0]);
        v1 = g_R209_work;
      }
      v1->leaderIndex_C = 0;
      cEmWrap::setGoto(&v1->emWrap_0, stru_826B28, 1);
      goto LABEL_40;
    }
    pG->Flags_ROOM_0_174[0] |= 0x200000u;
    SceAtSetEnable(0x19u, 0);
    SceAtSetEnable(0x1Au, 0);
    SceAtSetEnable(0x1Cu, 0);
    SceAtSetEnable(0x1Du, 0);
    SceExit();
LABEL_40:
    for ( i = g_R209_work; (g_R209_work->emDoorPtr_434->flag_3D0 & 0x10000000) != 0; i = g_R209_work )
      SceSleep(1u);
    if ( !i->field_440 )
    {
      i->field_444 = 2;
      goto LABEL_47;
    }
    if ( i->task_RotateDoor_73C[0] )
    {
      SceKill(i->task_RotateDoor_73C[0]);
      i = g_R209_work;
    }
LABEL_46:
    i->leaderIndex_C = 0;
    cEmWrap::setGoto(&i->emWrap_0, stru_826B28, 1);
    goto LABEL_47;
  }
  cEmWrap::setEm(&g_R209_work->emWrap_30[0].emWrap_0, 0x79u, 3, 0, 0, 0);
  if ( !g_R209_work->field_43C )
  {
    v2 = cEmWrap::getPtr(&g_R209_work->emWrap_0);
    if ( !SceAtCheckHitModel(7u, v2) )
    {
      v3 = g_R209_work;
      cEmWrap::setPos(&g_R209_work->emWrap_0, &stru_826B34);
      v10.x = 0.0;
      v10.y = 2.3199999;
      v10.z = 0.0;
      cEmWrap::setAng(&v3->emWrap_0, &v10);
    }
    for ( i = g_R209_work; (g_R209_work->emDoorPtr_434->flag_3D0 & 0x10000000) == 0; i = g_R209_work )
      SceSleep(1u);
    if ( i->task_RotateDoor_73C[0] )
    {
      SceKill(i->task_RotateDoor_73C[0]);
      i = g_R209_work;
    }
LABEL_21:
    i->leaderIndex_C = 2;
    cEmWrap::setGoto(&i->emWrap_0, stru_826B40, 1);
    i = g_R209_work;
    goto LABEL_24;
  }
  v5 = cEmWrap::getPtr(&g_R209_work->emWrap_0);
  v6 = SceAtCheckHitModel(4u, v5);
  i = g_R209_work;
  for ( j = 2 - v6; (g_R209_work->emDoorPtr_434->flag_3D0 & 0x10000000) == 0; i = g_R209_work )
    SceSleep(1u);
  if ( j == 1 )
    goto LABEL_21;
  if ( !i->task_RotateDoor_73C[0] )
  {
    v8 = SceExec(0x14u, r209_ToPoint1F, 0, 0, SCE_PRIO_2, 0);
    i = g_R209_work;
    g_R209_work->task_RotateDoor_73C[0] = v8;
  }
LABEL_24:
  if ( (i->emDoorPtr_434->flag_3D0 & 0x10000000) != 0 )
  {
    do
    {
      SceSleep(1u);
      i = g_R209_work;
    }
    while ( (g_R209_work->emDoorPtr_434->flag_3D0 & 0x10000000) != 0 );
  }
  if ( i->field_440 )
  {
    if ( i->task_RotateDoor_73C[0] )
    {
      SceKill(i->task_RotateDoor_73C[0]);
      i = g_R209_work;
    }
    goto LABEL_46;
  }
  i->field_444 = 2;
LABEL_47:
  SceAtSetEnable(0x1Cu, 1);
  SceAtSetEnable(0x1Du, 1);
}
// 826B28: using guessed type Vec stru_826B28[];
// 826B34: using guessed type Vec stru_826B34;

//======================================================================
// r209_LeaderEscapeToDEndProc
// FO: 0x0047C880 | RVA: 0x0047D480 | VA: 0x0087D480 | address: VERIFIED
// 1.1.0 FO: 0x0047DAF0 | RVA: 0x0047E6F0 | VA: 0x0087E6F0 | code: same
// called by: r209_LeaderEscapeToD
//======================================================================
void __cdecl r209_LeaderEscapeToDEndProc()
{
  R209_WORK_mb *v0; // esi
  cObjScr *ObjPtr; // eax
  R209_WORK_mb *v2; // ecx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEm *Ptr; // eax
  R209_WORK_mb *v5; // esi
  R209_WORK_mb *v6; // ecx
  Vec v7; // [esp+4h] [ebp-10h] BYREF

  v0 = g_R209_work;
  if ( (pG->Flags_ROOM_0_174[0] & 0x100000) != 0 )
  {
    v7.x = -20980.0;
    v7.y = 6000.0;
    v7.z = 7828.0;
    cEmWrap::setPos(&g_R209_work->emWrap_0, &v7);
    v7.x = 0.0;
    v7.y = 1.11;
    v7.z = 0.0;
    cEmWrap::setAng(&v0->emWrap_0, &v7);
    ObjPtr = SmdGetObjPtr(0xAC);
    v2 = g_R209_work;
    ObjPtr->be_flag_4 &= ~2u;
    SndStop(v2->SndHandleId_560, 0);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  Ptr = cEmWrap::getPtr(&v0->emWrap_0);
  Ptr->atari_2B4.m_flag_1A |= 0x200u;
  cEmWrap::setNoSuspend(&v0->emWrap_0, 0);
  g_R209_work->obj00Ptr_2C->setNoSuspend(g_R209_work->obj00Ptr_2C, 0);
  SceAtDataSet_exec(0x1Au, SCE_LEVEL_ANY, 0, r209_DoorOpen1F, (void *)0x1A, 1u);
  SceAtDataSet_exec(0x19u, SCE_LEVEL_ANY, 0, r209_DoorOpen1F, (void *)0x19, 1u);
  SceAtDataSet_exec(0x1Du, SCE_LEVEL_ANY, 0, r209_DoorOpen2F, (void *)0x1D, 1u);
  SceAtDataSet_exec(0x1Cu, SCE_LEVEL_ANY, 0, r209_DoorOpen2F, (void *)0x1C, 1u);
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_28;
  SceEventEnd(0);
  while ( cEmWrap::ckGoto(&v0->emWrap_0) == 1 )
    SceSleep(1u);
  while ( !SceAtHitCheck(0xBu) )
  {
    v5 = g_R209_work;
    if ( cEmWrap::isActive(&g_R209_work->emWrap_0)
      && pPL->Wep_7D8->m_pWep_34->m_SightEm_368 == cEmWrap::getPtr(&v5->emWrap_0) )
    {
      break;
    }
    SceSleep(1u);
  }
  v6 = g_R209_work;
  g_R209_work->leaderIndex_C = 1;
  cEmWrap::setGoto(&v6->emWrap_0, &stru_826B34, 1);
}
// 826B34: using guessed type Vec stru_826B34;

//======================================================================
// r209_DoorMessage
// FO: 0x0047CB00 | RVA: 0x0047D700 | VA: 0x0087D700 | address: VERIFIED
// 1.1.0 FO: 0x0047DD70 | RVA: 0x0047E970 | VA: 0x0087E970 | code: same
// address taken by: R209Init
//======================================================================
void r209_DoorMessage()
{
  SceUpCut(0, 0xFFFFFFFF, 1, UP_CUT_ATTR_CUT_FIX);
  if ( cItemMgr::num_0(&ItemMgr, 0xA3u) )
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  else
    CameraControl::Comeback(&CamCtrl, 0);
}

//======================================================================
// r209_CheckUseSalonKey
// FO: 0x0047CB60 | RVA: 0x0047D760 | VA: 0x0087D760 | address: VERIFIED
// 1.1.0 FO: 0x0047DDD0 | RVA: 0x0047E9D0 | VA: 0x0087E9D0 | code: same
// address taken by: R209Init
//======================================================================
void __cdecl r209_CheckUseSalonKey()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  while ( !cItemMgr::check(&ItemMgr, 0xA3u) )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST2_03;
  SceAtSetEnable(2u, 0);
  cEmDoor::setNormal(g_R209_work->emDoorPtr_424);
  SceUpCut(1, 0xFFFFFFFF, 2, UP_CUT_ATTR_NONE);
}

//======================================================================
// r209_GatlingEndCheckEndProc
// FO: 0x0047CC10 | RVA: 0x0047D810 | VA: 0x0087D810 | address: VERIFIED
// 1.1.0 FO: 0x0047DE80 | RVA: 0x0047EA80 | VA: 0x0087EA80 | code: same
// address taken by: r209_GatlingEndCheck
//======================================================================
void __cdecl r209_GatlingEndCheckEndProc()
{
  cModel *v0; // esi

  v0 = SceAtItemModelPtr(0x8Fu);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  if ( v0 )
  {
    v0->setNoSuspend(v0, 0);
    v0->LightInfo_164.EnableMask_50 = v0->LightInfo_164.EnableMask_50 & 0xCF | 0x20;
  }
}

//======================================================================
// r209_SwitchAppearCheckEnd
// FO: 0x0047CC70 | RVA: 0x0047D870 | VA: 0x0087D870 | address: VERIFIED
// 1.1.0 FO: 0x0047DEE0 | RVA: 0x0047EAE0 | VA: 0x0087EAE0 | code: same
// called by: r209_SwitchAppearCheck
//======================================================================
void __cdecl r209_SwitchAppearCheckEnd()
{
  cObjScr *ObjPtr; // esi
  cObjScr *v1; // edi
  uint32_t SndHandleId_560; // eax

  ObjPtr = SmdGetObjPtr(1);
  v1 = SmdGetObjPtr(0xB7);
  if ( (pG->Flags_ROOM_0_174[0] & 0x100000) != 0 )
  {
    SndHandleId_560 = g_R209_work->SndHandleId_560;
    if ( SndHandleId_560 )
      SndStop(SndHandleId_560, 0);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  }
  ObjPtr->pos_94.y = 11225.0;
  v1->pos_94.y = 8716.0;
  SceSleep(2u);
  ObjPtr->be_flag_4 &= ~0x20u;
  v1->be_flag_4 &= ~0x20u;
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  g_R209_work->satPtr_544 = cSatMgr::create(
                              &SatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &stru_87CE78,
                              &stru_87CE78,
                              2u);
  g_R209_work->satPtr_550 = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                              0,
                              &stru_87CE78,
                              &stru_87CE78,
                              3u);
  SceAtSetEnable(0x15u, 0);
}

//======================================================================
// r209_BridgeAppearCheckEnd
// FO: 0x0047CDE0 | RVA: 0x0047D9E0 | VA: 0x0087D9E0 | address: VERIFIED
// 1.1.0 FO: 0x0047E050 | RVA: 0x0047EC50 | VA: 0x0087EC50 | code: same
// called by: r209_BridgeAppearCheck
//======================================================================
void __cdecl r209_BridgeAppearCheckEnd()
{
  cObjScr *ObjPtr; // esi
  uint32_t SndHandleId_560; // eax
  cSat *v2; // eax
  R209_WORK_mb *v3; // ecx
  cEm *ppEm; // [esp+4h] [ebp-4h] BYREF

  ObjPtr = SmdGetObjPtr(0xAD);
  if ( (pG->Flags_ROOM_0_174[0] & 0x100000) != 0 )
  {
    SndHandleId_560 = g_R209_work->SndHandleId_560;
    if ( SndHandleId_560 )
      SndStop(SndHandleId_560, 0);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  }
  ObjPtr->pos_94.z = 3322.0;
  SceSleep(2u);
  ObjPtr->be_flag_4 &= ~0x20u;
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  g_R209_work->satPtr_548 = cSatMgr::create(
                              &SatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &stru_87CE78,
                              &stru_87CE78,
                              1u);
  v2 = cSatMgr::create(
         &EatMgr,
         (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
         0,
         &stru_87CE78,
         &stru_87CE78,
         2u);
  v3 = g_R209_work;
  g_R209_work->satPtr_554 = v2;
  cSatMgr::destroy(&SatMgr, v3->satPtr_54C);
  if ( pG->languageId_4FA3 )
  {
    cEmWrap::setEm((cEmWrap *)&g_R209_work->unk_31C[0xB0], 0xA1u, 3, 1, 0, 0);
    cEmWrap::setEm((cEmWrap *)&g_R209_work->unk_31C[0xDC], 0xA2u, 3, 1, 0, 0);
    while ( !SceAtHitCheck(0x25u) )
      SceSleep(1u);
    getRoomEtcDoor(0x21u, (cEmDoor **)&ppEm, 1);
    if ( ppEm && ppEm->hp_324 > 0 && (ppEm->flag_3D0 & 0x10000000) == 0 )
      SceSleep(1u);
    cEmWrap::setFlag((cEmWrap *)&g_R209_work->unk_31C[0xB0], 1);
    cEmWrap::setFlag((cEmWrap *)&g_R209_work->unk_31C[0xDC], 1);
  }
}

//======================================================================
// r209_BowgunActionSet1
// FO: 0x0047D040 | RVA: 0x0047DC40 | VA: 0x0087DC40 | address: VERIFIED
// 1.1.0 FO: 0x0047E2B0 | RVA: 0x0047EEB0 | VA: 0x0087EEB0 | code: same
// called by: r209_BowgunCtrl
//======================================================================
int __usercall r209_BowgunActionSet1@<eax>(int a1@<esi>, int a2)
{
  uint32_t v2; // ecx
  Vec **vecPtr_14; // edi
  int v4; // ecx
  int result; // eax
  bool v6; // zf
  R209_WORK_innerStruct30 *v7; // [esp+Ch] [ebp-4h]

  v2 = g_R209_work->field_51C[a1];
  vecPtr_14 = g_R209_work->emWrap_30[v2].vecPtr_14;
  v7 = &g_R209_work->emWrap_30[v2];
  g_R209_work->emWrap_30[v2].field_12 = 1;
  bzero(vecPtr_14, 0x14u);
  if ( ((0x80000000 >> ((8 * a1 + 8) & 0x1F)) & g_R209_work->flags_480[(unsigned int)(8 * a1 + 8) >> 5]) != 0
    && ((0x80000000 >> ((8 * a1 + 9) & 0x1F)) & g_R209_work->flags_480[(unsigned int)(8 * a1 + 9) >> 5]) != 0
    || ((0x80000000 >> ((8 * a1 + 9) & 0x1F)) & g_R209_work->flags_480[(unsigned int)(8 * a1 + 9) >> 5]) != 0 )
  {
    v4 = a2;
    *vecPtr_14 = &stru_826C8C;
    result = 1;
    if ( a2 == 8 || a2 == 9 || a2 == 0xA )
    {
      v7->vecPtr_14[1] = &stru_826C80;
      result = 2;
    }
    goto LABEL_27;
  }
  if ( ((0x80000000 >> ((8 * a1 + 0xE) & 0x1F)) & g_R209_work->flags_480[(unsigned int)(8 * a1 + 0xE) >> 5]) != 0
    || ((0x80000000 >> ((8 * a1 + 0xF) & 0x1F)) & g_R209_work->flags_480[(unsigned int)(8 * a1 + 0xF) >> 5]) != 0 )
  {
    v4 = a2;
    if ( a2 == 8 || a2 == 9 )
      goto LABEL_21;
    v6 = a2 == 0xA;
    goto LABEL_20;
  }
  if ( !R209_CheckFlag(a1, 0) )
  {
    if ( !R209_CheckFlag(a1, 2) && !R209_CheckFlag(a1, 3) )
    {
      v4 = a2;
      goto LABEL_26;
    }
    v4 = a2;
    if ( a2 == 6 || a2 == 7 )
      goto LABEL_21;
    v6 = a2 == 8;
LABEL_20:
    if ( v6 )
    {
LABEL_21:
      *vecPtr_14 = &stru_826C80;
      result = 1;
      goto LABEL_27;
    }
LABEL_26:
    result = 0;
    goto LABEL_27;
  }
  v4 = a2;
  *vecPtr_14 = &stru_826C74;
  result = 1;
  if ( a2 == 6 || a2 == 7 || a2 == 8 )
  {
    v7->vecPtr_14[1] = &stru_826C80;
    result = 2;
  }
LABEL_27:
  v7->vecPtr_14[result] = &stru_826BD8 + v4;
  return result;
}

//======================================================================
// r209_BowgunActionSet2
// FO: 0x0047D270 | RVA: 0x0047DE70 | VA: 0x0087DE70 | address: VERIFIED
// 1.1.0 FO: 0x0047E4E0 | RVA: 0x0047F0E0 | VA: 0x0087F0E0 | code: same
// called by: r209_BowgunCtrl
//======================================================================
Vec *__usercall r209_BowgunActionSet2@<eax>(int a1@<esi>, int a2)
{
  uint32_t v2; // ecx
  R209_WORK_innerStruct30 *v3; // ebx
  uint32_t v4; // edx
  Vec *result; // eax
  Vec **vecPtr_14; // [esp-8h] [ebp-20h]
  int v7; // [esp+14h] [ebp-4h]

  v2 = g_R209_work->field_51C[a1];
  v3 = &g_R209_work->emWrap_30[v2];
  vecPtr_14 = g_R209_work->emWrap_30[v2].vecPtr_14;
  v7 = 0;
  g_R209_work->emWrap_30[v2].field_12 = 1;
  bzero(vecPtr_14, 0x14u);
  v4 = g_R209_work->flags_480[(unsigned int)(8 * a1 + 8) >> 5] & (0x80000000 >> ((8 * a1 + 8) & 0x1F));
  if ( v4 && ((0x80000000 >> ((8 * a1 + 9) & 0x1F)) & g_R209_work->flags_480[(unsigned int)(8 * a1 + 9) >> 5]) != 0 )
  {
    if ( a2 == 5 || a2 == 6 || a2 == 7 )
    {
      v3->vecPtr_14[0] = &stru_826C8C;
      v7 = 1;
    }
  }
  else if ( ((0x80000000 >> ((8 * a1 + 0xA) & 0x1F)) & g_R209_work->flags_480[(unsigned int)(8 * a1 + 0xA) >> 5]) != 0
         || ((0x80000000 >> ((8 * a1 + 0xB) & 0x1F)) & g_R209_work->flags_480[(unsigned int)(8 * a1 + 0xB) >> 5]) != 0
         || v4 )
  {
    v3->vecPtr_14[0] = &stru_826C68;
    v7 = 1;
    if ( a2 == 5 || a2 == 6 || a2 == 7 )
    {
      v3->vecPtr_14[1] = &stru_826C8C;
      v7 = 2;
    }
  }
  else if ( (R209_CheckFlag(a1, 4) || R209_CheckFlag(a1, 5)) && (a2 == 3 || a2 == 4 || a2 == 5) )
  {
    v3->vecPtr_14[0] = &stru_826C8C;
    v7 = 1;
  }
  result = &stru_826BD8 + a2;
  v3->vecPtr_14[v7] = result;
  return result;
}

//======================================================================
// r209_BowgunActionSet4
// FO: 0x0047D460 | RVA: 0x0047E060 | VA: 0x0087E060 | address: VERIFIED
// 1.1.0 FO: 0x0047E6D0 | RVA: 0x0047F2D0 | VA: 0x0087F2D0 | code: same
// called by: r209_BowgunCtrl
//======================================================================
Vec *__usercall r209_BowgunActionSet4@<eax>(int a1@<esi>, unsigned int a2)
{
  uint32_t v2; // ecx
  Vec **vecPtr_14; // edi
  unsigned int v4; // eax
  int v5; // ecx
  bool v6; // zf
  Vec *result; // eax
  R209_WORK_innerStruct30 *v8; // [esp+Ch] [ebp-4h]

  v2 = g_R209_work->field_51C[a1];
  vecPtr_14 = g_R209_work->emWrap_30[v2].vecPtr_14;
  v8 = &g_R209_work->emWrap_30[v2];
  g_R209_work->emWrap_30[v2].field_12 = 1;
  bzero(vecPtr_14, 0x14u);
  if ( ((0x80000000 >> ((8 * a1 + 0xC) & 0x1F)) & g_R209_work->flags_480[(unsigned int)(8 * a1 + 0xC) >> 5]) != 0
    && ((0x80000000 >> ((8 * a1 + 0xD) & 0x1F)) & g_R209_work->flags_480[(unsigned int)(8 * a1 + 0xD) >> 5]) != 0
    || ((0x80000000 >> ((8 * a1 + 0xD) & 0x1F)) & g_R209_work->flags_480[(unsigned int)(8 * a1 + 0xD) >> 5]) != 0 )
  {
    v4 = a2;
    *vecPtr_14 = &stru_826C8C;
    v5 = 1;
    if ( a2 <= 2 )
    {
      v8->vecPtr_14[1] = &stru_826C68;
      v5 = 2;
    }
    goto LABEL_24;
  }
  if ( ((0x80000000 >> ((8 * a1 + 0xE) & 0x1F)) & g_R209_work->flags_480[(unsigned int)(8 * a1 + 0xE) >> 5]) != 0
    || ((0x80000000 >> ((8 * a1 + 0xF) & 0x1F)) & g_R209_work->flags_480[(unsigned int)(8 * a1 + 0xF) >> 5]) != 0 )
  {
    v4 = a2;
    if ( a2 < 2 )
      goto LABEL_19;
    v6 = a2 == 2;
    goto LABEL_18;
  }
  if ( !R209_CheckFlag(a1, 4) )
  {
    if ( !R209_CheckFlag(a1, 2) && !R209_CheckFlag(a1, 3) )
    {
      v4 = a2;
      goto LABEL_23;
    }
    v4 = a2;
    if ( a2 == 2 || a2 == 3 )
      goto LABEL_19;
    v6 = a2 == 4;
LABEL_18:
    if ( v6 )
    {
LABEL_19:
      *vecPtr_14 = &stru_826C68;
      v5 = 1;
      goto LABEL_24;
    }
LABEL_23:
    v5 = 0;
    goto LABEL_24;
  }
  v4 = a2;
  *vecPtr_14 = &stru_826C74;
  v5 = 1;
  if ( a2 == 2 || a2 == 3 || a2 == 4 )
  {
    v8->vecPtr_14[1] = &stru_826C68;
    v5 = 2;
  }
LABEL_24:
  result = &stru_826BD8 + v4;
  v8->vecPtr_14[v5] = result;
  return result;
}

//======================================================================
// r209_BowgunActionSet3
// FO: 0x0047D690 | RVA: 0x0047E290 | VA: 0x0087E290 | address: VERIFIED
// 1.1.0 FO: 0x0047E900 | RVA: 0x0047F500 | VA: 0x0087F500 | code: same
// called by: r209_BowgunCtrl
//======================================================================
int __usercall r209_BowgunActionSet3@<eax>(int a1@<esi>, unsigned int a2)
{
  uint32_t v2; // ecx
  R209_WORK_innerStruct30 *v3; // ebx
  uint32_t v4; // edx
  unsigned int v5; // eax
  int result; // eax
  Vec **vecPtr_14; // [esp-8h] [ebp-18h]
  int v8; // [esp+Ch] [ebp-4h]

  v2 = g_R209_work->field_51C[a1];
  v3 = &g_R209_work->emWrap_30[v2];
  vecPtr_14 = g_R209_work->emWrap_30[v2].vecPtr_14;
  v8 = 0;
  g_R209_work->emWrap_30[v2].field_12 = 1;
  bzero(vecPtr_14, 0x14u);
  v4 = g_R209_work->flags_480[(unsigned int)(8 * a1 + 8) >> 5] & (0x80000000 >> ((8 * a1 + 8) & 0x1F));
  if ( (!v4 || ((0x80000000 >> ((8 * a1 + 9) & 0x1F)) & g_R209_work->flags_480[(unsigned int)(8 * a1 + 9) >> 5]) == 0)
    && !v4 )
  {
    if ( ((0x80000000 >> ((8 * a1 + 0xE) & 0x1F)) & g_R209_work->flags_480[(unsigned int)(8 * a1 + 0xE) >> 5]) != 0
      || ((0x80000000 >> ((8 * a1 + 0xF) & 0x1F)) & g_R209_work->flags_480[(unsigned int)(8 * a1 + 0xF) >> 5]) != 0
      || R209_CheckFlag(a1, 1) )
    {
      v5 = a2;
      v3->vecPtr_14[0] = &stru_826C68;
      v8 = 1;
      if ( a2 == 9 || a2 == 0xA || a2 == 0xB )
      {
        v3->vecPtr_14[1] = &stru_826C74;
        v8 = 2;
        goto LABEL_21;
      }
    }
    else if ( R209_CheckFlag(a1, 4) || R209_CheckFlag(a1, 5) )
    {
      v5 = a2;
      if ( a2 < 2 || a2 == 0xB )
      {
        v3->vecPtr_14[0] = &stru_826C74;
        v8 = 1;
        goto LABEL_21;
      }
    }
    v5 = a2;
    goto LABEL_21;
  }
  v5 = a2;
  if ( a2 == 9 || a2 == 0xA || a2 == 0xB )
  {
    v3->vecPtr_14[0] = &stru_826C74;
    v8 = 1;
  }
LABEL_21:
  result = 3 * v5;
  v3->vecPtr_14[v8] = (Vec *)((char *)&stru_826BD8 + 4 * result);
  return result;
}

//======================================================================
// r209_BowgunMove
// FO: 0x0047D880 | RVA: 0x0047E480 | VA: 0x0087E480 | address: VERIFIED
// 1.1.0 FO: 0x0047EAF0 | RVA: 0x0047F6F0 | VA: 0x0087F6F0 | code: same
// address taken by: r209_2ndBattleBowgunAppearEndProc
//======================================================================
void __cdecl __noreturn r209_BowgunMove()
{
  unsigned int i; // edi
  R209_WORK_innerStruct30 *v1; // esi
  uint32_t activeSlot_28; // eax
  bool v3; // zf
  Vec **v4; // eax

  while ( 1 )
  {
    for ( i = 0; i < 8; ++i )
    {
      v1 = &g_R209_work->emWrap_30[dword_826B88[i]];
      if ( cEmWrap::isActive(&v1->emWrap_0) && v1->field_10 )
      {
        if ( v1->field_12 )
        {
          cEmWrap::setFindPL(&v1->emWrap_0);
          v1->activeSlot_28 = 0;
          cEmWrap::setGoto(&v1->emWrap_0, v1->vecPtr_14[0], 1);
          v1->field_12 = 0;
LABEL_9:
          ++v1->activeSlot_28;
          continue;
        }
        if ( cEmWrap::ckGoto(&v1->emWrap_0) != 1 )
        {
          cEmWrap::setFindPL(&v1->emWrap_0);
          activeSlot_28 = v1->activeSlot_28;
          v3 = v1->vecPtr_14[activeSlot_28] == 0;
          v4 = &v1->vecPtr_14[activeSlot_28];
          if ( !v3 )
          {
            cEmWrap::setGoto(&v1->emWrap_0, *v4, 1);
            goto LABEL_9;
          }
        }
      }
    }
    SceSleep(1u);
  }
}

//======================================================================
// Evt_R209S00_Func
// FO: 0x0047D960 | RVA: 0x0047E560 | VA: 0x0087E560 | address: VERIFIED
// 1.1.0 FO: 0x0047EBD0 | RVA: 0x0047F7D0 | VA: 0x0087F7D0 | code: same
// address taken by: R209Init
//======================================================================
void __cdecl Evt_R209S00_Func(Event *pEvent)
{
  uint32_t FuncType_F0; // eax
  uint32_t v2; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v4; // eax
  cSmdWork *WorkPtr; // edi
  cObjScr *v6; // eax
  cModel *v7; // esi
  cSmdWork *v8; // edi
  cObjScr *v9; // eax
  cModel *v10; // esi
  cLight *KindLight; // eax
  cLight *v12; // esi
  int NowCut_A0; // eax
  cObjScr *v14; // eax
  cObjScr *v15; // eax
  cObjScr *v16; // eax
  cObjScr *v17; // esi
  cObjScr *v18; // eax
  cObjScr *v19; // esi
  cObjScr *v20; // eax
  cObjScr *v21; // eax
  uint32_t pAddr; // [esp+4h] [ebp-20h] BYREF
  Vec newAng; // [esp+8h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+14h] [ebp-10h] BYREF

  newPos.x = 0.0;
  FuncType_F0 = pEvent->FuncType_F0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  newAng.x = 0.0;
  newAng.y = 0.0;
  newAng.z = 0.0;
  if ( FuncType_F0 )
  {
    v2 = FuncType_F0 - 1;
    if ( v2 )
    {
      if ( v2 == 1 )
      {
        ObjPtr = SmdGetObjPtr(2);
        ObjPtr->be_flag_4 |= 2u;
        v4 = SmdGetObjPtr(3);
        v4->be_flag_4 |= 2u;
        WorkPtr = SmdGetWorkPtr(2);
        v6 = SmdGetObjPtr(2);
        v7 = v6;
        if ( v6 && WorkPtr )
        {
          cModel::setPos(v6, &WorkPtr->Pos_0);
          cModel::setAng(v7, &WorkPtr->Ang_C);
        }
        v8 = SmdGetWorkPtr(3);
        v9 = SmdGetObjPtr(3);
        v10 = v9;
        if ( v9 )
        {
          if ( v8 )
          {
            cModel::setPos(v9, &v8->Pos_0);
            cModel::setAng(v10, &v8->Ang_C);
          }
        }
      }
    }
    else
    {
      if ( !pEvent->NowCut_A0 )
      {
        pAddr = LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
        {
          if ( Event::GetMod(pEvent, &pAddr, "evm4300", 0, 0) )
          {
            KindLight = cLightMgr::getKindLight(&LightMgr, 1u);
            v12 = KindLight;
            if ( KindLight )
            {
              cLight::setParent(KindLight, (cModel *)pAddr);
              cLight::setTrans(v12, 1);
            }
          }
        }
      }
      NowCut_A0 = pEvent->NowCut_A0;
      if ( NowCut_A0 )
      {
        if ( NowCut_A0 == 0xD )
        {
          pAddr = LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
          {
            v14 = SmdGetObjPtr(2);
            v14->be_flag_4 |= 2u;
            v15 = SmdGetObjPtr(3);
            v15->be_flag_4 |= 2u;
          }
        }
      }
      else
      {
        pAddr = LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
        {
          v16 = SmdGetObjPtr(2);
          v17 = v16;
          if ( v16 )
          {
            Event::SetMod(pEvent, "scr0000", (uint32_t)v16, 5u, 0, 2u, 0);
            cModel::setPos(v17, &newPos);
            cModel::setAng(v17, &newAng);
            v17->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, v17);
          }
          v18 = SmdGetObjPtr(3);
          v19 = v18;
          if ( v18 )
          {
            Event::SetMod(pEvent, "scr0001", (uint32_t)v18, 5u, 0, 2u, 0);
            cModel::setPos(v19, &newPos);
            cModel::setAng(v19, &newAng);
            v19->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, v19);
          }
          v20 = SmdGetObjPtr(2);
          v20->be_flag_4 &= ~2u;
          v21 = SmdGetObjPtr(3);
          v21->be_flag_4 &= ~2u;
        }
      }
    }
  }
  else
  {
    cEmDoor::setClose(g_R209_work->emDoorPtr_42C);
    cEmDoor::setCloseLock(g_R209_work->emDoorPtr_42C);
  }
}

//======================================================================
// r209_PanelRotate
// FO: 0x0047DC80 | RVA: 0x0047E880 | VA: 0x0087E880 | address: VERIFIED
// 1.1.0 FO: 0x0047EEF0 | RVA: 0x0047FAF0 | VA: 0x0087FAF0 | code: same
// called by: r209_PanelPuzzle
//======================================================================
void __usercall r209_PanelRotate(int a1@<edi>)
{
  unsigned int i; // esi
  unsigned int j; // esi
  bool v3; // zf
  double v4; // st7
  float v5; // [esp+0h] [ebp-4h]
  float v6; // [esp+0h] [ebp-4h]

  v5 = 0.0;
  RoomSeCall(0x13u, 0, 0, 0, 0);
  do
  {
    for ( i = 0; i < 4; ++i )
    {
      if ( *(_DWORD *)(a1 + 4 * i) )
      {
        *(float *)(*(_DWORD *)(a1 + 4 * i) + 0xA4) = pG->deltaTime_70 * 0.1000000014901161
                                                   + *(float *)(*(_DWORD *)(a1 + 4 * i) + 0xA4);
        (*(void (__thiscall **)(_DWORD))(**(_DWORD **)(a1 + 4 * i) + 0xC))(*(_DWORD *)(a1 + 4 * i));
      }
    }
    v5 = pG->deltaTime_70 * 0.1000000014901161 + v5;
    SceSleep(1u);
  }
  while ( v5 < 3.141592741012573 );
  for ( j = 0; j < 4; ++j )
  {
    if ( *(_DWORD *)(a1 + 4 * j) )
    {
      v3 = g_R209_work->panel_field_4E4[j] == 1;
      g_R209_work->panel_field_4E4[j] ^= 1u;
      if ( v3 )
        v4 = 0.0;
      else
        v4 = 3.1415927;
      v6 = v4;
      *(float *)(*(_DWORD *)(a1 + 4 * j) + 0xA4) = v6;
      (*(void (__thiscall **)(_DWORD))(**(_DWORD **)(a1 + 4 * j) + 0xC))(*(_DWORD *)(a1 + 4 * j));
    }
  }
}

//======================================================================
// r209_PanelPazzleEndEndProc
// FO: 0x0047DD80 | RVA: 0x0047E980 | VA: 0x0087E980 | address: VERIFIED
// 1.1.0 FO: 0x0047EFF0 | RVA: 0x0047FBF0 | VA: 0x0087FBF0 | code: same
// called by: r209_PanelPazzleEnd
//======================================================================
bool __cdecl r209_PanelPazzleEndEndProc()
{
  R209_WORK_mb *v0; // eax
  int v1; // edi
  unsigned int v2; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  v0 = g_R209_work;
  g_R209_work->ObjSmd_0x84_44C->pos_94.z = 14530.0;
  v1 = 0;
  v2 = 0x450;
  while ( 1 )
  {
    PSVECAdd(
      &v0->ObjSmd_0x84_44C->pos_94,
      &v0->field_4E8[v1],
      &(*(cEm **)((char *)&v0->emWrap_0.m_pEm_0 + v2))->pos_94);
    v2 += 4;
    ++v1;
    if ( v2 >= 0x460 )
      break;
    v0 = g_R209_work;
  }
  SceAtSetEnable(0x1Eu, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x2000000u;
  SceAtSetEnable(0x21u, 0);
  SceAtSetEnable(0x2Eu, 0);
  SceAtSetEnable(0x2Fu, 0);
  SceAtSetEnable(0x30u, 0);
  SceAtSetEnable(0x31u, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  return cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
}

//======================================================================
// r209_PanelMes
// FO: 0x0047DEA0 | RVA: 0x0047EAA0 | VA: 0x0087EAA0 | address: VERIFIED
// 1.1.0 FO: 0x0047F110 | RVA: 0x0047FD10 | VA: 0x0087FD10 | code: same
// address taken by: R209Init
//======================================================================
void __cdecl r209_PanelMes(int a1)
{
  int v1; // eax
  int mes_no[8]; // [esp+0h] [ebp-24h]

  v1 = g_R209_work->panel_field_4E4[a1] + 2 * a1;
  mes_no[0] = 8;
  mes_no[1] = 9;
  mes_no[2] = 0xA;
  mes_no[3] = 0xB;
  mes_no[4] = 0xC;
  mes_no[5] = 0xD;
  mes_no[6] = 0xE;
  mes_no[7] = 0xF;
  SceUpCut(mes_no[v1], 0xFFFFFFFF, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
}

//======================================================================
// r209_StrStopReqFunc
// FO: 0x0047DF40 | RVA: 0x0047EB40 | VA: 0x0087EB40 | address: VERIFIED
// 1.1.0 FO: 0x0047F1B0 | RVA: 0x0047FDB0 | VA: 0x0087FDB0 | code: same
// address taken by: R209Init
//======================================================================
void __cdecl r209_StrStopReqFunc(uint32_t at_no)
{
  uint32_t SndHandleId_55C; // eax

  SndHandleId_55C = g_R209_work->SndHandleId_55C;
  if ( SndHandleId_55C )
  {
    SndStrReq_0(SndHandleId_55C, 4, 0xB4, 0);
    g_R209_work->SndHandleId_55C = 0;
    SceAtSetEnable(at_no, 0);
  }
}

//======================================================================
// r209_TreasureBoxOpened
// FO: 0x0047DFA0 | RVA: 0x0047EBA0 | VA: 0x0087EBA0 | address: VERIFIED
// 1.1.0 FO: 0x0047F210 | RVA: 0x0047FE10 | VA: 0x0087FE10 | code: same
// address taken by: R209Init
//======================================================================
void __cdecl r209_TreasureBoxOpened(int smdId0)
{
  OpenBoxMain(OpenBoxUpXP, 1, 0x5B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r209_StrPlayCk
// FO: 0x0047DFD0 | RVA: 0x0047EBD0 | VA: 0x0087EBD0 | address: VERIFIED
// 1.1.0 FO: 0x0047F240 | RVA: 0x0047FE40 | VA: 0x0087FE40 | code: same
// address taken by: r209_2ndBattle
//======================================================================
void __cdecl __noreturn r209_StrPlayCk()
{
  while ( 1 )
  {
    while ( !SceCountEmAlive(0x10, 0x20) )
      SceSleep(1u);
    SndRoomStrStart(1u, 0, 1);
    while ( SceCountEmAlive(0x10, 0x20) )
      SceSleep(1u);
    SndRoomStrStop(3);
  }
}

//======================================================================
// cR209Door::init
// FO: 0x0047E050 | RVA: 0x0047EC50 | VA: 0x0087EC50 | address: VERIFIED
// 1.1.0 FO: 0x0047F2C0 | RVA: 0x0047FEC0 | VA: 0x0087FEC0 | code: same
// called by: R209Init, R232Init
//======================================================================
void __thiscall cR209Door::init(cR209Door *this, int idx)
{
  cObjScr *ObjPtr; // eax
  cObj *SmdObjPtr_4; // ecx
  uint32_t v5; // edx
  cSat *v6; // eax
  Vec pPos; // [esp+0h] [ebp-10h] BYREF

  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  this->isActive_24 = 0;
  this->field_28 = idx;
  ObjPtr = SmdGetObjPtr(idx);
  this->SmdObjPtr_4 = ObjPtr;
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    SmdObjPtr_4 = this->SmdObjPtr_4;
    this->pos_8 = SmdObjPtr_4->pos_94;
    v5 = this->field_28;
    this->ang_14 = SmdObjPtr_4->ang_A0.y;
    this->field_18 = 0.0;
    switch ( v5 )
    {
      case 2u:
        this->keyLockFlagIndex_34 = 0x40;
        this->field_18 = 2700.0;
        break;
      case 3u:
        this->keyLockFlagIndex_34 = 0x36;
        this->field_18 = 2700.0;
        break;
      case 0xA1u:
        this->field_18 = 1738.0;
        this->satPtr_3C = cSatMgr::create(
                            &EatMgr,
                            (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                            0,
                            &SmdObjPtr_4->pos_94,
                            &SmdObjPtr_4->ang_A0,
                            4u);
        break;
      case 0xB3u:
        v6 = cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &pPos, &pPos, 8u);
        goto LABEL_10;
      case 0xB4u:
        v6 = cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &pPos, &pPos, 7u);
        goto LABEL_10;
      case 0xB5u:
        v6 = cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &pPos, &pPos, 6u);
        goto LABEL_10;
      case 0xB6u:
        v6 = cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &pPos, &pPos, 5u);
LABEL_10:
        this->satPtr_38 = v6;
        break;
      default:
        break;
    }
    this->r_no_0 = 0;
    this->isActive_24 = 1;
  }
}

//======================================================================
// cR209Door::setOpen
// FO: 0x0047E2F0 | RVA: 0x0047EEF0 | VA: 0x0087EEF0 | address: VERIFIED
// 1.1.0 FO: 0x0047F560 | RVA: 0x00480160 | VA: 0x00880160 | code: same
// called by: r232_2ndBattleFinish_mb
//======================================================================
void __thiscall cR209Door::setOpen(cR209Door *this)
{
  if ( this->isActive_24 && this->status_2C != 1 && this->r_no_0 != 1 )
  {
    this->status_2C = 4;
    *(_WORD *)&this->r_no_0 = 1;
  }
}

//======================================================================
// cR209Door::setClose
// FO: 0x0047E320 | RVA: 0x0047EF20 | VA: 0x0087EF20 | address: VERIFIED
// 1.1.0 FO: 0x0047F590 | RVA: 0x00480190 | VA: 0x00880190 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR209Door::setClose(cR209Door *this)
{
  if ( this->isActive_24 && this->status_2C && this->r_no_0 != 2 )
  {
    this->status_2C = 4;
    *(_WORD *)&this->r_no_0 = 2;
  }
}

//======================================================================
// cR209Door::getStatus
// FO: 0x0047E350 | RVA: 0x0047EF50 | VA: 0x0087EF50 | address: VERIFIED
// 1.1.0 FO: 0x0047F5C0 | RVA: 0x004801C0 | VA: 0x008801C0 | code: same
// called by: r232_2ndBattleFinish_mb
//======================================================================
uint32_t __thiscall cR209Door::getStatus(cR209Door *this)
{
  if ( this->isActive_24 )
    return this->status_2C;
  else
    return 0xFFFFFFFF;
}

//======================================================================
// r209_LeaderAction
// FO: 0x0047E370 | RVA: 0x0047EF70 | VA: 0x0087EF70 | address: VERIFIED
// 1.1.0 FO: 0x0047F5E0 | RVA: 0x004801E0 | VA: 0x008801E0 | code: same
// address taken by: r209_LeaderPointAtPlayerEndProc
//======================================================================
void __cdecl r209_LeaderAction()
{
  R209_WORK_mb *v0; // esi
  cEm *Ptr; // edi
  char v2; // bl
  bool v3; // al
  R209_WORK_mb *v4; // ecx

  v0 = g_R209_work;
  Ptr = cEmWrap::getPtr(&g_R209_work->emWrap_0);
  v2 = 1;
  do
  {
    cEmWrap::setFindPL(&v0->emWrap_0);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
      v2 = 0;
    if ( cEmWrap::isActive(&v0->emWrap_0) )
    {
      v3 = cEmWrap::isActive(&v0->emWrap_0)
        && pPL->Wep_7D8->m_pWep_34->m_SightEm_368 == cEmWrap::getPtr(&v0->emWrap_0);
      Ptr->m_DmgInfo_328.m_Timer_5 = 2;
      if ( v3 )
      {
        v4 = g_R209_work;
        g_R209_work->leaderIndex_C = 6;
        cEmWrap::setGoto(&v4->emWrap_0, &stru_826B70, 1);
      }
    }
    else
    {
      v2 = 0;
    }
    SceSleep(1u);
  }
  while ( v2 );
}
// 826B70: using guessed type Vec stru_826B70;

//======================================================================
// r209_LeaderPointAtPlayerEndProc
// FO: 0x0047E460 | RVA: 0x0047F060 | VA: 0x0087F060 | address: VERIFIED
// 1.1.0 FO: 0x0047F6D0 | RVA: 0x004802D0 | VA: 0x008802D0 | code: same
// called by: r209_LeaderPointAtPlayer
//======================================================================
void __cdecl r209_LeaderPointAtPlayerEndProc()
{
  R209_WORK_mb *v0; // ecx

  CameraControl::Comeback(&CamCtrl, 0);
  cEmWrap::setNoSuspend(&g_R209_work->emWrap_0, 0);
  g_R209_work->obj00Ptr_2C->setNoSuspend(g_R209_work->obj00Ptr_2C, 0);
  cEmWrap::setNoSuspend(&g_R209_work->emWrap_30[4].emWrap_0, 0);
  cEmWrap::setNoSuspend(&g_R209_work->emWrap_30[5].emWrap_0, 0);
  cEmWrap::setNoSuspend(&g_R209_work->emWrap_30[6].emWrap_0, 0);
  cEmWrap::setNoSuspend(&g_R209_work->emWrap_30[7].emWrap_0, 0);
  cEmWrap::setFlag(&g_R209_work->emWrap_30[6].emWrap_0, 1);
  cEmWrap::setFlag(&g_R209_work->emWrap_30[7].emWrap_0, 1);
  SceEventEnd(0);
  while ( cEmWrap::ckGoto(&g_R209_work->emWrap_0) == 8 )
  {
    cEmWrap::getPtr(&g_R209_work->emWrap_0)->m_DmgInfo_328.m_Timer_5 = 2;
    SceSleep(1u);
  }
  v0 = g_R209_work;
  g_R209_work->leaderIndex_C = 5;
  cEmWrap::setGoto(&v0->emWrap_0, &stru_826B64, 1);
  SceExec(0x14u, r209_LeaderAction, 0, 0, SCE_PRIO_2, 0);
}
// 826B64: using guessed type Vec stru_826B64;

//======================================================================
// r209_LeaderEscapeToD
// FO: 0x0047E5D0 | RVA: 0x0047F1D0 | VA: 0x0087F1D0 | address: VERIFIED
// 1.1.0 FO: 0x0047F840 | RVA: 0x00480440 | VA: 0x00880440 | code: same
// address taken by: R209Init
//======================================================================
void r209_LeaderEscapeToD()
{
  cObjScr *ObjPtr; // esi
  R209_WORK_mb *v1; // edi
  R209_WORK_mb *v2; // ecx
  void (__thiscall *matUpdate)(cCoord *__hidden); // edx
  cEm *Ptr; // eax
  cObjScr *v5; // eax
  Vec v6; // [esp+Ch] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(0xAC);
  v1 = g_R209_work;
  if ( !cEmWrap::isActive(&g_R209_work->emWrap_0) )
    SceExit();
  while ( PlGetStatus() != 1 )
    SceSleep(1u);
  v6.x = -41412.0;
  v6.y = 4000.0;
  v6.z = 10379.0;
  cEmWrap::setPos(&v1->emWrap_0, &v6);
  v6.x = 0.0;
  v6.y = 2.27;
  v6.z = 0.0;
  cEmWrap::setAng(&v1->emWrap_0, &v6);
  SceEventStart(1);
  SceAtSetEnable(0xCu, 0);
  cEmWrap::setNoSuspend(&v1->emWrap_0, 1u);
  g_R209_work->obj00Ptr_2C->setNoSuspend(g_R209_work->obj00Ptr_2C, 1);
  v2 = g_R209_work;
  g_R209_work->leaderIndex_C = 7;
  cEmWrap::setGoto(&v2->emWrap_0, &stru_826B7C, 1);
  CameraControl::CutCall(&CamCtrl, 0xC);
  pG->Flags_ROOM_0_174[0] &= ~0x100000u;
  SceSetEventCancel(1, r209_LeaderEscapeToDEndProc, 0, 0xB, 1);
  for ( g_R209_work->SndHandleId_560 = RoomSeCall(3u, &ObjPtr->pos_94, 0, 0, 0);
        ObjPtr->pos_94.y < 2900.0;
        Ptr->atari_2B4.m_flag_1A &= ~0x200u )
  {
    matUpdate = ObjPtr->matUpdate;
    ObjPtr->pos_94.y = pG->deltaTime_70 * 33.0 + ObjPtr->pos_94.y;
    matUpdate(ObjPtr);
    SceSleep(1u);
    Ptr = cEmWrap::getPtr(&v1->emWrap_0);
  }
  SndStop(g_R209_work->SndHandleId_560, 0);
  RoomSeCall(4u, &ObjPtr->pos_94, 0, 0, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  v5 = SmdGetObjPtr(0xAC);
  v5->be_flag_4 &= ~2u;
  CameraControl::CutCall(&CamCtrl, 0xD);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r209_LeaderEscapeToDEndProc();
}
// 826B7C: using guessed type Vec stru_826B7C;

//======================================================================
// r209_GatlingEndCheck
// FO: 0x0047E8C0 | RVA: 0x0047F4C0 | VA: 0x0087F4C0 | address: VERIFIED
// 1.1.0 FO: 0x0047FB30 | RVA: 0x00480730 | VA: 0x00880730 | code: same
// address taken by: r209_GatlingAppearEndProc
//======================================================================
void __cdecl r209_GatlingEndCheck()
{
  cModel *v0; // esi
  cModel *v1; // esi

  while ( cEmWrap::isActive(&g_R209_work->emWrap_0) )
    SceSleep(1u);
  SceSleep(0xFu);
  SceEventStart(1);
  SceAtSetEnable(0x8Fu, 1);
  v0 = SceAtItemModelPtr(0x8Fu);
  if ( v0 )
  {
    v0->setNoSuspend(v0, 1);
    v0->LightInfo_164.EnableMask_50 = v0->LightInfo_164.EnableMask_50 & 0xCF | 0x10;
  }
  CameraControl::CutCall(&CamCtrl, 0x18);
  SceSetEventCancel(1, r209_GatlingEndCheckEndProc, 0, 0xFFFFFFFF, 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  v1 = SceAtItemModelPtr(0x8Fu);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  if ( v1 )
  {
    v1->setNoSuspend(v1, 0);
    v1->LightInfo_164.EnableMask_50 = v1->LightInfo_164.EnableMask_50 & 0xCF | 0x20;
  }
}

//======================================================================
// r209_SwitchAppearCheck
// FO: 0x0047EA20 | RVA: 0x0047F620 | VA: 0x0087F620 | address: VERIFIED
// 1.1.0 FO: 0x0047FC90 | RVA: 0x00480890 | VA: 0x00880890 | code: same
// address taken by: r209_2ndBattle
//======================================================================
void r209_SwitchAppearCheck()
{
  cObjScr *ObjPtr; // esi
  cObjScr *v1; // edi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  double v3; // st7
  R209_WORK_mb *v4; // edx

  ObjPtr = SmdGetObjPtr(1);
  v1 = SmdGetObjPtr(0xB7);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
  {
    SceMesSet(4u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    if ( SceMesGetSelection() == 1 )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x4000000u;
      RoomSeCall(0x17u, 0, 0, 0, 0);
      SceEventStart(1);
      CameraControl::CutCall(&CamCtrl, 6);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
      pG->Flags_ROOM_0_174[0] &= ~0x100000u;
      SceSetEventCancel(1, r209_SwitchAppearCheckEnd, 0, 0xB, 1);
      v3 = 11225.0;
      g_R209_work->SndHandleId_560 = RoomSeCall(0xDu, 0, 0, 0, 0);
      ObjPtr->be_flag_4 |= 0x20u;
      for ( v1->be_flag_4 |= 0x20u; ObjPtr->pos_94.y < 11225.0; v3 = 11225.0 )
      {
        ObjPtr->pos_94.y = pG->deltaTime_70 * 50.0 + ObjPtr->pos_94.y;
        v1->pos_94.y = 50.0 * pG->deltaTime_70 + v1->pos_94.y;
        SceSleep(1u);
      }
      v4 = g_R209_work;
      ObjPtr->pos_94.y = v3;
      v1->pos_94.y = 8716.0;
      SndStop(v4->SndHandleId_560, 0);
      RoomSeCall(0xEu, 0, 0, 0, 0);
      while ( !CameraControl::IsMotionEnd(&CamCtrl) )
        SceSleep(1u);
      SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
      r209_SwitchAppearCheckEnd();
    }
  }
}

//======================================================================
// r209_BridgeAppearCheck
// FO: 0x0047ECA0 | RVA: 0x0047F8A0 | VA: 0x0087F8A0 | address: VERIFIED
// 1.1.0 FO: 0x0047FF10 | RVA: 0x00480B10 | VA: 0x00880B10 | code: same
// address taken by: r209_PotBreakCheck
//======================================================================
void r209_BridgeAppearCheck()
{
  cObjScr *ObjPtr; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R209_WORK_mb *v2; // eax

  ObjPtr = SmdGetObjPtr(0xAD);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0
    || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
  {
    SceMesSet(6u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  }
  else
  {
    SceMesSet(5u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    if ( SceMesGetSelection() == 1 )
    {
      RoomSeCall(0x17u, 0, 0, 0, 0);
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x800000u;
      SceAtSetEnable(0x1Bu, 0);
      SceEventStart(1);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
      CameraControl::CutCall(&CamCtrl, 0xE);
      pG->Flags_ROOM_0_174[0] &= ~0x100000u;
      SceSetEventCancel(1, r209_BridgeAppearCheckEnd, 0, 0xB, 1);
      ObjPtr->be_flag_4 |= 0x20u;
      g_R209_work->SndHandleId_560 = RoomSeCall(0xFu, 0, 0, 0, 0);
      while ( ObjPtr->pos_94.z < 3322.0 )
      {
        ObjPtr->pos_94.z = pG->deltaTime_70 * 50.0 + ObjPtr->pos_94.z;
        SceSleep(1u);
      }
      v2 = g_R209_work;
      ObjPtr->pos_94.z = 3322.0;
      SndStop(v2->SndHandleId_560, 0);
      RoomSeCall(0x10u, 0, 0, 0, 0);
      while ( !CameraControl::IsMotionEnd(&CamCtrl) )
        SceSleep(1u);
      SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
      r209_BridgeAppearCheckEnd();
    }
  }
}

//======================================================================
// r209_ClosePicture
// FO: 0x0047EF50 | RVA: 0x0047FB50 | VA: 0x0087FB50 | address: VERIFIED
// 1.1.0 FO: 0x004801C0 | RVA: 0x00480DC0 | VA: 0x00880DC0 | code: same
// address taken by: r209_OpenPictureEndProc
//======================================================================
void __stdcall r209_ClosePicture()
{
  R209_WORK_mb *v0; // eax

  v0 = g_R209_work;
  if ( !g_R209_work->doorPtr_6FC.isActive_24 )
    goto LABEL_7;
  if ( g_R209_work->doorPtr_6FC.status_2C && g_R209_work->doorPtr_6FC.r_no_0 != 2 )
  {
    g_R209_work->doorPtr_6FC.status_2C = 4;
    v0->doorPtr_6FC.r_no_0 = 2;
    *(&v0->doorPtr_6FC.r_no_0 + 1) = 0;
  }
  while ( !v0->doorPtr_6FC.isActive_24 || v0->doorPtr_6FC.status_2C )
  {
LABEL_7:
    SceSleep(1u);
    v0 = g_R209_work;
  }
  cEmWrap::destroy(&v0->emWrap_564);
  cEmWrap::destroy(&g_R209_work->emWrap_570);
  pG->Flags_ROOM_0_174[0] &= ~0x4000000u;
}

//======================================================================
// r209_BowgunCtrl
// FO: 0x0047F010 | RVA: 0x0047FC10 | VA: 0x0087FC10 | address: VERIFIED
// 1.1.0 FO: 0x00480280 | RVA: 0x00480E80 | VA: 0x00880E80 | code: same
// called by: R209Main
//======================================================================
void __cdecl r209_BowgunCtrl()
{
  uint32_t bowgun_state_mb_518; // eax
  signed int v1; // ecx
  uint32_t v2; // ecx
  R209_WORK_innerStruct30 *v3; // esi
  Vec **vecPtr_14; // edi
  int v5; // ebx
  uint32_t v6; // eax
  uint32_t v7; // eax
  uint32_t emWrapSlotIndex_524; // ecx
  uint32_t v9; // eax
  uint32_t v10; // ecx
  R209_WORK_innerStruct30 *v11; // esi
  Vec **v12; // edi
  int v13; // ebx
  uint32_t v14; // eax
  R209_WORK_mb *v15; // eax
  int v16; // ecx
  int v17; // esi
  Vec **v18; // ebx
  int v19; // edi
  uint32_t v20; // eax
  R209_WORK_mb *v21; // eax
  int emWrapSlotIndex_528; // ecx
  int v23; // eax
  uint32_t v24; // ecx
  R209_WORK_innerStruct30 *v25; // esi
  Vec **v26; // edi
  int v27; // ebx
  uint32_t v28; // eax
  uint32_t v29; // ecx
  R209_WORK_innerStruct30 *v30; // esi
  Vec **v31; // edi
  int v32; // ebx
  uint32_t v33; // eax
  uint32_t v34; // eax
  uint32_t v35; // ecx
  uint32_t v36; // eax
  uint32_t v37; // ecx
  R209_WORK_innerStruct30 *v38; // esi
  Vec **v39; // edi
  int v40; // ebx
  uint32_t v41; // eax
  R209_WORK_mb *v42; // eax
  int v43; // ecx
  R209_WORK_innerStruct30 *v44; // esi
  Vec **v45; // ebx
  int v46; // edi
  uint32_t v47; // eax
  R209_WORK_mb *v48; // eax
  int v49; // ecx
  uint32_t v50; // eax

  bowgun_state_mb_518 = g_R209_work->bowgun_state_mb_518;
  if ( !bowgun_state_mb_518 )
    return;
  v1 = g_R209_work->field_4B0;
  if ( v1 < 0 )
  {
    switch ( bowgun_state_mb_518 )
    {
      case 1u:
        r209_BowgunActionSet1(0, 8);
        return;
      case 2u:
        r209_BowgunActionSet1(0, 6);
        v2 = g_R209_work->field_51C[1];
        v3 = &g_R209_work->emWrap_30[v2];
        vecPtr_14 = g_R209_work->emWrap_30[v2].vecPtr_14;
        v5 = 0;
        g_R209_work->emWrap_30[v2].field_12 = 1;
        bzero(vecPtr_14, 0x14u);
        v6 = g_R209_work->flags_480[0];
        if ( (v6 & 0x8000) != 0 && (v6 & 0x4000) != 0 || (v6 & 0x4000) != 0 )
          goto LABEL_38;
        if ( (v6 & 0x300) != 0 )
          goto LABEL_43;
        v7 = R209_CheckFlag(1, 0);
        goto LABEL_41;
      case 3u:
        r209_BowgunActionSet1(0, 6);
        r209_BowgunActionSet1(1, 8);
        emWrapSlotIndex_524 = g_R209_work->emWrapSlotIndex_524;
        v3 = &g_R209_work->emWrap_30[emWrapSlotIndex_524];
        vecPtr_14 = g_R209_work->emWrap_30[emWrapSlotIndex_524].vecPtr_14;
        v5 = 0;
        g_R209_work->emWrap_30[emWrapSlotIndex_524].field_12 = 1;
        bzero(vecPtr_14, 0x14u);
        v9 = g_R209_work->flags_480[0];
        if ( (v9 & 0x80u) != 0 && (v9 & 0x40) != 0 || (v9 & 0x40) != 0 )
          goto LABEL_38;
        if ( (v9 & 3) != 0 )
          goto LABEL_43;
        v7 = R209_CheckFlag(2, 0);
        goto LABEL_41;
      case 4u:
        r209_BowgunActionSet1(0, 6);
        v10 = g_R209_work->field_51C[1];
        v11 = &g_R209_work->emWrap_30[v10];
        v12 = g_R209_work->emWrap_30[v10].vecPtr_14;
        v13 = 0;
        g_R209_work->emWrap_30[v10].field_12 = 1;
        bzero(v12, 0x14u);
        v14 = g_R209_work->flags_480[0];
        if ( (v14 & 0x8000) != 0 && (v14 & 0x4000) != 0 || (v14 & 0x4000) != 0 )
        {
          *v12 = &stru_826C8C;
LABEL_25:
          v13 = 1;
          goto LABEL_26;
        }
        if ( (v14 & 0x300) != 0 )
          goto LABEL_26;
        if ( R209_CheckFlag(1, 0) )
        {
          *v12 = &stru_826C74;
          v11->vecPtr_14[1] = &stru_826C80;
          v13 = 2;
          goto LABEL_26;
        }
        if ( R209_CheckFlag(1, 2) || R209_CheckFlag(1, 3) )
        {
          *v12 = &stru_826C80;
          goto LABEL_25;
        }
LABEL_26:
        v15 = g_R209_work;
        v11->vecPtr_14[v13] = stru_826C2C;
        v16 = v15->emWrapSlotIndex_524;
        v17 = (int)&v15->emWrap_30[v16];
        v18 = v15->emWrap_30[v16].vecPtr_14;
        v19 = 0;
        v15->emWrap_30[v16].field_12 = 1;
        bzero(v18, 0x14u);
        v20 = g_R209_work->flags_480[0];
        if ( (v20 & 0x80u) != 0 && (v20 & 0x40) != 0 || (v20 & 0x40) != 0 )
        {
          *v18 = &stru_826C8C;
          *(_DWORD *)(v17 + 0x18) = &stru_826C80;
          v19 = 2;
          goto LABEL_35;
        }
        if ( (v20 & 3) != 0 )
        {
          *v18 = &stru_826C80;
        }
        else
        {
          if ( !R209_CheckFlag(2, 0) )
            goto LABEL_35;
          *v18 = &stru_826C74;
        }
        v19 = 1;
LABEL_35:
        v21 = g_R209_work;
        *(_DWORD *)(v17 + 4 * v19 + 0x14) = &stru_826C44;
        emWrapSlotIndex_528 = v21->emWrapSlotIndex_528;
        v3 = &v21->emWrap_30[emWrapSlotIndex_528];
        vecPtr_14 = v21->emWrap_30[emWrapSlotIndex_528].vecPtr_14;
        v5 = 0;
        v21->emWrap_30[emWrapSlotIndex_528].field_12 = 1;
        bzero(vecPtr_14, 0x14u);
        v23 = g_R209_work->flags_480[1];
        if ( v23 < 0 && (v23 & 0x40000000) != 0 || (v23 & 0x40000000) != 0 )
        {
LABEL_38:
          *vecPtr_14 = &stru_826C8C;
          v3->vecPtr_14[1] = &stru_826C80;
          v3->vecPtr_14[2] = stru_826C50;
          return;
        }
        if ( (v23 & 0x3000000) != 0 )
        {
LABEL_43:
          *vecPtr_14 = &stru_826C80;
          v5 = 1;
        }
        else
        {
          v7 = R209_CheckFlag(3, 0);
LABEL_41:
          if ( v7 )
          {
            *vecPtr_14 = &stru_826C74;
            v3->vecPtr_14[1] = stru_826C50;
            return;
          }
        }
        v3->vecPtr_14[v5] = stru_826C50;
        break;
      default:
        return;
    }
    return;
  }
  if ( (v1 & 0x40000000) != 0 )
  {
    switch ( bowgun_state_mb_518 )
    {
      case 1u:
        r209_BowgunActionSet2(0, 5);
        break;
      case 2u:
        r209_BowgunActionSet2(0, 4);
        r209_BowgunActionSet2(1, 6);
        break;
      case 3u:
        r209_BowgunActionSet2(0, 4);
        r209_BowgunActionSet2(1, 5);
        r209_BowgunActionSet2(2, 6);
        break;
      case 4u:
        r209_BowgunActionSet2(0, 4);
        r209_BowgunActionSet2(1, 3);
        v24 = g_R209_work->emWrapSlotIndex_524;
        v25 = &g_R209_work->emWrap_30[v24];
        v26 = g_R209_work->emWrap_30[v24].vecPtr_14;
        v27 = 0;
        g_R209_work->emWrap_30[v24].field_12 = 1;
        bzero(v26, 0x14u);
        v28 = g_R209_work->flags_480[0];
        if ( (v28 & 0x80) != 0 && (v28 & 0x40) != 0 )
        {
          *v26 = &stru_826C8C;
          v27 = 1;
        }
        else if ( (v28 & 0x30) != 0 || (g_R209_work->flags_480[0] & 0x80) != 0 )
        {
          *v26 = &stru_826C68;
          v25->vecPtr_14[1] = &stru_826C8C;
          v27 = 2;
        }
        v25->vecPtr_14[v27] = stru_826C2C;
        r209_BowgunActionSet2(3, 6);
        break;
      default:
        return;
    }
    return;
  }
  if ( (v1 & 0x20000000) == 0 )
  {
    if ( (v1 & 0x10000000) != 0 )
    {
      switch ( bowgun_state_mb_518 )
      {
        case 1u:
          r209_BowgunActionSet3(0, 0xBu);
          break;
        case 2u:
          r209_BowgunActionSet3(0, 0);
          r209_BowgunActionSet3(1, 0xAu);
          break;
        case 3u:
          r209_BowgunActionSet3(0, 0);
          r209_BowgunActionSet3(1, 0xAu);
          r209_BowgunActionSet3(2, 0xBu);
          break;
        case 4u:
          r209_BowgunActionSet3(0, 9u);
          r209_BowgunActionSet3(1, 0xAu);
          r209_BowgunActionSet3(2, 0);
          r209_BowgunActionSet3(3, 1u);
          break;
        default:
          return;
      }
    }
    return;
  }
  switch ( bowgun_state_mb_518 )
  {
    case 1u:
      r209_BowgunActionSet4(0, 2u);
      return;
    case 2u:
      r209_BowgunActionSet4(0, 0);
      v29 = g_R209_work->field_51C[1];
      v30 = &g_R209_work->emWrap_30[v29];
      v31 = g_R209_work->emWrap_30[v29].vecPtr_14;
      v32 = 0;
      g_R209_work->emWrap_30[v29].field_12 = 1;
      bzero(v31, 0x14u);
      v33 = g_R209_work->flags_480[0];
      if ( (v33 & 0x800) != 0 && (v33 & 0x400) != 0 || (v33 & 0x400) != 0 )
        goto LABEL_97;
      if ( (v33 & 0x300) != 0 )
        goto LABEL_105;
      if ( R209_CheckFlag(1, 4) )
        goto LABEL_100;
      if ( R209_CheckFlag(1, 2) )
        goto LABEL_104;
      v34 = R209_CheckFlag(1, 3);
      goto LABEL_103;
    case 3u:
      r209_BowgunActionSet4(0, 0);
      r209_BowgunActionSet4(1, 2u);
      v35 = g_R209_work->emWrapSlotIndex_524;
      v30 = &g_R209_work->emWrap_30[v35];
      v31 = g_R209_work->emWrap_30[v35].vecPtr_14;
      v32 = 0;
      g_R209_work->emWrap_30[v35].field_12 = 1;
      bzero(v31, 0x14u);
      v36 = g_R209_work->flags_480[0];
      if ( (v36 & 8) != 0 && (v36 & 4) != 0 || (v36 & 4) != 0 )
        goto LABEL_97;
      if ( (v36 & 3) != 0 )
        goto LABEL_105;
      if ( R209_CheckFlag(2, 4) )
        goto LABEL_100;
      if ( R209_CheckFlag(2, 2) )
        goto LABEL_104;
      v34 = R209_CheckFlag(2, 3);
      goto LABEL_103;
    case 4u:
      r209_BowgunActionSet4(0, 0);
      v37 = g_R209_work->field_51C[1];
      v38 = &g_R209_work->emWrap_30[v37];
      v39 = g_R209_work->emWrap_30[v37].vecPtr_14;
      v40 = 0;
      g_R209_work->emWrap_30[v37].field_12 = 1;
      bzero(v39, 0x14u);
      v41 = g_R209_work->flags_480[0];
      if ( (v41 & 0x800) != 0 && (v41 & 0x400) != 0 || (v41 & 0x400) != 0 )
      {
        *v39 = &stru_826C8C;
        v38->vecPtr_14[1] = &stru_826C68;
        v40 = 2;
        goto LABEL_83;
      }
      if ( (v41 & 0x300) != 0 )
      {
        *v39 = &stru_826C68;
      }
      else
      {
        if ( !R209_CheckFlag(1, 4) )
          goto LABEL_83;
        *v39 = &stru_826C74;
      }
      v40 = 1;
LABEL_83:
      v42 = g_R209_work;
      v38->vecPtr_14[v40] = stru_826BE4;
      v43 = v42->emWrapSlotIndex_524;
      v44 = &v42->emWrap_30[v43];
      v45 = v42->emWrap_30[v43].vecPtr_14;
      v46 = 0;
      v42->emWrap_30[v43].field_12 = 1;
      bzero(v45, 0x14u);
      v47 = g_R209_work->flags_480[0];
      if ( (v47 & 8) != 0 && (v47 & 4) != 0 || (v47 & 4) != 0 )
      {
        *v45 = &stru_826C8C;
LABEL_93:
        v46 = 1;
        goto LABEL_94;
      }
      if ( (v47 & 3) != 0 )
        goto LABEL_94;
      if ( R209_CheckFlag(2, 4) )
      {
        *v45 = &stru_826C74;
        v44->vecPtr_14[1] = &stru_826C68;
        v46 = 2;
        goto LABEL_94;
      }
      if ( R209_CheckFlag(2, 2) || R209_CheckFlag(2, 3) )
      {
        *v45 = &stru_826C68;
        goto LABEL_93;
      }
LABEL_94:
      v48 = g_R209_work;
      v44->vecPtr_14[v46] = &stru_826BFC;
      v49 = v48->emWrapSlotIndex_528;
      v30 = &v48->emWrap_30[v49];
      v31 = v48->emWrap_30[v49].vecPtr_14;
      v32 = 0;
      v48->emWrap_30[v49].field_12 = 1;
      bzero(v31, 0x14u);
      v50 = g_R209_work->flags_480[1];
      if ( (v50 & 0x8000000) != 0 && (v50 & 0x4000000) != 0 || (v50 & 0x4000000) != 0 )
      {
LABEL_97:
        *v31 = &stru_826C8C;
        v30->vecPtr_14[1] = stru_826C08;
        return;
      }
      if ( (v50 & 0x3000000) == 0 )
      {
        if ( R209_CheckFlag(3, 4) )
        {
LABEL_100:
          *v31 = &stru_826C74;
          v30->vecPtr_14[1] = &stru_826C68;
          v30->vecPtr_14[2] = stru_826C08;
          return;
        }
        if ( R209_CheckFlag(3, 2) )
          goto LABEL_104;
        v34 = R209_CheckFlag(3, 3);
LABEL_103:
        if ( v34 )
        {
LABEL_104:
          *v31 = &stru_826C68;
          v32 = 1;
        }
      }
LABEL_105:
      v30->vecPtr_14[v32] = stru_826C08;
      return;
    default:
      return;
  }
}

//======================================================================
// r209_PanelPazzleEnd
// FO: 0x0047FA60 | RVA: 0x00480660 | VA: 0x00880660 | address: VERIFIED
// 1.1.0 FO: 0x00480CD0 | RVA: 0x004818D0 | VA: 0x008818D0 | code: same
// called by: r209_PanelPuzzle
//======================================================================
int __cdecl r209_PanelPazzleEnd()
{
  R209_WORK_mb *v0; // ecx
  unsigned int v1; // esi
  int result; // eax

  CameraControl::CutCall(&CamCtrl, 0x10);
  RoomSeCall(0x14u, 0, 0, 0, 0);
  v0 = g_R209_work;
  g_R209_work->ObjSmd_0x84_44C->be_flag_4 |= 0x20u;
  if ( v0->ObjSmd_0x84_44C->pos_94.z < 14530.0 )
  {
    do
    {
      v1 = 0x450;
      v0->ObjSmd_0x84_44C->pos_94.z = pG->deltaTime_70 * 75.0 + v0->ObjSmd_0x84_44C->pos_94.z;
      while ( 1 )
      {
        (*(cEm **)((char *)&v0->emWrap_0.m_pEm_0 + v1))->pos_94.z = pG->deltaTime_70 * 75.0
                                                                  + (*(cEm **)((char *)&v0->emWrap_0.m_pEm_0 + v1))->pos_94.z;
        (*(void (__thiscall **)(_DWORD))(**(_DWORD **)((char *)&v0->emWrap_0.m_pEm_0 + v1) + 0xC))(*(cEm **)((char *)&v0->emWrap_0.m_pEm_0 + v1));
        v1 += 4;
        if ( v1 >= 0x460 )
          break;
        v0 = g_R209_work;
      }
      SceSleep(1u);
      v0 = g_R209_work;
    }
    while ( g_R209_work->ObjSmd_0x84_44C->pos_94.z < 14530.0 );
  }
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  LOBYTE(result) = r209_PanelPazzleEndEndProc();
  return result;
}

//======================================================================
// sub_4807C0
// FO: 0x0047FBC0 | RVA: 0x004807C0 | VA: 0x008807C0 | address: VERIFIED
// 1.1.0 FO: 0x00480E30 | RVA: 0x00481A30 | VA: 0x00881A30 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// Set flag bit 2 at offset 0x2A in referenced object
int __thiscall sub_4807C0(_DWORD *this)
{
  int result; // eax

  result = this[0xE];
  *(_BYTE *)(result + 0x2A) |= 4u;
  return result;
}

//======================================================================
// r209_LeaderPointAtPlayer
// FO: 0x0047FBD0 | RVA: 0x004807D0 | VA: 0x008807D0 | address: VERIFIED
// 1.1.0 FO: 0x00480E40 | RVA: 0x00481A40 | VA: 0x00881A40 | code: same
// address taken by: R209Init
//======================================================================
void r209_LeaderPointAtPlayer()
{
  char v0; // bl
  cEm *ppEm; // [esp+4h] [ebp-4h] BYREF

  v0 = 0;
  getRoomEtcDoor(1u, (cEmDoor **)&ppEm, 1);
  cEmWrap::setFindPL(&g_R209_work->emWrap_0);
  do
  {
    if ( (ppEm->flag_3D0 & 0x10000000) != 0 )
      v0 = 1;
    SceSleep(1u);
  }
  while ( !v0 );
  SceEventStart(1);
  cEmWrap::setNoSuspend(&g_R209_work->emWrap_0, 1u);
  g_R209_work->obj00Ptr_2C->setNoSuspend(g_R209_work->obj00Ptr_2C, 1);
  cEmWrap::setNoSuspend(&g_R209_work->emWrap_30[4].emWrap_0, 1u);
  cEmWrap::setNoSuspend(&g_R209_work->emWrap_30[5].emWrap_0, 1u);
  cEmWrap::setNoSuspend(&g_R209_work->emWrap_30[6].emWrap_0, 1u);
  cEmWrap::setNoSuspend(&g_R209_work->emWrap_30[7].emWrap_0, 1u);
  CameraControl::CutCall(&CamCtrl, 3);
  cEmWrap::setGoto(&g_R209_work->emWrap_0, &pPL->pos_94, 8);
  SceSetEventCancel(1, r209_LeaderPointAtPlayerEndProc, 0, 0xFFFFFFFF, 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 2);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r209_LeaderPointAtPlayerEndProc();
}

//======================================================================
// r209_GatlingAppearEndProc
// FO: 0x0047FDB0 | RVA: 0x004809B0 | VA: 0x008809B0 | address: VERIFIED
// 1.1.0 FO: 0x00481020 | RVA: 0x00481C20 | VA: 0x00881C20 | code: same
// called by: r209_GatlingAppear
//======================================================================
void __cdecl r209_GatlingAppearEndProc()
{
  R209_WORK_mb *v0; // ecx

  if ( (pG->Flags_ROOM_0_174[0] & 0x100000) != 0 )
  {
    SndStop(g_R209_work->SndHandleId_560, 0);
    g_R209_work->objGatlingPtr_448->pos_94.y = 3250.0;
  }
  CameraControl::Comeback(&CamCtrl, 0);
  cEmWrap::setNoSuspend(&g_R209_work->emWrap_0, 0);
  g_R209_work->obj00Ptr_2C->setNoSuspend(g_R209_work->obj00Ptr_2C, 0);
  g_R209_work->objGatlingPtr_448->setNoSuspend(g_R209_work->objGatlingPtr_448, 0);
  SceEventEnd(0);
  v0 = g_R209_work;
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  cEmWrap::setFlag(&v0->emWrap_0, 1);
  SceExec(0x14u, r209_GatlingEndCheck, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r209_PotBreakCheck
// FO: 0x0047FEA0 | RVA: 0x00480AA0 | VA: 0x00880AA0 | address: VERIFIED
// 1.1.0 FO: 0x00481110 | RVA: 0x00481D10 | VA: 0x00881D10 | code: same
// address taken by: r209_2ndBattle
//======================================================================
void __thiscall r209_PotBreakCheck(cEm *this)
{
  cEm *ppEm; // [esp+0h] [ebp-4h] BYREF

  ppEm = this;
  if ( getRoomEtcBox(0x20u, (cEmBox **)&ppEm, 1) && ppEm->hp_324 > 0 )
  {
    do
      SceSleep(1u);
    while ( ppEm->hp_324 > 0 );
  }
  SceAtDataSet_exec(0x1Bu, SCE_LEVEL_ANY, 0, r209_BridgeAppearCheck, 0, 1u);
}

//======================================================================
// r209_PanelPuzzle
// FO: 0x0047FF10 | RVA: 0x00480B10 | VA: 0x00880B10 | address: VERIFIED
// 1.1.0 FO: 0x00481180 | RVA: 0x00481D80 | VA: 0x00881D80 | code: same
// address taken by: R209Init
//======================================================================
void r209_PanelPuzzle()
{
  cObj *ObjSmd_0xB2_45C; // edi
  cObj *ObjSmd_0x83_458; // esi
  cObj *ObjSmd_0x81_450; // edx
  cObj *ObjSmd_0x82_454; // ecx
  char v4; // dl
  R209_WORK_mb *v5; // eax
  cObj *v6; // edi
  bool v7; // zf
  cObj *v8; // esi
  cObj *v9; // edx
  cObj *v10; // ecx
  int8_t sel; // [esp+4h] [ebp-24h]
  cObj *v12; // [esp+8h] [ebp-20h] BYREF
  cObj *v13; // [esp+Ch] [ebp-1Ch]
  cObj *v14; // [esp+10h] [ebp-18h]
  cObj *v15; // [esp+14h] [ebp-14h]
  char v16; // [esp+1Bh] [ebp-Dh]
  int v17; // [esp+1Ch] [ebp-Ch]
  int v18; // [esp+20h] [ebp-8h]

  v17 = 0x2030201;
  v18 = 0x3020102;
  v16 = 0;
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 9);
  SceSleep(1u);
  SceMesSet(2u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  sel = 1;
  while ( 2 )
  {
    v13 = 0;
    v12 = 0;
    ObjSmd_0xB2_45C = 0;
    ObjSmd_0x83_458 = 0;
    v15 = 0;
    v14 = 0;
    SceMesSet(
      3u,
      0x280u,
      sel,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    sel = SceMesGetSelection();
    switch ( sel )
    {
      case 0xFF:
      case 6:
        v4 = 1;
        goto LABEL_14;
      case 0:
        goto LABEL_6;
      case 1:
        ObjSmd_0x81_450 = g_R209_work->ObjSmd_0x81_450;
        ObjSmd_0x82_454 = g_R209_work->ObjSmd_0x82_454;
        v12 = ObjSmd_0x81_450;
        v13 = ObjSmd_0x82_454;
        goto LABEL_4;
      case 2:
        ObjSmd_0x81_450 = g_R209_work->ObjSmd_0x81_450;
        ObjSmd_0x82_454 = g_R209_work->ObjSmd_0x82_454;
        ObjSmd_0x83_458 = g_R209_work->ObjSmd_0x83_458;
        v12 = ObjSmd_0x81_450;
        v13 = ObjSmd_0x82_454;
        v14 = ObjSmd_0x83_458;
LABEL_4:
        if ( !ObjSmd_0x81_450 )
          goto LABEL_5;
        goto LABEL_8;
      case 3:
        ObjSmd_0x82_454 = g_R209_work->ObjSmd_0x82_454;
        ObjSmd_0x83_458 = g_R209_work->ObjSmd_0x83_458;
        ObjSmd_0xB2_45C = g_R209_work->ObjSmd_0xB2_45C;
        v13 = ObjSmd_0x82_454;
        v14 = ObjSmd_0x83_458;
        v15 = ObjSmd_0xB2_45C;
LABEL_5:
        if ( !ObjSmd_0x82_454 )
          goto LABEL_6;
        goto LABEL_8;
      case 4:
        ObjSmd_0x83_458 = g_R209_work->ObjSmd_0x83_458;
        ObjSmd_0xB2_45C = g_R209_work->ObjSmd_0xB2_45C;
        v14 = ObjSmd_0x83_458;
        v15 = ObjSmd_0xB2_45C;
LABEL_6:
        if ( ObjSmd_0x83_458 || ObjSmd_0xB2_45C )
LABEL_8:
          r209_PanelRotate((int)&v12);
        continue;
      case 5:
        v4 = v16;
LABEL_14:
        v5 = g_R209_work;
        if ( *((_BYTE *)&v17 + g_R209_work->panel_field_4E4[0])
           + *((_BYTE *)&v17 + g_R209_work->panel_field_4E4[1] + 2)
           + *((_BYTE *)&v18 + g_R209_work->panel_field_4E4[2])
           + *((_BYTE *)&v18 + g_R209_work->panel_field_4E4[3] + 2) == 6 )
        {
          if ( !v4 )
          {
            r209_PanelPazzleEnd();
            return;
          }
        }
        else if ( !v4 )
        {
          SceMesSet(
            7u,
            0,
            1,
            0x64,
            0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
          v5 = g_R209_work;
        }
        v6 = 0;
        v7 = v5->panel_field_4E4[0] == 1;
        v12 = 0;
        if ( v7 )
        {
          v6 = v5->ObjSmd_0x81_450;
          v12 = v6;
        }
        v8 = 0;
        v7 = v5->panel_field_4E4[1] == 1;
        v13 = 0;
        if ( v7 )
        {
          v8 = v5->ObjSmd_0x82_454;
          v13 = v8;
        }
        v9 = 0;
        v7 = v5->panel_field_4E4[2] == 1;
        v14 = 0;
        if ( v7 )
        {
          v9 = v5->ObjSmd_0x83_458;
          v14 = v9;
        }
        v10 = 0;
        v7 = v5->panel_field_4E4[3] == 1;
        v15 = 0;
        if ( v7 )
        {
          v10 = v5->ObjSmd_0xB2_45C;
          v15 = v10;
        }
        if ( v6 || v8 || v9 || v10 )
          r209_PanelRotate((int)&v12);
        CameraControl::Comeback(&CamCtrl, 0);
        SceEventEnd(0);
        SceExit();
        return;
      default:
        continue;
    }
  }
}

//======================================================================
// r209_RotateDoor
// FO: 0x00480260 | RVA: 0x00480E60 | VA: 0x00880E60 | address: VERIFIED
// 1.1.0 FO: 0x004814D0 | RVA: 0x004820D0 | VA: 0x008820D0 | code: same
// address taken by: r209_2ndBattleBowgunAppear, r209_2ndBattleEmSet
//======================================================================
void __cdecl r209_RotateDoor(void *a1)
{
  int v1; // edi
  uint32_t v2; // ebx
  int v3; // eax
  int v4; // esi
  int v5; // edi
  R209_WORK_innerStruct30 *v6; // ebx
  R209_WORK_mb *v7; // eax
  uint32_t v8; // ebx
  cEm *Ptr; // eax
  cEm *v10; // eax
  R209_WORK_mb *v11; // eax
  R209_WORK_mb *v12; // eax
  int v13; // [esp+Ch] [ebp-7Ch]
  cEmWrap *p_emWrap_0; // [esp+10h] [ebp-78h]
  int v15; // [esp+14h] [ebp-74h]
  int v16; // [esp+18h] [ebp-70h]
  _DWORD v17[22]; // [esp+1Ch] [ebp-6Ch]
  uint32_t at_no[4]; // [esp+74h] [ebp-14h]

  v17[0] = 3;
  v17[0x15] = 3;
  v15 = 9;
  v16 = 0x98;
  v17[1] = 0xB;
  v17[2] = 0x9A;
  v17[3] = 1;
  v17[4] = 0xC;
  v17[5] = 0x9B;
  v17[6] = 0;
  v17[7] = 0xA;
  v17[8] = 0x99;
  v17[9] = 2;
  v17[0xA] = 7;
  v17[0xB] = 0x90;
  v17[0xC] = 2;
  v17[0xD] = 8;
  v17[0xE] = 0x91;
  v17[0xF] = 0;
  v17[0x10] = 0xD;
  v17[0x11] = 0x87;
  v17[0x12] = 2;
  v17[0x13] = 0xE;
  v17[0x14] = 0x8A;
  v1 = *(&v15 + 3 * (_DWORD)a1);
  v2 = v17[3 * (_DWORD)a1 - 1];
  v3 = v17[3 * (_DWORD)a1];
  at_no[0] = 0xE;
  at_no[1] = 0xF;
  at_no[2] = 0x10;
  at_no[3] = 0x11;
  v13 = v3;
  v4 = v3 << 6;
  while ( !*(&g_R209_work->doorPtr_57C.isActive_24 + v4)
       || *(uint32_t *)((char *)&g_R209_work->doorPtr_57C.status_2C + v4) )
    SceSleep(1u);
  v5 = v1;
  if ( !cEmWrap::setEm(&g_R209_work->emWrap_30[v5].emWrap_0, v2, 3, 1, 0, 0) )
    SceExit();
  v6 = &g_R209_work->emWrap_30[v5];
  g_R209_work->emWrap_30[v5].field_11 = 1;
  p_emWrap_0 = &v6->emWrap_0;
  cEmWrap::setNoSuspend(&v6->emWrap_0, 1u);
  v7 = g_R209_work;
  if ( *(&g_R209_work->doorPtr_57C.isActive_24 + v4)
    && *(uint32_t *)((char *)&g_R209_work->doorPtr_57C.status_2C + v4) != 1
    && *(&g_R209_work->doorPtr_57C.r_no_0 + v4) != 1 )
  {
    *(uint32_t *)((char *)&g_R209_work->doorPtr_57C.status_2C + v4) = 4;
    *(_WORD *)(&v7->doorPtr_57C.r_no_0 + v4) = 1;
  }
  while ( !*(&v7->doorPtr_57C.isActive_24 + v4) || *(uint32_t *)((char *)&v7->doorPtr_57C.status_2C + v4) != 1 )
  {
    cEmWrap::clearFindPL(&v6->emWrap_0);
    SceSleep(1u);
    v7 = g_R209_work;
  }
  cEmWrap::setGoto(&v6->emWrap_0, &stru_826BA8[v13], 1);
  v8 = at_no[v13];
  Ptr = cEmWrap::getPtr(p_emWrap_0);
  if ( SceAtCheckHitModel(v8, Ptr) )
  {
    do
    {
      if ( !cEmWrap::isActive(p_emWrap_0) )
        break;
      SceSleep(1u);
      v10 = cEmWrap::getPtr(p_emWrap_0);
    }
    while ( SceAtCheckHitModel(v8, v10) );
  }
  v11 = g_R209_work;
  g_R209_work->emWrap_30[v5].field_10 = 1;
  (*(cSat **)((char *)&v11->doorPtr_57C.satPtr_38 + v4))->m_Flag_2A |= 4u;
  SceSleep(0x1Eu);
  v12 = g_R209_work;
  if ( *(&g_R209_work->doorPtr_57C.isActive_24 + v4)
    && *(uint32_t *)((char *)&g_R209_work->doorPtr_57C.status_2C + v4)
    && *(&g_R209_work->doorPtr_57C.r_no_0 + v4) != 2 )
  {
    *(uint32_t *)((char *)&g_R209_work->doorPtr_57C.status_2C + v4) = 4;
    *(_WORD *)(&v12->doorPtr_57C.r_no_0 + v4) = 2;
  }
  while ( !*(&v12->doorPtr_57C.isActive_24 + v4) || *(uint32_t *)((char *)&v12->doorPtr_57C.status_2C + v4) )
  {
    SceSleep(1u);
    v12 = g_R209_work;
  }
  cEmWrap::setNoSuspend(p_emWrap_0, 0);
}

//======================================================================
// cR209Door::open
// FO: 0x004805C0 | RVA: 0x004811C0 | VA: 0x008811C0 | address: VERIFIED
// 1.1.0 FO: 0x00481830 | RVA: 0x00482430 | VA: 0x00882430 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR209Door::open(cR209Door *this)
{
  uint16_t v2; // di
  cObj *SmdObjPtr_4; // eax
  uint32_t keyLockFlagIndex_34; // ecx
  uint16_t v5; // cx
  uint32_t v6; // eax
  cObj *v7; // ecx
  double v8; // st7
  cSat *satPtr_3C; // ecx
  cObj *v10; // ecx

  if ( *(&this->r_no_0 + 1) )
  {
    if ( *(&this->r_no_0 + 1) != 1 )
    {
      if ( *(&this->r_no_0 + 1) == 2 )
      {
        switch ( this->field_28 )
        {
          case 2u:
            cEmDoor::setNormal(g_R209_work->emDoorPtr_42C);
            v2 = 6;
            goto LABEL_13;
          case 3u:
            v2 = 4;
            SceAtSetEnable(0, 1);
            goto LABEL_13;
          case 0xA1u:
            v2 = 0x12;
            goto LABEL_13;
          case 0xB3u:
            v2 = 0x19;
            goto LABEL_12;
          case 0xB4u:
            v2 = 0x1B;
            goto LABEL_12;
          case 0xB5u:
            v2 = 0x1D;
            goto LABEL_12;
          case 0xB6u:
            v2 = 0x1F;
LABEL_12:
            this->satPtr_38->m_Flag_2A &= ~4u;
LABEL_13:
            SndStop(this->SndHandleId_20, 0);
            this->SndHandleId_20 = RoomSeCall(v2, &this->SmdObjPtr_4->pos_94, 0, 0, this->SmdObjPtr_4);
            break;
          default:
            break;
        }
        SmdObjPtr_4 = this->SmdObjPtr_4;
        SmdObjPtr_4->pos_94.x = this->pos_8.x;
        SmdObjPtr_4->pos_94.y = this->pos_8.y;
        SmdObjPtr_4->pos_94.z = this->pos_8.z;
        this->SmdObjPtr_4->pos_94.y = this->field_18 + this->SmdObjPtr_4->pos_94.y;
        keyLockFlagIndex_34 = this->keyLockFlagIndex_34;
        this->status_2C = 1;
        *(_WORD *)&this->r_no_0 = 0;
        if ( keyLockFlagIndex_34 )
          pG->Flags_KEY_LOCK_0_52EC[keyLockFlagIndex_34 >> 5] |= 0x80000000 >> (keyLockFlagIndex_34 & 0x1F);
      }
      return;
    }
  }
  else
  {
    switch ( this->field_28 )
    {
      case 2u:
        v5 = 5;
        goto LABEL_24;
      case 3u:
        v5 = 3;
        goto LABEL_24;
      case 0xA1u:
        v5 = 0x11;
        goto LABEL_24;
      case 0xB3u:
        v5 = 0x18;
        goto LABEL_24;
      case 0xB4u:
        v5 = 0x1A;
        goto LABEL_24;
      case 0xB5u:
        v5 = 0x1C;
        goto LABEL_24;
      case 0xB6u:
        v5 = 0x1E;
LABEL_24:
        this->SndHandleId_20 = RoomSeCall(v5, &this->SmdObjPtr_4->pos_94, 0, 0, this->SmdObjPtr_4);
        break;
      default:
        break;
    }
    ++*(&this->r_no_0 + 1);
  }
  v6 = this->field_28;
  if ( v6 >= 2 && (v6 <= 3 || v6 == 0xA1) )
  {
    this->SmdObjPtr_4->pos_94.y = this->SmdObjPtr_4->pos_94.y + 40.0;
    v7 = this->SmdObjPtr_4;
    v8 = this->field_18 + this->pos_8.y;
    if ( v7->pos_94.y > v8 )
    {
      v7->pos_94.y = v8;
      ++*(&this->r_no_0 + 1);
    }
    satPtr_3C = this->satPtr_3C;
    if ( satPtr_3C )
      cSat::setCoord(satPtr_3C, &this->SmdObjPtr_4->pos_94, &this->SmdObjPtr_4->ang_A0);
  }
  else
  {
    this->SmdObjPtr_4->ang_A0.y = this->SmdObjPtr_4->ang_A0.y + 0.05000000074505806;
    v10 = this->SmdObjPtr_4;
    if ( v10->ang_A0.y > 3.141592741012573 )
    {
      v10->ang_A0.y = -3.1415927;
      ++*(&this->r_no_0 + 1);
    }
  }
}

//======================================================================
// cR209Door::close
// FO: 0x00480AA0 | RVA: 0x004816A0 | VA: 0x008816A0 | address: VERIFIED
// 1.1.0 FO: 0x00481D10 | RVA: 0x00482910 | VA: 0x00882910 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR209Door::close(cR209Door *this)
{
  uint16_t v2; // di
  uint32_t keyLockFlagIndex_34; // ecx
  uint16_t v4; // ax
  uint32_t v5; // eax
  cObj *SmdObjPtr_4; // ecx
  cObj *v7; // ecx
  cSat *satPtr_3C; // ecx

  if ( *(&this->r_no_0 + 1) )
  {
    if ( *(&this->r_no_0 + 1) != 1 )
    {
      if ( *(&this->r_no_0 + 1) == 2 )
      {
        switch ( this->field_28 )
        {
          case 0xA1u:
            v2 = 0x12;
            goto LABEL_10;
          case 0xB3u:
            v2 = 0x19;
            goto LABEL_10;
          case 0xB4u:
            v2 = 0x1B;
            goto LABEL_10;
          case 0xB5u:
            v2 = 0x1D;
            goto LABEL_10;
          case 0xB6u:
            v2 = 0x1F;
LABEL_10:
            SndStop(this->SndHandleId_20, 0);
            this->SndHandleId_20 = RoomSeCall(v2, &this->SmdObjPtr_4->pos_94, 0, 0, this->SmdObjPtr_4);
            break;
          default:
            break;
        }
        keyLockFlagIndex_34 = this->keyLockFlagIndex_34;
        this->status_2C = 0;
        *(_WORD *)&this->r_no_0 = 0;
        if ( keyLockFlagIndex_34 )
          pG->Flags_KEY_LOCK_0_52EC[keyLockFlagIndex_34 >> 5] &= ~(0x80000000 >> (keyLockFlagIndex_34 & 0x1F));
      }
      return;
    }
  }
  else
  {
    switch ( this->field_28 )
    {
      case 2u:
        cEmDoor::setCloseLock(g_R209_work->emDoorPtr_42C);
        this->field_1C = -50.0;
        break;
      case 3u:
        SceAtSetEnable(0, 0);
        this->field_1C = -50.0;
        break;
      case 0xA1u:
        v4 = 0x11;
        this->field_1C = -40.0;
        goto LABEL_22;
      case 0xB3u:
        v4 = 0x18;
        goto LABEL_21;
      case 0xB4u:
        v4 = 0x1A;
        goto LABEL_21;
      case 0xB5u:
        v4 = 0x1C;
        goto LABEL_21;
      case 0xB6u:
        v4 = 0x1E;
LABEL_21:
        this->satPtr_38->m_Flag_2A |= 4u;
LABEL_22:
        this->SndHandleId_20 = RoomSeCall(v4, &this->SmdObjPtr_4->pos_94, 0, 0, this->SmdObjPtr_4);
        break;
      default:
        break;
    }
    ++*(&this->r_no_0 + 1);
  }
  v5 = this->field_28;
  if ( v5 < 2 )
    goto LABEL_27;
  if ( v5 <= 3 )
  {
    this->field_1C = this->field_1C - 10.0;
  }
  else if ( v5 != 0xA1 )
  {
LABEL_27:
    this->SmdObjPtr_4->ang_A0.y = this->SmdObjPtr_4->ang_A0.y + 0.05000000074505806;
    SmdObjPtr_4 = this->SmdObjPtr_4;
    if ( SmdObjPtr_4->ang_A0.y > 0.0 )
    {
      SmdObjPtr_4->ang_A0.y = 0.0;
      ++*(&this->r_no_0 + 1);
    }
    return;
  }
  this->SmdObjPtr_4->pos_94.y = this->field_1C + this->SmdObjPtr_4->pos_94.y;
  v7 = this->SmdObjPtr_4;
  if ( this->pos_8.y > (double)v7->pos_94.y )
  {
    v7->pos_94.y = this->pos_8.y;
    ++*(&this->r_no_0 + 1);
  }
  satPtr_3C = this->satPtr_3C;
  if ( satPtr_3C )
    cSat::setCoord(satPtr_3C, &this->SmdObjPtr_4->pos_94, &this->SmdObjPtr_4->ang_A0);
}

//======================================================================
// cR209Door::setOpened
// FO: 0x00480F50 | RVA: 0x00481B50 | VA: 0x00881B50 | address: VERIFIED
// 1.1.0 FO: 0x004821C0 | RVA: 0x00482DC0 | VA: 0x00882DC0 | code: same
// called by: R209Init, r209_2ndBattleFinishEndProc, r209_OpenPictureEndProc, r232_2ndBattleFinishEndProc_mb
//======================================================================
void __thiscall cR209Door::setOpened(cR209Door *this)
{
  cObj *SmdObjPtr_4; // eax
  double v3; // st7
  uint32_t keyLockFlagIndex_34; // ecx
  float v5; // [esp+4h] [ebp-4h]

  if ( this->isActive_24 )
  {
    SmdObjPtr_4 = this->SmdObjPtr_4;
    v3 = this->field_18 + this->pos_8.y;
    this->status_2C = 1;
    *(_WORD *)&this->r_no_0 = 0;
    v5 = v3;
    SmdObjPtr_4->pos_94.y = v5;
    if ( this->field_28 == 2 )
    {
      cEmDoor::setNormal(g_R209_work->emDoorPtr_42C);
    }
    else if ( this->field_28 == 3 )
    {
      SceAtSetEnable(0, 1);
    }
    else if ( this->field_28 != 0xA1 )
    {
      this->SmdObjPtr_4->ang_A0.y = -3.1415927;
      this->satPtr_38->m_Flag_2A &= ~4u;
    }
    SndStop(this->SndHandleId_20, 0);
    keyLockFlagIndex_34 = this->keyLockFlagIndex_34;
    if ( keyLockFlagIndex_34 )
      pG->Flags_KEY_LOCK_0_52EC[keyLockFlagIndex_34 >> 5] |= 0x80000000 >> (keyLockFlagIndex_34 & 0x1F);
  }
}

//======================================================================
// cR209Door::setClosed
// FO: 0x00481030 | RVA: 0x00481C30 | VA: 0x00881C30 | address: VERIFIED
// 1.1.0 FO: 0x004822A0 | RVA: 0x00482EA0 | VA: 0x00882EA0 | code: same
// called by: r209_2ndBattle, r209_2ndBattleBowgunAppearEndProc
//======================================================================
void __thiscall cR209Door::setClosed(cR209Door *this)
{
  cObj *SmdObjPtr_4; // eax
  double y; // st7
  uint32_t keyLockFlagIndex_34; // ecx

  if ( this->isActive_24 )
  {
    SmdObjPtr_4 = this->SmdObjPtr_4;
    y = this->pos_8.y;
    this->status_2C = 0;
    *(_WORD *)&this->r_no_0 = 0;
    SmdObjPtr_4->pos_94.y = y;
    if ( this->field_28 == 2 )
    {
      cEmDoor::setCloseLock(g_R209_work->emDoorPtr_42C);
    }
    else if ( this->field_28 == 3 )
    {
      SceAtSetEnable(0, 0);
    }
    else if ( this->field_28 != 0xA1 )
    {
      this->SmdObjPtr_4->ang_A0.y = 0.0;
      this->satPtr_38->m_Flag_2A |= 4u;
    }
    SndStop(this->SndHandleId_20, 0);
    keyLockFlagIndex_34 = this->keyLockFlagIndex_34;
    if ( keyLockFlagIndex_34 )
      pG->Flags_KEY_LOCK_0_52EC[keyLockFlagIndex_34 >> 5] &= ~(0x80000000 >> (keyLockFlagIndex_34 & 0x1F));
  }
}

//======================================================================
// r209_GatlingAppear
// FO: 0x00481100 | RVA: 0x00481D00 | VA: 0x00881D00 | address: VERIFIED
// 1.1.0 FO: 0x00482370 | RVA: 0x00482F70 | VA: 0x00882F70 | code: same
// address taken by: R209Main
//======================================================================
void __usercall r209_GatlingAppear(int a1@<edi>, int a2@<esi>)
{
  R209_WORK_mb *v2; // ecx
  cObjGatling *v3; // eax
  cEm *Ptr; // esi
  uint32_t *pRoom_40; // eax
  uint32_t v6; // eax
  R209_WORK_mb *v7; // ecx
  float v9; // [esp+Ch] [ebp-20h]
  Vec pos; // [esp+10h] [ebp-1Ch] BYREF
  Vec ang; // [esp+1Ch] [ebp-10h] BYREF

  if ( !cEmWrap::isActive(&g_R209_work->emWrap_0) )
    SceExit();
  if ( cEmWrap::getPtr(&g_R209_work->emWrap_0)->hp_324 <= 0 )
    SceExit();
  SceEventStart(1);
  g_R209_work->emDoorPtr_430->setNoSuspend(g_R209_work->emDoorPtr_430, 0);
  g_R209_work->emDoorPtr_434->setNoSuspend(g_R209_work->emDoorPtr_434, 0);
  v2 = g_R209_work;
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  SndStrReq_0(v2->SndHandleId_55C, 4, 0x78, 0);
  g_R209_work->SndHandleId_55C = SndStrReq(0, 0x1B, 0x80000003, 0, 0, 0.0);
  pos.x = -27050.0;
  pos.y = 1000.0;
  pos.z = 13348.0;
  v9 = 0.01745329300562541 * 0.0;
  ang.x = v9;
  ang.y = 0.78539819;
  ang.z = v9;
  v3 = SetObjGatling(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]),
         (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]),
         &pos,
         &ang);
  g_R209_work->objGatlingPtr_448 = v3;
  if ( v3 )
    cObjGatling::setEat(v3, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]), 1u);
  Ptr = cEmWrap::getPtr(&g_R209_work->emWrap_0);
  pRoom_40 = pG->pRoom_40;
  ((void (__thiscall *)(cEm *, cObjGatling *, uint32_t, uint32_t, uint32_t, uint32_t, int, int))Ptr->__vftable[2].setNoItem)(
    Ptr,
    g_R209_work->objGatlingPtr_448,
    (int)pRoom_40 + pRoom_40[0x26],
    (int)pRoom_40 + pRoom_40[0x27],
    (int)pRoom_40 + pRoom_40[0x28],
    (int)pRoom_40 + pRoom_40[0x29],
    a1,
    a2);
  Ptr->setNoSuspend(Ptr, 1);
  g_R209_work->obj00Ptr_2C->setNoSuspend(g_R209_work->obj00Ptr_2C, 1);
  g_R209_work->objGatlingPtr_448->setNoSuspend(g_R209_work->objGatlingPtr_448, 1);
  CameraControl::CutCall(&CamCtrl, 0x11);
  pG->Flags_ROOM_0_174[0] &= ~0x100000u;
  SceSetEventCancel(1, r209_GatlingAppearEndProc, 0, 0xB, 1);
  v6 = RoomSeCall(7u, &g_R209_work->objGatlingPtr_448->pos_94, 0, 0, 0);
  v7 = g_R209_work;
  g_R209_work->SndHandleId_560 = v6;
  if ( v7->objGatlingPtr_448->pos_94.y < 3250.0 )
  {
    do
    {
      v7->objGatlingPtr_448->pos_94.y = pG->deltaTime_70 * 30.0 + v7->objGatlingPtr_448->pos_94.y;
      SceSleep(1u);
      v7 = g_R209_work;
    }
    while ( g_R209_work->objGatlingPtr_448->pos_94.y < 3250.0 );
  }
  v7->objGatlingPtr_448->pos_94.y = 3250.0;
  SndStop(v7->SndHandleId_560, 0);
  RoomSeCall(8u, &g_R209_work->objGatlingPtr_448->pos_94, 0, 0, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r209_GatlingAppearEndProc();
}
// 482F70: could not find valid save-restore pair for edi
// 482F70: could not find valid save-restore pair for esi

//======================================================================
// r209_2ndBattleBowgunAppearEndProc
// FO: 0x00481500 | RVA: 0x00482100 | VA: 0x00882100 | address: VERIFIED
// 1.1.0 FO: 0x00482770 | RVA: 0x00483370 | VA: 0x00883370 | code: same
// called by: r209_2ndBattleBowgunAppear
//======================================================================
void __cdecl r209_2ndBattleBowgunAppearEndProc()
{
  int v0; // eax
  bool v1; // zf
  unsigned int v2; // ebx
  unsigned int v3; // edi
  int v4; // esi
  R209_WORK_innerStruct30 *v5; // ecx
  int v6; // [esp+0h] [ebp-3Ch]
  int v7; // [esp+4h] [ebp-38h]
  int v8; // [esp+8h] [ebp-34h]
  _DWORD v9[11]; // [esp+Ch] [ebp-30h]

  v0 = 0;
  v1 = (pG->Flags_ROOM_0_174[0] & 0x100000) == 0;
  v8 = 9;
  v9[0] = 0x98;
  v9[1] = 3;
  v9[2] = 0xB;
  v9[3] = 0x9A;
  v9[4] = 1;
  v9[5] = 0xC;
  v9[6] = 0x9B;
  v9[7] = 0;
  v9[8] = 0xA;
  v9[9] = 0x99;
  v9[0xA] = 2;
  if ( !v1 )
  {
    v6 = 0;
    v7 = 0;
    v2 = 0x73C;
    v3 = 0;
    do
    {
      if ( pG->languageId_4FA3 || v0 && v0 != 2 )
      {
        cR209Door::setClosed((cR209Door *)((char *)&g_R209_work->doorPtr_57C + v7));
        if ( *(cEm **)((char *)&g_R209_work->emWrap_0.m_pEm_0 + v2) )
          SceKill(*(SCE_TASK **)((char *)&g_R209_work->emWrap_0.m_pEm_0 + v2));
        v4 = v9[v3 / 4 - 1];
        cEmWrap::setEm(&g_R209_work->emWrap_30[v4].emWrap_0, v9[v3 / 4], 3, 1, 0, 0);
        v5 = &g_R209_work->emWrap_30[v4];
        *(_WORD *)&g_R209_work->emWrap_30[v4].field_10 = 0x101;
        cEmWrap::setPos(&v5->emWrap_0, &stru_826BA8[v3 / 0xC]);
        cEmWrap::setNoSuspend(&g_R209_work->emWrap_30[v4].emWrap_0, 0);
        v0 = v6;
      }
      v7 += 0x40;
      ++v0;
      v2 += 4;
      v3 += 0xC;
      v6 = v0;
    }
    while ( v2 < 0x74C );
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExec(0x14u, r209_BowgunMove, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r209_2ndBattleFinishEndProc
// FO: 0x004816F0 | RVA: 0x004822F0 | VA: 0x008822F0 | address: VERIFIED
// 1.1.0 FO: 0x00482960 | RVA: 0x00483560 | VA: 0x00883560 | code: same
// called by: r209_2ndBattleFinish
//======================================================================
void __cdecl r209_2ndBattleFinishEndProc()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  if ( (pG->Flags_ROOM_0_174[0] & 0x100000) != 0 )
  {
    cR209Door::setOpened(&g_R209_work->doorPtr_67C);
    cR209Door::setOpened(&g_R209_work->doorPtr_6BC);
  }
  SceAtSetEnable(0, 1);
  cEmDoor::setNormal(g_R209_work->emDoorPtr_42C);
  ObjPtr = SmdGetObjPtr(2);
  ObjPtr->be_flag_4 &= ~2u;
  v1 = SmdGetObjPtr(3);
  v1->be_flag_4 &= ~2u;
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x8000000u;
}

//======================================================================
// r209_OpenPictureEndProc
// FO: 0x004817C0 | RVA: 0x004823C0 | VA: 0x008823C0 | address: VERIFIED
// 1.1.0 FO: 0x00482A30 | RVA: 0x00483630 | VA: 0x00883630 | code: same
// called by: r209_OpenPicture
//======================================================================
void __cdecl r209_OpenPictureEndProc()
{
  if ( (pG->Flags_ROOM_0_174[0] & 0x100000) != 0 )
    cR209Door::setOpened(&g_R209_work->doorPtr_6FC);
  CameraControl::Comeback(&CamCtrl, 0);
  cEmWrap::setNoSuspend(&g_R209_work->emWrap_564, 0);
  cEmWrap::setNoSuspend(&g_R209_work->emWrap_570, 0);
  SceEventEnd(0);
  cEmWrap::setFlag(&g_R209_work->emWrap_564, 1);
  cEmWrap::setFlag(&g_R209_work->emWrap_570, 1);
  SceSleep(0x96u);
  SceExec(0x14u, r209_ClosePicture, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// cR209Door::move
// FO: 0x00481890 | RVA: 0x00482490 | VA: 0x00882490 | address: VERIFIED
// 1.1.0 FO: 0x00482B00 | RVA: 0x00483700 | VA: 0x00883700 | code: same
// called by: R232Main
//======================================================================
void __thiscall cR209Door::move(cR209Door *this)
{
  if ( this->isActive_24 )
    funcs_883710[this->r_no_0](this);
}
// 826D04: using guessed type void (__thiscall *funcs_883710[3])(cR209Door *this);

//======================================================================
// R209Main
// FO: 0x004818B0 | RVA: 0x004824B0 | VA: 0x008824B0 | address: VERIFIED
// 1.1.0 FO: 0x00482B20 | RVA: 0x00483720 | VA: 0x00883720 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R209Main()
{
  bool v0; // zf
  R209_WORK_mb *v1; // eax
  unsigned int i; // esi
  int v3; // edx
  cEmWrap *p_emWrap_0; // edi
  unsigned int j; // esi
  uint32_t v6; // edi
  unsigned int v7; // esi
  int v8; // ebx
  cEm *Ptr; // eax
  unsigned int v10; // ecx
  uint8_t *unk_weird_R209Main_shit_460; // eax
  int v12; // edx
  int v13; // esi
  int v14; // ebx
  int v15; // edx
  int v16; // ebx
  int v17; // esi
  int v18; // ebx
  int v19; // edx
  int v20; // ebx
  int v21; // esi
  int v22; // ebx
  int v23; // edx
  int v24; // ebx
  int v25; // esi
  int v26; // edi
  int v27; // edx
  ROOM_SAVE_DATA *v28; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  int v30; // eax
  R209_WORK_mb *v31; // ecx
  cEm *v32; // esi
  uint32_t v33; // eax
  cPlayer *v34; // esi
  uint32_t v35; // eax
  R209_WORK_mb *v36; // ecx
  cEm *v37; // eax
  int v38; // esi
  uint32_t SndHandleId_55C; // eax
  unsigned int k; // esi
  uint16_t curRoomId_4FAC; // [esp-4h] [ebp-58h]
  int v42; // [esp+Ch] [ebp-48h]
  uint32_t at_no[8]; // [esp+10h] [ebp-44h]
  int v44; // [esp+30h] [ebp-24h]
  int v45; // [esp+34h] [ebp-20h]
  int v46; // [esp+38h] [ebp-1Ch]
  _DWORD v47[5]; // [esp+3Ch] [ebp-18h] BYREF

  g_R209_work->bowgun_state_mb_518 = 0;
  curRoomId_4FAC = pG->curRoomId_4FAC;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  memset(v47, 0, sizeof(v47));
  at_no[0] = 0x26;
  at_no[1] = 0x27;
  at_no[2] = 0x28;
  at_no[3] = 0x29;
  at_no[4] = 0x2A;
  at_no[5] = 0x2B;
  at_no[6] = 0x2C;
  at_no[7] = 0x2D;
  v0 = (cRoomData::getRoomSavePtr(&RoomData, curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0;
  v1 = g_R209_work;
  if ( !v0 )
  {
    for ( i = 0; i < 8; ++i )
    {
      v3 = dword_826B88[i];
      p_emWrap_0 = &v1->emWrap_30[v3].emWrap_0;
      if ( v1->emWrap_30[v3].field_11 == 1 )
      {
        if ( !cEmWrap::isActive(&v1->emWrap_30[v3].emWrap_0) || cEmWrap::ckParasite(p_emWrap_0) )
        {
          v1 = g_R209_work;
        }
        else
        {
          v1 = g_R209_work;
          g_R209_work->field_51C[g_R209_work->bowgun_state_mb_518] = dword_826B88[i];
          ++v1->bowgun_state_mb_518;
        }
      }
    }
    for ( j = 0; j < 8; ++j )
    {
      if ( SceAtCheckHitModel(at_no[j], pPL) )
      {
        *(&v44 + (j >> 5)) |= 0x80000000 >> (j & 0x1F);
        *(&v44 + (((j >> 1) + 0x80) >> 5)) |= 0x80000000 >> (((j >> 1) + 0x80) & 0x1F);
      }
    }
    v1 = g_R209_work;
    v6 = 0;
    if ( g_R209_work->bowgun_state_mb_518 )
    {
      v42 = 0x51C;
      do
      {
        v7 = 0;
        v8 = *(int *)((char *)&v1->emWrap_0.m_pEm_0 + v42);
        do
        {
          Ptr = cEmWrap::getPtr(&v1->emWrap_30[v8].emWrap_0);
          if ( SceAtCheckHitModel(at_no[v7], Ptr) )
            *(&v44 + ((v7 + 8 * v6 + 8) >> 5)) |= 0x80000000 >> ((v7 + 8 * v6 + 8) & 0x1F);
          v1 = g_R209_work;
          ++v7;
        }
        while ( v7 < 8 );
        v42 += 4;
        ++v6;
      }
      while ( v6 < g_R209_work->bowgun_state_mb_518 );
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x200000) != 0 )
      v46 |= 0x80000000;
  }
  v10 = 0;
  unk_weird_R209Main_shit_460 = v1->unk_weird_R209Main_shit_460;
  do
  {
    v12 = *((_DWORD *)unk_weird_R209Main_shit_460 + 8);
    v13 = *(&v44 + v10);
    *(_DWORD *)unk_weird_R209Main_shit_460 = v12;
    v14 = v12 ^ v13;
    *((_DWORD *)unk_weird_R209Main_shit_460 + 0x18) = v12 & (v12 ^ v13);
    v15 = *((_DWORD *)unk_weird_R209Main_shit_460 + 9);
    v16 = v13 & v14;
    *((_DWORD *)unk_weird_R209Main_shit_460 + 1) = v15;
    *((_DWORD *)unk_weird_R209Main_shit_460 + 8) = v13;
    v17 = *(&v45 + v10);
    *((_DWORD *)unk_weird_R209Main_shit_460 + 0x10) = v16;
    v18 = v15 ^ v17;
    *((_DWORD *)unk_weird_R209Main_shit_460 + 0x19) = v15 & (v15 ^ v17);
    v19 = *((_DWORD *)unk_weird_R209Main_shit_460 + 0xA);
    v20 = v17 & v18;
    *((_DWORD *)unk_weird_R209Main_shit_460 + 2) = v19;
    *((_DWORD *)unk_weird_R209Main_shit_460 + 9) = v17;
    v21 = v47[v10 - 1];
    *((_DWORD *)unk_weird_R209Main_shit_460 + 0x11) = v20;
    v22 = v19 ^ v21;
    *((_DWORD *)unk_weird_R209Main_shit_460 + 0x1A) = v19 & (v19 ^ v21);
    v23 = *((_DWORD *)unk_weird_R209Main_shit_460 + 0xB);
    v24 = v21 & v22;
    *((_DWORD *)unk_weird_R209Main_shit_460 + 0xA) = v21;
    v25 = v47[v10];
    *((_DWORD *)unk_weird_R209Main_shit_460 + 3) = v23;
    v26 = v23;
    v27 = v23 ^ v25;
    *((_DWORD *)unk_weird_R209Main_shit_460 + 0x12) = v24;
    *((_DWORD *)unk_weird_R209Main_shit_460 + 0xB) = v25;
    *((_DWORD *)unk_weird_R209Main_shit_460 + 0x13) = v25 & v27;
    *((_DWORD *)unk_weird_R209Main_shit_460 + 0x1B) = v26 & v27;
    v10 += 4;
    unk_weird_R209Main_shit_460 += 0x10;
  }
  while ( v10 < 8 );
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    if ( cEmWrap::isActive(&g_R209_work->emWrap_0) )
    {
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0
        && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0
        && (pG->Flags_ROOM_0_174[0] & 0x200000) != 0 )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x1000000u;
        SceExec(0x14u, r209_GatlingAppear, 0, 0, SCE_PRIO_2, 0);
      }
      v30 = cEmWrap::ckGoto(&g_R209_work->emWrap_0);
      v31 = g_R209_work;
      if ( v30 != 1 )
        g_R209_work->leaderIndex_C = 0xFFFFFFFF;
      v32 = cEmWrap::getPtr(&v31->emWrap_0);
      if ( SceAtCheckHitModel(5u, v32) )
        v33 = 0;
      else
        v33 = !SceAtCheckHitModel(6u, v32) && !SceAtCheckHitModel(7u, v32);
      g_R209_work->field_43C = v33;
      v34 = pPL;
      if ( SceAtCheckHitModel(5u, pPL) )
        v35 = 0;
      else
        v35 = !SceAtCheckHitModel(6u, v34) && !SceAtCheckHitModel(7u, v34);
      v36 = g_R209_work;
      g_R209_work->field_440 = v35;
      if ( !v36->field_43C )
        pG->Flags_ROOM_0_174[0] |= 0x20000000u;
      if ( v36->field_440 )
      {
        v36->field_438 = 0;
      }
      else
      {
        pG->Flags_ROOM_0_174[0] |= 0x40000000u;
        ++v36->field_438;
      }
      if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 && v36->field_43C == 1 && v36->field_440 == 1 )
      {
        v37 = cEmWrap::getPtr(&v36->emWrap_0);
        v38 = 2 - SceAtCheckHitModel(4u, v37);
        if ( v38 == 2 - SceAtCheckHitModel(4u, pPL) )
        {
          SceAtSetEnable(0x19u, 0);
          SceAtSetEnable(0x1Au, 0);
          SceAtSetEnable(0x1Cu, 0);
          SceAtSetEnable(0x1Du, 0);
          cEmWrap::getPtr(&g_R209_work->emWrap_0)->characterNum_3D8 = 0;
        }
      }
    }
    else
    {
      v28 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v28->save_flg_4[0] |= 0x10000000u;
      g_R209_work->obj00Ptr_2C->be_flag_4 &= ~2u;
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    }
  }
  r209_BowgunCtrl();
  if ( !SceCountEmAlive(0x10, 0x20) )
  {
    SndHandleId_55C = g_R209_work->SndHandleId_55C;
    if ( SndHandleId_55C )
    {
      SndStrReq_0(SndHandleId_55C, 4, 0xB4, 0);
      g_R209_work->SndHandleId_55C = 0;
    }
  }
  for ( k = 0; k < 0x1C0; k += 0x40 )
  {
    if ( *(&g_R209_work->doorPtr_57C.isActive_24 + k) )
      funcs_883710[*(&g_R209_work->doorPtr_57C.r_no_0 + k)]((cR209Door *)((char *)&g_R209_work->doorPtr_57C + k));
  }
}
// 826D04: using guessed type void (__thiscall *funcs_883710[3])(cR209Door *this);

//======================================================================
// r209_2ndBattleBowgunAppear
// FO: 0x00481F90 | RVA: 0x00482B90 | VA: 0x00882B90 | address: VERIFIED
// 1.1.0 FO: 0x00483200 | RVA: 0x00483E00 | VA: 0x00883E00 | code: same
// address taken by: r209_2ndBattleEmSet
//======================================================================
void __cdecl r209_2ndBattleBowgunAppear()
{
  R209_WORK_mb *v0; // eax
  GLOBAL_WK *v1; // eax

  v0 = g_R209_work;
  g_R209_work->task_RotateDoor_73C[3] = 0;
  v0->task_RotateDoor_73C[2] = 0;
  v0->task_RotateDoor_73C[1] = 0;
  v0->task_RotateDoor_73C[0] = 0;
  SceEventStart(1);
  g_R209_work->task_RotateDoor_73C[1] = SceExec(0x14u, r209_RotateDoor, (void *)1, 0, SCE_PRIO_2, 0);
  v1 = pG;
  if ( pG->languageId_4FA3 )
  {
    g_R209_work->task_RotateDoor_73C[0] = SceExec(0x14u, r209_RotateDoor, 0, 0, SCE_PRIO_2, 0);
    g_R209_work->task_RotateDoor_73C[2] = SceExec(0x14u, r209_RotateDoor, (void *)2, 0, SCE_PRIO_2, 0);
    v1 = pG;
  }
  v1->Flags_ROOM_0_174[0] &= ~0x100000u;
  SceSetEventCancel(1, r209_2ndBattleBowgunAppearEndProc, 0, 0xB, 1);
  CameraControl::CutCall(&CamCtrl, 0x12);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  g_R209_work->task_RotateDoor_73C[3] = SceExec(0x14u, r209_RotateDoor, (void *)3, 0, SCE_PRIO_2, 0);
  CameraControl::CutCall(&CamCtrl, 0x13);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r209_2ndBattleBowgunAppearEndProc();
}

//======================================================================
// r209_2ndBattleFinish
// FO: 0x00482140 | RVA: 0x00482D40 | VA: 0x00882D40 | address: VERIFIED
// 1.1.0 FO: 0x004833B0 | RVA: 0x00483FB0 | VA: 0x00883FB0 | code: same
// address taken by: r209_TreasureBoxOpen
//======================================================================
void r209_2ndBattleFinish()
{
  R209_WORK_mb *v0; // eax
  R209_WORK_mb *v1; // eax

  SceAtDataReset(0x82u);
  SceAtExecute(0x82u);
  while ( !SceAtItemFlgCk_0(0x82u) )
    SceSleep(1u);
  SceEventStart(1);
  pG->Flags_ROOM_0_174[0] &= ~0x100000u;
  SceSetEventCancel(1, r209_2ndBattleFinishEndProc, 0, 0xB, 1);
  CameraControl::CutCall(&CamCtrl, 4);
  v0 = g_R209_work;
  if ( !g_R209_work->doorPtr_6BC.isActive_24 )
    goto LABEL_9;
  if ( g_R209_work->doorPtr_6BC.status_2C != 1 && g_R209_work->doorPtr_6BC.r_no_0 != 1 )
  {
    g_R209_work->doorPtr_6BC.status_2C = 4;
    *(_WORD *)&v0->doorPtr_6BC.r_no_0 = 1;
  }
  while ( !v0->doorPtr_6BC.isActive_24 || v0->doorPtr_6BC.status_2C != 1 )
  {
LABEL_9:
    SceSleep(1u);
    v0 = g_R209_work;
  }
  CameraControl::CutCall(&CamCtrl, 5);
  v1 = g_R209_work;
  if ( !g_R209_work->doorPtr_67C.isActive_24 )
    goto LABEL_16;
  if ( g_R209_work->doorPtr_67C.status_2C != 1 && g_R209_work->doorPtr_67C.r_no_0 != 1 )
  {
    g_R209_work->doorPtr_67C.status_2C = 4;
    *(_WORD *)&v1->doorPtr_67C.r_no_0 = 1;
  }
  while ( !v1->doorPtr_67C.isActive_24 || v1->doorPtr_67C.status_2C != 1 )
  {
LABEL_16:
    SceSleep(1u);
    v1 = g_R209_work;
  }
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r209_2ndBattleFinishEndProc();
}

//======================================================================
// r209_OpenPicture
// FO: 0x004822E0 | RVA: 0x00482EE0 | VA: 0x00882EE0 | address: VERIFIED
// 1.1.0 FO: 0x00483550 | RVA: 0x00484150 | VA: 0x00884150 | code: same
// address taken by: r209_2ndBattleEmSet
//======================================================================
void __cdecl r209_OpenPicture(void *a1)
{
  R209_WORK_mb *v1; // eax

  pG->Flags_ROOM_0_174[0] |= 0x4000000u;
  while ( !g_R209_work->doorPtr_6FC.isActive_24 || g_R209_work->doorPtr_6FC.status_2C )
    SceSleep(1u);
  if ( a1 )
  {
    if ( a1 == (void *)1 )
    {
      cEmWrap::setEm(&g_R209_work->emWrap_564, 0x9Fu, 3, 1, 0, 0);
      cEmWrap::setEm(&g_R209_work->emWrap_570, 0xA0u, 3, 1, 0, 0);
    }
    else if ( a1 == (void *)2 )
    {
      cEmWrap::setEm(&g_R209_work->emWrap_564, 0xA1u, 3, 1, 0, 0);
      cEmWrap::setEm(&g_R209_work->emWrap_570, 0xA2u, 3, 1, 0, 0);
    }
  }
  else
  {
    cEmWrap::setEm(&g_R209_work->emWrap_564, 0x9Du, 3, 1, 0, 0);
    cEmWrap::setEm(&g_R209_work->emWrap_570, 0x9Eu, 3, 1, 0, 0);
  }
  SceEventStart(1);
  cEmWrap::setNoSuspend(&g_R209_work->emWrap_564, 1u);
  cEmWrap::setNoSuspend(&g_R209_work->emWrap_570, 1u);
  CameraControl::CutCall(&CamCtrl, 0xF);
  pG->Flags_ROOM_0_174[0] &= ~0x100000u;
  SceSetEventCancel(1, r209_OpenPictureEndProc, 0, 0xB, 1);
  v1 = g_R209_work;
  if ( !g_R209_work->doorPtr_6FC.isActive_24 )
    goto LABEL_17;
  if ( g_R209_work->doorPtr_6FC.status_2C != 1 && g_R209_work->doorPtr_6FC.r_no_0 != 1 )
  {
    g_R209_work->doorPtr_6FC.status_2C = 4;
    *(_WORD *)&v1->doorPtr_6FC.r_no_0 = 1;
  }
  while ( !v1->doorPtr_6FC.isActive_24 || v1->doorPtr_6FC.status_2C != 1 )
  {
LABEL_17:
    SceSleep(1u);
    v1 = g_R209_work;
  }
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r209_OpenPictureEndProc();
}

//======================================================================
// r209_TreasureBoxOpen
// FO: 0x00482510 | RVA: 0x00483110 | VA: 0x00883110 | address: VERIFIED
// 1.1.0 FO: 0x00483780 | RVA: 0x00484380 | VA: 0x00884380 | code: same
// address taken by: R209Init
//======================================================================
void __cdecl r209_TreasureBoxOpen(int smdId0)
{
  OpenBoxMain(OpenBoxUpXP, 0, 0x5B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
  SceAtDataSet_exec(0x82u, SCE_LEVEL_ANY, 0, r209_2ndBattleFinish, 0, 1u);
}

//======================================================================
// r209_2ndBattleEmSet
// FO: 0x00482550 | RVA: 0x00483150 | VA: 0x00883150 | address: VERIFIED
// 1.1.0 FO: 0x004837C0 | RVA: 0x004843C0 | VA: 0x008843C0 | code: same
// address taken by: r209_2ndBattle
//======================================================================
void __cdecl r209_2ndBattleEmSet()
{
  int v0; // edi
  uint32_t v1; // eax
  int *v2; // edi
  int v3; // ebx
  int v4; // esi
  R209_WORK_innerStruct30 *v5; // ecx
  char v6; // bl
  unsigned int v7; // esi
  int param; // [esp+Ch] [ebp-30h]
  int v9; // [esp+10h] [ebp-2Ch]
  _DWORD v10[9]; // [esp+14h] [ebp-28h] BYREF

  v0 = 0;
  param = 0;
  v10[0] = 4;
  v10[1] = 0xA3;
  v10[2] = 0xFFFFFFFF;
  v10[3] = 5;
  v10[4] = 0xA4;
  v10[5] = 0xFFFFFFFF;
  v10[6] = 6;
  v10[7] = 0xA5;
  v10[8] = 0xFFFFFFFF;
  v9 = 0;
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
  {
    v1 = SceCountEmAlive(0x10, 0x20);
    switch ( v0 )
    {
      case 0:
        if ( v1 <= 2 )
        {
          SceExec(0x14u, r209_2ndBattleBowgunAppear, 0, 0, SCE_PRIO_2, 0);
          v0 = 1;
        }
        goto LABEL_18;
      case 1:
        if ( !pG->languageId_4FA3 )
        {
          if ( g_R209_work->bowgun_state_mb_518 )
            goto LABEL_18;
LABEL_8:
          SceExec(0x14u, r209_RotateDoor, (void *)4, 0, SCE_PRIO_2, 0);
          SceExec(0x14u, r209_RotateDoor, (void *)5, 0, SCE_PRIO_2, 0);
          v0 = 2;
          goto LABEL_18;
        }
        if ( g_R209_work->bowgun_state_mb_518 <= 2 )
          goto LABEL_8;
LABEL_18:
        if ( pG->languageId_4FA3 )
        {
          v6 = 0;
          if ( (g_R209_work->flags_4A0[2] & 0x80000000) != 0 && (pG->Flags_ROOM_0_174[0] & 0x4000000) == 0 )
          {
            if ( (v9 & 1) == 0 )
            {
              v7 = !cEmWrap::isActive(&g_R209_work->emWrap_30[0].emWrap_0);
              if ( !cEmWrap::isActive(&g_R209_work->emWrap_30[1].emWrap_0) )
                ++v7;
              if ( !cEmWrap::isActive(&g_R209_work->emWrap_30[2].emWrap_0) )
                ++v7;
              if ( !cEmWrap::isActive(&g_R209_work->emWrap_30[3].emWrap_0) )
                ++v7;
              if ( v7 >= 2 )
              {
                v9 |= 1u;
                v6 = 1;
                param = 0;
              }
            }
            if ( (v9 & 2) != 0
              || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
            {
              if ( v6 )
                SceExec(0x14u, r209_OpenPicture, (void *)param, 0, SCE_PRIO_2, 0);
            }
            else
            {
              v9 |= 2u;
              param = 1;
              SceExec(0x14u, r209_OpenPicture, (void *)1, 0, SCE_PRIO_2, 0);
            }
          }
        }
        SceSleep(1u);
        break;
      case 2:
        v0 = 3;
        goto LABEL_18;
      case 3:
        if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0
          && g_R209_work->bowgun_state_mb_518 <= 1 )
        {
          if ( pG->dynamicDifficultyLevel_4F98 >= 8u )
          {
            v2 = v10;
            v3 = 3;
            do
            {
              v4 = *v2;
              cEmWrap::setEm(&g_R209_work->emWrap_30[v4].emWrap_0, v2[1], 3, 1, 0, 0);
              v5 = &g_R209_work->emWrap_30[v4];
              *(_WORD *)&g_R209_work->emWrap_30[v4].field_10 = 0x101;
              cEmWrap::setFindPL(&v5->emWrap_0);
              v2 += 3;
              --v3;
            }
            while ( v3 );
          }
          v0 = 4;
        }
        goto LABEL_18;
      default:
        goto LABEL_18;
    }
  }
}

//======================================================================
// r209_2ndBattle
// FO: 0x00482930 | RVA: 0x00483530 | VA: 0x00883530 | address: VERIFIED
// 1.1.0 FO: 0x00483BA0 | RVA: 0x004847A0 | VA: 0x008847A0 | code: same
// address taken by: R209Init
//======================================================================
void __cdecl r209_2ndBattle()
{
  MODULE_DAT *v0; // edi
  R209_WORK_mb *i; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  char *v3; // eax
  cPlayer *v4; // esi
  R209_WORK_innerStruct30 *emWrap_30; // ecx
  bool v6; // zf
  R209_WORK_mb *v7; // eax
  R209_WORK_mb *v8; // eax
  R209_WORK_mb *v9; // eax
  R209_WORK_mb *v10; // eax
  Vec newPos; // [esp+Ch] [ebp-10h] BYREF

  v0 = SearchEmModule(0x1Au);
  for ( i = g_R209_work; (g_R209_work->emDoorPtr_42C->flag_3D0 & 0x20000000) == 0; i = g_R209_work )
    SceSleep(1u);
  if ( (i->emDoorPtr_42C->flag_3D0 & 0x10000000) == 0 )
  {
    do
    {
      pPL->m_DmgInfo_328.m_Timer_5 = 2;
      SceSleep(1u);
    }
    while ( (g_R209_work->emDoorPtr_42C->flag_3D0 & 0x10000000) == 0 );
  }
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(1u);
  SceDestroyEm(0x10, 0x20);
  bzero(g_R209_work->emWrap_30, 0x3F4u);
  SceSleep(2u);
  SndBgmTblSet(0x209u, 1u);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SubScreenWait(0x3C);
  if ( cDataUnit::waitLoadOk(g_R209_work->dataUnit_r209s00_4E0) )
  {
    v3 = EventMgr::NameChange(&EvtMgr, "evd/r209s00.evd");
    __GXLoadImagePack(((unsigned __int8)((v3[4] == 0x73) + 0xD) << 0x18) + 0x209000, 0);
    MemorySwap(
      v0->pData_84,
      g_R209_work->dataUnit_r209s00_4E0->m_addr_10,
      g_R209_work->dataUnit_r209s00_4E0->m_size_24);
    EventMgr::SetEvt(&EvtMgr, (EvdHead *)v0->pData_84, 0);
    while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
      SceSleep(1u);
    MemorySwap(
      v0->pData_84,
      g_R209_work->dataUnit_r209s00_4E0->m_addr_10,
      g_R209_work->dataUnit_r209s00_4E0->m_size_24);
    GXCommandQueue_EnqueueCmd(0xD209000);
    GXCommandQueue_EnqueueCmd(0xE209000);
    cDataUnit::setCommand(g_R209_work->dataUnit_r209s00_4E0, CMND_DEL_DATA, 0, 0);
  }
  SceAtSetEnable(0, 0);
  newPos.x = -57725.0;
  newPos.y = 4000.0;
  newPos.z = 7285.0;
  v4 = pPL;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = -1.74;
  newPos.z = 0.0;
  cModel::setAng(v4, &newPos);
  if ( cEmWrap::setEm(&g_R209_work->emWrap_30[0].emWrap_0, 0x93u, 3, 1, 0, 0) == 1 )
  {
    emWrap_30 = g_R209_work->emWrap_30;
    *(_WORD *)&g_R209_work->emWrap_30[0].field_10 = 0x101;
    cEmWrap::setFindPL(&emWrap_30->emWrap_0);
  }
  v6 = cEmWrap::setEm(&g_R209_work->emWrap_30[1].emWrap_0, 0x94u, 3, 1, 0, 0) == 1;
  v7 = g_R209_work;
  if ( v6 )
    *(_WORD *)&g_R209_work->emWrap_30[1].field_10 = 0x101;
  v6 = cEmWrap::setEm(&v7->emWrap_30[2].emWrap_0, 0x95u, 3, 1, 0, 0) == 1;
  v8 = g_R209_work;
  if ( v6 )
    *(_WORD *)&g_R209_work->emWrap_30[2].field_10 = 0x101;
  v6 = cEmWrap::setEm(&v8->emWrap_30[3].emWrap_0, 0x96u, 3, 1, 0, 0) == 1;
  v9 = g_R209_work;
  if ( v6 )
    *(_WORD *)&g_R209_work->emWrap_30[3].field_10 = 0x101;
  v6 = cEmWrap::setEm(&v9->emWrap_2C4[0].emWrap_0, 0x88u, 3, 1, 0, 0) == 1;
  v10 = g_R209_work;
  if ( v6 )
    g_R209_work->emWrap_2C4[0].field_10 = 1;
  if ( cEmWrap::setEm(&v10->emWrap_2C4[1].emWrap_0, 0x89u, 3, 1, 0, 0) == 1 )
    *(_WORD *)&g_R209_work->emWrap_2C4[1].field_10 = 0x101;
  SceAtDataSet_exec(0x15u, SCE_LEVEL_ANY, 0, r209_SwitchAppearCheck, 0, 1u);
  SceExec(0x14u, r209_PotBreakCheck, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r209_2ndBattleEmSet, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r209_StrPlayCk, 0, 0, SCE_PRIO_2, 0);
  cR209Door::setClosed(&g_R209_work->doorPtr_67C);
  cR209Door::setClosed(&g_R209_work->doorPtr_6BC);
  CameraControl::Comeback(&CamCtrl, 0);
}

//======================================================================
// R209Init
// FO: 0x00482E20 | RVA: 0x00483A20 | VA: 0x00883A20 | address: VERIFIED
// 1.1.0 FO: 0x00484090 | RVA: 0x00484C90 | VA: 0x00884C90 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R209Init()
{
  char *v0; // eax
  cDataUnit *v1; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R209_WORK_mb *v3; // ecx
  cObj00 *v4; // eax
  R209_WORK_mb *v5; // ecx
  cEm *Ptr; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v8; // eax
  R209_WORK_mb *v9; // ecx
  int v10; // edi
  unsigned int v11; // esi
  R209_WORK_mb *v12; // eax
  cObj *ObjSmd_0x84_44C; // edx
  int v14; // edi
  unsigned int i; // esi
  R209_WORK_mb *v16; // eax
  cObjScr *v17; // eax
  cObjScr *v18; // eax
  cObjScr *v19; // eax
  cObjScr *v20; // eax
  cObjScr *v21; // eax
  cModel *v22; // eax
  Vec ang; // [esp+4h] [ebp-20h] BYREF
  float v24; // [esp+10h] [ebp-14h] BYREF
  Vec newSca; // [esp+14h] [ebp-10h] BYREF

  g_R209_work = (R209_WORK_mb *)mem_calloc(0x74Cu, 0, 0, 1, 0xDu);
  getRoomEtcDoor(4u, &g_R209_work->emDoorPtr_42C, 1);
  cR209Door::init(&g_R209_work->doorPtr_57C, 0xB3);
  cR209Door::init(&g_R209_work->doorPtr_5BC, 0xB4);
  cR209Door::init(&g_R209_work->doorPtr_5FC, 0xB5);
  cR209Door::init(&g_R209_work->doorPtr_63C, 0xB6);
  cR209Door::init(&g_R209_work->doorPtr_67C, 2);
  cR209Door::init(&g_R209_work->doorPtr_6BC, 3);
  cR209Door::init(&g_R209_work->doorPtr_6FC, 0xA1);
  cR209Door::setOpened(&g_R209_work->doorPtr_67C);
  cR209Door::setOpened(&g_R209_work->doorPtr_6BC);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0
    && getRoomEtcDoor(9u, &g_R209_work->emDoorPtr_424, 1) )
  {
    cEmDoor::setCloseLock(g_R209_work->emDoorPtr_424);
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r209_DoorMessage, 0, 1u);
    SceExec(0x14u, r209_CheckUseSalonKey, 0, 0, SCE_PRIO_2, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
  {
    v0 = EventMgr::NameChange(&EvtMgr, "evd/r209s00.evd");
    v1 = cDataCtrl::setData(&DC, v0);
    g_R209_work->dataUnit_r209s00_4E0 = v1;
    EmReadSearch(0x1Au, 0, v1->m_size_24);
    cDataUnit::setCommand(g_R209_work->dataUnit_r209s00_4E0, CMND_ARAM_LOAD, 0, 0);
    EventMgr::SetFunc(&EvtMgr, "evt_r209s00_func", Evt_R209S00_Func);
    getRoomEtcDoor(4u, &g_R209_work->emDoorPtr_42C, 1);
    SceExec(0x14u, r209_2ndBattle, 0, 0, SCE_PRIO_2, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    newSca.x = 0.0;
    newSca.y = -2.0;
    newSca.z = 180.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] &= ~0x40000000u;
    v3 = g_R209_work;
    pG->Flags_KEY_LOCK_2_52F4[0] &= ~KYF_ST2_28;
    cEmWrap::setEm(&v3->emWrap_0, 0x7Du, 3, 1, 0, 0);
    v4 = SetObj00(
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21],
           &newSca,
           &ang);
    v5 = g_R209_work;
    g_R209_work->obj00Ptr_2C = v4;
    Ptr = cEmWrap::getPtr(&v5->emWrap_0);
    OyaSetObj00(g_R209_work->obj00Ptr_2C, Ptr, 2u);
    EstSet_0(g_R209_work->obj00Ptr_2C, 0xFFFFFFFF, 0, 0, 0, 0x2Du, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    cEmWrap::setEm(&g_R209_work->emWrap_30[4].emWrap_0, 0x7Eu, 3, 1, 0, 0);
    cEmWrap::setEm(&g_R209_work->emWrap_30[5].emWrap_0, 0x7Fu, 3, 1, 0, 0);
    cEmWrap::setEm(&g_R209_work->emWrap_30[6].emWrap_0, 0x8Bu, 3, 1, 0, 0);
    cEmWrap::setEm(&g_R209_work->emWrap_30[7].emWrap_0, 0x8Du, 3, 1, 0, 0);
    cEmWrap::setEm(&g_R209_work->emWrap_30[1].emWrap_0, 0x7Bu, 3, 1, 0, 0);
    cEmWrap::setEm(&g_R209_work->emWrap_30[2].emWrap_0, 0x7Cu, 3, 1, 0, 0);
    getRoomEtcDoor(2u, &g_R209_work->emDoorPtr_430, 1);
    getRoomEtcDoor(3u, &g_R209_work->emDoorPtr_434, 1);
    SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r209_LeaderPointAtPlayer, 0, 1u);
    SceAtDataSet_exec(0x16u, SCE_LEVEL_ANY, 0, r209_LeaderEscapeToD, 0, 1u);
    SceAtDataSet_exec(0xDu, SCE_LEVEL_ANY, 0, r209_StrStopReqFunc, (void *)0xD, 1u);
    g_R209_work->SndHandleId_55C = SndStrReq(0, 0x14, 0x80000003, 0, 0, 0.0);
    SceAtSetEnable(0x8Fu, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    ObjPtr = SmdGetObjPtr(0xAC);
    ObjPtr->be_flag_4 &= ~2u;
    SceAtSetEnable(0xCu, 0);
  }
  g_R209_work->ObjSmd_0x84_44C = SmdGetObjPtr(0x84);
  g_R209_work->ObjSmd_0x81_450 = SmdGetObjPtr(0x81);
  g_R209_work->ObjSmd_0x82_454 = SmdGetObjPtr(0x82);
  g_R209_work->ObjSmd_0x83_458 = SmdGetObjPtr(0x83);
  v8 = SmdGetObjPtr(0xB2);
  v9 = g_R209_work;
  g_R209_work->ObjSmd_0xB2_45C = v8;
  v10 = 0;
  v11 = 0x450;
  while ( 1 )
  {
    PSVECSubtract(
      &(*(cEm **)((char *)&v9->emWrap_0.m_pEm_0 + v11))->pos_94,
      &v9->ObjSmd_0x84_44C->pos_94,
      &v9->field_4E8[v10]);
    v11 += 4;
    ++v10;
    if ( v11 >= 0x460 )
      break;
    v9 = g_R209_work;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
  {
    v12 = g_R209_work;
    ObjSmd_0x84_44C = g_R209_work->ObjSmd_0x84_44C;
    v24 = 0.0;
    newSca.x = 3.1415927;
    newSca.y = 3.1415927;
    newSca.z = 0.0;
    ObjSmd_0x84_44C->pos_94.z = 14530.0;
    v12->ObjSmd_0x84_44C->matUpdate(v12->ObjSmd_0x84_44C);
    v14 = 0;
    for ( i = 0x450; i < 0x460; i += 4 )
    {
      PSVECAdd(
        &g_R209_work->ObjSmd_0x84_44C->pos_94,
        &g_R209_work->field_4E8[v14],
        &(*(cEm **)((char *)&g_R209_work->emWrap_0.m_pEm_0 + i))->pos_94);
      v16 = g_R209_work;
      (*(cEm **)((char *)&g_R209_work->emWrap_0.m_pEm_0 + i))->ang_A0.y = *(float *)((char *)&v24 + i - 0x450);
      (*(void (__thiscall **)(_DWORD))(**(_DWORD **)((char *)&v16->emWrap_0.m_pEm_0 + i) + 0xC))(*(cEm **)((char *)&v16->emWrap_0.m_pEm_0 + i));
      ++v14;
    }
    SceAtSetEnable(0x21u, 0);
  }
  else
  {
    SceAtDataSet_exec(0x1Eu, SCE_LEVEL_ANY, 0, r209_PanelPuzzle, 0, 1u);
    if ( !pSys->language_8 )
    {
      SceAtDataSet_exec(0x2Eu, SCE_LEVEL_ANY, 0, r209_PanelMes, 0, 1u);
      SceAtDataSet_exec(0x2Fu, SCE_LEVEL_ANY, 0, r209_PanelMes, (void *)1, 1u);
      SceAtDataSet_exec(0x30u, SCE_LEVEL_ANY, 0, r209_PanelMes, (void *)2, 1u);
      SceAtDataSet_exec(0x31u, SCE_LEVEL_ANY, 0, r209_PanelMes, (void *)3, 1u);
    }
  }
  v17 = SmdGetObjPtr(2);
  v17->be_flag_4 &= ~2u;
  v18 = SmdGetObjPtr(3);
  v18->be_flag_4 &= ~2u;
  g_R209_work->satPtr_54C = cSatMgr::create(
                              &SatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &stru_87CE78,
                              &stru_87CE78,
                              3u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
  {
    cSatMgr::destroy(&SatMgr, g_R209_work->satPtr_54C);
    g_R209_work->satPtr_548 = cSatMgr::create(
                                &SatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                                0,
                                &stru_87CE78,
                                &stru_87CE78,
                                1u);
    g_R209_work->satPtr_554 = cSatMgr::create(
                                &EatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                                0,
                                &stru_87CE78,
                                &stru_87CE78,
                                2u);
  }
  else
  {
    SmdGetObjPtr(0xAD)->pos_94.z = 0.0;
    v19 = SmdGetObjPtr(0xAD);
    ((void (__thiscall *)(cObjScr *, _DWORD, _DWORD, _DWORD))v19->matUpdate)(
      v19,
      LODWORD(ang.x),
      LODWORD(ang.y),
      LODWORD(ang.z));
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    g_R209_work->satPtr_544 = cSatMgr::create(
                                &SatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                                0,
                                &stru_87CE78,
                                &stru_87CE78,
                                2u);
    g_R209_work->satPtr_550 = cSatMgr::create(
                                &EatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                                0,
                                &stru_87CE78,
                                &stru_87CE78,
                                3u);
  }
  else
  {
    SmdGetObjPtr(1)->pos_94.y = 4000.0;
    v20 = SmdGetObjPtr(1);
    v20->matUpdate(v20);
    SmdGetObjPtr(0xB7)->pos_94.y = 1491.0;
    v21 = SmdGetObjPtr(0xB7);
    v21->matUpdate(v21);
  }
  SceAtSetEnable(0x82u, 1);
  v22 = SceAtItemModelPtr(0x82u);
  if ( v22 )
  {
    newSca.x = 0.64999998;
    newSca.y = 0.64999998;
    newSca.z = 0.64999998;
    cModel::setSca(v22, &newSca);
  }
  SceSetItemEvent(0x17, 0x82, 0xAu, 0x17, r209_TreasureBoxOpen, r209_TreasureBoxOpened, (void *)0xB7, 0);
}

//======================================================================
// dynInit_flt_87CE84_plusPi_700500
// FO: 0x006FF900 | RVA: 0x00700500 | VA: 0x00B00500 | address: VERIFIED
// 1.1.0 FO: 0x00700C50 | RVA: 0x00701850 | VA: 0x00B01850 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87CE84_plusPi_700500()
{
  flt_87CE84 = flt_826C9C + 3.141592741012573;
}
// 826C9C: using guessed type float flt_826C9C;
// 87CE84: using guessed type float flt_87CE84;

