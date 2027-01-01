// st3/r354.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 17 | FO 0x005D9410 .. 0x00702340

#include "bio4.h"

// ---- Globals used only by this file ----
ElevatorParam stru_82F078 = // EXE VA 0x00C2B808 (1.1.0: 0x00C2F078) VERIFIED
{
  Ele2FStarting,
  36,
  { -45093.0, 15811.0, 47400.0 },
  { -45120.0, 15800.0, 47200.0 },
  { 0.0, 1.54, 0.0 },
  7,
  5,
  7,
  { -44950.0, 1745.0, 47280.0 },
  { 0.0, 1.49, 0.0 },
  817u
};
float flt_82F0CC[2] = { 21180.0, 19670.0 }; // weak | EXE VA 0x00C2B85C (1.1.0: 0x00C2F0CC) VERIFIED
float flt_82F0D4[2] = { 20910.0, 19400.0 }; // weak | EXE VA 0x00C2B864 (1.1.0: 0x00C2F0D4) VERIFIED
Vec stru_82F0DC[4] = // EXE VA 0x00C2B86C (1.1.0: 0x00C2F0DC) VERIFIED
{
  { -49272.0, 17311.0, 59394.0 },
  { -38880.0, 15811.0, 59394.0 },
  { -49272.0, 17311.0, 83192.0 },
  { -38880.0, 15811.0, 83192.0 }
};
Vec stru_82F0E8 = { -38880.0, 15811.0, 59394.0 }; // EXE VA 0x00C2B878 (1.1.0: 0x00C2F0E8) VERIFIED
Vec stru_82F0F4 = { -49272.0, 17311.0, 83192.0 }; // EXE VA 0x00C2B884 (1.1.0: 0x00C2F0F4) VERIFIED
Vec stru_82F100 = { -38880.0, 15811.0, 83192.0 }; // EXE VA 0x00C2B890 (1.1.0: 0x00C2F100) VERIFIED
float flt_82F114 = 1.5707964; // weak | EXE VA 0x00C2B8A4 (1.1.0: 0x00C2F114) VERIFIED
float flt_82F12C = 1.4486233; // weak | EXE VA 0x00C2B8BC (1.1.0: 0x00C2F12C) VERIFIED
float flt_82F130 = 1.6929694; // weak | EXE VA 0x00C2B8C0 (1.1.0: 0x00C2F130) VERIFIED
R354_WORK_mb *g_R354_work; // EXE VA 0x0127A360 (1.1.0: 0x0127DBE0) LIKELY
int dword_E7DBE4; // weak | EXE VA 0x0127A364 (1.1.0: 0x0127DBE4) VERIFIED
float flt_E7DBE8; // weak | EXE VA 0x0127A368 (1.1.0: 0x0127DBE8) VERIFIED
TEXBLEND_TBL stru_E7DBF0; // idb | EXE VA 0x0127A370 (1.1.0: 0x0127DBF0) VERIFIED
char byte_E7DBF4; // weak | EXE VA 0x0127A374 (1.1.0: 0x0127DBF4) VERIFIED
char byte_E7DBF5; // weak | EXE VA 0x0127A375 (1.1.0: 0x0127DBF5) VERIFIED
float flt_E7DC18; // weak | EXE VA 0x0127A398 (1.1.0: 0x0127DC18) VERIFIED
int dword_E7DC1C; // weak | EXE VA 0x0127A39C (1.1.0: 0x0127DC1C) VERIFIED

//======================================================================
// R354BridgeOpened
// FO: 0x005D9410 | RVA: 0x005DA010 | VA: 0x009DA010 | address: VERIFIED
// 1.1.0 FO: 0x005DA830 | RVA: 0x005DB430 | VA: 0x009DB430 | code: same
// called by: R354Init
//======================================================================
void __usercall R354BridgeOpened(uint32_t a1@<edx>, int a2)
{
  R354_WORK_mb *v2; // ecx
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

  v2 = g_R354_work;
  g_R354_work->struct_9C[a2].field_0 = a1;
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
      if ( g_R354_work->struct_9C[a2].field_0 )
      {
        newAng.x = ObjPtr->ang_A0.x;
        newAng.y = ObjPtr->ang_A0.y;
        newAng.z = -0.0;
        cModel::setAng(ObjPtr, &newAng);
        newAng.x = v7->ang_A0.x;
        newAng.y = v7->ang_A0.y;
        newAng.z = 0.0;
        cModel::setAng(v7, &newAng);
        v10 = g_R354_work->pSat_AC[v13];
        if ( v10 )
          cSat::setCoord(v10, &stru_82F0DC[v13], &ObjPtr->ang_A0);
        v11 = g_R354_work->pSat_AC[v12];
        if ( v11 )
          cSat::setCoord(v11, &stru_82F0DC[v12], &v7->ang_A0);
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
        newAng.z = -flt_82F12C;
        cModel::setAng(ObjPtr, &newAng);
        newAng.x = v7->ang_A0.x;
        newAng.y = v7->ang_A0.y;
        newAng.z = flt_82F130;
        cModel::setAng(v7, &newAng);
        v8 = g_R354_work->pSat_AC[v13];
        if ( v8 )
          cSat::setCoord(v8, &stru_82F0DC[v13], &ObjPtr->ang_A0);
        v9 = g_R354_work->pSat_AC[v12];
        if ( v9 )
          cSat::setCoord(v9, &stru_82F0DC[v12], &v7->ang_A0);
      }
    }
  }
}
// 82F12C: using guessed type float flt_82F12C;
// 82F130: using guessed type float flt_82F130;

//======================================================================
// R354RevaCommonMove
// FO: 0x005D9790 | RVA: 0x005DA390 | VA: 0x009DA390 | address: VERIFIED
// 1.1.0 FO: 0x005DABB0 | RVA: 0x005DB7B0 | VA: 0x009DB7B0 | code: same
// called by: R354RevaCommonMoveDw, R354RevaCommonMoveUp
//======================================================================
void __usercall R354RevaCommonMove(int a1@<edi>, int a2)
{
  cObjScr *ObjPtr; // esi
  float v3; // [esp+8h] [ebp-8h]
  float v4; // [esp+8h] [ebp-8h]
  float v5; // [esp+Ch] [ebp-4h]

  ObjPtr = SmdGetObjPtr((a1 != 1) + 0x20);
  if ( ObjPtr )
  {
    v5 = 0.0;
    SndCall(6u, 2u, &ObjPtr->pos_94, 0, 0, 0);
    ObjPtr->be_flag_4 |= 0x20u;
    while ( 1 )
    {
      v5 = v5 + 6.474999904632568;
      if ( a2 == 1 )
      {
        v3 = v5 + ObjPtr->pos_94.y;
        ObjPtr->pos_94.y = v3;
        if ( flt_82F0CC[a1] <= (double)v3 )
        {
          ObjPtr->pos_94.y = flt_82F0CC[a1];
          return;
        }
      }
      else
      {
        v4 = ObjPtr->pos_94.y - v5;
        ObjPtr->pos_94.y = v4;
        if ( flt_82F0D4[a1] >= (double)v4 )
        {
          ObjPtr->pos_94.y = flt_82F0D4[a1];
          return;
        }
      }
      SceSleep(1u);
    }
  }
}
// 82F0CC: using guessed type float flt_82F0CC[2];
// 82F0D4: using guessed type float flt_82F0D4[2];

//======================================================================
// R354ExecCraneEnd
// FO: 0x005D98B0 | RVA: 0x005DA4B0 | VA: 0x009DA4B0 | address: VERIFIED
// 1.1.0 FO: 0x005DACD0 | RVA: 0x005DB8D0 | VA: 0x009DB8D0 | code: same
// called by: R354ExecCrane
//======================================================================
cPlayer *R354ExecCraneEnd()
{
  cPlayer *v0; // esi
  cPlayer *result; // eax

  v0 = pPL;
  cDmgInfo::clear(&pPL->m_DmgInfo_328);
  v0->endEvent(v0, 0);
  v0->m_Hokan_549 = 0xC;
  result = pPL;
  pPL->atari_2B4.m_flag_1A |= 0x300u;
  return result;
}

//======================================================================
// R354EventS00End
// FO: 0x005D9900 | RVA: 0x005DA500 | VA: 0x009DA500 | address: VERIFIED
// 1.1.0 FO: 0x005DAD20 | RVA: 0x005DB920 | VA: 0x009DB920 | code: same
// called by: R354EventS00
//======================================================================
void R354EventS00End()
{
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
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
// R354Em32RocketDie
// FO: 0x005D9990 | RVA: 0x005DA590 | VA: 0x009DA590 | address: VERIFIED
// 1.1.0 FO: 0x005DADB0 | RVA: 0x005DB9B0 | VA: 0x009DB9B0 | code: same
// called by: Evt_R332S10_Func_R354
//======================================================================
int __usercall R354Em32RocketDie@<eax>(int result@<eax>)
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
// R354ScrTrans
// FO: 0x005D99D0 | RVA: 0x005DA5D0 | VA: 0x009DA5D0 | address: VERIFIED
// 1.1.0 FO: 0x005DADF0 | RVA: 0x005DB9F0 | VA: 0x009DB9F0 | code: same
// called by: Evt_R332S10_Func_R354
//======================================================================
cObj *__cdecl R354ScrTrans(bool a1)
{
  int i; // edi
  int j; // edi
  int k; // edi
  int m; // edi
  int n; // edi
  int ii; // edi
  R354_WORK_mb *v7; // ecx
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
  v7 = g_R354_work;
  v8 = g_R354_work->pObjSmd_0[0];
  if ( g_R354_work->pObjSmd_0[0] )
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
// Evt_R332S00_Func_R354
// FO: 0x005D9B90 | RVA: 0x005DA790 | VA: 0x009DA790 | address: VERIFIED
// 1.1.0 FO: 0x005DAFB0 | RVA: 0x005DBBB0 | VA: 0x009DBBB0 | code: same
// address taken by: R354Init
//======================================================================
void __cdecl Evt_R332S00_Func_R354(Event *pEvent)
{
  uint32_t FuncType_F0; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // edi
  uint32_t *v4; // eax
  uint32_t *p_be_flag_32C; // eax
  int NowCut_A0; // eax
  cSmdWork *WorkPtr; // edi
  cObjScr *v8; // eax
  cModel *v9; // esi
  cObj18 *pMod; // [esp+Ch] [ebp-24h] BYREF
  float NowFrame_98; // [esp+10h] [ebp-20h] BYREF
  Vec newPos; // [esp+14h] [ebp-1Ch] BYREF
  Vec newAng; // [esp+20h] [ebp-10h] BYREF

  newPos.x = 0.0;
  FuncType_F0 = pEvent->FuncType_F0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  newAng.x = 0.0;
  newAng.y = 0.0;
  newAng.z = 0.0;
  switch ( FuncType_F0 )
  {
    case 0u:
      SmdSetTrans(0xA, 0);
      break;
    case 1u:
      if ( pEvent->NowCut_A0 == 0xB )
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
          SetShadowCamMoveSize(0.0);
      }
      else
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
          ResetShadowCamMoveSize();
      }
      if ( !pEvent->NowCut_A0 )
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          FadeSet_0(2, 0x28u, 0);
          ObjPtr = SmdGetObjPtr(0x24);
          v3 = ObjPtr;
          if ( ObjPtr )
          {
            Event::SetMod(pEvent, "scr0000", (uint32_t)ObjPtr, 5u, 0, 2u, 0);
            cModel::setPos(v3, &newPos);
            cModel::setAng(v3, &newAng);
            v3->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, v3);
          }
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evmc200", 0, 0) )
          {
            pMod->LightInfo_164.EnableMask_50 = 0x10;
            pMod->be_flag_4 |= 0x80u;
          }
        }
        NowFrame_98 = pEvent->NowFrame_98;
        if ( NowFrame_98 >= 2.0 && !dword_E7DBE4 )
        {
          FadeSet_0(1, 2u, 0);
          dword_E7DBE4 = 1;
        }
      }
      if ( pEvent->NowCut_A0 == 2 || pEvent->NowCut_A0 == 0xC || pEvent->NowCut_A0 == 0x11 )
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "pl0200", 0, 0) )
          {
            p_be_flag_32C = &pMod->be_flag_32C;
            if ( pMod != (cObj18 *)0xFFFFFCD4 )
            {
              if ( pMod->pObjChain_39C )
              {
                pMod->ObjChainFlagCommon_3A0 |= 0x4000000u;
                *(_DWORD *)(p_be_flag_32C[0x1C] + 4) &= ~2u;
              }
            }
          }
        }
      }
      else
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "pl0200", 0, 0) )
          {
            v4 = &pMod->be_flag_32C;
            if ( pMod != (cObj18 *)0xFFFFFCD4 )
            {
              if ( pMod->pObjChain_39C )
              {
                pMod->ObjChainFlagCommon_3A0 &= ~0x4000000u;
                *(_DWORD *)(v4[0x1C] + 4) |= 2u;
              }
            }
          }
        }
      }
      if ( pG->subCostume_4FCB == 1 )
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "pl8200", 0, 0) )
          {
            Obj18CmfOn(pMod, EvtCmfTransNoCtr);
            pMod->be_flag_4 &= ~2u;
          }
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evmd100", 0, 0) )
          {
            Obj18CmfOn(pMod, EvtCmfTransNoCtr);
            pMod->be_flag_4 &= ~2u;
          }
        }
      }
      NowCut_A0 = pEvent->NowCut_A0;
      if ( NowCut_A0 >= 0xB && (NowCut_A0 <= 0xD || NowCut_A0 == 0x15) )
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "pl0200", 0, 0) )
            pMod->be_flag_32C |= 0x40u;
        }
      }
      else
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) && Event::GetMod(pEvent, (uint32_t *)&pMod, "pl0200", 0, 0) )
          pMod->be_flag_32C &= ~0x40u;
      }
      break;
    case 2u:
      WorkPtr = SmdGetWorkPtr(0x24);
      v8 = SmdGetObjPtr(0x24);
      v9 = v8;
      if ( v8 && WorkPtr )
      {
        cModel::setPos(v8, &WorkPtr->Pos_0);
        cModel::setAng(v9, &WorkPtr->Ang_C);
      }
      SmdSetTrans(0xA, 1);
      break;
    case 3u:
      pG->Flags_ROOM_0_174[0] |= 0x4000000u;
      break;
    default:
      return;
  }
}
// E7DBE4: using guessed type int dword_E7DBE4;

//======================================================================
// Evt_R332S10_Func_R354
// FO: 0x005DA080 | RVA: 0x005DAC80 | VA: 0x009DAC80 | address: VERIFIED
// 1.1.0 FO: 0x005DB4A0 | RVA: 0x005DC0A0 | VA: 0x009DC0A0 | code: same
// address taken by: R354Init
//======================================================================
void __cdecl Evt_R332S10_Func_R354(Event *pEvent)
{
  Event *v1; // esi
  R354_WORK_mb *v2; // ecx
  int v3; // eax
  int NowCut_A0; // eax
  cLight *v5; // eax
  cLight *v6; // edi
  cLight *KindLight; // eax
  cLight *v8; // edi
  int v9; // eax
  int v10; // eax
  int *p_ChangeNowCut_10C; // eax
  int *v12; // eax
  uint32_t pAddr; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0u:
      setRoomEtcDisp(1u, 0, 1);
      v2 = g_R354_work;
      v3 = *(_DWORD *)(g_R354_work->unk_ptr_38 + 4);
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
            R354ScrTrans(1);
        }
      }
      else
      {
        pAddr = LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
          R354ScrTrans(0);
      }
      v10 = v1->NowCut_A0;
      if ( v10 )
      {
        if ( v10 == 0xD )
        {
          pAddr = LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0x18) )
          {
            st3_setCountDownTimer(0x1518);
            st3_startCountDown();
          }
        }
      }
      else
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
            if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
              R354Em32RocketDie((int)pEvent);
          }
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3100a", 0, 0) )
          {
            pEvent->be_flag_4 |= 0x10u;
            if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
            {
              R354Em32RocketDie((int)pEvent);
              EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_EVENT_SET|ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
            }
            else
            {
              EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_EVENT_SET|ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
            }
          }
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
              v12 = &pEvent[2].ChangeNowCut_10C;
              if ( pEvent != (Event *)0xFFFFFCD4 )
              {
                if ( LODWORD(pEvent[3].MatCamOya_50[1][3]) )
                {
                  LODWORD(pEvent[3].MatCamOya_50[2][0]) &= ~0x4000000u;
                  *(_DWORD *)(v12[0x1C] + 4) |= 2u;
                }
              }
            }
          }
          break;
      }
      return;
    case 2u:
      if ( (pG->Flags_ROOM_0_174[0] & 0x200000) != 0 )
        *(_DWORD *)(g_R354_work->unk_ptr_38 + 4) |= 2u;
      setRoomEtcDisp(1u, 1, 1);
      R354ScrTrans(1);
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

//======================================================================
// Evt_R332S20_Func_R354
// FO: 0x005DA640 | RVA: 0x005DB240 | VA: 0x009DB240 | address: VERIFIED
// 1.1.0 FO: 0x005DBA60 | RVA: 0x005DC660 | VA: 0x009DC660 | code: same
// address taken by: R354Init
//======================================================================
void __cdecl Evt_R332S20_Func_R354(Event *pEvent)
{
  Event *v1; // esi
  int *v2; // eax
  int *p_ChangeNowCut_10C; // eax
  float NowFrame_98; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    if ( !pEvent->NowCut_A0 )
    {
      NowFrame_98 = pEvent->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame_98, 0) )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm8900", 0, 0) )
        {
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x14] = 0xA0;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x15] = 0xD0;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x16] = 0xE0;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x17] = 0xFF;
          pEvent->be_flag_4 |= 0x10u;
        }
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm9200", 0, 0) )
        {
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x14] = 0xFF;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x15] = 0x78;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x16] = 0x80;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x17] = 0xFF;
          pEvent->be_flag_4 |= 0x10u;
        }
      }
    }
    if ( v1->NowCut_A0 == 1 )
    {
      NowFrame_98 = v1->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame_98, 0) )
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
    }
    else
    {
      NowFrame_98 = v1->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame_98, 0) )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0200", 0, 0) )
        {
          v2 = &pEvent[2].ChangeNowCut_10C;
          if ( pEvent != (Event *)0xFFFFFCD4 )
          {
            if ( LODWORD(pEvent[3].MatCamOya_50[1][3]) )
            {
              LODWORD(pEvent[3].MatCamOya_50[2][0]) &= ~0x4000000u;
              *(_DWORD *)(v2[0x1C] + 4) |= 2u;
            }
          }
        }
      }
    }
    if ( pG->subCostume_4FCB == 1 )
    {
      NowFrame_98 = v1->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame_98, 0) )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl8200", 0, 0) )
        {
          Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
          pEvent->be_flag_4 &= ~2u;
        }
      }
    }
  }
}

//======================================================================
// r354_setTexRender
// FO: 0x005DA8C0 | RVA: 0x005DB4C0 | VA: 0x009DB4C0 | address: VERIFIED
// 1.1.0 FO: 0x005DBCE0 | RVA: 0x005DC8E0 | VA: 0x009DC8E0 | code: same
// called by: R354Init
//======================================================================
void __stdcall r354_setTexRender()
{
  R354_WORK_mb *v0; // eax
  TexRenderMng *pMgr_5C; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // esi

  if ( GetTexRenderMgr(&g_R354_work->pMgr_5C) )
  {
    v0 = g_R354_work;
    *(_WORD *)&stru_E7DBF0.num_0 = 1;
    byte_E7DBF4 = 0xF7;
    byte_E7DBF5 = g_R354_work->pMgr_5C->m_Tex_no_28;
    g_R354_work->pMgr_5C->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(v0->pMgr_5C->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
  pMgr_5C = g_R354_work->pMgr_5C;
  pMgr_5C->m_H_size_30 = 0xD0;
  pMgr_5C->m_W_size_2C = 0xD0;
  ObjPtr = SmdGetObjPtr(0x77);
  v3 = ObjPtr;
  if ( ObjPtr )
  {
    cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_E7DBF0);
    cModelInfo::setBlendRatio(v3->pModelInfo_15C, 0xFFu);
    cModelInfo::setBlendType(v3->pModelInfo_15C, TEXANM_BLND_ALPHA);
    v3->pModelInfo_15C->color_8C.a = 0xF0;
  }
}
// E7DBF4: using guessed type char byte_E7DBF4;
// E7DBF5: using guessed type char byte_E7DBF5;

//======================================================================
// R354RevaCommonMoveDw
// FO: 0x005DA9E0 | RVA: 0x005DB5E0 | VA: 0x009DB5E0 | address: VERIFIED
// 1.1.0 FO: 0x005DBE00 | RVA: 0x005DCA00 | VA: 0x009DCA00 | code: same
// address taken by: R354ExecCrane
//======================================================================
void __cdecl R354RevaCommonMoveDw(void *a1)
{
  R354RevaCommonMove((int)a1, 0);
}

//======================================================================
// R354RevaCommonMoveUp
// FO: 0x005DAA00 | RVA: 0x005DB600 | VA: 0x009DB600 | address: VERIFIED
// 1.1.0 FO: 0x005DBE20 | RVA: 0x005DCA20 | VA: 0x009DCA20 | code: same
// address taken by: R354ExecCrane
//======================================================================
void __cdecl R354RevaCommonMoveUp(void *a1)
{
  R354RevaCommonMove((int)a1, 1);
  SceAtSetEnable((a1 != 0) + 1, 1);
}

//======================================================================
// R354ExecCrane
// FO: 0x005DAA40 | RVA: 0x005DB640 | VA: 0x009DB640 | address: VERIFIED
// 1.1.0 FO: 0x005DBE60 | RVA: 0x005DCA60 | VA: 0x009DCA60 | code: same
// address taken by: R354Init
//======================================================================
void __cdecl R354ExecCrane(int param)
{
  uint32_t *v1; // ecx
  uint16_t *v2; // ecx
  double v3; // st7
  uint32_t *pRoom_40; // eax
  uint16_t *v5; // eax
  cObj *v6; // edi
  CAMERA *p_levelCamera_C0; // esi
  Vec *p_Target_C; // edi
  double v9; // st7
  Vec *p_world_70; // esi
  unsigned int i; // eax
  cEmHit *v12; // edi
  R354_WORK_mb *v13; // ecx
  float rad; // [esp+Ch] [ebp-A8h]
  float rada; // [esp+Ch] [ebp-A8h]
  float radb; // [esp+Ch] [ebp-A8h]
  float v17; // [esp+20h] [ebp-94h]
  EST_ID id; // [esp+28h] [ebp-8Ch]
  unsigned int v19; // [esp+2Ch] [ebp-88h]
  uint16_t *pMot; // [esp+30h] [ebp-84h]
  float v21; // [esp+34h] [ebp-80h]
  float v22; // [esp+38h] [ebp-7Ch]
  int v23; // [esp+3Ch] [ebp-78h]
  float v24; // [esp+3Ch] [ebp-78h]
  int v25; // [esp+40h] [ebp-74h]
  uint32_t at_no; // [esp+44h] [ebp-70h]
  unsigned int v27; // [esp+48h] [ebp-6Ch]
  cEm *Ptr; // [esp+4Ch] [ebp-68h]
  cParts *PartsPtr; // [esp+50h] [ebp-64h]
  float v30; // [esp+50h] [ebp-64h]
  cParts *v31; // [esp+54h] [ebp-60h]
  float v32; // [esp+54h] [ebp-60h]
  cModel *pMod; // [esp+58h] [ebp-5Ch]
  float v34; // [esp+5Ch] [ebp-58h]
  float v35; // [esp+60h] [ebp-54h]
  float v36; // [esp+60h] [ebp-54h]
  float v37; // [esp+60h] [ebp-54h]
  char v38; // [esp+66h] [ebp-4Eh]
  char v39; // [esp+67h] [ebp-4Dh]
  Vec newPos; // [esp+68h] [ebp-4Ch] BYREF
  Vec a; // [esp+74h] [ebp-40h] BYREF
  float m[3][4]; // [esp+80h] [ebp-34h] BYREF

  if ( (dword_E7DC1C & 1) == 0 )
  {
    dword_E7DC1C |= 1u;
    flt_E7DC18 = SQRTF(80000000.0);
  }
  v39 = 0;
  v38 = 0;
  if ( param )
  {
    pRoom_40 = pG->pRoom_40;
    a.x = -36800.0;
    v5 = (uint16_t *)((char *)pG->pRoom_40 + pRoom_40[0x24]);
    a.y = 17811.0;
    a.z = 88220.0;
    at_no = 2;
    pMot = v5;
    v17 = 3.1400001;
    v27 = 2;
    v19 = 7;
    v22 = 165.0;
    id = 0x12;
    v3 = -145.0;
  }
  else
  {
    v1 = pG->pRoom_40;
    a.x = -51330.0;
    v2 = (uint16_t *)((char *)pG->pRoom_40 + v1[0x23]);
    a.y = 19311.301;
    at_no = 1;
    a.z = 51790.0;
    pMot = v2;
    v27 = 1;
    v17 = 0.0;
    v19 = 6;
    id = 0x13;
    v22 = -15.0;
    v3 = 35.0;
  }
  v21 = v3;
  v6 = g_R354_work->pObjSmd_0[param];
  pMod = v6;
  if ( v6 )
  {
    Ptr = cEmWrap::getPtr(&g_R354_work->cEmWrap_A9_48);
    if ( Ptr )
    {
      PartsPtr = cModel::getPartsPtr(v6, 0);
      if ( PartsPtr )
      {
        v31 = cModel::getPartsPtr(v6, 4);
        if ( v31 )
        {
          SceAtSetEnable(at_no, 0);
          pPL->beginEvent(pPL, 0);
          newPos.x = a.x;
          newPos.y = a.y;
          newPos.z = a.z;
          cModel::setPos(pPL, &newPos);
          newPos.x = 0.0;
          newPos.y = v17;
          newPos.z = 0.0;
          cModel::setAng(pPL, &newPos);
          v23 = 1;
          v25 = 0;
          while ( 1 )
          {
            if ( (PlGetStatus() & 0x20000) == 0 || KeyTrgCheck_0(KEY_CANCEL) )
            {
              R354ExecCraneEnd();
              SceAtSetEnable(at_no, 1);
              return;
            }
            if ( !v25 )
            {
              pPL->atari_2B4.m_flag_1A &= 0xFCFFu;
              cModel::motionSet(
                pPL,
                (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x34]),
                3u,
                0,
                (MOTION_FLAGS_mb)0x200u,
                0);
              v25 = 1;
              goto LABEL_34;
            }
            if ( v25 == 1 )
              break;
            if ( v25 == 2 )
            {
              cActionButton::set(
                &ActBtn,
                ACT_OPERATION,
                SCE_PRIO_5,
                0,
                0,
                ACTCTR_ENFORCE_EXEC,
                DISP_A_NORMAL,
                ACT_FUNC_NORMAL,
                0);
              v34 = 0.0;
              p_levelCamera_C0 = &g_R354_work->levelCamera_C0;
              p_Target_C = &g_R354_work->levelCamera_C0.CamPoint_A4.Target_C;
              a.x = g_R354_work->levelCamera_C0.CamPoint_A4.Target_C.x
                  - g_R354_work->levelCamera_C0.CamPoint_A4.Campos_0.x;
              a.y = g_R354_work->levelCamera_C0.CamPoint_A4.Target_C.y
                  - g_R354_work->levelCamera_C0.CamPoint_A4.Campos_0.y;
              a.z = g_R354_work->levelCamera_C0.CamPoint_A4.Target_C.z
                  - g_R354_work->levelCamera_C0.CamPoint_A4.Campos_0.z;
              v35 = atan2f(a.z, a.x);
              v36 = v35 * 57.29577791868205;
              eprintf(0x14C, 0xC8, 0, 0, "%f");
              if ( param )
              {
                v9 = v36;
                if ( v36 >= 0.0 || v21 > v9 )
                {
                  if ( KeyOnCheck_0(KEY_LEFT) )
                    v34 = 0.0 + 2.5;
                  v9 = v36;
                }
                if ( v9 <= 0.0 || v22 < v9 )
                {
LABEL_29:
                  if ( KeyOnCheck_0(KEY_RIGHT) )
                    v34 = v34 - 2.5;
                }
              }
              else
              {
                if ( v21 > (double)v36 && KeyOnCheck_0(KEY_LEFT) )
                  v34 = 0.0 + 2.5;
                if ( v22 < (double)v36 )
                  goto LABEL_29;
              }
              v37 = v34 * 0.01745329238474369;
              PSMTXRotRad(m, 0x79, v37);
              PSMTXMultVecSR(m, &a, &a);
              PSVECAdd(&a, &p_levelCamera_C0->CamPoint_A4.Campos_0, p_Target_C);
              p_levelCamera_C0->CamPoint_A4.Roll_18 = 0.0;
              CameraSetOrientationRoll(p_levelCamera_C0);
              CamCtrl.m_pExtraCamera_250 = p_levelCamera_C0;
              if ( KeyTrgCheck_0(KEY_A) )
              {
                cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
                cModel::motionSet(
                  pPL,
                  (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x36]),
                  5u,
                  0,
                  (MOTION_FLAGS_mb)0x200u,
                  0);
                SceExec(0x14u, R354RevaCommonMoveDw, (void *)param, 0, SCE_PRIO_2, 0);
                v23 = 0;
                v25 = 3;
              }
LABEL_33:
              v6 = (cObj *)pMod;
            }
LABEL_34:
            SceSleep(1u);
            if ( !v23 )
            {
              while ( !MotionGetState(pPL) )
                SceSleep(1u);
              cModel::motionSet(
                pPL,
                (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x37]),
                5u,
                0,
                (MOTION_FLAGS_mb)0x200u,
                0);
              p_world_70 = &PartsPtr->world_70;
              rad = GetDistanceXZ(&PartsPtr->world_70, &v31->world_70);
              v30 = SQRTF(rad);
              rada = GetDistance_0(p_world_70, &Ptr->pos_94);
              v32 = SQRTF(rada);
              if ( v30 + flt_E7DC18 <= v32 || Ptr->hp_324 <= 0 )
              {
                MotionSetCore(v6, &v6->Motion_1D8, pMot, 0, 3u, (MOTION_FLAGS_mb)0x301u, 0.0, 0);
                while ( !MotionGetState(pPL) )
                  SceSleep(1u);
                v38 = 1;
                R354ExecCraneEnd();
              }
              else
              {
                v39 = 1;
                Ptr->__vftable[2].cUnit_dtor(Ptr, param);
                CameraControl::deleteAttachCamera(&CamCtrl, pPL->Motion_1D8.attachCamera_CC, pPL);
                MotionSetCore(v6, &v6->Motion_1D8, pMot, 0, 3u, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
                while ( !MotionGetState(pPL) )
                  SceSleep(1u);
                cPlayer::motionSet(
                  pPL,
                  *(unsigned __int16 **)pPL->m_MotTbl_46C,
                  *((unsigned __int16 **)pPL->m_MotTbl_46C + 1),
                  *((unsigned __int16 **)pPL->m_MotTbl_46C + 0x5F),
                  *((unsigned __int16 **)pPL->m_MotTbl_46C + 0x60),
                  0xCu,
                  0,
                  (MOTION_FLAGS_mb)0);
              }
              SndCall(6u, 3u, &pPL->pos_94, 0, 0, 0);
              if ( !MotionGetState(v6) )
              {
                for ( i = 0x80000000 >> (v27 & 0x1F); ; i = 0x80000000 >> (v27 & 0x1F) )
                {
                  if ( (i & pG->Flags_ROOM_0_174[v27 >> 5]) == 0 && v39 == 1 )
                  {
                    v12 = g_R354_work->pEmHit_3C[param];
                    if ( v12
                      && (radb = GetDistance_0(&v12->childParts_F4->cEm::cModel::world_70, &Ptr->pos_94),
                          v24 = SQRTF(radb),
                          flt_E7DC18 > (double)v24) )
                    {
                      ((void (__thiscall *)(cEm *, Vec *))Ptr->__vftable[1].matUpdate)(
                        Ptr,
                        &v12->childParts_F4->cEm::cModel::world_70);
                      Flags_ROOM_SetBit(v27);
                      RoomFlagSet_mb(v19, pG->curRoomId_4FAC);
                      v13 = g_R354_work;
                      v6 = (cObj *)pMod;
                      g_R354_work->pObjSmd2_8[5 * param]->be_flag_4 &= ~2u;
                      v13->pObjSmd2_8[5 * param + 1]->be_flag_4 &= ~2u;
                      v13->pObjSmd3_mb_10[5 * param]->be_flag_4 &= ~2u;
                      v13->pObjSmd3_mb_10[5 * param + 1]->be_flag_4 &= ~2u;
                      v13->pObjSmd3_mb_10[5 * param + 2]->be_flag_4 &= ~2u;
                      ModelInfoSetTrans(pMod, 1u, 0);
                      EstSet_0(pMod, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
                      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
                      SndCall(6u, 9u, &pPL->pos_94, 0, 0, 0);
                    }
                    else
                    {
                      v6 = (cObj *)pMod;
                    }
                  }
                  SceSleep(1u);
                  if ( MotionGetState(v6) )
                    break;
                }
              }
              if ( !v38 )
              {
                CameraControl::deleteAttachCamera(&CamCtrl, v6->Motion_1D8.attachCamera_CC, v6);
                R354ExecCraneEnd();
              }
              if ( !RoomFlagCheck_mb(v19, pG->curRoomId_4FAC) )
                SceExec(0x14u, R354RevaCommonMoveUp, (void *)param, 0, SCE_PRIO_2, 0);
              pG->Flags_ROOM_0_174[v27 >> 5] &= ~(0x80000000 >> (v27 & 0x1F));
              return;
            }
          }
          if ( !MotionGetState(pPL) )
            goto LABEL_34;
          cModel::motionSet(
            pPL,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x35]),
            5u,
            0,
            (MOTION_FLAGS_mb)0x204u,
            0);
          qmemcpy(&g_R354_work->levelCamera_C0, &pG->Camera_74, sizeof(g_R354_work->levelCamera_C0));
          v25 = 2;
          goto LABEL_33;
        }
      }
    }
  }
}
// E7DC18: using guessed type float flt_E7DC18;
// E7DC1C: using guessed type int dword_E7DC1C;

//======================================================================
// R354EventS00Cancel
// FO: 0x005DB5D0 | RVA: 0x005DC1D0 | VA: 0x009DC1D0 | address: VERIFIED
// 1.1.0 FO: 0x005DC9F0 | RVA: 0x005DD5F0 | VA: 0x009DD5F0 | code: same
// address taken by: R354EventS00
//======================================================================
void __cdecl R354EventS00Cancel()
{
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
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
// R354EventS00
// FO: 0x005DB660 | RVA: 0x005DC260 | VA: 0x009DC260 | address: VERIFIED
// 1.1.0 FO: 0x005DCA80 | RVA: 0x005DD680 | VA: 0x009DD680 | code: same
// address taken by: R354Init
//======================================================================
void __cdecl R354EventS00()
{
  cEm *Ptr; // esi
  Vec newPos; // [esp+10h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(1u);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r332s00.evd", 0, 0x10u);
  FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0x1Eu, 0, 0x80000000);
  GamePointBossReset();
  cEmWrap::setEm(&g_R354_work->cEmWrap_A8_44, 0xA8u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R354_work->cEmWrap_A9_48, 0xA9u, 0xFFFFFFFF, 1, 1, 1);
  Ptr = cEmWrap::getPtr(&g_R354_work->cEmWrap_A9_48);
  if ( Ptr )
  {
    Cockpit::lifeMeterDisp(&Cckpt, 0);
    IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 0);
    cEmWrap::setFlag(&g_R354_work->cEmWrap_A9_48, 1);
    cEmWrap::setFlag(&g_R354_work->cEmWrap_A8_44, 1);
    cEmWrap::setNoSuspend(&g_R354_work->cEmWrap_A9_48, 1u);
    cEmWrap::setNoSuspend(&g_R354_work->cEmWrap_A8_44, 1u);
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
    if ( (pG->Flags_ROOM_0_174[0] & 0x4000000) == 0 )
    {
      SceSetEventCancel(1, R354EventS00Cancel, 0, 0xFFFFFFFF, 1);
      while ( !MotionGetState(Ptr) )
        SceSleep(1u);
    }
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    R354EventS00End();
  }
}

//======================================================================
// R354Init
// FO: 0x005DB8E0 | RVA: 0x005DC4E0 | VA: 0x009DC4E0 | address: VERIFIED
// 1.1.0 FO: 0x005DCD00 | RVA: 0x005DD900 | VA: 0x009DD900 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R354Init()
{
  R354_WORK_mb *v0; // eax
  cSat *v1; // eax
  cSat *v2; // eax
  GLOBAL_WK *v3; // edx
  unsigned int v4; // ebx
  uint32_t *pRoom_40; // eax
  uint32_t *v6; // ecx
  uint32_t v7; // esi
  uint16_t *v8; // eax
  int v9; // ecx
  void (__cdecl **v10)(ElevatorParam *); // esi
  cObj *v11; // edi
  cModelInfo *v12; // eax
  Vec *v13; // ecx
  cObj *v14; // eax
  int v15; // esi
  cObj *v16; // eax
  Vec *v17; // ecx
  cObj *v18; // esi
  int v19; // eax
  cObjScr *ObjPtr; // eax
  double v21; // st7
  double v22; // st7
  GLOBAL_WK *v23; // ecx
  int v24; // edi
  int v25; // esi
  cObjPillar *v26; // eax
  SCE_LEVEL v27; // [esp-28h] [ebp-144h] BYREF
  uint32_t v28; // [esp-24h] [ebp-140h]
  void (__cdecl *v29)(ElevatorParam *); // [esp-20h] [ebp-13Ch] BYREF
  ElevatorParam *v30; // [esp-1Ch] [ebp-138h]
  uint8_t v31; // [esp-18h] [ebp-134h] BYREF
  uint32_t v32; // [esp-Ch] [ebp-128h]
  uint32_t v33; // [esp-8h] [ebp-124h]
  Vec *v34; // [esp-4h] [ebp-120h]
  Vec *start_seq_frame; // [esp+0h] [ebp-11Ch]
  uint32_t p_newPos; // [esp+4h] [ebp-118h]
  int v37; // [esp+14h] [ebp-108h]
  int v38; // [esp+18h] [ebp-104h]
  char *v39; // [esp+1Ch] [ebp-100h]
  char *v40; // [esp+20h] [ebp-FCh]
  int v41; // [esp+24h] [ebp-F8h]
  int v42; // [esp+28h] [ebp-F4h]
  void (__cdecl **v43)(ElevatorParam *); // [esp+2Ch] [ebp-F0h]
  uint8_t *v44; // [esp+30h] [ebp-ECh]
  float *v45; // [esp+34h] [ebp-E8h]
  float *v46; // [esp+38h] [ebp-E4h]
  SCE_LEVEL *v47; // [esp+3Ch] [ebp-E0h]
  int v48; // [esp+40h] [ebp-DCh]
  int v49; // [esp+44h] [ebp-D8h]
  int v50; // [esp+48h] [ebp-D4h]
  uint16_t room_no[2]; // [esp+4Ch] [ebp-D0h]
  Vec newPos; // [esp+50h] [ebp-CCh] BYREF
  float v53[3]; // [esp+5Ch] [ebp-C0h] BYREF
  Vec ang0; // [esp+68h] [ebp-B4h] BYREF
  Vec pos0; // [esp+74h] [ebp-A8h] BYREF
  Vec pAng; // [esp+80h] [ebp-9Ch] BYREF
  Vec pPos; // [esp+8Ch] [ebp-90h] BYREF
  float v58; // [esp+98h] [ebp-84h]
  float v59; // [esp+9Ch] [ebp-80h]
  float v60; // [esp+A0h] [ebp-7Ch]
  float v61; // [esp+A4h] [ebp-78h]
  float v62; // [esp+A8h] [ebp-74h]
  float v63; // [esp+ACh] [ebp-70h]
  Vec v64; // [esp+B0h] [ebp-6Ch] BYREF
  float v65; // [esp+BCh] [ebp-60h]
  float v66; // [esp+C0h] [ebp-5Ch]
  float v67; // [esp+C4h] [ebp-58h]
  float v68; // [esp+C8h] [ebp-54h]
  float v69; // [esp+CCh] [ebp-50h]
  float v70; // [esp+D0h] [ebp-4Ch]
  Vec ang; // [esp+D4h] [ebp-48h] BYREF
  float v72; // [esp+E0h] [ebp-3Ch]
  float v73; // [esp+E4h] [ebp-38h]
  float v74; // [esp+E8h] [ebp-34h]
  Vec pos; // [esp+ECh] [ebp-30h] BYREF
  float v76; // [esp+F8h] [ebp-24h]
  float v77; // [esp+FCh] [ebp-20h]
  float v78; // [esp+100h] [ebp-1Ch]
  uint16_t *pMot[5]; // [esp+104h] [ebp-18h]

  dword_E7DBE4 = 0;
  SndBgmTblSet2(0x332u, 0);
  v0 = (R354_WORK_mb *)mem_calloc(0x1B8u, 0, 0, 1, 0xDu);
  pG->Flags_STATUS_3_5028[0] |= STA_SAVEDATA_NO_UPDATE;
  v31 = 1;
  v30 = &stru_82F078;
  v29 = SceElevator;
  v28 = 0;
  v27 = SCE_LEVEL_ANY;
  g_R354_work = v0;
  v0->pObj_64 = 0;
  v0->field_68 = 0;
  v0->exec_handle_94[0] = 0;
  v0->exec_handle_94[1] = 0;
  SceAtDataSet_exec(0, v27, v28, v29, v30, v31);
  SceAtSetActColor(0, ACTCOL_DOOR);
  EventMgr::SetFunc(&EvtMgr, "evt_r332s00_func", Evt_R332S00_Func_R354);
  EventMgr::SetFunc(&EvtMgr, "evt_r332s10_func", Evt_R332S10_Func_R354);
  EventMgr::SetFunc(&EvtMgr, "evt_r332s20_func", Evt_R332S20_Func_R354);
  EventMgr::SetFunc(&EvtMgr, "evt_r332s97_func", Evt_R332S00_Func_R354);
  EventMgr::SetFunc(&EvtMgr, "evt_r332s98_func", Evt_R332S10_Func_R354);
  EventMgr::SetFunc(&EvtMgr, "evt_r332s99_func", Evt_R332S20_Func_R354);
  SceExec(0x14u, R354EventS00, 0, 2u, SCE_PRIO_2, 0);
  SceAtSetEnable(0, 0);
  SceAtSetEnable(9u, 1);
  pG->Flags_KEY_LOCK_3_52F8[0] &= ~KYF_ST3_26;
  SmdSetTrans(7, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    SceAtSetEnable(0x84u, 0);
  R354BridgeOpened(1u, 0);
  R354BridgeOpened(1u, 1);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 6u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  g_R354_work->pSat_AC[0] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                              0,
                              stru_82F0DC,
                              &pAng,
                              2u);
  g_R354_work->pSat_AC[1] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                              0,
                              &stru_82F0E8,
                              &pAng,
                              4u);
  v1 = cSatMgr::create(&EatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]), 0, &stru_82F0F4, &pAng, 3u);
  p_newPos = 1;
  start_seq_frame = &pAng;
  v34 = &stru_82F100;
  g_R354_work->pSat_AC[2] = v1;
  v2 = cSatMgr::create(
         &EatMgr,
         (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
         0,
         v34,
         start_seq_frame,
         p_newPos);
  p_newPos = 0;
  start_seq_frame = 0;
  v34 = 0;
  v33 = 0;
  v32 = 0;
  g_R354_work->pSat_AC[3] = v2;
  PlRegistMotion(
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x25],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x26],
    0,
    0,
    0,
    0,
    0,
    v32,
    v33,
    (uint32_t)v34,
    (uint32_t)start_seq_frame,
    p_newPos);
  v3 = pG;
  pos.x = 0.0;
  pos.y = 0.0;
  v4 = 0xF;
  pos.z = 0.0;
  v76 = 0.0;
  v41 = 6;
  v77 = 0.0;
  v42 = 7;
  v78 = 0.0;
  v37 = 0x21;
  ang.x = 0.0;
  v38 = 0x20;
  ang.y = 0.0;
  v49 = 8;
  ang.z = 0.0;
  v72 = 0.0;
  v73 = 0.0;
  v74 = 0.0;
  pRoom_40 = pG->pRoom_40;
  v6 = pRoom_40;
  v39 = (char *)pRoom_40 + pRoom_40[0x21];
  v40 = (char *)pRoom_40 + pRoom_40[0x22];
  pMot[0] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x3A]);
  pMot[1] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x3B]);
  pMot[2] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x3C]);
  v7 = pRoom_40[0x3D];
  v8 = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x3E]);
  pMot[3] = (uint16_t *)((char *)v6 + v7);
  pMot[4] = v8;
  v9 = 0;
  v10 = &v29;
  v44 = &v31;
  v48 = 0;
  v43 = &v29;
  v45 = &flt_82F0CC[0xFFFFFFF1];
  v47 = &v27;
  v46 = &flt_82F0D4[0xFFFFFFF1];
  while ( 1 )
  {
    v11 = SetObjSmd(
            (uint32_t)v3->pRoom_40 + v3->pRoom_40[0x1F],
            (uint32_t)v3->pRoom_40 + v3->pRoom_40[0x20],
            (Vec *)((char *)&pos + v9),
            (Vec *)((char *)&ang + v9),
            0x10u,
            0);
    g_R354_work->pObjSmd_0[v4 - 0xF] = v11;
    if ( !v11 )
      goto LABEL_22;
    v12 = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x3F]),
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20]);
    if ( v12 )
      cModel::addModel(v11, v12);
    v11->be_flag_4 |= 0x1000u;
    start_seq_frame = v13;
    MotionSetCore(v11, &v11->Motion_1D8, (uint16_t *)v10[v4], 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
    v11->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
    v14 = (cObj *)SetEmHit(
                    (uint32_t)pG->pCore_48 + pG->pCore_48[8],
                    (uint32_t)pG->pCore_48 + pG->pCore_48[9],
                    0,
                    0,
                    1u);
    g_R354_work->pObjSmd_0[v4] = v14;
    if ( v14 )
      cEmHit::setParent((cEmHit *)v14, (cEm *)v11, 4u, 0);
    v15 = *(_DWORD *)&v44[v4 * 4];
    *(_DWORD *)room_no = pG->curRoomId_4FAC;
    if ( v15 >= 0x20 )
    {
      OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\demoroom\\../flag_rsf.h", 0x19);
      MEMORY[0x11111111] = 0;
    }
    if ( ((0x80000000 >> (v15 & 0x1F))
        & cRoomData::getRoomSavePtr(&RoomData, room_no[0])->save_flg_4[(unsigned int)v15 >> 5]) != 0 )
    {
      ModelInfoSetTrans(v11, 1u, 0);
      ObjPtr = SmdGetObjPtr(*(_DWORD *)&v47[v4 * 4]);
      if ( !ObjPtr )
        goto LABEL_22;
      newPos.x = ObjPtr->pos_94.x;
      v22 = v46[v4];
      p_newPos = (uint32_t)&newPos;
      newPos.y = v22;
      newPos.z = ObjPtr->pos_94.z;
      goto LABEL_21;
    }
    v50 = 0;
    *(_DWORD *)room_no = v49;
    do
    {
      pos0.x = 0.0;
      pos0.y = 0.0;
      pos0.z = 0.0;
      ang0.x = 0.0;
      ang0.y = 0.0;
      ang0.z = 0.0;
      v16 = SetObjSmd(
              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x38],
              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x39],
              &pos0,
              &ang0,
              0x10u,
              0);
      v17 = (Vec *)g_R354_work;
      v18 = v16;
      *(cObj **)((char *)g_R354_work->pObjSmd_0 + *(_DWORD *)room_no) = v16;
      if ( v16 )
      {
        v19 = v50;
        v18->be_flag_4 |= 0x1000u;
        start_seq_frame = v17;
        MotionSetCore(v18, &v18->Motion_1D8, pMot[v19], 0, 0, (MOTION_FLAGS_mb)4u, 0.0, 0);
        cModel::setParent_0(v18, v11, 4u, &pos0, &ang0);
      }
      *(_DWORD *)room_no += 4;
      ++v50;
    }
    while ( v50 < 5 );
    ObjPtr = SmdGetObjPtr(*(_DWORD *)&v47[v4 * 4]);
    if ( ObjPtr )
    {
      v53[0] = ObjPtr->pos_94.x;
      v21 = v45[v4];
      p_newPos = (uint32_t)v53;
      v53[1] = v21;
      v53[2] = ObjPtr->pos_94.z;
LABEL_21:
      cModel::setPos(ObjPtr, (Vec *)p_newPos);
    }
LABEL_22:
    v9 = v48 + 0xC;
    ++v4;
    v48 += 0xC;
    v49 += 0x14;
    if ( v49 >= 0x30 )
      break;
    v3 = pG;
    v10 = v43;
  }
  v23 = pG;
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R332_BOSS_DIE) == 0 )
  {
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, R354ExecCrane, 0, 1u);
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, R354ExecCrane, (void *)1, 1u);
    v23 = pG;
  }
  v24 = 0xC;
  pPos.x = -32800.0;
  v25 = 0;
  pPos.y = 15811.0;
  pPos.z = 63600.0;
  v58 = -32900.0;
  v59 = 15811.0;
  v60 = 73500.0;
  v61 = -55000.0;
  v62 = 17311.0;
  v63 = 72000.0;
  v64.x = 0.0;
  v64.y = 0.0;
  v64.z = 0.0;
  v65 = 0.0;
  v66 = 0.0;
  v67 = 0.0;
  v68 = 0.0;
  v69 = 0.0;
  v70 = 0.0;
  while ( 1 )
  {
    v26 = SetPillar(
            (cModelData *)((char *)v23->pRoom_40 + v23->pRoom_40[0x27]),
            (uint32_t)v23->pRoom_40 + v23->pRoom_40[0x28],
            (Vec *)((char *)&pPos + v25),
            (Vec *)((char *)&v64 + v25));
    g_R354_work->pObjSmd_0[v24] = v26;
    if ( v26 )
      cObjPillar::setMotion(v26, (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x29]);
    ++v24;
    v25 += 0xC;
    if ( v24 >= 0xF )
      break;
    v23 = pG;
  }
  r354_setTexRender();
}
// 5DDD49: variable 'v13' is possibly undefined
// 82F0CC: using guessed type float flt_82F0CC[2];
// 82F0D4: using guessed type float flt_82F0D4[2];
// E7DBE4: using guessed type int dword_E7DBE4;

//======================================================================
// dynInit_flt_E7DBE8_plusPi_702F40
// FO: 0x00702340 | RVA: 0x00702F40 | VA: 0x00B02F40 | address: VERIFIED
// 1.1.0 FO: 0x00703690 | RVA: 0x00704290 | VA: 0x00B04290 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7DBE8_plusPi_702F40()
{
  flt_E7DBE8 = flt_82F114 + 3.141592741012573;
}
// 82F114: using guessed type float flt_82F114;
// E7DBE8: using guessed type float flt_E7DBE8;

