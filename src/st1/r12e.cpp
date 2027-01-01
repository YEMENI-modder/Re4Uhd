// st1/r12e.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 14 | FO 0x0059D630 .. 0x00701C00

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_7AD4E0 = { 1u, 1u, 44u, 1u, 47u, 1u, 46u, 1u, 45u, 1u, 32u, 1u, 32u, 1u, 43u, 1u, 47u }; // EXE VA 0x00BACA10 (1.1.0: 0x00BAD4D8) WEAK
char byte_7AD534[12] = { ' ', '!', '\"', '\0', '\x10', '\0', '\0', '\0', '\0', '\0', '\0', '\0' }; // weak | EXE VA 0x00BACA6C (1.1.0: 0x00BAD534) WEAK
char *off_82E438 = "evd/r10bs20.evd"; // idb | EXE VA 0x00C2ABC8 (1.1.0: 0x00C2E438) VERIFIED
char *off_82E448 = "evd/r10bs10.evd"; // idb | EXE VA 0x00C2ABD8 (1.1.0: 0x00C2E448) VERIFIED
float flt_82E454 = 1.5707964; // weak | EXE VA 0x00C2ABE4 (1.1.0: 0x00C2E454) VERIFIED
R12E_WORK_mb *g_R12e_work; // EXE VA 0x01279ED8 (1.1.0: 0x0127D758) LIKELY
int dword_E7D75C; // weak | EXE VA 0x01279EDC (1.1.0: 0x0127D75C) VERIFIED
void *g_R12e_TempDataBuff; // idb | EXE VA 0x01279EE0 (1.1.0: 0x0127D760) LIKELY
float flt_E7D764; // weak | EXE VA 0x01279EE4 (1.1.0: 0x0127D764) VERIFIED

//======================================================================
// r12e_readEvent_mb
// FO: 0x0059D630 | RVA: 0x0059E230 | VA: 0x0099E230 | address: VERIFIED
// 1.1.0 FO: 0x0059EA50 | RVA: 0x0059F650 | VA: 0x0099F650 | code: same
// called by: R12e_removeEnemies_59F500
// call: int __usercall r12e_readEvent_mb@<eax>(int a1@<esi>, int a2, uint32_t **a3)
//======================================================================
int r12e_readEvent_mb(int a1, int a2, uint32_t **a3)
{
  cDataUnit **p_eventDataUnits;
  char *nameChangeRet;
  cDataUnit *dataUnit;
  MODULE_DAT *moduleDat;
  void *TempDataBuff;
  cDataUnit *eventDataUnits;
  void *__EventGetTempDataBuffRet;
  cDataUnit *eventDataUnits2;
  char *nameChangeRet2;

  if ( a3 )
    *a3 = 0;
  p_eventDataUnits = &g_R12e_work->eventDataUnits_10[a1];
  if ( !*p_eventDataUnits )
  {
    p_eventDataUnits = &g_R12e_work->eventDataUnits_10[a1];
    nameChangeRet = EventMgr::NameChange(&EvtMgr, (&off_82E438)[a1]);
    *p_eventDataUnits = cDataCtrl::setData(&DC, nameChangeRet);
  }
  dataUnit = *p_eventDataUnits;
  if ( !*p_eventDataUnits )
    return 0;
  if ( a2 )
  {
    if ( !cDataUnit::waitLoadOk(dataUnit) )
    {
      cDataUnit::setCommand(g_R12e_work->eventDataUnits_10[a1], CMND_CLEAR_DATA, 0, 0);
      cLog::err_nullsubver(0, 0, "readEvent() : out of memory (0x%x)", g_R12e_work->eventDataUnits_10[a1]->m_size_24);
      return 0;
    }
    EspEmDataSwapPush(0x2Fu);
    moduleDat = SearchEmModule(0x2Fu);
    if ( !moduleDat )
    {
      TempDataBuff = __EventGetTempDataBuff(g_R12e_work->eventDataUnits_10[a1]->m_size_24);
      g_R12e_TempDataBuff = TempDataBuff;
      if ( !TempDataBuff )
        return 0;
      memcpy(TempDataBuff, g_R12e_work->eventDataUnits_10[a1]->m_addr_10, g_R12e_work->eventDataUnits_10[a1]->m_size_24);
      *a3 = (uint32_t *)TempDataBuff;
      goto LABEL_17;
    }
    eventDataUnits = g_R12e_work->eventDataUnits_10[a1];
    if ( eventDataUnits->m_size_24 <= moduleDat->DataSize_8C )
    {
      MemorySwap(moduleDat->pData_84, eventDataUnits->m_addr_10, eventDataUnits->m_size_24);
      *a3 = moduleDat->pData_84;
LABEL_17:
      nameChangeRet2 = EventMgr::NameChange(&EvtMgr, (&off_82E438)[a1]);
      __GXLoadImagePack(
        0x10 * (nameChangeRet2[0xA] + 0x10 * (((uint8_t)((nameChangeRet2[4] == 0x73) + 0xD) << 0x10) + nameChangeRet2[9] + 0x107D)),
        0);
      return 1;
    }
    __EventGetTempDataBuffRet = __EventGetTempDataBuff(eventDataUnits->m_size_24);
    eventDataUnits2 = g_R12e_work->eventDataUnits_10[a1];
    g_R12e_TempDataBuff = __EventGetTempDataBuffRet;
    if ( __EventGetTempDataBuffRet )
    {
      memcpy(__EventGetTempDataBuffRet, eventDataUnits2->m_addr_10, eventDataUnits2->m_size_24);
      *a3 = (uint32_t *)__EventGetTempDataBuffRet;
      goto LABEL_17;
    }
    cLog::err_nullsubver(0, 0, "readEvent() : event size too large!![%d]>[%d]", eventDataUnits2->m_size_24, moduleDat->DataSize_8C);
    return 0;
  }
  else
  {
    cDataUnit::setCommand(dataUnit, CMND_ARAM_LOAD, 0, 0);
    return 1;
  }
}

//======================================================================
// r12e_freeEvent_mb
// FO: 0x0059D880 | RVA: 0x0059E480 | VA: 0x0099E480 | address: VERIFIED
// 1.1.0 FO: 0x0059ECA0 | RVA: 0x0059F8A0 | VA: 0x0099F8A0 | code: same
// called by: R12e_removeEnemies_59F500
// call: void __usercall r12e_freeEvent_mb(int a1@<esi>)
//======================================================================
void r12e_freeEvent_mb(int a1)
{
  MODULE_DAT *moduleDat;

  if ( g_R12e_work->eventDataUnits_10[a1] )
  {
    GXCommandQueue_EnqueueCmd(0x10 * ((uint32_t)&unk_D10B00 | (uint8_t)byte_7AD534[a1]));
    GXCommandQueue_EnqueueCmd(0x10 * ((uint32_t)&unk_E10B00 | (uint8_t)byte_7AD534[a1]));
    if ( g_R12e_TempDataBuff )
    {
      SceSleep(1u);
      __EventReleaseTempDataBuff(g_R12e_TempDataBuff);
      g_R12e_TempDataBuff = 0;
    }
    else
    {
      moduleDat = SearchEmModule(0x2Fu);
      if ( moduleDat )
        MemorySwap(
          moduleDat->pData_84,
          g_R12e_work->eventDataUnits_10[a1]->m_addr_10,
          g_R12e_work->eventDataUnits_10[a1]->m_size_24);
    }
    EspEmDataSwapPop(0x2Fu);
    cDataUnit::setCommand(g_R12e_work->eventDataUnits_10[a1], CMND_CLEAR_DATA, 0, 0);
  }
}

//======================================================================
// R12e_createObject_59E570
// FO: 0x0059D970 | RVA: 0x0059E570 | VA: 0x0099E570 | address: VERIFIED
// 1.1.0 FO: 0x0059ED90 | RVA: 0x0059F990 | VA: 0x0099F990 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: Evt_R10BS10_Func_R12E
//======================================================================
R12E_WORK_mb *R12e_createObject_59E570(cEm *em, int a2)
{
  double v2;
  int v3;
  R12E_WORK_mb *result;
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
    result = g_R12e_work;
    for ( i = 0xC0; i < 0xD8; i += 4 )
    {
      obj16 = *(cObj16 **)((char *)&result->emPtr_0 + i);
      if ( obj16 )
      {
        cObj16::clearLostWait(obj16);
        result = g_R12e_work;
        *(cEm **)((char *)&g_R12e_work->emPtr_0 + i) = 0;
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
    result = (R12E_WORK_mb *)0xFFFFFFFF;
    frame = 0;
    v16 = 0xFFFFFFFF;
    v5 = 0xC0;
    v14 = 6;
    do
    {
      if ( !*(cEm **)((char *)&g_R12e_work->emPtr_0 + v5) )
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
        *(cEm **)((char *)&g_R12e_work->emPtr_0 + v5) = em2;
        if ( em2 )
          MotSetObj16((cObj16 *)em2, (uint16_t *)motion, (MOTION_FLAGS_mb)4u, frame);
        v2 = 0.0;
      }
      frame += v3;
      result = (R12E_WORK_mb *)(v16 + 1);
      v5 += 4;
      flag = v14-- == 1;
      ++v16;
    }
    while ( !flag );
  }
  return result;
}

//======================================================================
// uses_Event_GetMod_cModel_getPartsPtr_59E7A0
// FO: 0x0059DBA0 | RVA: 0x0059E7A0 | VA: 0x0099E7A0 | address: VERIFIED
// 1.1.0 FO: 0x0059EFC0 | RVA: 0x0059FBC0 | VA: 0x0099FBC0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: Evt_R10BS00_Func_R12E, Evt_R10BS10_Func_R12E, Evt_R10BS20_Func_R12E, Evt_R10BS21_Func_R12E, Evt_R10BS22_Func_R12E
// call: __thiscall
//======================================================================
char uses_Event_GetMod_cModel_getPartsPtr_59E7A0(cModel *this)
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
// noxref_59FC30
// FO: 0x0059DC10 | RVA: 0x0059E810 | VA: 0x0099E810 | address: VERIFIED
// 1.1.0 FO: 0x0059F030 | RVA: 0x0059FC30 | VA: 0x0099FC30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool noxref_59FC30(Event *this)
{
  uint32_t pAddr;

  pAddr = (uint32_t)this;
  return Event::GetMod(this, &pAddr, "em2f00", 0, 0);
}

//======================================================================
// r12e_setEm
// FO: 0x0059DC30 | RVA: 0x0059E830 | VA: 0x0099E830 | address: VERIFIED
// 1.1.0 FO: 0x0059F050 | RVA: 0x0059FC50 | VA: 0x0099FC50 | code: same
// called by: R12eInit
//======================================================================
cEm *r12e_setEm()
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
// Evt_R10BS00_Func_R12E
// FO: 0x0059DE00 | RVA: 0x0059EA00 | VA: 0x0099EA00 | address: VERIFIED
// 1.1.0 FO: 0x0059F220 | RVA: 0x0059FE20 | VA: 0x0099FE20 | code: same
// address taken by: R12eInit
//======================================================================
void Evt_R10BS00_Func_R12E(Event *pEvent)
{
  Event *event;
  uint32_t FuncType;
  uint32_t v3;
  R12E_WORK_mb *r12eWork;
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
          g_R12e_work->binoPtr_50->quit(g_R12e_work->binoPtr_50, &pG->Camera_74);
          g_R12e_work->binoPtr_50->IDApplication_dtor(g_R12e_work->binoPtr_50, 0);
        }
        SetSstAddAreaFlag(0x800u);
        g_R12e_work->floatIslands_AC[0]->setNoSuspend(g_R12e_work->floatIslands_AC[0], 0);
        g_R12e_work->floatIslands_AC[1]->setNoSuspend(g_R12e_work->floatIslands_AC[1], 0);
        g_R12e_work->floatIslands_AC[2]->setNoSuspend(g_R12e_work->floatIslands_AC[2], 0);
        g_R12e_work->floatIslands_AC[3]->setNoSuspend(g_R12e_work->floatIslands_AC[3], 0);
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
            uses_Event_GetMod_cModel_getPartsPtr_59E7A0((cModel *)event);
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
            r12eWork = g_R12e_work;
            p_bino = &g_R12e_work->bino_5C;
            if ( g_R12e_work == (R12E_WORK_mb *)0xFFFFFFA4 )
              p_bino = 0;
            else
              p_bino->__vftable = &IdBinocular::`vftable';
            r12eWork->binoPtr_50 = p_bino;
            p_bino->init(
              p_bino,
              &pG->Camera_74,
              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x26],
              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x27]);
            if ( event->NowCut_A0 != 1 )
              IdBinocular::cutin(g_R12e_work->binoPtr_50, 0);
            p_focusAnim = &g_R12e_work->focusAnim_9C;
            g_R12e_work->focusAnimPtr_54 = &g_R12e_work->focusAnim_9C;
            FocusAnimation::init(p_focusAnim, 0xFFFFFFFF);
          }
          g_R12e_work->binoPtr_50->move(g_R12e_work->binoPtr_50, &pG->Camera_74);
          break;
        default:
          pEvent = (Event *)LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) && (pG->Flags_STATUS_0_501C[0] & STA_CAM_SHOULDER) != 0 )
          {
            Flags_STATUS_UnsetBit(STA_CAM_SHOULDER_IDX);
            g_R12e_work->binoPtr_50->quit(g_R12e_work->binoPtr_50, &pG->Camera_74);
            g_R12e_work->binoPtr_50->IDApplication_dtor(g_R12e_work->binoPtr_50, 0);
            FocusAnimation::quit(g_R12e_work->focusAnimPtr_54);
          }
          break;
      }
    }
  }
  else
  {
    g_R12e_work->floatIslands_AC[0]->setNoSuspend(g_R12e_work->floatIslands_AC[0], 1);
    g_R12e_work->floatIslands_AC[2]->setNoSuspend(g_R12e_work->floatIslands_AC[2], 1);
  }
}

//======================================================================
// Evt_R10BS10_Func_R12E
// FO: 0x0059E1A0 | RVA: 0x0059EDA0 | VA: 0x0099EDA0 | address: VERIFIED
// 1.1.0 FO: 0x0059F5C0 | RVA: 0x005A01C0 | VA: 0x009A01C0 | code: same
// address taken by: R12eInit
//======================================================================
void Evt_R10BS10_Func_R12E(Event *pEvent)
{
  cLight *KindLight;
  cLight *light;
  R12E_WORK_mb *r12eWork;
  uint32_t j;
  cObj16 *obj16;
  R12E_WORK_mb *r12eWork2;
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
            uses_Event_GetMod_cModel_getPartsPtr_59E7A0((cModel *)pEvent);
            Event::GetMod(pEvent, &v9, "em2f00", 0, 0);
            if ( Event::GetMod(pEvent, &pAddr, "obm1300", 0, 0) )
              *(uint8_t *)(pAddr + 0x1B4) = 8;
            if ( Event::GetMod(pEvent, &pAddr, "pl0000", 0, 0) )
              *(uint32_t *)(pAddr + 4) |= 0x100000u;
          }
          pAddr = LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator>=((float *)&pAddr, 2) && !dword_E7D75C )
          {
            FadeSet_0(1, 7u, 0);
            dword_E7D75C = 1;
          }
          break;
        case 3:
        case 5:
          pAddr = LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) && Event::GetMod(pEvent, &v9, "em2f00", 0, 0) )
          {
            r12eWork2 = g_R12e_work;
            for ( i = 0xC0; i < 0xD8; i += 4 )
            {
              obj162 = *(cObj16 **)((char *)&r12eWork2->emPtr_0 + i);
              if ( obj162 )
              {
                cObj16::clearLostWait(obj162);
                r12eWork2 = g_R12e_work;
                *(cEm **)((char *)&g_R12e_work->emPtr_0 + i) = 0;
              }
            }
          }
          break;
        case 4:
          pAddr = LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) && Event::GetMod(pEvent, &pAddr, "em2f00", 0, 0) )
            R12e_createObject_59E570((cEm *)pAddr, 0);
          pAddr = LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0x28) && Event::GetMod(pEvent, &v9, "em2f00", 0, 0) )
          {
            r12eWork = g_R12e_work;
            for ( j = 0xC0; j < 0xD8; j += 4 )
            {
              obj16 = *(cObj16 **)((char *)&r12eWork->emPtr_0 + j);
              if ( obj16 )
              {
                cObj16::clearLostWait(obj16);
                r12eWork = g_R12e_work;
                *(cEm **)((char *)&g_R12e_work->emPtr_0 + j) = 0;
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
// Evt_R10BS20_Func_R12E
// FO: 0x0059E550 | RVA: 0x0059F150 | VA: 0x0099F150 | address: VERIFIED
// 1.1.0 FO: 0x0059F970 | RVA: 0x005A0570 | VA: 0x009A0570 | code: same
// address taken by: R12eInit
//======================================================================
void Evt_R10BS20_Func_R12E(Event *pEvent)
{
  Event *event;
  int NowCut;
  uint32_t pAddr;

  event = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0:
      pEvent->StatusFlag_44 |= 0x10000000u;
      event->EvtCancelCut_D0 = 9;
      break;
    case 1:
      SetSstAddAreaFlag(0);
      NowCut = event->NowCut_A0;
      if ( NowCut )
      {
        if ( NowCut == 9 )
        {
          pEvent = (Event *)LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0x64) )
            Event::BeginActBtn(event, ActBtn_Cut);
        }
      }
      else
      {
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          uses_Event_GetMod_cModel_getPartsPtr_59E7A0((cModel *)event);
          Event::GetMod(event, &pAddr, "em2f00", 0, 0);
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0) )
          {
            ModelInfoSetTrans((cModel *)pEvent, 2u, 0);
            ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
          }
        }
      }
      break;
    case 2:
      Event::EndActBtn(pEvent);
      g_R12e_work->frameCounter_C = Event::GetActBtnCount(event);
      SetSstAddAreaFlag(0x800u);
      break;
    case 3:
      EventMgr::EvtSndStrPlay(&EvtMgr, EvtMgr.NowExeEvtName_1C, 1, 0x1D, EvtTsfTask, 0.0);
      break;
    default:
      return;
  }
}

//======================================================================
// Evt_R10BS21_Func_R12E
// FO: 0x0059E6F0 | RVA: 0x0059F2F0 | VA: 0x0099F2F0 | address: VERIFIED
// 1.1.0 FO: 0x0059FB10 | RVA: 0x005A0710 | VA: 0x009A0710 | code: same
// address taken by: R12eInit
//======================================================================
void Evt_R10BS21_Func_R12E(Event *pEvent)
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
        uses_Event_GetMod_cModel_getPartsPtr_59E7A0((cModel *)event);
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
// Evt_R10BS22_Func_R12E
// FO: 0x0059E7A0 | RVA: 0x0059F3A0 | VA: 0x0099F3A0 | address: VERIFIED
// 1.1.0 FO: 0x0059FBC0 | RVA: 0x005A07C0 | VA: 0x009A07C0 | code: same
// address taken by: R12eInit
//======================================================================
void Evt_R10BS22_Func_R12E(Event *pEvent)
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
          uses_Event_GetMod_cModel_getPartsPtr_59E7A0((cModel *)event);
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0) )
          {
            ModelInfoSetTrans((cModel *)pEvent, 2u, 0);
            ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
          }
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
// R12e_removeEnemies_59F500
// FO: 0x0059E900 | RVA: 0x0059F500 | VA: 0x0099F500 | address: VERIFIED
// 1.1.0 FO: 0x0059FD20 | RVA: 0x005A0920 | VA: 0x009A0920 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R12eInit
//======================================================================
void R12e_removeEnemies_59F500()
{
  R12E_WORK_mb *r12eWork;
  uint32_t i;
  uint32_t *v2;
  GXColor v3;
  Vec ang;
  Vec pos;

  v3 = 0;
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  r12eWork = g_R12e_work;
  pG->Flags_ROOM_0_174[0] |= 0x40000000u;
  cEmMgr::destroy(&EmMgr, r12eWork->em_0xA2_4);
  EffectEventDelete();
  for ( i = 0; i < DmgMgr.m_nArray_8; ++i )
  {
    v2 = (cDmg_vtbl **)((char *)&DmgMgr.m_Array_4->cManager_cDmg_::__vftable + DmgMgr.m_blockSize_C * i);
    if ( (v2[1] & 0x201) == 1 )
      (*(void (__thiscall **)(uint32_t *, uint32_t))(*v2 + 4))(v2, 0);
  }
  SceSleep(2u);
  while ( cDataUnit::getCondition(g_R12e_work->eventDataUnits_10[4]) != COND_ARAM_OK )
    SceSleep(1u);
  if ( r12e_readEvent_mb(4, 1, (uint32_t **)&v3) )
  {
    EventMgr::SetEvt(&EvtMgr, *(EvdHead **)&v3, 0);
    while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
      SceSleep(1u);
    v3 = (GXColor)0xFF000000;
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    r12e_freeEvent_mb(4);
  }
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
// R12eInit
// FO: 0x0059EB10 | RVA: 0x0059F710 | VA: 0x0099F710 | address: VERIFIED
// 1.1.0 FO: 0x0059FF30 | RVA: 0x005A0B30 | VA: 0x009A0B30 | code: same
// address taken by: prologSt1
//======================================================================
void R12eInit()
{
  cDataUnit **p_eventDataUnits;
  char *nameChangeRet;
  cObj1c *obj1c;
  cObj1c *obj1c2;
  cObj1c *obj1c3;
  cObj1c *obj1c4;
  cObjScr *GroupObjPtr;
  Vec pos;
  Vec ang;

  dword_E7D75C = 0;
  g_R12e_work = (R12E_WORK_mb *)mem_calloc(0xD8u, 0, 0, 1, 0xDu);
  SceExec(0x14u, R12e_removeEnemies_59F500, 0, 0, SCE_PRIO_2, 0);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_WATER, &stru_7AD4E0);
  EmReadSearch(0x2Fu, 0, 0);
  if ( g_R12e_TempDataBuff )
  {
    __EventReleaseTempDataBuff(g_R12e_TempDataBuff);
    g_R12e_TempDataBuff = 0;
  }
  GXCommandQueue_EnqueueCmd(0xD10B210);
  GXCommandQueue_EnqueueCmd(0xE10B210);
  p_eventDataUnits = &g_R12e_work->eventDataUnits_10[4];
  if ( !g_R12e_work->eventDataUnits_10[4] )
  {
    p_eventDataUnits = &g_R12e_work->eventDataUnits_10[4];
    nameChangeRet = EventMgr::NameChange(&EvtMgr, off_82E448);
    *p_eventDataUnits = cDataCtrl::setData(&DC, nameChangeRet);
  }
  if ( *p_eventDataUnits )
    cDataUnit::setCommand(*p_eventDataUnits, CMND_ARAM_LOAD, 0, 0);
  EventMgr::SetFunc(&EvtMgr, "evt_r10bs00_func", Evt_R10BS00_Func_R12E);
  EventMgr::SetFunc(&EvtMgr, "evt_r10bs10_func", Evt_R10BS10_Func_R12E);
  EventMgr::SetFunc(&EvtMgr, "evt_r10bs20_func", Evt_R10BS20_Func_R12E);
  EventMgr::SetFunc(&EvtMgr, "evt_r10bs21_func", Evt_R10BS21_Func_R12E);
  EventMgr::SetFunc(&EvtMgr, "evt_r10bs22_func", Evt_R10BS22_Func_R12E);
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
  g_R12e_work->floatIslands_AC[0] = obj1c;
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
  g_R12e_work->floatIslands_AC[1] = obj1c2;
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
  g_R12e_work->floatIslands_AC[2] = obj1c3;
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
  g_R12e_work->floatIslands_AC[3] = obj1c4;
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
  g_R12e_work->em_0xA2_4 = EmSetFromList2(0xA2u, 1u);
  GroupObjPtr = SmdGetGroupObjPtr(0x58);
  RoomEfmRegist(GroupObjPtr, 0x60u);
  SetSstAddAreaFlag(0x800u);
  r12e_setEm();
}

//======================================================================
// dynInit_flt_E7D764_plusPi_702800
// FO: 0x00701C00 | RVA: 0x00702800 | VA: 0x00B02800 | address: VERIFIED
// 1.1.0 FO: 0x00702F50 | RVA: 0x00703B50 | VA: 0x00B03B50 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D764_plusPi_702800()
{
  flt_E7D764 = flt_82E454 + 3.141592741012573;
}

