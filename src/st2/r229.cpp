// st2/r229.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x0045FEE0 .. 0x006FF650

#include "bio4.h"

// ---- Globals used only by this file ----
const PlEffRoom er = { 1u, 33u, 1u, 34u, 1u, 35u, 1u, 10u, 1u, 11u, 1u, 12u }; // idb | EXE VA 0x00B2B1BC (1.1.0: 0x00B2C774) LIKELY
float flt_8263CC = 1.5707964; // weak | EXE VA 0x00C22B64 (1.1.0: 0x00C263CC) VERIFIED
R229_WORK_mb *g_R229_work; // EXE VA 0x00C78F44 (1.1.0: 0x00C7C7C4) LIKELY
float flt_87C7C8; // weak | EXE VA 0x00C78F48 (1.1.0: 0x00C7C7C8) VERIFIED
TEXBLEND_TBL stru_87C7D0; // idb | EXE VA 0x00C78F50 (1.1.0: 0x00C7C7D0) VERIFIED
char byte_87C7D4; // weak | EXE VA 0x00C78F54 (1.1.0: 0x00C7C7D4) VERIFIED
char byte_87C7D5; // weak | EXE VA 0x00C78F55 (1.1.0: 0x00C7C7D5) VERIFIED
TEXBLEND_TBL stru_87C7F8; // idb | EXE VA 0x00C78F78 (1.1.0: 0x00C7C7F8) VERIFIED
char byte_87C7FC; // weak | EXE VA 0x00C78F7C (1.1.0: 0x00C7C7FC) VERIFIED
char byte_87C7FD; // weak | EXE VA 0x00C78F7D (1.1.0: 0x00C7C7FD) VERIFIED

//======================================================================
// r229_openTerm
// FO: 0x0045FEE0 | RVA: 0x00460AE0 | VA: 0x00860AE0 | address: VERIFIED
// 1.1.0 FO: 0x00461150 | RVA: 0x00461D50 | VA: 0x00861D50 | code: same
// address taken by: R229Init
//======================================================================
void __cdecl r229_openTerm()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  OpeSetOpenTerm(OpeMdtNo_OC205, 0, 0.0, 0.0, 0.0, 0.0);
}

//======================================================================
// r221_execEmCamera1_end
// FO: 0x0045FF30 | RVA: 0x00460B30 | VA: 0x00860B30 | address: VERIFIED
// 1.1.0 FO: 0x004611A0 | RVA: 0x00461DA0 | VA: 0x00861DA0 | code: same
// called by: r221_execEmCamera1
//======================================================================
void __cdecl r221_execEmCamera1_end()
{
  R229_WORK_mb *v0; // eax
  uint32_t SndId_10; // eax

  pPL->setNoSuspend(pPL, 0);
  v0 = g_R229_work;
  if ( g_R229_work->espCoreKind_C )
  {
    EffectEspDelete(ESP_CORE_FLAG_NONE, g_R229_work->espCoreKind_C, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R229_work->espCoreKind_C, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R229_work->espCoreKind_C, 0);
    v0 = g_R229_work;
  }
  SndId_10 = v0->SndId_10;
  if ( SndId_10 )
    SndStrReq_0(SndId_10, 4, 0x3C, 0);
  SceEventEnd(0);
  SetSstAddAreaFlag(0);
}

//======================================================================
// r221_execEmCamera1
// FO: 0x0045FFE0 | RVA: 0x00460BE0 | VA: 0x00860BE0 | address: VERIFIED
// 1.1.0 FO: 0x00461250 | RVA: 0x00461E50 | VA: 0x00861E50 | code: same
// address taken by: R229Init
//======================================================================
void r221_execEmCamera1()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint32_t v1; // eax
  R229_WORK_mb *v2; // ecx
  R229_WORK_mb *v3; // esi
  uint8_t v4; // al

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  while ( !SceCheckEventStart() )
    SceSleep(1u);
  SetSstAddAreaFlag(2u);
  v1 = SndStrReq(1, 0x36, 0x80000003, 0, 0, 0.0);
  v2 = g_R229_work;
  g_R229_work->SndId_10 = v1;
  v2->espCoreKind_C = 0;
  SceSetEventCancel(1, r221_execEmCamera1_end, 0, 0xFFFFFFFF, 1);
  SceEventStart(0);
  pPL->setNoSuspend(pPL, 1);
  CameraControl::CutCall(&CamCtrl, 6);
  v3 = g_R229_work;
  v4 = EspPullCoreKind();
  v3->espCoreKind_C = v4;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, v4, 0, 0);
  SceSleep(1u);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R229_work->espCoreKind_C, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R229_work->espCoreKind_C, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R229_work->espCoreKind_C, 0);
  g_R229_work->espCoreKind_C = 0;
  CameraControl::Comeback(&CamCtrl, 0);
  g_R229_work->SndId_10 = 0;
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r221_execEmCamera1_end();
}

//======================================================================
// R229EventS00_mb
// FO: 0x004601C0 | RVA: 0x00460DC0 | VA: 0x00860DC0 | address: VERIFIED
// 1.1.0 FO: 0x00461430 | RVA: 0x00462030 | VA: 0x00862030 | code: same
// called by: nobody found
//======================================================================
void R229EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  while ( !SceCheckEventStart() )
    SceSleep(1u);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r229s00.evd", 0, 0x40u);
  SceAtExecute(2u);
}

//======================================================================
// noxref_4620A0
// FO: 0x00460230 | RVA: 0x00460E30 | VA: 0x00860E30 | address: VERIFIED
// 1.1.0 FO: 0x004614A0 | RVA: 0x004620A0 | VA: 0x008620A0 | code: same
// called by: nobody found
//======================================================================
cLight *__cdecl noxref_4620A0(int a1)
{
  int v1; // eax
  cLight *result; // eax

  v1 = *(_DWORD *)(a1 + 0xF0);
  if ( v1 )
  {
    result = (cLight *)(v1 - 1);
    if ( !result )
    {
      result = g_R229_work->light7Ptr_8;
      result->Pos_10 = pG->Camera_74.CamPoint_A4.Campos_0;
    }
  }
  else
  {
    result = cLightMgr::create_1(&LightMgr, LIT_TYPE_ROOM_CUT, 7, 7, 0);
    g_R229_work->light7Ptr_8 = result;
  }
  return result;
}

//======================================================================
// r229_setTexRender
// FO: 0x004602B0 | RVA: 0x00460EB0 | VA: 0x00860EB0 | address: VERIFIED
// 1.1.0 FO: 0x00461520 | RVA: 0x00462120 | VA: 0x00862120 | code: same
// GameCube name: setTexRender
// called by: R229Init
//======================================================================
int r229_setTexRender()
{
  R229_WORK_mb *v0; // eax
  cObjScr *ObjPtr; // esi
  cObjScr *v2; // esi
  cObjScr *v3; // esi
  cObjScr *v4; // esi
  TexRenderMng **p_texRenderMgr_4; // eax
  R229_WORK_mb *v6; // eax
  cObjScr *v7; // esi
  int result; // eax

  if ( GetTexRenderMgr(&g_R229_work->texRenderMgr_0) )
  {
    v0 = g_R229_work;
    *(_WORD *)&stru_87C7F8.num_0 = 1;
    byte_87C7FC = 0xF7;
    byte_87C7FD = g_R229_work->texRenderMgr_0->m_Tex_no_28;
    g_R229_work->texRenderMgr_0->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(v0->texRenderMgr_0->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(0xA);
  cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_87C7F8);
  cModelInfo::setBlendRatio(ObjPtr->pModelInfo_15C, 0xFFu);
  ObjPtr->pModelInfo_15C->color_8C.a = 0xF0;
  *(_WORD *)&ObjPtr->Shader_type_136 = 0x1002;
  ObjPtr->Refract_ratio_138 = 0x30;
  v2 = SmdGetObjPtr(0xC);
  cModelInfo::setTexBlendTbl(v2->pModelInfo_15C, &stru_87C7F8);
  cModelInfo::setBlendRatio(v2->pModelInfo_15C, 0xFFu);
  v2->pModelInfo_15C->color_8C.a = 0xF0;
  *(_WORD *)&v2->Shader_type_136 = 0x1002;
  v2->Refract_ratio_138 = 0x30;
  v3 = SmdGetObjPtr(0xD);
  cModelInfo::setTexBlendTbl(v3->pModelInfo_15C, &stru_87C7F8);
  cModelInfo::setBlendRatio(v3->pModelInfo_15C, 0xFFu);
  v3->pModelInfo_15C->color_8C.a = 0xF0;
  *(_WORD *)&v3->Shader_type_136 = 0x1002;
  v3->Refract_ratio_138 = 0x30;
  v4 = SmdGetObjPtr(0xE);
  cModelInfo::setTexBlendTbl(v4->pModelInfo_15C, &stru_87C7F8);
  cModelInfo::setBlendRatio(v4->pModelInfo_15C, 0xFFu);
  p_texRenderMgr_4 = &g_R229_work->texRenderMgr_4;
  v4->pModelInfo_15C->color_8C.a = 0xF0;
  *(_WORD *)&v4->Shader_type_136 = 0x1002;
  v4->Refract_ratio_138 = 0x30;
  if ( GetTexRenderMgr(p_texRenderMgr_4) )
  {
    v6 = g_R229_work;
    *(_WORD *)&stru_87C7D0.num_0 = 1;
    byte_87C7D4 = 0xF7;
    byte_87C7D5 = g_R229_work->texRenderMgr_4->m_Tex_no_28;
    g_R229_work->texRenderMgr_4->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, (ESP_CORE_FLG)(v6->texRenderMgr_4->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
  v7 = SmdGetObjPtr(0xF);
  cModelInfo::setTexBlendTbl(v7->pModelInfo_15C, &stru_87C7D0);
  cModelInfo::setBlendRatio(v7->pModelInfo_15C, 0xFFu);
  cModelInfo::setBlendType(v7->pModelInfo_15C, TEXANM_BLND_ALPHA);
  v7->pModelInfo_15C->color_8C.a = 0xF0;
  *(_WORD *)&v7->Shader_type_136 = 0x802;
  v7->Refract_ratio_138 = 0x30;
  return result;
}
// 87C7D4: using guessed type char byte_87C7D4;
// 87C7D5: using guessed type char byte_87C7D5;
// 87C7FC: using guessed type char byte_87C7FC;
// 87C7FD: using guessed type char byte_87C7FD;

//======================================================================
// R229Init
// FO: 0x004605C0 | RVA: 0x004611C0 | VA: 0x008611C0 | address: VERIFIED
// 1.1.0 FO: 0x00461830 | RVA: 0x00462430 | VA: 0x00862430 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R229Init()
{
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  g_R229_work = (R229_WORK_mb *)mem_calloc(0x14u, 0, 0, 1, 0xDu);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r221_execEmCamera1, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    SceExec(0x14u, r229_openTerm, 0, 0, SCE_PRIO_2, 0);
  r229_setTexRender();
  PlRegistRoomEff((PlEffRoom *)&er);
  pPL->ot_type_12F = 5;
  pG->Flags_SCENARIO_2_52D4[0] |= SCF_R229_IN;
}

//======================================================================
// dynInit_flt_87C7C8_plusPi_700250
// FO: 0x006FF650 | RVA: 0x00700250 | VA: 0x00B00250 | address: VERIFIED
// 1.1.0 FO: 0x007009A0 | RVA: 0x007015A0 | VA: 0x00B015A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C7C8_plusPi_700250()
{
  flt_87C7C8 = flt_8263CC + 3.141592741012573;
}
// 8263CC: using guessed type float flt_8263CC;
// 87C7C8: using guessed type float flt_87C7C8;

