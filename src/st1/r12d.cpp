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
//======================================================================
int __usercall r12d_readEvent_mb@<eax>(int a1@<esi>, int a2, uint32_t **a3)
{
  cDataUnit **v3; // edi
  char *v4; // eax
  cDataUnit *v5; // ecx
  MODULE_DAT *v7; // edi
  cDataUnit *v8; // edx
  void *TempDataBuff; // ebx
  char *v10; // eax

  v3 = &g_R12d_work->eventDataUnits_10[a1];
  if ( !*v3 )
  {
    v3 = &g_R12d_work->eventDataUnits_10[a1];
    v4 = EventMgr::NameChange(&EvtMgr, (&off_82E3FC)[a1]);
    *v3 = cDataCtrl::setData(&DC, v4);
  }
  v5 = *v3;
  if ( !*v3 )
    return 0;
  if ( a2 )
  {
    if ( !cDataUnit::waitLoadOk(v5) )
    {
      cDataUnit::setCommand(g_R12d_work->eventDataUnits_10[a1], CMND_CLEAR_DATA, 0, 0);
      cLog::err_nullsubver(0, 0, "readEvent() : out of memory (0x%x)", g_R12d_work->eventDataUnits_10[a1]->m_size_24);
      return 0;
    }
    EspEmDataSwapPush(0x2Fu);
    v7 = SearchEmModule(0x2Fu);
    if ( !v7 )
      return 0;
    v8 = g_R12d_work->eventDataUnits_10[a1];
    if ( v8->m_size_24 <= v7->DataSize_8C )
    {
      MemorySwap(v7->pData_84, v8->m_addr_10, v8->m_size_24);
      *a3 = v7->pData_84;
LABEL_13:
      v10 = EventMgr::NameChange(&EvtMgr, (&off_82E3FC)[a1]);
      __GXLoadImagePack(
        0x10 * (v10[0xA] + 0x10 * (((unsigned __int8)((v10[4] == 0x73) + 0xD) << 0x10) + v10[9] + 0x107D)),
        0);
      return 1;
    }
    TempDataBuff = __EventGetTempDataBuff(v8->m_size_24);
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
      v7->DataSize_8C);
    return 0;
  }
  else
  {
    cDataUnit::setCommand(v5, CMND_ARAM_LOAD, 0, 0);
    return 1;
  }
}

//======================================================================
// r12d_freeEvent_mb
// FO: 0x0059B540 | RVA: 0x0059C140 | VA: 0x0099C140 | address: VERIFIED
// 1.1.0 FO: 0x0059C960 | RVA: 0x0059D560 | VA: 0x0099D560 | code: same
// called by: R12d_chkEmDie_mb, R12d_chkWater_mb, r12d_GakeEvent_mb
//======================================================================
void __usercall r12d_freeEvent_mb(int a1@<esi>)
{
  MODULE_DAT *v1; // eax

  if ( g_R12d_work->eventDataUnits_10[a1] )
  {
    GXCommandQueue_EnqueueCmd(0x10 * ((unsigned int)&unk_D10B00 | (unsigned __int8)byte_7AD4CC[a1]));
    GXCommandQueue_EnqueueCmd(0x10 * ((unsigned int)&unk_E10B00 | (unsigned __int8)byte_7AD4CC[a1]));
    if ( g_R12d_TempDataBuff )
    {
      SceSleep(1u);
      __EventReleaseTempDataBuff(g_R12d_TempDataBuff);
      g_R12d_TempDataBuff = 0;
    }
    else
    {
      v1 = SearchEmModule(0x2Fu);
      if ( v1 )
        MemorySwap(
          v1->pData_84,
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
void __cdecl r12d_em2fTentacleMove(cEm *a1, int a2)
{
  double v2; // st7
  int v3; // ebx
  unsigned int v4; // eax
  int v5; // edi
  uint32_t v6; // esi
  cEm *v7; // eax
  bool v8; // zf
  R12D_WORK_mb *v9; // eax
  unsigned int i; // esi
  cObj16 *v11; // ecx
  uint32_t pAddr; // [esp+4h] [ebp-38h] BYREF
  uint32_t v13; // [esp+8h] [ebp-34h] BYREF
  cEm *pEm; // [esp+Ch] [ebp-30h]
  int v15; // [esp+10h] [ebp-2Ch]
  uint32_t v16; // [esp+14h] [ebp-28h] BYREF
  unsigned int v17; // [esp+18h] [ebp-24h]
  uint32_t frame; // [esp+1Ch] [ebp-20h]
  Vec pAng; // [esp+20h] [ebp-1Ch] BYREF
  Vec pPos; // [esp+2Ch] [ebp-10h] BYREF

  pEm = a1;
  if ( a2 )
  {
    v9 = g_R12d_work;
    for ( i = 0xC0; i < 0xD8; i += 4 )
    {
      v11 = *(cObj16 **)((char *)&v9->emPtr_0 + i);
      if ( v11 )
      {
        cObj16::clearLostWait(v11);
        v9 = g_R12d_work;
        *(cEm **)((char *)&g_R12d_work->emPtr_0 + i) = 0;
      }
    }
  }
  else
  {
    EventMgr::GetBin(&EvtMgr, &pAddr, "obj/objmodel/obm3100.bin", 0);
    EventMgr::GetBin(&EvtMgr, &v13, "obj/objmodel/obm3100.tpl", 0);
    EventMgr::GetBin(&EvtMgr, &v16, "obj/objmodel/obm31000.fcv", 0);
    v2 = 0.0;
    v3 = (*(_WORD *)v16 & 0x3FFF) / 6;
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
          case 0u:
            v6 = 0x1E;
            break;
          case 1u:
            v6 = 0x1F;
            break;
          case 2u:
            v6 = 0x20;
            break;
          case 3u:
            v6 = 0x21;
            break;
          case 4u:
            v6 = 0x22;
            break;
          default:
            v6 = 0x1D;
            break;
        }
        pPos.x = v2;
        pPos.y = v2;
        pPos.z = v2;
        pAng.x = 1.5707964;
        pAng.y = v2;
        pAng.z = fRand1_1() * 3.141592741012573;
        v7 = (cEm *)SetObj16((cModelData *)pAddr, (_DWORD *)v13, pEm, pEm, v6, 0xAu, &pPos, &pAng);
        *(cEm **)((char *)&g_R12d_work->emPtr_0 + v5) = v7;
        if ( v7 )
          MotSetObj16((cObj16 *)v7, (uint16_t *)v16, (MOTION_FLAGS_mb)4u, frame);
        v2 = 0.0;
      }
      frame += v3;
      v4 = v17 + 1;
      v5 += 4;
      v8 = v15-- == 1;
      ++v17;
    }
    while ( !v8 );
  }
}

//======================================================================
// Evt_R10BSXX_Func_Pl0f_R12D
// FO: 0x0059B860 | RVA: 0x0059C460 | VA: 0x0099C460 | address: VERIFIED
// 1.1.0 FO: 0x0059CC80 | RVA: 0x0059D880 | VA: 0x0099D880 | code: same
// name: LIKELY (was uses_Event_GetMod_cModel_getPartsPtr_59C460; copy of Evt_R10BSXX_Func_Pl0f in st1/r10b.cpp)
// called by: Evt_R10BS00_Func_R12D, Evt_R10BS10_Func_R12D, Evt_R10BS20_Func_R12D, Evt_R10BS21_Func_R12D, Evt_R10BS22_Func_R12D
//======================================================================
char __thiscall Evt_R10BSXX_Func_Pl0f_R12D(cModel *this)
{
  cParts *PartsPtr; // eax
  uint32_t pAddr; // [esp+0h] [ebp-4h] BYREF

  pAddr = (uint32_t)this;
  LOBYTE(PartsPtr) = Event::GetMod((Event *)this, &pAddr, "pl0f00", 0, 0);
  if ( (_BYTE)PartsPtr == 1 )
  {
    *(_DWORD *)(pAddr + 4) |= 0x80u;
    *(_BYTE *)(pAddr + 0x1B4) = 4;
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
//======================================================================
bool __thiscall Evt_R10BSXX_Func_Em2f_R12D(Event *this)
{
  uint32_t pAddr; // [esp+0h] [ebp-4h] BYREF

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
  EM_LIST pData; // [esp+4h] [ebp-24h] BYREF

  pData.s_ang_12.z = 0;
  pData.s_ang_12.y = 0xF445;
  pData.s_ang_12.x = 0;
  pData.s_pos_C.z = 0x81C;
  *(_DWORD *)&pData.s_pos_C.x = 0xFF7EF01C;
  *(_WORD *)&pData.id_1 = 0x27;
  pData.set_3 = 0;
  pData.flag_4 = 0;
  pData.Character_B = 0;
  pData.hp_8 = 0x3E8;
  pData.Guard_r_1A = 0;
  EmSetEvent(&pData);
  pData.s_ang_12.y = 0xE60C;
  pData.s_pos_C.z = 0xA14;
  *(_DWORD *)&pData.s_pos_C.x = 0xFF7EEF70;
  *(_WORD *)&pData.id_1 = 0x27;
  pData.set_3 = 0;
  pData.flag_4 = 0;
  pData.Character_B = 0;
  pData.hp_8 = 0x3E8;
  pData.Guard_r_1A = 0;
  EmSetEvent(&pData);
  pData.s_ang_12.y = 0xE60C;
  pData.s_pos_C.z = 0x766;
  *(_DWORD *)&pData.s_pos_C.x = 0xFF7EEF28;
  *(_WORD *)&pData.id_1 = 0x27;
  pData.set_3 = 0;
  pData.flag_4 = 0;
  pData.Character_B = 0;
  pData.hp_8 = 0x3E8;
  pData.Guard_r_1A = 0;
  EmSetEvent(&pData);
  pData.s_ang_12.y = 0xF445;
  pData.s_pos_C.z = 0x8F5;
  *(_DWORD *)&pData.s_pos_C.x = 0xFF7EEFA2;
  *(_WORD *)&pData.id_1 = 0x27;
  pData.set_3 = 0;
  pData.flag_4 = 0;
  pData.Character_B = 0;
  pData.hp_8 = 0x3E8;
  pData.Guard_r_1A = 0;
  EmSetEvent(&pData);
  *(_DWORD *)&pData.s_pos_C.x = 0xFF7EF093;
  pData.s_pos_C.z = 0x93A;
  pData.s_ang_12.y = 0xF445;
  *(_WORD *)&pData.id_1 = 0x27;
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
void __cdecl Evt_R10BS00_Func_R12D(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  R12D_WORK_mb *v4; // eax
  IdBinocular *p_bino_5C; // ecx
  FocusAnimation *p_focusAnim_9C; // ecx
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
      switch ( v1->NowCut_A0 )
      {
        case 0:
          pEvent = (Event *)LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) )
          {
            Evt_R10BSXX_Func_Pl0f_R12D((cModel *)v1);
            Event::GetMod(v1, &pAddr, "em2f00", 0, 0);
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            {
              pEvent->be_flag_4 &= ~0x1000000u;
              pEvent[1].Name_18[7] = 1;
            }
          }
          pEvent = (Event *)LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator>=((float *)&pEvent, 2) && !dword_E7D748 )
          {
            FadeSet_0(1, 7u, 0);
            dword_E7D748 = 1;
          }
          break;
        case 1:
        case 3:
        case 7:
          pEvent = (Event *)LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) && (pG->Flags_STATUS_0_501C[0] & STA_CAM_SHOULDER) == 0 )
          {
            Flags_STATUS_SetBit(STA_CAM_SHOULDER_IDX);
            v4 = g_R12d_work;
            p_bino_5C = &g_R12d_work->bino_5C;
            if ( g_R12d_work == (R12D_WORK_mb *)0xFFFFFFA4 )
              p_bino_5C = 0;
            else
              p_bino_5C->__vftable = &IdBinocular::`vftable';
            v4->binoPtr_50 = p_bino_5C;
            p_bino_5C->init(
              p_bino_5C,
              &pG->Camera_74,
              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x26],
              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x27]);
            if ( v1->NowCut_A0 != 1 )
              IdBinocular::cutin(g_R12d_work->binoPtr_50, 0);
            p_focusAnim_9C = &g_R12d_work->focusAnim_9C;
            g_R12d_work->focusAnimPtr_54 = &g_R12d_work->focusAnim_9C;
            FocusAnimation::init(p_focusAnim_9C, 0xFFFFFFFF);
          }
          g_R12d_work->binoPtr_50->move(g_R12d_work->binoPtr_50, &pG->Camera_74);
          break;
        default:
          pEvent = (Event *)LODWORD(v1->NowFrame_98);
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
// E7D748: using guessed type int dword_E7D748;

//======================================================================
// Evt_R10BS10_Func_R12D
// FO: 0x0059BEB0 | RVA: 0x0059CAB0 | VA: 0x0099CAB0 | address: VERIFIED
// 1.1.0 FO: 0x0059D2D0 | RVA: 0x0059DED0 | VA: 0x0099DED0 | code: same
// address taken by: R12dInit
//======================================================================
void __cdecl Evt_R10BS10_Func_R12D(Event *pEvent)
{
  cLight *KindLight; // eax
  cLight *v2; // edi
  R12D_WORK_mb *v3; // eax
  unsigned int j; // esi
  cObj16 *v5; // ecx
  R12D_WORK_mb *v6; // eax
  unsigned int i; // esi
  cObj16 *v8; // ecx
  uint32_t v9; // [esp+4h] [ebp-Ch] BYREF
  uint32_t pAddr; // [esp+8h] [ebp-8h] BYREF

  switch ( pEvent->FuncType_F0 )
  {
    case 1u:
      SetSstAddAreaFlag(0);
      if ( pEvent->NowCut_A0 == 3 )
      {
        pAddr = LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
        {
          if ( Event::GetMod(pEvent, &pAddr, "pl0000", 0, 0) )
          {
            KindLight = cLightMgr::getKindLight(&LightMgr, 1u);
            v2 = KindLight;
            if ( KindLight )
            {
              cLight::setPartsNo(KindLight, 7u);
              cLight::setParent(v2, (cModel *)pAddr);
              cLight::setTrans(v2, 1);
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
              *(_BYTE *)(pAddr + 0x1B4) = 8;
            if ( Event::GetMod(pEvent, &pAddr, "pl0000", 0, 0) )
              *(_DWORD *)(pAddr + 4) |= 0x100000u;
          }
          break;
        case 3:
        case 5:
          pAddr = LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) && Event::GetMod(pEvent, &v9, "em2f00", 0, 0) )
          {
            v6 = g_R12d_work;
            for ( i = 0xC0; i < 0xD8; i += 4 )
            {
              v8 = *(cObj16 **)((char *)&v6->emPtr_0 + i);
              if ( v8 )
              {
                cObj16::clearLostWait(v8);
                v6 = g_R12d_work;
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
            v3 = g_R12d_work;
            for ( j = 0xC0; j < 0xD8; j += 4 )
            {
              v5 = *(cObj16 **)((char *)&v3->emPtr_0 + j);
              if ( v5 )
              {
                cObj16::clearLostWait(v5);
                v3 = g_R12d_work;
                *(cEm **)((char *)&g_R12d_work->emPtr_0 + j) = 0;
              }
            }
          }
          break;
        default:
          return;
      }
      break;
    case 2u:
      SetSstAddAreaFlag(0x800u);
      break;
    case 3u:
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
void __cdecl Evt_R10BS20_Func_R12D(Event *pEvent)
{
  Event *v1; // esi
  int NowCut_A0; // eax
  uint32_t pAddr; // [esp+8h] [ebp-4h] BYREF

  v1 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0u:
      pEvent->StatusFlag_44 |= 0x10000000u;
      v1->EvtCancelCut_D0 = 9;
      break;
    case 1u:
      SetSstAddAreaFlag(0);
      NowCut_A0 = v1->NowCut_A0;
      if ( NowCut_A0 )
      {
        if ( NowCut_A0 == 9 )
        {
          pEvent = (Event *)LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0x64) )
            Event::BeginActBtn(v1, ActBtn_Cut);
        }
      }
      else
      {
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          Evt_R10BSXX_Func_Pl0f_R12D((cModel *)v1);
          Event::GetMod(v1, &pAddr, "em2f00", 0, 0);
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
          {
            ModelInfoSetTrans((cModel *)pEvent, 2u, 0);
            ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
          }
        }
      }
      break;
    case 2u:
      Event::EndActBtn(pEvent);
      g_R12d_work->frameCounter_C = Event::GetActBtnCount(v1);
      SetSstAddAreaFlag(0x800u);
      break;
    case 3u:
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
void __cdecl Evt_R10BS21_Func_R12D(Event *pEvent)
{
  Event *v1; // esi

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    SetSstAddAreaFlag(0);
    if ( !v1->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        Evt_R10BSXX_Func_Pl0f_R12D((cModel *)v1);
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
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
void __cdecl Evt_R10BS22_Func_R12D(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  int NowCut_A0; // eax

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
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
      NowCut_A0 = v1->NowCut_A0;
      if ( NowCut_A0 )
      {
        if ( NowCut_A0 == 1 )
        {
          pEvent = (Event *)LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) )
          {
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            {
              ModelInfoSetTrans((cModel *)pEvent, 2u, 1);
              ModelInfoSetTrans((cModel *)pEvent, 6u, 1);
            }
          }
        }
      }
      else
      {
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          Evt_R10BSXX_Func_Pl0f_R12D((cModel *)v1);
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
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
void __cdecl R12d_chkEmDie_mb()
{
  cEm *EmPtrFromList; // eax
  cEm *emPtr_0; // ebx
  cEm *v2; // eax
  R12D_WORK_mb *v3; // ecx
  uint32_t i; // esi
  _DWORD *v5; // ecx
  Event *ppEvt; // [esp+Ch] [ebp-8h] BYREF
  EvdHead *addr; // [esp+10h] [ebp-4h] BYREF

  SceSleep(1u);
  EmPtrFromList = GetEmPtrFromList(0xA0u);
  emPtr_0 = g_R12d_work->emPtr_0;
  g_R12d_work->em_0xA0_8 = EmPtrFromList;
  Cckpt.m_LifeMeter_0.m_pEm_0 = emPtr_0;
  while ( !emPtr_0 || cEm::checkStatus(emPtr_0, EM_STATUS_ACTIVE) )
LABEL_25:
    SceSleep(1u);
  SndRoomStrStop(0);
  SndEventStrStop(0);
  v2 = GetEmPtrFromList(0xA0u);
  if ( v2 )
    ((void (__thiscall *)(cEm *))v2->__vftable[1].endEvent)(v2);
  SceEventStart(0);
  v3 = g_R12d_work;
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  cEmMgr::destroy(&EmMgr, v3->emPtr_0);
  EffectEventDelete();
  for ( i = 0; i < DmgMgr.m_nArray_8; ++i )
  {
    v5 = (cDmg_vtbl **)((char *)&DmgMgr.m_Array_4->cManager_cDmg_::__vftable + i * DmgMgr.m_blockSize_C);
    if ( (v5[1] & 0x201) == 1 )
      (*(void (__thiscall **)(_DWORD *, _DWORD))(*v5 + 4))(v5, 0);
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
void __cdecl __noreturn R12d_chkWater_mb()
{
  GLOBAL_WK *v0; // eax
  uint32_t i; // esi
  _DWORD *v2; // ecx
  cDataUnit **eventDataUnits_10; // esi
  char *v4; // eax
  cEm *EmPtrFromList; // eax
  EvdHead *addr[3]; // [esp+14h] [ebp-1Ch] BYREF
  float v7[3]; // [esp+20h] [ebp-10h] BYREF

  while ( 1 )
  {
    v0 = pG;
    if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 && (pG->Flags_ROOM_0_174[2] & 0x20000000) != 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x40000000u;
      cEmMgr::destroy(&EmMgr, g_R12d_work->em_0xA2_4);
      EffectEventDelete();
      for ( i = 0; i < DmgMgr.m_nArray_8; ++i )
      {
        v2 = (cDmg_vtbl **)((char *)&DmgMgr.m_Array_4->cManager_cDmg_::__vftable + i * DmgMgr.m_blockSize_C);
        if ( (v2[1] & 0x201) == 1 )
          (*(void (__thiscall **)(_DWORD *, _DWORD))(*v2 + 4))(v2, 0);
      }
      SceSleep(2u);
      if ( r12d_readEvent_mb(4, 1, (uint32_t **)addr) )
      {
        EventMgr::SetEvt(&EvtMgr, addr[0], 0);
        while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
          SceSleep(1u);
        r12d_freeEvent_mb(4);
      }
      eventDataUnits_10 = g_R12d_work->eventDataUnits_10;
      if ( !g_R12d_work->eventDataUnits_10[0] )
      {
        eventDataUnits_10 = g_R12d_work->eventDataUnits_10;
        v4 = EventMgr::NameChange(&EvtMgr, off_82E3FC);
        *eventDataUnits_10 = cDataCtrl::setData(&DC, v4);
      }
      if ( *eventDataUnits_10 )
        cDataUnit::setCommand(*eventDataUnits_10, CMND_ARAM_LOAD, 0, 0);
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
        ((void (__thiscall *)(cEm *, float *, _DWORD))EmPtrFromList->__vftable[1].beginEvent)(EmPtrFromList, v7, -1.12);
      }
      pPL->ot_type_12F = 0;
      v0 = pG;
    }
    if ( (v0->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
    {
      if ( (v0->Flags_ROOM_0_174[2] & 0x40000000) == 0 )
        goto LABEL_24;
      v0->Flags_ROOM_0_174[0] &= ~0x80000000;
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
      if ( (v0->Flags_ROOM_0_174[2] & 0x80000000) == 0 )
        goto LABEL_24;
      v0->Flags_ROOM_0_174[0] |= 0x80000000;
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
    v0 = pG;
LABEL_24:
    if ( (v0->Flags_STATUS_1_5020[0] & STA_PL_BOAT) != 0 )
    {
      if ( (v0->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
        goto LABEL_30;
      v0->Flags_ROOM_0_174[0] |= 0x20000000u;
      EffectEspDelete(ESP_CORE_FLAG_NONE, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 3u, 0);
    }
    else
    {
      if ( (v0->Flags_ROOM_0_174[0] & 0x20000000) == 0 )
        goto LABEL_30;
      v0->Flags_ROOM_0_174[0] &= ~0x20000000u;
      EffectEspDelete(ESP_CORE_FLAG_NONE, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 3u, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    }
    v0 = pG;
LABEL_30:
    if ( (v0->Flags_STATUS_1_5020[0] & STA_PL_BOAT) != 0 )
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
void __cdecl r12d_GakeEvent_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  GXColor v1; // [esp+8h] [ebp-20h] BYREF
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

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
void __cdecl R12dInit()
{
  cDataUnit **v0; // esi
  char *v1; // eax
  cObj1c *v2; // eax
  cObj1c *v3; // eax
  cObj1c *v4; // eax
  cObj1c *v5; // eax
  cObjScr *GroupObjPtr; // eax
  Vec pos; // [esp+0h] [ebp-1Ch] BYREF
  Vec ang; // [esp+Ch] [ebp-10h] BYREF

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
  v0 = &g_R12d_work->eventDataUnits_10[3];
  if ( !g_R12d_work->eventDataUnits_10[3] )
  {
    v0 = &g_R12d_work->eventDataUnits_10[3];
    v1 = EventMgr::NameChange(&EvtMgr, off_82E408);
    *v0 = cDataCtrl::setData(&DC, v1);
  }
  if ( *v0 )
    cDataUnit::setCommand(*v0, CMND_ARAM_LOAD, 0, 0);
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
  v2 = SetFloatIsland(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1E]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         &pos,
         &ang);
  g_R12d_work->floatIslands_AC[0] = v2;
  if ( v2 )
  {
    v2->scale_AC.x = 1.5;
    v2->scale_AC.y = 1.5;
    v2->scale_AC.z = 1.5;
    cObj1c::setMotion(
      v2,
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
  v3 = SetFloatIsland(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1E]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         &pos,
         &ang);
  g_R12d_work->floatIslands_AC[1] = v3;
  if ( v3 )
  {
    v3->scale_AC.x = 2.0;
    v3->scale_AC.y = 2.0;
    v3->scale_AC.z = 2.0;
    cObj1c::setMotion(
      v3,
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
  v4 = SetFloatIsland(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1E]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         &pos,
         &ang);
  g_R12d_work->floatIslands_AC[2] = v4;
  if ( v4 )
  {
    v4->scale_AC.x = 1.7;
    v4->scale_AC.y = 1.7;
    v4->scale_AC.z = 1.7;
    cObj1c::setMotion(
      v4,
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
  v5 = SetFloatIsland(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1E]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         &pos,
         &ang);
  g_R12d_work->floatIslands_AC[3] = v5;
  if ( v5 )
  {
    v5->scale_AC.x = 1.5;
    v5->scale_AC.y = 1.5;
    v5->scale_AC.z = 1.5;
    cObj1c::setMotion(
      v5,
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
// E7D748: using guessed type int dword_E7D748;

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
// 82E418: using guessed type float flt_82E418;
// E7D750: using guessed type float flt_E7D750;

