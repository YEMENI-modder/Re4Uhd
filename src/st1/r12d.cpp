// st1/r12d.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 16 | FO 0x0059B330 .. 0x00701BE0

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_7AD478 = { 1u, 1u, 44u, 1u, 47u, 1u, 46u, 1u, 45u, 1u, 32u, 1u, 32u, 1u, 43u, 1u, 47u }; // EXE VA 0x00BAC9A8 (1.1.0: 0x00BAD470) WEAK
char byte_7AD4CC[12] = { ' ', '!', '\"', '\0', '\x10', '\0', '\0', '\0', '\0', '\0', '\0', '\0' }; // weak | EXE VA 0x00BACA04 (1.1.0: 0x00BAD4CC) WEAK
char *off_82E3FC = "evd/r10bs20.evd"; // idb | EXE VA 0x00C2AB8C (1.1.0: 0x00C2E3FC) VERIFIED
char *off_82E408 = "evd/r10bs00.evd"; // idb | EXE VA 0x00C2AB98 (1.1.0: 0x00C2E408) VERIFIED
float flt_82E418 = 1.5707964; // weak | EXE VA 0x00C2ABA8 (1.1.0: 0x00C2E418) VERIFIED
R12D_WORK_mb *g_R12d_work; // EXE VA 0x01279EC4 (1.1.0: 0x0127D744) LIKELY
int dword_E7D748; // weak | EXE VA 0x01279EC8 (1.1.0: 0x0127D748) VERIFIED
void *g_R12d_TempDataBuff; // idb | EXE VA 0x01279ECC (1.1.0: 0x0127D74C) LIKELY
float flt_E7D750; // weak | EXE VA 0x01279ED0 (1.1.0: 0x0127D750) VERIFIED

//======================================================================
// r12d_readEvent_mb
// FO: 0x0059B330 | RVA: 0x0059BF30 | VA: 0x0099BF30 | address: VERIFIED
// 1.1.0 FO: 0x0059C750 | RVA: 0x0059D350 | VA: 0x0099D350 | code: same
// called by: R12d_chkEmDie_mb, R12d_chkWater_mb, r12d_GakeEvent_mb
// call: int __usercall r12d_readEvent_mb@<eax>(int a1@<esi>, int a2, uint32_t **a3)
//======================================================================
int r12d_readEvent_mb(int a1, int a2, uint32_t **a3)
{
  cDataUnit **p_eventDataUnits;
  char *nameChangeRet;
  cDataUnit *dataUnit;
  MODULE_DAT *moduleDat;
  cDataUnit *eventDataUnits;
  void *TempDataBuff;
  char *nameChangeRet2;

  p_eventDataUnits = &g_R12d_work->eventDataUnits_10[a1];
  if ( !*p_eventDataUnits )
  {
    p_eventDataUnits = &g_R12d_work->eventDataUnits_10[a1];
    nameChangeRet = EventMgr::NameChange(&EvtMgr, (&off_82E3FC)[a1]);
    *p_eventDataUnits = cDataCtrl::setData(&DC, nameChangeRet);
  }
  dataUnit = *p_eventDataUnits;
  if ( !*p_eventDataUnits )
    return 0;
  if ( a2 )
  {
    if ( !cDataUnit::waitLoadOk(dataUnit) )
    {
      cDataUnit::setCommand(g_R12d_work->eventDataUnits_10[a1], CMND_CLEAR_DATA, 0, 0);
      cLog::err_nullsubver(0, 0, "readEvent() : out of memory (0x%x)", g_R12d_work->eventDataUnits_10[a1]->m_size_24);
      return 0;
    }
    EspEmDataSwapPush(0x2Fu);
    moduleDat = SearchEmModule(0x2Fu);
    if ( !moduleDat )
      return 0;
    eventDataUnits = g_R12d_work->eventDataUnits_10[a1];
    if ( eventDataUnits->m_size_24 <= moduleDat->DataSize_8C )
    {
      MemorySwap(moduleDat->pData_84, eventDataUnits->m_addr_10, eventDataUnits->m_size_24);
      *a3 = moduleDat->pData_84;
LABEL_13:
      nameChangeRet2 = EventMgr::NameChange(&EvtMgr, (&off_82E3FC)[a1]);
      __GXLoadImagePack(
        0x10 * (nameChangeRet2[0xA] + 0x10 * (((uint8_t)((nameChangeRet2[4] == 0x73) + 0xD) << 0x10) + nameChangeRet2[9] + 0x107D)),
        0);
      return 1;
    }
    TempDataBuff = __EventGetTempDataBuff(eventDataUnits->m_size_24);
    g_R12d_TempDataBuff = TempDataBuff;
    if ( TempDataBuff )
    {
      memcpy(TempDataBuff, g_R12d_work->eventDataUnits_10[a1]->m_addr_10, g_R12d_work->eventDataUnits_10[a1]->m_size_24);
      *a3 = (uint32_t *)TempDataBuff;
      goto LABEL_13;
    }
    cLog::err_nullsubver(
      0,
      0,
      "readEvent() : event size too large!![%d]>[%d]",
      g_R12d_work->eventDataUnits_10[a1]->m_size_24,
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
// r12d_freeEvent_mb
// FO: 0x0059B540 | RVA: 0x0059C140 | VA: 0x0099C140 | address: VERIFIED
// 1.1.0 FO: 0x0059C960 | RVA: 0x0059D560 | VA: 0x0099D560 | code: same
// called by: R12d_chkEmDie_mb, R12d_chkWater_mb, r12d_GakeEvent_mb
// call: void __usercall r12d_freeEvent_mb(int a1@<esi>)
//======================================================================
void r12d_freeEvent_mb(int a1)
{
  MODULE_DAT *moduleDat;

  if ( g_R12d_work->eventDataUnits_10[a1] )
  {
    GXCommandQueue_EnqueueCmd(0x10 * ((uint32_t)&unk_D10B00 | (uint8_t)byte_7AD4CC[a1]));
    GXCommandQueue_EnqueueCmd(0x10 * ((uint32_t)&unk_E10B00 | (uint8_t)byte_7AD4CC[a1]));
    if ( g_R12d_TempDataBuff )
    {
      SceSleep(1u);
      __EventReleaseTempDataBuff(g_R12d_TempDataBuff);
      g_R12d_TempDataBuff = 0;
    }
    else
    {
      moduleDat = SearchEmModule(0x2Fu);
      if ( moduleDat )
        MemorySwap(
          moduleDat->pData_84,
          g_R12d_work->eventDataUnits_10[a1]->m_addr_10,
          g_R12d_work->eventDataUnits_10[a1]->m_size_24);
    }
    EspEmDataSwapPop(0x2Fu);
    cDataUnit::setCommand(g_R12d_work->eventDataUnits_10[a1], CMND_CLEAR_DATA, 0, 0);
  }
}

//======================================================================
// r12d_em2fTentacleMove
// FO: 0x0059B630 | RVA: 0x0059C230 | VA: 0x0099C230 | address: VERIFIED
// 1.1.0 FO: 0x0059CA50 | RVA: 0x0059D650 | VA: 0x0099D650 | code: same
// name: LIKELY (was R12d_createObject_59C230; copy of em2fTentacleMove in st1/r10b.cpp)
// called by: Evt_R10BS10_Func_R12D
//======================================================================
void r12d_em2fTentacleMove(cEm *em, int a2)
{
  double v2;
  int v3;
  uint32_t v4;
  int v5;
  uint32_t parts_no;
  cEm *em2;
  bool flag;
  R12D_WORK_mb *r12dWork;
  uint32_t i;
  cObj16 *obj16;
  uint32_t pAddr;
  uint32_t tpl;
  cEm *pEm;
  int v15;
  uint32_t motion;
  uint32_t v17;
  uint32_t frame;
  Vec pAng;
  Vec pPos;

  pEm = em;
  if ( a2 )
  {
    r12dWork = g_R12d_work;
    for ( i = 0xC0; i < 0xD8; i += 4 )
    {
      obj16 = *(cObj16 **)((char *)&r12dWork->emPtr_0 + i);
      if ( obj16 )
      {
        cObj16::clearLostWait(obj16);
        r12dWork = g_R12d_work;
        *(cEm **)((char *)&g_R12d_work->emPtr_0 + i) = 0;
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
    v4 = 0xFFFFFFFF;
    frame = 0;
    v17 = 0xFFFFFFFF;
    v5 = 0xC0;
    v15 = 6;
    do
    {
      if ( !*(cEm **)((char *)&g_R12d_work->emPtr_0 + v5) )
      {
        switch ( v4 )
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
        *(cEm **)((char *)&g_R12d_work->emPtr_0 + v5) = em2;
        if ( em2 )
          MotSetObj16((cObj16 *)em2, (uint16_t *)motion, (MOTION_FLAGS_mb)4u, frame);
        v2 = 0.0;
      }
      frame += v3;
      v4 = v17 + 1;
      v5 += 4;
      flag = v15-- == 1;
      ++v17;
    }
    while ( !flag );
  }
}

//======================================================================
// Evt_R10BSXX_Func_Pl0f_R12D
// FO: 0x0059B860 | RVA: 0x0059C460 | VA: 0x0099C460 | address: VERIFIED
// 1.1.0 FO: 0x0059CC80 | RVA: 0x0059D880 | VA: 0x0099D880 | code: same
// name: LIKELY (was uses_Event_GetMod_cModel_getPartsPtr_59C460; copy of Evt_R10BSXX_Func_Pl0f in st1/r10b.cpp)
// called by: Evt_R10BS00_Func_R12D, Evt_R10BS10_Func_R12D, Evt_R10BS20_Func_R12D, Evt_R10BS21_Func_R12D, Evt_R10BS22_Func_R12D
// call: __thiscall
//======================================================================
char Evt_R10BSXX_Func_Pl0f_R12D(cModel *this)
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
// Evt_R10BSXX_Func_Em2f_R12D
// FO: 0x0059B8D0 | RVA: 0x0059C4D0 | VA: 0x0099C4D0 | address: VERIFIED
// 1.1.0 FO: 0x0059CCF0 | RVA: 0x0059D8F0 | VA: 0x0099D8F0 | code: same
// name: LIKELY (was noxref_59D8F0; copy of Evt_R10BSXX_Func_Em2f in st1/r10b.cpp)
// called by: nobody found
// call: __thiscall
//======================================================================
bool Evt_R10BSXX_Func_Em2f_R12D(Event *this)
{
  uint32_t pAddr;

  pAddr = (uint32_t)this;
  return Event::GetMod(this, &pAddr, "em2f00", 0, 0);
}

//======================================================================
// r12d_setEm
// FO: 0x0059B8F0 | RVA: 0x0059C4F0 | VA: 0x0099C4F0 | address: VERIFIED
// 1.1.0 FO: 0x0059CD10 | RVA: 0x0059D910 | VA: 0x0099D910 | code: same
// called by: R12dInit
//======================================================================
cEm *r12d_setEm()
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
// Evt_R10BS00_Func_R12D
// FO: 0x0059BAC0 | RVA: 0x0059C6C0 | VA: 0x0099C6C0 | address: VERIFIED
// 1.1.0 FO: 0x0059CEE0 | RVA: 0x0059DAE0 | VA: 0x0099DAE0 | code: same
// address taken by: R12dInit
//======================================================================
void Evt_R10BS00_Func_R12D(Event *pEvent)
{
  Event *event;
  uint32_t FuncType;
  uint32_t v3;
  R12D_WORK_mb *r12dWork;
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
          g_R12d_work->binoPtr_50->quit(g_R12d_work->binoPtr_50, &pG->Camera_74);
          g_R12d_work->binoPtr_50->IDApplication_dtor(g_R12d_work->binoPtr_50, 0);
        }
        SetSstAddAreaFlag(0x800u);
        g_R12d_work->floatIslands_AC[0]->setNoSuspend(g_R12d_work->floatIslands_AC[0], 0);
        g_R12d_work->floatIslands_AC[1]->setNoSuspend(g_R12d_work->floatIslands_AC[1], 0);
        g_R12d_work->floatIslands_AC[2]->setNoSuspend(g_R12d_work->floatIslands_AC[2], 0);
        g_R12d_work->floatIslands_AC[3]->setNoSuspend(g_R12d_work->floatIslands_AC[3], 0);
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
            Evt_R10BSXX_Func_Pl0f_R12D((cModel *)event);
            Event::GetMod(event, &pAddr, "em2f00", 0, 0);
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            {
              pEvent->be_flag_4 &= ~0x1000000u;
              pEvent[1].Name_18[7] = 1;
            }
          }
          pEvent = (Event *)LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator>=((float *)&pEvent, 2) && !dword_E7D748 )
          {
            FadeSet_0(1, 7u, 0);
            dword_E7D748 = 1;
          }
          break;
        case 1:
        case 3:
        case 7:
          pEvent = (Event *)LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) && (pG->Flags_STATUS_0_501C[0] & STA_CAM_SHOULDER) == 0 )
          {
            Flags_STATUS_SetBit(STA_CAM_SHOULDER_IDX);
            r12dWork = g_R12d_work;
            p_bino = &g_R12d_work->bino_5C;
            if ( g_R12d_work == (R12D_WORK_mb *)0xFFFFFFA4 )
              p_bino = 0;
            else
              p_bino->__vftable = &IdBinocular::`vftable';
            r12dWork->binoPtr_50 = p_bino;
            p_bino->init(
              p_bino,
              &pG->Camera_74,
              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x26],
              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x27]);
            if ( event->NowCut_A0 != 1 )
              IdBinocular::cutin(g_R12d_work->binoPtr_50, 0);
            p_focusAnim = &g_R12d_work->focusAnim_9C;
            g_R12d_work->focusAnimPtr_54 = &g_R12d_work->focusAnim_9C;
            FocusAnimation::init(p_focusAnim, 0xFFFFFFFF);
          }
          g_R12d_work->binoPtr_50->move(g_R12d_work->binoPtr_50, &pG->Camera_74);
          break;
        default:
          pEvent = (Event *)LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) && (pG->Flags_STATUS_0_501C[0] & STA_CAM_SHOULDER) != 0 )
          {
            Flags_STATUS_UnsetBit(STA_CAM_SHOULDER_IDX);
            g_R12d_work->binoPtr_50->quit(g_R12d_work->binoPtr_50, &pG->Camera_74);
            g_R12d_work->binoPtr_50->IDApplication_dtor(g_R12d_work->binoPtr_50, 0);
            FocusAnimation::quit(g_R12d_work->focusAnimPtr_54);
          }
          break;
      }
    }
  }
  else
  {
    g_R12d_work->floatIslands_AC[0]->setNoSuspend(g_R12d_work->floatIslands_AC[0], 1);
    g_R12d_work->floatIslands_AC[2]->setNoSuspend(g_R12d_work->floatIslands_AC[2], 1);
  }
}

//======================================================================
// Evt_R10BS10_Func_R12D
// FO: 0x0059BEB0 | RVA: 0x0059CAB0 | VA: 0x0099CAB0 | address: VERIFIED
// 1.1.0 FO: 0x0059D2D0 | RVA: 0x0059DED0 | VA: 0x0099DED0 | code: same
// address taken by: R12dInit
//======================================================================
void Evt_R10BS10_Func_R12D(Event *pEvent)
{
  cLight *KindLight;
  cLight *light;
  R12D_WORK_mb *r12dWork;
  uint32_t j;
  cObj16 *obj16;
  R12D_WORK_mb *r12dWork2;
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
            Evt_R10BSXX_Func_Pl0f_R12D((cModel *)pEvent);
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
            r12dWork2 = g_R12d_work;
            for ( i = 0xC0; i < 0xD8; i += 4 )
            {
              obj162 = *(cObj16 **)((char *)&r12dWork2->emPtr_0 + i);
              if ( obj162 )
              {
                cObj16::clearLostWait(obj162);
                r12dWork2 = g_R12d_work;
                *(cEm **)((char *)&g_R12d_work->emPtr_0 + i) = 0;
              }
            }
          }
          break;
        case 4:
          pAddr = LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) && Event::GetMod(pEvent, &pAddr, "em2f00", 0, 0) )
            r12d_em2fTentacleMove((cEm *)pAddr, 0);
          pAddr = LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0x28) && Event::GetMod(pEvent, &v9, "em2f00", 0, 0) )
          {
            r12dWork = g_R12d_work;
            for ( j = 0xC0; j < 0xD8; j += 4 )
            {
              obj16 = *(cObj16 **)((char *)&r12dWork->emPtr_0 + j);
              if ( obj16 )
              {
                cObj16::clearLostWait(obj16);
                r12dWork = g_R12d_work;
                *(cEm **)((char *)&g_R12d_work->emPtr_0 + j) = 0;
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
// Evt_R10BS20_Func_R12D
// FO: 0x0059C210 | RVA: 0x0059CE10 | VA: 0x0099CE10 | address: VERIFIED
// 1.1.0 FO: 0x0059D630 | RVA: 0x0059E230 | VA: 0x0099E230 | code: same
// address taken by: R12dInit
//======================================================================
void Evt_R10BS20_Func_R12D(Event *pEvent)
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
          Evt_R10BSXX_Func_Pl0f_R12D((cModel *)event);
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
      g_R12d_work->frameCounter_C = Event::GetActBtnCount(event);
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
// Evt_R10BS21_Func_R12D
// FO: 0x0059C3B0 | RVA: 0x0059CFB0 | VA: 0x0099CFB0 | address: VERIFIED
// 1.1.0 FO: 0x0059D7D0 | RVA: 0x0059E3D0 | VA: 0x0099E3D0 | code: same
// address taken by: R12dInit
//======================================================================
void Evt_R10BS21_Func_R12D(Event *pEvent)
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
        Evt_R10BSXX_Func_Pl0f_R12D((cModel *)event);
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
// Evt_R10BS22_Func_R12D
// FO: 0x0059C460 | RVA: 0x0059D060 | VA: 0x0099D060 | address: VERIFIED
// 1.1.0 FO: 0x0059D880 | RVA: 0x0059E480 | VA: 0x0099E480 | code: same
// address taken by: R12dInit
//======================================================================
void Evt_R10BS22_Func_R12D(Event *pEvent)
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
          Evt_R10BSXX_Func_Pl0f_R12D((cModel *)event);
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
// R12d_chkEmDie_mb
// FO: 0x0059C5C0 | RVA: 0x0059D1C0 | VA: 0x0099D1C0 | address: VERIFIED
// 1.1.0 FO: 0x0059D9E0 | RVA: 0x0059E5E0 | VA: 0x0099E5E0 | code: same
// address taken by: R12d_chkWater_mb
//======================================================================
void R12d_chkEmDie_mb()
{
  cEm *EmPtrFromList;
  cEm *emPtr;
  cEm *em;
  R12D_WORK_mb *r12dWork;
  uint32_t i;
  uint32_t *v5;
  Event *ppEvt;
  EvdHead *addr;

  SceSleep(1u);
  EmPtrFromList = GetEmPtrFromList(0xA0u);
  emPtr = g_R12d_work->emPtr_0;
  g_R12d_work->em_0xA0_8 = EmPtrFromList;
  Cckpt.m_LifeMeter_0.m_pEm_0 = emPtr;
  while ( !emPtr || cEm::checkStatus(emPtr, EM_STATUS_ACTIVE) )
LABEL_25:
    SceSleep(1u);
  SndRoomStrStop(0);
  SndEventStrStop(0);
  em = GetEmPtrFromList(0xA0u);
  if ( em )
    ((void (__thiscall *)(cEm *))em->__vftable[1].endEvent)(em);
  SceEventStart(0);
  r12dWork = g_R12d_work;
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  cEmMgr::destroy(&EmMgr, r12dWork->emPtr_0);
  EffectEventDelete();
  for ( i = 0; i < DmgMgr.m_nArray_8; ++i )
  {
    v5 = (cDmg_vtbl **)((char *)&DmgMgr.m_Array_4->cManager_cDmg_::__vftable + i * DmgMgr.m_blockSize_C);
    if ( (v5[1] & 0x201) == 1 )
      (*(void (__thiscall **)(uint32_t *, uint32_t))(*v5 + 4))(v5, 0);
  }
  SceSleep(2u);
  EventMgr::DivEvent(&EvtMgr, 1);
  if ( r12d_readEvent_mb(0, 1, (uint32_t **)&addr) )
  {
    if ( !EventMgr::SetEvt(&EvtMgr, addr, 0) )
      g_R12d_work->frameCounter_C = 0x1E;
    while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
      SceSleep(1u);
    r12d_freeEvent_mb(0);
  }
  if ( g_R12d_work->frameCounter_C >= 0xF )
  {
    if ( r12d_readEvent_mb(2, 1, (uint32_t **)&addr) )
    {
      if ( EventMgr::SetEvt(&EvtMgr, addr, &ppEvt) )
        ppEvt->StatusFlag_44 |= 0x400u;
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
      r12d_freeEvent_mb(2);
    }
    goto LABEL_24;
  }
  if ( !r12d_readEvent_mb(1, 1, (uint32_t **)&addr) )
  {
LABEL_24:
    EventMgr::DivEvent(&EvtMgr, 0);
    SceEventEnd(0);
    SceSetChapterEnd(CHAPTER_1_3, 6);
    goto LABEL_25;
  }
  if ( EventMgr::SetEvt(&EvtMgr, addr, (Event **)&addr) )
  {
    addr->SizePac_44 |= 0x100000u;
    addr->SizePac_44 |= 0x200u;
  }
  while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
    SceSleep(1u);
}

//======================================================================
// R12d_chkWater_mb
// FO: 0x0059C900 | RVA: 0x0059D500 | VA: 0x0099D500 | address: VERIFIED
// 1.1.0 FO: 0x0059DD20 | RVA: 0x0059E920 | VA: 0x0099E920 | code: same
// address taken by: R12dInit
//======================================================================
void R12d_chkWater_mb()
{
  GLOBAL_WK *game;
  uint32_t i;
  uint32_t *v2;
  cDataUnit **eventDataUnits;
  char *nameChangeRet;
  cEm *EmPtrFromList;
  EvdHead *addr[3];
  float v7[3];

  while ( 1 )
  {
    game = pG;
    if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 && (pG->Flags_ROOM_0_174[2] & 0x20000000) != 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x40000000u;
      cEmMgr::destroy(&EmMgr, g_R12d_work->em_0xA2_4);
      EffectEventDelete();
      for ( i = 0; i < DmgMgr.m_nArray_8; ++i )
      {
        v2 = (cDmg_vtbl **)((char *)&DmgMgr.m_Array_4->cManager_cDmg_::__vftable + i * DmgMgr.m_blockSize_C);
        if ( (v2[1] & 0x201) == 1 )
          (*(void (__thiscall **)(uint32_t *, uint32_t))(*v2 + 4))(v2, 0);
      }
      SceSleep(2u);
      if ( r12d_readEvent_mb(4, 1, (uint32_t **)addr) )
      {
        EventMgr::SetEvt(&EvtMgr, addr[0], 0);
        while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
          SceSleep(1u);
        r12d_freeEvent_mb(4);
      }
      eventDataUnits = g_R12d_work->eventDataUnits_10;
      if ( !g_R12d_work->eventDataUnits_10[0] )
      {
        eventDataUnits = g_R12d_work->eventDataUnits_10;
        nameChangeRet = EventMgr::NameChange(&EvtMgr, off_82E3FC);
        *eventDataUnits = cDataCtrl::setData(&DC, nameChangeRet);
      }
      if ( *eventDataUnits )
        cDataUnit::setCommand(*eventDataUnits, CMND_ARAM_LOAD, 0, 0);
      GamePointBossReset();
      g_R12d_work->emPtr_0 = EmSetFromList2(0xA1u, 1u);
      SceExec(0x14u, R12d_chkEmDie_mb, 0, 0, SCE_PRIO_2, 0);
      CameraControl::Comeback(&CamCtrl, 0);
      cLightMgr::update(&LightMgr, 0, 0);
      addr[2] = (EvdHead *)0xFF000000;
      addr[1] = 0;
      FadeSet(FADE_NO_SCENARIO, 0xFF000000, 0, 0x28u, 0, 0x80000000);
      EmPtrFromList = GetEmPtrFromList(0xA0u);
      if ( EmPtrFromList )
      {
        v7[0] = 67713.0;
        v7[1] = EmPtrFromList->pos_94.y;
        v7[2] = -31975.0;
        ((void (__thiscall *)(cEm *, float *, uint32_t))EmPtrFromList->__vftable[1].beginEvent)(EmPtrFromList, v7, -1.12);
      }
      pPL->ot_type_12F = 0;
      game = pG;
    }
    if ( (game->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
    {
      if ( (game->Flags_ROOM_0_174[2] & 0x40000000) == 0 )
        goto LABEL_24;
      game->Flags_ROOM_0_174[0] &= ~0x80000000;
      EffectEspDelete(ESP_CORE_FLAG_NONE, 2u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 2u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 2u, 0);
      EffectEspDelete(ESP_CORE_FLAG_NONE, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 3u, 0);
      SceSleep(5u);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    }
    else
    {
      if ( (game->Flags_ROOM_0_174[2] & 0x80000000) == 0 )
        goto LABEL_24;
      game->Flags_ROOM_0_174[0] |= 0x80000000;
      EffectEspDelete(ESP_CORE_FLAG_NONE, 2u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 2u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 2u, 0);
      EffectEspDelete(ESP_CORE_FLAG_NONE, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 3u, 0);
      SceSleep(5u);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    }
    game = pG;
LABEL_24:
    if ( (game->Flags_STATUS_1_5020[0] & STA_PL_BOAT) != 0 )
    {
      if ( (game->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
        goto LABEL_30;
      game->Flags_ROOM_0_174[0] |= 0x20000000u;
      EffectEspDelete(ESP_CORE_FLAG_NONE, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 3u, 0);
    }
    else
    {
      if ( (game->Flags_ROOM_0_174[0] & 0x20000000) == 0 )
        goto LABEL_30;
      game->Flags_ROOM_0_174[0] &= ~0x20000000u;
      EffectEspDelete(ESP_CORE_FLAG_NONE, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 3u, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    }
    game = pG;
LABEL_30:
    if ( (game->Flags_STATUS_1_5020[0] & STA_PL_BOAT) != 0 )
      Estgen45SetTargetCamera(1);
    else
      Estgen45SetTargetCamera(0);
    SceSleep(1u);
  }
}

//======================================================================
// r12d_GakeEvent_mb
// FO: 0x0059CDA0 | RVA: 0x0059D9A0 | VA: 0x0099D9A0 | address: VERIFIED
// 1.1.0 FO: 0x0059E1C0 | RVA: 0x0059EDC0 | VA: 0x0099EDC0 | code: same
// address taken by: R12dInit
//======================================================================
void r12d_GakeEvent_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  GXColor v1;
  Vec ang;
  Vec pos;

  v1 = 0;
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    SceAtSetEnable(4u, 0);
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    pG->Flags_SCENARIO_2_52D4[0] |= SCF_R100_OFFICERS_FOUND;
    SceEventStart(0);
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    EffectEspDelete(ESP_CORE_FLAG_NONE, 2u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, 2u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, 2u, 0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, 3u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, 3u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, 3u, 0);
    SceSleep(5u);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    cEmMgr::destroy(&EmMgr, g_R12d_work->em_0xA2_4);
    cManager_cDmg_::beginEvent(&DmgMgr, 0);
    EffectEventDelete();
    SceSleep(2u);
    while ( cDataUnit::getCondition(g_R12d_work->eventDataUnits_10[3]) != COND_ARAM_OK )
      SceSleep(1u);
    if ( r12d_readEvent_mb(3, 1, (uint32_t **)&v1) )
    {
      EventMgr::SetEvt(&EvtMgr, *(EvdHead **)&v1, 0);
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
      v1 = (GXColor)0xFF000000;
      FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
      r12d_freeEvent_mb(3);
    }
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    SceSleep(4u);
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
}

//======================================================================
// R12dInit
// FO: 0x0059D060 | RVA: 0x0059DC60 | VA: 0x0099DC60 | address: VERIFIED
// 1.1.0 FO: 0x0059E480 | RVA: 0x0059F080 | VA: 0x0099F080 | code: same
// address taken by: prologSt1
//======================================================================
void R12dInit()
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

  dword_E7D748 = 0;
  g_R12d_work = (R12D_WORK_mb *)mem_calloc(0xD8u, 0, 0, 1, 0xDu);
  SceExec(0x14u, R12d_chkWater_mb, 0, 2u, SCE_PRIO_2, 0);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_WATER, &stru_7AD478);
  EmReadSearch(0x2Fu, 0, 0);
  SceExec(0x14u, r12d_GakeEvent_mb, 0, 0, SCE_PRIO_2, 0);
  if ( g_R12d_TempDataBuff )
  {
    __EventReleaseTempDataBuff(g_R12d_TempDataBuff);
    g_R12d_TempDataBuff = 0;
  }
  GXCommandQueue_EnqueueCmd(0xD10B210);
  GXCommandQueue_EnqueueCmd(0xE10B210);
  p_eventDataUnits = &g_R12d_work->eventDataUnits_10[3];
  if ( !g_R12d_work->eventDataUnits_10[3] )
  {
    p_eventDataUnits = &g_R12d_work->eventDataUnits_10[3];
    nameChangeRet = EventMgr::NameChange(&EvtMgr, off_82E408);
    *p_eventDataUnits = cDataCtrl::setData(&DC, nameChangeRet);
  }
  if ( *p_eventDataUnits )
    cDataUnit::setCommand(*p_eventDataUnits, CMND_ARAM_LOAD, 0, 0);
  EventMgr::SetFunc(&EvtMgr, "evt_r10bs00_func", Evt_R10BS00_Func_R12D);
  EventMgr::SetFunc(&EvtMgr, "evt_r10bs10_func", Evt_R10BS10_Func_R12D);
  EventMgr::SetFunc(&EvtMgr, "evt_r10bs20_func", Evt_R10BS20_Func_R12D);
  EventMgr::SetFunc(&EvtMgr, "evt_r10bs21_func", Evt_R10BS21_Func_R12D);
  EventMgr::SetFunc(&EvtMgr, "evt_r10bs22_func", Evt_R10BS22_Func_R12D);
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
  g_R12d_work->floatIslands_AC[0] = obj1c;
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
  g_R12d_work->floatIslands_AC[1] = obj1c2;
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
  g_R12d_work->floatIslands_AC[2] = obj1c3;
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
  g_R12d_work->floatIslands_AC[3] = obj1c4;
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
  g_R12d_work->em_0xA2_4 = EmSetFromList2(0xA2u, 1u);
  GroupObjPtr = SmdGetGroupObjPtr(0x58);
  RoomEfmRegist(GroupObjPtr, 0x60u);
  SetSstAddAreaFlag(0x800u);
  r12d_setEm();
}

//======================================================================
// dynInit_flt_E7D750_plusPi_7027E0
// FO: 0x00701BE0 | RVA: 0x007027E0 | VA: 0x00B027E0 | address: VERIFIED
// 1.1.0 FO: 0x00702F30 | RVA: 0x00703B30 | VA: 0x00B03B30 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D750_plusPi_7027E0()
{
  flt_E7D750 = flt_82E418 + 3.141592741012573;
}

