// st2/r203.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 14 | FO 0x0049B530 .. 0x006FFB30

#include "bio4.h"

// ---- Globals used only by this file ----
Vec stru_8271F4[3] = // EXE VA 0x00C2398C (1.1.0: 0x00C271F4) VERIFIED
{
  { -54690.0, 3172.0, 6440.0 },
  { -38430.0, 4155.0, -9730.0 },
  { -49710.0, 4155.0, -18410.0 }
};
float flt_82721C = 1.5707964; // weak | EXE VA 0x00C239B4 (1.1.0: 0x00C2721C) VERIFIED
R203_WORK_mb *g_R203_work; // EXE VA 0x00C796E8 (1.1.0: 0x00C7CF68) LIKELY
float flt_87CF6C; // weak | EXE VA 0x00C796EC (1.1.0: 0x00C7CF6C) VERIFIED

//======================================================================
// r203_LockDoor
// FO: 0x0049B530 | RVA: 0x0049C130 | VA: 0x0089C130 | address: VERIFIED
// 1.1.0 FO: 0x0049C7A0 | RVA: 0x0049D3A0 | VA: 0x0089D3A0 | code: same
// address taken by: R203Init
//======================================================================
void r203_LockDoor()
{
  SceUpCut(0, 0xFFFFFFFF, 3, UP_CUT_ATTR_CUT_FIX);
  if ( cItemMgr::num_0(&ItemMgr, 0xA7u) )
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  else
    CameraControl::Comeback(&CamCtrl, 0);
}

//======================================================================
// r209_CheckUseKey
// FO: 0x0049B590 | RVA: 0x0049C190 | VA: 0x0089C190 | address: VERIFIED
// 1.1.0 FO: 0x0049C800 | RVA: 0x0049D400 | VA: 0x0089D400 | code: same
// address taken by: R203Init
//======================================================================
void __cdecl r209_CheckUseKey()
{
  while ( !cItemMgr::check(&ItemMgr, 0xA7u) )
    SceSleep(1u);
  SceAtDataReset(1u);
  pG->Flags_KEY_LOCK_0_52EC[0] |= KYF_R203_TO_R201_DOOR;
  SceUpCut(1, 0xFFFFFFFF, 4, UP_CUT_ATTR_NONE);
}

//======================================================================
// r203_GanadoEscape
// FO: 0x0049B600 | RVA: 0x0049C200 | VA: 0x0089C200 | address: VERIFIED
// 1.1.0 FO: 0x0049C870 | RVA: 0x0049D470 | VA: 0x0089D470 | code: same
// address taken by: R203Init
//======================================================================
void __cdecl r203_GanadoEscape()
{
  Vec v0; // [esp+0h] [ebp-28h] BYREF
  Vec v1; // [esp+Ch] [ebp-1Ch] BYREF
  Vec v2; // [esp+18h] [ebp-10h]

  v0.x = -42953.0;
  v0.y = 4155.0;
  v0.z = -15051.0;
  v1.x = -50199.0;
  v1.y = 4155.0;
  v1.z = -19637.0;
  v2.x = -48575.0;
  v2.y = 4155.0;
  v2.z = -7620.0;
  while ( !cEmWrap::ckFindPL(&g_R203_work->emWrap_30[2]) )
    SceSleep(1u);
  cEmWrap::setGoto(&g_R203_work->emWrap_30[2], &v0, 1);
  while ( cEmWrap::ckGoto(&g_R203_work->emWrap_30[2]) == 1 )
    SceSleep(1u);
  cEmWrap::setGoto(&g_R203_work->emWrap_30[2], &v1, 1);
  SceSleep(0x96u);
  if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) == 0 )
  {
    cEmWrap::setGoto(g_R203_work->emWrap_0, &pPL->pos_94, 0xD);
    cEmWrap::setGoto(&g_R203_work->emWrap_0[1], &pPL->pos_94, 0xD);
    cEmWrap::setGoto(&g_R203_work->emWrap_0[2], &pPL->pos_94, 0xD);
  }
}

//======================================================================
// r203_GetKeyItem
// FO: 0x0049B7C0 | RVA: 0x0049C3C0 | VA: 0x0089C3C0 | address: VERIFIED
// 1.1.0 FO: 0x0049CA30 | RVA: 0x0049D630 | VA: 0x0089D630 | code: same
// address taken by: R203Init
//======================================================================
void r203_GetKeyItem()
{
  unsigned int v0; // esi
  unsigned int v1; // ebx
  unsigned int v2; // edi
  cEm *Ptr; // eax
  unsigned int i; // esi
  int v5; // edi
  _DWORD v6[9]; // [esp+4h] [ebp-68h]
  Vec v7[2]; // [esp+28h] [ebp-44h] BYREF
  int v8; // [esp+40h] [ebp-2Ch]
  _DWORD v9[9]; // [esp+44h] [ebp-28h]

  v7[0].x = -61082.0;
  v7[0].y = 4189.0;
  v0 = 0;
  v1 = 5;
  v7[0].z = 1275.0;
  v8 = 9;
  v7[1].x = -65049.0;
  v9[0] = 0x4B;
  v9[1] = 0xA;
  v7[1].y = 3156.0;
  v9[2] = 0x4C;
  v9[3] = 0xB;
  v7[1].z = 8665.0;
  v9[4] = 0x4D;
  v9[5] = 0xC;
  v9[6] = 0x4E;
  v9[7] = 0xD;
  v9[8] = 0x4F;
  v6[0] = 0;
  v6[1] = 1;
  v6[2] = 2;
  v6[3] = 3;
  v6[4] = 4;
  v6[5] = 5;
  v6[6] = 6;
  v6[7] = 7;
  v6[8] = 8;
  v2 = 0;
  SceAtDataReset(0x8Au);
  SceAtExecute(0x8Au);
  do
  {
    Ptr = cEmWrap::getPtr(&g_R203_work->emWrap_0[v6[v0]]);
    if ( SceAtCheckHitModel(2u, Ptr) )
      ++v2;
    ++v0;
  }
  while ( v0 < 9 );
  if ( v2 <= 5 )
    v1 = 5 - v2;
  for ( i = 0; i < v1; ++i )
  {
    v5 = v9[2 * i - 1];
    cEmWrap::setEm(&g_R203_work->emWrap_0[v5], v9[2 * i], 2, 0, 1, 0);
    cEmWrap::setGoto(&g_R203_work->emWrap_0[v5], &v7[i & 1], 0xD);
  }
}

//======================================================================
// r203_GanadoWandering
// FO: 0x0049B9B0 | RVA: 0x0049C5B0 | VA: 0x0089C5B0 | address: VERIFIED
// 1.1.0 FO: 0x0049CC20 | RVA: 0x0049D820 | VA: 0x0089D820 | code: same
// address taken by: R203Init
//======================================================================
void __cdecl r203_GanadoWandering(int a1)
{
  int v1; // edi
  cEmWrap *v2; // esi
  R203_WORK_mb *v3; // ecx
  bool v4; // sf
  char v5; // al
  char v6; // [esp+Fh] [ebp-1h]

  v6 = 1;
  g_R203_work->field_24[a1] = a1;
  v1 = a1;
  do
  {
    v2 = &g_R203_work->emWrap_0[v1];
    if ( cEmWrap::ckFindPL(&g_R203_work->emWrap_0[v1]) )
    {
      v6 = 0;
    }
    else if ( cEmWrap::isActive(v2) )
    {
      if ( cEmWrap::ckGoto(v2) != 6 )
      {
        v3 = g_R203_work;
        v4 = (++g_R203_work->field_24[a1] & 0x80u) != 0;
        v5 = v3->field_24[a1];
        if ( v4 )
        {
          v5 = 2;
        }
        else if ( v5 > 2 )
        {
          v5 = 0;
        }
        v3->field_24[a1] = v5;
        cEmWrap::setGoto(v2, &stru_8271F4[v5], 6);
      }
    }
    else
    {
      v6 = 0;
    }
    SceSleep(1u);
  }
  while ( v6 );
}

//======================================================================
// r203_EventMeetAgain
// FO: 0x0049BA90 | RVA: 0x0049C690 | VA: 0x0089C690 | address: VERIFIED
// 1.1.0 FO: 0x0049CD00 | RVA: 0x0049D900 | VA: 0x0089D900 | code: same
// address taken by: R203Init
//======================================================================
bool r203_EventMeetAgain()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  MODULE_DAT *v1; // esi
  char *v2; // eax
  cPlayer *v3; // esi
  cSubChar *v4; // esi
  Vec newPos; // [esp+0h] [ebp-1Ch] BYREF
  Vec newAng; // [esp+Ch] [ebp-10h] BYREF

  newPos.x = -27823.0;
  newPos.y = 4155.0;
  newPos.z = -7863.0;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  v1 = SearchEmModule(0x11u);
  SceEventStart(0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(1u);
  if ( cDataUnit::waitLoadOk(g_R203_work->dataUnit_r203s00_A8) )
  {
    v2 = EventMgr::NameChange(&EvtMgr, "evd/r203s00.evd");
    __GXLoadImagePack(((unsigned __int8)((v2[4] == 0x73) + 0xD) << 0x18) + 0x203000, 0);
    MemorySwap(v1->pData_84, g_R203_work->dataUnit_r203s00_A8->m_addr_10, g_R203_work->dataUnit_r203s00_A8->m_size_24);
    EventMgr::SetEvt(&EvtMgr, (EvdHead *)v1->pData_84, 0);
    while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
      SceSleep(1u);
    MemorySwap(v1->pData_84, g_R203_work->dataUnit_r203s00_A8->m_addr_10, g_R203_work->dataUnit_r203s00_A8->m_size_24);
    GXCommandQueue_EnqueueCmd(0xD203000);
    GXCommandQueue_EnqueueCmd(0xE203000);
    cDataUnit::setCommand(g_R203_work->dataUnit_r203s00_A8, CMND_DEL_DATA, 0, 0);
  }
  v3 = pPL;
  cModel::setPos(pPL, &newPos);
  newAng.x = 0.0;
  newAng.y = -2.45;
  newAng.z = 0.0;
  cModel::setAng(v3, &newAng);
  if ( pSUB )
  {
    v4 = pSUB;
    cModel::setPos(pSUB, &pPL->pos_94);
    newAng.x = 0.0;
    newAng.y = -2.45;
    newAng.z = 0.0;
    cModel::setAng(v4, &newAng);
    SubCharCtrl(SCC_CHASE, 0);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  return cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
}

//======================================================================
// r203_TreasureBoxOpen
// FO: 0x0049BD40 | RVA: 0x0049C940 | VA: 0x0089C940 | address: VERIFIED
// 1.1.0 FO: 0x0049CFB0 | RVA: 0x0049DBB0 | VA: 0x0089DBB0 | code: same
// address taken by: R203Init
//======================================================================
void __cdecl r203_TreasureBoxOpen(int smdId0)
{
  OpenBoxMain(OpenBoxUpZP, 0, 0x5B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r203_TreasureBoxOpened
// FO: 0x0049BD70 | RVA: 0x0049C970 | VA: 0x0089C970 | address: VERIFIED
// 1.1.0 FO: 0x0049CFE0 | RVA: 0x0049DBE0 | VA: 0x0089DBE0 | code: same
// address taken by: R203Init
//======================================================================
void __cdecl r203_TreasureBoxOpened(int smdId0)
{
  OpenBoxMain(OpenBoxUpZP, 1, 0x5B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r203_ShelfOpen
// FO: 0x0049BDA0 | RVA: 0x0049C9A0 | VA: 0x0089C9A0 | address: VERIFIED
// 1.1.0 FO: 0x0049D010 | RVA: 0x0049DC10 | VA: 0x0089DC10 | code: same
// address taken by: R203Init
//======================================================================
void r203_ShelfOpen()
{
  OpenBoxMain(OpenBoxLR, 0, 0x1A, 0x1B, 0x1A, 0xFFFFFFFF);
}

//======================================================================
// r203_ShelfOpened
// FO: 0x0049BDC0 | RVA: 0x0049C9C0 | VA: 0x0089C9C0 | address: VERIFIED
// 1.1.0 FO: 0x0049D030 | RVA: 0x0049DC30 | VA: 0x0089DC30 | code: same
// address taken by: R203Init
//======================================================================
void r203_ShelfOpened()
{
  OpenBoxMain(OpenBoxLR, 1, 0x1A, 0x1B, 0x1A, 0xFFFFFFFF);
}

//======================================================================
// Evt_R203S00_Func
// FO: 0x0049BDE0 | RVA: 0x0049C9E0 | VA: 0x0089C9E0 | address: VERIFIED
// 1.1.0 FO: 0x0049D050 | RVA: 0x0049DC50 | VA: 0x0089DC50 | code: same
// address taken by: R203Init
//======================================================================
void __cdecl Evt_R203S00_Func(Event *pEvent)
{
  Event *v1; // esi

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 && !pEvent->NowCut_A0 )
  {
    pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0) )
    {
      if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0400", 0, 0) )
        LOBYTE(pEvent[1].MaxCut_A4) = 2;
    }
  }
}

//======================================================================
// r203_StreamCheck
// FO: 0x0049BE50 | RVA: 0x0049CA50 | VA: 0x0089CA50 | address: VERIFIED
// 1.1.0 FO: 0x0049D0C0 | RVA: 0x0049DCC0 | VA: 0x0089DCC0 | code: same
// address taken by: R203Init
//======================================================================
void __cdecl __noreturn r203_StreamCheck()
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
// R203Init
// FO: 0x0049BF60 | RVA: 0x0049CB60 | VA: 0x0089CB60 | address: VERIFIED
// 1.1.0 FO: 0x0049D1D0 | RVA: 0x0049DDD0 | VA: 0x0089DDD0 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R203Init()
{
  unsigned int i; // esi
  char *v1; // eax
  cDataUnit *v2; // eax
  cEm *ppEm; // [esp+4h] [ebp-50h] BYREF
  int v4[18]; // [esp+8h] [ebp-4Ch]

  v4[0] = 0;
  v4[1] = 0x44;
  v4[2] = 1;
  v4[3] = 0x45;
  v4[4] = 2;
  v4[5] = 0x46;
  v4[6] = 3;
  v4[7] = 0x47;
  v4[8] = 4;
  v4[9] = 0x48;
  v4[0xA] = 5;
  v4[0xB] = 0x37;
  v4[0xC] = 6;
  v4[0xD] = 0x39;
  v4[0xE] = 7;
  v4[0xF] = 0x3A;
  v4[0x10] = 8;
  v4[0x11] = 0x3B;
  g_R203_work = (R203_WORK_mb *)mem_calloc(0xACu, 0, 0, 1, 0xDu);
  if ( pG->languageId_4FA3 )
  {
    SceAtSetEnable(6u, 0);
  }
  else
  {
    pG->Flags_KEY_LOCK_0_52EC[0] |= KYF_R203_TO_R201_DOOR;
    if ( getRoomEtcDoor(5u, (cEmDoor **)&ppEm, 1) )
      cEmDoor::setCloseLock((cEmDoor *)ppEm);
  }
  EmReadSearch(0x11u, 0, 0);
  if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R201_EVENT00) != 0 )
  {
    setEm(0x27u, 0xFFFFFFFF, 0, 1, 0);
    setEm(0x29u, 0xFFFFFFFF, 0, 1, 0);
    if ( pG->languageId_4FA3 )
    {
      if ( cEmWrap::setEm(g_R203_work->emWrap_0, 0x34u, 2, 0, 1, 0) == 1 )
        SceExec(0x14u, r203_GanadoWandering, 0, 0, SCE_PRIO_2, 0);
      if ( cEmWrap::setEm(&g_R203_work->emWrap_0[1], 0x35u, 2, 0, 1, 0) == 1 )
        SceExec(0x14u, r203_GanadoWandering, (void *)1, 0, SCE_PRIO_2, 0);
      if ( cEmWrap::setEm(&g_R203_work->emWrap_0[2], 0x36u, 2, 0, 1, 0) == 1 )
        SceExec(0x14u, r203_GanadoWandering, (void *)2, 0, SCE_PRIO_2, 0);
    }
  }
  else if ( pG->languageId_4FA3 )
  {
    for ( i = 0; i < 9; ++i )
      cEmWrap::setEm(&g_R203_work->emWrap_0[v4[2 * i]], v4[2 * i + 1], 2, 0, 1, 0);// looks like this would overwrite field_24, weird
    SceAtDataSet_exec(0x8Au, SCE_LEVEL_ANY, 0, r203_GetKeyItem, 0, 1u);
    SceExec(0x14u, r203_GanadoEscape, 0, 0, SCE_PRIO_2, 0);
  }
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R203_TO_R201_DOOR) == 0 )
  {
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r203_LockDoor, 0, 1u);
    SceExec(0x14u, r209_CheckUseKey, 0, 0, SCE_PRIO_2, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    if ( (pG->Flags_STATUS_3_5028[0] & STA_SUB_ASHLEY) == 0 )
    {
      pG->Flags_STATUS_3_5028[0] |= STA_SUB_ASHLEY;
      SubCharInit(1u, &pPL->pos_94, pPL->ang_A0.y);
      SubCharCtrl(SCC_CHASE, 0);
    }
    v1 = EventMgr::NameChange(&EvtMgr, "evd/r203s00.evd");
    v2 = cDataCtrl::setData(&DC, v1);
    g_R203_work->dataUnit_r203s00_A8 = v2;
    cDataUnit::setCommand(v2, CMND_ARAM_LOAD, 0, 0);
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r203_EventMeetAgain, 0, 1u);
    EventMgr::SetFunc(&EvtMgr, "evt_r203s00_func", Evt_R203S00_Func);
  }
  SceExec(0x14u, r203_StreamCheck, 0, 0, SCE_PRIO_2, 0);
  SceSetItemEvent(7, 0x8A, 4u, 3, r203_TreasureBoxOpen, r203_TreasureBoxOpened, (void *)0x17, 0);
  SceSetItemEvent(8, 0x88, 6u, 4, r203_ShelfOpen, r203_ShelfOpened, 0, 0);
}

//======================================================================
// dynInit_flt_87CF6C_plusPi_700730
// FO: 0x006FFB30 | RVA: 0x00700730 | VA: 0x00B00730 | address: VERIFIED
// 1.1.0 FO: 0x00700E80 | RVA: 0x00701A80 | VA: 0x00B01A80 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87CF6C_plusPi_700730()
{
  flt_87CF6C = flt_82721C + 3.141592741012573;
}
// 82721C: using guessed type float flt_82721C;
// 87CF6C: using guessed type float flt_87CF6C;

