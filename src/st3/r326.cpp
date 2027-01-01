// st3/r326.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 14 | FO 0x003EFD10 .. 0x006FEEE0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81F6C4 = 1.5707964; // weak | EXE VA 0x00C1BE5C (1.1.0: 0x00C1F6C4) VERIFIED
float flt_81F6C8 = 0.017453292; // weak | EXE VA 0x00C1BE60 (1.1.0: 0x00C1F6C8) VERIFIED
R326_WORK_mb *g_R326_work; // EXE VA 0x00C788F0 (1.1.0: 0x00C7C170) LIKELY
uint32_t dword_87C174; // idb | EXE VA 0x00C788F4 (1.1.0: 0x00C7C174) VERIFIED
float flt_87C178; // weak | EXE VA 0x00C788F8 (1.1.0: 0x00C7C178) VERIFIED

//======================================================================
// r326_DoorLock
// FO: 0x003EFD10 | RVA: 0x003F0910 | VA: 0x007F0910 | address: VERIFIED
// 1.1.0 FO: 0x003F0EB0 | RVA: 0x003F1AB0 | VA: 0x007F1AB0 | code: same
// address taken by: r326_setSubCharMotion
//======================================================================
void r326_DoorLock()
{
  SceUpCut(1, 0xFFFFFFFF, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
}

//======================================================================
// set_bag_eid
// FO: 0x003EFD30 | RVA: 0x003F0930 | VA: 0x007F0930 | address: VERIFIED
// 1.1.0 FO: 0x003F0ED0 | RVA: 0x003F1AD0 | VA: 0x007F1AD0 | code: same
// called by: nobody found
//======================================================================
void __stdcall set_bag_eid()
{
  if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) != 0 )
    g_R326_work->SmdObjPtr_4->LightInfo_164.EnableMask_50 = 0x80;
  else
    g_R326_work->SmdObjPtr_4->LightInfo_164.EnableMask_50 = 0x10;
}

//======================================================================
// r326_setCorpseBag
// FO: 0x003EFD70 | RVA: 0x003F0970 | VA: 0x007F0970 | address: VERIFIED
// 1.1.0 FO: 0x003F0F10 | RVA: 0x003F1B10 | VA: 0x007F1B10 | code: same
// address taken by: R326Init
//======================================================================
void __cdecl r326_setCorpseBag()
{
  int v0; // esi
  cEmHit *v1; // eax
  R326_WORK_mb *v2; // ecx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint32_t v4; // ecx
  Vec pPos; // [esp+20h] [ebp-34h] BYREF
  Vec ang; // [esp+2Ch] [ebp-28h] BYREF
  Vec argC; // [esp+38h] [ebp-1Ch] BYREF
  Vec pos; // [esp+44h] [ebp-10h] BYREF

  pos.x = -3242.0;
  pos.y = 3863.0;
  pos.z = -1793.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  g_R326_work->SmdObjPtr_4 = SetObjSmd(
                               (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21],
                               (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22],
                               &pos,
                               &ang,
                               0x10u,
                               1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
    SceExit();
  SceAtSetEnable(6u, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
  {
    while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    {
      if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) != 0 )
        g_R326_work->SmdObjPtr_4->LightInfo_164.EnableMask_50 = 0x80;
      else
        g_R326_work->SmdObjPtr_4->LightInfo_164.EnableMask_50 = 0x10;
      SceSleep(1u);
    }
    v0 = 0x5A;
    do
    {
      if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) != 0 )
        g_R326_work->SmdObjPtr_4->LightInfo_164.EnableMask_50 = 0x80;
      else
        g_R326_work->SmdObjPtr_4->LightInfo_164.EnableMask_50 = 0x10;
      SceSleep(1u);
      --v0;
    }
    while ( v0 );
  }
  dword_87C174 = RoomSeCall(0, &g_R326_work->SmdObjPtr_4->pos_94, 0, 0, g_R326_work->SmdObjPtr_4);
  cModel::motionSet(
    g_R326_work->SmdObjPtr_4,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
    0xAu,
    0,
    (MOTION_FLAGS_mb)4u,
    0);
  pPos.x = 300.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  argC.x = 0.0;
  argC.y = 0.0;
  argC.z = flt_81F6C8 * 90.0;
  v1 = SetEmHit((uint32_t)pG->pCore_48 + pG->pCore_48[8], (uint32_t)pG->pCore_48 + pG->pCore_48[9], &pPos, &argC, 0);
  v2 = g_R326_work;
  g_R326_work->emHitPtr_8 = v1;
  cEmHit::setParent(v1, (cEm *)v2->SmdObjPtr_4, 0, 0);
  cEm::setStatus(g_R326_work->emHitPtr_8, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
  YarareInit(g_R326_work->emHitPtr_8, 0.0, 0.0, 0.0, 260.0, 600.0, 0, 1u);
  while ( cEmHit::ckStatus(g_R326_work->emHitPtr_8) != 1 )
  {
    if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) != 0 )
      g_R326_work->SmdObjPtr_4->LightInfo_164.EnableMask_50 = 0x80;
    else
      g_R326_work->SmdObjPtr_4->LightInfo_164.EnableMask_50 = 0x10;
    SceSleep(1u);
  }
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v4 = dword_87C174;
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  SndStop(v4, 0);
  RoomSeCall(1u, &g_R326_work->SmdObjPtr_4->pos_94, 0, 0, g_R326_work->SmdObjPtr_4);
  cEm::clearStatus(g_R326_work->emHitPtr_8, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
  cModel::motionSet(
    g_R326_work->SmdObjPtr_4,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]),
    0xAu,
    0,
    (MOTION_FLAGS_mb)1u,
    0);
  ++pG->c_kill_cnt_8464;
  ++pG->g_kill_cnt_8468;
  SceSleep(0x46u);
  SceAtSetEnable(6u, 1);
}
// 81F6C8: using guessed type float flt_81F6C8;

//======================================================================
// r326_openBox_main
// FO: 0x003F01F0 | RVA: 0x003F0DF0 | VA: 0x007F0DF0 | address: VERIFIED
// 1.1.0 FO: 0x003F1390 | RVA: 0x003F1F90 | VA: 0x007F1F90 | code: same
// called by: r326_openBox, r326_openedBox
//======================================================================
void __cdecl r326_openBox_main(int a1, char a2)
{
  cModel *v2; // esi
  cObjScr *ObjPtr; // edi
  uint16_t v4; // bx
  int v5; // [esp+10h] [ebp-38h]
  Vec v6; // [esp+14h] [ebp-34h] BYREF
  Vec dst; // [esp+20h] [ebp-28h] BYREF
  Vec b; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec src; // [esp+38h] [ebp-10h] BYREF

  b.x = 0.0;
  b.y = 0.0;
  b.z = 0.0;
  v2 = 0;
  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      ObjPtr = SmdGetObjPtr(0x31);
      v4 = 0x18;
      src.y = flt_81F6C8 * 160.0;
    }
    else
    {
      if ( a1 != 2 )
      {
        SceExit();
        return;
      }
      ObjPtr = SmdGetObjPtr(0x32);
      v4 = 0x13;
      src.x = flt_81F6C8 * 90.0;
    }
  }
  else
  {
    ObjPtr = SmdGetObjPtr(0x30);
    b.z = 300.0;
    v2 = SceAtItemModelPtr(0x80u);
    v4 = 0x1B;
  }
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    if ( a2 == 1 )
    {
      PSVECAdd(&ObjPtr->pos_94, &b, &ObjPtr->pos_94);
      PSVECAdd(&ObjPtr->childParts_F4->ang_A0, &src, &ObjPtr->childParts_F4->ang_A0);
      if ( v2 )
      {
        PSVECAdd(&v2->pos_94, &b, &v2->pos_94);
        PSVECAdd(&v2->childParts_F4->ang_A0, &src, &v2->childParts_F4->ang_A0);
      }
    }
    else
    {
      PSVECScale(&b, &dst, 0.033333335);
      PSVECScale(&src, &v6, 0.033333335);
      RoomSeCall(v4, 0, 0, 0, 0);
      v5 = 0x1E;
      do
      {
        PSVECAdd(&ObjPtr->pos_94, &dst, &ObjPtr->pos_94);
        PSVECAdd(&ObjPtr->childParts_F4->ang_A0, &v6, &ObjPtr->childParts_F4->ang_A0);
        if ( v2 )
        {
          PSVECAdd(&v2->pos_94, &dst, &v2->pos_94);
          PSVECAdd(&v2->childParts_F4->ang_A0, &v6, &v2->childParts_F4->ang_A0);
        }
        SceSleep(1u);
        --v5;
      }
      while ( v5 );
    }
  }
}
// 81F6C8: using guessed type float flt_81F6C8;

//======================================================================
// r326_openedBox
// FO: 0x003F0470 | RVA: 0x003F1070 | VA: 0x007F1070 | address: VERIFIED
// 1.1.0 FO: 0x003F1610 | RVA: 0x003F2210 | VA: 0x007F2210 | code: same
// address taken by: R326Init
//======================================================================
void __cdecl r326_openedBox(int a1)
{
  r326_openBox_main(a1, 1);
}

//======================================================================
// r326_openBox
// FO: 0x003F0490 | RVA: 0x003F1090 | VA: 0x007F1090 | address: VERIFIED
// 1.1.0 FO: 0x003F1630 | RVA: 0x003F2230 | VA: 0x007F2230 | code: same
// address taken by: R326Init
//======================================================================
void __cdecl r326_openBox(int a1)
{
  r326_openBox_main(a1, 0);
}

//======================================================================
// r326_setSubCharMotion
// FO: 0x003F04B0 | RVA: 0x003F10B0 | VA: 0x007F10B0 | address: VERIFIED
// 1.1.0 FO: 0x003F1650 | RVA: 0x003F2250 | VA: 0x007F2250 | code: same
// address taken by: R326Init
//======================================================================
void __cdecl r326_setSubCharMotion()
{
  SceSleep(1u);
  if ( pSUB )
  {
    SubCharRegistMotion((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x25], (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x26]);
    SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r326_DoorLock, 0, 1u);
  }
}

//======================================================================
// R326Init
// FO: 0x003F0510 | RVA: 0x003F1110 | VA: 0x007F1110 | address: VERIFIED
// 1.1.0 FO: 0x003F16B0 | RVA: 0x003F22B0 | VA: 0x007F22B0 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R326Init()
{
  g_R326_work = (R326_WORK_mb *)mem_calloc(0xCu, 0, 0, 1, 0xDu);
  SceExec(0x14u, r326_setCorpseBag, 0, 0, SCE_PRIO_2, 0);
  SceSetItemEvent(3, 0x80, 0, 3, r326_openBox, r326_openedBox, 0, 0);
  SceSetItemEvent(4, 0x81, 1u, 4, r326_openBox, r326_openedBox, (void *)1, 0);
  SceSetItemEvent(5, 0xFFFFFFFF, 2u, 5, r326_openBox, r326_openedBox, (void *)2, 0);
  PlRegistMotion(
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0);
  SceExec(0x14u, r326_setSubCharMotion, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// sub_3F1220
// FO: 0x003F0620 | RVA: 0x003F1220 | VA: 0x007F1220 | address: VERIFIED
// 1.1.0 FO: 0x003F17C0 | RVA: 0x003F23C0 | VA: 0x007F23C0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__thiscall sub_3F1220(_DWORD *this)
{
  return this + 4 * *(this + 1) + 3;
}

//======================================================================
// ptr_add_3F1230
// FO: 0x003F0630 | RVA: 0x003F1230 | VA: 0x007F1230 | address: VERIFIED
// 1.1.0 FO: 0x003F17D0 | RVA: 0x003F23D0 | VA: 0x007F23D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char *__thiscall ptr_add_3F1230(char *this)
{
  return this + 0x10C;
}

//======================================================================
// get_bool_this_11C_3F23E0
// FO: 0x003F0640 | RVA: 0x003F1240 | VA: 0x007F1240 | address: VERIFIED
// 1.1.0 FO: 0x003F17E0 | RVA: 0x003F23E0 | VA: 0x007F23E0 | code: same
// called by: nobody found
//======================================================================
char __thiscall get_bool_this_11C_3F23E0(_BYTE *this)
{
  return *(this + 0x11C);
}

//======================================================================
// sub_3F1250
// FO: 0x003F0650 | RVA: 0x003F1250 | VA: 0x007F1250 | address: VERIFIED
// 1.1.0 FO: 0x003F17F0 | RVA: 0x003F23F0 | VA: 0x007F23F0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_3F1250(_DWORD *this)
{
  int v1; // eax
  int result; // eax

  v1 = *(this + 1);
  *(this + 2) = v1;
  result = v1 + 1;
  *(this + 1) = result;
  return result;
}

//======================================================================
// compare_3F1260
// FO: 0x003F0660 | RVA: 0x003F1260 | VA: 0x007F1260 | address: VERIFIED
// 1.1.0 FO: 0x003F1800 | RVA: 0x003F2400 | VA: 0x007F2400 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall compare_3F1260(_DWORD *this)
{
  return *(this + 1) < *this;
}

//======================================================================
// dynInit_flt_87C178_plusPi_6FFAE0
// FO: 0x006FEEE0 | RVA: 0x006FFAE0 | VA: 0x00AFFAE0 | address: VERIFIED
// 1.1.0 FO: 0x00700230 | RVA: 0x00700E30 | VA: 0x00B00E30 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C178_plusPi_6FFAE0()
{
  flt_87C178 = flt_81F6C4 + 3.141592741012573;
}
// 81F6C4: using guessed type float flt_81F6C4;
// 87C178: using guessed type float flt_87C178;

