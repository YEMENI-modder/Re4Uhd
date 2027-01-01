// st2/r205.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 20 | FO 0x00476950 .. 0x006FF8C0

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_72CF20 = // EXE VA 0x00B2B988 (1.1.0: 0x00B2CF20) VERIFIED
{
  1u,
  214u,
  44u,
  214u,
  47u,
  214u,
  46u,
  214u,
  45u,
  214u,
  32u,
  214u,
  32u,
  214u,
  0u,
  214u,
  0u
};
int dword_826994[] = { 1 }; // weak | EXE VA 0x00C2312C (1.1.0: 0x00C26994) VERIFIED
int dword_8269B0[] = { 104 }; // weak | EXE VA 0x00C23148 (1.1.0: 0x00C269B0) VERIFIED
int dword_8269CC[] = { 0 }; // weak | EXE VA 0x00C23164 (1.1.0: 0x00C269CC) VERIFIED
Vec stru_8269E4 = { 11600.0, 1000.0, 730.0 }; // idb | EXE VA 0x00C2317C (1.1.0: 0x00C269E4) VERIFIED
float flt_8269F4 = 1.5707964; // weak | EXE VA 0x00C2318C (1.1.0: 0x00C269F4) VERIFIED
int idx = 2; // idb | EXE VA 0x00C231BC (1.1.0: 0x00C26A24) VERIFIED
R205_WORK_mb *g_R205_work; // EXE VA 0x00C79594 (1.1.0: 0x00C7CE14) LIKELY
float flt_87CE18; // weak | EXE VA 0x00C79598 (1.1.0: 0x00C7CE18) VERIFIED
TEXBLEND_TBL stru_87CE20; // idb | EXE VA 0x00C795A0 (1.1.0: 0x00C7CE20) VERIFIED
char byte_87CE24; // weak | EXE VA 0x00C795A4 (1.1.0: 0x00C7CE24) VERIFIED
char byte_87CE25; // weak | EXE VA 0x00C795A5 (1.1.0: 0x00C7CE25) VERIFIED

//======================================================================
// r205_Em105AppearCheck
// FO: 0x00476950 | RVA: 0x00477550 | VA: 0x00877550 | address: VERIFIED
// 1.1.0 FO: 0x00477BC0 | RVA: 0x004787C0 | VA: 0x008787C0 | code: same
// called by: R205Main
//======================================================================
void r205_Em105AppearCheck()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R205_WORK_mb *v1; // ecx
  Vec pPos; // [esp+0h] [ebp-10h] BYREF

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
  {
    SceAtSetEnable(0x22u, 1);
    if ( g_R205_work->field_B8 == 1 )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v1 = g_R205_work;
      RoomSavePtr->save_flg_4[0] |= 0x20000000u;
      cEmWrap::setEm(&v1->emWrappers_58[1].emWrap_4, 0x69u, 0xFFFFFFFF, 1, 1, 1);
      cEmWrap::setFlag(&g_R205_work->emWrappers_58[1].emWrap_4, 1);
      cEmWrap::getPos(&g_R205_work->emWrappers_58[1].emWrap_4, &pPos);
      cEmDoor::setOpen(g_R205_work->emDoor_EC, &pPos, 0, 0, 0);
      SceAtSetEnable(0x22u, 0);
    }
  }
}

//======================================================================
// r205_Em106AppearCheck
// FO: 0x00476A70 | RVA: 0x00477670 | VA: 0x00877670 | address: VERIFIED
// 1.1.0 FO: 0x00477CE0 | RVA: 0x004788E0 | VA: 0x008788E0 | code: same
// called by: R205Main
//======================================================================
void __cdecl r205_Em106AppearCheck()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R205_WORK_mb *v1; // ecx

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0
    && (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0
    && g_R205_work->emWrappers_58[0].field_0 == 1
    && g_R205_work->field_C8 == 1 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v1 = g_R205_work;
    RoomSavePtr->save_flg_4[0] |= 0x10000000u;
    cEmWrap::setEm(&v1->emWrappers_58[2].emWrap_4, 0x6Au, 0xFFFFFFFF, 1, 1, 1);
  }
}

//======================================================================
// r205_Em111AppearCheck
// FO: 0x00476B10 | RVA: 0x00477710 | VA: 0x00877710 | address: VERIFIED
// 1.1.0 FO: 0x00477D80 | RVA: 0x00478980 | VA: 0x00878980 | code: same
// called by: R205Main
//======================================================================
void __cdecl r205_Em111AppearCheck()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R205_WORK_mb *v1; // ecx
  Vec pPos; // [esp+0h] [ebp-10h] BYREF

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
  {
    SceAtSetEnable(0x21u, 1);
    if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0
      && g_R205_work->field_B8 == 1 )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v1 = g_R205_work;
      RoomSavePtr->save_flg_4[0] |= 0x1000000u;
      cEmWrap::setEm(&v1->emWrappers_58[5].emWrap_4, 0x6Fu, 0xFFFFFFFF, 1, 1, 1);
      cEmWrap::setFlag(&g_R205_work->emWrappers_58[5].emWrap_4, 1);
      cEmWrap::getPos(&g_R205_work->emWrappers_58[5].emWrap_4, &pPos);
      cEmDoor::setOpen(g_R205_work->emDoor_E8, &pPos, 0, 0, 0);
      SceAtSetEnable(0x21u, 0);
    }
  }
}

//======================================================================
// r205_Em88Appear
// FO: 0x00476C80 | RVA: 0x00477880 | VA: 0x00877880 | address: VERIFIED
// 1.1.0 FO: 0x00477EF0 | RVA: 0x00478AF0 | VA: 0x00878AF0 | code: same
// address taken by: r205_DrainEventEnd
//======================================================================
void r205_Em88Appear()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R205_WORK_mb *v1; // ecx

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v1 = g_R205_work;
  RoomSavePtr->save_flg_4[0] |= 0x800000u;
  cEmWrap::setEm(&v1->emWrappers_58[5].emWrap_4, 0x58u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setFlag(&g_R205_work->emWrappers_58[5].emWrap_4, 1);
}

//======================================================================
// r205_AtHitCheckEmNum
// FO: 0x00476CE0 | RVA: 0x004778E0 | VA: 0x008778E0 | address: VERIFIED
// 1.1.0 FO: 0x00477F50 | RVA: 0x00478B50 | VA: 0x00878B50 | code: same
// called by: r205_Em107AppearCheck, r205_Em110AppearCheck
//======================================================================
int __cdecl r205_AtHitCheckEmNum(uint32_t at_no, uint32_t a2)
{
  int v2; // ebx
  unsigned int i; // edi
  cEmWrap *p_emWrap_4; // esi
  cEm *Ptr; // eax
  cEm *v6; // eax

  v2 = 0;
  for ( i = 0; i < 9; ++i )
  {
    if ( !g_R205_work->emWrappers_58[i].field_0 )
    {
      p_emWrap_4 = &g_R205_work->emWrappers_58[i].emWrap_4;
      if ( cEmWrap::isAlive(p_emWrap_4) )
      {
        Ptr = cEmWrap::getPtr(p_emWrap_4);
        if ( SceAtCheckHitModel(at_no, Ptr)
          || a2 != 0xFFFFFFFF && (v6 = cEmWrap::getPtr(p_emWrap_4), SceAtCheckHitModel(a2, v6)) )
        {
          ++v2;
        }
      }
    }
  }
  return v2;
}

//======================================================================
// r205_PendulumMove
// FO: 0x00476D80 | RVA: 0x00477980 | VA: 0x00877980 | address: VERIFIED
// 1.1.0 FO: 0x00477FF0 | RVA: 0x00478BF0 | VA: 0x00878BF0 | code: same
// address taken by: R205Init
//======================================================================
void __usercall __noreturn r205_PendulumMove(int a1@<edi>)
{
  R205_WORK_mb *v1; // ecx
  int v2; // edi
  int v3; // ebx
  unsigned int i; // esi
  uint32_t v5; // eax
  R205_WORK_mb *v6; // ecx
  cEm *v7; // eax
  int v8; // eax
  double v9; // st7
  double v10; // st7
  uint32_t v11; // edx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  Vec *v15; // [esp-14h] [ebp-44h]
  int v16; // [esp-4h] [ebp-34h]
  float x; // [esp+8h] [ebp-28h]
  float v18; // [esp+10h] [ebp-20h]
  int v19; // [esp+14h] [ebp-1Ch]
  float v20; // [esp+18h] [ebp-18h]
  int v21; // [esp+1Ch] [ebp-14h]
  int v22; // [esp+20h] [ebp-10h]
  int v23; // [esp+24h] [ebp-Ch]
  int v24; // [esp+28h] [ebp-8h]
  int savedregs; // [esp+30h] [ebp+0h] BYREF

  x = g_R205_work->objSmd_38->pos_94.x;
  v16 = a1;
  v21 = 6;
  v22 = 0xA;
  v23 = 0xB;
  v24 = 0x12;
  v19 = 0;
  SceSleep(5u);
  while ( 1 )
  {
    v1 = g_R205_work;
    v2 = 0;
    v3 = 0;
    for ( i = 0x38; i < 0x48; i += 4 )
    {
      v5 = cEmHit::ckStatus(*(cEmHit **)&v1->unk_C[i + 4]);
      v6 = g_R205_work;
      if ( v5 == 1 )
      {
        v7 = *(cEm **)&g_R205_work->unk_C[i + 4];
        switch ( v7->m_DmgInfo_328.m_Wep_6 )
        {
          case 1u:
          case 2u:
          case 3u:
          case 4u:
          case 5u:
          case 6u:
          case 0x11u:
          case 0x26u:
          case 0x2Bu:
            EmDmBloodSet2(v7, 1u, 0x12u, 0, ESP_CORE_FLAG_NONE, 0);
            goto LABEL_7;
          case 7u:
          case 8u:
          case 0x21u:
            EmDmBloodSet2(v7, 1u, 0x13u, 0, ESP_CORE_FLAG_NONE, 0);
LABEL_7:
            v6 = g_R205_work;
            break;
          default:
            break;
        }
      }
      v8 = *(_DWORD *)&v6->unk_4[v3 + 4];
      *(float *)&v6->unk_C[v3] = *(float *)&v6->unk_C[v3 + 4];
      v20 = *(float *)(v8 + 0xA8);
      v9 = v20;
      *(float *)&v6->unk_C[v3 + 4] = v20;
      v18 = v9;
      v10 = v18;
      if ( v18 >= 0.0 )
        v20 = v18;
      else
        v20 = -v10;
      if ( v20 > 0.800000011920929 )
      {
        *((_BYTE *)&v19 + v2) = 0;
      }
      else if ( !*((_BYTE *)&v19 + v2) )
      {
        v15 = (Vec *)(*(_DWORD *)(*(_DWORD *)&v6->unk_C[i + 4] + 0xF4) + 0x70);
        *((_BYTE *)&v19 + v2) = 1;
        RoomSeCall(v2 + 0xC, v15, 0, 0, 0);
        v10 = v18;
      }
      if ( v10 < 0.0 )
        v10 = -v10;
      v20 = v10;
      v11 = *(int *)((char *)&savedregs + 0xFFFFFFA4 + i + 0x10);
      if ( v20 > 0.4000000059604645 )
      {
        SceAtSetEnable(v11, 0);
        v1 = g_R205_work;
        v14 = *(int *)((char *)&g_R205_work->texRenderMgr_0 + i);
        if ( v14 )
          *(_DWORD *)(v14 + 4) &= ~2u;
      }
      else
      {
        SceAtSetEnable(v11, 1);
        v1 = g_R205_work;
        v12 = *(int *)((char *)&g_R205_work->texRenderMgr_0 + i);
        if ( v12 )
        {
          *(_DWORD *)(v12 + 4) |= 2u;
          v13 = *(int *)((char *)&v1->texRenderMgr_0 + i);
          v20 = v18 / 0.1000000014901161 * 700.0 + x;
          *(float *)(v13 + 0x94) = v20;
          (*(void (__thiscall **)(_DWORD, int))(**(_DWORD **)((char *)&v1->texRenderMgr_0 + i) + 0xC))(
            *(TexRenderMng **)((char *)&v1->texRenderMgr_0 + i),
            v16);
          v1 = g_R205_work;
        }
      }
      ++v2;
      v3 += 0xC;
    }
    SceSleep(1u);
  }
}

//======================================================================
// r205_ExecDieDemo
// FO: 0x00477030 | RVA: 0x00477C30 | VA: 0x00877C30 | address: VERIFIED
// 1.1.0 FO: 0x004782A0 | RVA: 0x00478EA0 | VA: 0x00878EA0 | code: same
// address taken by: R205Init
//======================================================================
void __cdecl r205_ExecDieDemo(int a1)
{
  GLOBAL_WK *v1; // eax
  MOTION_FLAGS_mb v2; // bx
  Vec *p_world_70; // esi
  cParts *PartsPtr; // esi
  GLOBAL_WK *v5; // ecx
  double v6; // st7
  cParts *v7; // eax
  double v8; // st7
  cParts *v9; // eax
  float v10; // [esp+Ch] [ebp-104h]
  float v11; // [esp+Ch] [ebp-104h]
  float v12; // [esp+10h] [ebp-100h]
  float v13; // [esp+10h] [ebp-100h]
  CAMERA pCam; // [esp+14h] [ebp-FCh] BYREF

  v1 = pG;
  v2 = 1;
  if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
  {
    SceExit();
    v1 = pG;
  }
  v1->Flags_ROOM_0_174[0] |= 0x40000000u;
  pG->Flags_SYSTEM_0_54 |= SYS_START_EVT_SKIP;
  pPL->beginEvent(pPL, 0);
  pPL->m_DmgInfo_328.m_Timer_5 = 0x80;
  v12 = *(float *)(a1 + 8) - *(float *)(a1 + 4);
  if ( pPL->ang_A0.y < -1.570796370506287 || pPL->ang_A0.y > 1.570796370506287 )
  {
    pPL->ang_A0.y = 3.1415927;
    if ( v12 >= 0.0 )
      goto LABEL_9;
  }
  else
  {
    pPL->ang_A0.y = 0.0;
    if ( v12 <= 0.0 )
      goto LABEL_9;
  }
  v2 = 0x41;
LABEL_9:
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]), 3u, 0, v2, 0);
  p_world_70 = &cModel::getPartsPtr(pPL, 2)->world_70;
  RoomSeCall(0, p_world_70, 0, 0, 0);
  PlSeCall(9u, p_world_70, 0, 0, 0);
  qmemcpy(&pCam, &pG->Camera_74, sizeof(pCam));
  v13 = 0.0;
  PartsPtr = cModel::getPartsPtr(pPL, idx);
  while ( (MotionGetState(pPL) & 4) == 0 )
  {
    v5 = pG;
    if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
      break;
    v10 = pG->deltaTime_70 + 2.0;
    if ( v10 <= (double)v13 )
    {
      v6 = v13;
    }
    else
    {
      v6 = v13;
      v11 = 2.0 - pG->deltaTime_70;
      if ( v11 < (double)v13 )
      {
        v7 = cModel::getPartsPtr(pPL, 2);
        EstSet_0(pPL, 0xFFFFFFFF, &v7->world_70, 0, 1u, 0x10u, ESP_CORE_FLAG_NONE, 0, pPL, 0);
        v6 = v13;
        v5 = pG;
      }
    }
    v8 = v6 + v5->deltaTime_70;
    pCam.CamPoint_A4.Target_C = PartsPtr->world_70;
    v13 = v8;
    CameraSetOrientationUp(&pCam);
    CamCtrl.m_pExtraCamera_250 = &pCam;
    SceSleep(1u);
  }
  v9 = cModel::getPartsPtr(pPL, 2);
  RoomSeCall(1u, &v9->world_70, 0, 0, 0);
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]), 3u, 0, v2, 0);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_NONE, 0, pPL, 0);
  DiedemoExec(0x19, 0);
  CameraControl::Disable(&CamCtrl);
  qmemcpy(&CamCtrl.Camera_60, &pCam, sizeof(CamCtrl.Camera_60));
  qmemcpy(&CamCtrl.m_camera_38, &pCam.CamPoint_A4, sizeof(CamCtrl.m_camera_38));
  CamCtrl.m_Inter_254.m_counter_20 = 0.0;
  CamSmth.m_ratio_FC = 0.0;
  LOBYTE(CamCtrl.be_flag_28) |= 4u;
}

//======================================================================
// r205_DrainEventEnd
// FO: 0x00477410 | RVA: 0x00478010 | VA: 0x00878010 | address: VERIFIED
// 1.1.0 FO: 0x00478680 | RVA: 0x00479280 | VA: 0x00879280 | code: same
// called by: r205_DrainEvent
//======================================================================
void __cdecl r205_DrainEventEnd()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R205_WORK_mb *v1; // ecx

  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v1 = g_R205_work;
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  cEmWrap::setEm(&v1->emWrappers_58[0].emWrap_4, 0x68u, 0xFFFFFFFF, 1, 1, 1);
  SceAtSetEnable(0x11u, 1);
  SndRoomStrVolReset(0x15E);
  SceAtSetEnable(0x15u, 0);
  SceAtDataSet_exec(0x1Bu, SCE_LEVEL_ANY, 0, r205_Em88Appear, 0, 1u);
}

//======================================================================
// r205_StrCheck
// FO: 0x004774E0 | RVA: 0x004780E0 | VA: 0x008780E0 | address: VERIFIED
// 1.1.0 FO: 0x00478750 | RVA: 0x00479350 | VA: 0x00879350 | code: same
// address taken by: R205Init
//======================================================================
void __cdecl __noreturn r205_StrCheck()
{
  char i; // bl
  char PL; // al
  char v2[12]; // [esp+4h] [ebp-Ch] BYREF

  cEmWrap::cEmWrap((cEmWrap *)v2);
  for ( i = 0; ; i = 1 )
  {
    while ( 1 )
    {
      PL = SceCkFindPL(0);
      if ( (pG->Flags_ROOM_0_174[2] & 0x2000000) == 0 && PL == 1 )
        break;
      if ( i == 1 )
      {
        SndRoomStrStop(3);
        i = 0;
      }
LABEL_8:
      SceSleep(1u);
    }
    if ( i )
      goto LABEL_8;
    SndRoomStrStart(1u, 0, 1);
    SceSleep(1u);
  }
}

//======================================================================
// r205_setTexRender
// FO: 0x00477570 | RVA: 0x00478170 | VA: 0x00878170 | address: VERIFIED
// 1.1.0 FO: 0x004787E0 | RVA: 0x004793E0 | VA: 0x008793E0 | code: same
// called by: R205Init
//======================================================================
void r205_setTexRender()
{
  R205_WORK_mb *v0; // eax
  cObjScr *ObjPtr; // esi

  if ( GetTexRenderMgr(&g_R205_work->texRenderMgr_0) )
  {
    v0 = g_R205_work;
    *(_WORD *)&stru_87CE20.num_0 = 1;
    byte_87CE24 = 0xF7;
    byte_87CE25 = g_R205_work->texRenderMgr_0->m_Tex_no_28;
    g_R205_work->texRenderMgr_0->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, (ESP_CORE_FLG)(v0->texRenderMgr_0->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "R205Init() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(0);
  cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_87CE20);
  cModelInfo::setBlendRatio(ObjPtr->pModelInfo_15C, 0xFFu);
  cModelInfo::setBlendType(ObjPtr->pModelInfo_15C, TEXANM_BLND_ALPHA);
  *(_WORD *)&ObjPtr->Shader_type_136 = 0x502;
  ObjPtr->Refract_ratio_138 = 0x40;
}
// 87CE24: using guessed type char byte_87CE24;
// 87CE25: using guessed type char byte_87CE25;

//======================================================================
// r205_RoomExitFunc
// FO: 0x00477670 | RVA: 0x00478270 | VA: 0x00878270 | address: VERIFIED
// 1.1.0 FO: 0x004788E0 | RVA: 0x004794E0 | VA: 0x008794E0 | code: same
// address taken by: R205Init
//======================================================================
bool r205_RoomExitFunc()
{
  return SndBgmTblSet(0x204u, 1u);
}

//======================================================================
// r205_TreasureBoxOpen
// FO: 0x00477690 | RVA: 0x00478290 | VA: 0x00878290 | address: VERIFIED
// 1.1.0 FO: 0x00478900 | RVA: 0x00479500 | VA: 0x00879500 | code: same
// address taken by: R205Init
//======================================================================
void __cdecl r205_TreasureBoxOpen(int smdId0)
{
  OpenBoxMain(OpenBoxUpXM, 0, 0x5B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r205_TreasureBoxOpened
// FO: 0x004776C0 | RVA: 0x004782C0 | VA: 0x008782C0 | address: VERIFIED
// 1.1.0 FO: 0x00478930 | RVA: 0x00479530 | VA: 0x00879530 | code: same
// address taken by: R205Init
//======================================================================
void __cdecl r205_TreasureBoxOpened(int smdId0)
{
  OpenBoxMain(OpenBoxUpXM, 1, 0x5B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r205_ContinuePointSet
// FO: 0x004776F0 | RVA: 0x004782F0 | VA: 0x008782F0 | address: VERIFIED
// 1.1.0 FO: 0x00478960 | RVA: 0x00479560 | VA: 0x00879560 | code: same
// address taken by: R205Init
//======================================================================
bool r205_ContinuePointSet()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000u;
  return cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
}

//======================================================================
// r205_Em107AppearCheck
// FO: 0x00477730 | RVA: 0x00478330 | VA: 0x00878330 | address: VERIFIED
// 1.1.0 FO: 0x004789A0 | RVA: 0x004795A0 | VA: 0x008795A0 | code: same
// called by: R205Main
//======================================================================
void __cdecl r205_Em107AppearCheck()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R205_WORK_mb *v1; // ecx

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0
    && (pG->Flags_ROOM_0_174[2] & 0x40000000) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0
    && (unsigned int)r205_AtHitCheckEmNum(0xDu, 0xEu) <= 1 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v1 = g_R205_work;
    RoomSavePtr->save_flg_4[0] |= 0x8000000u;
    cEmWrap::setEm(&v1->emWrappers_58[3].emWrap_4, 0x6Bu, 0xFFFFFFFF, 1, 1, 1);
  }
}

//======================================================================
// r205_Em110AppearCheck
// FO: 0x00477830 | RVA: 0x00478430 | VA: 0x00878430 | address: VERIFIED
// 1.1.0 FO: 0x00478AA0 | RVA: 0x004796A0 | VA: 0x008796A0 | code: same
// called by: R205Main
//======================================================================
void __cdecl r205_Em110AppearCheck()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R205_WORK_mb *v1; // ecx

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0
    && (pG->Flags_ROOM_0_174[2] & 0x20000000) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0
    && (unsigned int)r205_AtHitCheckEmNum(0xCu, 0xFFFFFFFF) <= 1 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v1 = g_R205_work;
    RoomSavePtr->save_flg_4[0] |= 0x2000000u;
    cEmWrap::setEm(&v1->emWrappers_58[4].emWrap_4, 0x6Eu, 0xFFFFFFFF, 1, 1, 1);
  }
}

//======================================================================
// r205_DrainEvent
// FO: 0x004778F0 | RVA: 0x004784F0 | VA: 0x008784F0 | address: VERIFIED
// 1.1.0 FO: 0x00478B60 | RVA: 0x00479760 | VA: 0x00879760 | code: same
// address taken by: R205Init
//======================================================================
void r205_DrainEvent()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 2);
  SceSleep(1u);
  SceMesSet(0, 0x20u, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  if ( SceMesGetSelection() == 1 )
  {
    SndRoomStrVolSet(1, 0x15E);
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    SceAtSetEnable(8u, 0);
    SceAtSetEnable(7u, 0);
    CameraControl::CutCall(&CamCtrl, 7);
    SndStrReq(1, 0, 0x80000003, 0, 0, 0.0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, 0xEu, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0xEu, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, 0xEu, 0);
    SetSstDispFlag(0xCu, 0);
    SetSstDispFlag(0xDu, 1);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    SceSetEventCancel(1, r205_DrainEventEnd, 0, 0xFFFFFFFF, 1);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    r205_DrainEventEnd();
  }
  else
  {
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
  }
}

//======================================================================
// R205Init
// FO: 0x00477AD0 | RVA: 0x004786D0 | VA: 0x008786D0 | address: VERIFIED
// 1.1.0 FO: 0x00478D40 | RVA: 0x00479940 | VA: 0x00879940 | code: same
// called by: r205_setTexRender
// address taken by: prologSt2
//======================================================================
void __cdecl R205Init()
{
  unsigned int v0; // edi
  cObjScr *ObjPtr; // eax
  R205_WORK_mb *v2; // ecx
  bool v3; // zf
  R205_WORK_mb *v4; // eax
  R205_WORK_mb *v5; // eax
  int v6; // esi
  uint16_t curRoomId_4FAC; // bx
  int v8; // edi
  unsigned int v9; // esi
  TexRenderMng *v10; // eax
  R205_WORK_mb *v11; // ecx
  Vec pPos; // [esp+2Ch] [ebp-10h] BYREF

  pG->Flags_STATUS_1_5020[0] |= STA_ROOM_RAIN;
  v0 = 0;
  g_R205_work = (R205_WORK_mb *)mem_calloc(0xF0u, 0, 0, 1, 0xDu);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) == 0 )
    SceAtDataSet_exec(0x1Cu, SCE_LEVEL_ANY, 0, r205_ContinuePointSet, 0, 1u);
  r205_setTexRender();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    SceAtSetEnable(8u, 0);
    SceAtSetEnable(7u, 0);
    SetSstDispFlag(0xCu, 0);
    SetSstDispFlag(0xDu, 1);
    SceAtSetEnable(0x15u, 0);
  }
  else
  {
    SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, r205_DrainEvent, 0, 1u);
    SetSstDispFlag(0xCu, 1);
    SetSstDispFlag(0xDu, 0);
    SceAtSetEnable(0x11u, 0);
    cEatMgr::registEffInfo(&EatMgr, EAT_ET_WATER, &stru_72CF20);
  }
  g_R205_work->objSmd_8 = SmdGetObjPtr(5);
  g_R205_work->objSmd_14 = SmdGetObjPtr(6);
  g_R205_work->objSmd_20 = SmdGetObjPtr(7);
  g_R205_work->objSmd_2C = SmdGetObjPtr(8);
  ObjPtr = SmdGetObjPtr(0x6B);
  v2 = g_R205_work;
  g_R205_work->objSmd_38 = ObjPtr;
  v2->field_3C = 0;
  g_R205_work->objSmd_40 = SmdGetObjPtr(0x6C);
  g_R205_work->objSmd_44 = SmdGetObjPtr(0x6D);
  SceExec(0x14u, r205_PendulumMove, 0, 0, SCE_PRIO_2, 0);
  SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r205_ExecDieDemo, &g_R205_work->objSmd_8, 1u);
  SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r205_ExecDieDemo, &g_R205_work->objSmd_14, 1u);
  SceAtDataSet_exec(0xBu, SCE_LEVEL_ANY, 0, r205_ExecDieDemo, &g_R205_work->objSmd_20, 1u);
  SceAtDataSet_exec(0x12u, SCE_LEVEL_ANY, 0, r205_ExecDieDemo, &g_R205_work->objSmd_2C, 1u);
  EmReadSearch(0x2Du, 0, 0);
  v3 = cEmWrap::setEm(&g_R205_work->emWrap_BC, 0x6Cu, 0xFFFFFFFF, 0, 1, 1) == 0;
  v4 = g_R205_work;
  if ( v3 )
    g_R205_work->field_B8 = 1;
  if ( pG->languageId_4FA3 )
  {
    v3 = cEmWrap::setEm(&v4->emWrap_CC, 0x6Du, 0xFFFFFFFF, 0, 1, 1) == 0;
    v5 = g_R205_work;
    if ( v3 )
      g_R205_work->field_C8 = 1;
    if ( !cEmWrap::setEm(&v5->emWrap_DC, 0x57u, 0xFFFFFFFF, 0, 1, 1) )
      g_R205_work->field_D8 = 1;
  }
  do
  {
    v6 = dword_826994[v0];
    curRoomId_4FAC = pG->curRoomId_4FAC;
    if ( v6 >= 0x20 )
    {
      OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
      MEMORY[0x11111111] = 0;
    }
    if ( ((0x80000000 >> (v6 & 0x1F))
        & cRoomData::getRoomSavePtr(&RoomData, curRoomId_4FAC)->save_flg_4[(unsigned int)v6 >> 5]) != 0
      && !cEmWrap::setEm(
            &g_R205_work->emWrappers_58[dword_8269CC[v0]].emWrap_4,
            dword_8269B0[v0],
            0xFFFFFFFF,
            0,
            1,
            1) )
    {
      g_R205_work->emWrappers_58[dword_8269CC[v0]].field_0 = 1;
    }
    ++v0;
  }
  while ( v0 < 6 );
  SceAtSetEnable(0x21u, 0);
  SceAtSetEnable(0x22u, 0);
  if ( getRoomEtcDoor(0x13u, &g_R205_work->emDoor_E8, 1)
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
  {
    cEmDoor::setCloseLock(g_R205_work->emDoor_E8);
  }
  if ( getRoomEtcDoor(0x14u, &g_R205_work->emDoor_EC, 1)
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
  {
    cEmDoor::setCloseLock(g_R205_work->emDoor_EC);
  }
  SceExec(0x14u, r205_StrCheck, 0, 0, SCE_PRIO_2, 0);
  pPos.x = 0.0;
  v8 = 0;
  pPos.y = -425.0;
  v9 = 0x48;
  pPos.z = 0.0;
  do
  {
    v10 = (TexRenderMng *)SetEmHit(
                            (uint32_t)pG->pCore_48 + pG->pCore_48[8],
                            (uint32_t)pG->pCore_48 + pG->pCore_48[9],
                            &pPos,
                            0,
                            1u);
    v11 = g_R205_work;
    *(TexRenderMng **)((char *)&g_R205_work->texRenderMgr_0 + v9) = v10;
    cEmHit::setParent((cEmHit *)v10, *(cEm **)&v11->unk_4[v8 + 4], 0, 0);
    YarareInitCube(
      *(cEm **)((char *)&g_R205_work->texRenderMgr_0 + v9),
      0.0,
      -400.0,
      0.0,
      1700.0,
      1300.0,
      100.0,
      0,
      1u);
    (*(TexRenderMng **)((char *)&g_R205_work->texRenderMgr_0 + v9))->m_Tex_obj_4.GXTexObj_texObjNum_0 |= 0x40000000u;
    v9 += 4;
    v8 += 0xC;
  }
  while ( v9 < 0x58 );
  SceAtSetDoorFunc(0, r205_RoomExitFunc, 0);
  SceSetItemEvent(5, 0x8E, 0xBu, 0xB, r205_TreasureBoxOpen, r205_TreasureBoxOpened, (void *)0x8B, 0);
}
// 826994: using guessed type int dword_826994[];
// 8269B0: using guessed type int dword_8269B0[];
// 8269CC: using guessed type int dword_8269CC[];

//======================================================================
// R205Main
// FO: 0x00478110 | RVA: 0x00478D10 | VA: 0x00878D10 | address: VERIFIED
// 1.1.0 FO: 0x00479380 | RVA: 0x00479F80 | VA: 0x00879F80 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R205Main()
{
  unsigned int i; // edi
  R205_WORK_innerStruct58 *v1; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  pPL->ot_type_12F = 5;
  for ( i = 0; i < 9; ++i )
  {
    v1 = &g_R205_work->emWrappers_58[i];
    if ( !v1->field_0
      && cEmWrap::isAlive(&g_R205_work->emWrappers_58[i].emWrap_4)
      && !cEmWrap::isActive(&v1->emWrap_4) )
    {
      v1->field_0 = 1;
    }
  }
  if ( SceAtHitCheck(0xCu) )
  {
    pG->Flags_ROOM_0_174[2] |= 0x20000000u;
  }
  else if ( SceAtHitCheck(0xDu) )
  {
    pG->Flags_ROOM_0_174[2] |= 0x40000000u;
  }
  else if ( SceAtHitCheck(0xEu) )
  {
    pG->Flags_ROOM_0_174[2] |= 0x40000000u;
  }
  else if ( SceAtHitCheck(0xFu) || SceAtHitCheck(0x10u) )
  {
    pG->Flags_ROOM_0_174[2] |= 0x80000000;
  }
  r205_Em105AppearCheck();
  r205_Em107AppearCheck();
  r205_Em110AppearCheck();
  if ( pG->languageId_4FA3 )
  {
    r205_Em106AppearCheck();
    r205_Em111AppearCheck();
  }
  if ( SceAtHitCheck(0x17u) && !g_R205_work->field_B8 )
    cEmWrap::setFlag(&g_R205_work->emWrap_BC, 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0
    && SceAtHitCheck(0x16u) )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x200000u;
    RoomSeCall(4u, &stru_8269E4, 0, 0, 0);
  }
}

//======================================================================
// dynInit_flt_87CE18_plusPi_7004C0
// FO: 0x006FF8C0 | RVA: 0x007004C0 | VA: 0x00B004C0 | address: VERIFIED
// 1.1.0 FO: 0x00700C10 | RVA: 0x00701810 | VA: 0x00B01810 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87CE18_plusPi_7004C0()
{
  flt_87CE18 = flt_8269F4 + 3.141592741012573;
}
// 8269F4: using guessed type float flt_8269F4;
// 87CE18: using guessed type float flt_87CE18;

