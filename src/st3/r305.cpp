// st3/r305.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 17 | FO 0x00434440 .. 0x006FF390

#include "bio4.h"

// ---- Globals used only by this file ----
void (__thiscall *funcs_837430[3])(cR305Shutter *this) = { &cR305Shutter::wait, &cR305Shutter::open, &cR305Shutter::close }; // weak | EXE VA 0x00C1CDD8 (1.1.0: 0x00C20640) VERIFIED
float flt_820654 = 1.5707964; // weak | EXE VA 0x00C1CDEC (1.1.0: 0x00C20654) VERIFIED
R305_WORK_mb *g_R305_work; // EXE VA 0x00C78C2C (1.1.0: 0x00C7C4AC) LIKELY
float flt_87C4B0; // weak | EXE VA 0x00C78C30 (1.1.0: 0x00C7C4B0) VERIFIED

//======================================================================
// r305_RoomExitFunc
// FO: 0x00434440 | RVA: 0x00435040 | VA: 0x00835040 | address: VERIFIED
// 1.1.0 FO: 0x00435660 | RVA: 0x00436260 | VA: 0x00836260 | code: same
// address taken by: R305Init
//======================================================================
void __cdecl r305_RoomExitFunc()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
}

//======================================================================
// r305_ItemBoxOpen
// FO: 0x00434470 | RVA: 0x00435070 | VA: 0x00835070 | address: VERIFIED
// 1.1.0 FO: 0x00435690 | RVA: 0x00436290 | VA: 0x00836290 | code: same
// address taken by: R305Init
//======================================================================
void __cdecl r305_ItemBoxOpen(int no)
{
  switch ( no )
  {
    case 0x14:
      OpenBoxMain(OpenBoxLR, 0, 2, 0x14, 0x15, 0xFFFFFFFF);
      break;
    case 0x16:
      OpenBoxMain(OpenBoxPosZM500, 0, 1, 0x16, 0xFFFFFFFF, 0x85);
      break;
    case 0x17:
      OpenBoxMain(OpenBoxPosXP500, 0, 1, 0x17, 0xFFFFFFFF, 0x86);
      break;
  }
}

//======================================================================
// r305_ItemBoxOpened
// FO: 0x004344E0 | RVA: 0x004350E0 | VA: 0x008350E0 | address: VERIFIED
// 1.1.0 FO: 0x00435700 | RVA: 0x00436300 | VA: 0x00836300 | code: same
// address taken by: R305Init
//======================================================================
void __cdecl r305_ItemBoxOpened(int no)
{
  switch ( no )
  {
    case 0x14:
      OpenBoxMain(OpenBoxLR, 1, 2, 0x14, 0x15, 0xFFFFFFFF);
      break;
    case 0x16:
      OpenBoxMain(OpenBoxPosZM500, 1, 1, 0x16, 0xFFFFFFFF, 0x85);
      break;
    case 0x17:
      OpenBoxMain(OpenBoxPosXP500, 1, 1, 0x17, 0xFFFFFFFF, 0x86);
      break;
  }
}

//======================================================================
// cR305Shutter::init
// FO: 0x00434560 | RVA: 0x00435160 | VA: 0x00835160 | address: VERIFIED
// 1.1.0 FO: 0x00435780 | RVA: 0x00436380 | VA: 0x00836380 | code: same
// called by: R305Init
//======================================================================
void __thiscall cR305Shutter::init(cR305Shutter *this)
{
  cObjScr *ObjPtr; // eax
  cObj *SmdObjPtr_4; // eax
  float z; // eax
  Vec pPos; // [esp+4h] [ebp-10h] BYREF

  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  this->field_1C = 0;
  ObjPtr = SmdGetObjPtr(2);
  this->SmdObjPtr_4 = ObjPtr;
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    SmdObjPtr_4 = this->SmdObjPtr_4;
    this->pos_8.x = SmdObjPtr_4->pos_94.x;
    this->pos_8.y = SmdObjPtr_4->pos_94.y;
    z = SmdObjPtr_4->pos_94.z;
    this->height_14 = 2700.0;
    this->pos_8.z = z;
    this->satPtr_20 = cSatMgr::create(
                        &SatMgr,
                        (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                        0,
                        &pPos,
                        &pPos,
                        1u);
    this->satPtr_24 = cSatMgr::create(
                        &EatMgr,
                        (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                        0,
                        &pPos,
                        &pPos,
                        1u);
    SceAtSetEnable(4u, 1);
    this->field_1C = 1;
  }
}

//======================================================================
// cR305Shutter::setOpen
// FO: 0x00434670 | RVA: 0x00435270 | VA: 0x00835270 | address: VERIFIED
// 1.1.0 FO: 0x00435890 | RVA: 0x00436490 | VA: 0x00836490 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR305Shutter::setOpen(cR305Shutter *this)
{
  uint32_t status_28; // eax

  if ( this->field_1C )
  {
    status_28 = this->status_28;
    if ( status_28 != 2 && status_28 != 3 && status_28 != 1 && this->r_no_0 != 1 )
    {
      this->status_28 = 4;
      *(_WORD *)&this->r_no_0 = 1;
    }
  }
}

//======================================================================
// cR305Shutter::setClose
// FO: 0x004346B0 | RVA: 0x004352B0 | VA: 0x008352B0 | address: VERIFIED
// 1.1.0 FO: 0x004358D0 | RVA: 0x004364D0 | VA: 0x008364D0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR305Shutter::setClose(cR305Shutter *this)
{
  uint32_t status_28; // eax

  if ( this->field_1C )
  {
    status_28 = this->status_28;
    if ( status_28 != 2 && status_28 != 3 && status_28 && this->r_no_0 != 2 )
    {
      this->status_28 = 4;
      *(_WORD *)&this->r_no_0 = 2;
    }
  }
}

//======================================================================
// cR305Shutter::getStatus
// FO: 0x004346F0 | RVA: 0x004352F0 | VA: 0x008352F0 | address: VERIFIED
// 1.1.0 FO: 0x00435910 | RVA: 0x00436510 | VA: 0x00836510 | code: same
// called by: nobody found
//======================================================================
uint32_t __thiscall cR305Shutter::getStatus(cR305Shutter *this)
{
  if ( this->field_1C )
    return this->status_28;
  else
    return 0xFFFFFFFF;
}

//======================================================================
// r305_GanadoDieCheck
// FO: 0x00434710 | RVA: 0x00435310 | VA: 0x00835310 | address: VERIFIED
// 1.1.0 FO: 0x00435930 | RVA: 0x00436530 | VA: 0x00836530 | code: same
// address taken by: R305Init
//======================================================================
void __cdecl r305_GanadoDieCheck()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  while ( cEmWrap::isActive(g_R305_work->emWrap_0) || cEmWrap::isActive(&g_R305_work->emWrap_0[1]) )
    SceSleep(1u);
  while ( !g_R305_work->shutter_B4.field_1C || g_R305_work->shutter_B4.status_28 )
    SceSleep(1u);
  if ( cEmWrap::setEm(&g_R305_work->emWrap_0[2], 0x2Bu, 6, 0, 1, 0) )
  {
    cEmWrap::getPos(&g_R305_work->emWrap_0[2], &g_R305_work->emWrap_position_3C[2]);
    cEmWrap::getAng(&g_R305_work->emWrap_0[2], &g_R305_work->emWrap_angle_78[2]);
  }
  if ( cEmWrap::setEm(&g_R305_work->emWrap_0[3], 0x46u, 6, 0, 1, 0) )
  {
    cEmWrap::getPos(&g_R305_work->emWrap_0[3], &g_R305_work->emWrap_position_3C[3]);
    cEmWrap::getAng(&g_R305_work->emWrap_0[3], &g_R305_work->emWrap_angle_78[3]);
  }
  if ( cEmWrap::setEm(&g_R305_work->emWrap_0[4], 0xC7u, 6, 0, 1, 0) )
  {
    cEmWrap::getPos(&g_R305_work->emWrap_0[4], &g_R305_work->emWrap_position_3C[4]);
    cEmWrap::getAng(&g_R305_work->emWrap_0[4], &g_R305_work->emWrap_angle_78[4]);
  }
  while ( cEmWrap::isActive(&g_R305_work->emWrap_0[2])
       || cEmWrap::isActive(&g_R305_work->emWrap_0[3])
       || cEmWrap::isActive(&g_R305_work->emWrap_0[4]) )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
}

//======================================================================
// r305_ShutterCtrl
// FO: 0x00434900 | RVA: 0x00435500 | VA: 0x00835500 | address: VERIFIED
// 1.1.0 FO: 0x00435B20 | RVA: 0x00436720 | VA: 0x00836720 | code: same
// address taken by: R305Init
//======================================================================
void __cdecl r305_ShutterCtrl()
{
  R305_WORK_mb *v0; // ecx
  int v1; // ebx
  uint32_t status_28; // eax
  uint32_t v3; // eax
  uint32_t v4; // eax
  cEm *Ptr; // eax
  cEm *v6; // eax
  int v7; // esi
  int v8; // edi
  R305_WORK_mb *v9; // eax
  uint32_t v10; // ecx
  double v11; // st7
  R305_WORK_mb *v12; // eax
  uint32_t v13; // ecx
  R305_WORK_mb *v14; // eax
  uint32_t v15; // ecx
  float v16; // [esp+4h] [ebp-28h]
  float v17; // [esp+4h] [ebp-28h]
  int v18; // [esp+8h] [ebp-24h]
  int v19; // [esp+Ch] [ebp-20h]
  float v20; // [esp+10h] [ebp-1Ch]
  _DWORD v21[5]; // [esp+14h] [ebp-18h]

  v0 = g_R305_work;
  v20 = 0.0;
  v1 = 0;
  v18 = 0;
  v19 = 0;
  v21[0] = 0;
  v21[1] = 1;
  v21[2] = 2;
  v21[3] = 3;
  v21[4] = 4;
  if ( g_R305_work->shutter_B4.field_1C )
  {
    status_28 = g_R305_work->shutter_B4.status_28;
    if ( status_28 != 2 && status_28 != 3 && status_28 != 1 && g_R305_work->shutter_B4.r_no_0 != 1 )
    {
      g_R305_work->shutter_B4.status_28 = 4;
      *(_WORD *)&v0->shutter_B4.r_no_0 = 1;
    }
  }
  while ( 1 )
  {
    if ( v19 )
    {
      if ( v19 == 1 )
      {
        if ( v20 <= 0.0 )
        {
          if ( v0->shutter_B4.field_1C )
          {
            v3 = v0->shutter_B4.status_28;
            if ( v3 != 2 && v3 != 3 && v3 && v0->shutter_B4.r_no_0 != 2 )
            {
              v0->shutter_B4.status_28 = 4;
              *(_WORD *)&v0->shutter_B4.r_no_0 = 2;
            }
          }
          v19 = 2;
          v18 = Rnd() % 0x1E + 0xB4;
        }
        else
        {
          v20 = v20 - pG->deltaTime_70;
        }
      }
      else if ( v18 )
      {
        --v18;
      }
      else
      {
        v19 = 0;
      }
    }
    else
    {
      v4 = v0->shutter_B4.field_1C ? v0->shutter_B4.status_28 : 0xFFFFFFFF;
      if ( v4 )
      {
        if ( v4 == 1 )
        {
          if ( cEmWrap::isActive(v0->emWrap_0) )
          {
            Ptr = cEmWrap::getPtr(g_R305_work->emWrap_0);
            if ( ((int (__thiscall *)(cEm *))Ptr->__vftable[4].cUnit_dtor)(Ptr) == 1 )
            {
              cEmWrap::setFlag(g_R305_work->emWrap_0, 1);
              v20 = 1.0 - pG->deltaTime_70 + 40.0;
            }
          }
          if ( cEmWrap::isActive(&g_R305_work->emWrap_0[1]) )
          {
            v6 = cEmWrap::getPtr(&g_R305_work->emWrap_0[1]);
            if ( ((int (__thiscall *)(cEm *))v6->__vftable[4].cUnit_dtor)(v6) == 1 )
            {
              cEmWrap::setFlag(&g_R305_work->emWrap_0[1], 1);
              v20 = 1.0 - pG->deltaTime_70 + 40.0;
            }
          }
          if ( cEmWrap::isActive(&g_R305_work->emWrap_0[2]) && cEmWrap::ckBowgunFire(&g_R305_work->emWrap_0[2]) == 1 )
            v20 = 1.0 - pG->deltaTime_70 + 40.0;
          if ( cEmWrap::isActive(&g_R305_work->emWrap_0[3]) && cEmWrap::ckBowgunFire(&g_R305_work->emWrap_0[3]) == 1 )
            v20 = 1.0 - pG->deltaTime_70 + 40.0;
          if ( cEmWrap::isActive(&g_R305_work->emWrap_0[4]) && cEmWrap::ckBowgunFire(&g_R305_work->emWrap_0[4]) == 1 )
            v20 = 1.0 - pG->deltaTime_70 + 40.0;
        }
      }
      else if ( !SceAtHitCheck(2u) )
      {
        do
        {
          v7 = v21[v1];
          v8 = v7;
          if ( cEmWrap::isActive(&g_R305_work->emWrap_0[v7]) )
          {
            cEmWrap::setPos(&g_R305_work->emWrap_0[v8], &g_R305_work->emWrap_position_3C[v7]);
            cEmWrap::setAng(&g_R305_work->emWrap_0[v8], &g_R305_work->emWrap_angle_78[v7]);
          }
          ++v1;
        }
        while ( v1 < 5 );
        v9 = g_R305_work;
        if ( g_R305_work->shutter_B4.field_1C )
        {
          v10 = g_R305_work->shutter_B4.status_28;
          if ( v10 != 2 && v10 != 3 && v10 != 1 && g_R305_work->shutter_B4.r_no_0 != 1 )
          {
            g_R305_work->shutter_B4.status_28 = 4;
            *(_WORD *)&v9->shutter_B4.r_no_0 = 1;
          }
        }
      }
      if ( v20 > 0.0 )
        v19 = 1;
    }
    if ( SceAtHitCheck(2u) )
    {
      v11 = v20;
      v16 = pG->deltaTime_70 + 0.0;
      if ( v16 <= (double)v20 || (v17 = 0.0 - pG->deltaTime_70, v17 >= v11) )
      {
        if ( v11 > 30.0 )
          v20 = 1.0 - pG->deltaTime_70 + 30.0;
      }
      else
      {
        v12 = g_R305_work;
        if ( g_R305_work->shutter_B4.field_1C )
        {
          v13 = g_R305_work->shutter_B4.status_28;
          if ( v13 != 2 && v13 != 3 && v13 && g_R305_work->shutter_B4.r_no_0 != 2 )
          {
            g_R305_work->shutter_B4.status_28 = 4;
            *(_WORD *)&v12->shutter_B4.r_no_0 = 2;
          }
        }
      }
    }
    SceSleep(1u);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
      break;
    v0 = g_R305_work;
    v1 = 0;
  }
  v14 = g_R305_work;
  if ( g_R305_work->shutter_B4.field_1C )
  {
    v15 = g_R305_work->shutter_B4.status_28;
    if ( v15 != 2 && v15 != 3 && v15 != 1 && g_R305_work->shutter_B4.r_no_0 != 1 )
    {
      g_R305_work->shutter_B4.status_28 = 4;
      *(_WORD *)&v14->shutter_B4.r_no_0 = 1;
    }
  }
  cSatMgr::destroy(&SatMgr, v14->satPtr_E8);
}
// 4367B7: conditional instruction was optimized away because %var_20.4==2

//======================================================================
// cR305Shutter::open
// FO: 0x00434EC0 | RVA: 0x00435AC0 | VA: 0x00835AC0 | address: VERIFIED
// 1.1.0 FO: 0x004360E0 | RVA: 0x00436CE0 | VA: 0x00836CE0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR305Shutter::open(cR305Shutter *this)
{
  uint32_t v2; // eax
  uint32_t v3; // eax
  cObj *SmdObjPtr_4; // ecx
  double v5; // st7
  uint32_t SndHandleId_30; // eax
  float v7; // [esp+4h] [ebp-4h]
  float v8; // [esp+4h] [ebp-4h]
  float v9; // [esp+4h] [ebp-4h]

  if ( this->r_no_1 )
  {
    if ( this->r_no_1 != 1 )
    {
      if ( this->r_no_1 == 2 )
      {
        v7 = fRand1_1() * 20.0 + this->pos_8.x;
        this->SmdObjPtr_4->pos_94.x = v7;
        v8 = fRand0_1() * 20.0 + this->pos_8.y + this->height_14;
        this->SmdObjPtr_4->pos_94.y = v8;
        v9 = fRand1_1() * 20.0 + this->pos_8.z;
        this->SmdObjPtr_4->pos_94.z = v9;
        v2 = this->field_2C;
        if ( v2 )
        {
          this->field_2C = v2 - 1;
        }
        else
        {
          this->SmdObjPtr_4->pos_94 = this->pos_8;
          this->SmdObjPtr_4->pos_94.y = this->SmdObjPtr_4->pos_94.y + this->height_14;
          this->status_28 = 1;
          this->r_no_0 = 0;
        }
      }
      return;
    }
  }
  else
  {
    SndStop(this->SndHandleId_30, 0);
    v3 = RoomSeCall(3u, &this->SmdObjPtr_4->pos_94, 0, 0, this->SmdObjPtr_4);
    ++this->r_no_1;
    this->SndHandleId_30 = v3;
  }
  this->SmdObjPtr_4->pos_94.y = this->SmdObjPtr_4->pos_94.y + 200.0;
  SmdObjPtr_4 = this->SmdObjPtr_4;
  v5 = this->height_14 + this->pos_8.y;
  if ( SmdObjPtr_4->pos_94.y > v5 )
  {
    SmdObjPtr_4->pos_94.y = v5;
    this->satPtr_20->m_Flag_2A &= ~4u;
    this->satPtr_24->m_Flag_2A &= ~4u;
    SceAtSetEnable(4u, 0);
    SndHandleId_30 = this->SndHandleId_30;
    ++this->r_no_1;
    this->field_2C = 5;
    SndStop(SndHandleId_30, 0);
    this->SndHandleId_30 = RoomSeCall(4u, &this->SmdObjPtr_4->pos_94, 0, 0, this->SmdObjPtr_4);
  }
}

//======================================================================
// cR305Shutter::close
// FO: 0x004350A0 | RVA: 0x00435CA0 | VA: 0x00835CA0 | address: VERIFIED
// 1.1.0 FO: 0x004362C0 | RVA: 0x00436EC0 | VA: 0x00836EC0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR305Shutter::close(cR305Shutter *this)
{
  uint32_t SndHandleId_30; // eax
  uint32_t v3; // eax
  cObj *SmdObjPtr_4; // ecx
  cObj *v5; // eax
  uint32_t v6; // eax
  float v7; // [esp+4h] [ebp-4h]
  float v8; // [esp+4h] [ebp-4h]
  float v9; // [esp+4h] [ebp-4h]

  switch ( this->r_no_1 )
  {
    case 0u:
      this->satPtr_20->m_Flag_2A |= 4u;
      this->satPtr_24->m_Flag_2A |= 4u;
      SceAtSetEnable(4u, 1);
      SndHandleId_30 = this->SndHandleId_30;
      this->field_18 = -40.0;
      SndStop(SndHandleId_30, 0);
      v3 = RoomSeCall(5u, &this->SmdObjPtr_4->pos_94, 0, 0, this->SmdObjPtr_4);
      ++this->r_no_1;
      this->SndHandleId_30 = v3;
      goto LABEL_3;
    case 1u:
LABEL_3:
      this->SmdObjPtr_4->pos_94.y = this->field_18 + this->SmdObjPtr_4->pos_94.y;
      SmdObjPtr_4 = this->SmdObjPtr_4;
      this->field_18 = this->field_18 - 40.0;
      if ( this->pos_8.y > (double)SmdObjPtr_4->pos_94.y )
      {
        SmdObjPtr_4->pos_94.y = this->pos_8.y;
        v5 = this->SmdObjPtr_4;
        ++this->r_no_1;
        this->field_2C = 5;
        this->SndHandleId_30 = RoomSeCall(6u, &v5->pos_94, 0, 0, v5);
      }
      return;
    case 2u:
      v7 = fRand1_1() * 20.0 + this->pos_8.x;
      this->SmdObjPtr_4->pos_94.x = v7;
      v8 = fRand0_1() * 20.0 + this->pos_8.y;
      this->SmdObjPtr_4->pos_94.y = v8;
      v9 = fRand1_1() * 20.0 + this->pos_8.z;
      this->SmdObjPtr_4->pos_94.z = v9;
      v6 = this->field_2C;
      if ( v6 )
        goto LABEL_8;
      this->SmdObjPtr_4->pos_94 = this->pos_8;
      ++this->r_no_1;
      this->field_2C = 0x1E;
      break;
    case 3u:
      v6 = this->field_2C;
      if ( v6 )
      {
LABEL_8:
        this->field_2C = v6 - 1;
      }
      else
      {
        this->status_28 = 0;
        this->r_no_0 = 0;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// cR305Shutter::setOpened
// FO: 0x00435290 | RVA: 0x00435E90 | VA: 0x00835E90 | address: VERIFIED
// 1.1.0 FO: 0x004364B0 | RVA: 0x004370B0 | VA: 0x008370B0 | code: same
// called by: R305Init
//======================================================================
void __thiscall cR305Shutter::setOpened(cR305Shutter *this)
{
  cObj *SmdObjPtr_4; // eax
  double v3; // st7
  uint32_t SndHandleId_30; // [esp-10h] [ebp-18h]
  float v5; // [esp+4h] [ebp-4h]

  if ( this->field_1C )
  {
    SmdObjPtr_4 = this->SmdObjPtr_4;
    v3 = this->height_14 + this->pos_8.y;
    this->status_28 = 1;
    v5 = v3;
    SmdObjPtr_4->pos_94.y = v5;
    this->satPtr_20->m_Flag_2A &= ~4u;
    this->satPtr_24->m_Flag_2A &= ~4u;
    SceAtSetEnable(4u, 0);
    SndHandleId_30 = this->SndHandleId_30;
    *(_WORD *)&this->r_no_0 = 0;
    SndStop(SndHandleId_30, 0);
  }
}

//======================================================================
// cR305Shutter::setClosed
// FO: 0x00435300 | RVA: 0x00435F00 | VA: 0x00835F00 | address: VERIFIED
// 1.1.0 FO: 0x00436520 | RVA: 0x00437120 | VA: 0x00837120 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR305Shutter::setClosed(cR305Shutter *this)
{
  cObj *SmdObjPtr_4; // eax
  double y; // st7
  uint32_t SndHandleId_30; // [esp-10h] [ebp-14h]

  if ( this->field_1C )
  {
    SmdObjPtr_4 = this->SmdObjPtr_4;
    y = this->pos_8.y;
    this->status_28 = 0;
    SmdObjPtr_4->pos_94.y = y;
    this->satPtr_20->m_Flag_2A |= 4u;
    this->satPtr_24->m_Flag_2A |= 4u;
    SceAtSetEnable(4u, 1);
    SndHandleId_30 = this->SndHandleId_30;
    *(_WORD *)&this->r_no_0 = 0;
    SndStop(SndHandleId_30, 0);
  }
}

//======================================================================
// R305Init
// FO: 0x00435360 | RVA: 0x00435F60 | VA: 0x00835F60 | address: VERIFIED
// 1.1.0 FO: 0x00436580 | RVA: 0x00437180 | VA: 0x00837180 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R305Init()
{
  cSat *v0; // eax
  R305_WORK_mb *v1; // ecx
  Vec pPos; // [esp+0h] [ebp-10h] BYREF

  g_R305_work = (R305_WORK_mb *)mem_calloc(0xECu, 0, 0, 1, 0xDu);
  cR305Shutter::init(&g_R305_work->shutter_B4);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
    cR305Shutter::setOpened(&g_R305_work->shutter_B4);
  else
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r305_ShutterCtrl, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    v0 = cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &pPos, &pPos, 2u);
    v1 = g_R305_work;
    g_R305_work->satPtr_E8 = v0;
    if ( cEmWrap::setEm(v1->emWrap_0, 0x2Au, 6, 0, 1, 0) )
    {
      cEmWrap::getPos(g_R305_work->emWrap_0, g_R305_work->emWrap_position_3C);
      cEmWrap::getAng(g_R305_work->emWrap_0, g_R305_work->emWrap_angle_78);
    }
    if ( cEmWrap::setEm(&g_R305_work->emWrap_0[1], 0x2Cu, 6, 0, 1, 0) )
    {
      cEmWrap::getPos(&g_R305_work->emWrap_0[1], &g_R305_work->emWrap_position_3C[1]);
      cEmWrap::getAng(&g_R305_work->emWrap_0[1], &g_R305_work->emWrap_angle_78[1]);
    }
    setEm(0xBCu, 6, 0, 1, 0);
    SceExec(0x14u, r305_GanadoDieCheck, 0, 0, SCE_PRIO_2, 0);
  }
  else
  {
    setEm(0x47u, 6, 0, 1, 0);
    setEm(0x48u, 6, 0, 1, 0);
  }
  SceAtSetDoorFunc(1u, r305_RoomExitFunc, 0);
  SceSetItemEvent(6, 0x81, 2u, 1, r305_ItemBoxOpen, r305_ItemBoxOpened, (void *)0x14, 0);
  SceSetItemEvent(7, 0x85, 3u, 2, r305_ItemBoxOpen, r305_ItemBoxOpened, (void *)0x16, 0);
  SceSetItemEvent(8, 0x86, 4u, 3, r305_ItemBoxOpen, r305_ItemBoxOpened, (void *)0x17, 0);
}

//======================================================================
// cR305Shutter::move
// FO: 0x00435600 | RVA: 0x00436200 | VA: 0x00836200 | address: VERIFIED
// 1.1.0 FO: 0x00436820 | RVA: 0x00437420 | VA: 0x00837420 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR305Shutter::move(cR305Shutter *this)
{
  if ( this->field_1C )
    funcs_837430[this->r_no_0](this);
}
// 820640: using guessed type void (__thiscall *funcs_837430[3])(cR305Shutter *this);

//======================================================================
// R305Main
// FO: 0x00435620 | RVA: 0x00436220 | VA: 0x00836220 | address: VERIFIED
// 1.1.0 FO: 0x00436840 | RVA: 0x00437440 | VA: 0x00837440 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R305Main()
{
  if ( g_R305_work->shutter_B4.field_1C )
    funcs_837430[g_R305_work->shutter_B4.r_no_0](&g_R305_work->shutter_B4);
}
// 820640: using guessed type void (__thiscall *funcs_837430[3])(cR305Shutter *this);

//======================================================================
// dynInit_flt_87C4B0_plusPi_6FFF90
// FO: 0x006FF390 | RVA: 0x006FFF90 | VA: 0x00AFFF90 | address: VERIFIED
// 1.1.0 FO: 0x007006E0 | RVA: 0x007012E0 | VA: 0x00B012E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C4B0_plusPi_6FFF90()
{
  flt_87C4B0 = flt_820654 + 3.141592741012573;
}
// 820654: using guessed type float flt_820654;
// 87C4B0: using guessed type float flt_87C4B0;

