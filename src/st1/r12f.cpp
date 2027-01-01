// st1/r12f.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 16 | FO 0x0059F0D0 .. 0x00701C20

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_7AD548 = { 1u, 1u, 44u, 1u, 47u, 1u, 46u, 1u, 45u, 1u, 32u, 1u, 32u, 1u, 43u, 1u, 47u }; // EXE VA 0x00BACA78 (1.1.0: 0x00BAD540) WEAK
char byte_7AD59C[12] = { ' ', '!', '\"', '\0', '\x10', '\0', '\0', '\0', '\0', '\0', '\0', '\0' }; // weak | EXE VA 0x00BACAD4 (1.1.0: 0x00BAD59C) WEAK
char *off_82E474 = "evd/r10bs20.evd"; // idb | EXE VA 0x00C2AC04 (1.1.0: 0x00C2E474) VERIFIED
char *off_82E478 = "evd/r10bs21.evd"; // idb | EXE VA 0x00C2AC08 (1.1.0: 0x00C2E478) VERIFIED
char *off_82E47C = "evd/r10bs22.evd"; // idb | EXE VA 0x00C2AC0C (1.1.0: 0x00C2E47C) VERIFIED
float flt_82E490 = 1.5707964; // weak | EXE VA 0x00C2AC20 (1.1.0: 0x00C2E490) VERIFIED
R12F_WORK_mb *g_R12f_work; // EXE VA 0x01279EEC (1.1.0: 0x0127D76C) LIKELY
int dword_E7D770; // weak | EXE VA 0x01279EF0 (1.1.0: 0x0127D770) VERIFIED
int dword_E7D774; // weak | EXE VA 0x01279EF4 (1.1.0: 0x0127D774) VERIFIED
void *g_R12f_TempDataBuff; // idb | EXE VA 0x01279EF8 (1.1.0: 0x0127D778) LIKELY
float flt_E7D77C; // weak | EXE VA 0x01279EFC (1.1.0: 0x0127D77C) VERIFIED

//======================================================================
// r12f_readEvent_mb
// FO: 0x0059F0D0 | RVA: 0x0059FCD0 | VA: 0x0099FCD0 | address: VERIFIED
// 1.1.0 FO: 0x005A04F0 | RVA: 0x005A10F0 | VA: 0x009A10F0 | code: same
// called by: R12f_startEvent_5A1050
// call: int __usercall r12f_readEvent_mb@<eax>(int a1@<esi>, int a2, uint32_t **a3)
//======================================================================
int r12f_readEvent_mb(int a1, int a2, uint32_t **a3)
{
  cDataUnit **p_eventDataUnits;
  char *nameChangeRet;
  cDataUnit *dataUnit;
  MODULE_DAT *moduleDat;
  void *TempDataBuff;
  cDataUnit *eventDataUnits;
  void *__EventGetTempDataBuffRet;
  char *nameChangeRet2;

  p_eventDataUnits = &g_R12f_work->eventDataUnits_10[a1];
  if ( !*p_eventDataUnits )
  {
    p_eventDataUnits = &g_R12f_work->eventDataUnits_10[a1];
    nameChangeRet = EventMgr::NameChange(&EvtMgr, (&off_82E474)[a1]);
    *p_eventDataUnits = cDataCtrl::setData(&DC, nameChangeRet);
  }
  dataUnit = *p_eventDataUnits;
  if ( !*p_eventDataUnits )
    return 0;
  if ( a2 )
  {
    if ( !cDataUnit::waitLoadOk(dataUnit) )
    {
      cDataUnit::setCommand(g_R12f_work->eventDataUnits_10[a1], CMND_CLEAR_DATA, 0, 0);
      cLog::err_nullsubver(0, 0, "readEvent() : out of memory (0x%x)", g_R12f_work->eventDataUnits_10[a1]->m_size_24);
      return 0;
    }
    EspEmDataSwapPush(0x2Fu);
    moduleDat = SearchEmModule(0x2Fu);
    if ( !moduleDat )
    {
      TempDataBuff = __EventGetTempDataBuff(g_R12f_work->eventDataUnits_10[a1]->m_size_24);
      g_R12f_TempDataBuff = TempDataBuff;
      if ( !TempDataBuff )
        return 0;
      memcpy(TempDataBuff, g_R12f_work->eventDataUnits_10[a1]->m_addr_10, g_R12f_work->eventDataUnits_10[a1]->m_size_24);
      *a3 = (uint32_t *)TempDataBuff;
      goto LABEL_15;
    }
    eventDataUnits = g_R12f_work->eventDataUnits_10[a1];
    if ( eventDataUnits->m_size_24 <= moduleDat->DataSize_8C )
    {
      MemorySwap(moduleDat->pData_84, eventDataUnits->m_addr_10, eventDataUnits->m_size_24);
      *a3 = moduleDat->pData_84;
LABEL_15:
      nameChangeRet2 = EventMgr::NameChange(&EvtMgr, (&off_82E474)[a1]);
      __GXLoadImagePack(
        0x10 * (nameChangeRet2[0xA] + 0x10 * (((uint8_t)((nameChangeRet2[4] == 0x73) + 0xD) << 0x10) + nameChangeRet2[9] + 0x107D)),
        0);
      return 1;
    }
    __EventGetTempDataBuffRet = __EventGetTempDataBuff(eventDataUnits->m_size_24);
    g_R12f_TempDataBuff = __EventGetTempDataBuffRet;
    if ( __EventGetTempDataBuffRet )
    {
      memcpy(__EventGetTempDataBuffRet, g_R12f_work->eventDataUnits_10[a1]->m_addr_10, g_R12f_work->eventDataUnits_10[a1]->m_size_24);
      *a3 = (uint32_t *)__EventGetTempDataBuffRet;
      goto LABEL_15;
    }
    cLog::err_nullsubver(
      0,
      0,
      "readEvent() : event size too large!![%d]>[%d]",
      g_R12f_work->eventDataUnits_10[a1]->m_size_24,
      moduleDat->DataSize_8C);
    return 0;
  }
  else
  {
    cDataUnit::setCommand(dataUnit, CMND_ARAM_LOAD, 0, 0);
    return 1;
  }
}

//======================================================================
// r12f_freeEvent_mb
// FO: 0x0059F330 | RVA: 0x0059FF30 | VA: 0x0099FF30 | address: VERIFIED
// 1.1.0 FO: 0x005A0750 | RVA: 0x005A1350 | VA: 0x009A1350 | code: same
// called by: R12f_startEvent_5A1050
// call: void __usercall r12f_freeEvent_mb(int a1@<esi>)
//======================================================================
void r12f_freeEvent_mb(int a1)
{
  MODULE_DAT *moduleDat;

  if ( g_R12f_work->eventDataUnits_10[a1] )
  {
    GXCommandQueue_EnqueueCmd(0x10 * ((uint32_t)&unk_D10B00 | (uint8_t)byte_7AD59C[a1]));
    GXCommandQueue_EnqueueCmd(0x10 * ((uint32_t)&unk_E10B00 | (uint8_t)byte_7AD59C[a1]));
    if ( g_R12f_TempDataBuff )
    {
      SceSleep(1u);
      __EventReleaseTempDataBuff(g_R12f_TempDataBuff);
      g_R12f_TempDataBuff = 0;
    }
    else
    {
      moduleDat = SearchEmModule(0x2Fu);
      if ( moduleDat )
        MemorySwap(
          moduleDat->pData_84,
          g_R12f_work->eventDataUnits_10[a1]->m_addr_10,
          g_R12f_work->eventDataUnits_10[a1]->m_size_24);
    }
    EspEmDataSwapPop(0x2Fu);
    cDataUnit::setCommand(g_R12f_work->eventDataUnits_10[a1], CMND_CLEAR_DATA, 0, 0);
  }
}

//======================================================================
// R12f_effects_5A0020
// FO: 0x0059F420 | RVA: 0x005A0020 | VA: 0x009A0020 | address: VERIFIED
// 1.1.0 FO: 0x005A0840 | RVA: 0x005A1440 | VA: 0x009A1440 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R12fInit
//======================================================================
void R12f_effects_5A0020()
{
  while ( 1 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x20000000u;
    EffectEspDelete(ESP_CORE_FLAG_NONE, 3u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, 3u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, 3u, 0);
    pG->Flags_ROOM_0_174[0] &= ~0x20000000u;
    EffectEspDelete(ESP_CORE_FLAG_NONE, 3u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, 3u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, 3u, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    Estgen45SetTargetCamera((pG->Flags_STATUS_1_5020[0] & STA_PL_BOAT) != 0);
    SceSleep(1u);
  }
}

//======================================================================
// R12f_createObject_5A0100
// FO: 0x0059F500 | RVA: 0x005A0100 | VA: 0x009A0100 | address: VERIFIED
// 1.1.0 FO: 0x005A0920 | RVA: 0x005A1520 | VA: 0x009A1520 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: Evt_R10BS10_Func_R12F
//======================================================================
R12F_WORK_mb *R12f_createObject_5A0100(cEm *em, int a2)
{
  double v2;
  int v3;
  R12F_WORK_mb *result;
  int v5;
  uint32_t parts_no;
  cEm *em2;
  bool flag;
  uint32_t i;
  cObj16 *obj16;
  uint32_t pAddr;
  uint32_t tpl;
  cEm *pEm;
  int v14;
  uint32_t motion;
  uint32_t v16;
  uint32_t frame;
  Vec pAng;
  Vec pPos;

  pEm = em;
  if ( a2 )
  {
    result = g_R12f_work;
    for ( i = 0xC0; i < 0xD8; i += 4 )
    {
      obj16 = *(cObj16 **)((char *)&result->emPtr_0 + i);
      if ( obj16 )
      {
        cObj16::clearLostWait(obj16);
        result = g_R12f_work;
        *(cEm **)((char *)&g_R12f_work->emPtr_0 + i) = 0;
      }
    }
  }
  else
  {
    EventMgr::GetBin(&EvtMgr, &pAddr, "obj/objmodel/obm3100.bin", 0);
    EventMgr::GetBin(&EvtMgr, &tpl, "obj/objmodel/obm3100.tpl", 0);
    EventMgr::GetBin(&EvtMgr, &motion, "obj/objmodel/obm31000.fcv", 0);
    v2 = 0.0;
    v3 = (*(uint16_t *)motion & 0x3FFF) / 6;
    result = (R12F_WORK_mb *)0xFFFFFFFF;
    frame = 0;
    v16 = 0xFFFFFFFF;
    v5 = 0xC0;
    v14 = 6;
    do
    {
      if ( !*(cEm **)((char *)&g_R12f_work->emPtr_0 + v5) )
      {
        switch ( (uint32_t)result )
        {
          case 0:
            parts_no = 0x1E;
            break;
          case 1:
            parts_no = 0x1F;
            break;
          case 2:
            parts_no = 0x20;
            break;
          case 3:
            parts_no = 0x21;
            break;
          case 4:
            parts_no = 0x22;
            break;
          default:
            parts_no = 0x1D;
            break;
        }
        pPos.x = v2;
        pPos.y = v2;
        pPos.z = v2;
        pAng.x = 1.5707964;
        pAng.y = v2;
        pAng.z = fRand1_1() * 3.141592741012573;
        em2 = (cEm *)SetObj16((cModelData *)pAddr, (uint32_t *)tpl, pEm, pEm, parts_no, 0xAu, &pPos, &pAng);
        *(cEm **)((char *)&g_R12f_work->emPtr_0 + v5) = em2;
        if ( em2 )
          MotSetObj16((cObj16 *)em2, (uint16_t *)motion, (MOTION_FLAGS_mb)4u, frame);
        v2 = 0.0;
      }
      frame += v3;
      result = (R12F_WORK_mb *)(v16 + 1);
      v5 += 4;
      flag = v14-- == 1;
      ++v16;
    }
    while ( !flag );
  }
  return result;
}

//======================================================================
// uses_Event_GetMod_cModel_getPartsPtr_5A0330
// FO: 0x0059F730 | RVA: 0x005A0330 | VA: 0x009A0330 | address: VERIFIED
// 1.1.0 FO: 0x005A0B50 | RVA: 0x005A1750 | VA: 0x009A1750 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: Evt_R10BS00_Func_R12F, Evt_R10BS10_Func_R12F, Evt_R10BS20_Func_R12F, Evt_R10BS21_Func_R12F, Evt_R10BS22_Func_R12F
// call: __thiscall
//======================================================================
char uses_Event_GetMod_cModel_getPartsPtr_5A0330(cModel *this)
{
  cParts *PartsPtr;
  uint32_t pAddr;

  pAddr = (uint32_t)this;
  LOBYTE(PartsPtr) = Event::GetMod((Event *)this, &pAddr, "pl0f00", 0, 0);
  if ( (uint8_t)PartsPtr == 1 )
  {
    *(uint32_t *)(pAddr + 4) |= 0x80u;
    *(uint8_t *)(pAddr + 0x1B4) = 4;
    PartsPtr = cModel::getPartsPtr((cModel *)pAddr, 3);
    PartsPtr->scale_AC.x = 0.0;
    PartsPtr->scale_AC.y = 0.0;
    PartsPtr->scale_AC.z = 0.0;
  }
  return (char)PartsPtr;
}

//======================================================================
// noxref_5A17C0
// FO: 0x0059F7A0 | RVA: 0x005A03A0 | VA: 0x009A03A0 | address: VERIFIED
// 1.1.0 FO: 0x005A0BC0 | RVA: 0x005A17C0 | VA: 0x009A17C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool noxref_5A17C0(Event *this)
{
  uint32_t pAddr;

  pAddr = (uint32_t)this;
  return Event::GetMod(this, &pAddr, "em2f00", 0, 0);
}

//======================================================================
// r12f_setEm
// FO: 0x0059F7C0 | RVA: 0x005A03C0 | VA: 0x009A03C0 | address: VERIFIED
// 1.1.0 FO: 0x005A0BE0 | RVA: 0x005A17E0 | VA: 0x009A17E0 | code: same
// called by: R12fInit
//======================================================================
cEm *r12f_setEm()
{
  EM_LIST pData;

  pData.s_ang_12.z = 0;
  pData.s_ang_12.y = 0xF445;
  pData.s_ang_12.x = 0;
  pData.s_pos_C.z = 0x81C;
  *(uint32_t *)&pData.s_pos_C.x = 0xFF7EF01C;
  *(uint16_t *)&pData.id_1 = 0x27;
  pData.set_3 = 0;
  pData.flag_4 = 0;
  pData.Character_B = 0;
  pData.hp_8 = 0x3E8;
  pData.Guard_r_1A = 0;
  EmSetEvent(&pData);
  pData.s_ang_12.y = 0xE60C;
  pData.s_pos_C.z = 0xA14;
  *(uint32_t *)&pData.s_pos_C.x = 0xFF7EEF70;
  *(uint16_t *)&pData.id_1 = 0x27;
  pData.set_3 = 0;
  pData.flag_4 = 0;
  pData.Character_B = 0;
  pData.hp_8 = 0x3E8;
  pData.Guard_r_1A = 0;
  EmSetEvent(&pData);
  pData.s_ang_12.y = 0xE60C;
  pData.s_pos_C.z = 0x766;
  *(uint32_t *)&pData.s_pos_C.x = 0xFF7EEF28;
  *(uint16_t *)&pData.id_1 = 0x27;
  pData.set_3 = 0;
  pData.flag_4 = 0;
  pData.Character_B = 0;
  pData.hp_8 = 0x3E8;
  pData.Guard_r_1A = 0;
  EmSetEvent(&pData);
  pData.s_ang_12.y = 0xF445;
  pData.s_pos_C.z = 0x8F5;
  *(uint32_t *)&pData.s_pos_C.x = 0xFF7EEFA2;
  *(uint16_t *)&pData.id_1 = 0x27;
  pData.set_3 = 0;
  pData.flag_4 = 0;
  pData.Character_B = 0;
  pData.hp_8 = 0x3E8;
  pData.Guard_r_1A = 0;
  EmSetEvent(&pData);
  *(uint32_t *)&pData.s_pos_C.x = 0xFF7EF093;
  pData.s_pos_C.z = 0x93A;
  pData.s_ang_12.y = 0xF445;
  *(uint16_t *)&pData.id_1 = 0x27;
  pData.set_3 = 0;
  pData.flag_4 = 0;
  pData.Character_B = 0;
  pData.hp_8 = 0x3E8;
  pData.Guard_r_1A = 0;
  return EmSetEvent(&pData);
}

//======================================================================
// Evt_R10BS00_Func_R12F
// FO: 0x0059F990 | RVA: 0x005A0590 | VA: 0x009A0590 | address: VERIFIED
// 1.1.0 FO: 0x005A0DB0 | RVA: 0x005A19B0 | VA: 0x009A19B0 | code: same
// address taken by: R12fInit
//======================================================================
void Evt_R10BS00_Func_R12F(Event *pEvent)
{
  Event *event;
  uint32_t FuncType;
  uint32_t v3;
  R12F_WORK_mb *r12fWork;
  IdBinocular *p_bino;
  FocusAnimation *p_focusAnim;
  uint32_t pAddr;

  event = pEvent;
  FuncType = pEvent->FuncType_F0;
  if ( FuncType )
  {
    v3 = FuncType - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        if ( (pG->Flags_STATUS_0_501C[0] & STA_CAM_SHOULDER) != 0 )
        {
          pG->Flags_STATUS_0_501C[0] &= ~STA_CAM_SHOULDER;
          g_R12f_work->binoPtr_50->quit(g_R12f_work->binoPtr_50, &pG->Camera_74);
          g_R12f_work->binoPtr_50->IDApplication_dtor(g_R12f_work->binoPtr_50, 0);
        }
        SetSstAddAreaFlag(0x800u);
        g_R12f_work->floatIslands_AC[0]->setNoSuspend(g_R12f_work->floatIslands_AC[0], 0);
        g_R12f_work->floatIslands_AC[1]->setNoSuspend(g_R12f_work->floatIslands_AC[1], 0);
        g_R12f_work->floatIslands_AC[2]->setNoSuspend(g_R12f_work->floatIslands_AC[2], 0);
        g_R12f_work->floatIslands_AC[3]->setNoSuspend(g_R12f_work->floatIslands_AC[3], 0);
      }
    }
    else
    {
      SetSstAddAreaFlag(0);
      switch ( event->NowCut_A0 )
      {
        case 0:
          pEvent = (Event *)LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) )
          {
            uses_Event_GetMod_cModel_getPartsPtr_5A0330((cModel *)event);
            Event::GetMod(event, &pAddr, "em2f00", 0, 0);
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            {
              pEvent->be_flag_4 &= ~0x1000000u;
              pEvent[1].Name_18[7] = 1;
            }
          }
          break;
        case 1:
        case 3:
        case 7:
          pEvent = (Event *)LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) && (pG->Flags_STATUS_0_501C[0] & STA_CAM_SHOULDER) == 0 )
          {
            Flags_STATUS_SetBit(STA_CAM_SHOULDER_IDX);
            r12fWork = g_R12f_work;
            p_bino = &g_R12f_work->bino_5C;
            if ( g_R12f_work == (R12F_WORK_mb *)0xFFFFFFA4 )
              p_bino = 0;
            else
              p_bino->__vftable = &IdBinocular::`vftable';
            r12fWork->binoPtr_50 = p_bino;
            p_bino->init(
              p_bino,
              &pG->Camera_74,
              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x26],
              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x27]);
            if ( event->NowCut_A0 != 1 )
              IdBinocular::cutin(g_R12f_work->binoPtr_50, 0);
            p_focusAnim = &g_R12f_work->focusAnim_9C;
            g_R12f_work->focusAnimPtr_54 = &g_R12f_work->focusAnim_9C;
            FocusAnimation::init(p_focusAnim, 0xFFFFFFFF);
          }
          g_R12f_work->binoPtr_50->move(g_R12f_work->binoPtr_50, &pG->Camera_74);
          break;
        default:
          pEvent = (Event *)LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) && (pG->Flags_STATUS_0_501C[0] & STA_CAM_SHOULDER) != 0 )
          {
            Flags_STATUS_UnsetBit(STA_CAM_SHOULDER_IDX);
            g_R12f_work->binoPtr_50->quit(g_R12f_work->binoPtr_50, &pG->Camera_74);
            g_R12f_work->binoPtr_50->IDApplication_dtor(g_R12f_work->binoPtr_50, 0);
            FocusAnimation::quit(g_R12f_work->focusAnimPtr_54);
          }
          break;
      }
    }
  }
  else
  {
    g_R12f_work->floatIslands_AC[0]->setNoSuspend(g_R12f_work->floatIslands_AC[0], 1);
    g_R12f_work->floatIslands_AC[2]->setNoSuspend(g_R12f_work->floatIslands_AC[2], 1);
  }
}

//======================================================================
// Evt_R10BS10_Func_R12F
// FO: 0x0059FD30 | RVA: 0x005A0930 | VA: 0x009A0930 | address: VERIFIED
// 1.1.0 FO: 0x005A1150 | RVA: 0x005A1D50 | VA: 0x009A1D50 | code: same
// address taken by: R12fInit
//======================================================================
void Evt_R10BS10_Func_R12F(Event *pEvent)
{
  cLight *KindLight;
  cLight *light;
  R12F_WORK_mb *r12fWork;
  uint32_t j;
  cObj16 *obj16;
  R12F_WORK_mb *r12fWork2;
  uint32_t i;
  cObj16 *obj162;
  uint32_t v9;
  uint32_t pAddr;

  switch ( pEvent->FuncType_F0 )
  {
    case 1:
      SetSstAddAreaFlag(0);
      if ( pEvent->NowCut_A0 == 3 )
      {
        pAddr = LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
        {
          if ( Event::GetMod(pEvent, &pAddr, "pl0000", 0, 0) )
          {
            KindLight = cLightMgr::getKindLight(&LightMgr, 1u);
            light = KindLight;
            if ( KindLight )
            {
              cLight::setPartsNo(KindLight, 7u);
              cLight::setParent(light, (cModel *)pAddr);
              cLight::setTrans(light, 1);
            }
          }
        }
      }
      switch ( pEvent->NowCut_A0 )
      {
        case 0:
          pAddr = LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
          {
            uses_Event_GetMod_cModel_getPartsPtr_5A0330((cModel *)pEvent);
            Event::GetMod(pEvent, &v9, "em2f00", 0, 0);
            if ( Event::GetMod(pEvent, &pAddr, "obm1300", 0, 0) )
              *(uint8_t *)(pAddr + 0x1B4) = 8;
            if ( Event::GetMod(pEvent, &pAddr, "pl0000", 0, 0) )
              *(uint32_t *)(pAddr + 4) |= 0x100000u;
          }
          break;
        case 3:
        case 5:
          pAddr = LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) && Event::GetMod(pEvent, &v9, "em2f00", 0, 0) )
          {
            r12fWork2 = g_R12f_work;
            for ( i = 0xC0; i < 0xD8; i += 4 )
            {
              obj162 = *(cObj16 **)((char *)&r12fWork2->emPtr_0 + i);
              if ( obj162 )
              {
                cObj16::clearLostWait(obj162);
                r12fWork2 = g_R12f_work;
                *(cEm **)((char *)&g_R12f_work->emPtr_0 + i) = 0;
              }
            }
          }
          break;
        case 4:
          pAddr = LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) && Event::GetMod(pEvent, &pAddr, "em2f00", 0, 0) )
            R12f_createObject_5A0100((cEm *)pAddr, 0);
          pAddr = LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0x28) && Event::GetMod(pEvent, &v9, "em2f00", 0, 0) )
          {
            r12fWork = g_R12f_work;
            for ( j = 0xC0; j < 0xD8; j += 4 )
            {
              obj16 = *(cObj16 **)((char *)&r12fWork->emPtr_0 + j);
              if ( obj16 )
              {
                cObj16::clearLostWait(obj16);
                r12fWork = g_R12f_work;
                *(cEm **)((char *)&g_R12f_work->emPtr_0 + j) = 0;
              }
            }
          }
          break;
        default:
          return;
      }
      break;
    case 2:
      SetSstAddAreaFlag(0x800u);
      break;
    case 3:
      SndRoomStrStart(1u, 0, 1);
      break;
  }
}

//======================================================================
// Evt_R10BS20_Func_R12F
// FO: 0x005A0090 | RVA: 0x005A0C90 | VA: 0x009A0C90 | address: VERIFIED
// 1.1.0 FO: 0x005A14B0 | RVA: 0x005A20B0 | VA: 0x009A20B0 | code: same
// address taken by: R12fInit
//======================================================================
void Evt_R10BS20_Func_R12F(Event *pEvent)
{
  Event *event;
  uint32_t pAddr;

  event = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0:
      pEvent->StatusFlag_44 |= 0x400u;
      break;
    case 1:
      SetSstAddAreaFlag(0);
      if ( !event->NowCut_A0 )
      {
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          uses_Event_GetMod_cModel_getPartsPtr_5A0330((cModel *)event);
          Event::GetMod(event, &pAddr, "em2f00", 0, 0);
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0) )
          {
            ModelInfoSetTrans((cModel *)pEvent, 2u, 0);
            ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
          }
        }
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( *(float *)&pEvent >= 2.0 && !dword_E7D770 )
        {
          FadeSet_0(1, 7u, 0);
          dword_E7D770 = 1;
        }
      }
      break;
    case 2:
      SetSstAddAreaFlag(0x800u);
      break;
    case 3:
      dword_E7D774 = 1;
      break;
    default:
      return;
  }
}

//======================================================================
// Evt_R10BS21_Func_R12F
// FO: 0x005A01F0 | RVA: 0x005A0DF0 | VA: 0x009A0DF0 | address: VERIFIED
// 1.1.0 FO: 0x005A1610 | RVA: 0x005A2210 | VA: 0x009A2210 | code: same
// address taken by: R12fInit
//======================================================================
void Evt_R10BS21_Func_R12F(Event *pEvent)
{
  Event *event;

  event = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    SetSstAddAreaFlag(0);
    if ( !event->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(event->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        uses_Event_GetMod_cModel_getPartsPtr_5A0330((cModel *)event);
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0) )
        {
          ModelInfoSetTrans((cModel *)pEvent, 2u, 0);
          ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
        }
      }
    }
  }
  else if ( pEvent->FuncType_F0 == 2 )
  {
    SetSstAddAreaFlag(0x800u);
  }
}

//======================================================================
// Evt_R10BS22_Func_R12F
// FO: 0x005A02A0 | RVA: 0x005A0EA0 | VA: 0x009A0EA0 | address: VERIFIED
// 1.1.0 FO: 0x005A16C0 | RVA: 0x005A22C0 | VA: 0x009A22C0 | code: same
// address taken by: R12fInit
//======================================================================
void Evt_R10BS22_Func_R12F(Event *pEvent)
{
  Event *event;
  uint32_t FuncType;
  uint32_t v3;
  int NowCut;

  event = pEvent;
  FuncType = pEvent->FuncType_F0;
  if ( FuncType )
  {
    v3 = FuncType - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        SetSstAddAreaFlag(0x800u);
        SmdSetTrans(0x59, 1);
      }
    }
    else
    {
      SetSstAddAreaFlag(0);
      NowCut = event->NowCut_A0;
      if ( NowCut )
      {
        if ( NowCut == 1 )
        {
          pEvent = (Event *)LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) )
          {
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            {
              ModelInfoSetTrans((cModel *)pEvent, 2u, 1);
              ModelInfoSetTrans((cModel *)pEvent, 6u, 1);
            }
          }
        }
      }
      else
      {
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          uses_Event_GetMod_cModel_getPartsPtr_5A0330((cModel *)event);
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0) )
          {
            ModelInfoSetTrans((cModel *)pEvent, 2u, 0);
            ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
          }
        }
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( *(float *)&pEvent >= 2.0 && !dword_E7D770 )
        {
          FadeSet_0(2, 7u, 0);
          FadeSet_0(1, 7u, 0);
          dword_E7D770 = 1;
        }
      }
    }
  }
  else
  {
    SmdSetTrans(0x59, 0);
  }
}

//======================================================================
// R12f_startEvent_5A1050
// FO: 0x005A0450 | RVA: 0x005A1050 | VA: 0x009A1050 | address: VERIFIED
// 1.1.0 FO: 0x005A1870 | RVA: 0x005A2470 | VA: 0x009A2470 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R12f_removeEnemies_5A13C0
//======================================================================
void R12f_startEvent_5A1050()
{
  R12F_WORK_mb *r12fWork;
  uint32_t i;
  uint32_t *v2;
  EvdHead *addr;
  GXColor e_col;
  GXColor v5;
  Vec pos;
  Vec ang;

  e_col = (GXColor)0xFF000000;
  v5 = 0;
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(1u);
  SndRoomStrStop(0);
  SndEventStrStop(0);
  SceEventStart(0);
  r12fWork = g_R12f_work;
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  cEmMgr::destroy(&EmMgr, r12fWork->emPtr_0);
  EffectEventDelete();
  for ( i = 0; i < DmgMgr.m_nArray_8; ++i )
  {
    v2 = (cDmg_vtbl **)((char *)&DmgMgr.m_Array_4->cManager_cDmg_::__vftable + DmgMgr.m_blockSize_C * i);
    if ( (v2[1] & 0x201) == 1 )
      (*(void (__thiscall **)(uint32_t *, uint32_t))(*v2 + 4))(v2, 0);
  }
  SceSleep(2u);
  EventMgr::DivEvent(&EvtMgr, 1);
  while ( cDataUnit::getCondition(g_R12f_work->eventDataUnits_10[0]) != COND_ARAM_OK )
    SceSleep(1u);
  if ( r12f_readEvent_mb(0, 1, (uint32_t **)&addr) )
  {
    if ( !EventMgr::SetEvt(&EvtMgr, addr, 0) )
      g_R12f_work->frameCounter_C = 0x1E;
    while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
      SceSleep(1u);
    if ( dword_E7D774 == 1 )
    {
      v5 = (GXColor)0xFF000000;
      e_col = 0;
      FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    }
    r12f_freeEvent_mb(0);
  }
  if ( !dword_E7D774 )
  {
    while ( cDataUnit::getCondition(g_R12f_work->eventDataUnits_10[2]) != COND_ARAM_OK )
      SceSleep(1u);
    dword_E7D770 = 0;
    if ( r12f_readEvent_mb(2, 1, (uint32_t **)&addr) )
    {
      if ( EventMgr::SetEvt(&EvtMgr, addr, (Event **)&addr) )
        addr->SizePac_44 |= 0x400u;
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
      v5 = (GXColor)0xFF000000;
      e_col = 0;
      FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
      r12f_freeEvent_mb(2);
    }
  }
  EventMgr::DivEvent(&EvtMgr, 0);
  SceEventEnd(0);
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
// R12f_removeEnemies_5A13C0
// FO: 0x005A07C0 | RVA: 0x005A13C0 | VA: 0x009A13C0 | address: VERIFIED
// 1.1.0 FO: 0x005A1BE0 | RVA: 0x005A27E0 | VA: 0x009A27E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R12fInit
//======================================================================
BOOL R12f_removeEnemies_5A13C0()
{
  uint32_t i;
  uint32_t *v1;
  cDataUnit **eventDataUnits;
  char *nameChangeRet;

  pG->Flags_ROOM_0_174[0] |= 0x40000000u;
  cEmMgr::destroy(&EmMgr, g_R12f_work->em_0xA2_4);
  EffectEventDelete();
  for ( i = 0; i < DmgMgr.m_nArray_8; ++i )
  {
    v1 = (cDmg_vtbl **)((char *)&DmgMgr.m_Array_4->cManager_cDmg_::__vftable + i * DmgMgr.m_blockSize_C);
    if ( (v1[1] & 0x201) == 1 )
      (*(void (__thiscall **)(uint32_t *, uint32_t))(*v1 + 4))(v1, 0);
  }
  SceSleep(2u);
  eventDataUnits = g_R12f_work->eventDataUnits_10;
  if ( !g_R12f_work->eventDataUnits_10[0] )
  {
    eventDataUnits = g_R12f_work->eventDataUnits_10;
    nameChangeRet = EventMgr::NameChange(&EvtMgr, off_82E474);
    *eventDataUnits = cDataCtrl::setData(&DC, nameChangeRet);
  }
  if ( *eventDataUnits )
    cDataUnit::setCommand(*eventDataUnits, CMND_ARAM_LOAD, 0, 0);
  GamePointBossReset();
  g_R12f_work->emPtr_0 = EmSetFromList2(0xA1u, 1u);
  SceExec(0x14u, R12f_startEvent_5A1050, 0, 0, SCE_PRIO_2, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  return cLightMgr::update(&LightMgr, 0, 0);
}

//======================================================================
// R12fInit
// FO: 0x005A0910 | RVA: 0x005A1510 | VA: 0x009A1510 | address: VERIFIED
// 1.1.0 FO: 0x005A1D30 | RVA: 0x005A2930 | VA: 0x009A2930 | code: same
// address taken by: prologSt1
//======================================================================
void R12fInit()
{
  R12F_WORK_mb *r12fWork;
  cDataUnit **p_eventDataUnits;
  char *nameChangeRet;
  cDataUnit **p_eventDataUnits2;
  char *nameChangeRet2;
  cObj1c *obj1c;
  cObj1c *obj1c2;
  cObj1c *obj1c3;
  cObj1c *obj1c4;
  cObjScr *GroupObjPtr;
  Vec pos;
  Vec ang;

  dword_E7D770 = 0;
  dword_E7D774 = 0;
  g_R12f_work = (R12F_WORK_mb *)mem_calloc(0xD8u, 0, 0, 1, 0xDu);
  SceExec(0x14u, R12f_effects_5A0020, 0, 0, SCE_PRIO_2, 0);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_WATER, &stru_7AD548);
  if ( g_R12f_TempDataBuff )
  {
    __EventReleaseTempDataBuff(g_R12f_TempDataBuff);
    g_R12f_TempDataBuff = 0;
  }
  GXCommandQueue_EnqueueCmd(0xD10B210);
  GXCommandQueue_EnqueueCmd(0xE10B210);
  r12fWork = g_R12f_work;
  p_eventDataUnits = &g_R12f_work->eventDataUnits_10[1];
  if ( !g_R12f_work->eventDataUnits_10[1] )
  {
    p_eventDataUnits = &g_R12f_work->eventDataUnits_10[1];
    nameChangeRet = EventMgr::NameChange(&EvtMgr, off_82E478);
    *p_eventDataUnits = cDataCtrl::setData(&DC, nameChangeRet);
    r12fWork = g_R12f_work;
  }
  if ( *p_eventDataUnits )
  {
    cDataUnit::setCommand(*p_eventDataUnits, CMND_ARAM_LOAD, 0, 0);
    r12fWork = g_R12f_work;
  }
  p_eventDataUnits2 = &r12fWork->eventDataUnits_10[2];
  if ( !r12fWork->eventDataUnits_10[2] )
  {
    p_eventDataUnits2 = &r12fWork->eventDataUnits_10[2];
    nameChangeRet2 = EventMgr::NameChange(&EvtMgr, off_82E47C);
    *p_eventDataUnits2 = cDataCtrl::setData(&DC, nameChangeRet2);
  }
  if ( *p_eventDataUnits2 )
    cDataUnit::setCommand(*p_eventDataUnits2, CMND_ARAM_LOAD, 0, 0);
  EventMgr::SetFunc(&EvtMgr, "evt_r10bs00_func", Evt_R10BS00_Func_R12F);
  EventMgr::SetFunc(&EvtMgr, "evt_r10bs10_func", Evt_R10BS10_Func_R12F);
  EventMgr::SetFunc(&EvtMgr, "evt_r10bs20_func", Evt_R10BS20_Func_R12F);
  EventMgr::SetFunc(&EvtMgr, "evt_r10bs21_func", Evt_R10BS21_Func_R12F);
  EventMgr::SetFunc(&EvtMgr, "evt_r10bs22_func", Evt_R10BS22_Func_R12F);
  pos.x = 79072.0;
  pos.y = -1300.0;
  pos.z = 45680.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  obj1c = SetFloatIsland(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1E]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         &pos,
         &ang);
  g_R12f_work->floatIslands_AC[0] = obj1c;
  if ( obj1c )
  {
    obj1c->scale_AC.x = 1.5;
    obj1c->scale_AC.y = 1.5;
    obj1c->scale_AC.z = 1.5;
    cObj1c::setMotion(
      obj1c,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]));
  }
  pos.x = 12708.0;
  pos.y = -1300.0;
  pos.z = 33719.0;
  ang.x = 0.0;
  ang.y = 3.1415927;
  ang.z = 0.0;
  obj1c2 = SetFloatIsland(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1E]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         &pos,
         &ang);
  g_R12f_work->floatIslands_AC[1] = obj1c2;
  if ( obj1c2 )
  {
    obj1c2->scale_AC.x = 2.0;
    obj1c2->scale_AC.y = 2.0;
    obj1c2->scale_AC.z = 2.0;
    cObj1c::setMotion(
      obj1c2,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]));
  }
  pos.x = 412.0;
  pos.y = -1300.0;
  pos.z = 64963.0;
  ang.x = 0.0;
  ang.y = 1.5707964;
  ang.z = 0.0;
  obj1c3 = SetFloatIsland(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1E]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         &pos,
         &ang);
  g_R12f_work->floatIslands_AC[2] = obj1c3;
  if ( obj1c3 )
  {
    obj1c3->scale_AC.x = 1.7;
    obj1c3->scale_AC.y = 1.7;
    obj1c3->scale_AC.z = 1.7;
    cObj1c::setMotion(
      obj1c3,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]));
  }
  pos.x = 55820.0;
  pos.y = -1300.0;
  pos.z = 81636.0;
  ang.x = 0.0;
  ang.y = 0.78539819;
  ang.z = 0.0;
  obj1c4 = SetFloatIsland(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1E]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         &pos,
         &ang);
  g_R12f_work->floatIslands_AC[3] = obj1c4;
  if ( obj1c4 )
  {
    obj1c4->scale_AC.x = 1.5;
    obj1c4->scale_AC.y = 1.5;
    obj1c4->scale_AC.z = 1.5;
    cObj1c::setMotion(
      obj1c4,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]));
  }
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  g_R12f_work->em_0xA2_4 = EmSetFromList2(0xA2u, 1u);
  GroupObjPtr = SmdGetGroupObjPtr(0x58);
  RoomEfmRegist(GroupObjPtr, 0x60u);
  SetSstAddAreaFlag(0x800u);
  EmReadSearch(0x2Fu, 0, 0);
  r12f_setEm();
  R12f_removeEnemies_5A13C0();
}

//======================================================================
// dynInit_flt_E7D77C_plusPi_702820
// FO: 0x00701C20 | RVA: 0x00702820 | VA: 0x00B02820 | address: VERIFIED
// 1.1.0 FO: 0x00702F70 | RVA: 0x00703B70 | VA: 0x00B03B70 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D77C_plusPi_702820()
{
  flt_E7D77C = flt_82E490 + 3.141592741012573;
}

