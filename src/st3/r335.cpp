// st3/r335.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 31 | FO 0x005C69B0 .. 0x00702090

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_7AD758 = { 1u, 1u, 44u, 1u, 47u, 1u, 46u, 1u, 45u, 1u, 32u, 1u, 32u, 1u, 43u, 1u, 47u }; // EXE VA 0x00BACC90 (1.1.0: 0x00BAD758) VERIFIED
float flt_82EB58 = -33246.0; // weak | EXE VA 0x00C2B2E8 (1.1.0: 0x00C2EB58) VERIFIED
float flt_82EB60 = -40283.0; // weak | EXE VA 0x00C2B2F0 (1.1.0: 0x00C2EB60) VERIFIED
float flt_82EB80 = 1.5707964; // weak | EXE VA 0x00C2B310 (1.1.0: 0x00C2EB80) VERIFIED
float flt_82EB84 = 0.017453292; // weak | EXE VA 0x00C2B314 (1.1.0: 0x00C2EB84) VERIFIED
int dword_82EBA8 = -957616640; // weak | EXE VA 0x00C2B338 (1.1.0: 0x00C2EBA8) VERIFIED
int dword_82EBAC = -963862528; // weak | EXE VA 0x00C2B33C (1.1.0: 0x00C2EBAC) VERIFIED
int dword_82EBB0 = -967096320; // weak | EXE VA 0x00C2B340 (1.1.0: 0x00C2EBB0) VERIFIED
R335_WORK_mb *g_R335_work; // EXE VA 0x0127A188 (1.1.0: 0x0127DA08) LIKELY
int dword_E7DA0C; // weak | EXE VA 0x0127A18C (1.1.0: 0x0127DA0C) VERIFIED
float flt_E7DA10; // weak | EXE VA 0x0127A190 (1.1.0: 0x0127DA10) VERIFIED
float flt_E7DA14; // weak | EXE VA 0x0127A194 (1.1.0: 0x0127DA14) VERIFIED
float flt_E7DA18; // weak | EXE VA 0x0127A198 (1.1.0: 0x0127DA18) VERIFIED
float flt_E7DA1C; // weak | EXE VA 0x0127A19C (1.1.0: 0x0127DA1C) VERIFIED
float flt_E7DA20; // weak | EXE VA 0x0127A1A0 (1.1.0: 0x0127DA20) VERIFIED
float flt_E7DA24; // weak | EXE VA 0x0127A1A4 (1.1.0: 0x0127DA24) VERIFIED
float flt_E7DA28; // weak | EXE VA 0x0127A1A8 (1.1.0: 0x0127DA28) VERIFIED
float flt_E7DA2C; // weak | EXE VA 0x0127A1AC (1.1.0: 0x0127DA2C) VERIFIED
float flt_E7DA30; // weak | EXE VA 0x0127A1B0 (1.1.0: 0x0127DA30) VERIFIED
TEXBLEND_TBL stru_E7DA3C; // idb | EXE VA 0x0127A1BC (1.1.0: 0x0127DA3C) VERIFIED
char byte_E7DA40; // weak | EXE VA 0x0127A1C0 (1.1.0: 0x0127DA40) VERIFIED
char byte_E7DA41; // weak | EXE VA 0x0127A1C1 (1.1.0: 0x0127DA41) VERIFIED
TEXBLEND_TBL stru_E7DA64; // idb | EXE VA 0x0127A1E4 (1.1.0: 0x0127DA64) VERIFIED
char byte_E7DA68; // weak | EXE VA 0x0127A1E8 (1.1.0: 0x0127DA68) VERIFIED
char byte_E7DA69; // weak | EXE VA 0x0127A1E9 (1.1.0: 0x0127DA69) VERIFIED

//======================================================================
// r335_setTexRender
// FO: 0x005C69B0 | RVA: 0x005C75B0 | VA: 0x009C75B0 | address: VERIFIED
// 1.1.0 FO: 0x005C7DD0 | RVA: 0x005C89D0 | VA: 0x009C89D0 | code: same
// called by: R335Init
//======================================================================
void r335_setTexRender()
{
  R335_WORK_mb *v0; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // esi
  R335_WORK_mb *v3; // eax
  TexRenderMng *texRenderMgr_4; // ecx
  cObjScr *v5; // eax
  cObjScr *v6; // esi

  if ( GetTexRenderMgr(&g_R335_work->texRenderMgr_0) )
  {
    v0 = g_R335_work;
    *(_WORD *)&stru_E7DA64.num_0 = 1;
    byte_E7DA68 = 0xF7;
    byte_E7DA69 = g_R335_work->texRenderMgr_0->m_Tex_no_28;
    g_R335_work->texRenderMgr_0->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(v0->texRenderMgr_0->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "R300Init() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(0xC);
  v2 = ObjPtr;
  if ( ObjPtr )
  {
    cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_E7DA64);
    cModelInfo::setBlendRatio(v2->pModelInfo_15C, 0xFFu);
  }
  if ( GetTexRenderMgr(&g_R335_work->texRenderMgr_4) )
  {
    v3 = g_R335_work;
    *(_WORD *)&stru_E7DA3C.num_0 = 1;
    byte_E7DA40 = 0xF7;
    byte_E7DA41 = g_R335_work->texRenderMgr_4->m_Tex_no_28;
    g_R335_work->texRenderMgr_4->m_Rep_type_34 = 1;
    texRenderMgr_4 = v3->texRenderMgr_4;
    texRenderMgr_4->m_H_size_30 = 0xD0;
    texRenderMgr_4->m_W_size_2C = 0xD0;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, (ESP_CORE_FLG)(v3->texRenderMgr_4->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "R300Init() : Manager alloc failed!!");
  }
  v5 = SmdGetObjPtr(0xE);
  v6 = v5;
  if ( v5 )
  {
    cModelInfo::setTexBlendTbl(v5->pModelInfo_15C, &stru_E7DA3C);
    cModelInfo::setBlendRatio(v6->pModelInfo_15C, 0xFFu);
    cModelInfo::setBlendType(v6->pModelInfo_15C, TEXANM_BLND_ALPHA);
  }
}
// E7DA40: using guessed type char byte_E7DA40;
// E7DA41: using guessed type char byte_E7DA41;
// E7DA68: using guessed type char byte_E7DA68;
// E7DA69: using guessed type char byte_E7DA69;

//======================================================================
// R335EventS00_mb
// FO: 0x005C6B70 | RVA: 0x005C7770 | VA: 0x009C7770 | address: VERIFIED
// 1.1.0 FO: 0x005C7F90 | RVA: 0x005C8B90 | VA: 0x009C8B90 | code: same
// address taken by: R335Init
//======================================================================
void __cdecl R335EventS00_mb()
{
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  SceEventStart(0);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(1u);
  pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
  SceSleep(1u);
  SceSleep(1u);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r300s00.evd", 0, 0);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceEventEnd(0);
  pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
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
// Evt_R300S00_Func_R335
// FO: 0x005C6CA0 | RVA: 0x005C78A0 | VA: 0x009C78A0 | address: VERIFIED
// 1.1.0 FO: 0x005C80C0 | RVA: 0x005C8CC0 | VA: 0x009C8CC0 | code: same
// address taken by: R335Init
//======================================================================
void __cdecl Evt_R300S00_Func_R335(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  cParts *PartsPtr; // eax
  cModel *pMod; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        pG->Flags_SYSTEM_0_54 |= SYS_SCISSOR_ON;
    }
    else
    {
      switch ( pEvent->NowCut_A0 )
      {
        case 0:
          pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) )
          {
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm4000", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm6800", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
              pEvent[1].Name_18[7] = 1;
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0200", 0, 0) )
              pEvent[1].Name_18[7] = 1;
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "obm3600", 0, 0) )
            {
              pEvent->be_flag_4 |= 0x80u;
              PartsPtr = cModel::getPartsPtr((cModel *)pEvent, 3);
              if ( PartsPtr )
              {
                PartsPtr->scale_AC.x = 0.0;
                PartsPtr->scale_AC.y = 0.0;
                PartsPtr->scale_AC.z = 0.0;
              }
            }
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "obm4d00", 0, 0) )
            {
              pEvent[1].Name_18[7] = 1;
              pEvent[1].Name_18[4] = 1;
            }
          }
          pEvent = (Event *)LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator>=((float *)&pEvent, 2) && !dword_E7DA0C )
          {
            FadeSet_0(1, 0x14u, 0);
            dword_E7DA0C = 1;
          }
          break;
        case 7:
        case 9:
        case 0xA:
        case 0xC:
          pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(v1, (uint32_t *)&pMod, "pl0200", 0, 0) )
            ModelInfoSetTrans(pMod, 1u, 1);
          break;
        case 8:
        case 0xB:
          pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(v1, (uint32_t *)&pMod, "pl0200", 0, 0) )
            ModelInfoSetTrans(pMod, 1u, 0);
          break;
        case 0xD:
          pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0x52) )
            j_j_FadeSet(2, 0x3Cu, 0);
          break;
        default:
          return;
      }
    }
  }
  else
  {
    pG->Flags_SYSTEM_0_54 &= ~SYS_SCISSOR_ON;
  }
}
// E7DA0C: using guessed type int dword_E7DA0C;

//======================================================================
// r335_em_reset_task_mb
// FO: 0x005C6FD0 | RVA: 0x005C7BD0 | VA: 0x009C7BD0 | address: VERIFIED
// 1.1.0 FO: 0x005C83F0 | RVA: 0x005C8FF0 | VA: 0x009C8FF0 | code: same
// address taken by: r335_em_set_exit_mb
//======================================================================
void __cdecl __noreturn r335_em_reset_task_mb()
{
  int v0; // esi
  cEm *v1; // eax
  cEm *v2; // esi
  char v3; // al

  while ( 1 )
  {
    if ( SceCountEmAlive(0x10, 0x20) < 8 )
    {
      v0 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0;
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) != 0 )
        v0 += 2;
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) != 0 )
        v0 += 4;
      switch ( v0 )
      {
        case 0:
          v1 = setEm(0x44u, 0xFFFFFFFF, 1, 1, 1);
          goto LABEL_15;
        case 1:
          v1 = setEm(0x3Cu, 0xFFFFFFFF, 1, 1, 1);
          goto LABEL_15;
        case 2:
          v1 = setEm(0xAu, 0xFFFFFFFF, 1, 1, 1);
          goto LABEL_15;
        case 3:
          v1 = setEm(0x3Eu, 0xFFFFFFFF, 1, 1, 1);
          goto LABEL_15;
        case 4:
          v1 = setEm(0xCu, 0xFFFFFFFF, 1, 1, 1);
          goto LABEL_15;
        case 5:
          v1 = setEm(0x4Cu, 0xFFFFFFFF, 1, 1, 1);
          goto LABEL_15;
        case 6:
          v1 = setEm(0x3Du, 0xFFFFFFFF, 1, 1, 1);
          goto LABEL_15;
        case 7:
          v1 = setEm(0x4Fu, 0xFFFFFFFF, 1, 1, 1);
LABEL_15:
          v2 = v1;
          if ( v1 )
            v1->__vftable[1].matUpdate(v1);
          if ( v2 )
          {
            v3 = r245_getResetNum();
            uses_cRoomData_getRoomSavePtr_5C7300(v3 + 1);
          }
          break;
        default:
          break;
      }
    }
    SceSleep(1u);
  }
}

//======================================================================
// r335_setAslPos_mb
// FO: 0x005C7180 | RVA: 0x005C7D80 | VA: 0x009C7D80 | address: VERIFIED
// 1.1.0 FO: 0x005C85A0 | RVA: 0x005C91A0 | VA: 0x009C91A0 | code: same
// called by: r335_asl_mb
//======================================================================
void __usercall r335_setAslPos_mb(cEm *a1@<esi>)
{
  cObj *ObjSmdPtr_114; // ecx
  R335_WORK_mb *v2; // eax
  float v3; // [esp+4h] [ebp-14h]
  Vec src; // [esp+8h] [ebp-10h] BYREF

  ObjSmdPtr_114 = g_R335_work->ObjSmdPtr_114;
  src.x = -176.17;
  src.y = 0.0;
  src.z = 40.950001;
  PSMTXMultVec(a1->mat_C, &src, &ObjSmdPtr_114->pos_94);
  v2 = g_R335_work;
  v3 = a1->ang_A0.y + 3.141592741012573;
  g_R335_work->ObjSmdPtr_114->ang_A0.y = v3;
  g_R335_work->ObjSmdPtr_114->ang_A0.y = LIMIT_ANGLE(v2->ObjSmdPtr_114->ang_A0.y);
}

//======================================================================
// r335_asl_exit_mb
// FO: 0x005C7250 | RVA: 0x005C7E50 | VA: 0x009C7E50 | address: VERIFIED
// 1.1.0 FO: 0x005C8670 | RVA: 0x005C9270 | VA: 0x009C9270 | code: same
// called by: r335_asl_mb
//======================================================================
void __cdecl r335_asl_exit_mb()
{
  cObjScr *ObjPtr; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  if ( (pG->Flags_ROOM_0_174[0] & 0x2000000) == 0 )
    SndStrReq_0(g_R335_work->SndId_28C, 8, 0, 0);
  cEmWrap::destroy(&g_R335_work->emWrap_264);
  cObjMgr::destroy(&ObjMgr, g_R335_work->ObjSmdPtr_114);
  SndStop(g_R335_work->SndHandleId_274, 0);
  SndStop(g_R335_work->SndHandleId_278, 0);
  ObjPtr = SmdGetObjPtr(0x42);
  if ( ObjPtr )
    ObjPtr->pos_94.y = g_R335_work->SmdObj_0x42_posY_270;
  SceAtSetEnable(8u, 1);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  pPL->setNoSuspend(pPL, 0);
  pG->Flags_STOP_0_170 &= ~SPF_PL;
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
}

//======================================================================
// r335_find_siren_mb
// FO: 0x005C73A0 | RVA: 0x005C7FA0 | VA: 0x009C7FA0 | address: VERIFIED
// 1.1.0 FO: 0x005C87C0 | RVA: 0x005C93C0 | VA: 0x009C93C0 | code: same
// address taken by: r335_find_camera_event_mb
//======================================================================
void __cdecl r335_find_siren_mb()
{
  Vec pos; // [esp+0h] [ebp-10h] BYREF

  pos.x = -9506.0;
  pos.y = -1238.0;
  pos.z = -25208.0;
  SndCall(6u, 6u, &pos, 0, 0, 0);
  SceSleep(0x168u);
}

//======================================================================
// r335_setSearchLightTarget_mb
// FO: 0x005C7410 | RVA: 0x005C8010 | VA: 0x009C8010 | address: VERIFIED
// 1.1.0 FO: 0x005C8830 | RVA: 0x005C9430 | VA: 0x009C9430 | code: same
// called by: R335Init
//======================================================================
int __usercall r335_setSearchLightTarget_mb@<eax>(cObj *a1@<edi>, cObj *a2@<esi>, float a3, float a4, float a5)
{
  double z; // st7
  double x; // st6
  float v7; // ecx
  float y; // edx
  double v9; // st7
  float v10; // eax
  double v11; // st6
  int result; // eax
  float v13; // ecx
  double v14; // [esp+4h] [ebp-68h]
  float src; // [esp+Ch] [ebp-60h]
  float v16; // [esp+Ch] [ebp-60h]
  float v17; // [esp+10h] [ebp-5Ch]
  float v18; // [esp+10h] [ebp-5Ch]
  float v19; // [esp+10h] [ebp-5Ch]
  Vec b; // [esp+14h] [ebp-58h] BYREF
  Vec a_b; // [esp+20h] [ebp-4Ch] BYREF
  Vec vec; // [esp+2Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+38h] [ebp-34h] BYREF

  b.x = a3;
  b.y = a4;
  b.z = a5;
  PSVECSubtract(&a2->pos_94, &b, &a_b);
  z = a_b.z;
  x = a_b.x;
  a2->be_flag_4 |= 0x20u;
  a1->be_flag_4 |= 0x20u;
  src = z * z + x * x;
  v17 = SQRTF(src);
  vec.x = 0.0;
  v14 = flt_82EB84 * 90.0;
  v16 = atan2f(a_b.z, a_b.x);
  vec.y = v16 - v14;
  v18 = atan2f(a_b.y, v17);
  vec.z = v14 - v18;
  RotMatrixZXY(m, &vec);
  Matrix2AxisAngle(m, &vec);
  v7 = vec.x;
  vec.x = 0.0;
  y = vec.y;
  v9 = a_b.x;
  v10 = vec.z;
  v11 = a_b.z;
  a2->ang_A0.x = v7;
  a2->ang_A0.y = y;
  a2->ang_A0.z = v10;
  v19 = atan2f(v11, v9);
  vec.y = v19 - flt_82EB84 * 90.0;
  vec.z = 0.0;
  RotMatrixZXY(m, &vec);
  Matrix2AxisAngle(m, &vec);
  result = LODWORD(vec.y);
  v13 = vec.z;
  a1->ang_A0.x = vec.x;
  LODWORD(a1->ang_A0.y) = result;
  a1->ang_A0.z = v13;
  return result;
}
// 82EB84: using guessed type float flt_82EB84;

//======================================================================
// r335_DoorOpen_exit
// FO: 0x005C75C0 | RVA: 0x005C81C0 | VA: 0x009C81C0 | address: VERIFIED
// 1.1.0 FO: 0x005C89E0 | RVA: 0x005C95E0 | VA: 0x009C95E0 | code: same
// called by: r335_DoorOpen
//======================================================================
void __cdecl r335_DoorOpen_exit()
{
  cObjScr *ObjPtr; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST3_00;
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  ObjPtr = SmdGetObjPtr(0x42);
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    ObjPtr->pos_94.y = -8825.0;
  }
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x4000000u;
  pG->Flags_SCENARIO_2_52D4[0] |= SCF_R300_00;
  SceAtSetEnable(8u, 0);
  SceAtSetEnable(6u, 0);
  SceAtSetEnable(7u, 0);
  SceAtSetEnable(9u, 0);
  SceAtSetEnable(0xAu, 0);
  SceAtSetEnable(0xCu, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  pG->Flags_ROOM_0_174[0] &= ~0x10000000u;
  if ( !SceCountEmAlive(0x10, 0x20) )
  {
    setEm(0x45u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x39u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x41u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x42u, 0xFFFFFFFF, 1, 1, 1);
  }
  cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
}

//======================================================================
// r335_DoorOpen
// FO: 0x005C7750 | RVA: 0x005C8350 | VA: 0x009C8350 | address: VERIFIED
// 1.1.0 FO: 0x005C8B70 | RVA: 0x005C9770 | VA: 0x009C9770 | code: same
// address taken by: r335_mira_exec_mb, r335_mirb_exec_mb
//======================================================================
void __cdecl r335_DoorOpen()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // esi
  int v2; // edi

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
  {
    SceEventStart(1);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
    SceSetEventCancel(1, r335_DoorOpen_exit, 0, 0xFFFFFFFF, 1);
    CameraControl::CutCall(&CamCtrl, 0xE);
    SceSleep(1u);
    SceSleep(0x14u);
    SceSleep(0x28u);
    ObjPtr = SmdGetObjPtr(0x42);
    v1 = ObjPtr;
    if ( ObjPtr )
    {
      ObjPtr->be_flag_4 |= 0x20u;
      SndCall(6u, 0xDu, &ObjPtr->pos_94, 0, 0, 0);
      v2 = 0x2D;
      do
      {
        v1->pos_94.y = v1->pos_94.y + 66.66666412353516;
        SceSleep(1u);
        --v2;
      }
      while ( v2 );
      SceSleep(0x23u);
    }
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    r335_DoorOpen_exit();
  }
}

//======================================================================
// r335_laser_exec_mb
// FO: 0x005C7880 | RVA: 0x005C8480 | VA: 0x009C8480 | address: VERIFIED
// 1.1.0 FO: 0x005C8CA0 | RVA: 0x005C98A0 | VA: 0x009C98A0 | code: same
// address taken by: R335Init, r335_laser_start_exit_mb
//======================================================================
void r335_laser_exec_mb()
{
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x13);
  SceSleep(1u);
  SceMesSet(1u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r335_laser2_exec_mb
// FO: 0x005C78F0 | RVA: 0x005C84F0 | VA: 0x009C84F0 | address: VERIFIED
// 1.1.0 FO: 0x005C8D10 | RVA: 0x005C9910 | VA: 0x009C9910 | code: same
// address taken by: R335Init, r335_laser_start_exit_mb
//======================================================================
void r335_laser2_exec_mb()
{
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x14);
  SceSleep(1u);
  SceMesSet(2u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r335_laser_door_exec_mb
// FO: 0x005C7960 | RVA: 0x005C8560 | VA: 0x009C8560 | address: VERIFIED
// 1.1.0 FO: 0x005C8D80 | RVA: 0x005C9980 | VA: 0x009C9980 | code: same
// address taken by: R335Init, r335_laser_start_exit_mb
//======================================================================
void r335_laser_door_exec_mb()
{
  SceMesSet(3u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
}

//======================================================================
// r335_em_set_exit_mb
// FO: 0x005C79A0 | RVA: 0x005C85A0 | VA: 0x009C85A0 | address: VERIFIED
// 1.1.0 FO: 0x005C8DC0 | RVA: 0x005C99C0 | VA: 0x009C99C0 | code: same
// called by: r335_em_set_mb
//======================================================================
void __cdecl r335_em_set_exit_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R335_WORK_mb *v1; // ecx

  cEmWrap::destroy(&g_R335_work->emWrap_F8);
  cEmWrap::setEm(&g_R335_work->emWrap_104, 0xBFu, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setFindPL(&g_R335_work->emWrap_104);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x800000u;
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  v1 = g_R335_work;
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  cModel::setPos(pPL, &v1->playerPos_280);
  SceExec(0x14u, r335_em_reset_task_mb, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r335_em_set_last_mb
// FO: 0x005C7A80 | RVA: 0x005C8680 | VA: 0x009C8680 | address: VERIFIED
// 1.1.0 FO: 0x005C8EA0 | RVA: 0x005C9AA0 | VA: 0x009C9AA0 | code: same
// address taken by: R335Init
//======================================================================
void __cdecl r335_em_set_last_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  setEm(3u, 0xFFFFFFFF, 1, 1, 1);
  setEm(4u, 0xFFFFFFFF, 1, 1, 1);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x400000u;
}

//======================================================================
// r335_modelLoad_mb
// FO: 0x005C7AD0 | RVA: 0x005C86D0 | VA: 0x009C86D0 | address: VERIFIED
// 1.1.0 FO: 0x005C8EF0 | RVA: 0x005C9AF0 | VA: 0x009C9AF0 | code: same
// called by: R335Init
//======================================================================
void __cdecl r335_modelLoad_mb()
{
  uint8_t subCostume_4FCB; // al
  cDataUnit *v1; // eax
  cDataUnit *data_pl17rh00_tpl_2A8; // ecx
  int v3; // [esp-8h] [ebp-8h]

  g_R335_work->data_pl17rh00_tpl_2A8 = 0;
  subCostume_4FCB = pG->subCostume_4FCB;
  if ( subCostume_4FCB == 2 )
  {
    g_R335_work->data_pl1700_bin_290 = cDataCtrl::setData(&DC, "etc/pl1700.bin");
    g_R335_work->data_pl1700_tpl_294 = cDataCtrl::setData(&DC, "etc/pl1700.tpl");
    g_R335_work->data_pl1701_bin_298 = cDataCtrl::setData(&DC, "etc/pl1701.bin");
    g_R335_work->data_pl1701_tpl_29C = cDataCtrl::setData(&DC, "etc/pl1701.tpl");
    g_R335_work->data_pl17rh00_bin_2A0 = cDataCtrl::setData(&DC, "etc/pl17rh00.bin");
    g_R335_work->data_pl17lh00_bin_2A4 = cDataCtrl::setData(&DC, "etc/pl17lh00.bin");
    g_R335_work->data_pl17rh00_tpl_2A8 = cDataCtrl::setData(&DC, "etc/pl17rh00.tpl");
    __GXLoadImagePack(0x6001700, 0);
    __GXLoadImagePack(0x6001701, 0);
    __GXLoadImagePack(0x6001702, 0);
  }
  else
  {
    if ( subCostume_4FCB == 1 )
    {
      g_R335_work->data_pl1700_bin_290 = cDataCtrl::setData(&DC, "etc/pl050a.bin");
      g_R335_work->data_pl1700_tpl_294 = cDataCtrl::setData(&DC, "etc/pl050a.tpl");
      g_R335_work->data_pl1701_bin_298 = cDataCtrl::setData(&DC, "etc/pl050d.bin");
      g_R335_work->data_pl1701_tpl_29C = cDataCtrl::setData(&DC, "etc/pl050e.bin");
      g_R335_work->data_pl17rh00_bin_2A0 = cDataCtrl::setData(&DC, "etc/pl05rh00.bin");
      v1 = cDataCtrl::setData(&DC, "etc/pl05lh00.bin");
      v3 = 0x600050A;
    }
    else
    {
      g_R335_work->data_pl1700_bin_290 = cDataCtrl::setData(&DC, "etc/pl010a.bin");
      g_R335_work->data_pl1700_tpl_294 = cDataCtrl::setData(&DC, "etc/pl010a.tpl");
      g_R335_work->data_pl1701_bin_298 = cDataCtrl::setData(&DC, "etc/pl010d.bin");
      g_R335_work->data_pl1701_tpl_29C = cDataCtrl::setData(&DC, "etc/pl010e.bin");
      g_R335_work->data_pl17rh00_bin_2A0 = cDataCtrl::setData(&DC, "etc/pl01rh00.bin");
      v1 = cDataCtrl::setData(&DC, "etc/pl01lh00.bin");
      v3 = 0x600010A;
    }
    g_R335_work->data_pl17lh00_bin_2A4 = v1;
    __GXLoadImagePack(v3, 0);
  }
  cDataUnit::setCommand(g_R335_work->data_pl1700_bin_290, CMND_MRAM_LOAD, 0, 1u);
  cDataUnit::setCommand(g_R335_work->data_pl1700_tpl_294, CMND_MRAM_LOAD, 0, 1u);
  cDataUnit::setCommand(g_R335_work->data_pl1701_bin_298, CMND_MRAM_LOAD, 0, 1u);
  cDataUnit::setCommand(g_R335_work->data_pl1701_tpl_29C, CMND_MRAM_LOAD, 0, 1u);
  cDataUnit::setCommand(g_R335_work->data_pl17rh00_bin_2A0, CMND_MRAM_LOAD, 0, 1u);
  cDataUnit::setCommand(g_R335_work->data_pl17lh00_bin_2A4, CMND_MRAM_LOAD, 0, 1u);
  data_pl17rh00_tpl_2A8 = g_R335_work->data_pl17rh00_tpl_2A8;
  if ( data_pl17rh00_tpl_2A8 )
    cDataUnit::setCommand(data_pl17rh00_tpl_2A8, CMND_MRAM_LOAD, 0, 1u);
}

//======================================================================
// r335_modelSet_mb
// FO: 0x005C7E90 | RVA: 0x005C8A90 | VA: 0x009C8A90 | address: VERIFIED
// 1.1.0 FO: 0x005C92B0 | RVA: 0x005C9EB0 | VA: 0x009C9EB0 | code: same
// called by: r335_asl_mb
//======================================================================
void __cdecl r335_modelSet_mb()
{
  cDataUnit *data_pl1700_bin_290; // edx
  cDataUnit *data_pl1700_tpl_294; // ecx
  cObj *v2; // eax
  cModelInfo *v3; // eax
  cModelInfo *v4; // eax
  R335_WORK_mb *v5; // eax
  cDataUnit *data_pl17rh00_tpl_2A8; // edx
  cModelInfo *v7; // eax
  cModelInfo *v8; // eax
  cModelInfo *v9; // eax
  cModelInfo *v10; // eax
  cModelInfo *v11; // eax
  cModelInfo *v12; // eax
  Vec pos; // [esp+8h] [ebp-10h] BYREF

  data_pl1700_bin_290 = g_R335_work->data_pl1700_bin_290;
  pos.x = 0.0;
  data_pl1700_tpl_294 = g_R335_work->data_pl1700_tpl_294;
  pos.y = 0.0;
  pos.z = 0.0;
  v2 = SetObjSmd(
         (uint32_t)data_pl1700_bin_290->m_addr_10,
         (uint32_t)data_pl1700_tpl_294->m_addr_10,
         &pos,
         &pos,
         0x10u,
         1);
  g_R335_work->ObjSmdPtr_114 = v2;
  MotionSetCore(
    v2,
    &v2->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x30]),
    0,
    0,
    (MOTION_FLAGS_mb)5u,
    0.0,
    0);
  if ( pG->subCostume_4FCB == 2 )
  {
    v3 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)g_R335_work->data_pl1701_bin_298->m_addr_10,
           (uint32_t)g_R335_work->data_pl1701_tpl_29C->m_addr_10);
    if ( v3 )
      cModel::addModel(g_R335_work->ObjSmdPtr_114, v3);
    v4 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)g_R335_work->data_pl17rh00_bin_2A0->m_addr_10,
           (uint32_t)g_R335_work->data_pl17rh00_tpl_2A8->m_addr_10);
    if ( v4 )
      cModel::addModel(g_R335_work->ObjSmdPtr_114, v4);
    v5 = g_R335_work;
    data_pl17rh00_tpl_2A8 = g_R335_work->data_pl17rh00_tpl_2A8;
  }
  else
  {
    v7 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2D]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2F]);
    if ( v7 )
      cModel::addModel(g_R335_work->ObjSmdPtr_114, v7);
    v8 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2E]);
    if ( v8 )
      cModel::addModel(g_R335_work->ObjSmdPtr_114, v8);
    v9 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)g_R335_work->data_pl1701_bin_298->m_addr_10,
           (uint32_t)g_R335_work->data_pl1700_tpl_294->m_addr_10);
    if ( v9 )
      cModel::addModel(g_R335_work->ObjSmdPtr_114, v9);
    v10 = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)g_R335_work->data_pl1701_tpl_29C->m_addr_10,
            (uint32_t)g_R335_work->data_pl1700_tpl_294->m_addr_10);
    if ( v10 )
      cModel::addModel(g_R335_work->ObjSmdPtr_114, v10);
    v11 = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)g_R335_work->data_pl17rh00_bin_2A0->m_addr_10,
            (uint32_t)g_R335_work->data_pl1700_tpl_294->m_addr_10);
    if ( v11 )
      cModel::addModel(g_R335_work->ObjSmdPtr_114, v11);
    v5 = g_R335_work;
    data_pl17rh00_tpl_2A8 = g_R335_work->data_pl1700_tpl_294;
  }
  v12 = cModInfoMgr::create(
          &ModInfoMgr,
          (cModelData *)v5->data_pl17lh00_bin_2A4->m_addr_10,
          (uint32_t)data_pl17rh00_tpl_2A8->m_addr_10);
  if ( v12 )
    cModel::addModel(g_R335_work->ObjSmdPtr_114, v12);
}

//======================================================================
// r335_StrCheck_mb
// FO: 0x005C81B0 | RVA: 0x005C8DB0 | VA: 0x009C8DB0 | address: VERIFIED
// 1.1.0 FO: 0x005C95D0 | RVA: 0x005CA1D0 | VA: 0x009CA1D0 | code: same
// address taken by: R335Init, r335_em_set_mb, r335_find_camera_event_exit_mb
//======================================================================
void __cdecl __noreturn r335_StrCheck_mb()
{
  char v0; // bl
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  v0 = 0;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000u;
  while ( 1 )
  {
    while ( SceCkFindPL(0) == 1 || (pG->Flags_ROOM_0_174[0] & 0x10000000) != 0 )
    {
      if ( !v0 )
      {
        SndRoomStrStart(1u, 0, 1);
        v0 = 1;
      }
LABEL_8:
      SceSleep(1u);
    }
    if ( v0 != 1 )
      goto LABEL_8;
    SndRoomStrStop(3);
    v0 = 0;
    SceSleep(1u);
  }
}

//======================================================================
// r335_find_camera_event_exit_mb
// FO: 0x005C8250 | RVA: 0x005C8E50 | VA: 0x009C8E50 | address: VERIFIED
// 1.1.0 FO: 0x005C9670 | RVA: 0x005CA270 | VA: 0x009CA270 | code: same
// called by: r335_find_camera_event_mb
//======================================================================
void __cdecl r335_find_camera_event_exit_mb()
{
  char v0[12]; // [esp+0h] [ebp-24h] BYREF
  char v1[12]; // [esp+Ch] [ebp-18h] BYREF
  char v2[12]; // [esp+18h] [ebp-Ch] BYREF

  pPL->setNoSuspend(pPL, 0);
  cEmWrap::cEmWrap((cEmWrap *)v2);
  cEmWrap::cEmWrap((cEmWrap *)v1);
  cEmWrap::cEmWrap((cEmWrap *)v0);
  cEmWrap::setEm((cEmWrap *)v2, 0x49u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm((cEmWrap *)v1, 0x4Au, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm((cEmWrap *)v0, 5u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setNoSuspend((cEmWrap *)v2, 0);
  cEmWrap::setNoSuspend((cEmWrap *)v1, 0);
  cEmWrap::setNoSuspend((cEmWrap *)v0, 0);
  cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xC);
  cEmWrap::setGoto((cEmWrap *)v1, &pPL->pos_94, 0xC);
  cEmWrap::setGoto((cEmWrap *)v0, &pPL->pos_94, 0xC);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExec(0x14u, r335_StrCheck_mb, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r335_find_camera_event_mb
// FO: 0x005C8380 | RVA: 0x005C8F80 | VA: 0x009C8F80 | address: VERIFIED
// 1.1.0 FO: 0x005C97A0 | RVA: 0x005CA3A0 | VA: 0x009CA3A0 | code: same
// address taken by: r335_find_camera_mb
//======================================================================
void __cdecl r335_find_camera_event_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // eax
  R335_WORK_mb *v2; // eax
  cEm *Ptr; // eax
  __int16 v4[6]; // [esp+0h] [ebp-38h] BYREF
  __int16 v5[7]; // [esp+Ch] [ebp-2Ch] BYREF
  Vec v6; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec newPos; // [esp+28h] [ebp-10h] BYREF

  SceExec(0x14u, r335_find_siren_mb, 0, 0, SCE_PRIO_2, 0);
  SndRoomStrStop(3);
  SndBgmTblSet(0x300u, 1u);
  SndRoomStrStart(1u, 0, 1);
  pG->Flags_ROOM_0_174[0] |= 0x10000000u;
  SceSleep(0xFu);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  ObjPtr = SmdGetObjPtr(0);
  if ( ObjPtr )
    ObjPtr->type_101 = 0;
  newPos.x = -19430.0;
  newPos.y = -18000.0;
  newPos.z = -7920.0;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = -3.04;
  newPos.z = 0.0;
  cModel::setAng(pPL, &newPos);
  v2 = g_R335_work;
  g_R335_work->field_128.x = -27548.0;
  v2->field_128.y = -18000.0;
  v2->field_128.z = -10660.0;
  SceEventStart(0);
  SceSetEventCancel(1, r335_find_camera_event_exit_mb, 0, 0xFFFFFFFF, 1);
  CameraControl::CutCall(&CamCtrl, 9);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  pPL->setNoSuspend(pPL, 1);
  CameraControl::CutCall(&CamCtrl, 0x18);
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x31]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
  *(_QWORD *)&v6.y = (__int64)MotionGetMaxFrame(&pPL->Motion_1D8);
  SceSleep(LODWORD(v6.y));
  pPL->setNoSuspend(pPL, 0);
  cEmWrap::cEmWrap((cEmWrap *)v5);
  cEmWrap::cEmWrap((cEmWrap *)v4);
  cEmWrap::cEmWrap((cEmWrap *)&newPos);
  cEmWrap::setEm((cEmWrap *)v5, 0x49u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm((cEmWrap *)v4, 0x4Au, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm((cEmWrap *)&newPos, 5u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setNoSuspend((cEmWrap *)v5, 1u);
  cEmWrap::setNoSuspend((cEmWrap *)v4, 1u);
  cEmWrap::setNoSuspend((cEmWrap *)&newPos, 1u);
  v6.x = -26388.0;
  v6.y = -18000.0;
  v6.z = -15860.0;
  cEmWrap::setGoto((cEmWrap *)v5, &v6, 0xC);
  cEmWrap::setGoto((cEmWrap *)v4, &v6, 0xC);
  cEmWrap::setFindPL((cEmWrap *)v5);
  cEmWrap::setFindPL((cEmWrap *)v4);
  cEmWrap::setFindPL((cEmWrap *)&newPos);
  CameraControl::CutCall(&CamCtrl, 0xA);
  SceSleep(0xFu);
  Ptr = cEmWrap::getPtr((cEmWrap *)&newPos);
  if ( Ptr )
    SndCall(8u, 0x1Au, &Ptr->pos_94, Ptr->id_100, 0, Ptr);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r335_find_camera_event_exit_mb();
}

//======================================================================
// r335_find_camera_mb
// FO: 0x005C8770 | RVA: 0x005C9370 | VA: 0x009C9370 | address: VERIFIED
// 1.1.0 FO: 0x005C9B90 | RVA: 0x005CA790 | VA: 0x009CA790 | code: same
// address taken by: R335Init
//======================================================================
void __cdecl r335_find_camera_mb()
{
  setEm(0, 0xFFFFFFFF, 1, 1, 1);
  setEm(1u, 0xFFFFFFFF, 1, 1, 1);
  setEm(2u, 0xFFFFFFFF, 1, 1, 1);
  setEm(7u, 0xFFFFFFFF, 1, 1, 1);
  setEm(0xBu, 0xFFFFFFFF, 1, 1, 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
    SceExec(0x14u, r335_find_camera_event_mb, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r335_asl_mb
// FO: 0x005C8820 | RVA: 0x005C9420 | VA: 0x009C9420 | address: VERIFIED
// 1.1.0 FO: 0x005C9C40 | RVA: 0x005CA840 | VA: 0x009CA840 | code: same
// address taken by: R335Init
//======================================================================
void r335_asl_mb()
{
  cObjScr *ObjPtr; // eax
  double y; // st7
  R335_WORK_mb *v2; // ecx
  cEm *Ptr; // esi
  unsigned int v4; // ebx
  cObjScr *v5; // eax
  cObjScr *v6; // edi

  SceEventStart(1);
  g_R335_work->SndId_28C = SndStrReq(0, 0x39, 0x80000003, 0, 0, 0.0);
  pPL->setNoSuspend(pPL, 1);
  pG->Flags_STOP_0_170 |= SPF_PL;
  ObjPtr = SmdGetObjPtr(0x42);
  if ( ObjPtr )
  {
    y = ObjPtr->pos_94.y;
    v2 = g_R335_work;
    ObjPtr->be_flag_4 |= 0x20u;
    v2->SmdObj_0x42_posY_270 = y;
    ObjPtr->pos_94.y = ObjPtr->pos_94.y + 3000.0;
    SceAtSetEnable(8u, 0);
    r335_modelSet_mb();
    cEmWrap::setEm(&g_R335_work->emWrap_264, 0x27u, 0xFFFFFFFF, 1, 1, 1);
    SceSetEventCancel(1, r335_asl_exit_mb, 0, 0xFFFFFFFF, 1);
    Ptr = cEmWrap::getPtr(&g_R335_work->emWrap_264);
    if ( Ptr )
    {
      cEmWrap::setNoSuspend(&g_R335_work->emWrap_264, 1u);
      CameraControl::CutCall(&CamCtrl, 0x15);
      v4 = 0;
      while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      {
        r335_setAslPos_mb(Ptr);
        ++v4;
        v5 = SmdGetObjPtr(0x42);
        v6 = v5;
        if ( v5 )
        {
          if ( v4 == 0x96 )
          {
            g_R335_work->SndHandleId_274 = SndCall(6u, 0xDu, &v5->pos_94, 0, 0, 0);
          }
          else
          {
            if ( v4 > 0x96 )
            {
              if ( v4 < 0xC3 )
                v5->pos_94.y = v5->pos_94.y - 66.66666412353516;
              r335_setAslPos_mb(Ptr);
            }
            if ( v4 == 0xC )
            {
              g_R335_work->SndHandleId_278 = SndCall(6u, 0xFu, &v6->pos_94, 0, 0, 0);
            }
            else if ( v4 == 0x7A || v4 == 0x89 )
            {
              SndCall(6u, 0x10u, &v6->pos_94, 0, 0, 0);
            }
          }
          SceSleep(1u);
        }
      }
    }
    pG->Flags_ROOM_0_174[0] |= 0x2000000u;
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    r335_asl_exit_mb();
  }
}

//======================================================================
// r335_mira_exec_mb
// FO: 0x005C8AC0 | RVA: 0x005C96C0 | VA: 0x009C96C0 | address: VERIFIED
// 1.1.0 FO: 0x005C9EE0 | RVA: 0x005CAAE0 | VA: 0x009CAAE0 | code: same
// address taken by: R335Init
//======================================================================
void r335_mira_exec_mb()
{
  R335_WORK_mb *v0; // eax
  R335_WORK_mb *v1; // esi
  bool v2; // al
  cObjScr *ObjPtr; // eax
  cObjScr *v4; // eax
  cObjScr *v5; // edi
  double v6; // st7
  double v7; // st7
  R335_WORK_mb *v8; // eax
  float v9; // [esp+18h] [ebp-54h]
  float rad; // [esp+18h] [ebp-54h]
  float v11; // [esp+18h] [ebp-54h]
  float v12; // [esp+18h] [ebp-54h]
  float v13; // [esp+18h] [ebp-54h]
  float v14; // [esp+18h] [ebp-54h]
  float v15; // [esp+18h] [ebp-54h]
  float v16; // [esp+1Ch] [ebp-50h]
  float v17; // [esp+1Ch] [ebp-50h]
  float v18; // [esp+1Ch] [ebp-50h]
  float src_dir; // [esp+1Ch] [ebp-50h]
  float v20; // [esp+1Ch] [ebp-50h]
  float v21; // [esp+1Ch] [ebp-50h]
  Vec b; // [esp+20h] [ebp-4Ch] BYREF
  Vec a; // [esp+2Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+38h] [ebp-34h] BYREF

  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x11);
  SceSleep(1u);
  SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  if ( SceMesGetSelection() == 1 )
  {
    CameraControl::CutCall(&CamCtrl, 0xD);
    SceSleep(1u);
    v0 = g_R335_work;
    g_R335_work->field_260 = 0.0;
    pG->Flags_ROOM_0_174[0] &= ~0x80000000;
    qmemcpy(&v0->CameraBackup_144, &pG->Camera_74, sizeof(v0->CameraBackup_144));
    while ( 1 )
    {
      cActionButton::setWii(
        &ActBtn,
        ACT_OPERATION2,
        SCE_PRIO_5,
        0,
        0,
        ACTCTR_ENFORCE_EXEC,
        DISP_ROTATE,
        DISP_ROTATE,
        ACT_FUNC_NORMAL,
        0);
      v1 = g_R335_work;
      pG->Flags_STOP_0_170 &= ~SPF_ACTBTN;
      if ( !LODWORD(v1->field_260) )
      {
        if ( KeyTrgCheck(KEY_CANCEL) )
          goto LABEL_28;
        v2 = KeyOnCheck_0(KEY_L);
        v1 = g_R335_work;
        if ( v2 )
          g_R335_work->field_13C = flt_82EB84 * 0.300000011920929 + g_R335_work->field_13C;
        if ( KeyOnCheck_0(KEY_R) )
          v1->field_13C = v1->field_13C - flt_82EB84 * 0.300000011920929;
      }
      if ( LODWORD(v1->field_260) == 1 )
      {
        ObjPtr = SmdGetObjPtr(0x42);
        if ( ObjPtr )
          SndCall(6u, 0x12u, &ObjPtr->pos_94, 0, 0, 0);
        v1 = g_R335_work;
      }
      if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
        break;
      if ( v1->field_13C > 3.920000076293945 )
        v1->field_13C = 3.9200001;
      if ( v1->field_13C < 2.5899999 )
        v1->field_13C = 2.5899999;
      b.x = -20664.0;
      b.y = -10229.0;
      b.z = -19603.0;
      a.x = v1->CameraBackup_144.CamPoint_A4.Target_C.x - -20664.0;
      a.y = 0.0;
      a.z = v1->CameraBackup_144.CamPoint_A4.Target_C.z - -19603.0;
      v16 = PSVECMag(&a);
      a.x = 0.0;
      a.y = 0.0;
      a.z = v16;
      v4 = SmdGetObjPtr(0x3C);
      v5 = v4;
      if ( v4 )
      {
        if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
        {
          v17 = g_R335_work->laserRelated_250.x - g_R335_work->laserRelated_244.x;
          v6 = v17;
          v18 = g_R335_work->laserRelated_250.z - g_R335_work->laserRelated_244.z;
          src_dir = atan2f(v18, v6);
          v9 = Muku2(src_dir, v5->ang_A0.y, 3.1415927);
          rad = v9 * 0.300000011920929 + src_dir;
          PSMTXRotRad(m, 0x79, rad);
        }
        else
        {
          PSMTXRotRad(m, 0x79, v4->ang_A0.y);
        }
      }
      PSMTXMultVecSR(m, &a, &a);
      a.y = v1->CameraBackup_144.CamPoint_A4.Target_C.y - b.y;
      PSVECAdd(&a, &b, &v1->CameraBackup_144.CamPoint_A4.Target_C);
      a.x = v1->CameraBackup_144.CamPoint_A4.Campos_0.x - b.x;
      a.y = 0.0;
      a.z = v1->CameraBackup_144.CamPoint_A4.Campos_0.z - b.z;
      v20 = PSVECMag(&a);
      a.x = 0.0;
      a.y = 0.0;
      a.z = v20;
      if ( v5 )
      {
        if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
        {
          v11 = g_R335_work->laserRelated_250.x - g_R335_work->laserRelated_244.x;
          v7 = v11;
          v12 = g_R335_work->laserRelated_250.z - g_R335_work->laserRelated_244.z;
          v13 = atan2f(v12, v7);
          v21 = v13;
          v14 = Muku2(v13, v5->ang_A0.y, 3.1415927);
          v15 = v14 * 0.300000011920929 + v21;
          PSMTXRotRad(m, 0x79, v15);
        }
        else
        {
          PSMTXRotRad(m, 0x79, v5->ang_A0.y);
        }
      }
      PSMTXMultVecSR(m, &a, &a);
      a.x = a.x * -1.0;
      a.y = v1->CameraBackup_144.CamPoint_A4.Campos_0.y - b.y;
      a.z = -1.0 * a.z;
      PSVECAdd(&a, &b, &v1->CameraBackup_144.CamPoint_A4.Campos_0);
      v8 = g_R335_work;
      g_R335_work->CameraBackup_144.CamPoint_A4.Roll_18 = 0.0;
      CameraSetOrientationRoll(&v8->CameraBackup_144);
      CamCtrl.m_pExtraCamera_250 = &g_R335_work->CameraBackup_144;
      SceSleep(1u);
    }
    SceExec(0x14u, r335_DoorOpen, 0, 0, SCE_PRIO_2, 0);
  }
LABEL_28:
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}
// 82EB84: using guessed type float flt_82EB84;

//======================================================================
// r335_mirb_exec_mb
// FO: 0x005C90D0 | RVA: 0x005C9CD0 | VA: 0x009C9CD0 | address: VERIFIED
// 1.1.0 FO: 0x005CA4F0 | RVA: 0x005CB0F0 | VA: 0x009CB0F0 | code: same
// address taken by: R335Init
//======================================================================
void r335_mirb_exec_mb()
{
  R335_WORK_mb *v0; // eax
  R335_WORK_mb *v1; // esi
  bool v2; // al
  cObjScr *ObjPtr; // eax
  cObjScr *v4; // eax
  cObjScr *v5; // edi
  double v6; // st7
  double v7; // st7
  R335_WORK_mb *v8; // eax
  float v9; // [esp+18h] [ebp-54h]
  float rad; // [esp+18h] [ebp-54h]
  float v11; // [esp+18h] [ebp-54h]
  float v12; // [esp+18h] [ebp-54h]
  float v13; // [esp+18h] [ebp-54h]
  float v14; // [esp+18h] [ebp-54h]
  float v15; // [esp+18h] [ebp-54h]
  float v16; // [esp+1Ch] [ebp-50h]
  float v17; // [esp+1Ch] [ebp-50h]
  float v18; // [esp+1Ch] [ebp-50h]
  float src_dir; // [esp+1Ch] [ebp-50h]
  float v20; // [esp+1Ch] [ebp-50h]
  float v21; // [esp+1Ch] [ebp-50h]
  Vec b; // [esp+20h] [ebp-4Ch] BYREF
  Vec a; // [esp+2Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+38h] [ebp-34h] BYREF

  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x12);
  SceSleep(1u);
  SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  if ( SceMesGetSelection() == 1 )
  {
    CameraControl::CutCall(&CamCtrl, 0xC);
    SceSleep(1u);
    v0 = g_R335_work;
    g_R335_work->field_260 = 0.0;
    pG->Flags_ROOM_0_174[0] &= ~0x80000000;
    qmemcpy(&v0->CameraBackup_144, &pG->Camera_74, sizeof(v0->CameraBackup_144));
    while ( 1 )
    {
      cActionButton::setWii(
        &ActBtn,
        ACT_OPERATION2,
        SCE_PRIO_5,
        0,
        0,
        ACTCTR_ENFORCE_EXEC,
        DISP_ROTATE,
        DISP_ROTATE,
        ACT_FUNC_NORMAL,
        0);
      v1 = g_R335_work;
      pG->Flags_STOP_0_170 &= ~SPF_ACTBTN;
      if ( !LODWORD(v1->field_260) )
      {
        if ( KeyTrgCheck(KEY_CANCEL) )
          goto LABEL_28;
        v2 = KeyOnCheck_0(KEY_L);
        v1 = g_R335_work;
        if ( v2 )
          g_R335_work->field_140 = flt_82EB84 * 0.300000011920929 + g_R335_work->field_140;
        if ( KeyOnCheck_0(KEY_R) )
          v1->field_140 = v1->field_140 - flt_82EB84 * 0.300000011920929;
      }
      if ( LODWORD(v1->field_260) == 1 )
      {
        ObjPtr = SmdGetObjPtr(0x42);
        if ( ObjPtr )
          SndCall(6u, 0x12u, &ObjPtr->pos_94, 0, 0, 0);
        v1 = g_R335_work;
      }
      if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
        break;
      if ( v1->field_140 > 1.26 )
        v1->field_140 = 1.26;
      if ( v1->field_140 < 0.67000002 )
        v1->field_140 = 0.67000002;
      b.x = -33306.0;
      b.y = -10229.0;
      b.z = -40392.0;
      a.x = v1->CameraBackup_144.CamPoint_A4.Target_C.x - -33306.0;
      a.y = 0.0;
      a.z = v1->CameraBackup_144.CamPoint_A4.Target_C.z - -40392.0;
      v16 = PSVECMag(&a);
      a.x = 0.0;
      a.y = 0.0;
      a.z = v16;
      v4 = SmdGetObjPtr(0x3D);
      v5 = v4;
      if ( v4 )
      {
        if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
        {
          v17 = g_R335_work->laserRelated_244.x - flt_82EB58;
          v6 = v17;
          v18 = g_R335_work->laserRelated_244.z - flt_82EB60;
          src_dir = atan2f(v18, v6);
          v9 = Muku2(src_dir, v5->ang_A0.y, 3.1415927);
          rad = v9 * 0.300000011920929 + src_dir;
          PSMTXRotRad(m, 0x79, rad);
        }
        else
        {
          PSMTXRotRad(m, 0x79, v4->ang_A0.y);
        }
      }
      PSMTXMultVecSR(m, &a, &a);
      a.y = v1->CameraBackup_144.CamPoint_A4.Target_C.y - b.y;
      PSVECAdd(&a, &b, &v1->CameraBackup_144.CamPoint_A4.Target_C);
      a.x = v1->CameraBackup_144.CamPoint_A4.Campos_0.x - b.x;
      a.y = 0.0;
      a.z = v1->CameraBackup_144.CamPoint_A4.Campos_0.z - b.z;
      v20 = PSVECMag(&a);
      a.x = 0.0;
      a.y = 0.0;
      a.z = v20;
      if ( v5 )
      {
        if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
        {
          v11 = g_R335_work->laserRelated_244.x - flt_82EB58;
          v7 = v11;
          v12 = g_R335_work->laserRelated_244.z - flt_82EB60;
          v13 = atan2f(v12, v7);
          v21 = v13;
          v14 = Muku2(v13, v5->ang_A0.y, 3.1415927);
          v15 = v14 * 0.300000011920929 + v21;
          PSMTXRotRad(m, 0x79, v15);
        }
        else
        {
          PSMTXRotRad(m, 0x79, v5->ang_A0.y);
        }
      }
      PSMTXMultVecSR(m, &a, &a);
      a.x = a.x * -1.0;
      a.y = v1->CameraBackup_144.CamPoint_A4.Campos_0.y - b.y;
      a.z = -1.0 * a.z;
      PSVECAdd(&a, &b, &v1->CameraBackup_144.CamPoint_A4.Campos_0);
      v8 = g_R335_work;
      g_R335_work->CameraBackup_144.CamPoint_A4.Roll_18 = 0.0;
      CameraSetOrientationRoll(&v8->CameraBackup_144);
      CamCtrl.m_pExtraCamera_250 = &g_R335_work->CameraBackup_144;
      SceSleep(1u);
    }
    SceExec(0x14u, r335_DoorOpen, 0, 0, SCE_PRIO_2, 0);
LABEL_28:
    if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
      g_R335_work->field_140 = flt_E7DA2C;
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}
// 82EB58: using guessed type float flt_82EB58;
// 82EB60: using guessed type float flt_82EB60;
// 82EB84: using guessed type float flt_82EB84;
// E7DA2C: using guessed type float flt_E7DA2C;

//======================================================================
// r335_laser_start_exit_mb
// FO: 0x005C9710 | RVA: 0x005CA310 | VA: 0x009CA310 | address: VERIFIED
// 1.1.0 FO: 0x005CAB30 | RVA: 0x005CB730 | VA: 0x009CB730 | code: same
// called by: r335_laser_start_mb
//======================================================================
void __cdecl r335_laser_start_exit_mb()
{
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, r335_laser_exec_mb, 0, 1u);
  SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r335_laser2_exec_mb, 0, 1u);
  SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r335_laser_door_exec_mb, 0, 1u);
  SceAtSetEnable(0xBu, 0);
}

//======================================================================
// r335_laser_start_mb
// FO: 0x005C9790 | RVA: 0x005CA390 | VA: 0x009CA390 | address: VERIFIED
// 1.1.0 FO: 0x005CABB0 | RVA: 0x005CB7B0 | VA: 0x009CB7B0 | code: same
// address taken by: R335Init
//======================================================================
void r335_laser_start_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // eax

  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SceEventStart(1);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x1000000u;
  ObjPtr = SmdGetObjPtr(0x42);
  if ( ObjPtr )
    SndCall(6u, 0x11u, &ObjPtr->pos_94, 0, 0, 0);
  SceSetEventCancel(1, r335_laser_start_exit_mb, 0, 0xFFFFFFFF, 1);
  CameraControl::CutCall(&CamCtrl, 0xF);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 0x10);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r335_laser_start_exit_mb();
}

//======================================================================
// r335_em_set_mb
// FO: 0x005C98D0 | RVA: 0x005CA4D0 | VA: 0x009CA4D0 | address: VERIFIED
// 1.1.0 FO: 0x005CACF0 | RVA: 0x005CB8F0 | VA: 0x009CB8F0 | code: same
// address taken by: R335Init
//======================================================================
void r335_em_set_mb()
{
  cEm *Ptr; // eax
  cPlayer *v1; // eax
  float x; // edx
  R335_WORK_mb *v3; // ecx
  float y; // edx
  int v5; // esi
  cEm *v6; // eax
  Vec v7; // [esp+0h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+Ch] [ebp-10h] BYREF

  SceAtSetEnable(0xDu, 0);
  SceAtSetEnable(0xEu, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000) == 0 )
  {
    SndRoomStrStop(3);
    SndBgmTblSet(0x300u, 1u);
    SndRoomStrStart(1u, 0, 1);
    SceExec(0x14u, r335_StrCheck_mb, 0, 0, SCE_PRIO_2, 0);
  }
  SceEventStart(1);
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  v7.x = -28500.0;
  v7.y = -14200.0;
  v7.z = -24783.0;
  cEmWrap::setEm(&g_R335_work->emWrap_F8, 0x4Bu, 0xFFFFFFFF, 1, 1, 1);
  Ptr = cEmWrap::getPtr(&g_R335_work->emWrap_F8);
  if ( Ptr )
    ((void (__thiscall *)(cEm *, char *, char *, _DWORD, _DWORD))Ptr->__vftable[2].matUpdate)(
      Ptr,
      (char *)pG->pRoom_40 + pG->pRoom_40[0x33],
      (char *)pG->pRoom_40 + pG->pRoom_40[0x34],
      0,
      0);
  cEmWrap::setNoSuspend(&g_R335_work->emWrap_F8, 1u);
  cEmWrap::setFindPL(&g_R335_work->emWrap_F8);
  v1 = pPL;
  newPos.x = -28074.0;
  x = pPL->pos_94.x;
  v3 = g_R335_work;
  newPos.y = -18000.0;
  g_R335_work->playerPos_280.x = x;
  y = v1->pos_94.y;
  newPos.z = -14061.0;
  v3->playerPos_280.y = y;
  v3->playerPos_280.z = v1->pos_94.z;
  cModel::setPos(pPL, &newPos);
  CameraControl::CutCall(&CamCtrl, 0x16);
  SceSetEventCancel(1, r335_em_set_exit_mb, 0, 0xFFFFFFFF, 1);
  SceSleep(0xAu);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  cEmWrap::setPos(&g_R335_work->emWrap_F8, &v7);
  newPos.x = 0.0;
  newPos.y = 1.3200001;
  newPos.z = 0.0;
  cEmWrap::setAng(&g_R335_work->emWrap_F8, &newPos);
  cEmWrap::setGoto(&g_R335_work->emWrap_F8, &pPL->pos_94, 0xB);
  v5 = 0x23;
  do
  {
    v6 = cEmWrap::getPtr(&g_R335_work->emWrap_F8);
    if ( v6 )
      v6->move(v6);
    --v5;
  }
  while ( v5 );
  CameraControl::CutCall(&CamCtrl, 0x17);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r335_em_set_exit_mb();
}

//======================================================================
// R335Init
// FO: 0x005C9C40 | RVA: 0x005CA840 | VA: 0x009CA840 | address: VERIFIED
// 1.1.0 FO: 0x005CB060 | RVA: 0x005CBC60 | VA: 0x009CBC60 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R335Init()
{
  cObj *v0; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // esi
  cEmRock *v3; // eax
  uint32_t *pRoom_40; // edx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v6; // eax
  cObjScr *v7; // eax
  cObjScr *v8; // eax
  cObjScr *v9; // eax
  cObjScr *v10; // eax
  R335_WORK_mb *v11; // eax
  R335_WORK_mb *v12; // eax
  R335_WORK_mb *v13; // eax
  int v14; // edx
  int v15; // ecx
  cObjScr *v16; // esi
  cObjScr *v17; // eax
  cEmWrap *p_hp_8; // esi
  int i; // edi
  float v20; // [esp+2Ch] [ebp-40h]
  float v21; // [esp+2Ch] [ebp-40h]
  Vec pos; // [esp+30h] [ebp-3Ch] BYREF
  Vec ang; // [esp+3Ch] [ebp-30h] BYREF
  EM_LIST pData; // [esp+48h] [ebp-24h] BYREF

  dword_E7DA0C = 0;
  g_R335_work = (R335_WORK_mb *)mem_calloc(0x2D0u, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r300s00_func", Evt_R300S00_Func_R335);
  EventMgr::SetFunc(&EvtMgr, "evt_r300s99_func", Evt_R300S00_Func_R335);
  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_16;
  r335_setTexRender();
  PlRegistMotion(
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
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
  pos.x = 40449.0;
  pos.y = -20000.0;
  pos.z = -40999.0;
  ang.x = 0.0;
  ang.y = -2.1900001;
  ang.z = 0.0;
  v0 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2A],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2B],
         &pos,
         &ang,
         0x10u,
         1);
  g_R335_work->ObjSmdPtr_110 = v0;
  v0->setNoSuspend(v0, 0);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_WATER, &stru_7AD758);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
  {
    cLightMgr::offKind(&LightMgr, 1u);
  }
  else
  {
    ObjPtr = SmdGetObjPtr(0x37);
    v2 = ObjPtr;
    if ( ObjPtr )
    {
      EstSet_0(ObjPtr, 0xFFFFFFFF, 0, 0, 1u, 6u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
      g_R335_work->emHitPtr_23C = SetEmHit(
                                    (uint32_t)pG->pCore_48 + pG->pCore_48[8],
                                    (uint32_t)pG->pCore_48 + pG->pCore_48[9],
                                    &v2->pos_94,
                                    &v2->ang_A0,
                                    0);
    }
    YarareInitCube(g_R335_work->emHitPtr_23C, 0.0, -250.0, 0.0, 450.0, 450.0, 450.0, 0, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
  {
    ang.x = -5451.5898;
    ang.y = -12058.55;
    ang.z = -13416.52;
    pos.x = 0.0;
    pos.y = 0.0;
    pos.z = 0.0;
    v3 = SetRock(
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22],
           &ang,
           &pos,
           3u);
    g_R335_work->emRockPtr_124 = v3;
    if ( v3 )
    {
      pRoom_40 = pG->pRoom_40;
      cEmRock::setDropMot2(
        v3,
        (uint16_t *)((char *)pRoom_40 + pRoom_40[0x23]),
        (uint16_t *)((char *)pRoom_40 + pRoom_40[0x24]),
        (uint16_t *)((char *)pRoom_40 + pRoom_40[0x26]),
        (uint16_t *)((char *)pRoom_40 + pRoom_40[0x25]),
        (uint16_t *)((char *)pRoom_40 + pRoom_40[0x27]),
        (uint16_t *)((char *)pRoom_40 + pRoom_40[0x28]),
        (uint16_t *)((char *)pRoom_40 + pRoom_40[0x29]));
      g_R335_work->emRockPtr_124->setNoSuspend(g_R335_work->emRockPtr_124, 1);
    }
    *(_WORD *)&pData.id_1 = 0xE1D;
    pData.set_3 = 0x1C;
    pData.flag_4 = 0;
    *(_DWORD *)&pData.s_pos_C.x = 0xFD4EFDB3;
    *(_DWORD *)&pData.s_pos_C.z = 0xFBAD;
    *(_DWORD *)&pData.s_ang_12.y = 0x3DDD;
    pData.hp_8 = 0;
    pData.Guard_r_1A = 1;
    pData.Character_B = 1;
    EmSetEvent(&pData);
    *(_WORD *)&pData.id_1 = 0xF1D;
    pData.set_3 = 0x1C;
    pData.flag_4 = 0;
    *(_DWORD *)&pData.s_pos_C.x = 0xFD4EFD6E;
    *(_DWORD *)&pData.s_pos_C.z = 0xFBA2;
    *(_DWORD *)&pData.s_ang_12.y = 0x2FA4;
    pData.hp_8 = 0;
    pData.Guard_r_1A = 1;
    pData.Character_B = 1;
    EmSetEvent(&pData);
    *(_WORD *)&pData.id_1 = 0x101D;
    pData.set_3 = 0x1C;
    pData.flag_4 = 0;
    *(_DWORD *)&pData.s_pos_C.x = 0xFD4EFE18;
    *(_DWORD *)&pData.s_pos_C.z = 0xFB90;
    *(_DWORD *)&pData.s_ang_12.y = 0xEE39;
    pData.hp_8 = 0;
    pData.Guard_r_1A = 1;
    pData.Character_B = 1;
    EmSetEvent(&pData);
  }
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SceExec(0x14u, R335EventS00_mb, 0, 0, SCE_PRIO_2, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    v6 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v6->save_flg_4[0] |= 0x40000000u;
    bzero(pG->item_save_7410, 0x1000u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r335_asl_mb, 0, 1u);
    g_R335_work->randomTimer_25C = Rnd() % 0x3C;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    SceAtDataSet_exec(0xFu, SCE_LEVEL_ANY, 0, r335_find_camera_mb, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    v7 = SmdGetObjPtr(0x42);
    if ( v7 )
      v7->be_flag_4 |= 0x20u;
    v8 = SmdGetObjPtr(0x42);
    if ( v8 )
      v8->pos_94.y = v8->pos_94.y + 3000.0;
    SceAtSetEnable(8u, 0);
    v9 = SmdGetObjPtr(0x3C);
    if ( v9 )
      v9->ang_A0.y = flt_E7DA18;
    g_R335_work->field_13C = flt_E7DA18;
    v10 = SmdGetObjPtr(0x3D);
    if ( v10 )
      v10->ang_A0.y = flt_E7DA2C;
    v11 = g_R335_work;
    g_R335_work->field_140 = flt_E7DA2C;
    pG->Flags_ROOM_0_174[0] |= 0x40000000u;
    LODWORD(v11->field_260) = 1;
    SceExec(0x14u, r335_StrCheck_mb, 0, 0, SCE_PRIO_2, 0);
    SceAtSetEnable(6u, 0);
    SceAtSetEnable(7u, 0);
  }
  else
  {
    v12 = g_R335_work;
    g_R335_work->field_13C = flt_E7DA14;
    v12->field_140 = 0.85000002;
    SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r335_mira_exec_mb, 0, 1u);
    SceAtDataSet_exec(7u, SCE_LEVEL_ANY, 0, r335_mirb_exec_mb, 0, 1u);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
    {
      SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, r335_laser_exec_mb, 0, 1u);
      SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r335_laser2_exec_mb, 0, 1u);
      SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r335_laser_door_exec_mb, 0, 1u);
    }
    else
    {
      SceAtDataSet_exec(0xBu, SCE_LEVEL_ANY, 0, r335_laser_start_mb, 0, 1u);
    }
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  v13 = g_R335_work;
  v14 = dword_82EBAC;
  LODWORD(g_R335_work->field_128.x) = dword_82EBA8;
  v15 = dword_82EBB0;
  LODWORD(v13->field_128.y) = v14;
  LODWORD(v13->field_128.z) = v15;
  v16 = SmdGetObjPtr(0x37);
  v17 = SmdGetObjPtr(0x36);
  if ( v16 && v17 )
    r335_setSearchLightTarget_mb(v17, v16, *(float *)&dword_82EBA8, *(float *)&dword_82EBAC, *(float *)&dword_82EBB0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) == 0 )
  {
    SceAtDataSet_exec(0xDu, SCE_LEVEL_ANY, 0, r335_em_set_mb, 0, 1u);
    SceAtDataSet_exec(0xEu, SCE_LEVEL_ANY, 0, r335_em_set_mb, 0, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) != 0 )
  {
    p_hp_8 = (cEmWrap *)&pData.hp_8;
    for ( i = 1; i >= 0; --i )
      cEmWrap::cEmWrap(p_hp_8++);
    cEmWrap::setEm((cEmWrap *)&pData.hp_8, 3u, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setEm((cEmWrap *)&pData.s_ang_12.y, 4u, 0xFFFFFFFF, 1, 1, 1);
    if ( pG->prevRoomId_4FB0 == 0x301 )
    {
      ang.x = (double)pG->Em_list_5410[0x65].s_pos_C.x * 10.0;
      ang.y = (double)pG->Em_list_5410[0x65].s_pos_C.y * 10.0;
      ang.z = 10.0 * (double)pG->Em_list_5410[0x65].s_pos_C.z;
      v20 = (float)(0x168 * pG->Em_list_5410[0x65].s_ang_12.y / 0x8000);
      cEmWrap::setPos((cEmWrap *)&pData.hp_8, &ang);
      pos.x = 0.0;
      pos.y = v20;
      pos.z = 0.0;
      cEmWrap::setAng((cEmWrap *)&pData.hp_8, &pos);
      ang.x = (double)pG->Em_list_5410[0x55].s_pos_C.x * 10.0;
      ang.y = (double)pG->Em_list_5410[0x55].s_pos_C.y * 10.0;
      ang.z = 10.0 * (double)pG->Em_list_5410[0x55].s_pos_C.z;
      v21 = (float)(0x168 * pG->Em_list_5410[0x55].s_ang_12.y / 0x8000);
      cEmWrap::setPos((cEmWrap *)&pData.s_ang_12.y, &ang);
      pos.x = 0.0;
      pos.y = v21;
      pos.z = 0.0;
      cEmWrap::setAng((cEmWrap *)&pData.s_ang_12.y, &pos);
    }
  }
  else
  {
    SceAtDataSet_exec(0x10u, SCE_LEVEL_ANY, 0, r335_em_set_last_mb, 0, 1u);
  }
  r335_modelLoad_mb();
}
// 82EBA8: using guessed type int dword_82EBA8;
// 82EBAC: using guessed type int dword_82EBAC;
// 82EBB0: using guessed type int dword_82EBB0;
// E7DA0C: using guessed type int dword_E7DA0C;
// E7DA14: using guessed type float flt_E7DA14;
// E7DA18: using guessed type float flt_E7DA18;
// E7DA2C: using guessed type float flt_E7DA2C;

//======================================================================
// dynInit_flt_E7DA10_plusPi_702C00
// FO: 0x00702000 | RVA: 0x00702C00 | VA: 0x00B02C00 | address: VERIFIED
// 1.1.0 FO: 0x00703350 | RVA: 0x00703F50 | VA: 0x00B03F50 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7DA10_plusPi_702C00()
{
  flt_E7DA10 = flt_82EB80 + 3.141592741012573;
}
// 82EB80: using guessed type float flt_82EB80;
// E7DA10: using guessed type float flt_E7DA10;

//======================================================================
// dynInit_v0_702C20
// FO: 0x00702020 | RVA: 0x00702C20 | VA: 0x00B02C20 | address: VERIFIED
// 1.1.0 FO: 0x00703370 | RVA: 0x00703F70 | VA: 0x00B03F70 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_v0_702C20()
{
  double v0; // st7

  v0 = flt_82EB84 * 15.0;
  flt_E7DA14 = 2.991480112075806 - -3.0 * v0;
  flt_E7DA18 = 2.991480112075806 - v0 * 0.0;
  flt_E7DA1C = 2.991480112075806 - v0 * 3.0;
  flt_E7DA20 = 2.991480112075806 - v0 * 6.0;
}
// 82EB84: using guessed type float flt_82EB84;
// E7DA14: using guessed type float flt_E7DA14;
// E7DA18: using guessed type float flt_E7DA18;
// E7DA1C: using guessed type float flt_E7DA1C;
// E7DA20: using guessed type float flt_E7DA20;

//======================================================================
// dynInit_v0_702C90
// FO: 0x00702090 | RVA: 0x00702C90 | VA: 0x00B02C90 | address: VERIFIED
// 1.1.0 FO: 0x007033E0 | RVA: 0x00703FE0 | VA: 0x00B03FE0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_v0_702C90()
{
  double v0; // st7

  v0 = flt_82EB84 * 15.0;
  flt_E7DA24 = 1.012500047683716 - -2.0 * v0;
  flt_E7DA28 = 1.012500047683716 - v0 * -1.0;
  flt_E7DA2C = 1.012500047683716 - v0 * 0.0;
  flt_E7DA30 = 1.012500047683716 - v0;
}
// 82EB84: using guessed type float flt_82EB84;
// E7DA24: using guessed type float flt_E7DA24;
// E7DA28: using guessed type float flt_E7DA28;
// E7DA2C: using guessed type float flt_E7DA2C;
// E7DA30: using guessed type float flt_E7DA30;

