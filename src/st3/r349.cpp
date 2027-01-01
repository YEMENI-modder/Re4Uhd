// st3/r349.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x005D66F0 .. 0x007022A0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82EFAC = 1.5707964; // weak | EXE VA 0x00C2B73C (1.1.0: 0x00C2EFAC) VERIFIED
R349_WORK_mb *g_R349_work; // EXE VA 0x0127A2E0 (1.1.0: 0x0127DB60) LIKELY
int dword_E7DB64; // weak | EXE VA 0x0127A2E4 (1.1.0: 0x0127DB64) VERIFIED
float flt_E7DB68; // weak | EXE VA 0x0127A2E8 (1.1.0: 0x0127DB68) VERIFIED
TEXBLEND_TBL stru_E7DB70; // idb | EXE VA 0x0127A2F0 (1.1.0: 0x0127DB70) VERIFIED
char byte_E7DB74; // weak | EXE VA 0x0127A2F4 (1.1.0: 0x0127DB74) VERIFIED
char byte_E7DB75; // weak | EXE VA 0x0127A2F5 (1.1.0: 0x0127DB75) VERIFIED

//======================================================================
// R349EventS00_mb
// FO: 0x005D66F0 | RVA: 0x005D72F0 | VA: 0x009D72F0 | address: VERIFIED
// 1.1.0 FO: 0x005D7B10 | RVA: 0x005D8710 | VA: 0x009D8710 | code: same
// address taken by: R349Init
//======================================================================
void __cdecl R349EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  pG->Flags_SCENARIO_2_52D4[0] |= SCF_R321_HERI_DOWN;
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r321s00.evd", 0, 0);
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
// Evt_R321S00_Func_R349
// FO: 0x005D67F0 | RVA: 0x005D73F0 | VA: 0x009D73F0 | address: VERIFIED
// 1.1.0 FO: 0x005D7C10 | RVA: 0x005D8810 | VA: 0x009D8810 | code: same
// address taken by: R349Init
//======================================================================
void __cdecl Evt_R321S00_Func_R349(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  cLight *KindLight; // eax
  cLight *v5; // edi
  int NowCut_A0; // eax
  uint32_t pAddr; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        SmdSetTrans(0xA, 1);
        SmdSetTrans(0xB, 1);
        SmdSetTrans(0xF, 0);
        SmdSetTrans(0x17, 1);
      }
    }
    else
    {
      if ( pEvent->NowCut_A0 == 1 )
      {
        pAddr = LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
        {
          if ( Event::GetMod(v1, &pAddr, "pl0000", 0, 0) )
          {
            KindLight = cLightMgr::getKindLight(&LightMgr, 1u);
            v5 = KindLight;
            if ( KindLight )
            {
              cLight::setPartsNo(KindLight, 4u);
              cLight::setParent(v5, (cModel *)pAddr);
              cLight::setTrans(v5, 1);
            }
          }
        }
      }
      NowCut_A0 = v1->NowCut_A0;
      if ( NowCut_A0 )
      {
        if ( NowCut_A0 == 0x1C )
        {
          pAddr = LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
          {
            SmdSetTrans(0xA, 0);
            SmdSetTrans(0xB, 0);
          }
        }
      }
      else
      {
        pAddr = LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm3200", 0, 0) )
            LOBYTE(pEvent[1].MaxCut_A4) = 0x40;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evmc400", 0, 0) )
            pEvent->be_flag_4 |= 0x10u;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em1e00", 0, 0) )
            pEvent->be_flag_4 |= 0x10u;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em1g00", 0, 0) )
            pEvent->be_flag_4 |= 0x10u;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm3200", 0, 0) )
            pEvent->be_flag_4 |= 0x10u;
        }
        pAddr = LODWORD(v1->NowFrame_98);
        if ( *(float *)&pAddr >= 2.0 && !dword_E7DB64 )
        {
          FadeSet_0(1, 2u, 0);
          dword_E7DB64 = 1;
        }
      }
      if ( v1->NowCut_A0 < 0x11 )
      {
        pAddr = LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
          SmdSetTrans(0xF, 1);
      }
      else
      {
        pAddr = LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
          SmdSetTrans(0xF, 0);
      }
    }
  }
  else
  {
    SmdSetTrans(0x17, 0);
  }
}
// E7DB64: using guessed type int dword_E7DB64;

//======================================================================
// r349_setTexRender
// FO: 0x005D6AE0 | RVA: 0x005D76E0 | VA: 0x009D76E0 | address: VERIFIED
// 1.1.0 FO: 0x005D7F00 | RVA: 0x005D8B00 | VA: 0x009D8B00 | code: same
// called by: R349Init
//======================================================================
void r349_setTexRender()
{
  R349_WORK_mb *v0; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // esi

  if ( GetTexRenderMgr(&g_R349_work->texRenderMgr_0) )
  {
    v0 = g_R349_work;
    *(_WORD *)&stru_E7DB70.num_0 = 1;
    byte_E7DB74 = 0xF7;
    byte_E7DB75 = g_R349_work->texRenderMgr_0->m_Tex_no_28;
    g_R349_work->texRenderMgr_0->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(v0->texRenderMgr_0->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(0);
  v2 = ObjPtr;
  if ( ObjPtr )
  {
    cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_E7DB70);
    cModelInfo::setBlendRatio(v2->pModelInfo_15C, 0xFFu);
    cModelInfo::setBlendType(v2->pModelInfo_15C, TEXANM_BLND_ALPHA);
    v2->pModelInfo_15C->color_8C.a = 0xF0;
  }
}
// E7DB74: using guessed type char byte_E7DB74;
// E7DB75: using guessed type char byte_E7DB75;

//======================================================================
// R349Init
// FO: 0x005D6BE0 | RVA: 0x005D77E0 | VA: 0x009D77E0 | address: VERIFIED
// 1.1.0 FO: 0x005D8000 | RVA: 0x005D8C00 | VA: 0x009D8C00 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R349Init()
{
  pG->Flags_DEBUG_1_64 |= DBG_WARN_LEVEL_LOW;
  dword_E7DB64 = 0;
  g_R349_work = (R349_WORK_mb *)mem_calloc(4u, 0, 0, 1, 0xDu);
  r349_setTexRender();
  SceExec(0x14u, R349EventS00_mb, 0, 0, SCE_PRIO_2, 0);
  EventMgr::SetFunc(&EvtMgr, "evt_r321s00_func", Evt_R321S00_Func_R349);
}
// E7DB64: using guessed type int dword_E7DB64;

//======================================================================
// dynInit_flt_E7DB68_plusPi_702EA0
// FO: 0x007022A0 | RVA: 0x00702EA0 | VA: 0x00B02EA0 | address: VERIFIED
// 1.1.0 FO: 0x007035F0 | RVA: 0x007041F0 | VA: 0x00B041F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7DB68_plusPi_702EA0()
{
  flt_E7DB68 = flt_82EFAC + 3.141592741012573;
}
// 82EFAC: using guessed type float flt_82EFAC;
// E7DB68: using guessed type float flt_E7DB68;

