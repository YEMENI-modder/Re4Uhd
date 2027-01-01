// st2/r231.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x005B1690 .. 0x00701DA0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82E780 = 1.5707964; // weak | EXE VA 0x00C2AF10 (1.1.0: 0x00C2E780) VERIFIED
int dword_E7D83C; // weak | EXE VA 0x01279FBC (1.1.0: 0x0127D83C) VERIFIED
float flt_E7D840; // weak | EXE VA 0x01279FC0 (1.1.0: 0x0127D840) VERIFIED

//======================================================================
// R231EventS00_mb
// FO: 0x005B1690 | RVA: 0x005B2290 | VA: 0x009B2290 | address: VERIFIED
// 1.1.0 FO: 0x005B2AB0 | RVA: 0x005B36B0 | VA: 0x009B36B0 | code: same
// address taken by: R231Init
//======================================================================
void __cdecl R231EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  pG->Flags_SCENARIO_1_52D0[0] |= SCF_R204_ASHLEY_SPLIT;
  SndRoomStrVolSet(1, 0xC8);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r204s00.evd", 0, 0x10u);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  MovDemoSet(0);
  SceAtExecRoomJump(0x51Fu, &pos, &ang, 0, 2);
}

//======================================================================
// Evt_R204S00_Func_R231
// FO: 0x005B17B0 | RVA: 0x005B23B0 | VA: 0x009B23B0 | address: VERIFIED
// 1.1.0 FO: 0x005B2BD0 | RVA: 0x005B37D0 | VA: 0x009B37D0 | code: same
// address taken by: R231Init
//======================================================================
void __cdecl Evt_R204S00_Func_R231(Event *pEvent)
{
  Event *v1; // esi
  cObjScr *ObjPtr; // edi
  bool v3; // al

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    if ( !pEvent->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        SmdSetTrans(0xC, 0);
        ObjPtr = SmdGetObjPtr(0xC);
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0100", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 0x40;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm6500", 0, 0) )
          pEvent->be_flag_4 |= 0x10u;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm0200", 0, 0) )
          pEvent->be_flag_4 |= 0x10u;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm0210", 0, 0) )
          pEvent->be_flag_4 |= 0x10u;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm0220", 0, 0) )
          pEvent->be_flag_4 |= 0x10u;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm0230", 0, 0) )
          pEvent->be_flag_4 |= 0x10u;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm0240", 0, 0) )
          pEvent->be_flag_4 |= 0x10u;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm0300", 0, 0) )
        {
          pEvent->be_flag_4 |= 0x80u;
          LOBYTE(pEvent[1].MaxCut_A4) = 0x10;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x14] = 0xA5;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x15] = 0xA5;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x16] = 0xA5;
          if ( ObjPtr )
            pEvent[1].BakNowTotalFrame_A8 = ObjPtr->LightInfo_164.SelectMask_54;
        }
      }
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( *(float *)&pEvent >= 2.0 && !dword_E7D83C )
      {
        FadeSet_0(1, 0x14u, 0);
        dword_E7D83C = 1;
      }
    }
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    v3 = FixedFrame::operator==((float *)&pEvent, 0);
    if ( v1->NowCut_A0 > 2u )
    {
      if ( v3 && Event::GetMod(v1, (uint32_t *)&pEvent, "pl0100", 0, 0) )
        ModelInfoSetTrans((cModel *)pEvent, 6u, 1);
    }
    else if ( v3 && Event::GetMod(v1, (uint32_t *)&pEvent, "pl0100", 0, 0) )
    {
      ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
    }
  }
  else if ( pEvent->FuncType_F0 == 2 )
  {
    SmdSetTrans(0xC, 1);
  }
}
// E7D83C: using guessed type int dword_E7D83C;

//======================================================================
// R231Init
// FO: 0x005B1AB0 | RVA: 0x005B26B0 | VA: 0x009B26B0 | address: VERIFIED
// 1.1.0 FO: 0x005B2ED0 | RVA: 0x005B3AD0 | VA: 0x009B3AD0 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R231Init()
{
  dword_E7D83C = 0;
  EventMgr::SetFunc(&EvtMgr, "evt_r204s00_func", Evt_R204S00_Func_R231);
  SceExec(0x14u, R231EventS00_mb, 0, 0, SCE_PRIO_2, 0);
}
// E7D83C: using guessed type int dword_E7D83C;

//======================================================================
// dynInit_flt_E7D840_plusPi_7029A0
// FO: 0x00701DA0 | RVA: 0x007029A0 | VA: 0x00B029A0 | address: VERIFIED
// 1.1.0 FO: 0x007030F0 | RVA: 0x00703CF0 | VA: 0x00B03CF0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D840_plusPi_7029A0()
{
  flt_E7D840 = flt_82E780 + 3.141592741012573;
}
// 82E780: using guessed type float flt_82E780;
// E7D840: using guessed type float flt_E7D840;

