// st1/r10b.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 26 | FO 0x004D2960 .. 0x004D4E50

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_72EA00 = { 1u, 1u, 44u, 1u, 47u, 1u, 46u, 1u, 45u, 1u, 32u, 1u, 32u, 1u, 43u, 1u, 47u }; // EXE VA 0x00B2D4D0 (1.1.0: 0x00B2E9F8) WEAK
char byte_72EB1C[8] = { ' ', '!', '\"', '\0', '\x10', '\0', '\0', '\0' }; // weak | EXE VA 0x00B2D5F4 (1.1.0: 0x00B2EB1C) WEAK
char *off_827D94 = "evd/r10bs20.evd"; // idb | EXE VA 0x00C2452C (1.1.0: 0x00C27D94) VERIFIED
char *off_827D98 = "evd/r10bs21.evd"; // idb | EXE VA 0x00C24530 (1.1.0: 0x00C27D98) VERIFIED
char *off_827D9C = "evd/r10bs22.evd"; // idb | EXE VA 0x00C24534 (1.1.0: 0x00C27D9C) VERIFIED
char *off_827DA0 = "evd/r10bs00.evd"; // idb | EXE VA 0x00C24538 (1.1.0: 0x00C27DA0) VERIFIED
char *off_827DA4 = "evd/r10bs10.evd"; // idb | EXE VA 0x00C2453C (1.1.0: 0x00C27DA4) VERIFIED
R10B_WORK_mb *g_R10b_work; // EXE VA 0x00C79928 (1.1.0: 0x00C7D1A8) LIKELY
void *g_R10b_TempDataBuff; // idb | EXE VA 0x00C7992C (1.1.0: 0x00C7D1AC) LIKELY

//======================================================================
// r10b_readEvent
// FO: 0x004D2960 | RVA: 0x004D3560 | VA: 0x008D3560 | address: VERIFIED
// 1.1.0 FO: 0x004D3BD0 | RVA: 0x004D47D0 | VA: 0x008D47D0 | code: same
// GameCube name: readEvent
// called by: R10b_chkEmDie, R10b_chkWater, r10b_GakeEvent
//======================================================================
int __usercall r10b_readEvent@<eax>(int a1@<esi>, int a2, uint32_t **a3)
{
  cDataUnit **v3; // edi
  char *v4; // eax
  cDataUnit *v5; // ecx
  MODULE_DAT *v7; // eax
  cDataUnit *v8; // edx
  MODULE_DAT *v9; // edi
  void *TempDataBuff; // ebx
  cDataUnit *v11; // eax
  char *v12; // eax

  if ( a3 )
    *a3 = 0;
  v3 = &g_R10b_work->eventDataUnits_10[a1];
  if ( !*v3 )
  {
    v3 = &g_R10b_work->eventDataUnits_10[a1];
    v4 = EventMgr::NameChange(&EvtMgr, (&off_827D94)[a1]);
    *v3 = cDataCtrl::setData(&DC, v4);
  }
  v5 = *v3;
  if ( !*v3 )
    return 0;
  if ( a2 )
  {
    if ( !cDataUnit::waitLoadOk(v5) )
    {
      cDataUnit::setCommand(g_R10b_work->eventDataUnits_10[a1], CMND_CLEAR_DATA, 0, 0);
      cLog::err_nullsubver(0, 0, "readEvent() : out of memory (0x%x)", g_R10b_work->eventDataUnits_10[a1]->m_size_24);
      return 0;
    }
    EspEmDataSwapPush(0x2Fu);
    v7 = SearchEmModule(0x2Fu);
    v8 = g_R10b_work->eventDataUnits_10[a1];
    v9 = v7;
    if ( v8->m_size_24 <= v7->DataSize_8C )
    {
      MemorySwap(v7->pData_84, v8->m_addr_10, v8->m_size_24);
      *a3 = v9->pData_84;
LABEL_14:
      v12 = EventMgr::NameChange(&EvtMgr, (&off_827D94)[a1]);
      __GXLoadImagePack(
        0x10 * (v12[0xA] + 0x10 * (((unsigned __int8)((v12[4] == 0x73) + 0xD) << 0x10) + v12[9] + 0x107D)),
        0);
      return 1;
    }
    TempDataBuff = __EventGetTempDataBuff(v8->m_size_24);
    v11 = g_R10b_work->eventDataUnits_10[a1];
    g_R10b_TempDataBuff = TempDataBuff;
    if ( TempDataBuff )
    {
      memcpy(TempDataBuff, v11->m_addr_10, v11->m_size_24);
      *a3 = (uint32_t *)TempDataBuff;
      goto LABEL_14;
    }
    cLog::err_nullsubver(0, 0, "readEvent() : event size too large!![%d]>[%d]", v11->m_size_24, v9->DataSize_8C);
    return 0;
  }
  else
  {
    cDataUnit::setCommand(v5, CMND_ARAM_LOAD, 0, 0);
    return 1;
  }
}

//======================================================================
// r10b_freeEvent
// FO: 0x004D2B60 | RVA: 0x004D3760 | VA: 0x008D3760 | address: VERIFIED
// 1.1.0 FO: 0x004D3DD0 | RVA: 0x004D49D0 | VA: 0x008D49D0 | code: same
// GameCube name: freeEvent
// called by: R10b_chkEmDie, R10b_chkWater, r10b_GakeEvent
//======================================================================
void __usercall r10b_freeEvent(int a1@<esi>)
{
  MODULE_DAT *v1; // eax

  if ( g_R10b_work->eventDataUnits_10[a1] )
  {
    GXCommandQueue_EnqueueCmd(0x10 * ((unsigned int)&unk_D10B00 | (unsigned __int8)byte_72EB1C[a1]));
    GXCommandQueue_EnqueueCmd(0x10 * ((unsigned int)&unk_E10B00 | (unsigned __int8)byte_72EB1C[a1]));
    if ( g_R10b_TempDataBuff )
    {
      SceSleep(1u);
      __EventReleaseTempDataBuff(g_R10b_TempDataBuff);
      g_R10b_TempDataBuff = 0;
    }
    else
    {
      v1 = SearchEmModule(0x2Fu);
      MemorySwap(
        v1->pData_84,
        g_R10b_work->eventDataUnits_10[a1]->m_addr_10,
        g_R10b_work->eventDataUnits_10[a1]->m_size_24);
    }
    EspEmDataSwapPop(0x2Fu);
    cDataUnit::setCommand(g_R10b_work->eventDataUnits_10[a1], CMND_CLEAR_DATA, 0, 0);
  }
}

//======================================================================
// THIS_PTR_ADDR_4D4AB0
// FO: 0x004D2C40 | RVA: 0x004D3840 | VA: 0x008D3840 | address: VERIFIED
// 1.1.0 FO: 0x004D3EB0 | RVA: 0x004D4AB0 | VA: 0x008D4AB0 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_4D4AB0(void *this, int a2)
{
  return this;
}

//======================================================================
// em2fTentacleMove
// FO: 0x004D2C50 | RVA: 0x004D3850 | VA: 0x008D3850 | address: VERIFIED
// 1.1.0 FO: 0x004D3EC0 | RVA: 0x004D4AC0 | VA: 0x008D4AC0 | code: same
// called by: Evt_R10BS10_Func
//======================================================================
char __cdecl em2fTentacleMove(cEm *a1, int a2)
{
  unsigned int v2; // eax
  double v3; // st7
  int v4; // ebx
  int v5; // edi
  uint32_t v6; // esi
  cEm *v7; // eax
  bool v8; // zf
  unsigned int i; // esi
  cObj16 *v10; // ecx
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
    v2 = (unsigned int)g_R10b_work;
    for ( i = 0xC0; i < 0xD8; i += 4 )
    {
      v10 = *(cObj16 **)(i + v2);
      if ( v10 )
      {
        cObj16::clearLostWait(v10);
        v2 = (unsigned int)g_R10b_work;
        *(cEm **)((char *)&g_R10b_work->emPtr_0 + i) = 0;
      }
    }
  }
  else
  {
    LOBYTE(v2) = EventMgr::GetBin(&EvtMgr, &pAddr, "obj/objmodel/obm3100.bin", 0);
    if ( (_BYTE)v2 )
    {
      LOBYTE(v2) = EventMgr::GetBin(&EvtMgr, &v13, "obj/objmodel/obm3100.tpl", 0);
      if ( (_BYTE)v2 )
      {
        LOBYTE(v2) = EventMgr::GetBin(&EvtMgr, &v16, "obj/objmodel/obm31000.fcv", 0);
        if ( (_BYTE)v2 )
        {
          v3 = 0.0;
          v4 = (*(_WORD *)v16 & 0x3FFF) / 6;
          v2 = 0xFFFFFFFF;
          frame = 0;
          v17 = 0xFFFFFFFF;
          v5 = 0xC0;
          v15 = 6;
          do
          {
            if ( !*(cEm **)((char *)&g_R10b_work->emPtr_0 + v5) )
            {
              switch ( v2 )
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
              pPos.x = v3;
              pPos.y = v3;
              pPos.z = v3;
              pAng.x = 1.5707964;
              pAng.y = v3;
              pAng.z = fRand1_1() * 3.141592741012573;
              v7 = (cEm *)SetObj16((cModelData *)pAddr, (_DWORD *)v13, pEm, pEm, v6, 0xAu, &pPos, &pAng);
              *(cEm **)((char *)&g_R10b_work->emPtr_0 + v5) = v7;
              if ( v7 )
                MotSetObj16((cObj16 *)v7, (uint16_t *)v16, (MOTION_FLAGS_mb)4u, frame);
              v3 = 0.0;
            }
            frame += v4;
            v2 = v17 + 1;
            v5 += 4;
            v8 = v15-- == 1;
            ++v17;
          }
          while ( !v8 );
        }
      }
    }
  }
  return v2;
}

//======================================================================
// Evt_R10BSXX_Func_Pl0f
// FO: 0x004D2EA0 | RVA: 0x004D3AA0 | VA: 0x008D3AA0 | address: VERIFIED
// 1.1.0 FO: 0x004D4110 | RVA: 0x004D4D10 | VA: 0x008D4D10 | code: same
// called by: Evt_R10BS00_Func, Evt_R10BS10_Func, Evt_R10BS20_Func, Evt_R10BS21_Func, Evt_R10BS22_Func
//======================================================================
void __cdecl Evt_R10BSXX_Func_Pl0f(Event *pEvent)
{
  uint32_t v1; // ecx
  cParts *PartsPtr; // eax
  uint32_t pAddr; // [esp+0h] [ebp-4h] BYREF

  pAddr = v1;
  if ( Event::GetMod(pEvent, &pAddr, "pl0f00", 0, 0) )
  {
    *(_DWORD *)(pAddr + 4) |= 0x80u;
    *(_BYTE *)(pAddr + 0x1B4) = 4;
    PartsPtr = cModel::getPartsPtr((cModel *)pAddr, 3);
    PartsPtr->scale_AC.x = 0.0;
    PartsPtr->scale_AC.y = 0.0;
    PartsPtr->scale_AC.z = 0.0;
  }
}
// 4D4D13: variable 'v1' is possibly undefined

//======================================================================
// Evt_R10BSXX_Func_Em2f
// FO: 0x004D2F10 | RVA: 0x004D3B10 | VA: 0x008D3B10 | address: VERIFIED
// 1.1.0 FO: 0x004D4180 | RVA: 0x004D4D80 | VA: 0x008D4D80 | code: same
// called by: Evt_R10BS00_Func, Evt_R10BS10_Func, Evt_R10BS20_Func
//======================================================================
void __cdecl Evt_R10BSXX_Func_Em2f(Event *pEvent)
{
  uint32_t v1; // ecx
  uint32_t pAddr; // [esp+0h] [ebp-4h] BYREF

  pAddr = v1;
  Event::GetMod(pEvent, &pAddr, "em2f00", 0, 0);
}
// 4D4D83: variable 'v1' is possibly undefined

//======================================================================
// r10b_setEm
// FO: 0x004D2F40 | RVA: 0x004D3B40 | VA: 0x008D3B40 | address: VERIFIED
// 1.1.0 FO: 0x004D41B0 | RVA: 0x004D4DB0 | VA: 0x008D4DB0 | code: same
// called by: R10bInit
//======================================================================
cEm *r10b_setEm()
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
// R10bGameOver
// FO: 0x004D3110 | RVA: 0x004D3D10 | VA: 0x008D3D10 | address: VERIFIED
// 1.1.0 FO: 0x004D4380 | RVA: 0x004D4F80 | VA: 0x008D4F80 | code: same
// called by: WinMain, systemResetCheck_unused
//======================================================================
BYTE R10bGameOver()
{
  if ( g_R10b_TempDataBuff )
  {
    __EventReleaseTempDataBuff(g_R10b_TempDataBuff);
    g_R10b_TempDataBuff = 0;
  }
  GXCommandQueue_SetParameter(0xDu);
  return GXCommandQueue_SetParameter(0xEu);
}

//======================================================================
// Evt_R10BS00_Func
// FO: 0x004D3150 | RVA: 0x004D3D50 | VA: 0x008D3D50 | address: VERIFIED
// 1.1.0 FO: 0x004D43C0 | RVA: 0x004D4FC0 | VA: 0x008D4FC0 | code: same
// address taken by: R10bInit
//======================================================================
void __cdecl Evt_R10BS00_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  R10B_WORK_mb *v4; // eax
  IdBinocular *p_bino_5C; // ecx
  FocusAnimation *p_focusAnim_9C; // ecx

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
          g_R10b_work->binoPtr_50->quit(g_R10b_work->binoPtr_50, &pG->Camera_74);
          g_R10b_work->binoPtr_50->IDApplication_dtor(g_R10b_work->binoPtr_50, 0);
        }
        SetSstAddAreaFlag(0x800u);
        g_R10b_work->floatIslands_AC[0]->setNoSuspend(g_R10b_work->floatIslands_AC[0], 0);
        g_R10b_work->floatIslands_AC[1]->setNoSuspend(g_R10b_work->floatIslands_AC[1], 0);
        g_R10b_work->floatIslands_AC[2]->setNoSuspend(g_R10b_work->floatIslands_AC[2], 0);
        g_R10b_work->floatIslands_AC[3]->setNoSuspend(g_R10b_work->floatIslands_AC[3], 0);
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
            Evt_R10BSXX_Func_Pl0f(v1);
            Evt_R10BSXX_Func_Em2f(v1);
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            {
              pEvent->be_flag_4 &= ~0x1000000u;
              pEvent[1].Name_18[7] = 1;
            }
          }
          break;
        case 1:
        case 3:
        case 7:
          pEvent = (Event *)LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) && (pG->Flags_STATUS_0_501C[0] & STA_CAM_SHOULDER) == 0 )
          {
            Flags_STATUS_SetBit(STA_CAM_SHOULDER_IDX);
            v4 = g_R10b_work;
            p_bino_5C = &g_R10b_work->bino_5C;
            if ( g_R10b_work == (R10B_WORK_mb *)0xFFFFFFA4 )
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
              IdBinocular::cutin(g_R10b_work->binoPtr_50, 0);
            p_focusAnim_9C = &g_R10b_work->focusAnim_9C;
            g_R10b_work->focusAnimPtr_54 = &g_R10b_work->focusAnim_9C;
            FocusAnimation::init(p_focusAnim_9C, 0xFFFFFFFF);
          }
          g_R10b_work->binoPtr_50->move(g_R10b_work->binoPtr_50, &pG->Camera_74);
          break;
        default:
          pEvent = (Event *)LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) && (pG->Flags_STATUS_0_501C[0] & STA_CAM_SHOULDER) != 0 )
          {
            Flags_STATUS_UnsetBit(STA_CAM_SHOULDER_IDX);
            g_R10b_work->binoPtr_50->quit(g_R10b_work->binoPtr_50, &pG->Camera_74);
            g_R10b_work->binoPtr_50->IDApplication_dtor(g_R10b_work->binoPtr_50, 0);
            FocusAnimation::quit(g_R10b_work->focusAnimPtr_54);
          }
          break;
      }
    }
  }
  else
  {
    g_R10b_work->floatIslands_AC[0]->setNoSuspend(g_R10b_work->floatIslands_AC[0], 1);
    g_R10b_work->floatIslands_AC[2]->setNoSuspend(g_R10b_work->floatIslands_AC[2], 1);
  }
}

//======================================================================
// Evt_R10BS10_Func
// FO: 0x004D34D0 | RVA: 0x004D40D0 | VA: 0x008D40D0 | address: VERIFIED
// 1.1.0 FO: 0x004D4740 | RVA: 0x004D5340 | VA: 0x008D5340 | code: same
// address taken by: R10bInit
//======================================================================
void __cdecl Evt_R10BS10_Func(Event *pEvent)
{
  cLight *KindLight; // eax
  cLight *v2; // edi
  R10B_WORK_mb *v3; // eax
  unsigned int j; // esi
  cObj16 *v5; // ecx
  R10B_WORK_mb *v6; // eax
  unsigned int i; // esi
  cObj16 *v8; // ecx
  uint32_t pAddr; // [esp+4h] [ebp-8h] BYREF

  if ( pEvent->FuncType_F0 == 1 )
  {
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
          Evt_R10BSXX_Func_Pl0f(pEvent);
          Evt_R10BSXX_Func_Em2f(pEvent);
          if ( Event::GetMod(pEvent, &pAddr, "obm1300", 0, 0) )
            *(_BYTE *)(pAddr + 0x1B4) = 8;
          if ( Event::GetMod(pEvent, &pAddr, "pl0000", 0, 0) )
            *(_DWORD *)(pAddr + 4) |= 0x100000u;
        }
        break;
      case 3:
      case 5:
        pAddr = LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) && Event::GetMod(pEvent, &pAddr, "em2f00", 0, 0) )
        {
          v6 = g_R10b_work;
          for ( i = 0xC0; i < 0xD8; i += 4 )
          {
            v8 = *(cObj16 **)((char *)&v6->emPtr_0 + i);
            if ( v8 )
            {
              cObj16::clearLostWait(v8);
              v6 = g_R10b_work;
              *(cEm **)((char *)&g_R10b_work->emPtr_0 + i) = 0;
            }
          }
        }
        break;
      case 4:
        pAddr = LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) && Event::GetMod(pEvent, &pAddr, "em2f00", 0, 0) )
          em2fTentacleMove((cEm *)pAddr, 0);
        pAddr = LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0x28) && Event::GetMod(pEvent, &pAddr, "em2f00", 0, 0) )
        {
          v3 = g_R10b_work;
          for ( j = 0xC0; j < 0xD8; j += 4 )
          {
            v5 = *(cObj16 **)((char *)&v3->emPtr_0 + j);
            if ( v5 )
            {
              cObj16::clearLostWait(v5);
              v3 = g_R10b_work;
              *(cEm **)((char *)&g_R10b_work->emPtr_0 + j) = 0;
            }
          }
        }
        break;
      default:
        return;
    }
  }
  else if ( pEvent->FuncType_F0 == 2 )
  {
    SetSstAddAreaFlag(0x800u);
    SndEventStrStop(1u);
    SndRoomStrStart(1u, 0, 1);
  }
}

//======================================================================
// Evt_R10BS20_Func
// FO: 0x004D3820 | RVA: 0x004D4420 | VA: 0x008D4420 | address: VERIFIED
// 1.1.0 FO: 0x004D4A90 | RVA: 0x004D5690 | VA: 0x008D5690 | code: same
// address taken by: R10bInit
//======================================================================
void __cdecl Evt_R10BS20_Func(Event *pEvent)
{
  Event *v1; // esi
  int NowCut_A0; // eax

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
          Evt_R10BSXX_Func_Pl0f(v1);
          Evt_R10BSXX_Func_Em2f(v1);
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
      g_R10b_work->frameCounter_C = Event::GetActBtnCount(v1);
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
// Evt_R10BS21_Func
// FO: 0x004D39A0 | RVA: 0x004D45A0 | VA: 0x008D45A0 | address: VERIFIED
// 1.1.0 FO: 0x004D4C10 | RVA: 0x004D5810 | VA: 0x008D5810 | code: same
// address taken by: R10bInit
//======================================================================
void __cdecl Evt_R10BS21_Func(Event *pEvent)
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
        Evt_R10BSXX_Func_Pl0f(v1);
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
// Evt_R10BS22_Func
// FO: 0x004D3A60 | RVA: 0x004D4660 | VA: 0x008D4660 | address: VERIFIED
// 1.1.0 FO: 0x004D4CD0 | RVA: 0x004D58D0 | VA: 0x008D58D0 | code: same
// address taken by: R10bInit
//======================================================================
void __cdecl Evt_R10BS22_Func(Event *pEvent)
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
          Evt_R10BSXX_Func_Pl0f(v1);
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
// R10b_chkEmDie
// FO: 0x004D3BC0 | RVA: 0x004D47C0 | VA: 0x008D47C0 | address: VERIFIED
// 1.1.0 FO: 0x004D4E30 | RVA: 0x004D5A30 | VA: 0x008D5A30 | code: same
// address taken by: R10b_chkWater
//======================================================================
void __cdecl R10b_chkEmDie()
{
  cEm *EmPtrFromList; // eax
  cEm *emPtr_0; // ebx
  cEm *v2; // eax
  R10B_WORK_mb *v3; // ecx
  uint32_t i; // esi
  _DWORD *v5; // ecx
  Event *ppEvt; // [esp+Ch] [ebp-8h] BYREF
  EvdHead *addr; // [esp+10h] [ebp-4h] BYREF

  SceSleep(1u);
  EmPtrFromList = GetEmPtrFromList(0xA0u);
  emPtr_0 = g_R10b_work->emPtr_0;
  g_R10b_work->em_0xA0_8 = EmPtrFromList;
  Cckpt.m_LifeMeter_0.m_pEm_0 = emPtr_0;
  while ( !emPtr_0 || cEm::checkStatus(emPtr_0, EM_STATUS_ACTIVE) )
LABEL_23:
    SceSleep(1u);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(1u);
  SndRoomStrStop(0);
  SndEventStrStop(0);
  v2 = GetEmPtrFromList(0xA0u);
  ((void (__thiscall *)(cEm *))v2->__vftable[1].endEvent)(v2);
  SceEventStart(0);
  v3 = g_R10b_work;
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  cEmMgr::destroy(&EmMgr, v3->emPtr_0);
  EffectEventDelete();
  for ( i = 0; i < DmgMgr.m_nArray_8; ++i )
  {
    v5 = (cDmg_vtbl **)((char *)&DmgMgr.m_Array_4->cManager_cDmg_::__vftable + i * DmgMgr.m_blockSize_C);
    if ( (v5[1] & 0x201) == 1 )
      (*(void (__thiscall **)(_DWORD *, _DWORD))(*v5 + 4))(v5, 0);
  }
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(2u);
  EventMgr::DivEvent(&EvtMgr, 1);
  if ( r10b_readEvent(0, 1, (uint32_t **)&addr) )
  {
    if ( !EventMgr::SetEvt(&EvtMgr, addr, 0) )
      g_R10b_work->frameCounter_C = 0x1E;
    while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
      SceSleep(1u);
    r10b_freeEvent(0);
  }
  if ( g_R10b_work->frameCounter_C >= 0xF )
  {
    if ( r10b_readEvent(2, 1, (uint32_t **)&addr) )
    {
      if ( EventMgr::SetEvt(&EvtMgr, addr, &ppEvt) )
        ppEvt->StatusFlag_44 |= 0x400u;
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
      r10b_freeEvent(2);
    }
    goto LABEL_22;
  }
  if ( !r10b_readEvent(1, 1, (uint32_t **)&addr) )
  {
LABEL_22:
    EventMgr::DivEvent(&EvtMgr, 0);
    SceEventEnd(0);
    SceSetChapterEnd(CHAPTER_1_3, 6);
    goto LABEL_23;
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
// R10b_chkWater
// FO: 0x004D3F10 | RVA: 0x004D4B10 | VA: 0x008D4B10 | address: VERIFIED
// 1.1.0 FO: 0x004D5180 | RVA: 0x004D5D80 | VA: 0x008D5D80 | code: same
// address taken by: R10bInit
//======================================================================
void __cdecl __noreturn R10b_chkWater()
{
  GLOBAL_WK *v0; // eax
  uint32_t i; // esi
  _DWORD *v2; // ecx
  cDataUnit **eventDataUnits_10; // esi
  char *v4; // eax
  cEm *EmPtrFromList; // eax
  EvdHead *addr[5]; // [esp+14h] [ebp-24h] BYREF
  float v7[3]; // [esp+28h] [ebp-10h] BYREF

  while ( 1 )
  {
    v0 = pG;
    if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 && (pG->Flags_ROOM_0_174[2] & 0x20000000) != 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x40000000u;
      pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
      SceSleep(1u);
      cEmMgr::destroy(&EmMgr, g_R10b_work->em_0xA2_4);
      EffectEventDelete();
      for ( i = 0; i < DmgMgr.m_nArray_8; ++i )
      {
        v2 = (cDmg_vtbl **)((char *)&DmgMgr.m_Array_4->cManager_cDmg_::__vftable + i * DmgMgr.m_blockSize_C);
        if ( (v2[1] & 0x201) == 1 )
          (*(void (__thiscall **)(_DWORD *, _DWORD))(*v2 + 4))(v2, 0);
      }
      SceSleep(2u);
      if ( r10b_readEvent(4, 1, (uint32_t **)addr) )
      {
        EventMgr::SetEvt(&EvtMgr, addr[0], 0);
        while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
          SceSleep(1u);
        addr[1] = (EvdHead *)0xFF000000;
        addr[2] = 0;
        FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
        r10b_freeEvent(4);
      }
      eventDataUnits_10 = g_R10b_work->eventDataUnits_10;
      if ( !g_R10b_work->eventDataUnits_10[0] )
      {
        eventDataUnits_10 = g_R10b_work->eventDataUnits_10;
        v4 = EventMgr::NameChange(&EvtMgr, off_827D94);
        *eventDataUnits_10 = cDataCtrl::setData(&DC, v4);
      }
      if ( *eventDataUnits_10 )
        cDataUnit::setCommand(*eventDataUnits_10, CMND_ARAM_LOAD, 0, 0);
      GamePointBossReset();
      g_R10b_work->emPtr_0 = EmSetFromList2(0xA1u, 1u);
      SceExec(8u, R10b_chkEmDie, 0, 0, SCE_PRIO_2, 0);
      CameraControl::Comeback(&CamCtrl, 0);
      cLightMgr::update(&LightMgr, 0, 0);
      addr[3] = (EvdHead *)0xFF000000;
      addr[4] = 0;
      FadeSet(FADE_NO_SCENARIO, 0xFF000000, 0, 0x28u, 0, 0x80000000);
      EmPtrFromList = GetEmPtrFromList(0xA0u);
      v7[0] = 67713.0;
      v7[1] = EmPtrFromList->pos_94.y;
      v7[2] = -31975.0;
      ((void (__thiscall *)(cEm *, float *, _DWORD))EmPtrFromList->__vftable[1].beginEvent)(EmPtrFromList, v7, -1.12);
      pPL->ot_type_12F = 0;
      v0 = pG;
    }
    if ( (v0->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
    {
      if ( (v0->Flags_ROOM_0_174[2] & 0x40000000) == 0 )
        goto LABEL_22;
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
        goto LABEL_22;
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
LABEL_22:
    if ( (v0->Flags_STATUS_1_5020[0] & STA_PL_BOAT) != 0 )
    {
      if ( (v0->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
        goto LABEL_28;
      v0->Flags_ROOM_0_174[0] |= 0x20000000u;
      EffectEspDelete(ESP_CORE_FLAG_NONE, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 3u, 0);
    }
    else
    {
      if ( (v0->Flags_ROOM_0_174[0] & 0x20000000) == 0 )
        goto LABEL_28;
      v0->Flags_ROOM_0_174[0] &= ~0x20000000u;
      EffectEspDelete(ESP_CORE_FLAG_NONE, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 3u, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    }
    v0 = pG;
LABEL_28:
    if ( (v0->Flags_STATUS_1_5020[0] & STA_PL_BOAT) != 0 )
      Estgen45SetTargetCamera(1);
    else
      Estgen45SetTargetCamera(0);
    SceSleep(1u);
  }
}

//======================================================================
// r10b_GakeEvent
// FO: 0x004D43F0 | RVA: 0x004D4FF0 | VA: 0x008D4FF0 | address: VERIFIED
// 1.1.0 FO: 0x004D5660 | RVA: 0x004D6260 | VA: 0x008D6260 | code: same
// address taken by: R10bInit
//======================================================================
void __thiscall r10b_GakeEvent(EvdHead *this)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  EvdHead *addr; // [esp+0h] [ebp-4h] BYREF

  addr = this;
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
    cEmMgr::destroy(&EmMgr, g_R10b_work->em_0xA2_4);
    cManager_cDmg_::beginEvent(&DmgMgr, 0);
    EffectEventDelete();
    SceSleep(2u);
    if ( r10b_readEvent(3, 1, (uint32_t **)&addr) )
    {
      EventMgr::SetEvt(&EvtMgr, addr, 0);
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
      pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
      r10b_freeEvent(3);
    }
    g_R10b_work->em_0xA2_4 = EmSetFromList2(0xA3u, 0);
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    SceSleep(4u);
    SceEventEnd(0);
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    EffectEspDelete(ESP_CORE_FLAG_NONE, 2u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, 2u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, 2u, 0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, 3u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, 3u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, 3u, 0);
    SceSleep(5u);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  }
}

//======================================================================
// R10bInit
// FO: 0x004D46D0 | RVA: 0x004D52D0 | VA: 0x008D52D0 | address: VERIFIED
// 1.1.0 FO: 0x004D5940 | RVA: 0x004D6540 | VA: 0x008D6540 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R10bInit()
{
  R10B_WORK_mb *v0; // eax
  cDataUnit **v1; // esi
  char *v2; // eax
  cDataUnit **v3; // esi
  char *v4; // eax
  cDataUnit **v5; // esi
  char *v6; // eax
  cDataUnit **v7; // esi
  char *v8; // eax
  cObj1c *v9; // eax
  cObj1c *v10; // eax
  cObj1c *v11; // eax
  cObj1c *v12; // eax
  cObjScr *GroupObjPtr; // eax
  Vec pos; // [esp+0h] [ebp-1Ch] BYREF
  Vec ang; // [esp+Ch] [ebp-10h] BYREF

  g_R10b_work = (R10B_WORK_mb *)mem_calloc(0xD8u, 0, 0, 1, 0xDu);
  SceExec(0x14u, R10b_chkWater, 0, 2u, SCE_PRIO_2, 0);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_WATER, &stru_72EA00);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
    SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r10b_GakeEvent, 0, 1u);
  if ( g_R10b_TempDataBuff )
  {
    __EventReleaseTempDataBuff(g_R10b_TempDataBuff);
    g_R10b_TempDataBuff = 0;
  }
  GXCommandQueue_EnqueueCmd(0xD10B210);
  GXCommandQueue_EnqueueCmd(0xE10B210);
  v0 = g_R10b_work;
  v1 = &g_R10b_work->eventDataUnits_10[1];
  if ( !g_R10b_work->eventDataUnits_10[1] )
  {
    v1 = &g_R10b_work->eventDataUnits_10[1];
    v2 = EventMgr::NameChange(&EvtMgr, off_827D98);
    *v1 = cDataCtrl::setData(&DC, v2);
    v0 = g_R10b_work;
  }
  if ( *v1 )
  {
    cDataUnit::setCommand(*v1, CMND_ARAM_LOAD, 0, 0);
    v0 = g_R10b_work;
  }
  v3 = &v0->eventDataUnits_10[2];
  if ( !v0->eventDataUnits_10[2] )
  {
    v3 = &v0->eventDataUnits_10[2];
    v4 = EventMgr::NameChange(&EvtMgr, off_827D9C);
    *v3 = cDataCtrl::setData(&DC, v4);
    v0 = g_R10b_work;
  }
  if ( *v3 )
  {
    cDataUnit::setCommand(*v3, CMND_ARAM_LOAD, 0, 0);
    v0 = g_R10b_work;
  }
  v5 = &v0->eventDataUnits_10[3];
  if ( !v0->eventDataUnits_10[3] )
  {
    v5 = &v0->eventDataUnits_10[3];
    v6 = EventMgr::NameChange(&EvtMgr, off_827DA0);
    *v5 = cDataCtrl::setData(&DC, v6);
    v0 = g_R10b_work;
  }
  if ( *v5 )
  {
    cDataUnit::setCommand(*v5, CMND_ARAM_LOAD, 0, 0);
    v0 = g_R10b_work;
  }
  v7 = &v0->eventDataUnits_10[4];
  if ( !v0->eventDataUnits_10[4] )
  {
    v7 = &v0->eventDataUnits_10[4];
    v8 = EventMgr::NameChange(&EvtMgr, off_827DA4);
    *v7 = cDataCtrl::setData(&DC, v8);
  }
  if ( *v7 )
    cDataUnit::setCommand(*v7, CMND_ARAM_LOAD, 0, 0);
  EventMgr::SetFunc(&EvtMgr, "evt_r10bs00_func", Evt_R10BS00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r10bs10_func", Evt_R10BS10_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r10bs20_func", Evt_R10BS20_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r10bs21_func", Evt_R10BS21_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r10bs22_func", Evt_R10BS22_Func);
  pos.x = 79072.0;
  pos.y = -1300.0;
  pos.z = 45680.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  v9 = SetFloatIsland(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1E]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         &pos,
         &ang);
  g_R10b_work->floatIslands_AC[0] = v9;
  if ( v9 )
  {
    v9->scale_AC.x = 1.5;
    v9->scale_AC.y = 1.5;
    v9->scale_AC.z = 1.5;
    cObj1c::setMotion(
      v9,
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
  v10 = SetFloatIsland(
          (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1E]),
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
          &pos,
          &ang);
  g_R10b_work->floatIslands_AC[1] = v10;
  if ( v10 )
  {
    v10->scale_AC.x = 2.0;
    v10->scale_AC.y = 2.0;
    v10->scale_AC.z = 2.0;
    cObj1c::setMotion(
      v10,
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
  v11 = SetFloatIsland(
          (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1E]),
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
          &pos,
          &ang);
  g_R10b_work->floatIslands_AC[2] = v11;
  if ( v11 )
  {
    v11->scale_AC.x = 1.7;
    v11->scale_AC.y = 1.7;
    v11->scale_AC.z = 1.7;
    cObj1c::setMotion(
      v11,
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
  v12 = SetFloatIsland(
          (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1E]),
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
          &pos,
          &ang);
  g_R10b_work->floatIslands_AC[3] = v12;
  if ( v12 )
  {
    v12->scale_AC.x = 1.5;
    v12->scale_AC.y = 1.5;
    v12->scale_AC.z = 1.5;
    cObj1c::setMotion(
      v12,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]));
  }
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  g_R10b_work->em_0xA2_4 = EmSetFromList2(0xA2u, 1u);
  GroupObjPtr = SmdGetGroupObjPtr(0x58);
  RoomEfmRegist(GroupObjPtr, 0x60u);
  SetSstAddAreaFlag(0x800u);
  r10b_setEm();
}

//======================================================================
// sub_4D59A0
// FO: 0x004D4DA0 | RVA: 0x004D59A0 | VA: 0x008D59A0 | address: VERIFIED
// 1.1.0 FO: 0x004D6010 | RVA: 0x004D6C10 | VA: 0x008D6C10 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_4D59A0(_DWORD *this)
{
  return *(this + 4 * *(this + 2) + 6);
}

//======================================================================
// sub_4D59B0
// FO: 0x004D4DB0 | RVA: 0x004D59B0 | VA: 0x008D59B0 | address: VERIFIED
// 1.1.0 FO: 0x004D6020 | RVA: 0x004D6C20 | VA: 0x008D6C20 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_4D59B0(_DWORD *this)
{
  return *(this + 4 * *(this + 1) + 6);
}

//======================================================================
// sub_4D59C0
// FO: 0x004D4DC0 | RVA: 0x004D59C0 | VA: 0x008D59C0 | address: VERIFIED
// 1.1.0 FO: 0x004D6030 | RVA: 0x004D6C30 | VA: 0x008D6C30 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_4D59C0(_DWORD *this)
{
  int v1; // eax
  int v2; // eax
  int result; // eax

  v1 = *(this + 1);
  *(this + 2) = v1;
  v2 = v1 + 1;
  *(this + 1) = v2;
  if ( v2 >= 0 )
    result = v2 > *this - 1 ? 0 : v2;
  else
    result = *this - 1;
  *(this + 1) = result;
  return result;
}

//======================================================================
// sub_4D59F0
// FO: 0x004D4DF0 | RVA: 0x004D59F0 | VA: 0x008D59F0 | address: VERIFIED
// 1.1.0 FO: 0x004D6060 | RVA: 0x004D6C60 | VA: 0x008D6C60 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_4D59F0(_DWORD *this)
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
// compare_4D5A00
// FO: 0x004D4E00 | RVA: 0x004D5A00 | VA: 0x008D5A00 | address: VERIFIED
// 1.1.0 FO: 0x004D6070 | RVA: 0x004D6C70 | VA: 0x008D6C70 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall compare_4D5A00(_DWORD *this)
{
  return *(this + 1) < *this;
}

//======================================================================
// field_set_0x4A_4D5A10
// FO: 0x004D4E10 | RVA: 0x004D5A10 | VA: 0x008D5A10 | address: VERIFIED
// 1.1.0 FO: 0x004D6080 | RVA: 0x004D6C80 | VA: 0x008D6C80 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_set_0x4A_4D5A10(_DWORD *this, int a2)
{
  *(this + 0x4A) = a2;
  return a2;
}

//======================================================================
// get_dword_this_128_4D6CA0
// FO: 0x004D4E30 | RVA: 0x004D5A30 | VA: 0x008D5A30 | address: VERIFIED
// 1.1.0 FO: 0x004D60A0 | RVA: 0x004D6CA0 | VA: 0x008D6CA0 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_128_4D6CA0(_DWORD *this)
{
  return *(this + 0x4A);
}

//======================================================================
// sub_4D5A40
// FO: 0x004D4E40 | RVA: 0x004D5A40 | VA: 0x008D5A40 | address: VERIFIED
// 1.1.0 FO: 0x004D60B0 | RVA: 0x004D6CB0 | VA: 0x008D6CB0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_4D5A40(_DWORD *this)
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
// compare_4D5A50
// FO: 0x004D4E50 | RVA: 0x004D5A50 | VA: 0x008D5A50 | address: VERIFIED
// 1.1.0 FO: 0x004D60C0 | RVA: 0x004D6CC0 | VA: 0x008D6CC0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall compare_4D5A50(_DWORD *this)
{
  return *(this + 1) < *this;
}

