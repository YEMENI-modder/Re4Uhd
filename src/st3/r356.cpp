// st3/r356.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 11 | FO 0x005DD500 .. 0x00702380

#include "bio4.h"

// ---- Globals used only by this file ----
_UNKNOWN unk_82F1C8; // weak | EXE VA 0x00C2B958 (1.1.0: 0x00C2F1C8) VERIFIED
_UNKNOWN unk_82F1D0; // weak | EXE VA 0x00C2B960 (1.1.0: 0x00C2F1D0) VERIFIED
Vec stru_82F1D8[4] = // EXE VA 0x00C2B968 (1.1.0: 0x00C2F1D8) VERIFIED
{
  { -49272.0, 17311.0, 59394.0 },
  { -38880.0, 15811.0, 59394.0 },
  { -49272.0, 17311.0, 83192.0 },
  { -38880.0, 15811.0, 83192.0 }
};
Vec stru_82F1E4 = { -38880.0, 15811.0, 59394.0 }; // EXE VA 0x00C2B974 (1.1.0: 0x00C2F1E4) VERIFIED
Vec stru_82F1F0 = { -49272.0, 17311.0, 83192.0 }; // EXE VA 0x00C2B980 (1.1.0: 0x00C2F1F0) VERIFIED
Vec stru_82F1FC = { -38880.0, 15811.0, 83192.0 }; // EXE VA 0x00C2B98C (1.1.0: 0x00C2F1FC) VERIFIED
float flt_82F20C = 1.5707964; // weak | EXE VA 0x00C2B99C (1.1.0: 0x00C2F20C) VERIFIED
float flt_82F224 = 1.4486233; // weak | EXE VA 0x00C2B9B4 (1.1.0: 0x00C2F224) VERIFIED
float flt_82F228 = 1.6929694; // weak | EXE VA 0x00C2B9B8 (1.1.0: 0x00C2F228) VERIFIED
R356_WORK_mb *g_R356_work; // EXE VA 0x0127A3B0 (1.1.0: 0x0127DC30) LIKELY
int dword_E7DC34; // weak | EXE VA 0x0127A3B4 (1.1.0: 0x0127DC34) VERIFIED
float flt_E7DC38; // weak | EXE VA 0x0127A3B8 (1.1.0: 0x0127DC38) VERIFIED
TEXBLEND_TBL stru_E7DC40; // idb | EXE VA 0x0127A3C0 (1.1.0: 0x0127DC40) VERIFIED
char byte_E7DC44; // weak | EXE VA 0x0127A3C4 (1.1.0: 0x0127DC44) VERIFIED
char byte_E7DC45; // weak | EXE VA 0x0127A3C5 (1.1.0: 0x0127DC45) VERIFIED

//======================================================================
// R356BridgeOpened
// FO: 0x005DD500 | RVA: 0x005DE100 | VA: 0x009DE100 | address: VERIFIED
// 1.1.0 FO: 0x005DE920 | RVA: 0x005DF520 | VA: 0x009DF520 | code: same
// called by: R356Init, R356RocketShootMain
//======================================================================
void __usercall R356BridgeOpened(uint32_t a1@<edx>, int a2)
{
  R356_WORK_mb *v2; // ecx
  int v3; // eax
  int v4; // edi
  uint8_t v5; // si
  cObjScr *ObjPtr; // ebx
  cObjScr *v7; // edi
  cSat *v8; // ecx
  cSat *v9; // ecx
  cSat *v10; // ecx
  cSat *v11; // ecx
  int v12; // [esp+Ch] [ebp-24h]
  int v13; // [esp+10h] [ebp-20h]
  EST_ID id; // [esp+18h] [ebp-18h]
  uint32_t at_no; // [esp+1Ch] [ebp-14h]
  Vec newAng; // [esp+20h] [ebp-10h] BYREF

  v2 = g_R356_work;
  g_R356_work->struct_9C[a2].field_0 = a1;
  v2->struct_9C[a2].field_4 = 0.0;
  if ( a2 )
  {
    v3 = 0x11;
    v5 = 3;
    v4 = 0x12;
    at_no = 6;
    v13 = 2;
    v12 = 3;
    id = 2 * (a1 == 0) + 6;
  }
  else
  {
    v3 = 0xF;
    v4 = 0x10;
    at_no = 5;
    v5 = 2;
    v13 = 0;
    v12 = 1;
    id = 2 * (v2->struct_9C[0].field_0 == 0) + 5;
  }
  ObjPtr = SmdGetObjPtr(v3);
  if ( ObjPtr )
  {
    v7 = SmdGetObjPtr(v4);
    if ( v7 )
    {
      if ( g_R356_work->struct_9C[a2].field_0 )
      {
        newAng.x = ObjPtr->ang_A0.x;
        newAng.y = ObjPtr->ang_A0.y;
        newAng.z = -0.0;
        cModel::setAng(ObjPtr, &newAng);
        newAng.x = v7->ang_A0.x;
        newAng.y = v7->ang_A0.y;
        newAng.z = 0.0;
        cModel::setAng(v7, &newAng);
        v10 = g_R356_work->pSat_AC[v13];
        if ( v10 )
          cSat::setCoord(v10, &stru_82F1D8[v13], &ObjPtr->ang_A0);
        v11 = g_R356_work->pSat_AC[v12];
        if ( v11 )
          cSat::setCoord(v11, &stru_82F1D8[v12], &v7->ang_A0);
        SceAtSetEnable(at_no, 0);
        EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, v5, 0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, v5, 0);
        EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, v5, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id, ESP_CORE_FLAG_NO_SUSPEND, v5, 0, 0);
      }
      else
      {
        EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, v5, 0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, v5, 0);
        EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, v5, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id, ESP_CORE_FLAG_NO_SUSPEND, v5, 0, 0);
        SceAtSetEnable(at_no, 1);
        newAng.x = ObjPtr->ang_A0.x;
        newAng.y = ObjPtr->ang_A0.y;
        newAng.z = -flt_82F224;
        cModel::setAng(ObjPtr, &newAng);
        newAng.x = v7->ang_A0.x;
        newAng.y = v7->ang_A0.y;
        newAng.z = flt_82F228;
        cModel::setAng(v7, &newAng);
        v8 = g_R356_work->pSat_AC[v13];
        if ( v8 )
          cSat::setCoord(v8, &stru_82F1D8[v13], &ObjPtr->ang_A0);
        v9 = g_R356_work->pSat_AC[v12];
        if ( v9 )
          cSat::setCoord(v9, &stru_82F1D8[v12], &v7->ang_A0);
      }
    }
  }
}
// 82F224: using guessed type float flt_82F224;
// 82F228: using guessed type float flt_82F228;

//======================================================================
// R356EventS00Cancel
// FO: 0x005DD880 | RVA: 0x005DE480 | VA: 0x009DE480 | address: VERIFIED
// 1.1.0 FO: 0x005DECA0 | RVA: 0x005DF8A0 | VA: 0x009DF8A0 | code: same
// address taken by: R356RocketShootMain
//======================================================================
void __cdecl R356EventS00Cancel()
{
  Vec pos; // [esp+0h] [ebp-1Ch] BYREF
  Vec ang; // [esp+Ch] [ebp-10h] BYREF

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
// R356EventS10
// FO: 0x005DD8F0 | RVA: 0x005DE4F0 | VA: 0x009DE4F0 | address: VERIFIED
// 1.1.0 FO: 0x005DED10 | RVA: 0x005DF910 | VA: 0x009DF910 | code: same
// address taken by: R356RocketShootEnd
//======================================================================
void __cdecl R356EventS10()
{
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r332s10.evd", 0, 0);
  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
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
// R356Em32RocketDie
// FO: 0x005DDA10 | RVA: 0x005DE610 | VA: 0x009DE610 | address: VERIFIED
// 1.1.0 FO: 0x005DEE30 | RVA: 0x005DFA30 | VA: 0x009DFA30 | code: same
// called by: Evt_R332S10_Func_R356
//======================================================================
int __usercall R356Em32RocketDie@<eax>(int result@<eax>)
{
  if ( result )
  {
    for ( result = *(_DWORD *)(result + 0x15C); result; result = *(_DWORD *)(result + 0x14) )
    {
      *(_BYTE *)(result + 0x8C) = 0x30;
      *(_BYTE *)(result + 0x8D) = 0x30;
      *(_BYTE *)(result + 0x8E) = 0x30;
    }
  }
  return result;
}

//======================================================================
// R356ScrTrans
// FO: 0x005DDA50 | RVA: 0x005DE650 | VA: 0x009DE650 | address: VERIFIED
// 1.1.0 FO: 0x005DEE70 | RVA: 0x005DFA70 | VA: 0x009DFA70 | code: same
// called by: Evt_R332S10_Func_R356
//======================================================================
cObj *__cdecl R356ScrTrans(bool a1)
{
  int i; // edi
  int j; // edi
  int k; // edi
  int m; // edi
  int n; // edi
  int ii; // edi
  R356_WORK_mb *v7; // ecx
  cObj *v8; // eax
  cObj *result; // eax

  SmdSetTrans(0, a1);
  SmdSetTrans(1, a1);
  SmdSetTrans(4, a1);
  SmdSetTrans(5, a1);
  SmdSetTrans(6, a1);
  SmdSetTrans(0x19, a1);
  SmdSetTrans(0x1A, a1);
  SmdSetTrans(0x2F, a1);
  SmdSetTrans(0x30, a1);
  SmdSetTrans(0x32, a1);
  SmdSetTrans(0x33, a1);
  SmdSetTrans(0x35, a1);
  SmdSetTrans(0x46, a1);
  SmdSetTrans(0x5D, a1);
  SmdSetTrans(0x61, a1);
  SmdSetTrans(0x62, a1);
  SmdSetTrans(0x73, a1);
  for ( i = 8; i <= 0x17; ++i )
    SmdSetTrans(i, a1);
  for ( j = 0x1E; j <= 0x27; ++j )
    SmdSetTrans(j, a1);
  for ( k = 0x29; k <= 0x2C; ++k )
    SmdSetTrans(k, a1);
  for ( m = 0x38; m <= 0x41; ++m )
    SmdSetTrans(m, a1);
  for ( n = 0x48; n <= 0x5A; ++n )
    SmdSetTrans(n, a1);
  for ( ii = 0x79; ii <= 0x7B; ++ii )
    SmdSetTrans(ii, a1);
  v7 = g_R356_work;
  v8 = g_R356_work->pObjSmd_0[0];
  if ( g_R356_work->pObjSmd_0[0] )
  {
    if ( a1 )
      v8->be_flag_4 |= 2u;
    else
      v8->be_flag_4 &= ~2u;
  }
  result = v7->pObjSmd_0[1];
  if ( result )
  {
    if ( a1 )
      result->be_flag_4 |= 2u;
    else
      result->be_flag_4 &= ~2u;
  }
  return result;
}

//======================================================================
// Evt_R332S10_Func_R356
// FO: 0x005DDC10 | RVA: 0x005DE810 | VA: 0x009DE810 | address: VERIFIED
// 1.1.0 FO: 0x005DF030 | RVA: 0x005DFC30 | VA: 0x009DFC30 | code: same
// address taken by: R356Init
//======================================================================
void __cdecl Evt_R332S10_Func_R356(Event *pEvent)
{
  Event *v1; // esi
  R356_WORK_mb *v2; // ecx
  int v3; // eax
  int NowCut_A0; // eax
  cLight *v5; // eax
  cLight *v6; // edi
  cLight *KindLight; // eax
  cLight *v8; // edi
  int v9; // eax
  int *p_ChangeNowCut_10C; // eax
  int *v11; // eax
  uint32_t pAddr; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0u:
      setRoomEtcDisp(1u, 0, 1);
      v2 = g_R356_work;
      v3 = *(_DWORD *)(g_R356_work->unk_ptr_38 + 4);
      if ( (v3 & 2) != 0 )
      {
        if ( v3 )
        {
          pG->Flags_ROOM_0_174[0] |= 0x200000u;
          *(_DWORD *)(v2->unk_ptr_38 + 4) &= ~2u;
        }
      }
      return;
    case 1u:
      NowCut_A0 = pEvent->NowCut_A0;
      if ( NowCut_A0 == 0x11 )
      {
        pAddr = LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
        {
          if ( Event::GetMod(v1, &pAddr, "obm3d00", 0, 0) )
          {
            KindLight = cLightMgr::getKindLight(&LightMgr, 1u);
            v8 = KindLight;
            if ( KindLight )
            {
              cLight::setParent(KindLight, (cModel *)pAddr);
              cLight::setTrans(v8, 1);
            }
          }
          if ( Event::GetMod(v1, &pAddr, "obm3d00", 0, 0) )
          {
            v6 = cLightMgr::getKindLight(&LightMgr, 2u);
            if ( v6 )
            {
              cLight::setParent(v6, (cModel *)pAddr);
              goto LABEL_18;
            }
          }
        }
      }
      else if ( (unsigned int)(NowCut_A0 - 0x12) <= 1 )
      {
        pAddr = LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
        {
          if ( Event::GetMod(v1, &pAddr, "evma500", 0, 0) )
          {
            v5 = cLightMgr::getKindLight(&LightMgr, 1u);
            v6 = v5;
            if ( v5 )
            {
              cLight::setPartsNo(v5, 1u);
              cLight::setParent(v6, (cModel *)pAddr);
LABEL_18:
              cLight::setTrans(v6, 1);
            }
          }
        }
      }
      v9 = v1->NowCut_A0;
      if ( v9 )
      {
        if ( v9 == 1 )
        {
          pAddr = LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
            R356ScrTrans(1);
        }
      }
      else
      {
        pAddr = LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
          R356ScrTrans(0);
      }
      if ( !v1->NowCut_A0 )
      {
        pAddr = LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evmb500", 0, 0) )
            LOBYTE(pEvent[1].MaxCut_A4) = 0x20;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm9500", 0, 0) )
          {
            LOBYTE(pEvent[1].MaxCut_A4) = 0x20;
            pEvent->be_flag_4 |= 0x10u;
          }
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "obm3d00", 0, 0) )
            pEvent->be_flag_4 |= 0x80u;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3100", 0, 0) )
          {
            pEvent->be_flag_4 |= 0x10u;
            R356Em32RocketDie((int)pEvent);
          }
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3100a", 0, 0) )
          {
            pEvent->be_flag_4 |= 0x10u;
            R356Em32RocketDie((int)pEvent);
            EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_EVENT_SET|ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
          }
        }
        pAddr = LODWORD(v1->NowFrame_98);
        if ( *(float *)&pAddr >= 2.0 && !dword_E7DC34 )
        {
          FadeSet_0(1, 0xFu, 0);
          dword_E7DC34 = 1;
        }
      }
      switch ( v1->NowCut_A0 )
      {
        case 9:
        case 0xA:
        case 0xC:
        case 0xD:
          pAddr = LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
          {
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0200", 0, 0) )
            {
              p_ChangeNowCut_10C = &pEvent[2].ChangeNowCut_10C;
              if ( pEvent != (Event *)0xFFFFFCD4 )
              {
                if ( LODWORD(pEvent[3].MatCamOya_50[1][3]) )
                {
                  LODWORD(pEvent[3].MatCamOya_50[2][0]) |= 0x4000000u;
                  *(_DWORD *)(p_ChangeNowCut_10C[0x1C] + 4) &= ~2u;
                }
              }
            }
          }
          break;
        default:
          pAddr = LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
          {
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0200", 0, 0) )
            {
              v11 = &pEvent[2].ChangeNowCut_10C;
              if ( pEvent != (Event *)0xFFFFFCD4 )
              {
                if ( LODWORD(pEvent[3].MatCamOya_50[1][3]) )
                {
                  LODWORD(pEvent[3].MatCamOya_50[2][0]) &= ~0x4000000u;
                  *(_DWORD *)(v11[0x1C] + 4) |= 2u;
                }
              }
            }
          }
          break;
      }
      return;
    case 2u:
      if ( (pG->Flags_ROOM_0_174[0] & 0x200000) != 0 )
        *(_DWORD *)(g_R356_work->unk_ptr_38 + 4) |= 2u;
      setRoomEtcDisp(1u, 1, 1);
      R356ScrTrans(1);
      st3_setCountDownTimer(0x127D);
      st3_startCountDown();
      return;
    case 3u:
      pG->Flags_ROOM_0_174[0] |= 0x2000000u;
      return;
    default:
      return;
  }
}
// E7DC34: using guessed type int dword_E7DC34;

//======================================================================
// r356_setTexRender
// FO: 0x005DE160 | RVA: 0x005DED60 | VA: 0x009DED60 | address: VERIFIED
// 1.1.0 FO: 0x005DF580 | RVA: 0x005E0180 | VA: 0x009E0180 | code: same
// called by: R356Init
//======================================================================
void __stdcall r356_setTexRender()
{
  R356_WORK_mb *v0; // eax
  TexRenderMng *pMgr_5C; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // esi

  if ( GetTexRenderMgr(&g_R356_work->pMgr_5C) )
  {
    v0 = g_R356_work;
    *(_WORD *)&stru_E7DC40.num_0 = 1;
    byte_E7DC44 = 0xF7;
    byte_E7DC45 = g_R356_work->pMgr_5C->m_Tex_no_28;
    g_R356_work->pMgr_5C->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(v0->pMgr_5C->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
  pMgr_5C = g_R356_work->pMgr_5C;
  pMgr_5C->m_H_size_30 = 0xD0;
  pMgr_5C->m_W_size_2C = 0xD0;
  ObjPtr = SmdGetObjPtr(0x77);
  v3 = ObjPtr;
  if ( ObjPtr )
  {
    cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_E7DC40);
    cModelInfo::setBlendRatio(v3->pModelInfo_15C, 0xFFu);
    cModelInfo::setBlendType(v3->pModelInfo_15C, TEXANM_BLND_ALPHA);
    v3->pModelInfo_15C->color_8C.a = 0xF0;
  }
}
// E7DC44: using guessed type char byte_E7DC44;
// E7DC45: using guessed type char byte_E7DC45;

//======================================================================
// R356RocketShootEnd
// FO: 0x005DE280 | RVA: 0x005DEE80 | VA: 0x009DEE80 | address: VERIFIED
// 1.1.0 FO: 0x005DF6A0 | RVA: 0x005E02A0 | VA: 0x009E02A0 | code: same
// called by: R356RocketShootMain
//======================================================================
void __cdecl R356RocketShootEnd(int a1)
{
  R356_WORK_mb *v1; // ecx
  cEm *Ptr; // eax
  cEm *v3; // esi
  cEm *v4; // eax
  cObjWep *m_pWep_34; // ecx
  cObjLauncher *v6; // esi

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  v1 = g_R356_work;
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  Ptr = cEmWrap::getPtr(&v1->cEmWrap_A9_48);
  v3 = Ptr;
  if ( Ptr )
  {
    Ptr->setNoSuspend(Ptr, 0);
    ((void (__thiscall *)(cEm *))v3->__vftable[1].setItem)(v3);
  }
  v4 = cEmWrap::getPtr(&g_R356_work->cEmWrap_A8_44);
  if ( v4 )
    v4->setNoSuspend(v4, 0);
  if ( g_R356_work->pObj_64 )
  {
    cObjMgr::destroy(&ObjMgr, g_R356_work->pObj_64);
    g_R356_work->pObj_64 = 0;
  }
  pPL->setNoSuspend(pPL, 0);
  pPL->be_flag_4 |= 2u;
  pPL->endEvent(pPL, 0);
  pPL->pos_94.x = -53000.0;
  pPL->pos_94.y = 17500.0;
  pPL->pos_94.z = 82500.0;
  pPL->ang_A0.x = 0.0;
  pPL->ang_A0.y = 3.1400001;
  pPL->ang_A0.z = 0.0;
  pPL->atari_2B4.m_flag_1A |= 0x300u;
  if ( !a1 )
  {
    m_pWep_34 = pPL->Wep_7D8->m_pWep_34;
    if ( m_pWep_34 )
    {
      cObjWep::setDisp(m_pWep_34, 0, 0);
      cObjWep::setDisp(pPL->Wep_7D8->m_pWep_34, 1, 0);
      cObjWep::setDisp(pPL->Wep_7D8->m_pWep_34, 2, 0);
      v6 = (cObjLauncher *)pPL->Wep_7D8->m_pWep_34;
      if ( v6 )
      {
        cObjLauncher::grip(v6, 0);
        cObjLauncher::drop(v6, 0);
        v6->pos_94.x = pPL->pos_94.x;
        v6->pos_94.y = pPL->pos_94.y + 200.0;
        v6->pos_94.z = pPL->pos_94.z;
      }
      pPL->Wep_7D8->m_pWep_34->setNoSuspend(pPL->Wep_7D8->m_pWep_34, 0);
    }
  }
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0);
  SceExec(0x14u, R356EventS10, 0, 0, SCE_PRIO_2, 0);
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  SceEventEnd(0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  SceExit();
}

//======================================================================
// R356RocketShootMain
// FO: 0x005DE580 | RVA: 0x005DF180 | VA: 0x009DF180 | address: VERIFIED
// 1.1.0 FO: 0x005DF9A0 | RVA: 0x005E05A0 | VA: 0x009E05A0 | code: same
// address taken by: R356Init
//======================================================================
void __cdecl R356RocketShootMain(void *param)
{
  cEm *Ptr; // eax
  cEm *v2; // esi
  cEm *v3; // eax
  R356_WORK_mb *v4; // eax
  uint32_t v5; // eax
  R356_WORK_mb *v6; // ecx
  cEm *v7; // eax
  cEm *v8; // esi
  cEm *v9; // eax
  cEm *v10; // esi
  cEm *v11; // eax
  cObjWep *m_pWep_34; // ecx
  cObjLauncher *v13; // esi
  cModelInfo *pModelInfo_15C; // eax
  cObj *v15; // eax
  cModel *v16; // esi
  cModelInfo *v17; // eax
  ATTACH_CAMERA *v18; // eax
  cObj *pObj_64; // esi
  ATTACH_CAMERA *attachCamera_CC; // ecx
  R356_WORK_mb *v21; // ecx
  cEm *v22; // eax
  cEm *v23; // esi
  Vec pos; // [esp+38h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+44h] [ebp-10h] BYREF

  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xDu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
  SndRoomStrStop(3);
  SndRoomBgmStop(0, 3);
  SndEventStrStop(0);
  cEmWrap::setEm(&g_R356_work->cEmWrap_A8_44, 0xA8u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R356_work->cEmWrap_A9_48, 0xA9u, 0xFFFFFFFF, 1, 1, 1);
  GamePointBossReset();
  cEmWrap::setFlag(&g_R356_work->cEmWrap_A9_48, 1);
  cEmWrap::setFlag(&g_R356_work->cEmWrap_A8_44, 1);
  cEmWrap::setNoSuspend(&g_R356_work->cEmWrap_A9_48, 1u);
  cEmWrap::setNoSuspend(&g_R356_work->cEmWrap_A8_44, 1u);
  pPL->beginEvent(pPL, 0);
  pPL->setNoSuspend(pPL, 1);
  newPos.x = -29161.0;
  newPos.y = 15811.0;
  newPos.z = 61102.0;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = 3.1400001;
  newPos.z = 0.0;
  cModel::setAng(pPL, &newPos);
  cEmWrap::setNoSuspend(&g_R356_work->cEmWrap_A9_48, 0);
  cEmWrap::setNoSuspend(&g_R356_work->cEmWrap_A8_44, 0);
  Ptr = cEmWrap::getPtr(&g_R356_work->cEmWrap_A9_48);
  v2 = Ptr;
  if ( Ptr )
  {
    Ptr->__vftable[1].setNoItem(Ptr);
    PlRegistBoss(v2, 4u);
  }
  v3 = cEmWrap::getPtr(&g_R356_work->cEmWrap_A8_44);
  if ( v3 )
    v3->__vftable[1].setNoItem(v3);
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  SceEventStart(0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  pG->Flags_SCENARIO_1_52D0[0] |= SCF_R332_BOSS_DIE;
  v4 = g_R356_work;
  if ( g_R356_work->exec_handle_94[0] )
  {
    SceKill(g_R356_work->exec_handle_94[0]);
    v4 = g_R356_work;
  }
  if ( v4->exec_handle_94[1] )
  {
    SceKill(v4->exec_handle_94[1]);
    v4 = g_R356_work;
  }
  v4->exec_handle_94[0] = 0;
  v4->exec_handle_94[1] = 0;
  R356BridgeOpened(1u, 0);
  R356BridgeOpened(1u, 1);
  g_R356_work->se_id_BC = 0;
  v5 = SndStrPlayBlock(1, 0xE8, 0.0);
  v6 = g_R356_work;
  g_R356_work->se_id_BC = v5;
  v6->pl_pos_bak_6C = pPL->pos_94;
  v6->pl_ang_bak_78 = pPL->ang_A0;
  pPL->atari_2B4.m_flag_1A &= 0xFCFFu;
  pPL->beginEvent(pPL, 0);
  pPL->setNoSuspend(pPL, 1);
  CameraControl::deleteAttachCamera(&CamCtrl, pPL->Motion_1D8.attachCamera_CC, pPL);
  v7 = cEmWrap::getPtr(&g_R356_work->cEmWrap_A9_48);
  v8 = v7;
  if ( v7 )
  {
    CameraControl::deleteAttachCamera(&CamCtrl, v7->Motion_1D8.attachCamera_CC, v7);
    v8->setNoSuspend(v8, 1);
  }
  v9 = cEmWrap::getPtr(&g_R356_work->cEmWrap_A8_44);
  v10 = v9;
  if ( v9 )
  {
    CameraControl::deleteAttachCamera(&CamCtrl, v9->Motion_1D8.attachCamera_CC, v9);
    v10->setNoSuspend(v10, 1);
  }
  CameraControl::clearAttachCamera(&CamCtrl);
  v11 = cEmWrap::getPtr(&g_R356_work->cEmWrap_A9_48);
  if ( v11 )
    v11->__vftable[1].move(v11);
  SceSleep(1u);
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  SceSetEventCancel(1, R356EventS00Cancel, param, 0xFFFFFFFF, 1);
  pG->Flags_ROOM_0_174[0] |= 0x2000000u;
  pPL->pos_94.x = -53000.0;
  pPL->pos_94.y = 17500.0;
  pPL->pos_94.z = 82500.0;
  pPL->ang_A0.x = 0.0;
  pPL->ang_A0.y = 0.0;
  pPL->ang_A0.z = 0.0;
  MotionSetCore(
    pPL,
    &pPL->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x30]),
    0,
    0,
    (MOTION_FLAGS_mb)0x200u,
    0.0,
    0);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x2Cu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0, 0);
  m_pWep_34 = pPL->Wep_7D8->m_pWep_34;
  if ( m_pWep_34 )
  {
    cObjWep::setDisp(m_pWep_34, 0, 1);
    cObjWep::setDisp(pPL->Wep_7D8->m_pWep_34, 1, 1);
    cObjWep::setDisp(pPL->Wep_7D8->m_pWep_34, 2, 1);
    v13 = (cObjLauncher *)pPL->Wep_7D8->m_pWep_34;
    if ( v13 )
    {
      pModelInfo_15C = v13->pModelInfo_15C;
      if ( pModelInfo_15C )
      {
        pModelInfo_15C->color_8C.r = 0xA0;
        v13->pModelInfo_15C->color_8C.g = 0xD0;
        v13->pModelInfo_15C->color_8C.b = 0xE0;
        v13->pModelInfo_15C->color_8C.a = 0xFF;
      }
      v13->LightInfo_164.EnableMask_50 = v13->LightInfo_164.EnableMask_50 & 0xEE | 1;
      cObjLauncher::grip(v13, 1);
      cObjMgr::destroy(&ObjMgr, v13->pRocket_38C);
      v13->pRocket_38C = 0;
    }
    pPL->Wep_7D8->m_pWep_34->setNoSuspend(pPL->Wep_7D8->m_pWep_34, 1);
  }
  pos.x = -53000.0;
  pos.y = 17500.0;
  pos.z = 82500.0;
  newPos.x = 0.0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  v15 = SetObjSmd(
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x31],
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x32],
          &pos,
          &newPos,
          0x10u,
          1);
  v16 = v15;
  g_R356_work->pObj_64 = v15;
  if ( v15 )
  {
    v17 = v15->pModelInfo_15C;
    if ( v17 )
    {
      v17->color_8C.r = 0xFF;
      v16->pModelInfo_15C->color_8C.g = 0x78;
      v16->pModelInfo_15C->color_8C.b = 0x80;
      v16->pModelInfo_15C->color_8C.a = 0xFF;
    }
    v16->LightInfo_164.EnableMask_50 = v16->LightInfo_164.EnableMask_50 & 0xEE | 1;
    v18 = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
    v16->be_flag_4 |= 0x1000u;
    v16->Motion_1D8.attachCamera_CC = v18;
    v16->setNoSuspend(v16, 1);
    MotionSetCore(
      v16,
      &v16->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x33]),
      0,
      0,
      (MOTION_FLAGS_mb)0x200u,
      0.0,
      0);
    EstSet_0(v16, 0xFFFFFFFF, 0, 0, 0x29u, 0x2Bu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0, 0);
  }
  for ( ; !MotionGetState(pPL); pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP )
    SceSleep(1u);
  pPL->setNoSuspend(pPL, 1);
  pPL->be_flag_4 &= ~2u;
  pObj_64 = g_R356_work->pObj_64;
  if ( pObj_64 )
  {
    if ( !MotionGetState(g_R356_work->pObj_64) )
    {
      do
        SceSleep(1u);
      while ( !MotionGetState(pObj_64) );
    }
    attachCamera_CC = pObj_64->Motion_1D8.attachCamera_CC;
    pObj_64->be_flag_4 &= ~2u;
    CameraControl::deleteAttachCamera(&CamCtrl, attachCamera_CC, pObj_64);
  }
  if ( g_R356_work->pObj_64 )
  {
    cObjMgr::destroy(&ObjMgr, g_R356_work->pObj_64);
    g_R356_work->pObj_64 = 0;
  }
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0);
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  pPL->setNoSuspend(pPL, 1);
  v21 = g_R356_work;
  pPL->be_flag_4 &= ~2u;
  v22 = cEmWrap::getPtr(&v21->cEmWrap_A9_48);
  v23 = v22;
  if ( v22 && cEm::checkStatus(v22, EM_STATUS_ACTIVE) )
  {
    do
      SceSleep(1u);
    while ( cEm::checkStatus(v23, EM_STATUS_ACTIVE) );
  }
  pG->Flags_ROOM_0_174[0] &= ~0x2000000u;
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R356RocketShootEnd((int)param);
}

//======================================================================
// R356Init
// FO: 0x005DEF60 | RVA: 0x005DFB60 | VA: 0x009DFB60 | address: VERIFIED
// 1.1.0 FO: 0x005E0380 | RVA: 0x005E0F80 | VA: 0x009E0F80 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R356Init()
{
  cPlayer *v0; // esi
  R356_WORK_mb *v1; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  GLOBAL_WK *v3; // edx
  unsigned int v4; // ebx
  uint32_t *pRoom_40; // eax
  uint32_t v6; // esi
  int v7; // ecx
  _BYTE *v8; // esi
  cObj *v9; // edi
  cModelInfo *v10; // eax
  char *v11; // ecx
  cObj *v12; // eax
  int v13; // esi
  cObj *v14; // eax
  char *v15; // ecx
  cObj *v16; // esi
  int v17; // eax
  cObjScr *ObjPtr; // eax
  double v19; // st7
  double v20; // st7
  int v21; // edi
  int v22; // esi
  cObjPillar *v23; // eax
  int v24; // [esp-28h] [ebp-144h] BYREF
  _BYTE v25[8]; // [esp-20h] [ebp-13Ch] BYREF
  int v26; // [esp-18h] [ebp-134h] BYREF
  char *start_seq_frame; // [esp+0h] [ebp-11Ch]
  Vec *p_newPos; // [esp+4h] [ebp-118h]
  int v29; // [esp+14h] [ebp-108h]
  int v30; // [esp+18h] [ebp-104h]
  char *v31; // [esp+1Ch] [ebp-100h]
  char *v32; // [esp+20h] [ebp-FCh]
  int v33; // [esp+24h] [ebp-F8h]
  int v34; // [esp+28h] [ebp-F4h]
  _BYTE *v35; // [esp+2Ch] [ebp-F0h]
  int *v36; // [esp+30h] [ebp-ECh]
  char *v37; // [esp+34h] [ebp-E8h]
  char *v38; // [esp+38h] [ebp-E4h]
  int *v39; // [esp+3Ch] [ebp-E0h]
  int v40; // [esp+40h] [ebp-DCh]
  int v41; // [esp+44h] [ebp-D8h]
  int v42; // [esp+48h] [ebp-D4h]
  uint16_t room_no[2]; // [esp+4Ch] [ebp-D0h]
  Vec newPos; // [esp+50h] [ebp-CCh] BYREF
  float v45[3]; // [esp+5Ch] [ebp-C0h] BYREF
  Vec ang0; // [esp+68h] [ebp-B4h] BYREF
  Vec pos0; // [esp+74h] [ebp-A8h] BYREF
  Vec pAng; // [esp+80h] [ebp-9Ch] BYREF
  Vec pPos; // [esp+8Ch] [ebp-90h] BYREF
  float v50; // [esp+98h] [ebp-84h]
  float v51; // [esp+9Ch] [ebp-80h]
  float v52; // [esp+A0h] [ebp-7Ch]
  float v53; // [esp+A4h] [ebp-78h]
  float v54; // [esp+A8h] [ebp-74h]
  float v55; // [esp+ACh] [ebp-70h]
  Vec v56; // [esp+B0h] [ebp-6Ch] BYREF
  float v57; // [esp+BCh] [ebp-60h]
  float v58; // [esp+C0h] [ebp-5Ch]
  float v59; // [esp+C4h] [ebp-58h]
  float v60; // [esp+C8h] [ebp-54h]
  float v61; // [esp+CCh] [ebp-50h]
  float v62; // [esp+D0h] [ebp-4Ch]
  Vec ang; // [esp+D4h] [ebp-48h] BYREF
  float v64; // [esp+E0h] [ebp-3Ch]
  float v65; // [esp+E4h] [ebp-38h]
  float v66; // [esp+E8h] [ebp-34h]
  Vec pos; // [esp+ECh] [ebp-30h] BYREF
  float v68; // [esp+F8h] [ebp-24h]
  float v69; // [esp+FCh] [ebp-20h]
  float v70; // [esp+100h] [ebp-1Ch]
  uint16_t *pMot[5]; // [esp+104h] [ebp-18h]

  v0 = pPL;
  dword_E7DC34 = 0;
  cPlayer::weaponRelease(pPL);
  cPlayer::weaponLoad(v0, 0xDu, 1u);
  cPlayer::weaponInit(v0);
  cPlayer::resetAim(v0);
  v1 = (R356_WORK_mb *)mem_calloc(0x1B8u, 0, 0, 1, 0xDu);
  pG->Flags_STATUS_3_5028[0] |= STA_SAVEDATA_NO_UPDATE;
  p_newPos = (Vec *)Evt_R332S10_Func_R356;
  start_seq_frame = "evt_r332s10_func";
  g_R356_work = v1;
  v1->pObj_64 = 0;
  v1->field_68 = 0;
  v1->exec_handle_94[0] = 0;
  v1->exec_handle_94[1] = 0;
  EventMgr::SetFunc(&EvtMgr, start_seq_frame, (void (__cdecl *)(Event *))p_newPos);
  EventMgr::SetFunc(&EvtMgr, "evt_r332s98_func", Evt_R332S10_Func_R356);
  SceAtSetEnable(0x84u, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  SceExec(0x14u, R356RocketShootMain, 0, 0, SCE_PRIO_2, 0);
  SceAtSetEnable(0, 0);
  SceAtSetEnable(9u, 1);
  pG->Flags_KEY_LOCK_3_52F8[0] &= ~KYF_ST3_26;
  SmdSetTrans(7, 0);
  SceAtSetEnable(0x84u, 1);
  R356BridgeOpened(1u, 0);
  R356BridgeOpened(1u, 1);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 6u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  g_R356_work->pSat_AC[0] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                              0,
                              stru_82F1D8,
                              &pAng,
                              2u);
  g_R356_work->pSat_AC[1] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                              0,
                              &stru_82F1E4,
                              &pAng,
                              4u);
  g_R356_work->pSat_AC[2] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                              0,
                              &stru_82F1F0,
                              &pAng,
                              3u);
  g_R356_work->pSat_AC[3] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                              0,
                              &stru_82F1FC,
                              &pAng,
                              1u);
  PlRegistMotion(
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x25],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x26],
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0);
  v3 = pG;
  pos.x = 0.0;
  pos.y = 0.0;
  v4 = 0xF;
  pos.z = 0.0;
  v68 = 0.0;
  v33 = 6;
  v69 = 0.0;
  v34 = 7;
  v70 = 0.0;
  v29 = 0x21;
  ang.x = 0.0;
  v30 = 0x20;
  ang.y = 0.0;
  v41 = 8;
  ang.z = 0.0;
  v64 = 0.0;
  v65 = 0.0;
  v66 = 0.0;
  pRoom_40 = pG->pRoom_40;
  v31 = (char *)pRoom_40 + pRoom_40[0x21];
  v32 = (char *)pRoom_40 + pRoom_40[0x22];
  pMot[0] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x3A]);
  pMot[1] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x3B]);
  pMot[2] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x3C]);
  v6 = pRoom_40[0x3D];
  pMot[4] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x3E]);
  v36 = &v26;
  v37 = (char *)&unk_82F1C8 + 0xFFFFFFC4;
  pMot[3] = (uint16_t *)((char *)pRoom_40 + v6);
  v39 = &v24;
  v7 = 0;
  v8 = v25;
  v40 = 0;
  v35 = v25;
  v38 = (char *)&unk_82F1D0 + 0xFFFFFFC4;
  while ( 1 )
  {
    v9 = SetObjSmd(
           (uint32_t)v3->pRoom_40 + v3->pRoom_40[0x1F],
           (uint32_t)v3->pRoom_40 + v3->pRoom_40[0x20],
           (Vec *)((char *)&pos + v7),
           (Vec *)((char *)&ang + v7),
           0x10u,
           0);
    g_R356_work->pObjSmd_0[v4 - 0xF] = v9;
    if ( !v9 )
      goto LABEL_20;
    v10 = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x3F]),
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20]);
    if ( v10 )
      cModel::addModel(v9, v10);
    v9->be_flag_4 |= 0x1000u;
    start_seq_frame = v11;
    MotionSetCore(v9, &v9->Motion_1D8, *(uint16_t **)&v8[v4 * 4], 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
    v9->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
    v12 = (cObj *)SetEmHit(
                    (uint32_t)pG->pCore_48 + pG->pCore_48[8],
                    (uint32_t)pG->pCore_48 + pG->pCore_48[9],
                    0,
                    0,
                    1u);
    g_R356_work->pObjSmd_0[v4] = v12;
    if ( v12 )
      cEmHit::setParent((cEmHit *)v12, (cEm *)v9, 4u, 0);
    v13 = v36[v4];
    *(_DWORD *)room_no = pG->curRoomId_4FAC;
    if ( v13 >= 0x20 )
    {
      OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\demoroom\\../flag_rsf.h", 0x19);
      MEMORY[0x11111111] = 0;
    }
    if ( ((0x80000000 >> (v13 & 0x1F))
        & cRoomData::getRoomSavePtr(&RoomData, room_no[0])->save_flg_4[(unsigned int)v13 >> 5]) != 0 )
    {
      ModelInfoSetTrans(v9, 1u, 0);
      ObjPtr = SmdGetObjPtr(v39[v4]);
      if ( !ObjPtr )
        goto LABEL_20;
      newPos.x = ObjPtr->pos_94.x;
      v20 = *(float *)&v38[v4 * 4];
      p_newPos = &newPos;
      newPos.y = v20;
      newPos.z = ObjPtr->pos_94.z;
      goto LABEL_19;
    }
    v42 = 0;
    *(_DWORD *)room_no = v41;
    do
    {
      pos0.x = 0.0;
      pos0.y = 0.0;
      pos0.z = 0.0;
      ang0.x = 0.0;
      ang0.y = 0.0;
      ang0.z = 0.0;
      v14 = SetObjSmd(
              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x38],
              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x39],
              &pos0,
              &ang0,
              0x10u,
              0);
      v15 = (char *)g_R356_work;
      v16 = v14;
      *(cObj **)((char *)g_R356_work->pObjSmd_0 + *(_DWORD *)room_no) = v14;
      if ( v14 )
      {
        v17 = v42;
        v16->be_flag_4 |= 0x1000u;
        start_seq_frame = v15;
        MotionSetCore(v16, &v16->Motion_1D8, pMot[v17], 0, 0, (MOTION_FLAGS_mb)4u, 0.0, 0);
        cModel::setParent_0(v16, v9, 4u, &pos0, &ang0);
      }
      *(_DWORD *)room_no += 4;
      ++v42;
    }
    while ( v42 < 5 );
    ObjPtr = SmdGetObjPtr(v39[v4]);
    if ( ObjPtr )
    {
      v45[0] = ObjPtr->pos_94.x;
      v19 = *(float *)&v37[v4 * 4];
      p_newPos = (Vec *)v45;
      v45[1] = v19;
      v45[2] = ObjPtr->pos_94.z;
LABEL_19:
      cModel::setPos(ObjPtr, p_newPos);
    }
LABEL_20:
    v7 = v40 + 0xC;
    ++v4;
    v40 += 0xC;
    v41 += 0x14;
    if ( v41 >= 0x30 )
      break;
    v3 = pG;
    v8 = v35;
  }
  v21 = 0xC;
  pPos.x = -32800.0;
  v22 = 0;
  pPos.y = 15811.0;
  pPos.z = 63600.0;
  v50 = -32900.0;
  v51 = 15811.0;
  v52 = 73500.0;
  v53 = -55000.0;
  v54 = 17311.0;
  v55 = 72000.0;
  v56.x = 0.0;
  v56.y = 0.0;
  v56.z = 0.0;
  v57 = 0.0;
  v58 = 0.0;
  v59 = 0.0;
  v60 = 0.0;
  v61 = 0.0;
  v62 = 0.0;
  do
  {
    v23 = SetPillar(
            (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]),
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x28],
            (Vec *)((char *)&pPos + v22),
            (Vec *)((char *)&v56 + v22));
    g_R356_work->pObjSmd_0[v21] = v23;
    if ( v23 )
      cObjPillar::setMotion(v23, (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x29]);
    ++v21;
    v22 += 0xC;
  }
  while ( v21 < 0xF );
  r356_setTexRender();
}
// 5E1379: variable 'v11' is possibly undefined
// E7DC34: using guessed type int dword_E7DC34;

//======================================================================
// dynInit_flt_E7DC38_plusPi_702F80
// FO: 0x00702380 | RVA: 0x00702F80 | VA: 0x00B02F80 | address: VERIFIED
// 1.1.0 FO: 0x007036D0 | RVA: 0x007042D0 | VA: 0x00B042D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7DC38_plusPi_702F80()
{
  flt_E7DC38 = flt_82F20C + 3.141592741012573;
}
// 82F20C: using guessed type float flt_82F20C;
// E7DC38: using guessed type float flt_E7DC38;

