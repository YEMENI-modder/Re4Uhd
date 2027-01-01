// st3/r321.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 6 | FO 0x003EEC50 .. 0x006FEEA0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81F67C = 1.5707964; // weak | EXE VA 0x00C1BE14 (1.1.0: 0x00C1F67C) VERIFIED
TEXBLEND_TBL stru_87C130; // idb | EXE VA 0x00C788B0 (1.1.0: 0x00C7C130) VERIFIED
char byte_87C134; // weak | EXE VA 0x00C788B4 (1.1.0: 0x00C7C134) VERIFIED
char byte_87C135; // weak | EXE VA 0x00C788B5 (1.1.0: 0x00C7C135) VERIFIED
R321_WORK_mb *g_R321_work; // EXE VA 0x00C788D8 (1.1.0: 0x00C7C158) LIKELY
float flt_87C15C; // weak | EXE VA 0x00C788DC (1.1.0: 0x00C7C15C) VERIFIED

//======================================================================
// Evt_R321S00_Func
// FO: 0x003EEC50 | RVA: 0x003EF850 | VA: 0x007EF850 | address: VERIFIED
// 1.1.0 FO: 0x003EFDF0 | RVA: 0x003F09F0 | VA: 0x007F09F0 | code: same
// address taken by: R321Init
//======================================================================
void __cdecl Evt_R321S00_Func(Event *pEvent)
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

//======================================================================
// r321_setTexRender
// FO: 0x003EEF00 | RVA: 0x003EFB00 | VA: 0x007EFB00 | address: VERIFIED
// 1.1.0 FO: 0x003F00A0 | RVA: 0x003F0CA0 | VA: 0x007F0CA0 | code: same
// GameCube name: setTexRender
// called by: R321Init
//======================================================================
int r321_setTexRender()
{
  R321_WORK_mb *v0; // eax
  cObjScr *ObjPtr; // esi
  int result; // eax

  if ( GetTexRenderMgr(&g_R321_work->texRenderMgr_0) )
  {
    v0 = g_R321_work;
    *(_WORD *)&stru_87C130.num_0 = 1;
    byte_87C134 = 0xF7;
    byte_87C135 = g_R321_work->texRenderMgr_0->m_Tex_no_28;
    g_R321_work->texRenderMgr_0->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(v0->texRenderMgr_0->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(0);
  cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_87C130);
  cModelInfo::setBlendRatio(ObjPtr->pModelInfo_15C, 0xFFu);
  cModelInfo::setBlendType(ObjPtr->pModelInfo_15C, TEXANM_BLND_ALPHA);
  ObjPtr->pModelInfo_15C->color_8C.a = 0xF0;
  return result;
}
// 87C134: using guessed type char byte_87C134;
// 87C135: using guessed type char byte_87C135;

//======================================================================
// break_heri_set
// FO: 0x003EEFF0 | RVA: 0x003EFBF0 | VA: 0x007EFBF0 | address: VERIFIED
// 1.1.0 FO: 0x003F0190 | RVA: 0x003F0D90 | VA: 0x007F0D90 | code: same
// called by: R321Init, r321_heri_down
//======================================================================
void break_heri_set()
{
  cObj *v0; // esi
  cModel_vtbl *v1; // eax
  void (__thiscall *setNoSuspend)(cModel *__hidden, BOOL); // edx
  Vec pos; // [esp+4h] [ebp-1Ch] BYREF
  Vec ang; // [esp+10h] [ebp-10h] BYREF

  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  v0 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &pos,
         &ang,
         0x10u,
         1);
  cModel::motionSet(v0, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
  v1 = v0->__vftable;
  v0->Motion_1D8.Seq_speed_C0 = 0.0;
  setNoSuspend = v1->setNoSuspend;
  v0->be_flag_4 |= 0x1000u;
  setNoSuspend(v0, 1);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  EspGenSetMoveLoop(0xC8u);
}

//======================================================================
// r321_heri_down
// FO: 0x003EF0F0 | RVA: 0x003EFCF0 | VA: 0x007EFCF0 | address: VERIFIED
// 1.1.0 FO: 0x003F0290 | RVA: 0x003F0E90 | VA: 0x007F0E90 | code: same
// address taken by: R321Init
//======================================================================
cEm *r321_heri_down()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec newPos; // [esp+10h] [ebp-10h] BYREF

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  pG->Flags_SCENARIO_2_52D4[0] |= SCF_R321_HERI_DOWN;
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r321s00.evd", 0, 0);
  newPos.x = 38020.0;
  newPos.y = 13688.0;
  newPos.z = -39718.0;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = 1.663;
  newPos.z = 0.0;
  cModel::setAng(pPL, &newPos);
  OpeSetOpenTerm(OpeMdtNo_OC304, 0, 0.0, 0.0, 0.0, 0.0);
  break_heri_set();
  setEm(0x67u, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x68u, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x69u, 0xFFFFFFFF, 1, 1, 1);
  return setEm(0x6Au, 0xFFFFFFFF, 1, 1, 1);
}

//======================================================================
// R321Init
// FO: 0x003EF240 | RVA: 0x003EFE40 | VA: 0x007EFE40 | address: VERIFIED
// 1.1.0 FO: 0x003F03E0 | RVA: 0x003F0FE0 | VA: 0x007F0FE0 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R321Init()
{
  pG->Flags_DEBUG_1_64 |= DBG_WARN_LEVEL_LOW;
  g_R321_work = (R321_WORK_mb *)mem_calloc(4u, 0, 0, 1, 0xDu);
  r321_setTexRender();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    SmdSetTrans(0xF, 0);
    break_heri_set();
  }
  else
  {
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r321_heri_down, 0, 1u);
    EventMgr::EvtReadMram(&EvtMgr, "event/evd/r321s00.evd", 0, 0, EvtReadNoBlock, 0);
  }
  EventMgr::SetFunc(&EvtMgr, "evt_r321s00_func", Evt_R321S00_Func);
}

//======================================================================
// dynInit_flt_87C15C_plusPi_6FFAA0
// FO: 0x006FEEA0 | RVA: 0x006FFAA0 | VA: 0x00AFFAA0 | address: VERIFIED
// 1.1.0 FO: 0x007001F0 | RVA: 0x00700DF0 | VA: 0x00B00DF0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C15C_plusPi_6FFAA0()
{
  flt_87C15C = flt_81F67C + 3.141592741012573;
}
// 81F67C: using guessed type float flt_81F67C;
// 87C15C: using guessed type float flt_87C15C;

