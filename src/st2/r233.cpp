// st2/r233.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x005B5000 .. 0x00701DE0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82E860 = 1.5707964; // weak | EXE VA 0x00C2AFF0 (1.1.0: 0x00C2E860) VERIFIED
R233_WORK_mb *g_R233_work; // EXE VA 0x01279FE4 (1.1.0: 0x0127D864) LIKELY
int dword_E7D868; // weak | EXE VA 0x01279FE8 (1.1.0: 0x0127D868) VERIFIED
float flt_E7D86C; // weak | EXE VA 0x01279FEC (1.1.0: 0x0127D86C) VERIFIED
TEXBLEND_TBL stru_E7D874; // idb | EXE VA 0x01279FF4 (1.1.0: 0x0127D874) VERIFIED
char byte_E7D878; // weak | EXE VA 0x01279FF8 (1.1.0: 0x0127D878) VERIFIED
char byte_E7D879; // weak | EXE VA 0x01279FF9 (1.1.0: 0x0127D879) VERIFIED

//======================================================================
// R233ScrTrans_mb
// FO: 0x005B5000 | RVA: 0x005B5C00 | VA: 0x009B5C00 | address: VERIFIED
// 1.1.0 FO: 0x005B6420 | RVA: 0x005B7020 | VA: 0x009B7020 | code: same
// called by: R233Init
//======================================================================
void R233ScrTrans_mb(bool onoff)
{
  int i;
  int j;
  int k;
  int m;
  int n;
  int ii;
  int jj;
  int kk;

  SmdSetTrans(0x33, onoff);
  SmdSetTrans(0x34, onoff);
  SmdSetTrans(0x46, onoff);
  SmdSetTrans(0x4B, onoff);
  SmdSetTrans(0x50, onoff);
  SmdSetTrans(0x54, onoff);
  SmdSetTrans(0x55, onoff);
  SmdSetTrans(0x56, onoff);
  SmdSetTrans(0x59, onoff);
  SmdSetTrans(0x5A, onoff);
  for ( i = 0x5C; i <= 0x60; ++i )
    SmdSetTrans(i, onoff);
  for ( j = 0x63; j <= 0x66; ++j )
    SmdSetTrans(j, onoff);
  for ( k = 0x68; k <= 0x6A; ++k )
    SmdSetTrans(k, onoff);
  for ( m = 0x6D; m <= 0x72; ++m )
    SmdSetTrans(m, onoff);
  for ( n = 0x76; n <= 0x7E; ++n )
    SmdSetTrans(n, onoff);
  for ( ii = 0x80; ii <= 0x82; ++ii )
    SmdSetTrans(ii, onoff);
  for ( jj = 0x91; jj <= 0x93; ++jj )
    SmdSetTrans(jj, onoff);
  for ( kk = 0x9C; kk <= 0xA0; ++kk )
    SmdSetTrans(kk, onoff);
}

//======================================================================
// r233_setTexRender
// FO: 0x005B5170 | RVA: 0x005B5D70 | VA: 0x009B5D70 | address: VERIFIED
// 1.1.0 FO: 0x005B6590 | RVA: 0x005B7190 | VA: 0x009B7190 | code: same
// called by: R233Init
// call: __stdcall
//======================================================================
void r233_setTexRender()
{
  R233_WORK_mb *r233Work;
  TexRenderMng *texRenderMgr;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;

  if ( GetTexRenderMgr(&g_R233_work->texRenderMgr_DC) )
  {
    r233Work = g_R233_work;
    *(uint16_t *)&stru_E7D874.num_0 = 1;
    byte_E7D878 = 0xF7;
    byte_E7D879 = g_R233_work->texRenderMgr_DC->m_Tex_no_28;
    g_R233_work->texRenderMgr_DC->m_Rep_type_34 = 1;
    texRenderMgr = r233Work->texRenderMgr_DC;
    texRenderMgr->m_H_size_30 = 0xD0;
    texRenderMgr->m_W_size_2C = 0xD0;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(r233Work->texRenderMgr_DC->m_Core_flg_2A | 1), 0, 0, 0);
    ObjPtr = SmdGetObjPtr(0x28);
    scrObj = ObjPtr;
    if ( ObjPtr )
    {
      cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_E7D874);
      cModelInfo::setBlendRatio(scrObj->pModelInfo_15C, 0xFFu);
      cModelInfo::setBlendType(scrObj->pModelInfo_15C, TEXANM_BLND_ALPHA);
      scrObj->pModelInfo_15C->color_8C.a = 0xF0;
      scrObj->invisible_factor_154 = 0.69999999;
      *(uint16_t *)&scrObj->Shader_type_136 = 0x402;
      scrObj->Refract_ratio_138 = 0x20;
    }
    scrObj2 = SmdGetObjPtr(0x29);
    scrObj3 = scrObj2;
    if ( scrObj2 )
    {
      cModelInfo::setTexBlendTbl(scrObj2->pModelInfo_15C, &stru_E7D874);
      cModelInfo::setBlendRatio(scrObj3->pModelInfo_15C, 0xFFu);
      cModelInfo::setBlendType(scrObj3->pModelInfo_15C, TEXANM_BLND_ALPHA);
      scrObj3->pModelInfo_15C->color_8C.a = 0xF0;
      scrObj3->invisible_factor_154 = 0.69999999;
      *(uint16_t *)&scrObj3->Shader_type_136 = 0x402;
      scrObj3->Refract_ratio_138 = 0x20;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
}

//======================================================================
// R233EventS00_mb
// FO: 0x005B5330 | RVA: 0x005B5F30 | VA: 0x009B5F30 | address: VERIFIED
// 1.1.0 FO: 0x005B6750 | RVA: 0x005B7350 | VA: 0x009B7350 | code: same
// address taken by: R233Init
//======================================================================
void R233EventS00_mb()
{
  Vec ang;
  Vec pos;

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceAtSetEnable(2u, 0);
  SceDestroyEm(0x22, 0x22);
  SceSleep(1u);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r20bs00.evd", 0, 0);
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
// r233_EvtTexRenderCamTrans_mb
// FO: 0x005B5420 | RVA: 0x005B6020 | VA: 0x009B6020 | address: VERIFIED
// 1.1.0 FO: 0x005B6840 | RVA: 0x005B7440 | VA: 0x009B7440 | code: same
// called by: Evt_R20BS00_Func_R233
// call: void __usercall r233_EvtTexRenderCamTrans_mb(int a1@<edi>, Event *a2@<esi>)
//======================================================================
void r233_EvtTexRenderCamTrans_mb(int a1, Event *pEvt)
{
  cObjScr *ObjPtr;
  bool Bin;
  uint32_t *pDat;
  cModel *pMod;

  if ( Event::GetMod(pEvt, (uint32_t *)&pMod, "pl0000", 0, 0) )
    TexRenderModAddOt(1u, pMod);
  if ( Event::GetMod(pEvt, (uint32_t *)&pMod, "pl0200", 0, 0) )
    TexRenderModAddOt(1u, pMod);
  ObjPtr = SmdGetObjPtr(0xA1);
  pMod = ObjPtr;
  if ( ObjPtr )
    TexRenderModAddOt(1u, ObjPtr);
  if ( a1 == 0x21 )
  {
    Bin = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r20b/s00/cam/etc_s00_033.fcv", 0);
  }
  else
  {
    if ( a1 != 0x24 )
      return;
    Bin = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r20b/s00/cam/etc_s00_036.fcv", 0);
  }
  if ( Bin )
    TexRenderCamAddOt(1u, g_R233_work->texRenderEvt_1E8, pEvt, pDat);
}

//======================================================================
// Evt_R20BS00_Func_R233
// FO: 0x005B5510 | RVA: 0x005B6110 | VA: 0x009B6110 | address: VERIFIED
// 1.1.0 FO: 0x005B6930 | RVA: 0x005B7530 | VA: 0x009B7530 | code: same
// address taken by: R233Init
//======================================================================
void Evt_R20BS00_Func_R233(Event *pEvent)
{
  Event *event2;
  uint32_t FuncType;
  uint32_t v3;
  int NowCut;
  int v5;
  DatTblEntry *entries;
  int NowCut2;
  int *p_ChangeNowCut;
  int *p_ChangeNowCut2;
  bool flag;
  cModel *pMod;
  uint32_t pAddr;

  event2 = pEvent;
  FuncType = pEvent->FuncType_F0;
  if ( !FuncType )
  {
    g_R233_work->evm9300_tpl_addr_8F0 = 0;
    return;
  }
  v3 = FuncType - 1;
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      SmdSetTrans(0x51, 0);
      SmdSetTrans(0x52, 1);
      SmdSetTrans(0x53, 1);
      SmdSetTrans(0x68, 1);
      SmdSetTrans(0x5E, 1);
      SceAtSetEnable(0x1Bu, 0);
      SmdSetTrans(0x27, 1);
      SmdSetTrans(0x30, 1);
      SmdSetTrans(0x37, 1);
      SmdSetTrans(0x8C, 1);
      SmdSetTrans(0x8D, 1);
      SmdSetTrans(0x8E, 1);
      SmdSetTrans(0x3D, 1);
      SetSstAddAreaFlag(0x800u);
    }
    return;
  }
  if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x40000000u;
    if ( Event::GetMod(event2, &pAddr, "ev0202", 0, 0) )
      g_R233_work->ev0202_tpl_addr_8FC = *(uint32_t *)(pAddr + 0x10);
  }
  if ( event2->NowCut_A0 < 0x22 )
  {
    pMod = (cModel *)LODWORD(event2->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(event2, &pAddr, "ev0202", 0, 0) )
      cModelInfo::setTplAddr((cModelInfo *)pAddr, g_R233_work->ev0202_tpl_addr_8FC);
  }
  else
  {
    pMod = (cModel *)LODWORD(event2->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pMod, 0)
      && Event::GetMod(event2, &pAddr, "ev0202", 0, 0)
      && EventMgr::GetBin(&EvtMgr, (uint32_t *)&pMod, "event/model/ev0200/ev0202_r20b.tpl", 0) )
    {
      cModelInfo::setTplAddr((cModelInfo *)pAddr, (uint32_t)pMod);
    }
  }
  NowCut = event2->NowCut_A0;
  if ( NowCut == 0x21 )
  {
    pMod = (cModel *)LODWORD(event2->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(event2, (uint32_t *)&pEvent, "evma100", 0, 0) )
      TexRenderModSet((cModel *)pEvent, 0, g_R233_work->texBlendTbl_E8, g_R233_work->texRenderMgr_E0, 1, 0, 0, 0, 0.2);
    v5 = 0x21;
    goto LABEL_29;
  }
  pMod = (cModel *)LODWORD(event2->NowFrame_98);
  if ( NowCut == 0x24 )
  {
    if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(event2, (uint32_t *)&pEvent, "evma100", 0, 0) )
      TexRenderModSet((cModel *)pEvent, 0, g_R233_work->texBlendTbl_E8, g_R233_work->texRenderMgr_E0, 1, 0, 0, 0, 0.2);
    v5 = 0x24;
LABEL_29:
    r233_EvtTexRenderCamTrans_mb(v5, event2);
    goto LABEL_30;
  }
  if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(event2, (uint32_t *)&pEvent, "evma100", 0, 0) )
    TexRenderModRes((cModel *)pEvent, 0);
LABEL_30:
  switch ( event2->NowCut_A0 )
  {
    case 0:
      if ( Event::GetMod(event2, (uint32_t *)&pEvent, "evm9300", 0, 0) )
      {
        entries = pEvent[1].ModTbl_48.entries_4;
        pAddr = (uint32_t)entries;
        if ( !g_R233_work->evm9300_tpl_addr_8F0 )
          g_R233_work->evm9300_tpl_addr_8F0 = *(uint32_t *)&entries->name_0[0x10];
      }
      pMod = (cModel *)LODWORD(event2->NowFrame_98);
      if ( FixedFrame::operator>=((float *)&pMod, 2) && !dword_E7D868 )
      {
        FadeSet_0(1, 0x14u, 0);
        dword_E7D868 = 1;
      }
      break;
    case 5:
    case 0x13:
    case 0x15:
    case 0x1C:
    case 0x21:
    case 0x24:
      pMod = (cModel *)LODWORD(event2->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pMod, 0) )
      {
        if ( Event::GetMod(event2, (uint32_t *)&pEvent, "evm9300", 0, 0) )
        {
          pAddr = (uint32_t)pEvent[1].ModTbl_48.entries_4;
          if ( EventMgr::GetBin(&EvtMgr, (uint32_t *)&pMod, "event/model/evm9300/evm9300_usu.tpl", 0) )
            cModelInfo::setTplAddr((cModelInfo *)pAddr, (uint32_t)pMod);
        }
      }
      break;
    default:
      pMod = (cModel *)LODWORD(event2->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(event2, (uint32_t *)&pEvent, "evm9300", 0, 0) )
      {
        pAddr = (uint32_t)pEvent[1].ModTbl_48.entries_4;
        cModelInfo::setTplAddr((cModelInfo *)pAddr, g_R233_work->evm9300_tpl_addr_8F0);
      }
      break;
  }
  NowCut2 = event2->NowCut_A0;
  pMod = (cModel *)LODWORD(event2->NowFrame_98);
  if ( NowCut2 == 0x21 )
  {
    if ( FixedFrame::operator==((float *)&pMod, 0) )
    {
      if ( Event::GetMod(event2, (uint32_t *)&pEvent, "evma100a", 0, 0) )
        TexRenderModSet(
          (cModel *)pEvent,
          0,
          g_R233_work->texBlendTbl_168,
          g_R233_work->texRenderMgr_E4,
          1,
          0,
          0,
          1,
          0.34999999);
      EffectEspDelete((ESP_CORE_FLG)(g_R233_work->texRenderMgr_E4->m_Core_flg_2A | 0x3001), 0, 0, 0);
      EffectEspgenDelete((ESP_CORE_FLG)(g_R233_work->texRenderMgr_E4->m_Core_flg_2A | 0x3001), 0, 0);
      EffectEfmDelete((ESP_CORE_FLG)(g_R233_work->texRenderMgr_E4->m_Core_flg_2A | 0x3001), 0, 0);
      EstSet_0(
        0,
        0xFFFFFFFF,
        0,
        0,
        1u,
        2u,
        (ESP_CORE_FLG)(g_R233_work->texRenderMgr_E4->m_Core_flg_2A | 0x3001),
        0,
        0,
        0);
    }
  }
  else if ( NowCut2 == 0x24 )
  {
    if ( FixedFrame::operator==((float *)&pMod, 0) )
    {
      if ( Event::GetMod(event2, (uint32_t *)&pEvent, "evma100a", 0, 0) )
        TexRenderModSet(
          (cModel *)pEvent,
          0,
          g_R233_work->texBlendTbl_168,
          g_R233_work->texRenderMgr_E4,
          1,
          0,
          0,
          1,
          0.34999999);
      EffectEspDelete((ESP_CORE_FLG)(g_R233_work->texRenderMgr_E4->m_Core_flg_2A | 0x3001), 0, 0, 0);
      EffectEspgenDelete((ESP_CORE_FLG)(g_R233_work->texRenderMgr_E4->m_Core_flg_2A | 0x3001), 0, 0);
      EffectEfmDelete((ESP_CORE_FLG)(g_R233_work->texRenderMgr_E4->m_Core_flg_2A | 0x3001), 0, 0);
      EstSet_0(
        0,
        0xFFFFFFFF,
        0,
        0,
        1u,
        1u,
        (ESP_CORE_FLG)(g_R233_work->texRenderMgr_E4->m_Core_flg_2A | 0x3001),
        0,
        0,
        0);
    }
  }
  else if ( FixedFrame::operator==((float *)&pMod, 0) )
  {
    if ( Event::GetMod(event2, (uint32_t *)&pEvent, "evma100a", 0, 0) )
      TexRenderModRes((cModel *)pEvent, 0);
    EffectEspDelete((ESP_CORE_FLG)(g_R233_work->texRenderMgr_E4->m_Core_flg_2A | 0x3001), 0, 0, 0);
    EffectEspgenDelete((ESP_CORE_FLG)(g_R233_work->texRenderMgr_E4->m_Core_flg_2A | 0x3001), 0, 0);
    EffectEfmDelete((ESP_CORE_FLG)(g_R233_work->texRenderMgr_E4->m_Core_flg_2A | 0x3001), 0, 0);
  }
  if ( (uint32_t)(event2->NowCut_A0 - 0xD) > 1 )
  {
    pMod = (cModel *)LODWORD(event2->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(event2, (uint32_t *)&pMod, "pl0000", 0, 0) )
    {
      ModelInfoSetTrans(pMod, 2u, 1);
      ModelInfoSetTrans(pMod, 6u, 1);
    }
  }
  else
  {
    pMod = (cModel *)LODWORD(event2->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(event2, (uint32_t *)&pMod, "pl0000", 0, 0) )
    {
      ModelInfoSetTrans(pMod, 2u, 0);
      ModelInfoSetTrans(pMod, 6u, 0);
    }
  }
  switch ( event2->NowCut_A0 )
  {
    case 0:
    case 0xB:
    case 0xF:
    case 0x10:
    case 0x11:
    case 0x13:
      pMod = (cModel *)LODWORD(event2->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(event2, (uint32_t *)&pEvent, "pl0200", 0, 0) )
        ModelInfoSetTrans((cModel *)pEvent, 1u, 0);
      break;
    default:
      pMod = (cModel *)LODWORD(event2->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(event2, (uint32_t *)&pEvent, "pl0200", 0, 0) )
        ModelInfoSetTrans((cModel *)pEvent, 1u, 1);
      break;
  }
  if ( event2->NowCut_A0 == 0x2A )
  {
    pMod = (cModel *)LODWORD(event2->NowFrame_98);
    if ( *(float *)&pMod < 17.0 )
    {
      if ( Event::GetMod(event2, (uint32_t *)&pEvent, "pl0200", 0, 0) )
        pEvent[2].ChangeNowCut_10C |= 0x40u;
      goto LABEL_76;
    }
    goto LABEL_74;
  }
  pMod = (cModel *)LODWORD(event2->NowFrame_98);
  if ( FixedFrame::operator==((float *)&pMod, 0) )
  {
LABEL_74:
    if ( Event::GetMod(event2, (uint32_t *)&pEvent, "pl0200", 0, 0) )
      pEvent[2].ChangeNowCut_10C &= ~0x40u;
  }
LABEL_76:
  if ( event2->NowCut_A0 == 0xB || event2->NowCut_A0 == 0x11 || event2->NowCut_A0 == 0x13 )
  {
    pMod = (cModel *)LODWORD(event2->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pMod, 0) )
    {
      if ( Event::GetMod(event2, (uint32_t *)&pEvent, "pl0200", 0, 0) )
      {
        p_ChangeNowCut2 = &pEvent[2].ChangeNowCut_10C;
        if ( pEvent != (Event *)0xFFFFFCD4 )
        {
          if ( LODWORD(pEvent[3].MatCamOya_50[1][3]) )
          {
            LODWORD(pEvent[3].MatCamOya_50[2][0]) |= 0x4000000u;
            *(uint32_t *)(p_ChangeNowCut2[0x1C] + 4) &= ~2u;
          }
        }
      }
    }
  }
  else
  {
    pMod = (cModel *)LODWORD(event2->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pMod, 0) )
    {
      if ( Event::GetMod(event2, (uint32_t *)&pEvent, "pl0200", 0, 0) )
      {
        p_ChangeNowCut = &pEvent[2].ChangeNowCut_10C;
        if ( pEvent != (Event *)0xFFFFFCD4 )
        {
          if ( LODWORD(pEvent[3].MatCamOya_50[1][3]) )
          {
            LODWORD(pEvent[3].MatCamOya_50[2][0]) &= ~0x4000000u;
            *(uint32_t *)(p_ChangeNowCut[0x1C] + 4) |= 2u;
          }
        }
      }
    }
  }
  switch ( event2->NowCut_A0 )
  {
    case 0x16:
    case 0x1C:
    case 0x25:
    case 0x29:
      pMod = (cModel *)LODWORD(event2->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pMod, 0) )
      {
        SmdSetTrans(0x27, 0);
        SmdSetTrans(0x30, 0);
        SmdSetTrans(0x37, 0);
        SmdSetTrans(0x8C, 0);
        SmdSetTrans(0x8D, 0);
        SmdSetTrans(0x8E, 0);
        SmdSetTrans(0x3D, 0);
      }
      break;
    default:
      pMod = (cModel *)LODWORD(event2->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pMod, 0) )
      {
        SmdSetTrans(0x27, 1);
        SmdSetTrans(0x30, 1);
        SmdSetTrans(0x37, 1);
        SmdSetTrans(0x8C, 1);
        SmdSetTrans(0x8D, 1);
        SmdSetTrans(0x8E, 1);
        SmdSetTrans(0x3D, 1);
      }
      break;
  }
  pMod = (cModel *)LODWORD(event2->NowFrame_98);
  flag = FixedFrame::operator==((float *)&pMod, 0);
  if ( event2->NowCut_A0 )
  {
    if ( flag && Event::GetMod(event2, (uint32_t *)&pEvent, "pl0200", 0, 0) )
      ModelInfoSetTrans((cModel *)pEvent, 5u, 1);
  }
  else if ( flag && Event::GetMod(event2, (uint32_t *)&pEvent, "pl0200", 0, 0) )
  {
    ModelInfoSetTrans((cModel *)pEvent, 5u, 0);
  }
  switch ( event2->NowCut_A0 )
  {
    case 0:
      pMod = (cModel *)LODWORD(event2->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pMod, 0) )
      {
        if ( Event::GetMod(event2, (uint32_t *)&pEvent, "evm8200", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 0x40;
        if ( Event::GetMod(event2, (uint32_t *)&pEvent, "evm9300", 0, 0) )
        {
          pEvent[1].Name_18[7] = 1;
          pEvent->be_flag_4 |= 0x10u;
        }
        if ( Event::GetMod(event2, (uint32_t *)&pEvent, "evma100", 0, 0) )
          pEvent[1].Name_18[7] = 1;
        if ( Event::GetMod(event2, (uint32_t *)&pEvent, "evma100a", 0, 0) )
          pEvent[1].Name_18[7] = 1;
      }
      break;
    case 0x1A:
    case 0x1C:
      SmdSetTrans(0x68, 1);
      break;
    case 0x1B:
      SmdSetTrans(0x68, 0);
      break;
    case 0x20:
      goto LABEL_115;
    case 0x21:
    case 0x24:
      SetNearClipDist(50.0);
LABEL_115:
      GX_SetRenderCommand(0x20B0000, -10.0, 0);
      break;
    case 0x22:
    case 0x25:
      pMod = (cModel *)LODWORD(event2->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pMod, 0) )
        GX_SetRenderCommand(0, 0.0, 0);
      break;
    case 0x28:
      SmdSetTrans(0x51, 1);
      SmdSetTrans(0x52, 0);
      SmdSetTrans(0x53, 0);
      break;
    case 0x29:
    case 0x2A:
    case 0x2B:
      SmdSetTrans(0x51, 0);
      SmdSetTrans(0x52, 1);
      SmdSetTrans(0x53, 1);
      break;
    default:
      break;
  }
  if ( event2->NowCut_A0 == 0x25 )
  {
    pMod = (cModel *)LODWORD(event2->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pMod, 0) )
      SmdSetTrans(0x5E, 0);
  }
  else
  {
    SmdSetTrans(0x5E, 1);
  }
  if ( event2->NowCut_A0 == 0x15 )
  {
    pMod = (cModel *)LODWORD(event2->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pMod, 0) )
      SetSstAddAreaFlag(0);
  }
  else
  {
    SetSstAddAreaFlag(0x800u);
  }
}

//======================================================================
// R233Init
// FO: 0x005B6580 | RVA: 0x005B7180 | VA: 0x009B7180 | address: VERIFIED
// 1.1.0 FO: 0x005B79A0 | RVA: 0x005B85A0 | VA: 0x009B85A0 | code: same
// address taken by: prologSt2
//======================================================================
void R233Init()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cModel *model;
  cModel_vtbl *v2;
  cEm *em;
  cEm *em2;
  cEm *ppEm;

  dword_E7D868 = 0;
  g_R233_work = (R233_WORK_mb *)mem_calloc(0x900u, 0, 0, 1, 0xDu);
  if ( pG->languageId_4FA3 )
  {
    SceAtSetEnable(0x1Cu, 0);
    SmdSetTrans(0xA6, 0);
  }
  else
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    SmdSetTrans(0x86, 0);
    SmdSetTrans(0x87, 0);
    SmdSetTrans(0x88, 0);
    SmdSetTrans(0x89, 0);
    SmdSetTrans(0x8A, 0);
    SceAtSetEnable(0x80u, 0);
    SceAtSetEnable(0x81u, 0);
    SceAtSetEnable(0x82u, 0);
    SceAtSetEnable(0x88u, 0);
    if ( getRoomEtcBox(9u, (cEmBox **)&ppEm, 1) )
      cEmMgr::destroy(&EmMgr, ppEm);
    if ( getRoomEtcBox(0xAu, (cEmBox **)&ppEm, 1) )
      cEmMgr::destroy(&EmMgr, ppEm);
    if ( getRoomEtcBox(0xEu, (cEmBox **)&ppEm, 1) )
      cEmMgr::destroy(&EmMgr, ppEm);
    if ( getRoomEtcBox(0xFu, (cEmBox **)&ppEm, 1) )
      cEmMgr::destroy(&EmMgr, ppEm);
  }
  EventMgr::SetFunc(&EvtMgr, "evt_r20bs00_func", Evt_R20BS00_Func_R233);
  EventMgr::SetFunc(&EvtMgr, "evt_r20bs99_func", Evt_R20BS00_Func_R233);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  R233ScrTrans_mb(1);
  if ( getRoomEtcDoor(3u, (cEmDoor **)&em, 1) && getRoomEtcDoor(8u, (cEmDoor **)&ppEm, 1) )
    cEmDoor::setDoor((cEmDoor *)em, (cEmDoor *)ppEm);
  SceExec(0x14u, R233EventS00_mb, 0, 0, SCE_PRIO_2, 0);
  SmdSetTrans(0x51, 1);
  SmdSetTrans(0x52, 0);
  SmdSetTrans(0x53, 0);
  getRoomEtcDoor(6u, (cEmDoor **)&em2, 1);
  if ( em2 )
    cEmDoor::setLock(
      (cEmDoor *)em2,
      (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
      (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
      0,
      0);
  getRoomEtcDoor(7u, (cEmDoor **)&em2, 1);
  if ( em2 )
    cEmDoor::setLock(
      (cEmDoor *)em2,
      (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
      (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
      0,
      0);
  SceAtSetEnable(0x8Cu, 1);
  model = SceAtItemModelPtr(0x8Cu);
  if ( model )
  {
    v2 = model->__vftable;
    model->LightInfo_164.EnableMask_50 = model->LightInfo_164.EnableMask_50 & 0xCF | 0x10;
    v2->setNoSuspend(model, 1);
  }
  SceAtSetEnable(0x8Cu, 0);
  SceAtSetEnable(5u, 0);
  SmdSetTrans(0x8F, 0);
  r233_setTexRender();
  TexRenderInit(&g_R233_work->texRenderMgr_E0, 0, (RTX_REPTYPE)1);
  TexRenderInit(&g_R233_work->texRenderMgr_E4, 0xE0u, (RTX_REPTYPE)2);
  SmdSetTrans(0xA1, 0);
  SetSstAddAreaFlag(0x800u);
  g_R233_work->SndHandleId_8F4 = 0;
  if ( (pG->Em_flg_502C[3][0] & 0x20000000) != 0 || (pG->Em_flg_502C[4][0] & 0x8000) != 0 )
  {
    if ( pG->curEmListNumber_4FB3 == 3 )
    {
      EmListSetAlive(2u, 0);
    }
    else if ( pG->curEmListNumber_4FB3 == 4 )
    {
      EmListSetAlive(0x10u, 0);
    }
  }
}

//======================================================================
// dynInit_flt_E7D86C_plusPi_7029E0
// FO: 0x00701DE0 | RVA: 0x007029E0 | VA: 0x00B029E0 | address: VERIFIED
// 1.1.0 FO: 0x00703130 | RVA: 0x00703D30 | VA: 0x00B03D30 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D86C_plusPi_7029E0()
{
  flt_E7D86C = flt_82E860 + 3.141592741012573;
}

