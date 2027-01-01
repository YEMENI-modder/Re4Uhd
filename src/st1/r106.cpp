// st1/r106.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 17 | FO 0x004CEBE0 .. 0x006FFED0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_827C70 = 1.5707964; // weak | EXE VA 0x00C24408 (1.1.0: 0x00C27C70) VERIFIED
float flt_87D160; // weak | EXE VA 0x00C798E0 (1.1.0: 0x00C7D160) VERIFIED

//======================================================================
// r106_checkRollingStone
// FO: 0x004CEBE0 | RVA: 0x004CF7E0 | VA: 0x008CF7E0 | address: VERIFIED
// 1.1.0 FO: 0x004CFE50 | RVA: 0x004D0A50 | VA: 0x008D0A50 | code: same
// address taken by: r106_setRollingStone
//======================================================================
void __cdecl __noreturn r106_checkRollingStone()
{
  cEmRock *rollingStoneEmRock_10; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  while ( 1 )
  {
    rollingStoneEmRock_10 = g_R106_work->rollingStoneEmRock_10;
    if ( rollingStoneEmRock_10 )
    {
      if ( (rollingStoneEmRock_10->flag_3D0 & 1) != 0 )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x20000000u;
      }
    }
    SceSleep(1u);
  }
}

//======================================================================
// r106_setRollingStone
// FO: 0x004CEC30 | RVA: 0x004CF830 | VA: 0x008CF830 | address: VERIFIED
// 1.1.0 FO: 0x004CFEA0 | RVA: 0x004D0AA0 | VA: 0x008D0AA0 | code: same
// called by: R106Init
//======================================================================
void r106_setRollingStone()
{
  cEmRock *v0; // esi
  uint32_t ppTpl; // [esp+Ch] [ebp-60h] BYREF
  Vec pPos; // [esp+10h] [ebp-5Ch] BYREF
  Vec pAng; // [esp+1Ch] [ebp-50h] BYREF
  uint16_t *pTbl[8]; // [esp+28h] [ebp-44h] BYREF
  EM_LIST pData; // [esp+48h] [ebp-24h] BYREF

  pPos.x = 19880.0;
  pPos.y = 6030.0;
  pPos.z = -1540.0;
  pAng.x = 0.0;
  pAng.y = 1.813549;
  pAng.z = 0.0;
  EspDataLoad((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2E], 0xCCu, ESP_DATALOAD_MULTI_OK);
  if ( EspGetEfmTplAddr(0x20u, &ppTpl) )
  {
    v0 = SetRock((cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]), ppTpl, &pPos, &pAng, 1u);
    g_R106_work->rollingStoneEmRock_10 = v0;
    if ( v0 )
    {
      pTbl[0] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]);
      pTbl[1] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]);
      pTbl[2] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]);
      pTbl[3] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]);
      pTbl[4] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]);
      pTbl[5] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]);
      pTbl[6] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]);
      pTbl[7] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x28]);
      *(_DWORD *)&pData.be_flag_0 = (char *)pG->pRoom_40 + pG->pRoom_40[0x29];
      pData.flag_4 = (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2A];
      *(_DWORD *)&pData.hp_8 = (char *)pG->pRoom_40 + pG->pRoom_40[0x2B];
      *(_DWORD *)&pData.s_pos_C.x = (char *)pG->pRoom_40 + pG->pRoom_40[0x2C];
      *(_DWORD *)&pData.s_pos_C.z = (char *)pG->pRoom_40 + pG->pRoom_40[0x2D];
      *(_DWORD *)&pData.s_ang_12.y = (char *)pG->pRoom_40 + pG->pRoom_40[0x2F];
      *(_DWORD *)&pData.room_18 = (char *)pG->pRoom_40 + pG->pRoom_40[0x30];
      *(_DWORD *)pData.Dummy_1C = (char *)pG->pRoom_40 + pG->pRoom_40[0x31];
      cEmRock::setPlMotion(v0, pTbl);
      cEmRock::setScale(v0, 4.1999998);
    }
    *(_WORD *)&pData.id_1 = 0x312;
    pData.set_3 = 0x1C;
    pData.flag_4 = 0;
    *(_DWORD *)&pData.s_pos_C.x = 0x193078D;
    *(_DWORD *)&pData.s_pos_C.z = 0xFE1D;
    *(_DWORD *)&pData.s_ang_12.y = 0x1C7;
    pData.hp_8 = 0;
    pData.Guard_r_1A = 1;
    pData.Character_B = 1;
    EmSetEvent(&pData);
    *(_WORD *)&pData.id_1 = 0x112;
    pData.set_3 = 0x1C;
    pData.flag_4 = 0;
    *(_DWORD *)&pData.s_pos_C.x = 0x193081A;
    *(_DWORD *)&pData.s_pos_C.z = 0xFE28;
    *(_DWORD *)&pData.s_ang_12.y = 0xF82E;
    pData.hp_8 = 0;
    pData.Guard_r_1A = 1;
    pData.Character_B = 1;
    EmSetEvent(&pData);
    *(_WORD *)&pData.id_1 = 0x12;
    pData.set_3 = 0x1C;
    pData.flag_4 = 0;
    *(_DWORD *)&pData.s_pos_C.x = 0x19A06EC;
    *(_DWORD *)&pData.s_pos_C.z = 0xFE3E;
    *(_DWORD *)&pData.s_ang_12.y = 0x999;
    pData.hp_8 = 0;
    pData.Guard_r_1A = 1;
    pData.Character_B = 1;
    EmSetEvent(&pData);
    SceExec(0x14u, r106_checkRollingStone, 0, 0, SCE_PRIO_2, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "IWA init: EFM[%02x] TPL not regist.", 0x20);
  }
}

//======================================================================
// r106_ctrlEm0
// FO: 0x004CEF90 | RVA: 0x004CFB90 | VA: 0x008CFB90 | address: VERIFIED
// 1.1.0 FO: 0x004D0200 | RVA: 0x004D0E00 | VA: 0x008D0E00 | code: same
// address taken by: R106Init
//======================================================================
void r106_ctrlEm0()
{
  cEmWrap v0; // [esp+0h] [ebp-1Ch] BYREF
  Vec v1; // [esp+Ch] [ebp-10h] BYREF

  v1.x = 118015.0;
  v1.y = -7720.0;
  v1.z = -18544.0;
  cEmWrap::cEmWrap(&v0);
  cEmWrap::setPtr(&v0, 0x8F, 0xFFFFFFFF, 0);
  cEmWrap::setGoto(&v0, &v1, 1);
}

//======================================================================
// r106_ctrlEm1
// FO: 0x004CF010 | RVA: 0x004CFC10 | VA: 0x008CFC10 | address: VERIFIED
// 1.1.0 FO: 0x004D0280 | RVA: 0x004D0E80 | VA: 0x008D0E80 | code: same
// address taken by: R106Init
//======================================================================
void r106_ctrlEm1()
{
  cEmWrap v0; // [esp+0h] [ebp-28h] BYREF
  Vec v1; // [esp+Ch] [ebp-1Ch] BYREF
  Vec v2; // [esp+18h] [ebp-10h] BYREF

  v2.x = 120200.0;
  v2.y = -7720.0;
  v2.z = -23730.0;
  cEmWrap::cEmWrap(&v0);
  cEmWrap::setPtr(&v0, 0x8C, 0xFFFFFFFF, 0);
  cEmWrap::setGoto(&v0, &v2, 1);
  while ( cEmWrap::ckGoto(&v0) )
    SceSleep(1u);
  v1.x = 0.0;
  v1.y = 1.3049999;
  v1.z = 0.0;
  cEmWrap::setAng(&v0, &v1);
}

//======================================================================
// r106_openShelf_main
// FO: 0x004CF0E0 | RVA: 0x004CFCE0 | VA: 0x008CFCE0 | address: VERIFIED
// 1.1.0 FO: 0x004D0350 | RVA: 0x004D0F50 | VA: 0x008D0F50 | code: same
// called by: r106_openShelf, r106_openedShelf
//======================================================================
void __usercall r106_openShelf_main(int a1@<eax>, char a2)
{
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // esi
  cObjScr *v4; // eax
  cObjScr *v5; // edi
  double v6; // st7
  int v7; // ebx
  int v8; // [esp-8h] [ebp-18h]
  float v9; // [esp+8h] [ebp-8h]
  float v10; // [esp+8h] [ebp-8h]
  float v11; // [esp+Ch] [ebp-4h]
  float v12; // [esp+Ch] [ebp-4h]

  if ( a1 )
  {
    if ( a1 != 1 )
      return;
    ObjPtr = SmdGetObjPtr(0x2B);
    v8 = 0x2C;
  }
  else
  {
    ObjPtr = SmdGetObjPtr(0x29);
    v8 = 0x2A;
  }
  v3 = ObjPtr;
  v4 = SmdGetObjPtr(v8);
  v5 = v4;
  if ( v3 && v4 )
  {
    v6 = flt_827C74;
    v3->be_flag_4 |= 0x20u;
    v4->be_flag_4 |= 0x20u;
    v11 = -110.0 * v6;
    v9 = v6 * 110.0;
    if ( a2 == 1 )
    {
      v3->childParts_F4->ang_A0.y = v11;
      v4->childParts_F4->ang_A0.y = v9;
    }
    else
    {
      v12 = v11 / 30.0;
      v10 = v9 / 30.0;
      SndCall(6u, 0x1Au, 0, 0, 0, 0);
      v7 = 0x1E;
      do
      {
        v3->childParts_F4->ang_A0.y = v3->childParts_F4->ang_A0.y + v12;
        v5->childParts_F4->ang_A0.y = v10 + v5->childParts_F4->ang_A0.y;
        SceSleep(1u);
        --v7;
      }
      while ( v7 );
    }
  }
}
// 827C74: using guessed type float flt_827C74;

//======================================================================
// r106_openedShelf
// FO: 0x004CF240 | RVA: 0x004CFE40 | VA: 0x008CFE40 | address: VERIFIED
// 1.1.0 FO: 0x004D04B0 | RVA: 0x004D10B0 | VA: 0x008D10B0 | code: same
// address taken by: R106Init
//======================================================================
void __cdecl r106_openedShelf(int a1)
{
  r106_openShelf_main(a1, 1);
}

//======================================================================
// r106_openShelf
// FO: 0x004CF260 | RVA: 0x004CFE60 | VA: 0x008CFE60 | address: VERIFIED
// 1.1.0 FO: 0x004D04D0 | RVA: 0x004D10D0 | VA: 0x008D10D0 | code: same
// address taken by: R106Init
//======================================================================
void __cdecl r106_openShelf(int a1)
{
  r106_openShelf_main(a1, 0);
}

//======================================================================
// r106_ctrlBgm
// FO: 0x004CF280 | RVA: 0x004CFE80 | VA: 0x008CFE80 | address: VERIFIED
// 1.1.0 FO: 0x004D04F0 | RVA: 0x004D10F0 | VA: 0x008D10F0 | code: same
// address taken by: R106Init
//======================================================================
void __cdecl r106_ctrlBgm(char a1)
{
  if ( a1 == 1 )
  {
    if ( !g_R106_work->bgm_playing_4 )
    {
      g_R106_work->bgm_playing_4 = 1;
      SndRoomStrStart(1u, 3u, 1);
    }
  }
  else if ( g_R106_work->bgm_playing_4 == 1 )
  {
    g_R106_work->bgm_playing_4 = 0;
    SndRoomStrStop(3);
  }
}

//======================================================================
// r106_Event
// FO: 0x004CF2D0 | RVA: 0x004CFED0 | VA: 0x008CFED0 | address: VERIFIED
// 1.1.0 FO: 0x004D0540 | RVA: 0x004D1140 | VA: 0x008D1140 | code: same
// address taken by: R106Init
//======================================================================
void __thiscall r106_Event(Event *this)
{
  char *v1; // eax
  Event *ppEvt; // [esp+0h] [ebp-4h] BYREF

  ppEvt = this;
  pG->Flags_SCENARIO_0_52CC[0] |= SCF_R106_EVENT;
  pG->Flags_SCENARIO_0_52CC[0] |= SCF_R106_CONFINEED_WITH_LUIS;
  SceEventStart(0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SndRoomStrStop(3);
  cEmMgr::destroyAll(&EmMgr);
  SceSleep(2u);
  EmReadInit();
  cDataUnit::setCommand(g_R106_work->dataUnit_8, CMND_MRAM_LOAD, 0, 1u);
  v1 = EventMgr::NameChange(&EvtMgr, "evd/r106s00.evd");
  __GXLoadImagePack(((unsigned __int8)((v1[4] == 0x73) + 0xD) << 0x18) + 0x106000, 0);
  if ( cDataUnit::waitLoadOk(g_R106_work->dataUnit_8) )
  {
    if ( EventMgr::SetEvt(&EvtMgr, (EvdHead *)g_R106_work->dataUnit_8->m_addr_10, &ppEvt) )
      ppEvt->StatusFlag_44 |= 0x400u;
    while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
      SceSleep(1u);
  }
  GXCommandQueue_EnqueueCmd(0xD106000);
  GXCommandQueue_EnqueueCmd(0xE106000);
  cDataUnit::setCommand(g_R106_work->dataUnit_8, CMND_DEL_DATA, 0, 0);
  PlSetCostume();
  SceEventEnd(0);
  SceSetChapterEnd(CHAPTER_1_1, 3);
}

//======================================================================
// r106_shakeClosetBody
// FO: 0x004CF480 | RVA: 0x004D0080 | VA: 0x008D0080 | address: VERIFIED
// 1.1.0 FO: 0x004D06F0 | RVA: 0x004D12F0 | VA: 0x008D12F0 | code: same
// address taken by: r106_setCloset
//======================================================================
void __cdecl r106_shakeClosetBody(float *a1)
{
  double v2; // st7
  double v3; // st7
  float v4; // [esp+Ch] [ebp-8h]
  float v5; // [esp+10h] [ebp-4h]
  float v6; // [esp+1Ch] [ebp+8h]
  float v7; // [esp+1Ch] [ebp+8h]
  float v8; // [esp+1Ch] [ebp+8h]
  float v9; // [esp+1Ch] [ebp+8h]

  v4 = fRand0_1() * (0.8999999761581421 * flt_827C74) + flt_827C74 * 0.4000000059604645;
  v5 = fRand0_1() * (0.5 * flt_827C74) + flt_827C74 * 0.25;
  v2 = v5;
  v6 = a1[0x28] + v5;
  a1[0x28] = v6;
  if ( v4 >= (double)v6 )
  {
    do
    {
      SceSleep(1u);
      v2 = v5;
      v7 = a1[0x28] + v5;
      a1[0x28] = v7;
    }
    while ( v7 <= (double)v4 );
  }
  v8 = v4 - v2;
  a1[0x28] = v8;
  v3 = 0.0;
  if ( v8 >= 0.0 )
  {
    do
    {
      SceSleep(1u);
      v9 = a1[0x28] - v5;
      a1[0x28] = v9;
      v3 = 0.0;
    }
    while ( v9 >= 0.0 );
  }
  a1[0x28] = v3;
}
// 827C74: using guessed type float flt_827C74;

//======================================================================
// r106_shakeClosetDoorR
// FO: 0x004CF5C0 | RVA: 0x004D01C0 | VA: 0x008D01C0 | address: VERIFIED
// 1.1.0 FO: 0x004D0830 | RVA: 0x004D1430 | VA: 0x008D1430 | code: same
// address taken by: r106_setCloset
//======================================================================
void __cdecl r106_shakeClosetDoorR(float *a1)
{
  double v2; // st7
  double v3; // st7
  double v4; // [esp+Ch] [ebp-Ch]
  float v5; // [esp+10h] [ebp-8h]
  float v6; // [esp+14h] [ebp-4h]
  float v7; // [esp+20h] [ebp+8h]
  float v8; // [esp+20h] [ebp+8h]
  float v9; // [esp+20h] [ebp+8h]
  float v10; // [esp+20h] [ebp+8h]

  v4 = flt_827C74 + flt_827C74;
  v5 = fRand0_1() * v4 + v4;
  v6 = flt_827C74 * 1.5;
  v2 = v6;
  v7 = v6 + a1[0x29];
  a1[0x29] = v7;
  if ( v5 >= (double)v7 )
  {
    do
    {
      SceSleep(1u);
      v2 = v6;
      v8 = v6 + a1[0x29];
      a1[0x29] = v8;
    }
    while ( v8 <= (double)v5 );
  }
  v9 = v5 - v2;
  a1[0x29] = v9;
  v3 = 0.0;
  if ( v9 >= 0.0 )
  {
    do
    {
      SceSleep(1u);
      v10 = a1[0x29] - v6;
      a1[0x29] = v10;
      v3 = 0.0;
    }
    while ( v10 >= 0.0 );
  }
  a1[0x29] = v3;
}
// 827C74: using guessed type float flt_827C74;

//======================================================================
// r106_shakeClosetDoorL
// FO: 0x004CF6E0 | RVA: 0x004D02E0 | VA: 0x008D02E0 | address: VERIFIED
// 1.1.0 FO: 0x004D0950 | RVA: 0x004D1550 | VA: 0x008D1550 | code: same
// address taken by: r106_setCloset
//======================================================================
void __cdecl r106_shakeClosetDoorL(float *a1)
{
  double v2; // st7
  double v3; // st7
  double v4; // [esp+Ch] [ebp-Ch]
  float v5; // [esp+10h] [ebp-8h]
  float v6; // [esp+14h] [ebp-4h]
  float v7; // [esp+20h] [ebp+8h]
  float v8; // [esp+20h] [ebp+8h]
  float v9; // [esp+20h] [ebp+8h]
  float v10; // [esp+20h] [ebp+8h]

  v4 = flt_827C74 * 4.0;
  v5 = fRand0_1() * v4 - v4;
  v6 = flt_827C74 * 3.0;
  v2 = v6;
  v7 = a1[0x29] - v6;
  a1[0x29] = v7;
  if ( v5 <= (double)v7 )
  {
    do
    {
      SceSleep(1u);
      v2 = v6;
      v8 = a1[0x29] - v6;
      a1[0x29] = v8;
    }
    while ( v8 >= (double)v5 );
  }
  v9 = v2 + v5;
  a1[0x29] = v9;
  v3 = 0.0;
  if ( v9 <= 0.0 )
  {
    do
    {
      SceSleep(1u);
      v10 = v6 + a1[0x29];
      a1[0x29] = v10;
      v3 = 0.0;
    }
    while ( v10 <= 0.0 );
  }
  a1[0x29] = v3;
}
// 827C74: using guessed type float flt_827C74;

//======================================================================
// r106_setCloset
// FO: 0x004CF800 | RVA: 0x004D0400 | VA: 0x008D0400 | address: VERIFIED
// 1.1.0 FO: 0x004D0A70 | RVA: 0x004D1670 | VA: 0x008D1670 | code: same
// address taken by: R106Init
//======================================================================
void __cdecl r106_setCloset()
{
  cObj *v0; // eax
  cObj *v1; // esi
  cParts *PartsAddr; // edi
  cParts *v3; // ebx
  cParts *v4; // esi
  int v5; // [esp+0h] [ebp-30h]
  float v6; // [esp+4h] [ebp-2Ch]
  Vec pos; // [esp+8h] [ebp-28h] BYREF
  Vec v8; // [esp+14h] [ebp-1Ch] BYREF
  Vec ang; // [esp+20h] [ebp-10h] BYREF

  pos.x = 158202.0;
  pos.y = -9297.0;
  pos.z = -43582.0;
  ang.x = 0.0;
  ang.y = flt_827C74 * -90.0;
  ang.z = 0.0;
  v0 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x34],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x35],
         &pos,
         &ang,
         0x10u,
         1);
  v1 = v0;
  if ( v0 )
  {
    g_R106_work->objSmd_C = v0;
    v0->be_flag_4 |= 0x1000u;
    PartsAddr = GetPartsAddr(v0->childParts_F4, 0);
    v3 = GetPartsAddr(v1->childParts_F4, 2u);
    v6 = 0.0;
    v4 = GetPartsAddr(v1->childParts_F4, 1u);
    while ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R106_EVENT) == 0 )
    {
      if ( v6 <= 0.0 )
      {
        v8.x = 157059.0;
        v8.y = -9245.0;
        v8.z = -43597.0;
        SndCall(6u, 4u, &v8, 0, 0, 0);
        SceExec(0x14u, r106_shakeClosetBody, PartsAddr, 0, SCE_PRIO_2, 0);
        SceExec(0x14u, r106_shakeClosetDoorR, v3, 0, SCE_PRIO_2, 0);
        SceExec(0x14u, r106_shakeClosetDoorL, v4, 0, SCE_PRIO_2, 0);
        v5 = (Rnd() >> 2) + 5;
        v6 = (float)v5;
        if ( v5 > 1 )
          v6 = 1.0 - pG->deltaTime_70 + v6;
      }
      v6 = v6 - pG->deltaTime_70;
      SceSleep(1u);
    }
  }
}
// 827C74: using guessed type float flt_827C74;

//======================================================================
// Evt_R106S00_Func
// FO: 0x004CFA40 | RVA: 0x004D0640 | VA: 0x008D0640 | address: VERIFIED
// 1.1.0 FO: 0x004D0CB0 | RVA: 0x004D18B0 | VA: 0x008D18B0 | code: same
// address taken by: R106Init
//======================================================================
void __cdecl Evt_R106S00_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  bool Mod; // al
  float NowFrame_98; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        g_R106_work->objSmd_C->be_flag_4 |= 2u;
    }
    else
    {
      switch ( pEvent->NowCut_A0 )
      {
        case 0:
          NowFrame_98 = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
          {
            Mod = Event::GetMod(v1, (uint32_t *)&pEvent, "obm4000", 0, 0);
            goto LABEL_17;
          }
          break;
        case 0x10:
          NowFrame_98 = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
          {
            EffectEspDelete(ESP_CORE_FLAG_NONE, 0x15u, 0, 0);
            EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x15u, 0);
            EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x15u, 0);
          }
          break;
        case 0x11:
          NowFrame_98 = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) && Event::GetMod(v1, (uint32_t *)&pEvent, "obm4000", 0, 0) )
          {
            Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
            pEvent->be_flag_4 &= ~2u;
          }
          break;
        case 0x12:
          NowFrame_98 = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0x41) )
          {
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
            }
            Mod = Event::GetMod(v1, (uint32_t *)&pEvent, "pl0400", 0, 0);
LABEL_17:
            if ( Mod )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
            }
          }
          break;
        default:
          break;
      }
      NowFrame_98 = v1->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame_98, 0) && Event::GetMod(v1, (uint32_t *)&pEvent, "wep0200", 0, 0) )
      {
        if ( v1->NowCut_A0 < 4 )
        {
          Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
          pEvent->be_flag_4 |= 2u;
        }
        else
        {
          Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
          pEvent->be_flag_4 &= ~2u;
        }
      }
    }
  }
  else
  {
    g_R106_work->objSmd_C->be_flag_4 &= ~2u;
  }
}

//======================================================================
// r106_setEm
// FO: 0x004CFCF0 | RVA: 0x004D08F0 | VA: 0x008D08F0 | address: VERIFIED
// 1.1.0 FO: 0x004D0F60 | RVA: 0x004D1B60 | VA: 0x008D1B60 | code: same
// called by: R106Init
//======================================================================
void __cdecl r106_setEm()
{
  EM_LIST pData; // [esp+4h] [ebp-24h] BYREF

  pData.s_ang_12.z = 0;
  pData.s_ang_12.y = 0xE112;
  pData.s_ang_12.x = 0;
  pData.s_pos_C.z = 0xF5D0;
  *(_DWORD *)&pData.s_pos_C.x = 0xFDC21E5C;
  *(_WORD *)&pData.id_1 = 0x29;
  pData.set_3 = 1;
  pData.flag_4 = 0;
  pData.Character_B = 0;
  pData.hp_8 = 0xA;
  pData.Guard_r_1A = 0xB;
  EmSetEvent(&pData);
  pData.s_ang_12.y = 0xE112;
  pData.s_pos_C.z = 0xF5D0;
  *(_DWORD *)&pData.s_pos_C.x = 0xFDC21E2B;
  *(_WORD *)&pData.id_1 = 0x29;
  pData.set_3 = 1;
  pData.flag_4 = 0;
  pData.Character_B = 0;
  pData.hp_8 = 0xA;
  pData.Guard_r_1A = 0xA;
  EmSetEvent(&pData);
  pData.s_ang_12.y = 0xE112;
  pData.s_pos_C.z = 0xF5CD;
  *(_DWORD *)&pData.s_pos_C.x = 0xFDC21EDE;
  *(_WORD *)&pData.id_1 = 0x29;
  pData.set_3 = 1;
  pData.flag_4 = 0;
  pData.Character_B = 0;
  pData.hp_8 = 0xA;
  pData.Guard_r_1A = 0xB;
  EmSetEvent(&pData);
  pData.s_ang_12.y = 0xF223;
  pData.s_pos_C.z = 0xF2E0;
  *(_DWORD *)&pData.s_pos_C.x = 0xFCC72C94;
  *(_WORD *)&pData.id_1 = 0x12E;
  pData.set_3 = 0;
  pData.flag_4 = 0;
  pData.Character_B = 0;
  pData.hp_8 = 0x3E8;
  pData.Guard_r_1A = 0;
  EmSetEvent(&pData);
  *(_DWORD *)&pData.s_pos_C.x = 0xFD6E2B67;
  pData.s_pos_C.z = 0xF23A;
  pData.s_ang_12.y = 0x3BBB;
  *(_WORD *)&pData.id_1 = 0x2E;
  pData.set_3 = 1;
  pData.flag_4 = 0;
  pData.Character_B = 0;
  pData.hp_8 = 0x3E8;
  pData.Guard_r_1A = 0;
  EmSetEvent(&pData);
  pData.s_ang_12.y = 0xDA50;
  pData.s_pos_C.z = 0xF32A;
  *(_DWORD *)&pData.s_pos_C.x = 0xFD702AA7;
  *(_WORD *)&pData.id_1 = 0x12E;
  pData.set_3 = 1;
  pData.flag_4 = 0;
  pData.Character_B = 0;
  pData.hp_8 = 0x3E8;
  pData.Guard_r_1A = 0;
  EmSetEvent(&pData);
}

//======================================================================
// R106Init
// FO: 0x004CFF20 | RVA: 0x004D0B20 | VA: 0x008D0B20 | address: VERIFIED
// 1.1.0 FO: 0x004D1190 | RVA: 0x004D1D90 | VA: 0x008D1D90 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R106Init()
{
  char *v0; // eax
  cDataUnit *v1; // eax
  double v2; // st7
  cEmHit *v3; // eax
  cEm *ppEm; // [esp+10h] [ebp-20h] BYREF
  Vec pPos; // [esp+14h] [ebp-1Ch] BYREF
  Vec argC; // [esp+20h] [ebp-10h] BYREF

  g_R106_work = (R106_WORK_mb *)mem_calloc(0x14u, 0, 0, 1, 0xDu);
  pG->Flags_SCENARIO_0_52CC[0] |= SCF_R106_ENTER;
  EventMgr::SetFunc(&EvtMgr, "evt_r106s00_func", Evt_R106S00_Func);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_ROOM0, &stru_72E838);
  if ( getRoomEtcDoor(8u, (cEmDoor **)&ppEm, 1) )
    cEmDoor::setLock(
      (cEmDoor *)ppEm,
      (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x32]),
      (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x33],
      0,
      0);
  SceSetItemEvent(6, 0x85, 0, 6, r106_openShelf, r106_openedShelf, 0, 0);
  SceSetItemEvent(7, 0x86, 1u, 7, r106_openShelf, r106_openedShelf, (void *)1, 0);
  if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R106_EVENT) != 0 )
  {
    SceAtSetEnable(0xEu, 0);
  }
  else
  {
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r106_Event, 0, 1u);
    v0 = EventMgr::NameChange(&EvtMgr, "evd/r106s00.evd");
    v1 = cDataCtrl::setData(&DC, v0);
    g_R106_work->dataUnit_8 = v1;
    cDataUnit::setCommand(v1, CMND_ARAM_LOAD, 0, 0);
    EmReadSearch(0x12u, 0, 0x3C0000u);
    EmReadSearch(0x29u, 0, 0);
    EmReadSearch(0x2Au, 0, 0);
    EmReadSearch(0x2Eu, 0, 0);
    SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r106_ctrlBgm, (void *)1, 1u);
    SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, r106_ctrlBgm, 0, 1u);
    SceExec(0x14u, r106_setCloset, 0, 0, SCE_PRIO_2, 0);
  }
  SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, r106_ctrlEm0, 0, 1u);
  SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, r106_ctrlEm1, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    r106_setRollingStone();
  r106_setEm();
  v2 = 0.0;
  if ( getRoomEtcRack(0, (cEmRack **)&ppEm, 1) )
  {
    cEmRack::setRange((cEmRack *)ppEm, 0.0, 1800.0, 0.0, 2200.0);
    v2 = 0.0;
  }
  pPos.x = 33528.0;
  pPos.y = -7745.0;
  pPos.z = -10770.0;
  argC.x = v2;
  argC.y = 2.75;
  argC.z = v2;
  v3 = SetEmHit(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x36],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x37],
         &pPos,
         &argC,
         2u);
  if ( v3 )
    cEmHit::setBeetle(
      v3,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x38]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x3A]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x39]));
}

//======================================================================
// dynInit_flt_87D160_plusPi_700AD0
// FO: 0x006FFED0 | RVA: 0x00700AD0 | VA: 0x00B00AD0 | address: VERIFIED
// 1.1.0 FO: 0x00701220 | RVA: 0x00701E20 | VA: 0x00B01E20 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D160_plusPi_700AD0()
{
  flt_87D160 = flt_827C70 + 3.141592741012573;
}
// 827C70: using guessed type float flt_827C70;
// 87D160: using guessed type float flt_87D160;

